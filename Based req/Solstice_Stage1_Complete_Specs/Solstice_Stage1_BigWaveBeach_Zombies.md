# Đặc tả Stage 1 (Zero-Guess) — Toàn bộ Zombie, Thủy Triều TideModule, Thợ Lặn, Ván Lướt, Lưỡi Câu, Mực Trói Cây, Khinh Khí Cầu & Cầu Gai Đêm Big Wave Beach (PvZ2 ECLISE Solstice 1.0.2)

Tài liệu này ghi lại đặc tả kỹ thuật Stage 1 hoàn chỉnh (chưa chỉnh sửa bất kỳ tệp JavaScript nào trong `sandbox/static/`) cho toàn bộ **45 định nghĩa `HomeWorld: "beach"`** trong `ZOMBIETYPES.json` của **PvZ2 ECLISE Solstice 1.0.2** — bao gồm **29 định nghĩa thực chiến `@ZombieProperties`** và **16 bản mẫu `*_template` (`RTID(*@CurrentLevel)`)**, cùng cơ chế **Thủy triều `TideModule` / `BoardRegionTideWater`**, **Đột kích `Low Tide!`**, **Bẫy Cầu Gai Đen `UrchinModule` (`Condition 42 "terrified"` tăng tốc `5.0x`)** của nhánh `BEACH_NIGHT` và **Thùng Bí Ẩn `BEACH20`**, đối chiếu 100% từ mã máy ARM64 `libPVZ2.so`, `libSnowie.so`, header PopAnim (đồng nhất **`30 fps`** trên toàn bộ thế giới) và OBB Solstice 1.0.2.

## 1. Phân loại Đầy đủ 45 Định nghĩa `HomeWorld: "beach"` & Bảng Tổng hợp Thông số Cốt lõi

Khác với Wild West hay Pirate Seas, toàn bộ 13 bộ PopAnim Zombie của Big Wave Beach (kể cả **Coral Cage Zombie** và **Balloon Zombie** ký gửi dưới `HomeWorld: "beach"`) đều chạy đồng nhất ở tốc độ gốc **`30 fps`**, và không có class C++ đặc thù nào của Beach bị tái sử dụng ngầm sang thế giới khác:

* **16 bản mẫu `@CurrentLevel` (`*_template`)**: `beach_template`, `beach_armor1_template`, `beach_armor2_template`, `beach_flag_template`, `beach_fem_template`, `beach_fem_armor1_template`, `beach_fem_armor2_template`, `beach_armor4_template` (mang `TypeName: "beghouled_beach_armor1_template"`, class `ZombiePharaoh`), `beach_gargantuar_template`, `beach_imp_template`, `beach_snorkel_template`, `beach_surfer_template`, `beach_fisherman_template`, `beach_fisherman_land_template`, `beach_octopus_template`, và `modern_balloon_template` (class `ZombieFutureJetpack`).

* **29 định nghĩa Zombie thực chiến `@ZombieProperties`** (chi tiết trong bảng chuẩn hóa dưới đây):

