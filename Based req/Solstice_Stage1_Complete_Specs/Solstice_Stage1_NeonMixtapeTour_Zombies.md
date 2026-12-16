# Đặc tả Stage 1 (Zero-Guess) — Toàn bộ Zombie, Hệ Thống 6 Nhạc Điệu (Musical Jams), 7 Nghệ Sĩ Neon & 5 Biến Thể Lai 8-Bit, Bộ Ba Tốc Độ Need For Speed, Bản Vá Tủ Điện Tử `libSnowie.so`, Boss Disco Deity, Zombot Multi-stage Masher & Loa Xung Kích Neon Mixtape Tour (PvZ2 ECLISE Solstice 1.0.2)

Tài liệu này ghi lại đặc tả kỹ thuật Stage 1 hoàn chỉnh (chưa chỉnh sửa bất kỳ tệp JavaScript nào trong `sandbox/static/`) cho toàn bộ **62 định nghĩa `HomeWorld: "eighties"`** trong `ZOMBIETYPES.json` của **PvZ2 ECLISE Solstice 1.0.2** — bao gồm **43 định nghĩa thực chiến `@ZombieProperties`** và **19 bản mẫu `*_template` (`RTID(*@CurrentLevel)`)**, cùng **Hệ thống 6 Nhạc Điệu (`MusicalJams`) & Ma trận Tốc độ Toàn cục (`ZombieSpeedConditionsMapDefault`)**, **Bản làm lại `eighties_8bit*` sang `ZombieMech` (`POPANIM_ZOMBIE_ZOMBIE_NEW_8BIT`)**, **5 biến thể lai `*_8bit` kích hoạt đồng loạt dưới `jam_8bit`**, **Bộ ba tốc độ tùy chỉnh `"Need For Speed"` (`eighties_speed*`)**, **bản vá mã máy `libSnowie.so` mở rộng trường `ArcadeType` (`+616`) cho 5 tủ điện tử `arcadecabinet_1..5` (lên tới `40,000 HP`)**, **Trùm phụ tùy chỉnh `"Disco Deity"` (`boss_discodeity_*` ở `EPIC_ELECTRICBLUEBERRY4` & `EPIC_ELECTRICBLUEBERRY6`)**, **5 biến thể Zombot Multi-stage Masher (`zombossmech_eighties*`)** và **cặp Loa Xung Kích `speaker` (`900 HP`) / `speaker_zomboss` (`500 HP`, `SpeakerProjectile`)**, đối chiếu 100% từ mã máy ARM64 `libPVZ2.so`, `libSnowie.so`, header PopAnim và OBB Solstice 1.0.2.

## 1. Phân loại Đầy đủ 62 Định nghĩa `HomeWorld: "eighties"`, Khung Hình `30 fps` Đồng Nhất & Tái Sử Dụng Liên Thế Giới

Khảo sát toàn bộ `ZOMBIETYPES.json`, `libPVZ2.so`, `libSnowie.so` và toàn bộ tệp `.head.json` của Neon Mixtape Tour ghi nhận các đặc trưng kiến trúc cốt lõi sau:

* **Tốc độ khung hình PopAnim đồng nhất `30 fps`**: Giống Far Future, **100% các bộ PopAnim của Neon Mixtape Tour đều chạy chuẩn `30 fps`** — từ `EIGHTIES_BASIC` (`468f`), `EIGHTIES_IMP` (`316f`), `NEW_8BIT` (`166f`), `NEEDFORSPEED_BASIC` (`266f`), `80S_PUNK` (`565f`), `80S_GLITTER` (`505f`), `80S_MCZOMBIE` (`735f`), `80S_BREAKDANCER` (`691f`), `80S_ARCADE` (`702f`), `80S_BOOMBOX` (`532f`), `EIGHTIES_GARGANTUAR` (`353f`), `MODERN_ALLSTAR` (`612f`), `BOSS_DISCODEITY_PHASE1/2/3` (`238f/340f/219f`), `EIGHTIES_ZOMBOSS` (`1520f`) cho đến `80S_ARCADE_CABINET` (`113f`) và `80S_SPEAKER` (`194f`).

* **Tái sử dụng Class C++ Liên Thế Giới & Tùy Biến Riêng Của Solstice 1.0.2**:

  * **`eighties_8bit` / `armor1` / `armor2`** bỏ hoàn toàn class gốc `ZombieEighties8BitBasic` (`POPANIM_ZOMBIE_ZOMBIE_80S_8BIT`) để chuyển sang dùng **`ZombieMech` + `ZombieAnimRig_ConeMech` + `POPANIM_ZOMBIE_ZOMBIE_NEW_8BIT`** (`ArtScale = 0.9`, không rụng tay/đầu, tắt toàn bộ âm thanh hữu cơ, và **miễn nhiễm `E.M.Peach`**).

  * **`football`** (`HomeWorld: "eighties"`, `TypeName: "beghouled_newspaper"`) tái sử dụng class **`ZombieDinoBully`** kết hợp `ZombieAnimRig_ModernAllStar` (`POPANIM_ZOMBIE_ZOMBIE_MODERN_ALLSTAR`) để tạo cầu thủ All-Star chạy siêu tốc `0.80` ô/s mà không mang đòn húc tackle của Modern Day!

  * **`boss_discodeity_*`** (12 định nghĩa thuộc `HomeWorld: "eighties"` + 1 định nghĩa `boss_discodeity_antistall_transition` thuộc `HomeWorld: "rift1b"`) tận dụng kiến trúc đa bậc máu `CustomDamageSteps` của **`ZombieCakeTank`** kết hợp **`ZombieGeneralCaesar`** (đám mây sét) và **`ZombieRomanHealer`** (pha 3 chống câu giờ).

  * **16 module `JamActivator*` (`JamActivatorAE` .. `JamActivatorMD`, `JamActivatorHttDR_*`)** kế thừa `EightiesStageProperties` / `JoustStageProperties` với `MusicSuffix` riêng cho từng thời đại, cho phép Solstice bật cơ chế nhạc Jam của NMT ngay trên bản đồ Ai Cập, Biển Cả, Kỷ Jura hay Modern Day!

* **19 bản mẫu `@CurrentLevel` (`*_template`)**: `eighties_template`, `eighties_armor1_template`, `eighties_armor2_template`, `eighties_8bit_template`, `eighties_8bit_armor1_template`, `eighties_8bit_armor2_template`, `eighties_flag_template`, `eighties_gargantuar_template`, `eighties_imp_template`, `eighties_punk_template`, `eighties_mc_template`, `eighties_breakdancer_template`, `eighties_glitter_template`, `eighties_boombox_template`, `eighties_arcade_template`, `football_template`, `eighties_speed_template`, `eighties_speed_armor1_template`, và `eighties_speed_armor2_template`.

* **43 định nghĩa Zombie thực chiến `@ZombieProperties`** (chi tiết trong bảng chuẩn hóa dưới đây):

