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
counts. All modes use actual chronological seed availability, the selected explicit
rules profile, shared no-mower rules, fixed simulation ticks and engine terminal
state. A hidden helper isn't a legitimate target for player decisions.

### Rule profiles

The rule prohibiting future/unearned plants is mandatory and has no bypass
switch, including in solver mode. An explicit authored mandatory card or
fixed-by-level tier is retained, not an optional deck unlock. A profile with S
plants permits only S rewards available strictly before the current level.

| Selected tier | No S plants | Previously earned S plants allowed |
|---|---|---|
| T1 (default) | t1-no-s | t1-with-s |
| T2 | t2-no-s | t2-with-s |
| T3 | t3-no-s | t3-with-s |
| Mixed actual tiers | any-tier-no-s | any-tier-with-s |

Tier choices come from the installed mod's actual plant tier definitions and
packet prices. A plant missing the requested tier is excluded, not silently
substituted. Tier 2 or 3 is not assumed stronger. For an unknown custom
campaign rank, only the conservative starting progression plus authored
mandatory grants is available. No finished-account privilege.

Select the same profile in CLI and the editor. Use --profile any-tier-no-s,
for example, to train with actual mixed tiers but exclude S plants. Separate
checkpoints, attempt keys, certificates, and evaluations identify profile;
a checkpoint trained under one profile cannot silently run another. Historical
records without a profile are interpreted as the old default only.

The native MT and libc random streams, application start time and page RNG
are reset for seeded runs. Engine/level identity, resolved source variant,
seed, score, goal counters, errors and elapsed time are logged. This makes
replay testing possible, rather than promising bitwise equivalence to Android
or between different asynchronous asset-load orders.

## Neural experiments

Optional dependency: PyTorch (CPU is enough for the first model). From
sandbox/bot:

    python -m pip install -r neural/requirements.txt
    python -m neural.train init --architecture v3 --capacity standard --profile t1-no-s --out runs/start.pt --seed 123

With the sandbox server running, collect demonstrations from the existing
player-mode bot. Choose **level holdouts before collecting**:

    python neural_runs.py train 1-1 1-2 2-1 --behavior teacher --profile t1-no-s --work runs --development 4-1 --holdout-world DARK --holdout-world BEACH --holdout-world SECRET --holdout-goals maxSunUsed --seed 1 --episodes 3 --jobs auto
    python neural_runs.py development 4-1 --behavior teacher --profile t1-no-s --work runs --seed 1 --episodes 2 --jobs auto
    python -m neural.train bc --checkpoint runs/start.pt --profile t1-no-s --episodes runs/teacher.jsonl --validation runs/teacher-development.jsonl --out runs/bc.pt --thinking double --balance active --type-loss-weight 2 --quality goal-wave --epochs 3

Teacher demonstrations capture actual selected deck cards, successful planting,
shovelling, Plant Food and resource collection, and actual 0.5-second no-command
intervals. Wait labels use pre-interval observations and are suppressed if the
teacher performed an action (including an unsupported action) in that window.
Engine automation is not labelled as a teacher command. Complete losses may
provide useful choices but are lower weighted, not "winning experts". These
are **not** PPO rollouts. MP4 is not training input. Rule version 2 disables the
sandbox free-placement, infinite-sun and automatic-sun toggles for the full bot
attempt and restores the editor's prior settings on stop. Strict trials use the same existing no-mower training/evaluation rule for teacher and neural policies. Only strict rule v2 attempts can certify new promoted plans. Version 1 traces are
historical data rather than strict-rule certificates. V3 teacher traces record
actual objective/wave potential changes between observed states and true terminal
reward. No terminal outcome or unobserved plan enters the model input.

V2 corrects class imbalance (WAIT can dominate a dense episode even when all
plants are missed), uses action-type marginal and conditional targets, and
reports per-type precision/recall on an explicitly unseen development set.
On training records, use --balance active, optional --type-loss-weight 2,
--quality goal-wave and --goal-balance-power .35. The last option bounds inverse-frequency
weighting by actual structural goal-family decision counts to avoid long survival
episodes swamping rare objectives. Choose these weights on development data,
not on final held-out worlds. Trainer indexes JSONL and loads one episode
at a time, instead of expanding hundreds of megabytes into RAM. Checkpoints
are saved atomically after each epoch; validation levels cannot have appeared
in training or checkpoint provenance.

Start a local frozen inference server:

    python -m neural.serve --checkpoint runs/bc.pt --port 8898

In another terminal collect stochastic rollouts from that exact model:

    python neural_runs.py train 1-1 1-2 2-1 --behavior policy --profile t1-no-s --work runs --seed 2 --episodes 4 --jobs auto

