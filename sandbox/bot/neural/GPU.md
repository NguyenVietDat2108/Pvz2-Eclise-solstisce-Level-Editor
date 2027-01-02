# CPU or optional CUDA training

Collect complete episodes through the normal sandbox CLI first. Use a separate
held-out teacher dataset for imitation validation; do not mix validation with
training, or train on technical failures.

From `sandbox/bot` in a CUDA-capable Python environment:

```sh
python -c "import torch; print(torch.__version__, torch.cuda.is_available())"
python -m neural.train bc --architecture v3 --capacity expert --thinking double --device cuda --episodes teacher-train.jsonl --validation teacher-heldout.jsonl --epochs 10 --out checkpoint.pt
```

The default `--device cpu` runs everywhere that PyTorch supports; `--device auto`
uses CUDA only when available. Explicit `cuda` fails rather than falling back.
Use `--capacity standard` or `wide` for smaller comparisons; Expert routes two of eight experts per state and exposes actual router utilization. Checkpoints save CPU tensors, optimizer state and available GPU RNG state. Resume
BC using `--checkpoint checkpoint.pt`; checkpoints are written atomically at
every completed epoch. New PPO iterations must collect fresh stochastic policy
episodes from the **exact** checkpoint and use that checkpoint as input; stale
rollouts and teacher episodes are refused.

Inference/collection remains CPU to make actor log probabilities reproducible.
When PPO trains on GPU, old-policy verification still runs against a frozen CPU
copy. GPU acceleration does not accelerate the browser engine or substitute for
actual gameplay tests. Small batches may be faster on CPU; measure rather than
assume. Hosted GPU runtimes have their own limits and availability; no network
training service is required.

Never upload game binaries, raw proprietary assets, or unrelated personal files
as training data; the portable inputs are the structured episode JSONL, source
code, and checkpoint files.