| Alias (`TypeName`) | Engine Class | AnimRigClass | PopAnim (`30 fps`) | HP Thân | Giáp / `JamStyle` & Cơ chế Đặc thù | Speed | EatDPS | HitRect `(x,y,w,h)` | AttackRect `(x,y,w,h)` |
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- |
| `eighties` (Neon Zombie) | `ZombieEightiesBasic` | `ZombieAnimRig_EightiesBasic` | `POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_BASIC` | 190 | Bộ binh cơ bản (`Cost=100`, `Weight=1000`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` |
| `eighties_armor1` (Neon Conehead) | `ZombieEightiesBasic` | `ZombieAnimRig_EightiesBasic` | `POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_BASIC` | 190 | `ConeDefault`: 370 (`helm`, tổng `560 HP`, `Cost=200`, `Weight=3000`) | 0.18 | 100 | `(9, 10, 26, 96)` | `(5, 0, 10, 65)` |
| `eighties_armor2` (Neon Buckethead) | `ZombieEightiesBasic` | `ZombieAnimRig_EightiesBasic` | `POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_BASIC` | 190 | `BucketDefault`: 1100 (**`metallic`**, tổng `1290 HP`, `Cost=400`, `Weight=4000`) | 0.18 | 100 | `(9, 10, 26, 96)` | `(5, 0, 10, 65)` |
| `eighties_flag` (Neon Flag Zombie) | `ZombieEightiesBasic` | `ZombieAnimRig_EightiesBasic` | `POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_BASIC` | 190 | Cờ báo sóng lớn (`Cost=100`, `Weight=0`) | **0.22** | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` |
| `eighties_imp` (Impunk) | `ZombieImp` | `ZombieAnimRig_Imp` | `POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_IMP` | 190 | Imp chuẩn (`Size="imp"`, `Cost=100`, `Weight=1000`) | **0.22** | 100 | `(-4, 4, 26, 50)` | `(0, 0, 10, 40)` |
| `eighties_8bit` (8-Bit Zombie) | `ZombieMech` | `ZombieAnimRig_ConeMech` | `POPANIM_ZOMBIE_ZOMBIE_NEW_8BIT` | 190 | Bản làm lại Solstice (`Scale=0.9`, `NumDamageStates=1`, **miễn `E.M.Peach`**, đẻ từ tủ điện tử, `Cost=100`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` |
| `eighties_8bit_armor1` (8-Bit Conehead) | `ZombieMech` | `ZombieAnimRig_ConeMech` | `POPANIM_ZOMBIE_ZOMBIE_NEW_8BIT` | 190 | `ConeDefault`: 370 (tổng `560 HP`, **miễn `E.M.Peach`**, `Cost=200`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` |
| `eighties_8bit_armor2` (8-Bit Buckethead) | `ZombieMech` | `ZombieAnimRig_ConeMech` | `POPANIM_ZOMBIE_ZOMBIE_NEW_8BIT` | 190 | `BucketDefault`: 1100 (**`metallic`** -> hút được xô, tổng `1290 HP`, **miễn `E.M.Peach`**, `Cost=400`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` |
| `eighties_speed` (Need For Speed) | `ZombieEightiesBasic` | `ZombieAnimRig_EightiesBasic` | `POPANIM_ZOMBIE_ZOMBIE_NEEDFORSPEED_BASIC` | 190 | Tốc chiến cơ bản (`Speed=0.50`, `EatDPS=150`, `Cost=200`) | **0.50** | **150** | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` |
| `eighties_speed_armor1` (NFS Conehead) | `ZombieEightiesBasic` | `ZombieAnimRig_EightiesBasic` | `POPANIM_ZOMBIE_ZOMBIE_NEEDFORSPEED_BASIC` | 190 | `ConeDefault`: 370; **miễn MỌI làm chậm (`chill/stalled/sapped/speeddown`)**, vẫn bị băng/choáng (`Cost=350`) | **0.50** | **150** | `(9, 10, 26, 96)` | `(5, 0, 10, 65)` |
| `eighties_speed_armor2` (NFS Buckethead) | `ZombieEightiesBasic` | `ZombieAnimRig_EightiesBasic` | `POPANIM_ZOMBIE_ZOMBIE_NEEDFORSPEED_BASIC` | 190 | `BucketDefault`: 1100 (`metallic`); **miễn MỌI khống chế cứng (`freeze/stun/butter/gummed`)**, vẫn bị làm chậm (`Cost=600`) | **0.50** | **150** | `(9, 10, 26, 96)` | `(5, 0, 10, 65)` |
| `football` (`beghouled_newspaper`) | `ZombieDinoBully` | `ZombieAnimRig_ModernAllStar` | `POPANIM_ZOMBIE_ZOMBIE_MODERN_ALLSTAR` | **1600** | `FootballHelmetDefault`: **1400** (`passdamage`, phi từ tính, tổng **`3000 HP`**); ở `EIGHTIES19` ghi đè `AttackRect=(99999999,99999999,0,0)` chạy xuyên sân! (`Cost=1400`) | **0.80** | 100 | `(0, 10, 40, 100)` | `(-5, 0, 10, 95)` |
| `eighties_punk` (Punk Zombie) | `ZombieEightiesPunk` | `ZombieAnimRig_EightiesPunk` | `POPANIM_ZOMBIE_ZOMBIE_80S_PUNK` | **250** | **`jam_punk`**: đá dồn chuỗi cây lùi `-1` cột mỗi `1.0s` (cắn `gravebuster/hotpotato` `200 DPS`); **bị `Magnet-shroom` giật đứt đầu chết ngay!** (`Cost=200`) | **0.23** | 100 (`200` kick) | `(10, 10, 20, 95)` | `(5, 0, 10, 65)` |
| `eighties_punk_8bit` (8-Bit Jam Punk) | `ZombieEightiesPunk` | `ZombieAnimRig_EightiesPunk` | `POPANIM_ZOMBIE_ZOMBIE_80S_PUNK` | **250** | **`jam_8bit`**: đá cây dưới nhạc `8-Bit`, **MIỄN NHIỄM chiêu giật đầu của `Magnet-shroom`!** (`Cost=200`) | **0.23** | 100 (`200` kick) | `(10, 10, 20, 95)` | `(5, 0, 10, 65)` |
| `eighties_glitter` (Glitter Zombie) | `ZombieEightiesGlitter` | `ZombieAnimRig_EightiesGlitter` | `POPANIM_ZOMBIE_ZOMBIE_80S_GLITTER` | **490** | **`jam_pop`**: tỏa cầu vồng `200 px` sau lưng cấp **bất tử `Condition 40`** cho đồng minh & trượt patin cán chết cây (`Cost=300`) | 0.20 | 100 (Crush) | `(10, 10, 20, 95)` | `(10, 0, 10, 65)` |
| `eighties_glitter_8bit` (8-Bit Jam Glitter) | `ZombieEightiesGlitter` | `ZombieAnimRig_EightiesGlitter` | `POPANIM_ZOMBIE_ZOMBIE_80S_GLITTER` | **490** | **`jam_8bit`**: bật cầu vồng bất tử & cán cây dưới nhạc `8-Bit` (không bị giảm tốc `0.8x` của `jam_pop`!, `Cost=300`) | 0.20 | 100 (Crush) | `(10, 10, 20, 95)` | `(10, 0, 10, 65)` |
| `protect_glitter` | `ZombieEightiesGlitter` | `ZombieAnimRig_EightiesGlitter` | `POPANIM_ZOMBIE_ZOMBIE_80S_GLITTER` | `10^14` | Thực thể kỹ thuật bất tử ẩn ở `(99999, 99999)` (`RainbowTrailLength=0`) dùng trong `MINIGAMES/OBJECT.json` | 99.0 | 100 | `(0, 100, 0, 0)` | `(99999, 99999, 0, 0)` |
| `eighties_mc` (MC Zom-B) | `ZombieEightiesMC` | `ZombieAnimRig_EightiesMC` | `POPANIM_ZOMBIE_ZOMBIE_80S_MCZOMBIE` | **280** | **`jam_rap`**: quét vùng tròn **`R = 100 px` (`3x3`)** xoay mic giáng **`600` dmg** lên mọi cây `Height > 1` (**bỏ qua cây `ground` & `low`!**) (`Cost=200`) | **0.23** | 100 (`600` spin) | `(13, 10, 26, 95)` | `(5, 0, 10, 65)` |
| `eighties_mc_8bit` (8-Bit Jam MC) | `ZombieEightiesMC` | `ZombieAnimRig_EightiesMC` | `POPANIM_ZOMBIE_ZOMBIE_80S_MCZOMBIE` | **280** | **`jam_8bit`**: xoay mic `600` dmg (`R = 100 px`) dưới nhạc `8-Bit` (`Cost=200`) | **0.23** | 100 (`600` spin) | `(13, 10, 26, 95)` | `(5, 0, 10, 65)` |
| `eighties_breakdancer` (Breakdancer) | `ZombieEightiesBreakDancer` | `ZombieAnimRig_EightiesBreakDancer` | `POPANIM_ZOMBIE_ZOMBIE_80S_BREAKDANCER` | **250** | **`jam_rap`**: tự tăng `1.5x` tốc chạy (`0.345`), xoay người đá vọt đồng minh phía trước tiến **`-100 px`** (`0.4s`) (`Cost=200`) | **0.23** (`0.345`) | 100 | `(8, 10, 24, 95)` | `(5, 0, 10, 65)` |
| `eighties_breakdancer_8bit` | `ZombieEightiesBreakDancer` | `ZombieAnimRig_EightiesBreakDancer` | `POPANIM_ZOMBIE_ZOMBIE_80S_BREAKDANCER` | **250** | **`jam_8bit`**: tăng tốc `1.5x` & đá đồng minh `-100 px` dưới nhạc `8-Bit` (`Cost=200`) | **0.23** (`0.345`) | 100 | `(8, 10, 24, 95)` | `(5, 0, 10, 65)` |
| `eighties_arcade` (Arcade Zombie) | `ZombieEightiesArcade` | `ZombieAnimRig_EightiesArcade` | `POPANIM_ZOMBIE_ZOMBIE_80S_ARCADE` | **700** | **`jam_8bit`**: sinh tủ điện tử `1200 HP` (hoặc `ArcadeType` tùy chỉnh `libSnowie.so`) và đẩy đè bẹp cây; chết hiệu ứng lớn (`Cost=600`) | 0.16 | 100 | `(6, 10, 32, 105)` | `(2, 0, 10, 95)` |
| `eighties_boombox` (Boombox Zombie) | `ZombieEightiesBoombox` | `ZombieAnimRig_EightiesBoombox` | `POPANIM_ZOMBIE_ZOMBIE_80S_BOOMBOX` | **280** | **`jam_ballad`**: tới cột `5` phát nhạc `8.0s` làm choáng cây toàn sân (trừ `9` cây như `Phat Beet`, `Gloom Vine`); **chịu `freeze/stun` LÂU HƠN `1.5x`!** (`Cost=300`) | 0.18 | 100 | `(5, 10, 20, 95)` | `(0, 0, 10, 65)` |
| `eighties_gargantuar` (Hair Metal Garg) | `ZombieEightiesGargantuar` | `ZombieAnimRig_EightiesGargantuar` | `POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_GARGANTUAR` | **3600** | **`jam_metal`**: cứ `6.0s` đập đàn bắn sóng âm **`ShockWaveDefault` `600` dmg** xuyên GridItem; ném `eighties_imp` ở `< 1800 HP` (`Cost=1800`) | 0.18 | 0 (Smash) | `(32, 10, 61, 150)` | `(0, 10, 30, 120)` |
| `eighties_gargantuar_8bit` | `ZombieEightiesGargantuar` | `ZombieAnimRig_EightiesGargantuar` | `POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_GARGANTUAR` | **3600** | **`jam_8bit`**: bắn sóng âm `600` dmg mỗi `6.0s` dưới nhạc `8-Bit` (`TICKDOWN`, `Cost=1800`) | 0.18 | 0 (Smash) | `(32, 10, 61, 150)` | `(0, 10, 30, 120)` |
| `boss_discodeity_phase1` (`general_zmech_phase3`) | `ZombieCakeTank` | `ZombieAnimRig_CakeTank` | `POPANIM_ZOMBIE_ZOMBIE_BOSS_DISCODEITY_PHASE1` | **3,000** thực (`1%` của `300k`) | **Boss Disco Deity Pha 1** (`EBL-4`, `EBL-6`): dừng cột `6`, gọi `5` mây sét `60` dmg & `eighties_speed_armor1`; **bị `E.M.Peach` choáng `5.0s`** | 0.20 | 100 | `(10, 210, 62, 295)` | `(10, 0, 82, 95)` |
| `boss_discodeity_phase2` | `ZombieCakeTank` | `ZombieAnimRig_CakeTank` | `POPANIM_ZOMBIE_ZOMBIE_BOSS_DISCODEITY_PHASE2` | **10,000** thực (`1%` của `1M`) | **Boss Disco Deity Pha 2**: **miễn `E.M.Peach`**, gọi `7` mây sét `75` dmg, `3x speed_armor1`, `1x speed_armor2` & bắn sét **`terrified` tăng tốc `5.0x`** cho đồng minh! | 0.185 | 100 | `(10, 210, 62, 295)` | `(10, 0, 82, 95)` |
| `boss_discodeity_phase3` | `ZombieRomanHealer` | `ZombieAnimRig_RomanHealer` | `POPANIM_ZOMBIE_ZOMBIE_BOSS_DISCODEITY_PHASE3` | **3,000** | **Pha 3 Chống Câu Giờ**: tiến ra khỏi cột `6` ở cuối màn để nhận sát thương kết liễu, không ăn cây | **0.24** | 0 | `(10, 10, 32, 95)` | `(999999, 999999, 0, 0)` |
| `boss_discodeity_*` helpers (10 mục + 1 mục `rift1b`) | `ZombieCakeTank` / `GeneralCaesar` | Nhiều rig | `DUMMY` / `ELECTRICBLUEBERRY_CLOUD_GENERAL` | 2 (`Invincible`) | Các thực thể kỹ thuật điều phối mây sét Pha 1/2, hiệu ứng chết `boss_discodeity_death` và chuyển pha chống câu giờ | 0.32..0.50 | 0 | `(0..999k, ..., 0, 0)` | `(15..999k, ...)` |
| `zombossmech_eighties` (+ `eighties2`, `modern_eighties`, `rift`, `battlez` — 5 mục) | `ZombieZombossMech_Eighties` | `ZombieAnimRig_ZombossMech_Eighties` | `POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS` | **18.5k / 24k / 40k+** | Cột `6..8` (`GridExtents 3x5`), xoay vòng **5 Pha Nhạc** (`Punk -> Pop -> Rap -> 8-Bit -> Metal`), thả loa `speaker_zomboss 500 HP` bắn sóng âm hất văng mọi cây khỏi sân! | 0.10 | 0 | `(80, 0, 65, 400)` | `(15, 0, 20, 195)` |

## 2. Đặc tả Hệ Thống Nhạc Điệu, Trạng Thái, Động Học & PopAnim Theo Chuẩn `GEMINI_WEB_PROMPT.md`

### 2.1. Hệ Thống 6 Nhạc Điệu (`MusicalJams`) & Ma Trận Tốc Độ Toàn Cục (`ZombieSpeedConditionsMapDefault`)

Trong `LEVELMODULES.json` (`MusicalJams`), `PROPERTYSHEETS.json` (`ZombieSpeedConditionsMapDefault`) và `EightiesStage.cpp`, toàn bộ chiến trường Neon Mixtape Tour vận hành dựa trên **1 kênh nhạc Jam toàn cục duy nhất tại mỗi thời điểm** (kích hoạt qua mảng `NotificationEvents: ["jam_punk" | "jam_pop" | "jam_rap" | "jam_8bit" | "jam_metal" | "jam_none"]` trên từng Wave, hoặc bị ghi đè tạm thời bởi `eighties_boombox`):

| Mã Nhạc (`NotificationEvents`) | Audio Switch (`Wwise`) | Hiệu ứng Tốc độ Toàn cục lên MỌI Zombie | Hệ số Tốc độ (`ZombieSpeedConditionsMap`) | Các Zombie & Thực thể Kích hoạt Kỹ năng Đặc biệt (`vfunc_64`) |
| ----- | ----- | ----- | ----- | ----- |
| **`jam_punk`** | `Genre_Eighties_PostPunk` | `speedup2` | **`1.50x`** (`+50%` tốc độ toàn quân!) | `eighties_punk` |
| **`jam_metal`** | `Genre_Eighties_HairMetal` | `speedup1` | **`1.25x`** (`+25%` tốc độ toàn quân!) | `eighties_gargantuar` |
| **`jam_pop`** | `Genre_Eighties_SynthPop` | `speeddown1` | **`0.80x`** (`-20%` tốc độ toàn quân) | `eighties_glitter`, `protect_glitter` |
| **`jam_rap`** | `Genre_Eighties_Rap` | `none` | **`1.00x`** (Riêng Breakdancer tự nhân `1.50x`) | **`eighties_mc`** VÀ **`eighties_breakdancer`** (kích hoạt kép!) |
| **`jam_8bit`** | `Genre_Eighties_8Bit` | `none` | **`1.00x`** | `eighties_arcade`, tủ `eightiesarcadecabinet` / `arcadecabinet_1..5`, VÀ **cả 5 biến thể lai `eighties_punk_8bit`, `eighties_mc_8bit`, `eighties_breakdancer_8bit`, `eighties_glitter_8bit`, `eighties_gargantuar_8bit`!** |
| **`jam_ballad`** | `Genre_Eighties_PowerBallad` | `none` | **`1.00x`** | Cưỡng bức chiếm sóng trong **`8.0s`** khi `eighties_boombox` giơ đài ở cột `<= 5` (**tắt tạm thời nhạc nền trước đó và vô hiệu hóa kỹ năng của mọi nghệ sĩ khác** cho tới khi hết `8.0s` hoặc không còn Boombox nào đang phát nhạc, sau đó tự động trả lại bản nhạc Jam trước đó!). |

* **Lưu ý chồng hệ số tốc độ trong `ZombieSpeedConditionsMapDefault`**:

  * `speedup1` (`1.25x`), `speeddown1` (`0.80x`), `speedup2` (`1.50x`) nằm ở các `Groups` độc lập với nhóm làm lạnh/làm chậm (`Group 8`: `chilled = 0.60x`, `stalled = 0.50x`, `sapped = 0.65x`, `terrified = 5.00x` — trong cùng một Group phần tử ưu tiên lấy theo mức mạnh nhất). Đặc biệt, khi `Disco Deity` Pha 2 bắn đạn `terrified` (`5.0x`) vào zombie đồng minh, hệ số `5.0x` trong `Group 8` áp thẳng tốc độ phi nước đại gấp 5 lần!

### 2.2. Bộ Binh Neon, Bản Làm Lại `eighties_8bit*` (`ZombieMech`), Bộ Ba `"Need For Speed"` (`eighties_speed*`) & Cầu Thủ `football` (`EIGHTIES19` "Homerun")

```
ZOMBIE eighties / eighties_armor1 / eighties_armor2 / eighties_flag / eighties_imp   class ZombieEightiesBasic / ZombieImp   rig ZombieAnimRig_EightiesBasic / ZombieAnimRig_Imp   PopAnim POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_BASIC / EIGHTIES_IMP (30 fps)
Numbers (basic/armor1/armor2/flag): HP=190 (+Cone 370 / +Bucket 1100 metallic), Speed=0.18 (flag: 0.22), EatDPS=100, ArtCenter=(90, 125), HitRect=(9, 10, 26, 95..96), AttackRect=(5, 0, 10, 65)   [ZOMBIEPROPERTIES.json]
Numbers (eighties_imp): HP=190, Speed=0.22, EatDPS=100, Size="imp", ArtCenter=(102, 124), HitRect=(-4, 4, 26, 50), AttackRect=(0, 0, 10, 40)   [ZOMBIEPROPERTIES.json ZombieEightiesImpDefault]

Clips (`EIGHTIES_BASIC`, 30 fps, 468 frames — dùng chung cho cả `eighties_flag`):
  - `idle`: 0-62 (63f, 2.100 s); `walk`: 63-152 (90f, 3.000 s); `eat`: 153-411 (259f, 8.633 s); `die`: 412-466 (55f, 1.833 s); `particles`: 467
Clips (`EIGHTIES_IMP`, 30 fps, 316 frames):
  - `idle`: 0-59 (60f); `walk`: 60-119 (60f); `eat`: 120-247 (128f); `die`: 248-283 (36f); `particles`: 284; `land`: 285-314 (30f); `fly`: 315
DIFFERENCES / UNKNOWN: none

```

```
ZOMBIE eighties_8bit / eighties_8bit_armor1 / eighties_8bit_armor2   class ZombieMech   rig ZombieAnimRig_ConeMech   PopAnim POPANIM_ZOMBIE_ZOMBIE_NEW_8BIT (30 fps)   [ZombieMech.cpp]
Numbers: HP=190 (+Cone 370 / +Bucket 1100 metallic), Speed=0.18, EatDPS=100, ArtScale=0.9, NumDamageStates=1, ArmDropFraction=-1, SkipHeadDropState=true, ArtCenter=(90, 125), HitRect=(9, 10, 26, 95), AttackRect=(5, 0, 10, 65), Cost=100/200/400   [ZOMBIEPROPERTIES.json ZombieEighties8Bit*Default]

Bản Làm Lại 8-Bit Của Solstice 1.0.2:
  - Thay vì dùng class `ZombieEighties8BitBasic` và bộ PAM cũ `POPANIM_ZOMBIE_ZOMBIE_80S_8BIT` (`474f`), Solstice chuyển cả 3 biến thể 8-Bit sang **`ZombieMech` + `ZombieAnimRig_ConeMech` + `POPANIM_ZOMBIE_ZOMBIE_NEW_8BIT` (`166f`)** thu nhỏ `ArtScale = 0.9`, xóa toàn bộ tiếng rên/nhai hữu cơ (`SoundOn* = ""`), không rụng tay (`ArmDropFraction = -1`), không cụt đầu (`SkipHeadDropState = true`).
  - **Tương tác `E.M.Peach` & `Magnet-shroom`**: Dù mang class `ZombieMech` và có sẵn clip `stun_start/idle/end` (`0..5`), nhưng vì `eighties_8bit*` **KHÔNG có trong `EMPeaDefault.AffectedZombieTypes`** nên chúng **MIỄN NHIỄM 100% với `E.M.Peach`**! Riêng `eighties_8bit_armor2` đội `BucketDefault` (`metallic`) nên vẫn bị `Magnet-shroom` hút mất xô sắt.

Clips (`POPANIM_ZOMBIE_ZOMBIE_NEW_8BIT`, 30 fps, 166 frames):
  - `stun_start`: 0-1 (2f); `stun_idle`: 2-3 (2f); `stun_end`: 4-5 (2f)
  - `idle`: 6-64 (59f, 1.967 s); `walk`: 65-113 (49f, 1.633 s); `eat`: 114-149 (36f, 1.200 s); `die`: 150-164 (15f, 0.500 s); `particles`: 165
DIFFERENCES / UNKNOWN: none

```

```
ZOMBIE eighties_speed / eighties_speed_armor1 / eighties_speed_armor2 ("Need For Speed")   class ZombieEightiesBasic   rig ZombieAnimRig_EightiesBasic   PopAnim POPANIM_ZOMBIE_ZOMBIE_NEEDFORSPEED_BASIC (30 fps)
Numbers: HP=190 (+Cone 370 / +Bucket 1100 metallic), Speed=0.50, EatDPS=150, ArtCenter=(90, 125), HitRect=(9, 10, 26, 95..96), AttackRect=(5, 0, 10, 65), Cost=200/350/600   [ZOMBIEPROPERTIES.json ZombieEightiesSpeed*Default]

Cặp Kháng Hiệu Ứng Đối Xứng Hoàn Hảo Của Bộ Ba Tùy Chỉnh Solstice:
  - Chạy nhanh gấp **`2.78x`** bộ binh thường (`0.50` vs `0.18` ô/s) và cắn nhanh gấp **`1.5x`** (`150 DPS`), được triệu hồi trực tiếp bởi Boss **Disco Deity** (`EPIC_ELECTRICBLUEBERRY4/6`) và các màn thử thách tốc độ:
    1. **`eighties_speed` (`190 HP`)**: Không kháng hiệu ứng.
    2. **`eighties_speed_armor1` (`190 + 370 = 560 HP`, Conehead)**: **MIỄN NHIỄM MỌI HIỆU ỨNG LÀM CHẬM** (`chill`, `stalled`, `stackableslow`, `sapped`, `speeddown1..4`) — luôn lao đi ở tốc độ tối đa trước `Winter Melon` / `Sap-fling` / `Stallia`, **NHƯNG vẫn bị đóng băng cứng hoặc làm choáng** (`freeze`, `stun`, `butter`, `gummed`)!
    3. **`eighties_speed_armor2` (`190 + 1100 = 1290 HP`, Buckethead)**: Bật `ChillInsteadOfFreeze = true` và **MIỄN NHIỄM MỌI KHỐNG CHẾ CỨNG** (`freeze`, `stun`, `butter`, `icecubed`, `gummed`, `stoneblocked`) — càn lướt xuyên qua cả bơ, choáng điện, đóng băng lẫn kẹo cao su, **NHƯNG vẫn bị làm chậm** (`chill`, `stalled`, `sapped`) và bị `Magnet-shroom` hút mất xô!

Clips (`NEEDFORSPEED_BASIC`, 30 fps, 266 frames):
  - `idle`: 0-62 (63f); `walk`: 63-88 (26f, 0.867 s — sải chân chạy cực nhanh); `eat`: 89-209 (121f); `die`: 210-264 (55f); `particles`: 265
DIFFERENCES / UNKNOWN: none

```

```
ZOMBIE football (TypeName: "beghouled_newspaper")   class ZombieDinoBully   rig ZombieAnimRig_ModernAllStar   PopAnim POPANIM_ZOMBIE_ZOMBIE_MODERN_ALLSTAR (30 fps)   [ZombieDinoBully.cpp]
Numbers (Global): HP=1600 + FootballHelmetDefault 1400 (passdamage, non-metallic!) = 3000 HP, Speed=0.80 (SpeedVariance=0), EatDPS=100, HitRect=(0, 10, 40, 100), AttackRect=(-5, 0, 10, 95), WavePointCost=1400, Weight=800   [ZOMBIEPROPERTIES.json ZombieFootballDefault]
Numbers (EIGHTIES19.json "20-9: Homerun" Override): HP=1600 (không đội mũ), Speed=0.80, AttackRect=(99999999, 99999999, 0, 0), CanTriggerZombieWin=false

2 Điểm Cần Lưu Ý Khi Mô Phỏng `football`:
  1. **Bản toàn cục (`beghouled_newspaper`)**: Mượn class `ZombieDinoBully` (để dùng hiệu ứng chết lớn `BIG_SHOCK`/`BIG_ASH` mà **không có đòn húc tackle** của `ZombieModernAllStar`!), chạy nước rút **`0.80` ô/s** suốt quãng đường rồi dừng lại nhai cây `100 DPS`. Mũ `FootballHelmetDefault` (`1400 HP`) trong Solstice là **phi từ tính** (không có cờ `"metallic"`, `Magnet-shroom` không hút được!) và không tắt `CanBePlantTossedStrong/Weak` nên **vẫn bị `Hurrikale`, `Chard Guard`, `Primal Peashooter` đẩy lùi bình thường**!
  2. **Bản đặc biệt màn `EIGHTIES19.json` (`"20-9: Homerun"`, không có máy cắt cỏ)**: Ghi đè `football@CurrentLevel` với `Hitpoints = 1600` (bỏ mũ giáp), **`AttackRect = (99999999, 99999999, 0, 0)`** và **`CanTriggerZombieWin = false`** -> chạy xuyên thẳng qua toàn bộ hàng cây với tốc độ `0.80` ô/s mà không dừng ăn cây và khi chạy lọt vào nhà cũng **không gây thua màn chơi**!

Clips (`MODERN_ALLSTAR`, 30 fps, 612 frames — lưu ý clip `run` và `walk` đảo vị trí so với `MODERN_ALLSTAR_IZ`):
  - `idle`: 0-99 (100f); `run`: 100-189 (90f — dùng làm clip di chuyển chính!); `eat`: 190-448 (259f); `walk`: 449-468 (20f); `tackle`: 469-507; `kick`: 508-555; `die`: 556-610 (55f); `particles`: 611
DIFFERENCES / UNKNOWN: none

```

### 2.3. Punk Zombie (`eighties_punk` & `eighties_punk_8bit`) — Húc Dồn Chuỗi Cây `1.0s` & Bí Mật Nhị Phân `Magnet-shroom` Giật Đứt Đầu

```
ZOMBIE eighties_punk / eighties_punk_8bit   class ZombieEightiesPunk   rig ZombieAnimRig_EightiesPunk   PopAnim POPANIM_ZOMBIE_ZOMBIE_80S_PUNK (30 fps)   [ZombieEightiesPunk.cpp @ 0xb374bc..0xc04c38]
Numbers: HP=250, Speed=0.23 (0.345 khi jam_punk!), EatDPS=100, KickFallbackDPS=200, PushCooldown=1.0s, PushDamageToZombies=200, PlantsToKickInsteadOfPush=["gravebuster", "hotpotato"], JamStyle="jam_punk" [8bit: "jam_8bit"], ArtCenter=(90, 125), HitRect=(10, 10, 20, 95), AttackRect=(5, 0, 10, 65), WavePointCost=200   [ZOMBIEPROPERTIES.json]

3 Cơ chế Nhị phân Cốt lõi Trong `ZombieEightiesPunk` & `PlantMagnetShroom`:
  1. **Đá Dồn Chuỗi Cây `-1` Cột (`State 16`, `vfunc_127 @ 0xb37d24` -> `vfunc_204 @ 0xb3861c` -> `sub_b38254` -> `sub_9e8f44`)**:
     - Khi nhạc khớp `JamStyle` đang bật (`u8_448 == 1`: `jam_punk` với `eighties_punk` kèm tốc chạy tăng vọt lên `0.23 * 1.5 = 0.345` ô/s, hoặc `jam_8bit` với `eighties_punk_8bit` ở tốc độ `0.23` ô/s) và đồng hồ hồi chiêu `curTime >= f32_44c`:
       - Nếu `AttackRect` chạm một cây **không** nằm trong `PlantsToKickInsteadOfPush` và không bất khả dịch chuyển (`sub_13388a8(plant, 0)`): Punk vào **`State 16`**, lập tức gọi `sub_9e8f44(..., dir = -1)` **đá trượt toàn bộ chuỗi `PlantGroup` liền kề sang trái `-1` cột** (giống cơ chế dồn toa của `football_mech`: nếu chuỗi cây đã chạm kịch **Cột `0`** hoặc bị kẹt trước chướng ngại không nhận cây thì cây bị **đá văng thẳng ra ngoài bàn cờ chết tức thì**!), rồi khóa hồi chiêu **`PushCooldown = 1.0s`** (`f32_44c = curTime + 1.0f`, trong `1.0s` chờ hồi chiêu nếu chạm cây tiếp theo sẽ tạm nhai thường `100 DPS`).
       - Nếu Punk đã bị **thôi miên (`Condition 23`)** và chạm Zombie phe địch, `sub_b38454 @ 0xb38454` giáng thẳng **`PushDamageToZombies = 200` sát thương/cú đá**!
  2. **Nhánh Đá Liên Hoàn `200 DPS` Lên GridItem & `Grave Buster` / `Hot Potato` (`State 17`, `sub_b37e84 @ 0xb37e84` & `vfunc_208 @ 0xb386f8`)**:
     - Khi nhạc đang bật mà mục tiêu trước mặt là **GridItem đối địch** hoặc cây thuộc **`PlantsToKickInsteadOfPush = ["gravebuster", "hotpotato"]`**, Punk chuyển sang **`State 17`**, cắn/đá liên tục với sát thương gấp đôi là **`KickFallbackDPS = 200 DPS`**!
  3. **Phát hiện Nhị phân `Magnet-shroom` Giật Đứt Đầu Tức Tử (`PlantMagnetShroom::sub_e19bec @ 0xe19bec` & `sub_e19f3c @ 0xe19f3c`)**:
     - Trong `PLANTPROPERTIES.json`, `MagnetShroomDefault` khai báo **`"PullableZombieHeadTypes": ["eighties_punk"]`** (quét vùng `7x5` ô quanh nấm nam châm).
     - Ngay khi một `eighties_punk` còn sống bước vào vùng `7x5` của `Magnet-shroom` đang rảnh (hoặc khi kích hoạt Plant Food hút tối đa `50` vật thể toàn sân!), `sub_e19f3c` gọi thẳng **`sub_c47e24(punk, 0x200000)`** — **giật đứt lìa chiếc đầu khuyên sắt ra thành thực thể `ZombieParticle` bay về nấm nam châm (tiêu hóa trong `10.0s`) và KẾT LIỄU TỨC THÌ `eighties_punk` bất kể đang có nhạc Punk hay không**! (Nếu `Magnet-shroom` dùng Plant Food khi đang giữ đầu Punk, nó bắn chiếc đầu đó ra làm đạn `ThrownZombieParticle`!).
     - **Bẫy Định Danh Độc Quyền Solstice**: Hàm `sub_e19bec` so khớp chuỗi `ZombieType.TypeName` tuyệt đối với `"eighties_punk"` (`13` ký tự). Do đó biến thể lai **`eighties_punk_8bit` (`TypeName = "eighties_punk_8bit"`) MIỄN NHIỄM 100% với chiêu giật đầu của `Magnet-shroom`**!

Clips (30 fps, 565 frames):
  - `idle`: 0-61 (62f); `idle_jam`: 62-97 (36f, 1.200 s)
  - `walk`: 98-187 (90f, 3.000 s); `walk_jam`: 188-249 (62f, 2.067 s)
  - `eat`: 250-508 (259f, 8.633 s); `die`: 509-563 (55f, 1.833 s); `particles`: 564
DIFFERENCES / UNKNOWN: none

```

### 2.4. Glitter Zombie (`eighties_glitter`, `eighties_glitter_8bit` & `protect_glitter`) — Cầu Vồng Bất Tử `200 px` (`Condition 40`) & Giày Patin Cán Cây

```
ZOMBIE eighties_glitter / eighties_glitter_8bit / protect_glitter   class ZombieEightiesGlitter   rig ZombieAnimRig_EightiesGlitter   PopAnim POPANIM_ZOMBIE_ZOMBIE_80S_GLITTER (30 fps)   [ZombieEightiesGlitter.cpp @ 0xb31e5c..0xc04778]
Numbers: HP=490, Speed=0.20 (0.16 khi jam_pop; giữ 0.20 ở glitter_8bit khi jam_8bit!), EatDPS=100, RainbowTrailLength=200, JamStyle="jam_pop" [8bit: "jam_8bit"], ArtCenter=(90, 125), HitRect=(10, 10, 20, 95), AttackRect=(10, 0, 10, 65), WavePointCost=300, Weight=2500   [ZOMBIEPROPERTIES.json]

3 Cơ chế Nhị phân Chính xác Từ `ZombieEightiesGlitter`:
  1. **Vệt Cầu Vồng Bất Tử `200 px` Làm Mới Mỗi `0.20s` (`vfunc_29 @ 0xb33198` -> `sub_b33258 @ 0xb33258`)**:
     - Điều kiện duy trì cầu vồng (`POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_EFFECT_FRONT` & `_BACK`): nhạc khớp `JamStyle` đang bật (`u8_44c == 1`), chưa bước vào trạng thái chết/rụng đầu (`u8_44d == 0`, `!sub_c3e204`), **không bị thôi miên** (`(u8_24 & 1) == 0`), và không ở **`m_state == 8` (bị hất vuốt bay `flicked` — `!sub_c4d664`) hoặc `m_state == 9` (bị máy cắt cỏ cán `mowed` — `!sub_c3e43c(this, 9)`)**. Lưu ý nhị phân cực quan trọng: **đóng băng (`freeze`) hay làm choáng (`stun` / `butter`) chỉ chặn Glitter trượt patin tiến lên chứ KHÔNG tắt vệt cầu vồng bất tử phía sau lưng cô ta**!
     - Cứ mỗi **`0.20s`** (`curTime >= f32_448 + 0.2f`), `sub_b33258` dựng hộp chữ nhật **`TrailRect.X = [trunc(x_G) + 20, trunc(x_G) + 220]`** (dài **`RainbowTrailLength = 200.0 px = 3.125` ô**, vươn tới `trunc(x_G) + 220 px = 3.4375` ô phía sau tâm chân `x_G` trên cùng hàng `row`) và gọi **`sub_c40cc0(ally, 40, 0, 0.24f, 0.0f)`** cấp **`Condition 40` (`invincible`) kéo dài `0.24s`** lên mọi zombie đồng minh có `HitRect` giao với `TrailRect`!
     - **Điểm yếu cốt lõi**: Bản thân Glitter đi đầu **KHÔNG tự nhận `Condition 40`** (chỉ bảo vệ đồng minh phía sau!), có `CanBePlantTossedStrong = true` / `CanBePlantTossedWeak = true` (bị `Chard Guard` và `Spring Bean` hất lùi bình thường!), và chỉ khi **thôi miên / bắn cụt đầu / tắt nhạc `jam_pop` (`jam_8bit`) / vuốt bay hoặc cán máy cắt cỏ** thì vệt cầu vồng mới tắt!
  2. **Giày Patin Cán Nát Cây & Hất Văng Zombie Khi Thôi Miên (`vfunc_127 @ 0xb33570` -> `sub_b33658 @ 0xb33658`)**:
     - Khi `u8_44c == 1` (nhạc đang bật), nếu `AttackRect` chạm một cây thông thường: Glitter **KHÔNG dừng lại ăn** mà trượt patin cán chết tức thì cây đó (`POPANIM_EFFECTS_ZOMBIE_80S_GLITTER_PLANT_HIT`)! Nếu cây đó đang trong trạng thái bất tử Plant Food / bất khả xâm phạm (`sub_13387d4(plant) != 0`), Glitter chuyển về `State 0` (`idle`) đứng chờ trước mặt cây chứ không cán xuyên qua được!
     - Nếu mục tiêu chạm phải là một **Zombie phe địch** (ví dụ khi Glitter bị thôi miên hoặc đụng zombie đã bị thôi miên!), `sub_b33658` kích hoạt `ZombieTosserSubSystem` (`sub_69f640`) **húc văng bổng zombie đó** giống cú hất vật lý!
  3. **Thực thể kỹ thuật `protect_glitter`**: Đặt ở `ArtCenter = (99999, 99999)` với `HP = 99,999,999,999,999`, `InvincibleArmor`, `Speed = 99.0`, `RainbowTrailLength = 0`, miễn 36 loại hiệu ứng, chỉ dùng làm cò kỹ thuật trong `MINIGAMES/OBJECT.json`.

Clips (30 fps, 505 frames):
  - `idle`: 0-99 (100f); `walk`: 100-189 (90f, 3.000 s); `eat`: 190-448 (259f, 8.633 s); `die`: 449-503 (55f, 1.833 s); `particles`: 504
DIFFERENCES / UNKNOWN: none

```

### 2.5. Bộ Đôi Sát Thủ Nhạc Rap (`jam_rap` / `jam_8bit`): MC Zom-B (`eighties_mc*`) & Breakdancer Zombie (`eighties_breakdancer*`)

```
ZOMBIE eighties_mc / eighties_mc_8bit   class ZombieEightiesMC   rig ZombieAnimRig_EightiesMC   PopAnim POPANIM_ZOMBIE_ZOMBIE_80S_MCZOMBIE (30 fps)   [ZombieEightiesMC.cpp @ 0xb350bc..0xc04a84]
Numbers: HP=280, Speed=0.23, EatDPS=100, JamAttackDamage=600, JamAttackRadius=100, JamStyle="jam_rap" [8bit: "jam_8bit"], ArtCenter=(90, 125), HitRect=(13, 10, 26, 95), AttackRect=(5, 0, 10, 65), WavePointCost=200, Weight=1500   [ZOMBIEPROPERTIES.json]

2 Quy luật Nhị phân Sống Còn Của `ZombieEightiesMC`:
  1. **Quét Vùng Tròn Bán Kính `100 px` (`3x3`) & Điểm Mù Tuyệt Đối Trước Cây `ground` / `low` (`vfunc_124 @ 0xb35840` -> `sub_b35984 @ 0xb35984` -> `sub_b35b5c @ 0xb35b5c`)**:
     - Khi nhạc khớp `JamStyle` đang bật (`u8_448 == 1`: `jam_rap` hoặc `jam_8bit`), mỗi frame đi bộ `sub_b35b5c` gọi `sub_86ee00(..., mask = 36 = 0x20 Plants | 0x04 GridItems, radius = 100.0f * scale)` quanh tâm chân `(x, y - z)` của MC Zom-B (bán kính `100 px` vươn sang hai làn trên/dưới `76 px < 100 px` và trước/sau `64 px < 100 px`, **bao phủ trọn vẹn vùng `3x3` ô**!).
     - **PHÁT HIỆN NHỊ PHÂN QUAN TRỌNG TẠI `sub_b35984 @ 0xb35a24`**: Trước khi đưa một cây vào danh sách mục tiêu xoay mic, mã máy kiểm tra:
       `if (!sub_13387d4(plant) && plant->vfunc_45() > 1) add_target;`
       Trong đó `plant->vfunc_45()` trả về `PlantHeight` (`0 = ground`, `1 = low`, `2 = normal`, `3 = tall`)!
       -> **MC Zom-B BỎ QUA HOÀN TOÀN MỌI CÂY `Height: "ground" (0)` (`Spikeweed`, `Spikerock`, `Iceweed`) VÀ MỌI CÂY `Height: "low" (1)` (`Puff-shroom`, `Sun-shroom`, `Potato Mine`, `Primal Potato Mine`, `Iceberg Lettuce`, `Stallia`, `Spring Bean`, `Lava Guava`)!** Nếu xung quanh hắn chỉ có cây thấp `low`/`ground`, hắn **không bao giờ vung mic** mà phải đi tới tận nơi cúi xuống nhai `100 DPS`!
  2. **Đòn Xoay Mic `600` Sát Thương Tại `frame 640` (`+1.033s`, `vfunc_170 @ 0xb36234`)**:
     - Ngay khi phát hiện ít nhất `1` cây có `PlantHeight > 1` (hoặc `1` GridItem đối địch) trong bán kính `100 px`, MC Zom-B dừng lại vào **`State 16`** chạy clip `attack_jam` (`609..678`, tổng `70f = 2.333s`).
     - Đúng tại **`frame 640` (`+31f = 1.033s` thời gian vung tay lấy đà — cửa sổ vàng để làm choáng/giết hắn trước khi mic quét!)**, sự kiện `"use_action"` quét lại bán kính `100 px` và giáng **`JamAttackDamage = 600` sát thương** lên **TẤT CẢ mục tiêu hợp lệ trong vùng `3x3`** (quét bay tức thì mọi cây `300 HP` trên cả 3 hàng!).

Clips (30 fps, 735 frames):
  - `idle`: 0-99 (100f); `walk`: 100-189 (90f); `eat`: 190-448 (259f)
  - `idle_jam`: 449-518 (70f); `walk_jam`: 519-608 (90f)
  - `attack_jam`: 609-678 (70f, 2.333 s; **frame 640 = +1.033s fires `"use_action"`**)
  - `die`: 679-733 (55f); `particles`: 734
DIFFERENCES / UNKNOWN: none

```

```
ZOMBIE eighties_breakdancer / eighties_breakdancer_8bit   class ZombieEightiesBreakDancer   rig ZombieAnimRig_EightiesBreakDancer   PopAnim POPANIM_ZOMBIE_ZOMBIE_80S_BREAKDANCER (30 fps)   [ZombieEightiesBreakDancer.cpp @ 0xb2d3c0..0xc04318]
Numbers: HP=250, Speed=0.23, JamWalkSpeedMult=1.5 (0.345 ô/s!), EatDPS=100, TossDistance=-100, TossHeight=70, TossTime=0.4s, TossTargetRect=(8, 10, 64, 95), ZombiesToNotKick=["ZombiePirateCannon", "ZombieDarkKing", "ZombieZombossMech", "ZombieRomanBallista"], JamStyle="jam_rap" [8bit: "jam_8bit"], HitRect=(8, 10, 24, 95), AttackRect=(5, 0, 10, 65), WavePointCost=200   [ZOMBIEPROPERTIES.json]

Cơ chế Phối Hợp Đá Đồng Minh Vọt `-100 px` (`vfunc_64 @ 0xb2de6c`, `sub_b2e6c0 @ 0xb2e6c0`, `sub_b2f32c @ 0xb2f32c`):
  - Khi nhạc khớp `JamStyle` bật (`u8_448 == 1`), `vfunc_64` nhân tốc độ di chuyển của riêng Breakdancer với **`JamWalkSpeedMult = 1.5x` (`0.23 -> 0.345` ô/s)** để hắn luôn bắt kịp đoàn zombie đi trước!
  - Cả khi đang đi (`vfunc_124`) lẫn khi đang đứng cắn cây (`vfunc_127`), hắn liên tục quét hộp `TossTargetRect = (8, 10, 64, 95)` (`1.0` ô trước mặt trên cùng hàng). Nếu gặp zombie cùng phe thỏa mãn `sub_b2e6c0` (không phải chính mình, không thuộc `ZombiesToNotKick`, chưa chết, không đang bị đóng băng `Condition 1`, không đang bay/bị hất tung `Condition 31/34/60`), hắn vào **`State 16`** chạy `jam_transition_start` (`547..567`, `21f = 0.700s`) rồi vào **`State 17` `jam_spin` (`568..602`)**.
  - Ngay tại **`frame 568`** (`"use_action"`), `sub_b2f32c` gọi `ZombieTosserSubSystem` (`sub_69f468`) **đá bổng toàn bộ zombie đồng minh trong vùng `64 px` trước mặt bay vọt về phía trái `TossDistance = -100.0 px` (`~1.56` ô, độ cao `TossHeight = 70 px`, thời gian bay `TossTime = 0.40s`)** — phóng thẳng MC Zom-B hoặc Gargantuar bay vọt qua đầu `Wall-nut` / sâu vào hậu tuyến! (Lưu ý: nếu Breakdancer bị thôi miên sang phe cây, bộ lọc cùng phe `x8 & x9` khiến hắn chỉ đá các zombie đã thôi miên khác tiến về bên phải!).

Clips (30 fps, 691 frames):
  - `idle`: 0-62 (63f); `walk`: 63-152 (90f); `eat`: 153-411 (259f)
  - `jam_idle`: 412-456 (45f); `jam_walk`: 457-546 (90f)
  - `jam_transition_start`: 547-567 (21f, 0.700 s) -> `jam_spin`: 568-602 (35f; **frame 568 fires `"use_action"`**) -> `jam_transition_end`: 603-634 (32f)
  - `die`: 635-689 (55f); `particles`: 690
DIFFERENCES / UNKNOWN: none

```

### 2.6. Arcade Zombie (`eighties_arcade`), Tủ Điện Tử `eightiesarcadecabinet` (`1200 HP`) & Bản Vá Mã Máy `libSnowie.so` `ArcadeType` (`arcadecabinet_1..5` Lên Tới `40,000 HP`)

```
ZOMBIE eighties_arcade   class ZombieEightiesArcade -> ZombieWithPushingAction   rig ZombieAnimRig_EightiesArcade   PopAnim POPANIM_ZOMBIE_ZOMBIE_80S_ARCADE (30 fps)   [ZombieEightiesArcade.cpp @ 0xb2696c..0xc0395c & libSnowie.so @ 0x8d0fc, 0xc1144..0xc1530]
Numbers: HP=700, Speed=0.16, EatDPS=100, JamStyle="jam_8bit", PushRectangle=(15, 0, 65, 95), RelocationDuration=0.5s, HitRect=(6, 10, 32, 105), AttackRect=(2, 0, 10, 95), WavePointCost=600, Weight=1000   [ZOMBIEPROPERTIES.json & ZOMBIEACTIONS.json]
GRIDITEM eightiesarcadecabinet   class GridItemEightiesArcadeCabinet   PopAnim POPANIM_EFFECTS_80S_ARCADE_CABINET (30 fps, 113f)
Numbers (Default Cabinet): HP=1200 (6 damage phases), CanBeMowed=true, JamStyle="jam_8bit", InitialPause=[3.0, 5.0]s, TimeBetweenSpawns=[5.0, 6.0]s, TimeAfterZombieCreationWhereCabinetDoesNotMove=2.0s, ZombieSpawnPointOffset=-50, ZombieTypesToSpawn=[eighties_8bit]   [GRIDITEMPROPS.json]

3 Cơ chế Nhị phân & Bản Vá `libSnowie.so` Độc Quyền Của Solstice 1.0.2:
  1. **Cơ chế Sinh & Đẩy Dồn Dây Chuyền Tủ Điện Tử (`vfunc_215 @ 0xb273e0` & `ZombieEightiesArcadePushAction`)**:
     - Ngay khi vừa xuất hiện ở cột đầu sân, `eighties_arcade` gọi `vfunc_215` đặt 1 tủ điện tử xuống ô trước mặt.
     - Mỗi khi chạm tủ trong `PushRectangle = (15, 0, 65, 95)` (bất kể có nhạc `jam_8bit` hay không — trừ lúc tủ vừa mới đẻ quân đang khóa đứng yên `2.0s` tại `sub_9cffd8`, lúc đó `vfunc_213 @ 0xb2702c` cho hắn tạm đứng chờ `State 19`!), hắn chạy clip `push` (`475..595`, `121f = 4.033s`); đúng tại **`frame 535` (`+60f = 2.000s`)**, sự kiện `"use_action"` đẩy tủ trượt sang trái `1` ô trong **`0.5s`** (đẩy dồn cả hàng tủ điện tử liền kề phía trước!).
     - Mọi cây nằm trên ô tủ trượt đè lên đều **bị nghiền nát tức thì**, ngoại trừ danh sách `NotSquashedPlants` (`ghostpepper`, `tumbleweed`, `potatomine`, `primalpotatomine`... — các quả mìn sẽ nổ tung trả sát thương vào tủ!). Trên ô đang có tủ điện tử, người chơi bị cấm trồng cây thường (chỉ cho phép `includelist`: **`ghostpepper`, `tumbleweed`, `empea`**!).
  2. **Chu trình Đẻ Quân Khi Bật `jam_8bit` (`GridItemEightiesArcadeCabinet::vfunc_75..78 @ 0x9cff34..0x9cffc0`)**:
     - Khi `jam_8bit` bật và tủ đã lọt vào bàn cờ `gridX <= 8` (`vfunc_78`), tủ chuyển sang clip màn hình sáng `active` (`7..57`), đợi `InitialPause = 3..5s` rồi cứ mỗi **`5.0..6.0s`** lại đẻ 1 zombie từ `ZombieTypesToSpawn` tại tọa độ `x - 50 px` (ngay trước mặt tủ!) và khóa không cho đẩy tủ trong `2.0s`.
  3. **Bản Vá Mã Máy `libSnowie.so` Mở Rộng Trường `ArcadeType` (`+616`) & 5 Biến Thể Tủ `arcadecabinet_1..5`**:
     - Trong vanilla PvZ2, `ZombieEightiesArcade::vfunc_215 @ 0xb273e0` viết cứng chuỗi `"eightiesarcadecabinet"`. Trong Solstice 1.0.2, `libSnowie.so` cài bản vá reflection tại `sub_c1144..0xc1530` thêm trường chuỗi **`ArcadeType` ở `offset +616`** vào `ZombieEightiesArcadeProps` (mặc định `"eightiesarcadecabinet"`), đồng thời hook `0xb273e0 -> sub_8d0fc` để đọc động `props->ArcadeType`!
     - Đi kèm bản vá này, `GRIDITEMTYPES.json` định nghĩa thêm **5 loại tủ tùy chỉnh `arcadecabinet_1..5`** trỏ tới `RTID(ArcadeCabinet_1..5@CurrentLevel)`:
       - Tại **`EPIC_CHALLENGE_EIGHTIES19.json` (`"Simulation Band"`)**: đặt sẵn **15 cỗ tủ bất hoại `40,000 HP` (`CanBeMowed = false`)** phủ kín cột `6..8`! Mỗi loại tủ đẻ một tổ hợp nghệ sĩ khác nhau (`Cabinet_1`: `8bit` + `8bit_armor1` + `glitter`; `Cabinet_2`: `punk` + `8bit_armor1` + `8bit`; `Cabinet_3`: `mc` + `breakdancer` + `8bit_armor2`; `Cabinet_4`: `eighties`; `Cabinet_5`: `boombox`)!
       - Tại **`COMMUNITY/DT_HARDCORE.json`**: đặt `arcadecabinet_1` **`30,000 HP`** làm mục tiêu bắt buộc phải phá hủy trước wave cuối (nếu còn sót sẽ kích hoạt `death_cannon` `"Game Over!"`).
       - Tại **`COMMUNITY/ENDER_ALLLOUTATTACK.json`**: trồi lên hàng loạt `arcadecabinet_1` **`8,000 HP`** từ lòng đất như bia mộ và cấu hình `ZombieEightiesArcadePushAction` đẩy luôn cả `arcadecabinet_1`!

Clips (`80S_ARCADE`, 30 fps, 702 frames):
  - `idle`: 0-99 (100f); `walk`: 100-220 (121f, 4.033 s); `eat`: 221-474 (254f)
  - `push`: 475-595 (121f, 4.033 s; **frame 535 = +2.000s fires `"use_action"`**)
  - `die`: 596-700 (105f, 3.500 s; big shock/ash); `particles`: 701
Clips (`80S_ARCADE_CABINET`, 30 fps, 113 frames):
  - `idle`: 0-6 (7f); `active`: 7-57 (51f, loops khi `jam_8bit`); `death`: 58-112 (55f)
DIFFERENCES / UNKNOWN: none

```

### 2.7. Boombox Zombie (`eighties_boombox`) — Chiếm Sóng `jam_ballad` `8.0s`, `9` Cây Miễn Nhiễm & Sự Thật Về `Percent: 1.5` (Yếu Băng/Choáng Hơn `50%`!)

```
ZOMBIE eighties_boombox   class ZombieEightiesBoombox   rig ZombieAnimRig_EightiesBoombox   PopAnim POPANIM_ZOMBIE_ZOMBIE_80S_BOOMBOX (30 fps)   [ZombieEightiesBoombox.cpp @ 0xb29f60..0xc03ed8]
Numbers: HP=280, Speed=0.18, EatDPS=100, BoomBoxColumn=5, BoomBoxDuration=8.0s, PlantFreezeRadius=800, JamStyle="jam_ballad", ConditionImmunities=[{freeze, Percent: 1.5}, {stun, Percent: 1.5}], PlantBoomRestrictionSet(excludelist)=["magni_sunobjective", "phatbeet", "cherry_bomb", "jalapeno", "spikeweed", "spikerock", "grapeshot", "electriccurrant", "gloomvine"], HitRect=(5, 10, 20, 95), AttackRect=(0, 0, 10, 65), WavePointCost=300   [ZOMBIEPROPERTIES.json]

3 Cơ chế Nhị phân Quan trọng Nhất Của `ZombieEightiesBoombox`:
  1. **Công thức Kích hoạt Cột `5` & Chiếm Sóng Nhạc Toàn Sân `8.0s` (`vfunc_124 @ 0xb2a9f0` & `vfunc_207..208 @ 0xb2b134..0xb2b988`)**:
     - Mỗi frame đi bộ (khi không đang cắn cây, không bị đóng băng và **chưa bị thôi miên** `u8_24 & 2`), hàm `vfunc_124 @ 0xb2aa84` kiểm tra:
       `if (BoomBoxColumn >= floorf((this->x - 200.0f) / 64.0f) && this->u8_450 == 0) enter_State_16();`
       Với `BoomBoxColumn = 5`, ngay khi tọa độ chân `x < 584.0f` (vừa bước qua mép phải **Cột `5`**!), hắn lập tức dừng lại giơ đài lên vai (`power_up` `320..339`, `0.667s`) rồi phát sóng **`jam_ballad`** suốt **`BoomBoxDuration = 8.0s`** (`power` `340..427` lặp lại, đánh dấu `u8_450 = 1` để mỗi con Boombox **chỉ phát nhạc đúng 1 lần duy nhất trong đời**!), sau đó hạ đài (`power_down` `428..465`, `1.267s`) đi bộ tiếp.
  2. **Khóa Cứng Toàn Bộ Cây Trong Bán Kính `800 px` & Đúng `9` Ngoại Lệ Miễn Nhiễm (`sub_b2b4ac` & `sub_b2b664`)**:
     - Bán kính `PlantFreezeRadius = 800 px` bao trùm toàn bộ bàn cờ `9x5`, treo hiệu ứng trái tim `POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE` (cập nhật theo nhịp `0.5s` tại `sub_b2b664 @ 0xb2b6e0`, nên ngay khi Boombox bị giết hoặc bị làm choáng/đóng băng ngắt `State 16`, toàn bộ cây tỉnh lại chỉ sau tối đa `0.5s`!).
     - Danh sách `PlantBoomRestrictionSet` (`excludelist`) trong Solstice 1.0.2 cho phép đúng **9 cây hoàn toàn miễn nhiễm với nhạc Ballad**: **`Phat Beet` (`phatbeet`)**, **`Gloom Vine` (`gloomvine`)**, **`Electric Currant` (`electriccurrant`)**, **`Spikeweed`**, **`Spikerock`**, **`Cherry Bomb`**, **`Jalapeno`**, **`Grapeshot`** và cột mốc mục tiêu **`magni_sunobjective`**!
  3. **PHÁT HIỆN NHỊ PHÂN PHẢN TRỰC GIÁC: `ConditionImmunities` `Percent = 1.5` Là KHUẾCH ĐẠI Điểm Yếu (`Zombie::sub_c43614 @ 0xc43744`)**:
     - Trong `ZOMBIEPROPERTIES.json`, `ZombieEightiesBoombox` khai báo `ConditionImmunities: [{"Condition": "freeze", "Percent": 1.5}, {"Condition": "stun", "Percent": 1.5}]`.
     - Trong mã máy `Zombie::sub_c43614 @ 0xc43744`, trường `Percent` (`*(float*)(entry + 4)`) chỉ miễn nhiễm `100%` khi `Percent <= 0.0f` (giá trị mặc định khi bỏ trống `Percent`), còn khi `Percent > 0.0f` thì engine thực hiện phép nhân trực tiếp **`duration = Percent * duration`**!
     - Do đó với `Percent = 1.5`, **Boombox Zombie KHÔNG HỀ miễn băng/choáng mà ngược lại BỊ ĐÓNG BĂNG VÀ CHOÁNG LÂU HƠN `1.5x` (`+50%` thời gian)** — giúp người chơi dễ dàng dùng `Stunion`, `Iceberg Lettuce`, `Apple Mortar` hay `Primal Peashooter` ngắt tiếng đài và giữ chân hắn lâu hơn 50%!

Clips (30 fps, 532 frames):
  - `idle`: 0-99 (100f); `walk`: 100-219 (120f, 4.000 s); `eat`: 220-319 (100f, 3.333 s)
  - `power_up`: 320-339 (20f, 0.667 s) -> `power`: 340-427 (88f, loops trong `8.0s`) -> `power_down`: 428-465 (38f, 1.267 s)
  - `die`: 466-530 (65f, 2.167 s); `particles`: 531
DIFFERENCES / UNKNOWN: none

```

### 2.8. Hair Metal Gargantuar (`eighties_gargantuar` & `eighties_gargantuar_8bit`) — Đập Không Khí Định Kỳ `6.0s` & Sóng Âm `ShockWaveProjectile` `600` Sát Thương

```
ZOMBIE eighties_gargantuar / eighties_gargantuar_8bit   class ZombieEightiesGargantuar -> ZombieGargantuar   rig ZombieAnimRig_EightiesGargantuar   PopAnim POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_GARGANTUAR (30 fps)   [ZombieEightiesGargantuar.cpp @ 0xb304a4..0xc04624 & ShockWaveProjectile.cpp @ 0xb316ac..0xb31df4]
Numbers: HP=3600 (GargArmorDefault1..3 passdamage), Speed=0.18 (0.225 khi jam_metal!), SmashDamage=999999, ArbitrarySmashDelay=6.0s (Variance=0), ShockWaveSpawnOffset=(-50, -20), JamStyle="jam_metal" [8bit: "jam_8bit"], ImpType="eighties_imp" (< 50% HP = 1800 HP, MinPosXThrowImp=450, ImpTargetColumn=2, ImpApex=250, ImpFlightTime=1.5s), HitRect=(32, 10, 61, 150), AttackRect=(0, 10, 30, 120), WavePointCost=1800   [ZOMBIEPROPERTIES.json]

2 Cơ chế Nhị phân Cực Hiểm Của `ZombieEightiesGargantuar`:
  1. **Đập Guitar Tự Động Mỗi `6.0s` Bất Kể Có Cây Trước Mặt Hay Không (`vfunc_29 @ 0xb31228` & `vfunc_64 @ 0xb30890`)**:
     - Ngay khi `jam_metal` bật (hoặc `jam_8bit` với `eighties_gargantuar_8bit`), `vfunc_64` bật `u8_450 = 1` và đặt hẹn giờ `f32_454 = curTime + 6.0s`.
     - Khi `curTime >= f32_454` (và không đang bị đóng băng/choáng `!sub_c419d4`), `vfunc_29` ép Gargantuar vào **`State 16`** vung đàn guitar đập thẳng xuống mặt đất (`eat` `132..169` -> `smash_left` `170..222`) ngay cả khi đang đứng tít ở cột `8..9` không có cây nào trước mặt!
  2. **Sóng Âm `ShockWaveDefault` `600` Sát Thương Xuyên GridItem & Kích Nổ Hạt `Bombegranate` (`vfunc_170 @ 0xb30c24` -> `sub_b30f18` -> `ShockWaveProjectile::vfunc_35 @ 0xb31d64`)**:
     - Tại **`frame 170`** (`"smash_left"`), khi `u8_450 == 1`, ngoài sát thương đập cận chiến `999,999`, `sub_b30f18` sinh viên đạn sóng âm **`ShockWaveDefault`** tại `(x - 50, y - 20)` bay ngang về phía nhà với vận tốc ngẫu nhiên **`VelocityX = [-300, -200] px/s`**, hộp va chạm `(-10, -10, 20, 20)` và **`BaseDamage = 600`** (`DiesOnImpact = true` khi trúng cây đầu tiên — một phát thổi bay ngay mọi cây hỏa lực/hoa hướng dương `300 HP`!).
     - **Ngoại lệ va chạm GridItem trong `ShockWaveProjectile::vfunc_35 @ 0xb31d64`**: Dù `CollisionFlags` khai báo `["griditems", "ground", "plants"]`, hàm `vfunc_35` ghi đè nhánh `GridItem`: nếu gặp thảm hạt **`GridItemBombegranateSeeds`** (`sub_f336f4`) thì gọi `vfunc_56()` **kích nổ hạt ngay lập tức**, sau đó **luôn trả về `0` với mọi GridItem** — nghĩa là **sóng âm của Hair Metal Gargantuar bay XUYÊN THẲNG QUA mọi bia mộ, loa và tủ điện tử để đánh trực diện vào cây đầu tiên của người chơi**!

Clips (30 fps, 353 frames):
  - `idle`: 0-60 (61f); `walk`: 61-131 (71f, 2.367 s)
  - `eat`: 132-169 (38f, 1.267 s) -> `smash_left`: 170-222 (53f; **frame 170 fires `"smash_left"` + `ShockWaveDefault`**)
  - `fire`: 223-251 (29f) -> `cannon_fire`: 252-272 (21f; **frame 252 fires `"cannon_fire"`** ném `eighties_imp`)
  - `die`: 273-351 (79f, 2.633 s); `particles`: 352
DIFFERENCES / UNKNOWN: none

```

### 2.9. Trùm Phụ Tùy Chỉnh **"Disco Deity" (`boss_discodeity_*` — 13 Định Nghĩa ở `EPIC_ELECTRICBLUEBERRY4.json` & `EPIC_ELECTRICBLUEBERRY6.json`)**

Solstice 1.0.2 thiết kế Boss tùy chỉnh **Disco Deity** cho trận đại chiến tại **`CHALLENGES/EPIC_ELECTRICBLUEBERRY4.json` (`"EBL-4: Kilowatt Surge"`, sân `EightiesStage`, Boss ra ở Wave 10 Hàng 3)** (riêng `CHALLENGES/EPIC_ELECTRICBLUEBERRY6.json` `"EBL-6: Lingering Lightning"` chỉ còn lưu 5 thực thể dọn sân dự phòng `boss_discodeity_antistall_transition` ở Wave 16 chứ không sinh Boss; ngoài ra Disco Deity giữ mặc định **`GridExtents = (1, 1)`** nên **`Jalapeno` (`1,800` sát thương lửa `0x200`) chỉ trúng khi trồng đúng hàng chân của Boss, rút `60%` máu Pha 1 / `18%` máu Pha 2 / `60%` máu Pha 3, rã băng `freeze` tức thì ở Pha 1 nhưng không xóa choáng `E.M.Peach` và không gây sát thương lên đám mây sét có `FireDamageMultiplier = 0`**):

* **Kiến trúc Bể Máu `1%` (`CustomDamageSteps: 1.0 -> 0.99`) & Khắc chế `E.M.Peach` Bất Đối Xứng**:

  * Trong `ZOMBIEPROPERTIES.json`, cả Pha 1 và Pha 2 đều có ghi chú gốc của dev `"#": "Actual HP = 1/100 of hp below"` và đặt `CustomDamageSteps = [{"MaxDamagePercent": 1}, {"MaxDamagePercent": 0.99, "ActionOnStart": "BossDiscoPhase1EndWait"}, {"MaxDamagePercent": 0, "ActionOnStart": "BossDiscoAntistallSpawn"}]`! Tức là ngay khi Boss mất đúng **`1%`** tổng máu khai báo, `ZombieCakeTank` lập tức kích hoạt bước chuyển pha:

    * **Pha 1 (`boss_discodeity_phase1`, `TypeName: "general_zmech_phase3"`)**: `300,000 * 1% =` **`3,000 HP` thực chiến** (`ArtScale = 1.8`, neo tại **Cột `6`**, `CollideHypnotizedZombies = "crush"`, miễn 25 hiệu ứng khống chế nhưng **KHÔNG miễn `freeze`**). Đặc biệt vì mượn `TypeName = "general_zmech_phase3"` nằm trong `EMPeaDefault.AffectedZombieTypes`, **`E.M.Peach` làm choáng được Disco Deity Pha 1 trong `5.0s`**! Kỹ năng Pha 1: đổi làn (`boss_mover`), triệu hồi **`eighties_speed_armor1`** (cột `6..7`), và gọi **5 đám mây sét `boss_discodeity_storm_container`** rải trên cột `2..6` (mỗi đám mây bất tử lơ lửng giáng **4 tia sét `DiscoDeityStormProjectile` `60` sát thương**, bán kính nổ `1.1` ô!).

    * **Pha 2 (`boss_discodeity_phase2`, `TypeName: "boss_discodeity_phase2"`)**: `1,000,000 * 1% =` **`10,000 HP` thực chiến** (`ArtScale = 2.2`, **MIỄN NHIỄM HOÀN TOÀN VỚI `E.M.Peach`** do đổi `TypeName`!). Kỹ năng Pha 2 khốc liệt gấp bội:

      1. **`BossDiscoSummonCloudPhase2`**: Gọi cùng lúc **7 đám mây sét Pha 2** trên cột `2..5`, mỗi đám giáng **4 tia sét `DiscoDeityStormPhase2Projectile` `75` sát thương** (`SplashRadius = 1.1` ô)!

      2. **`BossDiscoNFSArmor1/2SummonPhase2`**: Gọi **`3x eighties_speed_armor1`** (miễn mọi làm chậm) hoặc **`1x eighties_speed_armor2`** (miễn mọi băng/choáng cứng) trồi lên ngay cột `6..7`!

      3. **Đòn Buff Tốc Độ Điên Cuồng `ZombieBossDiscoTerrifyAttackPhase2`**: Chạy clip `terrify` (`211..267`), nhắm vào **zombie đồng minh trên sân (`TargetType: "FriendlyZombies"`)** bắn tia sét `DiscoDeityTerrifyProjectile` gắn trạng thái **`terrified` trong `3.0s`** — theo `ZombieSpeedConditionsMapDefault`, `terrified` nhân tốc độ zombie lên gấp **`5.0x`** (biến một con `eighties_speed` `0.50` ô/s thành tia chớp **`2.50` ô/s** lao xuyên phòng tuyến chỉ trong chưa đầy 3 giây!)!

    * **Pha 3 Chống Câu Giờ Cuối Trận (`boss_discodeity_antistall_transition` -> `boss_discodeity_phase3` `3,000 HP`)**: Tại Wave cuối (`Wave 20` ở `EBL-4`, `Wave 16` ở `EBL-6`), màn chơi thả 5 thực thể `boss_discodeity_antistall_transition` bắn `DiscoDeityAntistallDamageProjectile` (`99,999,999` dmg) đánh sập toàn bộ máu ảo còn lại của Boss xuống ngưỡng `0`, ép Boss biến hình thành **`boss_discodeity_phase3`** (`ZombieRomanHealer`, **`3,000 HP`**, `Speed = 0.24`, `AttackRect = (999999, 999999, 0, 0)` không ăn cây) bước khỏi cột `6` tiến thẳng về phía cây để người chơi dứt điểm mà không bao giờ bị kẹt màn!

### 2.10. 5 Biến Thể Zombot Multi-stage Masher (`zombossmech_eighties*`) & Loa Xung Kích `speaker_zomboss` (`SpeakerProjectile`)

Tất cả 5 biến thể Zombot Multi-stage Masher (`ZombieZombossMech_Eighties`, `POPANIM_ZOMBIE_ZOMBIE_EIGHTIES_ZOMBOSS`, `30 fps`, `1520 frames` kèm ban nhạc nền `EIGHTIES_ZOMBOSS_BANDMEMBERS` `627 frames`) đều dựng sân khấu cố định tại **`EnterColumn = 6, EnterRow = 4`** (`MinColumn = 6, MaxColumn = 6`, `GridExtents = 3x5` chiếm trọn **cột `6..8` trên cả `5` hàng**, `HitRect = (80, 0, 65, 400)`, `PowerUpDamageModifier = 0.25`, `EightiesZombossMowers` nổ tại cột `7`) và tuần tự đi qua đúng **5 Pha Nhạc cố định**:
**`Pha 1: jam_punk` -> `Pha 2: jam_pop` -> `Pha 3: jam_rap` -> `Pha 4: jam_8bit` -> `Pha 5: jam_metal`**!

| Biến thể (`TypeName`) | Màn sử dụng | Máu 5 Pha (`Punk / Pop / Rap / 8-Bit / Metal`) | Tổng Máu | `AnimRate` (Pha 1..5) | Đặc điểm & Quân triệu hồi |
| ----- | ----- | ----- | ----- | ----- | ----- |
| `zombossmech_eighties` | **`EIGHTIES32.json`** (Mở khóa `worldkey_dino`) | `2,500 + 3,000 + 3,500 + 4,000 + 5,500` | **`18,500 HP`** | `1.0 / 1.1 / 1.25 / 1.1 / 1.25` | Trùm cuối chiến dịch NMT; mỗi pha gọi đúng nghệ sĩ chủ đề (`punk` -> `glitter` -> `breakdancer + mc` -> `arcade` -> `eighties_gargantuar`) kèm thả & bắn loa `speaker_zomboss`! |
| `zombossmech_eighties2` | Dự phòng (`0` màn gọi) | `2,500 + 3,000 + 3,500 + 4,000 + 5,500` | **`18,500 HP`** | `1.0 / 1.1 / 1.25 / 1.1 / 1.25` | Bản sao thông số của `zombossmech_eighties`. |
| `zombossmech_modern_eighties` | **`MODERN_ZOMBOSS_09_EIGHTIES.json`** | `3,500 + 4,000 + 4,500 + 5,000 + 7,000` | **`24,000 HP`** | `1.0 / 1.1 / 1.25 / 1.1 / 1.25` | Bản Modern Day Zomboss tăng `+5,500 HP` tổng (`+1,000..+1,500 HP` mỗi pha). |
| `zombossmech_eighties_rift` | Rift / Penny's Pursuit | `2,500 + 3,000 + 3,500 + 4,000 + 5,500` (+`1,500`/pha vô hạn) | **`18,500+ HP`** | `1.0 .. 1.25` | Mở `UnlimitedStages` cộng thêm `1,500 HP` mỗi vạch điểm sau 5 pha đầu. |
| `zombossmech_eighties_battlez` | Arena / Battlez | `5,000 + 6,500 + 8,000 + 9,500 + 11,000` (+`1,500`/pha vô hạn) | **`40,000+ HP`** | `1.5 / 1.75 / 2.0 / 2.0 / 2.0` | Thả loa cột `3..5`, miễn `freeze/stun/sapped/poison/shrink`, giảm `90%` `chill/stalled`. |

* **Giải phẫu Cơ chế Loa Xung Kích Zomboss (`GridItemSpeakerZomboss` `500 HP` & `SpeakerProjectile::vfunc_35 @ 0xd9d478`)**:

  1. **Thả Loa Đè Chết Cây (`ZombossEightiesDropSpeaker_*` -> `GridItemSpeaker::vfunc_71 @ 0xd9b928`)**: Ở các pha `Punk`, `Rap` (thả `2..3` loa liên tiếp!) và `8-Bit`, Zomboss thả loa **`speaker_zomboss` (`500 HP`, `CanBeMowed = true`, `6` cấp hư hại)** rơi xuống vùng **Cột `1..5`** (trọng số ưu tiên `3` nhắm thẳng vào ô đang có cây!). Ngay tại sự kiện `"hit_ground"`, loa **đè bẹp tiêu diệt tức thì mọi cây đang trồng trên ô rơi** (`sub_1336b30`)!

  2. **Nạp Điện & Bắn Sóng Âm Hất Văng Toàn Làn (`ZombossEightiesFireSpeakerRay_*` -> `GridItemSpeakerZomboss::vfunc_71 @ 0xd9cb10` -> `SpeakerProjectile::vfunc_35 @ 0xd9d478`)**:

     * Khi Zomboss ra lệnh `FireSpeakerRay` (đặc biệt ở Pha 2 `Pop` và Pha 5 `Metal` bắn **`3` đợt liên hoàn `RepeatMin = RepeatMax = 2`**!), mọi chiếc loa `speaker_zomboss` còn tồn tại trên bàn cờ chuyển sang clip nhấp nháy nạp điện `flash` (`36..136`, dài `101f = 3.367s` — thời gian để người chơi dồn `500` sát thương bắn nổ loa!), sau đó giật `blast` (`137..143`) phóng luồng sóng âm **`ZombossSpeakerShockWaveDefault`** (`SpeakerProjectile`, `VelocityX = [-500, -400] px/s`, **`DiesOnImpact = false`** — đi xuyên tới tận mép trái màn hình!).

     * **Khác biệt sinh tử với sóng âm `600` dmg của Gargantuar**: `ZombossSpeakerShockWaveDefault` có `BaseDamage = 0`, nhưng hàm `SpeakerProjectile::vfunc_35 @ 0xd9d478` lưu danh sách thực thể đã chạm (`ptr_178..180`) và thực thi **2 hiệu ứng hất văng tuyệt đối**:

       * **Với mọi Cây trên làn phía trước loa**: kiểm tra `!isInvincible` (`sub_13388a8`) rồi gọi `sub_9e8f44` (`"Play_Zomb_Future_Football_Mvmt_Fling"`) **THỔI BAY VĂNG TOÀN BỘ CÂY TRÊN LÀN RA KHỎI BÀN CỜ (TIÊU DIỆT TỨC THÌ 100% BẤT KỂ MÁU CÂY BAO NHIÊU!)**!

       * **Với mọi Zombie trên làn phía trước loa** (kể cả zombie đồng minh của Zomboss!): gọi `sub_c52bfc(zombie, x - 850.0f, z = max(z, 150.0f), vx = 400.0f, vz = -1120.0f)` **thổi bay bổng cả zombie văng tít `-850 px` ra khỏi màn hình**!

## 3. Hệ Sinh Thái Bia Mộ Neon `700 HP`, Loa Cảnh Quan `speaker` (`900 HP`), Cổng Thời Gian `600 HP` & Thiết Kế Màn Chơi Đặc Trưng

### 3.1. Bảng Thông Số 11 Thực Thể `GridItem` Thuộc Neon Mixtape Tour

| `GridItemType` | Engine Class | Máu (`HP`) | `CanBeMowed` | Cơ chế Nhị phân & Tương tác Thực chiến |
| ----- | ----- | ----- | ----- | ----- |
| `gravestone_eighties` | `GridItemGravestone` | **`700`** (`5` bậc vỡ) | `false` | Bia mộ Neon (`POPANIM_GRAVESTONES_EIGHTIES_GRAVESTONE`), chắn đạn thẳng, ăn được bởi `Grave Buster`. |
| `speaker` | `GridItemSpeaker` | **`900`** (`6` bậc vỡ) | **`false`** | Loa chướng ngại vật cảnh quan (`POPANIM_EFFECTS_80S_SPEAKER`), đặt sẵn hoặc thả xuống đè cây tại `"hit_ground"`, **không** tự bắn `SpeakerProjectile` như `speaker_zomboss`, miễn máy cắt cỏ. |
| `speaker_zomboss` | `GridItemSpeakerZomboss` | **`500`** (`6` bậc vỡ) | **`true`** | Loa xung kích của Zomboss: rơi đè chết cây ở cột `1..5`, khi nhận lệnh `FireSpeakerRay` nạp `flash` `3.367s` rồi bắn `SpeakerProjectile` thổi văng sạch mọi cây & zombie trên làn! |
| `eightiesarcadecabinet` | `GridItemEightiesArcadeCabinet` | **`1200`** (`6` bậc vỡ) | **`true`** | Tủ điện tử chuẩn do `eighties_arcade` đẩy vào sân; chỉ trồng đè được `ghostpepper`, `tumbleweed`, `empea`; khi `jam_8bit` bật đẻ `eighties_8bit` mỗi `5..6s` ở `x - 50 px`. |
| `arcadecabinet_1..5` (5 mục) | `GridItemEightiesArcadeCabinet` | **`8,000 .. 40,000`** (`@CurrentLevel`) | Tùy màn (`false`/`true`) | 5 biến thể tủ tùy chỉnh dùng kèm bản vá `ArcadeType` của `libSnowie.so` (`EPIC_CHALLENGE_EIGHTIES19` `40,000 HP`, `DT_HARDCORE` `30,000 HP`, `ENDER_ALLLOUTATTACK` `8,000 HP`). |
| `zombieportal_eighties` & `zombieportal_dangerroom_eighties` | `GridItemZombiePortal` | **`600`** | `false` | Cổng thời gian NMT (`Height: "ground"`), bắn vỡ được ở mức `600` sát thương: cổng thường nhả `2x eighties_mc + 1x eighties_breakdancer`; cổng Danger Room nhả `8bit + 8bit_armor1 + 8bit_armor2 + boombox`! |

### 3.2. Các Cấu Hình Màn Chơi Đột Biến Trong 57 Màn Neon Mixtape Tour Của Solstice 1.0.2

* **Chiến dịch chính chia 2 nửa + Mở rộng (`EIGHTIES1..32`) & Hardcore (`HARDCORE_EIGHTIES1..10`)**:

  * Phần 1 (`EIGHTIES1..10`, mở khóa `Electric Blueberry`, `Red Stinger`, `Blooming Heart`, `Pea Pod`, `Bombegranate`, `Guacodile` và nâng cấp Plant Food ở `10-10: Talent Show`); Phần 2 (`EIGHTIES11..20`, mở khóa `Gloom Vine`, `Missile Toe`, `8 Slots` ở `20-7: Brain Freeze`, `Endless Danger Room` ở `20-8: Ultrasound`, `Apple Mortar` ở `20-9: Homerun`); Phần Mở Rộng (`EIGHTIES21..32`, mở khóa `Spore-shroom`, `Intensive Carrot` và chìa khóa thế giới `worldkey_dino` sau khi hạ Zombot `18,500 HP` ở `EIGHTIES32`!).

  * Các màn **không có máy cắt cỏ** đòi hỏi kiểm soát nhịp nhạc tuyệt đối gồm: `EIGHTIES14` (`"20-4: Air Spill"`), `EIGHTIES19` (`"20-9: Homerun"` — nơi `football` chạy xuyên sân không gây thua), `HARDCORE_EIGHTIES3` (`"10-3X: Shield Activist"`), cùng toàn bộ chuỗi `EPIC_CHALLENGE_EIGHTIES3/18/19/20` và `TICKDOWN`.

* **Sự Kết Hợp Chết Người Của 5 Biến Thể Lai `*_8bit` Trong `TICKDOWN` (`TD_009`, `TD_026`, `TD_030`)**:

  * Trong vanilla PvZ2, mỗi thời điểm chỉ có tối đa 1–2 nghệ sĩ bật kỹ năng theo bản nhạc của riêng họ. Bằng cách tạo ra 5 định nghĩa **`eighties_punk_8bit`**, **`eighties_glitter_8bit`**, **`eighties_mc_8bit`**, **`eighties_breakdancer_8bit`** và **`eighties_gargantuar_8bit`** đều gắn chung **`JamStyle = "jam_8bit"`**, Solstice 1.0.2 cho phép chỉ cần bật **một bản nhạc `jam_8bit` duy nhất** là **CẢ 6 NGHỆ SĨ + TỦ ĐIỆN TỬ CÙNG BẬT KỸ NĂNG ĐỒNG LOẠT**: tủ đẻ quân liên hồi, Glitter bật cầu vồng bất tử ở tốc độ `1.0x` (không bị phạt giảm tốc `0.8x` của `jam_pop`!), Punk đá cây mà **không sợ `Magnet-shroom` giật đầu**, Breakdancer đá MC Zom-B bay vọt vào giữa ruộng cây xoay mic `600` dmg, và Gargantuar đứng sau nã sóng âm `600` dmg mỗi `6.0s`!

## 4. Checklist Ràng Buộc Thực Thi Cho Stage 2 (Chờ Lệnh `"OK"`)

1. **Chuẩn `30 fps` Toàn Thế Giới**: Chạy đúng **`30 fps`** cho toàn bộ PopAnim zombie, tủ điện tử, loa và hiệu ứng của Neon Mixtape Tour.

2. **Bộ Điều Phối 6 Nhạc Điệu (`MusicalJams`)**:

   * Áp chính xác hệ số tốc độ toàn cục theo nhạc đang phát (`jam_punk = 1.50x`, `jam_metal = 1.25x`, `jam_pop = 0.80x`, `jam_rap / jam_8bit / jam_ballad = 1.00x`).

   * Khi `eighties_boombox` phát nhạc tại cột `<= 5`, tạm đè nhạc toàn sân sang `jam_ballad` trong `8.0s` (tắt cờ `Jam` của mọi nghệ sĩ khác) và khôi phục bản nhạc cũ ngay khi hết `8.0s` hoặc khi mọi Boombox đang phát nhạc bị hạ/làm choáng/đóng băng.

3. **Tái Hiện Không Sai Lệch 7 Nghệ Sĩ + 5 Biến Thể Lai `*_8bit` + Bộ Ba `eighties_speed*`**:

   * **`eighties_8bit*`**: chạy `ZombieMech` + `POPANIM_ZOMBIE_ZOMBIE_NEW_8BIT` (`Scale = 0.9`), **miễn nhiễm `E.M.Peach`**.

   * **`eighties_speed*` (`Speed = 0.50, EatDPS = 150`)**: `armor1` miễn toàn bộ làm chậm (dính băng/choáng); `armor2` miễn toàn bộ băng/choáng cứng (dính làm chậm & bị hút xô).

   * **`eighties_punk` vs `eighties_punk_8bit`**: khi nhạc khớp, đá dồn chuỗi `PlantGroup` lùi `-1` cột mỗi `1.0s` (kẹt cột `0` văng chết ngay; gặp GridItem hoặc `gravebuster`/`hotpotato` đá `200 DPS`). **`Magnet-shroom` giật đứt đầu chết ngay `eighties_punk`, nhưng VÔ HIỆU trước `eighties_punk_8bit`**!

   * **`eighties_glitter` & `eighties_glitter_8bit`**: khi nhạc khớp (và không bị thôi miên / cụt đầu / `m_state == 8, 9`; lưu ý băng và choáng **không** tắt cầu vồng!), tỏa cầu vồng `TrailRect.X = [trunc(x_G) + 20, trunc(x_G) + 220]` (`200 px = 3.125` ô) cấp **`Condition 40` (`invincible`, `0.24s` mỗi `0.20s`)** cho đồng minh phía sau và trượt patin cán chết cây thường (dừng chờ trước cây bất tử).

   * **`eighties_mc` & `eighties_mc_8bit`**: khi nhạc khớp, quét bán kính tròn `100 px` (`3x3`) **CHỈ nhắm cây có `PlantHeight > 1` (bỏ qua hoàn toàn cây `ground` & `low`!)**; dừng chạy `attack_jam` giáng **`600` dmg** lên mọi mục tiêu hợp lệ tại `frame 640` (`+1.033s`).

   * **`eighties_breakdancer` & `eighties_breakdancer_8bit`**: khi nhạc khớp, tự nhân `1.5x` tốc chạy (`0.345`), quét `64 px` trước mặt đá bổng đồng minh tiến về bên trái **`-100 px`** (`0.4s`, cao `70 px`) tại `frame 568`.

   * **`eighties_arcade` & Tủ Điện Tử**: hỗ trợ trường `ArcadeType` (`libSnowie.so`, mặc định `"eightiesarcadecabinet"` `1200 HP` và `arcadecabinet_1..5` `@CurrentLevel`), đẩy tại `frame 535` (`+2.000s`) trượt `1` ô trong `0.5s`, đẻ quân ở `x - 50 px` mỗi `5..6s` dưới `jam_8bit` (khóa đẩy `2.0s` sau khi đẻ).

   * **`eighties_boombox`**: bước vào cột `<= 5` (`x < 584`) giơ đài `8.0s` làm choáng mọi cây toàn sân **trừ đúng 9 cây `PlantBoomRestrictionSet`** (`phatbeet`, `gloomvine`, `electriccurrant`, `spikeweed`, `spikerock`, `cherry_bomb`, `jalapeno`, `grapeshot`, `magni_sunobjective`); thực thi đúng **`Percent = 1.5` = chịu `freeze` và `stun` LÂU HƠN `1.5x`**!

   * **`eighties_gargantuar` & `eighties_gargantuar_8bit`**: khi nhạc khớp, tự động đập đàn mỗi **`6.0s`** bắn sóng âm `ShockWaveDefault` **`600` dmg** tại `frame 170` (**bay xuyên mọi GridItem** ngoại trừ kích nổ hạt `BombegranateSeeds`!).

4. **Boss Disco Deity (`boss_discodeity_*`) & Zombot Multi-stage Masher (`zombossmech_eighties*`)**:

   * Disco Deity: Pha 1 `3,000 HP` thực (**bị `E.M.Peach` choáng `5.0s`**) + 5 mây sét `60` dmg; Pha 2 `10,000 HP` thực (**miễn `E.M.Peach`**) + 7 mây sét `75` dmg + gọi `speed_armor1/2` + đạn sét `terrified` **tăng tốc đồng minh `5.0x` trong `3.0s`**; Pha 3 chống câu giờ `3,000 HP`.

   * Zombot Multi-stage Masher (`18,500 / 24,000 / 40,000+ HP`): xoay vòng 5 pha `Punk -> Pop -> Rap -> 8-Bit -> Metal`, thả loa `speaker_zomboss` (`500 HP`) đè chết cây khi rơi và bắn `SpeakerProjectile` (`DiesOnImpact = false`) **hất văng tiêu diệt toàn bộ cây và thổi bay mọi zombie trên làn**.

5. **Cổng Kiểm Duyệt Stage 1**: Giữ nguyên **0 chỉnh sửa** trên toàn bộ mã nguồn `sandbox/static/` cho tới khi nhận được xác nhận **`"OK"`**.
