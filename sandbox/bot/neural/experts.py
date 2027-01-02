"""Sparse, state-conditioned mixture of feed-forward experts.

One router invocation per observation, no repeated expert computation for
hundreds of candidate cells. Dispatch only to selected experts; shared
features/candidates remain available regardless of routing. No lookahead.
"""
import torch
from torch import nn

EXPERTS=8
TOP_K=2
EXPANSION=1536


class SparseExpertRouter(nn.Module):
    def __init__(self,width,count=EXPERTS,top_k=TOP_K,expansion=EXPANSION):
        super().__init__()
        if not 1<=top_k<=count:
            raise ValueError("invalid expert routing")
        self.count=count
        self.top_k=top_k
        self.router=nn.Sequential(nn.LayerNorm(width),nn.Linear(width,width//2),
                                  nn.SiLU(),nn.Linear(width//2,count))
        self.experts=nn.ModuleList()
        for _ in range(count):
            exp=nn.Sequential(nn.LayerNorm(width),nn.Linear(width,expansion),
                              nn.SiLU(),nn.Linear(expansion,width))
            # Preserve warm source behavior at initialization; selected
            # experts immediately receive gradients at their output layer.
            nn.init.zeros_(exp[-1].weight)
            nn.init.zeros_(exp[-1].bias)
            self.experts.append(exp)

    def forward(self,context):
        logits=self.router(context)
        full=logits.softmax(-1)
        selected_logits,indices=logits.topk(self.top_k,dim=-1)
        gates=selected_logits.softmax(-1)
        routed=context.new_zeros(context.shape)
        # Sparse actual dispatch. An unused expert is not executed at all; the
        # loop scales over expert count, not observation/candidate count.
        for idx, expert in enumerate(self.experts):
            rows,slots=torch.where(indices==idx)
            if rows.numel():
                value=expert(context[rows])*gates[rows,slots,None]
                routed=routed.index_add(0,rows,value)
        counts=torch.bincount(indices.reshape(-1),minlength=self.count)
        freq=counts.to(full.dtype)/(len(context)*self.top_k)
        soft=full.mean(0)
        balance=self.count*(freq.detach()*soft).sum()
        entropy=-(full*full.clamp_min(1e-12).log()).sum(-1).mean()
        # Small logit regularizer prevents unchecked routing magnitude.
        z_loss=logits.logsumexp(-1).square().mean()
        return context+routed,{"balance":balance,"z_loss":z_loss,
                                "counts":counts.detach(),"entropy":entropy.detach(),
                                "soft_mass":soft.detach(),"states":len(context)}
