# Bot experiments: solver, player and neural policy

**Search** finds a candidate. **Evaluation** measures a frozen candidate on separate
seeds. **Film** records an evaluated candidate; it is not evidence of a win rate.
Legacy wins.json and games.json are historical hypotheses, not certified plans.

## Legacy experiments

Run the sandbox with the installed Solstice data or the isolated bot server:

    python sandbox/bot/serve.py 8897

Use Chromium, Chrome or Edge; pass --browser if autodetection cannot find the
executable. Choose a dedicated experiment workspace with --work.

    python sandbox/bot/bot.py search 7-4 --mode solver --tries 6 --seed 1 --holdout 3-9 --work local-bot
    python sandbox/bot/bot.py eval 7-4 --mode solver --eval-games 5 --seed 1 --work local-bot
    python sandbox/bot/bot.py promote 7-4 --mode solver --eval-games 5 --seed 1 --work local-bot
    python sandbox/bot/bot.py film 7-4 --mode solver --eval-games 5 --seed 1 --work local-bot
    python sandbox/bot/bot.py eval 3-9 --zero-shot --mode solver --seed 1 --work local-bot

Promotion requires at least three complete independent evaluation wins, the
same plan, level fingerprint, engine fingerprint and rules, without exceptions
or unverified objectives. Do not tune repeatedly on an alleged holdout suite.
The editor reads only validated_plans.json with matching metadata. The registry
is intentionally empty; no legacy win has been retrospectively certified.
Historical plans can seed search with --candidate, not bypass evaluation.

**Solver** may read authored future waves (appropriate for designing/proving a
level). **Player** and **Neural** don't use unseen wave rows, types, timing or
counts. Both use actual seed availability, tier-1, no unearned S rewards,
shared no-mower rules, fixed simulation ticks and engine terminal state. A
hidden helper isn't a legitimate target for player decisions.

The native MT and libc random streams, application start time and page RNG
are reset for seeded runs. Engine/level identity, resolved source variant,
seed, score, goal counters, errors and elapsed time are logged. This makes
replay testing possible, rather than promising bitwise equivalence to Android
or between different asynchronous asset-load orders.

## Neural experiments

Optional dependency: PyTorch (CPU is enough for the first model). From
sandbox/bot:

    python -m pip install -r neural/requirements.txt
    python -m neural.train init --out runs/start.pt --seed 123

With the sandbox server running, collect demonstrations from the existing
player-mode bot. Choose **level holdouts before collecting**:

    python neural_runs.py train 1-1 1-2 2-1 --behavior teacher --work runs --holdout 7-4 --seed 1 --episodes 3
    python -m neural.train bc --checkpoint runs/start.pt --episodes runs/teacher.jsonl --out runs/bc.pt --epochs 3

Teacher data contains actual successful engine actions with their pre-action
observation and matching legal choice: deck choices, planting, shovelling and
applicable Plant Food. It is sparse imitation data, not every click or waiting
interval, and **not** PPO data. Both successful and failed complete games can
provide demonstrations. The MP4 list is not used as training data.

Start a local frozen inference server:

    python -m neural.serve --checkpoint runs/bc.pt --port 8898

In another terminal collect stochastic rollouts from that exact model:

    python neural_runs.py train 1-1 1-2 2-1 --behavior policy --work runs --seed 2 --episodes 4

The command prints the policy identity. Its complete valid trajectories go in
policy-<policy_id>.jsonl. Stop the frozen server after collection and update:

    python -m neural.train ppo --checkpoint runs/bc.pt --episodes runs/policy-<policy_id>.jsonl --out runs/ppo.pt --epochs 2

Replace the placeholder with the printed filename. Serve the new checkpoint,
collect new on-policy rollouts, then update again. Older rollouts cannot be
reused as if the updated network generated them. PPO recomputes behavior
probability, value and recurrent state to detect mismatched rollout data.
Checkpoint includes optimizer, RNG, weights, update count, policy checksum and
training-source provenance.

For independent evaluation with the new frozen server:

    python neural_runs.py eval 7-4 --behavior policy --work runs --seed 10 --episodes 10
    python neural_runs.py eval 7-4 --behavior teacher --work runs --seed 10 --episodes 10

Compare both modes under the same evaluation seed suite and game rules.
Evaluation episodes never enter training JSONL. Keep complete levels out of
training, including their random variants, and use --holdout-goals with an
exact sorted structural goal signature (e.g. maxSunUsed+protectPlants) at the
first collection to reserve an objective combination. The split is frozen
per workspace; checkpoints record source fingerprints and goal families,
so changing workspaces does not make a previously learned level a holdout.
Checkpoints with unknown training provenance cannot support a verified claim.

neural-attempts-v1.jsonl includes all outcomes. Full traces, including failed
executions and evaluation, are stored separately in neural-all-traces-v1.jsonl
for debugging, *never* passed to PPO. Keep trajectories, checkpoints and videos
out of Git. Each experiment workspace is a single writer.

## Architecture

Default network: **154,938 trainable parameters**, ~605 KiB FP32 weights
(before optimizer, activations and trajectory storage).

- CNN encodes board cells; attention pools variable-size live entities and
  structural objective records; globals encode economy, wave progress, time
  and stage state. A GRU remembers earlier observations.
- Separate policy heads rank deck-selection and tactical candidates.
  Shared action encoding and legal mask support variable candidate counts.
  Critic predicts value for PPO. No authored future wave array is an input.
- Engine decides legality, action effect and terminal outcome. The learner
  chooses among legal actions. A technical failure, unsupported objective or
  timeout cannot become a win.
- Rewards use actual objective progress and genuine win/lose state, not generic
  kill bonuses or idle time. Fixed 1/30-second ticks advance between neural
  decisions.

In the editor, choose **Bot: neural (local)** beside **Để bot chơi** while the
checkpoint server is running on port 8898. This is explicit opt-in; no random
initial network or hidden scripted fallback is selected. A trained checkpoint
is not automatically a strong or validated model. Player and solver remain
available as baselines. Enter a recorded seed in the toolbar to replay that
experiment; a matching validated plan is reused. Rendering uses the same fixed
simulation ticks and paces them at the selected speed. Exact cross-runtime
replay is not promised. A custom level with an unspecified campaign rank keeps
the legacy account profile; grants and restrictions in its seed bank still
apply. Explicit custom account profiles are future work.

## Scope and reproducibility

The initial bridge supports chooser/conveyor/last stand, planting, shovel,
Plant Food, resource collection, railcarts, supported manual artillery, vase
smash and Beghouled actions. Escape Root swaps and arbitrary new custom
interaction types still need exact engine-backed candidates. Unknown custom
objectives are reported rather than invented. A learned policy cannot learn a
mechanic missing from the simulator or legal action interface.

Tests cover level-plan identity, seed segregation, timeout/error integrity,
masking, goal rewards, future-wave isolation, real teacher trace capture,
network training, PPO probability verification and checkpoint reload. These
tests validate the pipeline, not general playing strength. Actual sandbox
rollouts and independent held-out benchmarks are reported separately;
Android compatibility is not inferred from JS simulation.

To smoke-test the actual editor button with a trained model, serve the sandbox
and the checkpoint (8897/8898), then run from the repository root:

    node sandbox/bot/run_page.mjs http://127.0.0.1:8897/?engine=js sandbox/tests/bot_ui_browser.scenario.js 19744

Set BOT_BROWSER to your Chromium executable if necessary. This opens EGYPT1
from the OBB picker, selects neural mode, uses the actual inference service,
checks that the game enters battle, then stops the bot.