The command prints the policy identity. Its complete valid trajectories go in
policy-<policy_id>-<runtime_id>-<thinking>.jsonl. Stop the frozen server after collection and update:

    python -m neural.train ppo --checkpoint runs/bc.pt --profile t1-no-s --episodes runs/policy-<policy_id>-<runtime_id>-<thinking>.jsonl --out runs/ppo.pt --epochs 2

Replace the placeholder with the printed filename. Serve the new checkpoint,
collect new on-policy rollouts, then update again. Older rollouts cannot be
reused as if the updated network generated them. PPO recomputes behavior
probability, value and recurrent state to detect mismatched rollout data.
Checkpoint includes optimizer, RNG, weights, update count, policy checksum and
training-source provenance.

For independent evaluation with the new frozen server:

    python neural_runs.py eval 7-4 --behavior policy --profile t1-no-s --work runs --seed 10 --episodes 10 --jobs auto
    python neural_runs.py eval 7-4 --behavior teacher --profile t1-no-s --work runs --seed 10 --episodes 10 --jobs auto
    python neural_benchmark.py runs/neural-attempts-v1.jsonl --policy-id <id> --runtime-id <id>

Compare both modes under the same evaluation seed suite and game rules.
Evaluation episodes never enter training JSONL. Keep complete levels out of
training, including their random variants, and use --holdout-goals with an
exact sorted structural goal signature (e.g. maxSunUsed+protectPlants) at the
first collection to reserve an objective combination. The split is frozen
per workspace; checkpoints record source fingerprints and goal families,
so changing workspaces does not make a previously learned level a holdout.
Checkpoints with unknown training provenance cannot support a verified claim.

neural-attempts-v1.jsonl includes all outcomes. Terminal training traces are
written once, not duplicated into an all-traces log. An explicit
--keep-invalid-traces option saves technical traces for debugging, never for PPO.
Keep trajectories, checkpoints and videos out of Git. Each workspace is a
single writer; the collector manages its own isolated worker concurrency.

## Architecture

V3 has three selectable capacities:

| Capacity | Total trainable weights | Maximum shared + selected expert weights per state |
| --- | ---: | ---: |
| Standard | 710,422 | 710,422 |
| Wide | 1,179,462 | 1,179,462 |
| Expert | 5,934,638 | 2,383,022 |

Expert is 28.1x V2's 211,103 weights. Its learned sparse mixture-of-experts
router chooses two of eight 192→1536→192 context experts, rather than executing
all eight for each state/candidate. The router receives current goals/board/
recurrent context, learns through action/return/terminal labels, and uses a
load-balancing auxiliary term; training reports actual selected expert counts,
soft mass and entropy. The active-parameter bound is not a FLOP or speed claim.
V1 (154,938 parameters) and V2 remain loadable. More parameters alone do not
prove stronger gameplay.

V3 adds current economic/packet state, visible tactical/lane context and legal
action context, filtering actors the board does not render. Its learned
**double thinking** first proposes a masked type/target distribution, then
compares all legal proposals by their within-type and global contexts and learns
corrections using demonstrated actions plus chosen-action return and terminal
success heads. These are actual trajectory labels, not counterfactual targets,
future-wave information or exact simulated lookahead. A `single` mode skips the
second pass for a controlled ablation of the same checkpoint. V3 initialization
from V2 preserves the original outputs before training its new residual paths.

To expand an existing V2 checkpoint (optimizer starts fresh):

    python -m neural.train bc --architecture v3 --capacity standard --warm-from-v2 runs/v2.pt --thinking double --profile t1-no-s --episodes runs/teacher.jsonl --validation runs/teacher-development.jsonl --out runs/v3.pt --lr 0.0001 --balance active --type-loss-weight 2 --quality goal-wave --epochs 3

Use `--capacity wide` for a dense larger candidate. To add the sparse expert
bank to a trained Wide checkpoint while preserving the initial shared outputs:

    python -m neural.train bc --architecture v3 --capacity expert --warm-from-wide runs/wide.pt --thinking double --profile t1-no-s --episodes runs/teacher.jsonl --validation runs/teacher-development.jsonl --out runs/expert.pt --router-weight .02 --lr 0.00008 --balance active --type-loss-weight 1.5 --quality goal-wave --epochs 3

For a data-limited expansion, preserve the original trained V2 weights and
learn only V3 residuals/expert routing. The optional anchor computes masked KL
against the frozen V2 distribution on the **same** observation and legal actions;
no extra simulation or future state. Every epoch records and verifies the frozen
backbone checksum and the actual KL. This is an optional BC strategy, not an
assumption that frozen weights always perform better:

    python -m neural.train bc --architecture v3 --capacity expert --warm-from-v2 runs/v2.pt --freeze-v2-backbone --anchor-v2-weight .5 --thinking double --profile t1-no-s --episodes runs/replay.jsonl --validation runs/teacher-development.jsonl --out runs/expert-anchor.pt --router-weight .02 --lr .0001 --balance active --type-loss-weight 2 --quality goal-wave --epochs 3