| Alias / TypeName | Engine Class | AnimRigClass | PopAnim (`30 fps`) | HP Thân | Giáp / Cơ chế Đặc thù | Speed | EatDPS | HitRect `(x,y,w,h)` | AttackRect `(x,y,w,h)` | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| `beach` / `beach_fem` (Pompadour & Bikini) | `ZombieBasic` | `ZombieAnimRig_BeachBasic` | `POPANIM_ZOMBIE_ZOMBIE_BEACH_BASIC` / `BASICFEM` | 190 | Không giáp (`WavePointCost=100`, `Weight=1000`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `beach_armor1` / `beach_fem_armor1` | `ZombieBasic` | `ZombieAnimRig_BeachBasic` | `POPANIM_ZOMBIE_ZOMBIE_BEACH_BASIC` / `BASICFEM` | 190 | `ConeDefault`: 370 (`helm`, `droppable`, tổng `560 HP`, `Cost=200`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `beach_armor2` / `beach_fem_armor2` | `ZombieBasic` | `ZombieAnimRig_BeachBasic` | `POPANIM_ZOMBIE_ZOMBIE_BEACH_BASIC` / `BASICFEM` | 190 | `BucketDefault`: 1100 (**`metallic`**, `helm`, `droppable`, xô sò kim loại bị Magnet-shroom hút, tổng `1290 HP`, `Cost=400`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `beach_flag` (Beach Flag Zombie) | `ZombieBasic` | `ZombieAnimRig_BeachFlag` | `POPANIM_ZOMBIE_ZOMBIE_BEACH_FLAG` | 190 | Cờ báo hiệu đợt sóng lớn (`Cost=100`, `Weight=0`) | 0.22 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `beach_imp` (Imp Mermaid) | `ZombieImp` | `ZombieAnimRig_DarkImp` | `POPANIM_ZOMBIE_ZOMBIE_BEACH_IMP_MERMAID` | 190 | `Size="imp"`, xuất hiện hàng loạt trong đột kích `Low Tide!` hoặc do Gargantuar ném (`Cost=100`) | 0.18 | 100 | `(3, 4, 30, 50)` | `(0, 0, 10, 40)` | 
| `beghouled_beach*` & `beghouled_beach_fem*` (6 mục) | `ZombieBasic` | `ZombieAnimRig_BeachBasic` | `POPANIM_ZOMBIE_ZOMBIE_BEACH_BASIC` / `BASICFEM` | 200 | `beghouled_beach` & `armor1` đổi `TypeName` thành `beghoulednt_*` để nhường `"beghouled_beach_armor1"` cho Coral Cage Zombie! | 0.18 | 100 | `(10, 10, 32, 95)` | `(15, 0, 20, 95)` | 
| `beach_armor4` (`TypeName: beghouled_beach_armor1`, Coral Cage) | **`ZombiePharaoh`** | `ZombieAnimRig_Sarcophagus` | `POPANIM_ZOMBIE_ZOMBIE_CUSTOM_PHARAOH_DT` | **3200** | `CoralCageDefault`: **2800** (**`passdamage`**, **KHÔNG `metallic`**!) -> trừ kép cả lồng lẫn thân; vỡ lồng ở `2800` dmg còn **`400 HP`** chạy **`0.25`**; miễn Tangle Kelp kéo chìm (`Cost=800`) | **0.14 -> 0.25** | 100 | `(2, 10, 36, 95)` | `(5, 0, 10, 65)` | 
| `beach_gargantuar` (Deep Sea Gargantuar) | `ZombieGargantuar` | `ZombieAnimRig_Gargantuar` | `POPANIM_ZOMBIE_BEACH_GARGANTUAR` | **3600** | Đập khúc gỗ trôi `999999`, `MaxTideLoweredPercent=0.5`, ném 1 `beach_imp` khi `< 50%` (`< 1800 HP`) & `x > 450` về cột 2 (`Cost=1500`) | 0.18 | 0 (Smash) | `(32, 10, 61, 150)` | `(0, 10, 30, 120)` | 
| `beach_snorkel` (Snorkel Zombie) | `ZombieBeachSnorkel` | `ZombieAnimRig_BeachSnorkel` | `POPANIM_ZOMBIE_ZOMBIE_BEACH_SNORKELER` | **350** | Lặn khi ngập `>= 45%` & chưa gặp cây; chỉ cây trong `TargetByIncludelist` (37 cây) tự ngắm bắn, chỉ đạn `catapult/hits_submerged` hoặc `DamageWhileSubmerged` gây sát thương (`Cost=300`) | 0.18 | 100 | `(5, 10, 20, 90)` | `(5, 0, 10, 80)` | 
| `beach_surfer` / `iz_surfer` (Surfer Zombie) | `ZombieBeachSurfer` | `ZombieAnimRig_BeachSurfer` | `POPANIM_ZOMBIE_ZOMBIE_BEACH_SURFER` | **350** | Lướt sóng `3.0x` (**`0.54` ô/s**); lên bờ vác ván `700 HP` (đạn thường **xuyên giáp ván đánh thẳng `350 HP` thân**, miễn bơ!), đập/chết rơi `GridItemSurfboard` đè chết cây (`Cost=550`) | **0.18 / 0.54** | 100 | `(12, 10, 20, 95)` | `(8, 0, 10, 60)` | 
| `beach_fisherman` / `beach_fisherman_land` | `ZombieBeachFisherman` | `ZombieAnimRig_BeachFisherman` | `POPANIM_ZOMBIE_ZOMBIE_BEACH_FISHERMAN` / `FISHERMAN_LAND` | **560** | Neo tại mép nước (`0.005`), mỗi `3.0s` hất bay cây liền kề (`col-1`) hoặc quăng câu `[col-7 .. col-2]` kéo cây dịch **1 ô sang phải** (`Infi-nut` PF chắn được, cột `0` an toàn khi neo ở cột `8`, `Cost=500`) | 0.18 | 100 | `(-10, 10, 32, 75)` | `(155, 0, 20, 65)` | 
| `beach_fisherman_deadend4` | `ZombieBeachFisherman` | `ZombieAnimRig_BeachFisherman` | `POPANIM_ZOMBIE_ZOMBIE_BEACH_FISHERMAN` | **560** | Bản Endless: **`CanSurrender=false`** (không tự chết cuối màn!), nhận **`1.5x` thời gian `stun`** (`Cost=550`) | 0.18 | 100 | `(-10, 10, 32, 75)` | `(155, 0, 20, 65)` | 
| `beach_octopus` (Octo Zombie) | `ZombieBeachOctopus` | `ZombieAnimRig_Octopus` | `POPANIM_ZOMBIE_ZOMBIE_BEACH_OCTOPUS` | **910** | Ném `SquidDefault` sau `7.5..8.5s` (lặp `12..13s`, hoặc ném ngay khi chạm cây), khóa cây bằng `planttarget_squid` **`400 HP`** (`Hot Potato` `0` sun gỡ được!; nếu bị `Caulipower` thôi miên giữa nhịp vung tay `State 17` vẫn ném nốt 1 con mực `team=2` vào cây đã khóa trước khi quay đầu!, `Cost=800`) | **0.12** | 100 | `(10, 10, 30, 105)` | `(0, 0, 15, 95)` | 
| `modern_balloon` (Balloon Zombie) | **`ZombieFutureJetpack`** | `ZombieAnimRig_ModernBalloon` | `POPANIM_ZOMBIE_ZOMBIE_MODERN_BALLOON` | **360** | Nối sang `ZombieFutureJetpack` (1 thanh máu duy nhất, **không rơi zombie** khi vỡ bóng!); `HitRect` `[y0-145, y0-65]` né đạn thẳng `1 px` & né cả `GiantPeaDefault` `60x60` (`3 px`); `AttackRect` `[y0-120, y0-80]` **bay thẳng qua cây thường, `Blockoli`, khiên `Infi-nut` PF VÀ bay vọt qua đầu Máy Cắt Cỏ (`27 px`) vào nhà thua ngay!** Chỉ bị `Tall-nut` / lá chắn `Holly Barrier` / zombie thôi miên chặn và `Hurrikale` / `Draftodil` thổi lùi (`Cost=300`) | **0.30** | 100 | **`(0, -65, 40, 80)`** | **`(10, -80, 10, 40)`** | 
| `beach_fastswimmer` (Unused Test) | `ZombieBeachFastSwimmer` | `ZombieAnimRig_Tutorial` | `POPANIM_ZOMBIE_ZOMBIE_TUTORIAL` | 270 | Bơi dưới nước nhân `SwimSpeedMultiplier = 5.0` (**`0.90` ô/s**), chỉ là zombie test không xuất hiện trong 78 màn Beach | 0.18 / 0.90 | 100 | `(10, 10, 32, 95)` | `(15, 0, 20, 95)` | 
| `zombossmech_beach` (+ `beach2`, `modern_beach`, `rift` — 4 mục) | `ZombieZombossMech_Beach` | `ZombieAnimRig_ZombossMech_Beach` | `POPANIM_ZOMBIE_ZOMBIE_BEACH_ZOMBOSS` | 10k / 14k / 18k (`modern`: 7k / 8k / 10k) | Lặn đè cây, quạt hút `4.0s` (ngắt bằng `100` PF dmg hoặc trồng **`Tangle Kelp` trước miệng làm choáng `4.0s`**!), phóng `5/6/6` cá mập máy | 0.10 | 0 | `(30, 10, 115, 340)` | `GridExtents=(3, 2)` | 

## 2. Đặc tả Trạng thái, Động học & PopAnim Theo Chuẩn `GEMINI_WEB_PROMPT.md`

### 2.1. Nhóm Pompadour & Bikini Cơ Bản (`beach`, `beach_fem`), Xô Sò Từ Tính (`armor2`), Cờ (`beach_flag`), Imp Tiên Cá (`beach_imp`) & Deep Sea Gargantuar (`beach_gargantuar`)

```
ZOMBIE beach / beach_armor1 / beach_armor2 / beach_fem / beach_fem_armor1 / beach_fem_armor2   class ZombieBasic   rig ZombieAnimRig_BeachBasic   PopAnim POPANIM_ZOMBIE_ZOMBIE_BEACH_BASIC & BASICFEM (30 fps)   [ZOMBIETYPES.json]
Numbers: HP=190, Speed=0.18 (Variance=0.05), EatDPS=100, ArtCenter=(100, 130), HitRect=(9, 10, 26, 95), AttackRect=(5, 0, 10, 65), WavePointCost=100/200/400   [ZOMBIEPROPERTIES.json ZombieBeach*]
Armors:
  - `armor1`: `ConeDefault` (370 HP, flags=`["damageable", "droppable", "helm"]`, ngưỡng nứt `[0.67, 0.33]`, tổng `560 HP`).
  - `armor2`: `BucketDefault` (1100 HP, flags=`["metallic", "damageable", "droppable", "helm"]`, tổng `1290 HP`) -> Magnet-shroom hút bình thường.
  - Khi lội vào vùng `BoardRegionTideWater` sâu quá `DefaultTideMaxHeightPct = 0.40`, `ZombieAnimRig` tự động cắt thân dưới mặt nước, bật hiệu ứng sóng gợn quanh eo và đổi hoạt ảnh sang dáng lội nước mà không thay đổi tốc độ gốc `0.18` ô/s.

Clips (30 fps, 468 frames — giống hệt giữa `BASIC` và `BASICFEM`):
  - `idle`: frames 0-62 (63f, 2.100 s), loops
  - `walk`: frames 63-152 (90f, 3.000 s), loops
  - `eat`: frames 153-411 (259f, 8.633 s), loops, EatDPS=100
  - `die`: frames 412-466 (55f, 1.833 s), plays once; `particles`: frame 467
DIFFERENCES / UNKNOWN: none


```

```
ZOMBIE beach_flag / beach_imp / beghouled_beach* / beach_gargantuar   [ZOMBIETYPES.json]
  - `beach_flag` (`ZombieAnimRig_BeachFlag`, `POPANIM_ZOMBIE_ZOMBIE_BEACH_FLAG`, 30 fps, 297f): HP=190, Speed=0.22, EatDPS=100, HitRect=(9, 10, 26, 95), AttackRect=(5, 0, 10, 65). Clips: `idle` 0-59 (60f), `walk` 60-119 (60f), `eat` 120-242 (123f), `die` 243-295 (53f), `particles` 296.
  - `beach_imp` (Imp Mermaid Zombie, `ZombieImp`, `ZombieAnimRig_DarkImp`, `POPANIM_ZOMBIE_ZOMBIE_BEACH_IMP_MERMAID`, 30 fps, 316f): HP=190, Speed=0.18, EatDPS=100, ArtCenter=(96, 130), HitRect=(3, 4, 30, 50), AttackRect=(0, 0, 10, 40), WavePointCost=100. Clips: `idle` 0-59 (60f), `walk` 60-119 (60f), `eat` 120-247 (128f), `die` 248-283 (36f, 1.200 s), `particles` 284, `land` 285-314 (30f, 1.000 s), `fly` 315 (1f).
  - 6 biến thể Beghouled (`beghouled_beach` -> `TypeName: "beghoulednt_beach"`, `beghouled_beach_armor1` -> `TypeName: "beghoulednt_beach_armor1"`, `beghouled_beach_armor2`, `beghouled_beach_fem`, `beghouled_beach_fem_armor1`, `beghouled_beach_fem_armor2`): HP=200 (+ None / `ConeDefault` 370 / `BucketDefault` 1100), Speed=0.18, EatDPS=100, HitRect=(10, 10, 32, 95), AttackRect=(15, 0, 20, 95). Việc đổi tên `beghoulednt_beach_armor1` nhằm nhường định danh cứng `"beghouled_beach_armor1"` cho **Coral Cage Zombie (`beach_armor4`)**.
  - `beach_gargantuar` (Deep Sea Gargantuar, `ZombieGargantuar`, `POPANIM_ZOMBIE_BEACH_GARGANTUAR`, 30 fps, 349f): **HP=3600**, **Speed=0.18**, `MaxTideLoweredPercent=0.5`, SmashDamage=999999, HitRect=(32, 10, 61, 150), AttackRect=(0, 10, 30, 120), ném 1 `"beach_imp"` khi `< 50%` (`< 1800 HP`) & `x > 450.0f` về `ImpTargetColumn = 2` (`x = 360.0f`, `ImpFlightTime = 1.5s`, `ImpApex = 250 px`, `ImpSpawnOffset = (-100, 0, 115)`), WavePointCost=1500. Clips (30 fps): `idle` 0-60 (61f), `walk` 61-131 (71f, 2.367 s), `eat` 132-169 (38f) -> `smash_left` 170-222 (53f; **`f0` (`1.267s`, global `170`) `"smash_left"`**), `fire` 223-251 (29f) -> `cannon_fire` 252-268 (17f; **`f0` (`0.967s`, global `252`) `"cannon_fire"`**), `die` 269-347 (79f, 2.633 s), `particles` 348.
DIFFERENCES / UNKNOWN: none


```

### 2.2. Coral Cage Zombie (`beach_armor4` / `TypeName: "beghouled_beach_armor1"`) — Bẫy Trừ Máu Kép `passdamage` (`3200 HP` Thực, KHÔNG Phải `6000 HP`!), Phi Từ Tính & Kháng Tangle Kelp Kéo Chìm

```
ZOMBIE beach_armor4 (TypeName: "beghouled_beach_armor1")   class ZombiePharaoh   rig ZombieAnimRig_Sarcophagus   PopAnim POPANIM_ZOMBIE_ZOMBIE_CUSTOM_PHARAOH_DT (30 fps)   [ZombiePharaoh.cpp @ 0xb1e4c8..0xb1f5cc]
Numbers: Hitpoints=3200, Armor CoralCageDefault=2800 (passdamage!), Speed=0.14 (trong lồng) -> RunSpeed=0.25 (sau khi vỡ lồng), EatDPS=100, ArtCenter=(90, 125), HitRect=(2, 10, 36, 95), AttackRect=(5, 0, 10, 65), WavePointCost=800   [ZOMBIEPROPERTIES.json ZombieBeachCageDefault]
ConditionImmunities: chill x0.75, freeze x0.75, stalled x0.50, butter x0.50 (giảm thời lượng khống chế)

3 Cơ chế Nhị phân Phản Trực Giác Bắt Buộc Phải Mô Phỏng Đúng:
  1. **Thủ thuật trừ máu kép `"passdamage"` (`Zombie::vfunc_35 @ 0xc44100` & chú thích `"############## THIS IS FOR CHERRY BOMB": 0`)**:
     - `CoralCageDefault` thuộc `ArmorType: "Sarcophagus"`, `BaseHealth = 2800.0`, gắn cờ **`ArmorFlags = ["passdamage", "damageable", "body"]`**.
     - Trong pipeline sát thương `Zombie::vfunc_35 @ 0xc44100`, giáp mang cờ `"passdamage"` (`bit 3 = 8`) vẫn tự trừ máu giáp nhưng **KHÔNG trừ phần sát thương đã hấp thụ khỏi `DamageInfo.damage`**! Do đó, mỗi `1` điểm sát thương thường đánh vào Coral Cage Zombie sẽ **trừ đồng thời `1 HP` vào lồng `2800 HP` VÀ `1 HP` vào thân `3200 HP`**!
     - Đúng tại mốc tích lũy **`2800` sát thương**, lồng san hô vỡ tan (`ZombiePharaoh::vfunc_187 @ 0xb1f040 -> State 16 ZS_Pharaoh_BustingOut`, chạy clip `break_power` trong `2.000s` rồi tăng tốc từ `0.14` lên **`RunSpeed = 0.25`**), lúc này máu thân của ả chỉ còn đúng **`3200 - 2800 = 400 HP`**!
     - **Tổng máu thực chống đạn thường là `3200 HP` (`2800` trong lồng + `400` sau khi bung lồng), TUYỆT ĐỐI KHÔNG PHẢI `3200 + 2800 = 6000 HP`**!
     - Lý do thiết kế của Solstice: sát thương Độc xuyên giáp (`Shadow-shroom`, `Goo Peashooter`) bỏ qua `m_armors` đánh thẳng vào `Hitpoints`; nhờ đặt `Hitpoints = 3200` kết hợp `passdamage`, Độc buộc phải rút đủ `3200 HP` thay vì giết tắt `400 HP` thân xuyên qua chiếc lồng `2800 HP`, và một quả `Cherry Bomb` (`1800` dmg) cũng không thể thổi bay tức thì zombie này (còn `1000 HP` lồng / `1400 HP` thân).
  2. **Lồng sắt phi từ tính**: Dù Almanac viết *"toughened metal cage"* và âm va chạm phát `"Play_Zomb_WildWest_Poncho_Impact_Metal"`, `CoralCageDefault` **KHÔNG có cờ `"metallic"`** -> **Magnet-shroom hoàn toàn không thể hút lồng**!
  3. **Miễn nhiễm Tangle Kelp kéo chìm tức tử (`PlantTangleKelp::sub_df0ad0 @ 0xdf0ad0`)**:
     - Trong `PLANTPROPERTIES.json` (`TangleKelpDefault`), `"beach_armor4"` nằm trực tiếp trong **`ZombieDrownExcludeList`** (cùng Zomboss, Piano, Bull, Cannon)! Khi bị `Tangle Kelp` quấn dưới nước, `sub_df0ad0` trả về `1` nên Tangle Kelp **không thể kéo chìm giết ngay** mà chỉ chuyển nhánh `sub_df1760` gây sát thương nổ `Damage = 1800` (hoặc `SlapDamage = 200` khi kéo bằng xúc tu Plant Food), để lại Coral Cage Zombie còn sống với `1000 HP` lồng / `1400 HP` thân!

Clips (30 fps, 622 frames):
  - Khi còn lồng (`Speed = 0.14`): `walk` 0-115 (116f, 3.867 s), `idle` 116-205 (90f, 3.000 s), `eat` 206-323 (118f, 3.933 s)
  - Bung vỡ lồng (`State 16`): `break_power` 324-383 (60f, 2.000 s, đứng yên rũ mảnh lồng)
  - Sau khi vỡ lồng (`RunSpeed = 0.25`): `idle_norm` 384-446 (63f, 2.100 s), `walk_norm` 447-511 (65f, 2.167 s), `eat_norm` 512-565 (54f, 1.800 s), `die` 566-620 (55f, 1.833 s), `particles` 621
DIFFERENCES: Khác Pharaoh Ai Cập truyền thống, `CoralCageDefault` bật `passdamage` nên tổng máu thực là `3200` thay vì `6000`, và nằm trong `ZombieDrownExcludeList` của Tangle Kelp.
UNKNOWN: none


```

### 2.3. Snorkel Zombie (`beach_snorkel`) — Máy Trạng Thái Lặn/Nổi & Bộ Lọc 3 Tầng Của Solstice 1.0.2 (`TargetByIncludelist` vs `0x1400000` vs `DamageWhileSubmerged`)

```
ZOMBIE beach_snorkel   class ZombieBeachSnorkel   rig ZombieAnimRig_BeachSnorkel   PopAnim POPANIM_ZOMBIE_ZOMBIE_BEACH_SNORKELER (30 fps)   [ZombieBeachSnorkel.cpp @ 0xacd198..0xacebb0]
Numbers: HP=350, Speed=0.18 (Variance=0.05), EatDPS=100, MaxTideLoweredPercent=0.45, ArtCenter=(90, 125), HitRect=(5, 10, 20, 90), AttackRect=(5, 0, 10, 80), WavePointCost=300   [ZOMBIEPROPERTIES.json ZombieBeachSnorkel]

Máy Trạng Thái Lặn / Nổi & Bộ Lọc Tương Tác Độc Quyền Solstice (`libPVZ2.so`):
  1. **Điều kiện Lặn (`u8_448 = 1`) và Nổi (`u8_448 = 0`) (`vfunc_124 @ 0xacdb90`, `sub_c4f7a0 @ 0xc4f7a0`, `vfunc_208 @ 0xace41c`)**:
     - Khi đang ở vùng nước có độ sụt mực nước vượt ngưỡng `MaxTideLoweredPercent = 0.45` (`sub_c4f7a0(this) == 1`) và **chưa chạm mục tiêu cắn** (`vfunc_108() == 0`), Snorkel vào **State 16 (`ZS_SNORKEL_Submerge`)**: đặt `u8_448 = 1` và hạ độ cao hiển thị rig xuống `-33.0 px` (`sub_acd9c4 @ 0xacda04`).
     - Ngay khi `AttackRect` chạm vào bất kỳ cây hoặc `Lily Pad` nào (`vfunc_108() != 0`), hoặc khi bước lên bãi cát khô (`sub_c4f7a0(this) == 0`), nó vào **State 17 (`ZS_SNORKEL_Emerge`)**: xóa `u8_448 = 0` ngay lập tức, chuyển tiếp nổi lên trong **`0.5s`** (`0xace490`) rồi sang `State 2` (`eat`). **Trong suốt thời gian ngoi lên ăn cây, `u8_448 == 0` nên mọi loại đạn thẳng (`Peashooter`, v.v.) đều bắn trúng 100%!** Ăn xong cây mà vẫn còn dưới nước thì lập tức lặn xuống lại (`State 16`).
  2. **Tầng 1 — Bộ lọc Cây Tự Ngắm Bắn khi đang lặn (`vfunc_93 @ 0xace7b0`)**:
     - Khi `u8_448 == 1`, `vfunc_93` bỏ qua logic ngắm mặc định và chỉ trả về `true` nếu cây nằm trong **`TargetByIncludelist` (37 cây)**:
       `["chardguard", "custom_chardguard", "sweetpotato", "armamint", "stickybombrice", "akee", "applemortar", "electricpeashooter", "electriccurrant", "electricblueberry", "caulipower", "witchhazel", "strawburst", "jackolantern", "banana", "hollyknight", "missiletoe", "squash", "custom_squash", "tanglekelp", "grimrose", "ghostpepper", "guacodile", "custom_guacodile", "jalapeno", "cherry_bomb", "grapeshot", "bombegranate", "lavaguava", "hotdate", "iceburg", "custom_iceburg", "stallia", "custom_stallia", "thymewarp", "bombardmint"]`.
     - **Hệ quả cực kỳ quan trọng của Solstice**: Các cây ném cầu vồng kinh điển như **`cabbagepult`, `kernelpult`, `melonpult`, `wintermelon`, `pepperpult`, `sporeshroom`, `dusklobber`, `slingpea` KHÔNG nằm trong `TargetByIncludelist`** -> nếu dưới làn nước chỉ có mình Snorkel đang lặn, các cây pult này **SẼ KHÔNG KHÓA MỤC TIÊU VÀ KHÔNG BẮN**! Ngược lại, **`akee`, `applemortar`, `stickybombrice`, `electricpeashooter`** lại chủ động khóa mục tiêu và bắn Snorkel đang lặn!
  3. **Tầng 2 & 3 — Bộ lọc Va Chạm Đạn (`vfunc_43 @ 0xace9b8`) & Nhận Sát Thương (`vfunc_35 @ 0xace58c` -> `sub_ace620 @ 0xace620`)**:
     - Trong vanilla PvZ2, mọi viên đạn bay theo quỹ đạo parabol (`az != 0` trong `sub_ca2844`) đều chạm được Snorkel. Trong **Solstice 1.0.2**, `vfunc_43 @ 0xace9b8` kiểm tra nếu viên đạn xuất phát từ `Plant` (`sub_7eb048 != 0`) thì **bỏ qua `sub_ca2844`** và bắt buộc xét hàm **`sub_ace620(this, plant, damageFlags)`**!
     - `sub_ace620` cho phép gây va chạm / sát thương lên Snorkel đang lặn khi và chỉ khi thỏa **1 trong 3 điều kiện**:
       - **(a) Mặt nạ cờ sát thương `(damageFlags & 0x1400000) != 0`**: gồm chính xác **bit 22 (`0x400000 = "catapult"`)** HOẶC **bit 24 (`0x1000000 = "hits_submerged"`)**! Nhờ bit `"catapult"`, đạn của `akee`, `applemortar`, `stickybombrice` bắn trực tiếp đều trúng; và nếu `melonpult / wintermelon / cabbagepult / dusklobber` đang ném vào một zombie khác nổi trên mặt nước mà viên đạn/vùng nổ lan mang cờ `"catapult"` chạm trúng Snorkel đang lặn gần đó thì **vẫn gây sát thương đầy đủ**! Ngược lại, đạn `Bowling Bulb` chỉ mang `["lobbed", "shooter"]` (**không có `"catapult"`**) nên lăn xuyên qua đầu Snorkel đang lặn mà không chạm!
       - **(b) Đòn đánh thường của cây thuộc `DamageWhileSubmerged` (35 cây)**: bao phủ các cây không bắn đạn `"catapult"` như `electricpeashooter`, `electriccurrant`, `electricblueberry`, `caulipower`, `witchhazel`, `snapdragon`, `coldsnapdragon`, `phatbeet`, `strawburst`, `jackolantern`, `banana`, `hollyknight`, `missiletoe`, `nightshade`, `potatomine*`, `primalpotatomine*`, `squash*`, `tanglekelp`, `grimrose`, `ghostpepper`, `guacodile*`, `chardguard*`, `jalapeno`, `cherry_bomb`, `grapeshot`, `bombegranate`, `lavaguava`, `armamint`, `bombardmint`. (Lưu ý: `snapdragon`, `coldsnapdragon`, `phatbeet` nằm trong `DamageWhileSubmerged` nhưng **không** nằm trong `TargetByIncludelist` -> chỉ phun/đập trúng Snorkel đang lặn khi đã có mục tiêu khác kích hoạt đòn đánh!).
       - **(c) Đòn Plant Food mang bit 12 (`0x1000 = "plantfood_effect"`) của cây thuộc `DamageWhileSubmergedPlantfoodOnly` (52 cây)**: bổ sung thêm `firepeashooter`, `spikeweed`, `spikerock`, `laser_bean`, `dandelion`, `bowlingbulb`, `lightningreed`, `parsnip`, `coconutcannon`, `shrinkingviolet`, `hotdate`, `iceburg*`, `stunion`, `springbean`, `stallia*`, cùng toàn bộ họ pult khi bật Plant Food!

Clips (30 fps, 403 frames):
  - `idle`: frames 0-70 (71f, 2.367 s), loops
  - `walk`: frames 71-129 (59f, 1.967 s), loops
  - `eat`: frames 130-333 (204f, 6.800 s), loops, EatDPS=100
  - `die`: frames 334-401 (68f, 2.267 s), plays once; `particles`: frame 402
DIFFERENCES: Khác hoàn toàn vanilla ở chỗ họ pult thông thường (`cabbage/kernel/melon/wintermelon/dusk`) bị gỡ khỏi `TargetByIncludelist` (không tự bắn Snorkel đang lặn), trong khi `Electric Peashooter`, `A.K.E.E.`, `Apple Mortar`, `Stickybomb Rice` tự bắn và gây sát thương trực tiếp.
UNKNOWN: none


```

### 2.4. Surfer Zombie (`beach_surfer`, `iz_surfer`) & Chướng Ngại Ván Lướt (`GridItemSurfboard`) — Đạn Thường Xuyên Giáp Ván Trên Cạn, Miễn Bơ & Quy Tắc Cắm Ván Đè Chết Cây

```
ZOMBIE beach_surfer / iz_surfer   class ZombieBeachSurfer   rig ZombieAnimRig_BeachSurfer   PopAnim POPANIM_ZOMBIE_ZOMBIE_BEACH_SURFER (30 fps)   [ZombieBeachSurfer.cpp @ 0xacfd4c..0xad3a78]
Numbers: HP=350, Speed=0.18 (Variance=0.05; `iz_surfer`: Variance=0, CanSurrender=true), SurfSpeedMultiplier=3.0 (lướt sóng 0.54 ô/s!), EatDPS=100, ArtCenter=(90, 125), HitRect=(12, 10, 20, 95), AttackRect=(8, 0, 10, 60), SurfboardAttackRectOffsetX=0, BreaksSurfboard=[], BlocksSurfboard=[], WavePointCost=550   [ZOMBIEPROPERTIES.json ZombieBeachSurfer / ZombieIZSurfer]
Armors: SurfboardSurfingDefault (1 HP, flags=["invincible", "passdamage"]) + SurfboardDefault (700 HP, flags=["damageable"], 5 mức hư hại [0.8, 0.6, 0.4, 0.2])

5 Quy Luật Nhị Phân Quyết Định Hành Vi Surfer Zombie (`libPVZ2.so`):
  1. **Giai đoạn Lướt Sóng trên nước (`State 16 ZS_Surfer_Surfing`, `vfunc_49 @ 0xad0874` & `vfunc_205 @ 0xad3098`)**:
     - Nếu sinh ra trên vùng nước (`sub_aade34 == 1`), Surfer lập tức vào `State 16`, chạy clip `surf_idle` với vận tốc `Speed * SurfSpeedMultiplier = 0.18 * 3.0 = 0.54` ô/s (`34.56 px/s`).
     - Trong `State 16`, `vfunc_16 @ 0xad1620` và `vfunc_18 @ 0xad3240` tắt trạng thái lội nước thường; nếu chết ngay khi đang lướt trên nước (`State 16`), `vfunc_115 @ 0xad1078` thoát sớm (`return`) và chạy `surf_die` — **ván chìm theo sóng, KHÔNG BAO GIỜ cắm thành GridItem dưới nước**!
     - Ngay khi chạm tới ranh giới cát khô (`sub_aade34 == 0`) HOẶC chạm phải một cây nổi trên mặt nước (`vfunc_108() != 0` mang class `Plant` như `Lily Pad`, `Tangle Kelp`, `Guacodile`), Surfer chuyển sang **State 18 (`ZS_Surfer_SurfingToWalking`)**, chạy clip `surf_transition` (`745-829`, `85f = 2.833s`) nhấc ván lên đầu rồi đi bộ ở tốc độ `0.18` ô/s (`walk_board`).
  2. **Bí mật động cơ ít ai ngờ: Đạn bắn vào Surfer đang vác ván trên cạn XUYÊN QUA `700 HP` giáp ván, đánh thẳng vào `350 HP` thân (`vfunc_114 @ 0xad11b8` & `vfunc_188 @ 0xad12ac`)**:
     - Dù Surfer mang sẵn `SurfboardDefault` (`700 HP`, `"damageable"`), hàm lọc sát thương `ZombieBeachSurfer::vfunc_114 @ 0xad11b8` ghi đè **`sret->damageFlags |= 4` (cờ bỏ qua giáp `IGNORE_ARMOR`)** cho mọi đòn đánh thông thường (trừ nguồn sát thương đặc biệt bật bit 6 tại `DamageInfo + 0x12`)!
     - Vì thế, trên cạn bạn chỉ cần gây đúng **`350` sát thương** là giết được Surfer, còn chiếc ván trên tay hắn vẫn giữ nguyên **`700 HP`** để truyền sang vật cản **`GridItemSurfboard`** (`*(float*)(gridItem + 0x118) = remainingBoardHP` trong `sub_ad0bf8 @ 0xad0dc8`) khi rơi xuống đất!
  3. **Miễn nhiễm hoàn toàn với Bơ (`Condition 3 "butter"`) khi đang vác ván trên cạn (`vfunc_71 @ 0xad2b94`)**:
     - Khi không ở `State 16` (đang trên cạn) và vẫn còn giữ `"Surfboard"`, mỗi lần bị dính `Condition 3 ("butter")` của `Kernel-pult`, `vfunc_71 @ 0xad2b94` lập tức gọi `sub_c420d0(this, 3)` **xóa sạch bơ ngay trong cùng frame** (hạt bơ văng trúng tấm ván che trên đầu thay vì dính vào mặt zombie!). Sau khi đã mất ván thì mới bị dính bơ bình thường.
  4. **Bổ ván nghiền nát cây (`State 17 ZS_Surfer_SlamBoard`, `vfunc_124 @ 0xad2c88` & `vfunc_170 @ 0xad3604`)**:
     - Khi đang vác ván mà `AttackRect` chạm mục tiêu (`vfunc_108() != 0`), Surfer vào `State 17`, chạy clip `slam` (`63-123`, `61f = 2.033s`).
     - Đúng tại **`slam` `f29` (`0.967s`, global frame `92`) `"use_action"`**, `sub_ad0bf8(this, 0, boardHP)` tháo cả 2 giáp ván và gọi `sub_ad1690` cắm **`surfboard` (`GridItemSurfboard`, `700 HP`, 5 mức nứt, `CanBeEatenByGravebuster = true`, `CanBeMowed = true`)** xuống đúng ô của cây mục tiêu! Vì cả `BreaksSurfboard` và `BlocksSurfboard` trong Solstice đều để rỗng `[]`, cú bổ ván **đè chết tức khắc mọi cây trên ô đó**! Sau khi bổ xong, Surfer tay không đi bộ tiếp (`walk`) và cắn ván/cây ở `EatDPS = 100`.
  5. **Rơi ván khi bị giết trên cạn & 3 cách khắc chế KHÔNG rơi ván (`vfunc_115 @ 0xad1078` & `sub_ad1690 @ 0xad1690`)**:
     - Nếu Surfer bị bắn hết `350 HP` khi đang vác ván trên cạn (kể cả đang giơ ván chuẩn bị bổ mà chưa tới `f29`), `vfunc_115` vẫn gọi `sub_ad0bf8(this, 1, boardHP)` làm ván lao xuống ô **`max(0, col - 1)`** (hoặc ô cây đang đối diện), đè chết cây đứng ở ô đó!
     - **3 ngoại lệ trong mã máy giúp tiêu diệt Surfer mà KHÔNG sinh `GridItemSurfboard`**:
       1. Giết khi hắn còn đang lướt trên nước (`State 16`).
       2. Giết bằng sát thương **Hóa Tro / Giật Điện (`ash_death` / `lightning`)** làm zombie bỏ qua trạng thái rụng đầu chuẩn (`vfunc_115`).
       3. Thu nhỏ hắn bằng **`Shrinking Violet` (`Condition 44 "shrunken"`)**: đầu hàm `sub_ad1690 @ 0xad16b8` kiểm tra `sub_c3e44c(this, 44)` — nếu Surfer đã bị thu nhỏ, hàm trả về `0` ngay lập tức, chiếc ván tí hon biến mất hoàn toàn không đè cây và không tạo GridItem! (Ngoài ra nếu Surfer bị **thôi miên `Condition 23`**, nhánh `sub_c3e44c(this, 23)` trong `sub_ad1690 @ 0xad16dc` chỉ đập sát thương lên zombie địch đang chặn mặt chứ không cắm cọc ván cản đường bạn!).

Clips (30 fps, 881 frames):
  - `surf_idle`: 674-744 (71f, 2.367 s, loops) -> `surf_transition`: 745-829 (85f, 2.833 s) | `surf_die`: 830-880 (51f, 1.700 s)
  - Khi vác ván: `idle` 0-62 (63f, 2.100 s) | `walk_board` 124-213 (90f, 3.000 s) | `slam` 63-123 (61f, 2.033 s; **`f29` (`0.967s`, global `92`) `"use_action"`**) | `die_board` 618-672 (55f, 1.833 s)
  - Tay không sau khi mất ván: `walk` 528-617 (90f, 3.000 s) | `eat` 214-472 (259f, 8.633 s) | `die` 473-527 (55f, 1.833 s) | `particles` 673
DIFFERENCES / UNKNOWN: none


```

### 2.5. Fisherman Zombie (`beach_fisherman`, `beach_fisherman_land`, `beach_fisherman_deadend4`) & Lưỡi Câu `FishHookProjectile` — Toán Học Cột `[col-7 .. col-2]`, Hất Bay Cây Cận Chiến & Khiên Chắn Infi-nut

```
ZOMBIE beach_fisherman / beach_fisherman_land / beach_fisherman_deadend4   class ZombieBeachFisherman   rig ZombieAnimRig_BeachFisherman   PopAnim POPANIM_ZOMBIE_ZOMBIE_BEACH_FISHERMAN (605f) & FISHERMAN_LAND (551f) (30 fps)   [ZombieBeachFisherman.cpp @ 0xac6240..0xacb314]
Numbers: HP=560, Speed=0.18, MaxTideLoweredPercent=0.005, CanBeFlicked=false, CanBePlantTossedStrong=false, CanBePlantTossedWeak=false, SkipHeadDropState=true, DelayBetweenCasting=3.0s, DelayBeforeReeling=0.6s, CastTimePerGridSquare=0.1s, ReelTimePerGridSquare=0.1s, CastingAreaMinRange=2, CastingAreaMaxRange=7, CastingAreaHeight=1, AllowedLowPlants=[], HitRect=(-10, 10, 32, 75), AttackRect=(155, 0, 20, 65), WavePointCost=500 (`deadend4`: Cost=550, CanSurrender=false, Stun x1.5!)   [ZOMBIEPROPERTIES.json]

Máy Trạng Thái & Toán Học Quăng Câu / Hất Cây (`libPVZ2.so` & `FishHookProjectile.cpp @ 0xd51d14..0xd540cc`):
  1. **Neo Cố Định Tại Mép Nước & Cờ Tự Sát Cuối Màn (`MaxTideLoweredPercent = 0.005`)**:
     - Do `MaxTideLoweredPercent = 0.005` (chỉ cần chạm nhẹ mép nước cột 8), Fisherman dừng hẳn lại nổi phao tại chỗ, không lội vào bờ (`beach_fisherman_land` dùng bộ PopAnim ngồi phao trên cạn `551f` cho các màn không nước / đặt trực tiếp trên đất).
     - `beach_fisherman` và `beach_fisherman_land` bật `CanSurrender = true` (khi là những zombie cuối cùng còn sót lại trên sân mà không thể tiến vào nhà, chúng tự nổ phao chết để kết thúc màn). Riêng **`beach_fisherman_deadend4`** tắt **`CanSurrender = false`** để ép người chơi phải có hỏa lực bắn hạ tận cột cuối, bù lại chịu **`1.5x` thời gian choáng `stun`**.
     - Fisherman bị thôi miên (`sub_c419d4(this) == 1` trong `sub_ac8dd8 @ 0xac8df8` và `sub_ac8edc @ 0xac8efc`) **luôn trả về `0` — tắt hoàn toàn cả quăng câu lẫn hất cây**.
  2. **Đòn 1 — Hất văng cây liền kề ở `col_fish - 1` ra khỏi bản đồ (`State 21 Toss`, `sub_ac8edc @ 0xac8edc` & `sub_acab70 @ 0xacab70`)**:
     - Cứ mỗi `DelayBetweenCasting = 3.0s` ở trạng thái nghỉ, Fisherman kiểm tra ô ngay sát trước mặt `(col_fish - 1, row_fish)` trước tiên (`CastingAreaMinRange = 2` không cho quăng dây câu ở cự ly 1 ô).
     - Nếu có cây hợp lệ ở `col_fish - 1`, hắn vào **State 21 (`toss`, `73f = 2.433s`)** và đúng tại **`toss` `f33` (`1.100s`) `"use_action"`** giật cần hất bổng cây đó bay thẳng ra ngoài mép phải bàn cờ (tiêu diệt tức thì!).
  3. **Đòn 2 — Quăng lưỡi câu tầm xa trên dải cột `[col_fish - 7 .. col_fish - 2]` (`State 18 -> 19 -> 20`, `sub_ac8dd8 @ 0xac8dd8`)**:
     - Nếu ô `col_fish - 1` trống, hắn quét tìm cây trên cùng hàng trong đoạn **`[col_fish - CastingAreaMaxRange, col_fish - CastingAreaMinRange]` = `[col_fish - 7, col_fish - 2]`**:
       - **Hệ quả vị trí vàng**: Khi Fisherman neo ở cột ngoài cùng bên phải **`GridX = 8`**, tầm câu chỉ vươn tới **`GridX = 1 .. 6`**, nghĩa là **cây ở `GridX = 0` (cột sát máy cắt cỏ) HOÀN TOÀN BẤT KHẢ XÂM PHẠM**! Chỉ khi Fisherman được đặt/trôi vào `GridX <= 7` thì cột `0` mới nằm trong tầm móc!
       - Bộ lọc mục tiêu `sub_aca150 @ 0xaca150`: bỏ qua cây chìm/thấp (`plant->vfunc_45() == 1` như `Spikeweed`, `Spikerock`, củ `Potato Mine` chưa trồi vì `AllowedLowPlants = []`), cây đang bay/đang hành động bất khả xâm phạm, hoặc cây không thuộc đất/Lily Pad hợp lệ.
     - Tại **`cast` `f33` (`1.100s`) `"use_action"`**, hắn bắn đạn **`FishHookDefault`** (`FishHookProjectile`, vận tốc `500 px/s`, `BaseDamage = 5`, `CollisionFlags = ["griditems", "normal_plants", "tall_plants"]`).
     - **Khắc chế bằng khiên từ trường `Infi-nut`**: Vì `FishHookDefault` bật cờ va chạm `"griditems"`, khiên Plant Food **`HoloShieldDefault` (`20,000 HP`)** của `Infi-nut` chặn đứng lưỡi câu ngay tại vạch khiên (`FishHookProjectile::vfunc_35 @ 0xd52e70` chỉ trừ `5 HP` vào khiên rồi thu dây rỗng về!).
     - Khi móc trúng cây đầu tiên bên phải nhất của dải quét, sau `DelayBeforeReeling = 0.6s` (`cast_loop`), State 20 (`reel`) gọi `sub_aca39c @ 0xaca39c` **kéo cây trượt sang phải 1 ô (`col + 1`)** trong `ReelTimePerGridSquare = 0.1s` (nếu có nhiều cây trồng chồng trên cùng ô như `Vine` / cây trên `Lily Pad`, kéo cây lớp ưu tiên ngoài/trên trước; nếu kéo cây cạn rơi xuống ô nước không có `Lily Pad`, cây **chết đuối ngay lập tức** với hiệu ứng `POPANIM_EFFECTS_PLANT_DROWNING`! Nếu ô `col + 1` đã kín chỗ không thể đặt, cây bị lôi trượt tiếp sang ô trống kế tiếp về phía Fisherman hoặc rơi khỏi mép nước).

Clips (30 fps):
  - `FISHERMAN` (605f, dưới nước): `intro` 0-48 (49f; `f2` `"hit_ground"`), `idle` 49-111 (63f), `cast` 112-149 (38f; **`f33` (`1.100s`, global `145`) `"use_action"`**), `cast_loop` 150 (1f), `reel` 151-194 (44f), `toss` 195-267 (73f; **`f33` (`1.100s`, global `228`) `"use_action"`**), `die` 268-369 (102f), `die2` 370-603 (234f), `particles` 604.
  - `FISHERMAN_LAND` (551f, trên cạn): `intro` 0-92 (93f; `f2` `"hit_ground"`), `idle` 93-155 (63f), `cast` 156-193 (38f; **`f33` global `189` `"use_action"`**), `cast_loop` 194, `reel` 195-238 (44f), `toss` 239-311 (73f; **`f33` global `272` `"use_action"`**), `die` 312-390 (79f), `die2` 391-549 (159f), `particles` 550.
DIFFERENCES / UNKNOWN: none


```

### 2.6. Octo Zombie (`beach_octopus`), Bạch Tuộc Trói Cây (`planttarget_squid` `400 HP`), Cơ Chế Gỡ Mực `0` Sun Của Hot Potato & Trường Hợp Bị Caulipower Thôi Miên Giữa Nhịp Ném

```
ZOMBIE beach_octopus   class ZombieBeachOctopus   rig ZombieAnimRig_Octopus   PopAnim POPANIM_ZOMBIE_ZOMBIE_BEACH_OCTOPUS (30 fps)   [ZombieBeachOctopus.cpp @ 0xacb9f4..0xacd130]
Numbers: HP=910, Speed=0.12 (Variance=0.05), EatDPS=100, ArtCenter=(90, 125), HitRect=(10, 10, 30, 105), AttackRect=(0, 0, 15, 95), WavePointCost=800   [ZOMBIEPROPERTIES.json ZombieBeachOctopus]
Action ZombieOctopusProjectileAction: TimeBeforeFirst = 7.5..8.5s, TimeBetween = 12.0..13.0s, Projectile = SquidDefault, SpawnOffset = (0, 0, 50), ApexHeight = 250.0, TimeUntilHit = 1.5s   [ZOMBIEACTIONS.json]

Máy Trạng Thái Ném Bạch Tuộc, Khắc Chế `Hot Potato` & Ngoại Lệ Thôi Miên Giữa Chừng (`libPVZ2.so`):
  1. **Hai điều kiện kích hoạt ném Bạch Tuộc (`ZombieOctopusProjectileAction` & `vfunc_124 @ 0xacbff4`)**:
     - **Theo chu kỳ thời gian**: Sau khi bước vào sân `7.5..8.5s` (và lặp lại mỗi `12.0..13.0s`), Octo Zombie dừng lại chọn một cây chưa bị trói mực để ném.
     - **Phản xạ cận chiến tức thì**: Bất cứ khi nào Octo Zombie đi đụng phải một cây chưa bị trói mực trong `AttackRect` (`vfunc_124 @ 0xacbff4`), thay vì cúi xuống cắn ngay, hắn lập tức kích hoạt trạng thái ném mực chụp khóa cây đó trước (chỉ cắn `EatDPS = 100` nếu không thể ném hoặc khi **đã** bị thôi miên từ trước — **`!sub_c3e44c(this, 23)` chặn hoàn toàn Octo đã bị thôi miên khởi tạo hành động ném mới**!).
  2. **Đạn `SquidDefault` và Vật cản `planttarget_squid` (`SquidProjectile::vfunc_35 @ 0xacd0ac` & `GridItemPlantConditionTarget.cpp @ 0xc9476c`)**:
     - Đúng tại **`toss` `f42` (`1.400s`, global frame `663`) `"use_action"`**, Octo phóng `SquidDefault` (`BaseDamage = 0`, `DamageFlags = ["lobbed", "catapult", "squidify"]`) bay vòm `ApexHeight = 250 px` trong `1.5s`.
     - Khi chạm đất tại ô mục tiêu, nó đặt `PlantCondition 1 ("squidified")` vô hiệu hóa toàn bộ hoạt động của cây ở ô đó (cùng nhóm `PlantCondition 21 "groupsquidified"` nếu ô có nhiều lớp cây) và sinh ra GridItem **`planttarget_squid` (`GridItemPlantConditionTarget_Squid`, `Hitpoints = 400`, `CanBeMowed = true`)** đè lên trên!
     - Trong khi cây bị trói mực, các zombie khác đi ngang qua sẽ **bỏ qua không cắn cây đó** mà đi xuyên qua luôn; còn cây bắn thẳng của bạn ở phía sau sẽ tự động khóa mục tiêu bắn phá con mực `400 HP` để giải cứu đồng đội.
  3. **Gỡ Bạch Tuộc bằng `Hot Potato` `0` Sun của Solstice (`PlantHotPotato.cpp @ 0xe6e488`)**:
     - Trong Solstice 1.0.2, `HotPotatoDefault` có **`Cost = 0`**, **`PacketCooldown = 10s`**, **`CanLiveOnWaves = true`** (trồng trực tiếp được trên mặt nước không cần bèo!), **`BlockMeltingDuration = 2.5s`**, và bật sẵn **`CanRemoveOctopus = 1`**!
     - Hàm `PlantHotPotato::sub_e6e488 @ 0xe6e540` kiểm tra thực thể trên ô bằng `sub_c94704()` (`GridItemPlantConditionTarget` — tức `planttarget_squid`), dịch tọa độ hiển thị lên `+54.0 px` ôm lấy con mực và nung chảy/gỡ bỏ hoàn toàn `planttarget_squid` sau **`2.5s`**, giải phóng cây bên dưới mà không tốn 1 điểm sát thương đạn nào!
  4. **Trường hợp bị `Caulipower` thôi miên GIỮA NHỊP VUNG TAY NÉM (`State 17 ZombieRunAction`, `sub_c41d3c @ 0xc41d3c`, `sub_c4987c @ 0xc4a0fc` & `ZombieProjectileLaunchActionHandler::vfunc_20 @ 0x14889b4`)**:
     - Ngay khoảnh khắc Octo bắt đầu cú ném (`ZombieProjectileLaunchActionDefinition::vfunc_15 @ 0x1487c28`), engine đã chọn xong `Plant*` mục tiêu, tạo đối tượng `ZombieProjectileLaunchActionHandler` gắn vào `this + 1120` (`0x460`), lưu con trỏ yếu tới cây đó tại `handler + 0x30` đồng thời **chốt cứng tọa độ 3D `(x, y, z)` của cây mục tiêu vào `handler + 0x24..0x2c`**, rồi chuyển Octo sang **`State 17` (`ZombieRunAction`, clip `toss` `621-712`, `92f = 3.067s`)**.
     - Nếu trong khoảng `1.400s` đầu tiên của clip `toss` (trước frame `f42` `"use_action"`) tia thôi miên `CaulipowerProjectile::vfunc_41 @ 0xf49df0` bắn trúng Octo:
       - `sub_c41d3c @ 0xc41d3c` và `sub_c4987c @ 0xc4a0fc` lập tức lật ngược khung hình rig quay mặt sang phải (`i32_174 = 1`), đổi phe Octo sang phe Cây (`m_teamFlags = 1`), gắn hiệu ứng mắt xoáy `POPANIM_EFFECTS_HYPNO_ZOMBIE_EFFECT` và loại hắn khỏi bộ đếm quái của màn (`i32_170 |= 16`), **NHƯNG KHÔNG HỀ gọi `sub_c3d428` đổi trạng thái và KHÔNG xóa `handler` tại `this + 1120`** (cả `ZombieBeachOctopus` lẫn `ZombieWithActions` đều không ghi đè `vfunc_71`)!
       - Do đó, Octo vẫn đứng trong `State 17` diễn tiếp hoạt ảnh `toss` (trong tư thế quay mặt sang phải!), và đúng tại **`f42` (`1.400s`) `"use_action"`**, hàm `ZombieProjectileLaunchActionHandler::vfunc_20 @ 0x14889b4` gán phe cho đạn bằng công thức **`team = (*(int32_t*)(actionDef + 0xc4) == 1) ? 1 : 2` (đọc cứng từ `ActionDefinition` = `0`, KHÔNG đọc `zombie->m_teamFlags`!)** rồi bắn viên **`SquidDefault` mang `team = 2` (phe Zombie)** bay ngược về đúng tọa độ `(handler->f64_24, handler->f32_2c)` **chụp khóa chính cây của bạn đã bị nhắm từ trước**! (Tương tự, nếu con mực đã rời tay bay giữa không trung rồi Cauli mới thôi miên Octo, `SquidProjectile::vfunc_35 @ 0xacd0ac` vẫn trói cây của bạn thành `planttarget_squid` `400 HP` như bình thường).
       - Chỉ sau khi diễn hết frame `f91` (`3.067s`), callback `"onAnimationDone"` (`vfunc_16 @ 0x1486f48`) mới trả Octo về `State 1` (`walk`); từ giây phút đó trở đi, Octo bước sang phải theo phe bạn và **`!sub_c3e44c(this, 23)` khóa vĩnh viễn mọi cú ném thứ hai** (chỉ cắn zombie địch ở `100 DPS`).

Clips (30 fps, 1073 frames):
  - 5 biến thể đứng nghỉ: `idle` 0-99, `idle2` 100-199, `idle3` 200-299, `idle4` 300-399, `idle5` 400-499 (mỗi clip 100f = 3.333 s)
  - `walk`: 500-620 (121f, 4.033 s), loops
  - `toss`: 621-712 (92f, 3.067 s; **`f42` (`1.400s`, global `663`) `"use_action"`**)
  - `eat`: 713-966 (254f, 8.467 s), loops, EatDPS=100
  - `die`: 967-1071 (105f, 3.500 s), plays once; `particles`: 1072
DIFFERENCES: `Hot Potato` trong Solstice được nâng cấp sẵn `Cost = 0`, `CanLiveOnWaves = true` và `CanRemoveOctopus = 1` ngay từ gốc để khắc chế trực tiếp `planttarget_squid` tại Big Wave Beach.
UNKNOWN: none


```

### 2.7. Balloon Zombie (`modern_balloon` — Ký Gửi Dưới `HomeWorld: "beach"`) — Đấu Dây Sang `ZombieFutureJetpack`, Toán Học Ma Trận Đạn, Bay Qua Khiên `Infi-nut` & Bay Vọt Qua Đầu Máy Cắt Cỏ Vào Nhà!

```
ZOMBIE modern_balloon   class ZombieFutureJetpack (!)   rig ZombieAnimRig_ModernBalloon   PopAnim POPANIM_ZOMBIE_ZOMBIE_MODERN_BALLOON (30 fps)   [ZombieFutureJetpack.cpp @ 0xb43240..0xb44f28]
Numbers: HP=360 (1 thanh máu duy nhất!), Speed=0.30 (Variance=0), EatDPS=100, IsSpawnedFlying=true, IgnoreWaterLine=true, NormalDeathWhenMowed=true (tàn dư vô hiệu!), SkipHeadDropState=true, ArtCenter=(100, 145), HitRect=(0, -65, 40, 80), AttackRect=(10, -80, 10, 40), WavePointCost=300   [ZOMBIEPROPERTIES.json ZombieModernBalloonDefault]

5 Cơ Chế Nhị Phân Chuẩn Từng Pixel Của `modern_balloon` (`libPVZ2.so` & OBB Solstice 1.0.2):
  1. **Một thanh máu `360 HP` duy nhất & Cây Gió Khắc Chế Thực Tế (`Hurrikale` & `Draftodil`, KHÔNG có `Blover` / `Cattail`!)**:
     - Trong vanilla PvZ2 (`class ZombieModernBalloon @ 0xbbba70`), quả bóng và thân zombie tách biệt: bắn bể bóng sẽ kích hoạt `State 19` rơi zombie xuống đất/nước đi bộ tiếp (các lệnh `frameCommands` `"spawn_basic"` ở frame `559, 641, 664` trong file PAM chỉ là di sản từ rig cũ).
     - Trong **Solstice 1.0.2**, `ZOMBIETYPES.json` đấu thẳng `modern_balloon` sang **`ZombieClass: "ZombieFutureJetpack"`**! Hắn luôn giữ cờ bay `*(int32_t*)(this + 0x170) |= 64` (`sub_c4c770(this, 1)` trong `vfunc_169 @ 0xb43cac`), bay lơ lửng trên mặt nước mà không bao giờ lội (`IgnoreWaterLine = true`), và khi cạn **`360 HP`** thì nổ bóng chết hẳn — **không bao giờ rớt zombie sống xuống sân**!
     - Lưu ý danh sách cây thực tế trong OBB Solstice 1.0.2: **`Cattail` không tồn tại**, còn `blover` đã bị khóa (`Enabled: false`) và tái sử dụng làm khung cho `PlantExplodeOVine` (`Bikeborb`). Hai cây gió chuyên trị `modern_balloon` trong Solstice là **`Hurrikale`** (`HurrikaleDefault`, thổi bay tức tử toàn bộ zombie bay trên cùng 1 hàng với `FlyingZombieBlowingSpeed = 100`) và **`Draftodil`** (`DraftodilDefault`, bắn kép luồng sát thương làm choáng `0.6s` + luồng gió `DraftodilKnockbackDefault` đẩy lùi zombie bay `128 px` = 2 ô mỗi phát!).
  2. **Toán học Hitbox & Ma Trận Va Chạm Đạn (`Zombie::vfunc_20 @ 0xc4d9ac`, `PlantFramework::vfunc_27 @ 0x7c8760` & `Projectile::vfunc_51 @ 0xca2dc8`)**:
     - Với `z = 0`, chân hàng `y0 = 222 + 76 * R` và `HitRect = (0, -65, 40, 80)`, hộp nhận đạn theo trục dọc của `modern_balloon` trên Hàng `R` là:
       `[y0 - 145, y0 - 65] = [77 + 76*R, 157 + 76*R]` (trên Hàng `0` là **`[77, 157]`**), trong khi chỉ số hàng logic của hắn vẫn là **`m_row = R`** (`y` mặt đất `[160 + 76*R, 236 + 76*R)`).
     - Hàm va chạm đạn `Projectile::vfunc_51 @ 0xca2dc8 -> sub_86f340 @ 0x86f340` bắt buộc thỏa **ĐỒNG THỜI 3 điều kiện**: **(i)** `CollisionFlags` có `"off_ground_zombies"` (bit 3 = `8`), **(ii)** bộ lọc hàng `sub_86f5e0 @ 0x86f5e0` khớp `R in [min(prevRow, row) .. max(prevRow, row) + rowSpan - 1]` (với `row = sub_9b18a8(proj.y) = floor((proj.y - 160) / 76)` cập nhật mỗi frame trong `sub_ca1d38 @ 0xca1d38`), VÀ **(iii)** bộ lọc AABB 2D `sub_86f68c @ 0x86f68c` giao nhau giữa `[(proj.y - proj.z) + mY, (proj.y - proj.z) + mY + mH]` (với `proj.z = -SpawnOffset.y * scale` theo ASM `0x7c8760`) và `[77 + 76*R, 157 + 76*R]`:
       - **Đạn đậu thẳng chuẩn (`PeaDefault`, `30x30`, `mY = -15`, `SpawnOffset.y = -32` -> `z = 32`)**: tia ngắm cây bắn thẳng (`PlantFramework::vfunc_75 @ 0x7c9038`) quét **`[158 + 76*R, 222 + 76*R]`** (`157 < 158` — **lệch đúng `1 px` nên không tự khóa mục tiêu!**), còn hộp đạn quét **`[175 + 76*R, 205 + 76*R]`** (**hụt `18 px`** dưới chân `modern_balloon`).
       - **Đạn đậu lớn `60x60` (`GiantPeaDefault` / `GiantFirePeaDefault` của `Repeater` Secondary / PF, `mY = -30`, `z = 32`)**: quét **`[160 + 76*R, 220 + 76*R]`** -> **`157 < 160` (vẫn HỤT `3 px`, KHÔNG chạm trực tiếp `modern_balloon`!** Trừ khi `GiantFirePeaDefault` đập trúng một zombie mặt đất ngay bên dưới và nổ lan `SplashRadius = 1.1`).
       - **Đạn đậu khổng lồ `80x80` (`PeapodPlantfoodPea` / `PeapodGiantFirePeaDefault` của `Pea-pod` PF, `mY = -40`, `z = 32`)**: quét **`[150 + 76*R, 230 + 76*R]`** -> **giao nhau `7 px` tại `[150 + 76*R, 157 + 76*R]` (TRÚNG trực tiếp khi đang bay trên làn!)**.
       - **`Draftodil` (`DraftodilDefault`)**: viên sát thương `DraftodilDamageDefault` (`z = 30`, `CollisionRect = (-15, -150, 30, 170)`) quét **`[42 + 76*R, 212 + 76*R]`** trùm trọn `100%` thân bóng bay (`30` dmg + choáng `0.6s`); viên gió `DraftodilKnockbackDefault` (`z = 105`, `CollisionRect = (0, -15, 40, 30)`) quét **`[102 + 76*R, 132 + 76*R]`** đánh trúng tâm bóng bay đẩy lùi `128 px`!
       - **`Homing Thistle` (`HomingThistleDefault`, `TriggerType = "board"`)**: `HomingThistleLeaf::vfunc_40 @ 0xee194c` lái `(x, y)` về `target.y - 15 = 207 + 76*R` (thuộc đúng Hàng `R`) trong khi **giữ nguyên `z = 25` cố định (`vz = 0`)**; với `CollisionRect = (-20, -30, 40, 80)`, hộp đạn đạt **`[152 + 76*R, 232 + 76*R]`**, giao nhau **`5 px` (`[152, 157]`)** nên **khóa và bắn trúng `modern_balloon` từ mọi hàng trên sân**!
       - **`Rotobaga` (`PlantXShot`, `FireHeight = 32`, `CollisionRect = (-12, -15, 25, 30)`)**: khi luồng đạn chéo bay qua nửa trên của Hàng `R` (`proj.y in [160 + 76*R, 204 + 76*R]`, giữ `proj.m_row == R`), hộp đạn `[proj.y - 47, proj.y - 17]` quét dải **`[113 + 76*R, 157 + 76*R]`** — **bắn trúng trực tiếp** cả từ Rotobaga đặt cùng hàng `R` (nhánh chéo lên ở cự ly gần) lẫn Rotobaga đặt ở hàng trên `R - 1` (nhánh chéo xuống bay vào Hàng `R`)!
       - **`Threepeater` (`ThreepeaterPeaDefault`, `z = 25`, `30x30`)**: **KHÔNG thể bắn trúng ở tầm trung/xa**! Khi viên đạn lệch lên trên đã uốn xong sang Hàng `R - 1` (`proj.y = 146 + 76*R < 160 + 76*R`), `sub_ca1d38` đổi `proj.m_row` thành `R - 1` nên bộ lọc hàng `sub_86f5e0` loại bỏ hoàn toàn va chạm với `modern_balloon` thuộc Hàng `R` (dù độ cao màn hình trông có vẻ ngang nhau!); chỉ khi `modern_balloon` áp sát ngay trước mặt Threepeater cùng hàng `R` (`Δx ≈ 0..115 px`, lúc viên trên đang cong lên trong đoạn `proj.y in [160 + 76*R, 197 + 76*R]` còn giữ `m_row == R`) thì viên trên mới quệt trúng!
       - **`Cactus` Solstice (`CactusDefault`, `z = 32`, `CollisionRect = (-15, -25, 30, 50)`)**: `modern_balloon` nằm trong `ZombiesWhichDoNotCauseCower` nên Cactus không chui trốn xuống đất mà bắn gai xuyên thấu trong tầm `4` ô (`vx = 900`, **`vy` ngẫu nhiên `[-200, +200]`**). Ở điểm xuất phát cùng hàng (`y = 222 + 76*R`), hộp gai `[165 + 76*R, 215 + 76*R]` thấp hơn đáy bóng bay `8 px`, nên gai bay ngang/chúc xuống sẽ hụt, nhưng **các gai tản chéo lên (`vy < 0`, vượt qua `y <= 214 + 76*R` khi còn trong Hàng `R`)** hoặc **gai tản chéo xuống (`vy > 0`) từ Cactus Hàng `R - 1` bay sang Hàng `R`** sẽ xuyên trúng!
       - **Toàn bộ cây ném cầu vồng (`Lobbed / Catapult`) & cây cận chiến / sát thương vùng có hộp quét cao (`Snapdragon`, `Cold Snapdragon`, `Lightning Reed`, `Electric Peashooter`, `Phat Beet`, `Ghost Pepper`, `Guacodile`, `Cherry Bomb`, `Jalapeno`...)**: đều đánh trúng 100%.
  3. **Sự thật về `AttackRect = (10, -80, 10, 40)` — KHÔNG kích hoạt `State 17` trên cây thường và BAY THẲNG QUA cả `Blockoli` lẫn Khiên Plant Food `Infi-nut` (`Zombie::vfunc_88 @ 0xc4de78`, `vfunc_108 @ 0xc41910` & `ZombieFutureJetpack::vfunc_124 @ 0xb442d0`)**:
     - Trên Hàng `R` (`y0 = 222 + 76*R`), `AttackRect = (10, -80, 10, 40)` của `modern_balloon` nằm lơ lửng ở độ cao **`[y0 - 120, y0 - 80]`** (trên Hàng `0` là **`[102, 142]`**). Tất cả các hàm tìm mục tiêu cắn trong `vfunc_108 -> sub_c41a24` đều kiểm tra giao cắt AABB 2D thực sự (`sub_86f68c`) với `AttackRect` này!
     - **Với cây thường / cây thấp (`Plant::vfunc_20 @ 0x1276dac`)**: `HitRect.Y = [y0 - 54, y0 + 15]` (Hàng `0`: **`[168, 237]`**). Vì `142 < 168` (hở `26 px`), `AttackRect` **KHÔNG BAO GIỜ chạm phải cây thường**, `vfunc_108()` trả về `0` (`nullptr`)! Nhờ vậy, `modern_balloon` **KHÔNG BAO GIỜ chuyển sang `State 17` (`Fly Over`)** khi bay qua cây thường (thực tế file `POPANIM_ZOMBIE_ZOMBIE_MODERN_BALLOON` hoàn toàn không có các clip `"fly_up" / "up_idle" / "fly_down"` của Jetpack; Solstice chủ đích nâng `AttackRect.mY = -80` để `vfunc_108() == 0`, giúp hắn cứ giữ nguyên `State 1` `fly` ở `[y0 - 145, y0 - 65]` lướt êm qua đầu cây thường!).
     - **BAY THẲNG QUA KHIÊN PLANT FOOD `HoloShieldDefault` CỦA `Infi-nut` VÀ `Blockoli`!**:
       - Khiên từ trường Plant Food `HoloShieldDefault` (`GridItemInfinutShieldSegment`) kế thừa nguyên gốc `GridItem::vfunc_20 @ 0x806550` với hộp va chạm cứng `mY = 159 + 76*R = y0 - 63`, `mH = 76` (Hàng `0`: **`[159, 235]`**). Vì **`142 < 159` (hở `17 px`!)**, `AttackRect` `[102, 142]` không hề chạm tới khiên — **`modern_balloon` BAY VỌT QUA ĐẦU KHIÊN PLANT FOOD CỦA INFI-NUT MÀ KHÔNG HỀ DỪNG LẠI!**
       - Tương tự, dù `BlockoliDefault` gắn nhãn `Height: "tall"`, `HitRectAdjust = (0, 0, 15, 0)` của nó chỉ cao **`[168, 232]`** trên Hàng `0` (`142 < 168`) nên **`modern_balloon` cũng bay thẳng qua đầu `Blockoli`!**
     - **Những thực thể DUY NHẤT chặn đứng được `modern_balloon` giữa không trung (`State 2 eat`, `100 DPS`)**:
       - **`Tall-nut` (`TallnutDefault`)**: `Height: "tall"` (`vfunc_45() == 3`) KÈM `HitRectAdjust = (0, -35, 0, 42)` nâng đỉnh hộp va chạm lên `y0 - 89` (Hàng `0`: **`[133, 239]`**), giao với `[102, 142]` đúng **`9 px` (`[133, 142]`)** -> **CHẶN ĐỨNG**!
       - **Lá chắn `Holly Barrier` (`HollyShieldDefault` / `HollyShieldPlantfood`)**: `Height: "tall"` (`vfunc_45() == 3`) KÈM `HitRectAdjust = (0, -35, 0, 40)` (Hàng `0`: **`[133, 237]`**, giao **`9 px`**) -> **CHẶN ĐỨNG**!
       - **Zombie bị thôi miên (hoặc zombie địch khi chính `modern_balloon` bị thôi miên)**: hộp `HitRect` chuẩn cao `95 px` của zombie thường đạt `[y0 - 85, y0 + 10]` (Hàng `0`: **`[137, 232]`**, giao **`5 px` tại `[137, 142]`**), và nhánh `target->vfunc_4(Zombie::Class)` trong `ZombieFutureJetpack::vfunc_124 @ 0xb442d0` ép thẳng về `State 2` (`eat`) bất kể `vfunc_45()`, nên `modern_balloon` dừng lại cắn nhau với zombie phe đối địch trên cùng làn!
  4. **BAY VỌT QUA ĐẦU MÁY CẮT CỎ (`LawnMower`) VÀO THẲNG NHÀ GÂY THUA MÀN CHƠI (`LawnMower::vfunc_29 @ 0xc6a08c` & `ZombiesAteYourBrainsModule @ 0x14369b8`)**:
     - Trong `sub_c68f90 @ 0xc68f90`, mỗi chiếc Máy Cắt Cỏ (`LawnMower`) nằm ở tọa độ `x = 168.0f`, `y = y0 + 22.0f`, `z = 0.0f`.
     - Trong `LawnMower::vfunc_29 @ 0xc6a08c` (ASM `0xc6a294..0xc6a2d4`), hộp va chạm của Máy Cắt Cỏ được mã hóa cứng bằng `mX = trunc(x - 20.0f)`, **`mY = trunc((y - z) - 60.0f) = y0 - 38`**, `mW = 45`, **`mH = 60`** -> dải dọc **`[y0 - 38, y0 + 22]`** (trên Hàng `0` là **`[184, 244]`**).
     - Mỗi frame, `LawnMower::vfunc_29` kiểm tra giao cắt AABB 2D nghiêm ngặt giữa `zombie->vfunc_20()` (`[77, 157]` trên Hàng `0`) và `mowerRect` (`[184, 244]` trên Hàng `0`). Vì **`157 < 184` (đáy bóng bay cao hơn đỉnh máy cắt cỏ tới `27 px`!)**, phép kiểm tra trục Y **LUÔN LUÔN THẤT BẠI**!
     - Hệ quả sống còn:
       1. `modern_balloon` bay ngang qua **KHÔNG kích hoạt Máy Cắt Cỏ đang nằm chờ**!
       2. Kể cả khi một zombie đi bộ khác kích hoạt Máy Cắt Cỏ chạy cắt ngang làn (`State 3`), chiếc máy cắt cỏ đó cũng **chạy lọt thỏm bên dưới chân `modern_balloon` mà KHÔNG cán chết hắn**! (Thuộc tính `"NormalDeathWhenMowed": true` trong JSON hoàn toàn vô hiệu vì không bao giờ vào được `sub_c69770 -> sub_c4c934`).
       3. Khi `modern_balloon` bay vượt qua máy cắt cỏ vào tới mốc cửa nhà `x - 200.0f <= LoseX`, hàm kiểm tra thua cuộc **`ZombiesAteYourBrainsModule::sub_14369b8 @ 0x14369b8` chỉ xét duy nhất tọa độ `x` (không xét `y` hay cờ bay)** -> **XỬ THUA MÀN CHƠI ("THE ZOMBIES ATE YOUR BRAINS!") NGAY LẬP TỨC**!
  5. **Miễn ăn đinh/bẫy mặt đất khi đang bay (`vfunc_103 @ 0xb43ea4`)**:
     - Vì `sub_c3e8cc(this) @ 0xc3e8cc` trả về `0` khi cờ bay `+0x170 & 64` bật, `vfunc_103` chặn hoàn toàn sát thương gai mặt đất (`Spikeweed` / `Spikerock`).

Clips (30 fps, 780 frames):
  - `idle`: 0-59 (60f, 2.000 s) | `eat`: 60-296 (237f, 7.900 s) | `walk`: 297-386 (90f, 3.000 s)
  - `fly_start`: 387-430 (44f, 1.467 s) -> `fly`: 431-519 (89f, 2.967 s, loops) -> `fly_end`: 520-535 (16f, 0.533 s)
  - Các clip nổ bóng/chết: `die_bug` 536-559 (24f), `die_bug_zombie` 560-616 (57f), `die_bug2` 618-641, `die_bug3` 642-665, `die_bug2_zombie` 666-722, `die_bug3_zombie` 723-779
DIFFERENCES: Đấu sang `ZombieFutureJetpack` với `HitRect = (0, -65, 40, 80)` và `AttackRect = (10, -80, 10, 40)`: chỉ có 1 thanh máu `360 HP`, bay thẳng qua cây thường, `Blockoli`, khiên `Infi-nut` PF và **bay vọt qua cả Máy Cắt Cỏ vào nhà**, chỉ bị `Tall-nut` / lá chắn `Holly Barrier` / zombie đối địch chặn lại.
UNKNOWN: none


```

### 2.8. Zombot Sharktronic Sub (`zombossmech_beach`, `beach2`, `modern_beach`, `rift`) — Lặn Đè Cây, Quạt Hút Tua-bin & Bẫy Choáng `4.0s` Bằng Tangle Kelp

```
ZOMBIE zombossmech_beach / zombossmech_beach2 / zombossmech_modern_beach / zombossmech_beach_rift   class ZombieZombossMech_Beach   rig ZombieAnimRig_ZombossMech_Beach   PopAnim POPANIM_ZOMBIE_ZOMBIE_BEACH_ZOMBOSS (30 fps)   [ZombieZombossMech_Beach.cpp @ 0xadcdf8..0xae0498]
Numbers:
  - `zombossmech_beach` & `zombossmech_beach2`: 3 giai đoạn **10,000 + 14,000 + 18,000 = 42,000 HP**, `StunTime = 3.0s / 2.5s / 2.0s`, `AnimRateModifier = 1.0 / 1.1 / 1.25`.
  - `zombossmech_modern_beach` (`MODERN_ZOMBOSS_06_BEACH`): 3 giai đoạn **7,000 + 8,000 + 10,000 = 25,000 HP**, `StunTime = 4.0s / 3.5s / 3.5s`, Stage 2 gọi `ZombossBeachSpawn5`, Stage 3 gọi `ZombossBeachSpawn4`.
  - `zombossmech_beach_rift`: 10k/14k/18k kèm `UnlimitedStages` (+3,500 HP mỗi bậc sau) và kháng `90%` thời gian `chill / stun / dazeystunned`, miễn hoàn toàn `freeze / sapped / poisoned / shrinking`.
  - Kích thước & Vùng chiếm chỗ: `GridExtents = (3, 2)` (rộng 3 cột x cao 2 hàng, **chỉ hoạt động dưới vùng nước**), `MinColumn = 1, MaxColumn = 6`, `Speed = 0.10`, `HitRect = (30, 10, 115, 340)`, `AttackRect = (15, 0, 20, 125)`, `PowerUpDamageModifier = 0.25`, `TangleKelpStunDuration = 4.0s`.

4 Đòn Đánh & Tương Tác Khắc Chế Đặc Thù (`libPVZ2.so` & `ZOMBIEACTIONS.json`):
  1. **Lặn đổi vị trí & trồi lên nghiền nát (`ZombossBeachDive` / `ZombossBeachSlowDive`)**:
     - Chạy `submerge` (`306-356`, `f23` global `329` `"submerged"`), ẩn dưới mặt nước `SubmergedDuration = 1.0s` (`PreferSquashChance = 1` — ưu tiên chọn cặp 2 hàng có nhiều cây để trồi lên đè; khi chuyển phase dùng `SlowDive` lặn `2.5s` với `PreferSquashChance = 0`), rồi chạy `emerge` (`357-404`, `f5` global `362` `"emerged"`) nghiền nát cây, GridItem và zombie cản chỗ (`ZombieBeachSurfer` bị dịch chuyển qua `vfunc_217 @ 0xadf138`).
  2. **Há hàm phun quân tiếp viện (`ZombossBeachSpawn1..5`, clip `spawn` `405-494`)**:
     - Giai đoạn 1 (`900..2600` WP): `beach`, `beach_fem`, `beach_armor2`, `beach_fem_armor1`, `beach_surfer`, `beach_snorkel`.
     - Giai đoạn 2 (`2600..4000` WP; `Spawn5`: `2000..3800` WP): `beach_fem_armor1`, `beach_fem_armor2`, `beach_snorkel`, `beach_imp`, **`beach_gargantuar`**.
     - Giai đoạn 3 (`3800..5500` WP; `Spawn4`: `1800..2500` WP): `beach_armor1`, `beach_fem_armor1`, `beach_armor2`, **`beach_octopus`**, `beach_surfer`.
  3. **Quạt Tua-bin Hút Cây Vào Lưỡi Cưa & Khắc Chế Tangle Kelp (`ZombossBeachFanPull1..3` & `vfunc_226 @ 0xadef50`)**:
     - Chạy `suction_on` (`495-558`) -> `suction_loop` (`559-618`) trong **`FanDuration = 4.0s`**, hút cả cây lẫn zombie trên 2 làn trước miệng tàu ngầm vào lưỡi cưa chém nát (`BasePullTimePerGridSquare = 0.05s + 0.015s * dist^2`).
     - **Hai cách ngắt chiêu**:
       - Gây đủ **`PlantfoodDamageToInterrupt = 100`** sát thương Plant Food để đẩy Boss vào trạng thái `stun_start/loop/end` (`3.0 / 2.5 / 2.0s`, nhận `1.25x` sát thương khi choáng).
       - Hoặc **trồng `Tangle Kelp` ngay trên mặt nước trước miệng đang hút** (`vfunc_226 @ 0xadef50`): tua-bin hút Tangle Kelp cuốn chặt vào cánh quạt, lập tức ngắt chiêu hút và khóa cứng Zomboss trong trạng thái **`tangled_on -> tangled_loop -> tangled_off` suốt `TangleKelpStunDuration = 4.0s`**!
  4. **Phóng Cá Mập Máy Tự Dẫn Đường (`ZombossSharkAttack1..3`)**:
     - Phóng **`5` (Stage 1) / `6` (Stage 2 & 3)** cá mập máy lướt dưới nước lao tới nhai gọn các cây mục tiêu đã khóa tiêu điểm (`CrosshairPopAnim = POPANIM_EFFECTS_ZOMBOSS_MISSILE_EXPLOSION_DARK`).

Clips (30 fps, 1377 frames):
  - `intro`: 0-185 (186f) | `idle`: 186-305 (120f) | `submerge`: 306-356 (51f; `f23` `"submerged"`) | `emerge`: 357-404 (48f; `f5` `"emerged"`) | `spawn`: 405-494 (90f)
  - `suction_on`: 495-558 (64f) -> `suction_loop`: 559-618 (60f) -> `suction_off`: 619-693 (75f)
  - `tangled_on`: 694-727 (34f) -> `tangled_loop`: 728-756 (29f) -> `tangled_off`: 757-810 (54f)
  - `stun_start`: 811-814 (4f) -> `stun_loop`: 815-869 (55f) -> `stun_end`: 870-902 (33f)
  - `die`: 903-1054 (152f) -> `die_talk`: 1055-1146 (92f) -> `die_exit`: 1147-1376 (230f)
DIFFERENCES / UNKNOWN: none


```

## 3. Cơ chế Thủy Triều `TideModule`, Đột Kích `Low Tide!`, Bẫy Cầu Gai Đen `BEACH_NIGHT` (`Condition 42 "terrified"` = `5.0x` Speed!) & Thùng Bí Ẩn `BEACH20`

Để bộ mô phỏng Big Wave Beach vận hành chính xác trên toàn bộ **78 màn chơi Beach** trong OBB (`BEACH0..32`, `BEACH_NIGHT1..20`, `HARDCORE_BEACH1..10`, `BEACH_DANGERROOM*`, `EPIC_BEACH*`, `VASEBREAKER_BEACH*`, `MODERN_ZOMBOSS_06_BEACH`, `SURVIVAL_BEACH`), cần nắm chắc 4 cơ chế sân đấu sau từ `libPVZ2.so` và `libSnowie.so`:

1. **Toán học Đường Nước Thủy Triều (`TideModule::vfunc_18 @ 0x80a524` & `BoardRegionTideWater @ 0x80cd40`)**:

   * Tham số `StartingWaveLocation = L` (`0 <= L <= 9`) chia bàn cờ 9 cột (`GridX = 0..8`) thành:

     * **Vùng cát khô `BoardRegionDrySand`**: các cột **`GridX` từ `0` đến `8 - L`** (tổng cộng `9 - L` cột bên trái).

     * **Vùng ngập nước `BoardRegionTideWater`**: các cột **`GridX` từ `9 - L` đến `8`** (tổng cộng `L` cột bên phải).

     * Ví dụ thực tế trong OBB: `L = 0` -> cả 9 cột khô ráo; `L = 4` -> cột `0..4` khô, cột `5..8` ngập nước; **`L = 9` (đặc sản nhánh `BEACH_NIGHT`) -> CẢ 9 CỘT `0..8` NGẬP NƯỚC 100% NGAY TỪ ĐẦU MÀN**! (Riêng `BEACH_NIGHT10` cố ý bỏ `TideModule` để biến cả sân thành bãi khô phục vụ đột kích Bèo!).

   * Khi thủy triều dâng (`TideChangeWaveAction`) tràn qua một ô có cây không biết bơi (`CanLiveOnWaves != true`) và không đứng trên `GridItemLilyPadDefault` (`300 HP`), cây đó **chết đuối tức thì** (`POPANIM_EFFECTS_PLANT_DROWNING`), ngoại trừ các cây bay/lơ lửng (`Rotobaga`, `Ghost Pepper`, `Caulipower`...). Ngược lại, 16 loại cây mặt đất/ngầm trong `PlantsWhichCannotBePlantedOnLilypads` (`spikeweed`, `spikerock`, `potatomine*`, `primalpotatomine*`, `cactus`, `celerystalker*`, `escaperoot*`, `spearmint`, `snappea`, `olivepit`, `teleportatomine`, `levitater`) bị cấm trồng lên `Lily Pad`.

2. **Đột kích Thủy Triều (`BeachStageEventZombieSpawner @ 0x12b3cd8`) & Đột kích Lá Bèo Khô (`BEACH_NIGHT10`)**:

   * Sự kiện `BeachStageEventZombieSpawnerProps` (với các thông báo tùy biến của Solstice: `"Low Tide!"`, `"No Tide!"`, `"Continuous Low Tide!"`, `"Double Wave!"`) làm zombie trồi thẳng từ dưới cát ẩm/nước lên trong dải cột `[ColumnStart .. ColumnEnd]` sau `TimeBeforeFullSpawn`, phủ rêu lên đầu khi xuất hiện.

   * Riêng màn **`BEACH_NIGHT10`** dùng `SpawnZombiesFromGridItemSpawnerProps` gắn trực tiếp lên **`GridItemType = "lilypad"`**: chính những lá `Lily Pad` nằm trên sân khô trở thành ổ phục kích phun zombie lên giữa đội hình!

3. **Bẫy Cầu Gai Đen `UrchinModule` & Sự thật về `Condition 42 ("terrified")` = Chạy Điên Cuồng `5.0x` Tốc Độ (`BEACH_NIGHT14, 15, 16, 19, 20`)**:

   * Trong `libSnowie.so` (`BeachNightStage @ 0x48f08`) và 5 màn cuối nhánh đêm (`BEACH_NIGHT14, 15, 16, 19, 20`), Solstice nạp module `RTID(UrchinModule@LevelModules)`.

   * Module này rải các GridItem tàng hình **`urchin_spawner` (`GridItemProjectileTrap`, `PopAnimRenderOffset = (99999, 99999)`)** ở ngoài màn hình tại **`GridX = 30..38`** với **`ProjectileFireOriginOffset = (-1920, 0, 30)`** (`30 * 64 = 1920 px` — dịch ngược điểm sinh đạn đúng `30` cột về lại `GridX = 0..8` trên mặt nước!), cứ mỗi `TimeBetweenTriggersInSeconds = 3.0s` khi có zombie đi vào ô kích hoạt thì thả ra một quả cầu gai đen **`BlackUrchinDefault`** nằm yên tại chỗ (`InitialVelocity = 0`, `BaseDamage = 80`, hiệu ứng trồi nước `POPANIM_EFFECTS_PLANT_DROWNING`).

   * **Phát hiện nhị phân quan trọng nhất (`PROPERTYSHEETS.json :: ZombieSpeedConditionsMapDefault` & `sub_c4987c @ 0xc4a4e0`)**: Khi zombie giẫm trúng `BlackUrchinDefault`, nó nhận `80` sát thương và dính **`Condition 42 ("terrified")` trong `4.5s`** (hoặc `3.0s` nếu trúng đạn `SunUrchinDefault`). Khác hẳn nghĩa tiếng Anh dễ gây hiểu lầm là "hoảng sợ bỏ chạy lùi", trong bảng ánh xạ tốc độ `ZombieSpeedConditionsMapDefault` (`sub_88f500 @ 0x88f638`) của Solstice, **`{"Condition": "terrified", "Value": 5}` nhân tốc độ tiến về phía trước của zombie lên GẤP `5.0 LẦN`** (`0.18 * 5.0 = 0.90` ô/s!), đồng thời hàm `loc_c4a4e0` **xóa sạch mọi hiệu ứng làm chậm (`chill`, `stalled`, `sapped`)** đang có trên người zombie đó! Kết quả là zombie bị gai đâm vào chân sẽ nhảy dựng lên phóng thẳng như tên bắn về phía hàng phòng thủ của bạn suốt `4.5` giây!

4. **Thùng Gỗ Bí Ẩn `BEACH20` (5 biến thể `pirate_barrel` sinh từ `wisp`)**:

   * Màn minigame đặc biệt `BEACH20` định nghĩa 5 thùng lăn mang `HomeWorld: "pirate"` nhưng bọc ruột quái Big Wave Beach với lượng máu thùng phân tầng rõ rệt để người chơi phán đoán: thùng **`400 HP`** nhả `beach_imp`, thùng **`600 HP`** nhả `beach_snorkel` hoặc `beach_surfer`, thùng **`1000 HP`** nhả **`beach_armor4` (Coral Cage)**, và thùng **`1600 HP`** nhả **`beach_gargantuar` (Deep Sea Gargantuar)**.