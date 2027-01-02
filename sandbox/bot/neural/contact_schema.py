"""Structural schema6 contact-feature validation (no torch required).

Each candidate summarizes all evaluated publicly visible actor pairs. A bounded
nearest-edge sample carries individual pair geometry to the model; coverage
records make the difference explicit. No inference of future entities.
"""
import math

ACTOR_WIDTH = 32
REL_WIDTH = 32
ACTOR_SIZE = ACTOR_WIDTH * 2
SUMMARY_SIZE = REL_WIDTH * 4
EDGE_SIZE = 1 + REL_WIDTH * 2
EDGE_LIMIT = 4
CONTACT_REVISION = 1
CONTACT_FIELDS = {"contactRevision","contactEdgeLimit","contactActors","contactCandidates","contactCoverage","contactEdges"}

def _ok(v,msg):
    if not v:
        raise ValueError(msg)

def _number(v):
    return type(v) in (int,float) and math.isfinite(v)

def _vector(v,n):
    return isinstance(v,list) and len(v)==n and all(_number(x) for x in v)

def _mask(v):
    return all(type(x) in (int,float) and x in (0,1) for x in v)

def _masked(v,k):
    return _vector(v,k*2) and _mask(v[k:]) and all(k or x==0 for x,k in zip(v[:k],v[k:]))

def check_contact(obs, ne, nc):
    _ok(obs.get("contactRevision")==CONTACT_REVISION and obs.get("contactEdgeLimit")==EDGE_LIMIT,"unverified contact schema revision")
    a=obs.get("contactActors");s=obs.get("contactCandidates");cov=obs.get("contactCoverage");edges=obs.get("contactEdges")
    _ok(isinstance(a,list) and len(a)==ne and all(_masked(r,ACTOR_WIDTH) for r in a),"bad contact actor rows")
    _ok(isinstance(s,list) and len(s)==nc and all(_vector(r,SUMMARY_SIZE) for r in s),"bad contact candidate summaries")
    _ok(isinstance(cov,list) and len(cov)==nc and isinstance(edges,list) and len(edges)==nc,"bad contact coverage/edges")
    for row,c,selected in zip(s,cov,edges):
        _ok(isinstance(c,list) and len(c)==4 and all(type(x) is int and x>=0 for x in c),"bad contact coverage")
        total,evaluated,known,retained=c
        _ok(total<=ne and evaluated in (0,total) and known<=evaluated and retained<=min(evaluated,EDGE_LIMIT),"incomplete or invalid contact aggregate")
        _ok(isinstance(selected,list) and len(selected)==retained,"contact edge coverage mismatch")
        seen=set()
        for edge in selected:
            _ok(isinstance(edge,list) and len(edge)==EDGE_SIZE and type(edge[0]) is int and 0<=edge[0]<ne and edge[0] not in seen and _masked(edge[1:],REL_WIDTH),"bad or duplicate contact edge")
            seen.add(edge[0])
        for lo,hi,mean,f in zip(row[:REL_WIDTH],row[REL_WIDTH:2*REL_WIDTH],row[2*REL_WIDTH:3*REL_WIDTH],row[3*REL_WIDTH:]):
            _ok(0<=f<=1 and (f>0 or (lo==hi==mean==0)),"bad contact known fraction")
            _ok(f==0 or (evaluated>0 and f*evaluated>=1-1e-6 and lo-1e-6<=mean<=hi+1e-6),"bad contact aggregation")
        if not evaluated:
            _ok(all(x==0 for x in row),"noncontact action falsely has relation facts")