For an auditable strict-recent + historical success/near-miss replay curriculum,
select explicit training files; historical records are not strict rule certificates.
No validation/final data or technical failure is accepted; selected original
records are preserved with a manifest and SHA-256:

    python -m neural.replay --recent runs/new-strict-teacher.jsonl --historical runs/old-teacher.jsonl --reserve-world SECRET --reserve-world DARK --reserve-world BEACH --reserve-level PIRATE1 --reserve-goal maxSunUsed --out runs/replay.jsonl

Select model capacity/checkpoint on development gameplay,
not final holdout performance. Do not call single/double a different model if
the same weights are loaded. Compare matched legal gameplay, including losses,
timeouts and errors:

    python neural_runs.py eval S-4 S-8 S-15 --behavior policy --thinking single --profile t1-no-s --work runs --seed 4 --episodes 2 --jobs auto
    python neural_runs.py eval S-4 S-8 S-15 --behavior policy --thinking double --profile t1-no-s --work runs --seed 4 --episodes 2 --jobs auto
    python neural_benchmark.py runs/neural-attempts-v1.jsonl --policy-id <id> --runtime-id <id> --ablation

Ensure all evaluation levels/seed suites are genuinely held out before starting
training. Never promote a checkpoint using its final test-set outcomes.

- CNN preserves local cell/row/column context; semantic engine descriptors and
  categorical IDs distinguish plants, zombies, actions and goals. Variable-size
  entity/goal attention pools and GRU encode current context/history. A chooser
  may see genuinely displayed zombie preview types; no hidden spawn rows,
  times or counts are features.
- Learned action-type distribution and within-type candidate distribution.
  Greedy play chooses the most probable legal type, then its legal candidate;
  adding a hundred plant destinations cannot bias the type mass nor force
  WAIT just because WAIT is one candidate. PPO records exact joint logp.
  Critic predicts value and legal masks are engine-derived.
- Engine decides legality, action effect and terminal outcome. The learner
  chooses among legal actions. A purchase that would immediately exceed the
  explicitly visible maxSunUsed budget is masked (the actual engine would fail
  the objective irreversibly), not re-priced. This is a hard goal constraint,
  not a scripted planting strategy. A technical failure, unsupported objective
  or timeout cannot become a win.
- Rewards use actual bounded wave/objective progress, goal compliance and
  genuine win/lose state, not generic kill bonuses or idle time. Every active
  input advances one native tick; explicit WAIT advances 0.5 seconds; chooser
  setup does not advance the game clock.

In the editor, choose **Bot: neural (local)** beside **Để bot chơi** while the
checkpoint server is running on port 8898. V3 defaults to double thinking, and single-pass mode is available for ablation. This is explicit opt-in; no random
initial network or hidden scripted fallback is selected. A trained checkpoint
is not automatically a strong or validated model. Player and solver remain
available as baselines. Enter a recorded seed in the toolbar to replay that
experiment; a matching validated plan is reused. Rendering uses the same fixed
simulation ticks and paces them at the selected speed. Exact cross-runtime
replay is not promised. A custom level with an unspecified campaign rank keeps conservative base
availability; authored mandatory grants and restrictions remain active.

## Scope and reproducibility

The initial bridge supports chooser/conveyor/last stand, planting, shovel,
Plant Food, resource collection, railcarts, supported manual artillery, vase
smash, Escape Root swap and Beghouled actions. Arbitrary new custom interaction
types still need exact engine-backed candidates. Unknown custom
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

## Use CPU/RAM effectively or train weights on a free GPU notebook

The game simulation is predominantly JavaScript work on a browser main thread;
4 browser tabs do not share one heap or one board. CPU percentage is averaged
over logical cores and a per-page memory limit can bind first. Use --jobs auto
for conservative CPU/RAM admission, or an explicit 1–8 requested upper limit.
The collector uses available memory, not just free pages, preserves configurable
reserve, samples runner-tree peak RSS and CPU seconds (install psutil for process
telemetry), raises its memory estimate if measured use is larger, and refuses
new launches after the RAM wait deadline. Use --ram-reserve-gib 2 and the
default --ram-browser-gib 2 initially; lower the estimate only after observing
real late-wave peaks. Browser-tree RSS can count shared pages repeatedly, hence
is a deliberately conservative estimate. Small short runs aren't a guarantee
of peak memory on long late-wave battles.

PyTorch supports --device cpu|cuda|auto. CUDA is a real accelerator for model
updates, not a substitute for executing the simulator. See neural/GPU.md and
the portable offline neural/offline_gpu_training.ipynb. Free Kaggle/Colab GPU
availability and quotas vary. Only transfer your own completed, profile-matched
training JSONL to your private notebook; no game files, eval or technical
traces. The local inference server stays CPU-friendly and PPO verifies the
frozen CPU policy before optional CUDA updates. Save checkpoints and resume
from the last epoch if a notebook expires; don't claim GPU benchmark without
hardware measurements.

## Strict teacher quality, recovery, and context-dependent tier effects

Do not multiply poor teacher actions by treating every surviving wave as a
demonstration. Run the structural/provenance audit first, using the previously
frozen train/development/holdout manifests:

    cd sandbox/bot
    python -m neural.teacher_audit --inputs round1/teacher-train.jsonl.gz round2/teacher-train.jsonl.gz --out runs/audit --split-manifest round1/manifest.json --split-manifest round2/manifest.json --observation-schema 3

Use reserved source fingerprints from the corresponding development/holdout
metadata as `--reserve-source HASH`. The audit checks exact observation
allowlist, action-mask legality, profile/rules/version, terminal objective
counters, potential delta accounting, source/engine identity, duplicates and
conflicting simulation identities. It does not attest that an old trace was
independently replayed. Technical errors/timeouts are not winning evidence.
`verified-wins.jsonl` and `observed-losses.jsonl` have disjoint identities and
`manifest.jsonl` explains each accepted or quarantined trace.

    python -m neural.diagnose runs/audit/observed-losses.jsonl --out runs/diagnosis.jsonl
    python -m neural.efficiency runs/audit/observed-losses.jsonl --out runs/efficiency.jsonl
    python -m neural.train bc --checkpoint runs/expert.pt --profile t1-no-s --episodes runs/audit/verified-wins.jsonl runs/audit/observed-losses.jsonl --audit-summary runs/audit/summary.json --quality audited --out runs/expert-audit.pt --thinking double --balance active --freeze-v2-backbone --anchor-v2-weight .75 --lr .00003 --epochs 1

Audited BC uses successful trajectories' actual commands (not a claim that
every successful action is optimal); loss episodes train *observed* chosen
action return, outcome and value, not positive action/proposal imitation.
This is offline learning, not on-policy PPO and does not assert any higher
win rate. A win that spends more sun or sacrifices plants can still be a good
decision. No arbitrary reward for damage/sun, saving sun, or duration.
The diagnostics report observed spending and loss counters, unused voluntary
deck picks, low-progress WAIT intervals, visible lane exposure, resource
opportunity cost and sampled stock decline. Those are hypotheses for branch
selection, not proof that stalling, pre-positioning or sacrifice was wrong.
New runs also retain exact before/after visible actor snapshots (stable identity
within an episode), sun/spending/production/plant-loss/score counters and the
teacher's own diagnostic report, outside the policy observation. A disappearing
actor is not necessarily killed; damage/sun attribution for every actor and
native Android parity are not certified.

Recovery reruns the strict human-visible teacher in the real sandbox. It
refreshes baseline traces only if level/source fingerprints still match,
using the new engine fingerprint. It tries a bounded set of legal alternative
targets at exactly matched command boundaries. Existing sparse traces cannot
be restored as arbitrary policy-step snapshots; mismatched full emitted
prefixes fail closed. An unchanged/lower result is evidence, not a winning
label. Actual branch outcomes are stored separately from BC sets.

    python recovery_runs.py runs/audit/observed-losses.jsonl --split runs/neural-split-v1.json --work runs/recovery --refresh-baseline --candidates 6 --max-episodes 3
    python deck_recovery_runs.py runs/audit/observed-losses.jsonl --split runs/neural-split-v1.json --work runs/deck-recovery --candidates 3 --level FUTURE3

The split file must contain the union of reserved level aliases, worlds,
objective families, development and any `sourceFingerprints` for those
levels. The deck search tries distinct actual player-visible picker books; a
whole-book change may modify both deck and tactics. Preset/conveyor decks are
not misrepresented as voluntary deck selection. It never equates reduced sun
spending or lower plant losses with a win. Only complete terminal strict wins
that improve over the matching failed baseline are stored as candidate
recovery evidence. To learn a local relative preference from an action
intervention, require the same exact action pair/content/profile on two
distinct verified seeds, re-audit both original and branch and re-check the
full prefix:

    python -m neural.recovery_learning --baselines runs/recovery/recovery-baselines.jsonl --branches runs/recovery/recovery-wins.jsonl --audit-summary runs/audit/summary.json --checkpoint runs/expert-audit.pt --out runs/expert-recovered.pt

Skip that command until the runner creates a winning branch file. It writes no
checkpoint if the repeated evidence threshold is unmet. Whole-book outcomes
are not treated as individual card causal labels. These are train-level
interventions only; never reuse reserved evaluation states to find corrections.

### Exact tier data; observation schema 4

Previously the human picker alternated allowed tiers by book index and some
legacy bomb decisions assumed 1,800 damage regardless of tier. This ignored
actual game definitions. Picker ranking now resolves the installed plant tier
profile and accounts for context, including actual body/armor stats when
known, genuine damage flags, sun throughput, affordability and timing.
It does not add a strategy mask to the neural action space. The installed
Solstice PLANTLEVELS gives Cherry Bomb T1/T2/T3 price 150/250/150, recharge
70/50/45s and damage 1800/1800/300. CherryBombDefault's Burns flag reaches
the native-derived shield-and-body damage path in all three tiers; the
300-damage tier can kill low-body-HP armored zombies while the stronger
damage tier can be necessary elsewhere. Sunflower T1/T2/T3 price 100/75/50,
recharge 12/15/10s and 50 sun at intervals 24/24/34s. Short-term affordability
and long-term production compete; there is no universally best tier.

Schema 4 adds the known armor-routing categorical flags to a previously
zero branch of candidateContext slot 11; the tensor dimensions remain the
same and pickup lifetime semantics are unchanged. It does not encode
unsupported flags as invented tactical benefits. Historical schema 3
checkpoints explicitly receive schema 3 observations via the service handshake
and editor/collector. Schema 6 teacher collection is now the default; use
`--observation-schema 3` to reproduce old encoding or `--observation-schema 4`
for the armor-aware predecessor. Audit schema4 traces
with `--observation-schema 4`, then fine-tune from old weights with
`--upgrade-observation-schema` on exclusively schema4 data. Do not mix schema4
and historical observations. The current audited experimental checkpoint was
trained on schema3; it has not learned newly exposed flags yet. Raw definitions
and compressed neural descriptors do not mean 100% Almanac or native mechanics
coverage; legacy teacher behavior still contains approximate strategy tables.

### Bounded actual evidence for this pass

- Two saved strict training sets: 39 complete episodes, 12,893 decisions,
  8 wins (3,810 decisions) and 31 losses (9,083 decisions), zero audit quarantines.
  Four original engine fingerprints; no claim that all old games were replayed.
- 4 unmet recorded objectives: FUTURE14 sun 45/2100; DINO4 1050/4800;
  PIRATE2 breached protected line; LOSTCITY15 protective count 0/1.
  Other losses are not attributed to an invented cause.
- Audited V3 Expert fine-tune: 422 actual CPU optimizer updates, 3,786
  discretionary positive imitation decisions, losses only observed auxiliary
  targets, V2 backbone byte-identical. No promotion based on offline loss.
- Actual same-visible-prefix strict recovery on PIRATE2 (seed 150000) changed
  a legal placement but still lost. A matched negative trial does not establish
  that the proposed move would always fail.
- Real bounded whole-book trials at strict seed 70000 EGYPT6 and seed 150000
  FUTURE3. EGYPT6 authored deck unchanged: baseline and variant0 lost at
  13/13, variant2 at 4/13. FUTURE3 baseline Peashooter deck lost at 16/16,
  spent 8600, plants lost 72. Cabbage-pult alternative lost 13/16 (7000 sun,
  54 plants lost), Repeater lost 14/16 (8000, 61). Lower costs and losses
  did not produce a win. All 4 variant games reached valid terminals; zero
  successful correction claims. The fuller diversity-ranking and armor
  encoding changes have focused tests, not a certified stronger policy.
- Real data audit identified 31 voluntary deck selections with no recorded
  placement across the 31 losses, versus one in 8 wins; 16 exposure/spending
  opportunities totaling 1900 candidate sun; 58 sampled plant-stock decline
  intervals versus 7 in wins. These are observed indicators, not causal labels
  or a human efficiency benchmark.

No video, game assets, raw trajectories or checkpoint binaries are committed.

### Independent diagnostic benchmark (not promoted)

FUTURE5 was absent from the training provenance of both frozen V3 checkpoints.
Matched actual strict T1-no-S trial, seed 1053210000, schema3, same engine
`2234f4413ccba14008b5c8ef44b514952398cb236a6531de67b426516d01d304`,
120s wall / 600s sim / 1800 step cap. All three runs reached verified terminal
outcomes, no technical errors or timeouts.

| Policy | Terminal | Wave | Combo goal | Sun spent | Plants lost |
| --- | --- | ---: | ---: | ---: | ---: |
| Scripted teacher | Win | 18/18 | 20/20 | 12,725 | 84 |
| V3 Expert anchor before audit | Lose | 7/18 | 3/20 | 5,175 | 29 |
| V3 Expert audited | Lose | 14/18 | 2/20 | 11,125 | 90 |

The audited student progressed further through waves but got worse on the
actual goal and lost more plants. This is NOT a promoted checkpoint or proof
of generalization. A single fresh level/seed is diagnostic, not enough evidence
for a win-rate claim. Earlier S-0/S-3 attempt was interrupted under resource
pressure and did not produce verified terminal benchmark results.

### Contextual deck learning (schema 5, role revision 1)

Schema 5 retains the former battle tensor layout, while a chooser-only channel
exposes each legal candidate's resolved tier semantics and the currently
selected roster. Each plant can have multiple simultaneous capabilities.
Kernel-pult, for example, is both ranged damage and control: actual Solstice
T1/T2/T3 cost 100/275/425, recharge 10/10/16s, base damage 10, fire intervals
2.75/2/1.55s, butter probability 0.5, stun duration 4/4/5s. Neither the
engine nor the learned chooser has a rule forbidding two damage plants.
Armor routing, control probability/time, attack shape, cost/recharge,
resource production, healing/terrain/armor capabilities, and tier values
are descriptors rather than prescribed strategies. Missing numeric semantics
are encoded as unknown; no claim of complete native behavior coverage.

The former picker forced a second cheap persistent attacker for some
expensive carries. This was a teacher heuristic, not learned weights.
Early-opener, instant-first, sustained alternatives and books without a
forced opener may be compared by complete actual games. Do not treat
heuristic complement scores as proof of efficacy or label every individual
card from a successful book optimal. Chooser eligibility and the native-
derived start predicate are hard constraints; arbitrary tactical roles are
not. Legal chooser transitions must be witnessed in audited trace data.

The optional V3 deck-relations head is a learned candidate-to-selected-roster
cross-attention residual. Expert grows from 5,934,638 to 6,192,078 parameters
(active upper bound 2,640,462). Zero-initialized output preserves base logits
for identical inputs at warm transfer; schema 5 also carries the preceding
armor feature changes, so this does not mean identical gameplay. Historical
checkpoints request their original schema through the service handshake.
An obsolete schema5 role revision is rejected rather than silently trained.

    python neural_runs.py train PACKAGES/LEVELS/EGYPT1.json PACKAGES/LEVELS/COWBOY1.json --behavior teacher --profile t1-no-s --observation-schema 5 --work runs/schema5
    python -m neural.teacher_audit --inputs runs/schema5/teacher.jsonl --observation-schema 5 --profile t1-no-s --out runs/schema5-audit
    python -m neural.train bc --checkpoint runs/expert-audit.pt --upgrade-observation-schema --profile t1-no-s --episodes runs/schema5-audit/verified-wins.jsonl runs/schema5-audit/observed-losses.jsonl --audit-summary runs/schema5-audit/summary.json --quality audited --out runs/expert-schema5.pt
    python -m neural.deck_learning --checkpoint runs/expert-schema5.pt --episodes runs/schema5-audit/verified-wins.jsonl --audit-summary runs/schema5-audit/summary.json --out runs/expert-deck.pt

Deck-only training updates only the relation parameters (the rest of the
model is frozen and checked byte-for-byte). Failure outcomes remain useful
for return/diagnostic targets, not positive card labels. Search alternatives
under the same level fingerprint, seed, profile and engine; the comparative
runner can also compare winning books (`--compare-wins`). Win-to-win lower
resource/loss results are separately recorded, never reclassified as new
wins or action-level causation. Optional `--allow-pareto` learns a whole-book
preference only with consistent exact Pareto wins across two independent
seeds and no contradictory result/tradeoff. Evaluation splits remain reserved.

The first role-revision-1 strict collection produced 11 complete attempted
games. The audit quarantined two underfilled-deck games lacking a legal
chooser Start witness (EGYPT2 and EGYPT8). Earlier 8 provisional role-revision
games were all quarantined. The accepted 4 wins and 5 losses produced 3,562
actual decisions and 116 CPU optimizer updates. Only 1,995 discretionary
winning decisions entered positive imitation. A further 16 deck-only updates
(24 winning voluntary choices repeated for 4 epochs) used the new relation
head, with all non-deck weights byte-identical. This is not a promoted model.
The accepted winning decks are survival-level examples; the special-goal
losses are retained only for actual objective and return supervision.

After the shared native-derived chooser predicate and optional opener changes,
three complete schema5 strict games at seed 17810000 were re-audited with the
same engine fingerprint: EGYPT2 won 12/12 with four legal picks and a single
legal Start; EGYPT8 lost 13/14 with six legal picks and a single Start; COWBOY7
Last Stand lost 5/10 with seven legal picks, one Start and one actual
setupEnd. These are chooser legality proofs, not a blanket win-rate gain.

### Correcting short-range deck overlap and timing collapse

Normal attack footprint matters more than a generic projectile class or full
trigger rectangle. The installed Snapdragon's normal LinearBurst damage
rectangle is x=0, y=-125, width=165, height=220 board units: roughly 2.58
forward tiles with nearly three rows of height. Bonk Choy normal T1 is
x=-130, width=260, y=-60, height=70; native virtual slot 75 halves the width
into separate same-row front/back queries (~2.03 tiles each direction).
For teacher book generation these geometry descriptors now distinguish
short-area and bidirectional close combat, down-rank overlapping short
options in normal book completion and place them at appropriate reach.
Authored/tiny-pool or contextual objective combinations remain legal. This
is heuristic candidate generation, not a universal strategic constraint.

The existing schema5 role revision1 vectors are deliberately unchanged.
They still compress Snapdragon's normal action into generic ranged/lane
roles, and use full Bonk trigger width. The corrected normal footprint is
currently teacher-side only. Expose this as a NEW negotiated observation
role revision and recollect data before claiming a neural-head geometry fix;
do not silently change the meaning of existing checkpoint weights.

The teacher also now reports the actual started chooser roster after legal
filling, rather than the shorter requested book. Re-running EGYPT8
`bloomerang/flowers` at seed17810000 genuinely started with 6 legal picks
from 3 requested cards, reported all six in order, and passed audit over
726 decisions. Lost at final wave 14/14; no winning label.

Diagnostic held-out EGYPT7 seed1019010000: old V3 and zero-initialized
schema5 warm transfer had identical mean P(plant)=0.530676 and
P(wait)=0.380616 over 180 recorded plant-eligible states. The full audited
BC experiment instead gave 0.363518/0.547624: greedy action selected no plants
and the actual game lost wave 3/21 with 0 sun spent. The deck-only residual
was not responsible (same probabilities). Old V3 actually lost wave 10/21
at both matched seeds while spending 2850 and 2900 sun. The failed first
schema5 attempt remains a held-out diagnostic; its second seed had a RAM
admission error, not a gameplay outcome.

`neural.timing_learning` copies only the learned deck tensors onto the old
V3 tactical weights, then optionally calibrates only first_type/refine_type
with measured legal action-type marginals on audited winning, train-level
observations. Real WAIT stays a valid supervised target; forced-only states
are omitted from type learning, and the anchor retains original type
probabilities. No hardcoded plant action preference at inference.

    python -m neural.timing_learning --base runs/expert-audit.pt --deck runs/expert-deck.pt --episodes runs/schema5-audit/verified-wins.jsonl --audit-summary runs/schema5-audit/summary.json --out runs/expert-timing.pt

Actual short calibration: 3 audited train-level wins, 826 eligible states
(418 WAIT, 133 PLANT, 265 SUN, 10 SHOVEL), 25 forced/nonbattle excluded,
54 updates, mean KL 0.000337. All 12 deck tensors unchanged and only 8
first_type/refine_type tensors differ from the old tactical base. On the
original diagnostic recorded EGYPT7 states, P(plant)=0.545125 and
P(wait)=0.366166 with 164 greedy plant decisions, but this is not gameplay
re-evaluation or proof of winning. Independently reserved development
trials are still needed before checkpoint promotion. No held-out state was
used as a training example.

### Known fixed-height projectile compatibility (bounded teacher evidence)

The simulator already intersects actual projectile and zombie collision
rectangles, including native swept-rectangle dispatch and class-specific
projectile permission. The supplied Peashooter normal launch offset is
y=-32 BU; PeaDefault collision rectangle y=-15 / height30, fixed vertical
velocity/acceleration. Normal dry same-row plant and zombie origins are
212 and 222 BU respectively. Pea interval [165,195] does not intersect
ChickenDefault HitRect y4/height26 => [200,226]. BeachImpDefault y4/height50
=> [176,226] does intersect on dry ground. This does not establish every
projectile's ability to reach every live actor.

Ten live engine integration cases (default and CPP) use a dry Peashooter T1
source, actual resolved damage24/speed300, generated Chicken/BeachImp
actors and full tide target (sea edge between source and target). Chicken
is unaffected in both cases, dry Imp 190→166 HP, full tide Imp remains 190.
A test-only hits_submerged flag bypasses the current sandbox Imp depth gate
and damages the full-tide Imp to166. This confirms current simulator, NOT
exact original Android collision through intermediate water depths. The
existing depthFrac>=.5 straight-shot Imp gate is a compatibility rule,
not a fully native-certified collision derivation. No physics changed.

A conservative teacher-only normal-straight compatibility helper now uses
the resolved Peashooter normal projectile data and publicly revealed base
standing target geometry for dry stage preview. Confirmed blocked cases
reduce effective candidate ranking, including its carry comparison; unknown
geometry is not treated as a miss or a hit guarantee. Water/future landing,
custom trajectories, flying/transforming targets and unsupported class
paths stay unknown. The helper can describe current explicit sandbox Imp
depth-gate behavior only with a supplied depth, which chooser cannot infer
from hidden waves. No hard legality ban or inference-time NN rule. A real
loaded-catalog browser probe resolved the exact current T1 Peashooter
profile and returned blocked for Chicken, compatible for dry BeachImp,
with those exact intervals and zero browser errors.

Schema5 still lacks separate exact projectile/hitbox/height/depth and
per-plant-target compatibility tensors. The teacher adapter does not
silently repurpose its vector or claim that the student has learned these
mechanics. A new negotiated observation revision, live candidate geometry
and verified new-schema data are required to complete that scope.

### Schema6: observed contact relations (separate negotiated checkpoint)

See [CONTACT_GEOMETRY.md](CONTACT_GEOMETRY.md) and
[CONTACT_NATIVE_VTABLE_AUDIT.md](CONTACT_NATIVE_VTABLE_AUDIT.md). The new
geometry channel is conditional observable evidence, not a hit oracle.
Every visible actor has up to 32 geometry/state values and 32 known bits.
Every spatial candidate evaluates all relevant visible actors with up to
32 pairwise contact values and known bits. It retains min/max/mean/known
fraction for every axis over the complete evaluated population; the closest
four pair rows also retain actor identity and exact individual features for
attention. Coverage counts distinguish all actors, evaluated pairs, any-known
pairs and retained edges. No hidden waves or future coordinates. Unknown is
not false, rectangle overlap is not eventual damage or a legal target.

Schema6 has its own contact revision and deckRoleRevision2 (corrected
short-range footprint). Historical schema5 checkpoint and observation encoding
remain unchanged. The V3 contact head adds separate actor/edge attention,
geometry summary and an action-type residual; initialized zero for equal
old input features. Expert grows from 6,192,078 to 6,819,279 parameters
(active upper bound 3,267,663). New roles can differ from old inputs, so
zero initialization does not imply identical old and new deck behavior.
The --freeze-noncontact option permits a schema6 audited BC update with
bytewise check of all noncontact model weights, preventing unrelated drift.

    python neural_runs.py train PACKAGES/LEVELS/COWBOY1.json PACKAGES/LEVELS/EGYPT2.json --behavior teacher --profile t1-no-s --observation-schema 6 --work runs/contact6
    python -m neural.teacher_audit --inputs runs/contact6/teacher.jsonl --observation-schema 6 --profile t1-no-s --split-manifest runs/contact6/neural-split-v1.json --out runs/contact6-audit
    python -m neural.train bc --checkpoint runs/expert-timing.pt --upgrade-observation-schema --profile t1-no-s --episodes runs/contact6-audit/verified-wins.jsonl runs/contact6-audit/observed-losses.jsonl --audit-summary runs/contact6-audit/summary.json --quality audited --freeze-noncontact --out runs/contact6.pt

The collector and both recovery tools require actual reflection and nonempty
stage/entity catalog evidence for schema6. An incomplete reflection restart
previously returned a terminal win with a different source fingerprint; it was
quarantined, not used for learning. A later valid catalog had 70 stages, 291
plants, 934 zombies, 308 grid items; COWBOY1 seed17820000 actually won
10/10, spent5275 sun/lost28, with 169 audited decisions. Across all candidate
rows it evaluated 265,417 actor pairs and kept 51,332 detail edges (any-known
pair does not mean every axis known). 6 actual isolated contact updates used
this win; all noncontact weights byte-identical. EGYPT2 initially failed
technically because the completed schema6 result exceeded the DevTools
return-by-value ceiling. Exact chunked JSON transfer preserves Unicode and
terminal data rather than shortening the gameplay trace.

Runtime evidence fixes in this pass include strict native-unit boundary
queries and class target re-resolution for Chard Guard/Football Mech (including
default bridge ordering), and actual Protector shield grid cell/contact,
Escape Root morph state and normal-radius detonation after its STOP event.
Stock Escape Root T1/T2/T3 radius1/1.3/1.3 and damage900/1800/3600;
no immediate fabricated detonation or shield damage bypass. The native
PAM frame event timing is traced from supplied assets; full Android race
validation and all unsupported override behaviors are not claimed.

The exhaustive installed-class primary-vtable inventory verifies which body
and attack rectangles share base implementations, not all eventual attacks.
For the current adapter the runtime method identity also matters. A real
loaded-catalog probe compared actual engine getters against readonly contact
geometry for six actors (Mummy, Cowboy, Chicken, Football Mech, Beach Imp,
Future Protector): 12/12 exact integer-rectangle comparisons, zero browser
errors. This is not evidence for untraced specialized hitboxes, projectile
flight, or arbitrary target priority.
