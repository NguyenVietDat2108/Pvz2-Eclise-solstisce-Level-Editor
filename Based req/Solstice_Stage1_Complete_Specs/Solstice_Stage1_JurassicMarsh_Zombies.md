# Đặc tả Stage 1 (Zero-Guess) — Toàn bộ Zombie, 5 Loài Khủng Long, Trứng Ấp Rapscallion, Hổ Phách Tái Sinh, Mưa Thiên Thạch Flint Imp, Boss Dame of Darts & Đêm Đom Đóm / Động Đất Jurassic Marsh (PvZ2 ECLISE Solstice 1.0.2)

Tài liệu này ghi lại đặc tả kỹ thuật Stage 1 hoàn chỉnh (chưa chỉnh sửa bất kỳ tệp JavaScript nào trong `sandbox/static/`) cho toàn bộ **57 định nghĩa `HomeWorld: "dino"`** trong `ZOMBIETYPES.json` của **PvZ2 ECLISE Solstice 1.0.2** — bao gồm **34 định nghĩa thực chiến `@ZombieProperties`** và **23 bản mẫu `*_template` (`RTID(*@CurrentLevel)`)**, cùng hệ sinh thái **5 loài Khủng long (`Dinosaur*` & `Perfume-shroom`)**, **Trứng Khủng long nở `Rapscallions!` (`egg` -> `egg_raps_spawner`)**, **Hổ phách tự tái sinh sau `30.0s` (`amber` -> `zombieportal_amber`)**, **Mưa thiên thạch `Meateor!` (`modern_superfanimp`)**, **Boss Dame of Darts (`boss_leafgal_*` ở `EPIC_HOMINGTHISTLE4`)**, **Lọ Đom Đóm lửa (`firefly_jar` + `cloaking_tile`)** và **Động đất bật cây (`Shake Board!`)** của nhánh `DINO_NIGHT`, đối chiếu 100% từ mã máy ARM64 `libPVZ2.so`, `libSnowie.so`, header PopAnim và OBB Solstice 1.0.2.

## 1. Phân loại Đầy đủ 57 Định nghĩa `HomeWorld: "dino"`, Khung Hình PopAnim (`26 fps` vs `30 fps`) & Tái Sử Dụng Liên Thế Giới

Khảo sát toàn bộ `ZOMBIETYPES.json` và 24 tệp `.head.json` của Jurassic Marsh phát hiện **2 điểm đặc thù kiến trúc bắt buộc phải lưu ý trước khi lập trình Stage 2**:

* **Bất đối xứng tốc độ khung hình gốc PopAnim (`26 fps` vs `30 fps`)**:

  * **3 bộ PopAnim họ Bully / Rockpuncher chạy ở `26 fps`**: `POPANIM_ZOMBIE_ZOMBIE_DINO_TROGLOBITE_NEW` (`dino_bully`, 650f), `POPANIM_ZOMBIE_ZOMBIE_DINO_TROGLOBITE` (`iz_bully`, 683f), và `POPANIM_ZOMBIE_ZOMBIE_DINO_ROCKPUNCHER` (`dino_bully_veteran`, 496f).

  * **Toàn bộ 21 bộ PopAnim còn lại chạy ở `30 fps`**: nhóm `dino` cơ bản, `dino_imp`, `rascal_imp`, `dino_gargantuar`, `modern_superfanimp`, `amber` / `amber_blue`, `boss_leafgal_*`, `zombossmech_dino`, cả 5 loài khủng long (`Raptor`, `Stegosaurus`, `Pterodactyl`, `Ankylosaurus`, `T. Rex`), `egg`, `egg_raps_spawner` và `portal_amber`.

* **Tái sử dụng Class C++ Liên Thế Giới**:

  * `ZombieDinoBully` được tái sử dụng cho **`football` (`TypeName: "beghouled_newspaper"`, `HomeWorld: "eighties"`)** và **`hero_superbrainz` (`HomeWorld: "tutorial"`)**.

  * `ZombieRomanHealer` (class gốc của `amber`) được tái sử dụng cho `roman_healer` (`rift1a`), `boss_discodeity_phase3` (`eighties`), `boss_plasman_wallmaker` (`future`), `ra_projectile_destroy` (`egypt`) và các spawner `iz_grave` / `iz_sheep` / `potionpool_spawner`.

  * `ZombieModernSuperfanImp` (class gốc của `Flint Imp`) được tái sử dụng cho `lunar_superfanimp` (`tutorial`), còn `bighead_superfan` (`modern`) kế thừa qua `ZombieBigHeadSuperfan`.

  * `ZombieLNYDragonWall` (class điều phối đội hình 3 con `rascal_imp_triad`) được tái sử dụng cho `lunar_camel_onehump` và `lunar_camel_manyhump` (`tutorial`).

* **23 bản mẫu `@CurrentLevel` (`*_template`)**: `dino_template`, `dino_armor1_template`, `dino_armor2_template`, `dino_armor3_template`, `dino_armor4_template`, `dino_flag_template`, `dino_imp_template`, `dino_bully_template`, `dino_bully_spawner_template`, `dino_bully_spawner2_template`, `dino_gargantuar_template`, `rascal_imp_template` (`TypeName: "beghouled_armor1_template"`), `rascal_imp_triad_template` (`TypeName: "lunar_camel_twohump_template"`), `rascal_imp_triad_segment_template` (`TypeName: "lunar_camel_segment_template"`), `modern_superfanimp_template`, `superfanimp_template1`, `superfanimp_template2`, `superfanimp_template3`, `amber_template`, `amber_blue_template`, `amber_template1`, `amber_template2`, và `amber_template3`.

* **34 định nghĩa Zombie thực chiến `@ZombieProperties`** (chi tiết trong bảng chuẩn hóa dưới đây):

| Alias / TypeName | Engine Class | AnimRigClass | PopAnim (FPS) | HP Thân | Giáp / Cơ chế Đặc thù | Speed | EatDPS | HitRect `(x,y,w,h)` | AttackRect `(x,y,w,h)` | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| `dino` (Jurassic Zombie) | `ZombieDinoBasic` | `ZombieAnimRig_DinoBasic` | `POPANIM_ZOMBIE_ZOMBIE_DINO_BASIC` (`30`) | 190 | Nhanh hơn zombie thường (`0.22` vs `0.18`), có thể bị Pterodactyl quắp (`Cost=100`, `Weight=1000`) | **0.22** | 100 | `(2, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `dino_armor1` (Jurassic Conehead) | `ZombieDinoBasic` | `ZombieAnimRig_DinoBasic` | `POPANIM_ZOMBIE_ZOMBIE_DINO_BASIC` (`30`) | 190 | `ConeDefault`: 370 (`helm`, `droppable`, tổng `560 HP`, `Cost=200`, `Weight=3000`) | **0.20** | 100 | `(2, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `dino_armor2` (Jurassic Buckethead) | `ZombieDinoBasic` | `ZombieAnimRig_DinoBasic` | `POPANIM_ZOMBIE_ZOMBIE_DINO_BASIC` (`30`) | 190 | `BucketDefault`: 1100 (**`metallic`**, `helm`, `droppable`, xô đá vẫn bị Magnet-shroom hút!, tổng `1290 HP`, `Cost=400`) | **0.18** | 100 | `(2, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `dino_armor3` (Jurassic Fossilhead) | `ZombieDinoBasic` | `ZombieAnimRig_DinoBasic` | `POPANIM_ZOMBIE_ZOMBIE_DINO_BASIC` (`30`) | 190 | `SkullDefault`: **1600** (`ArmorType="Skull"`, `helm`, `droppable`, **phi từ tính**, tổng `1790 HP`, `Cost=550`) | **0.16** | 100 | `(2, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `dino_armor4` (Amberhead Zombie) | `ZombieDinoBasic` | `ZombieAnimRig_DinoBasic` | `POPANIM_ZOMBIE_ZOMBIE_DINO_BASIC_BRICK` (`30`) | 190 | `BrickDefault`: **2200** (`ArmorType="Brick"`, `helm`, `droppable`, **phi từ tính**, tổng `2390 HP`, `Cost=700`) | **0.14** | 100 | `(2, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `dino_flag` (Jurassic Flag) | `ZombieDinoBasic` | `ZombieAnimRig_DinoBasic` | `POPANIM_ZOMBIE_ZOMBIE_DINO_BASIC` (`30`) | 190 | Cờ báo sóng lớn, nhanh `0.26` (`Cost=100`, `Weight=0`) | **0.26** | 100 | `(2, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `dino_flag_veteran` (Jurassic Rally) | `ZombieDinoBasic` | `ZombieAnimRig_DinoBasic` | `POPANIM_ZOMBIE_ZOMBIE_DINO_BASIC_BRICK` (`30`) | **350** | Cờ tốc chiến: máu `350`, chạy **`0.40`**, cắn **`400 DPS`** (`Cost=200`, `Weight=0`) | **0.40** | **400** | `(10, 10, 32, 95)` | `(15, 0, 20, 95)` | 
| `dino_imp` (Jurassic Imp) | `ZombieImp` | `ZombieAnimRig_Imp` | `POPANIM_ZOMBIE_ZOMBIE_DINO_IMP` (`30`) | **100** | Máu chỉ bằng nửa Imp thường (`100` vs `190`), nhưng chạy **`0.30`** và cắn gấp đôi **`200 DPS`** (`Cost=80`) | **0.30** | **200** | `(-6, 4, 32, 50)` | `(0, 0, 10, 40)` | 
| `rascal_imp` (`beghouled_armor1`) & `rascal_imp_triad_segment` (`lunar_camel_segment`) | `ZombieImp` | `ZombieAnimRig_Imp` | `POPANIM_ZOMBIE_ZOMBIE_RASCAL_IMP` (`30`) | **380** | **Rapscallion Imp**: phóng như bay **`0.85` ô/s** (`Var=0`), **miễn nhiễm 44 trạng thái** (băng, làm chậm, choáng, bơ, độc, thôi miên, thu nhỏ, T-Rex gầm...), nở ra khi vỡ trứng `egg` (`Cost=350`) | **0.85** | 100 | `(-6, 4, 32, 50)` | `(0, 0, 10, 40)` | 
| `rascal_imp_triad` (`lunar_camel_twohump`) | `ZombieLNYDragonWall` | `ZombieAnimRig_Camel` | `POPANIM_ZOMBIE_ZOMBIE_DUMMY_OLD` (`30`) | 0.1 | Khung mồi vô hình `InvincibleArmor` đẻ đội hình **3 con `lunar_camel_segment` (`rascal_imp`)** nối đuôi nhau rồi tự hủy sau `1.0s` (`Cost=1050`) | 2.00 | 0 | `(0, 200, 0, 0)` | `(99999, 99999, 0, 0)` | 
| `dino_bully` (Jurassic Bully) | `ZombieDinoBully` | `ZombieAnimRig_DinoBully` | `POPANIM_ZOMBIE_ZOMBIE_DINO_TROGLOBITE_NEW` (**`26`**) | **1100** | **Miễn mọi đẩy lùi (`Strong=false, Weak=false`)** kể cả gió `Hurrikale` & `Chard Guard`; `AttackRect` `[y0-5, y0+90]` **bỏ qua `Spring Bean` và mọi cây bay (`Rotobaga`, `Caulipower`) đi thẳng qua!** (`Cost=850`) | **0.30** | **200** | `(10, 10, 32, 95)` | **`(15, 90, 20, 95)`** | 
| `iz_bully` (I, Zombie Bully) | `ZombieDinoBully` | `ZombieAnimRig_DinoBully` | `POPANIM_ZOMBIE_ZOMBIE_DINO_TROGLOBITE` (**`26`**) | **1100** | Bản I, Zombie: `CanBePlantTossedStrong=true`, ăn bình thường mọi cây (`Cost=450`) | 0.16 | 125 | `(0, 10, 40, 100)` | `(-5, 0, 10, 65)` | 
| `dino_bully_spawner` & `spawner2` (2 mục) | `ZombieGeneralCaesar` | `ZombieAnimRig_GeneralCaesar` | `PIRATE_BASIC` / `GENERAL_DUMMY` (`30`) | 99999999 | Cặp helper thử nghiệm không dùng trong màn chơi nào (`0` tham chiếu) | 2.00 | 0 | `(0, 100, 0, 0)` | `(99999, 99999, 0, 0)` | 
| `dino_bully_veteran` (Jurassic Rockpuncher) | `ZombieDinoBullyVeteran` | `ZombieAnimRig_DinoBully` | `POPANIM_ZOMBIE_ZOMBIE_DINO_ROCKPUNCHER` (**`26`**) | **2470** | Đập nát cây (`999999` dmg) để lại hố **`crater_timed` cấm trồng `25.0s`**; **`CanBePlantTossedStrong=true`** (bị `Hurrikale` & `Chard Guard` đẩy lùi!, `Cost=1000`) | 0.16 | 100 (Smash) | `(10, 10, 32, 95)` | `(15, 0, 20, 95)` | 
| `dino_gargantuar` (Jurassic Gargantuar) | `ZombieGargantuar` | `ZombieAnimRig_Gargantuar` | `POPANIM_ZOMBIE_ZOMBIE_DINO_GARGANTUAR` (`30`) | **5400** | Máu **gấp `1.5x` Gargantuar chuẩn** (`5400` vs `3600`), 5 lớp giáp thương tích `passdamage` (`900..4500`), ném `dino_imp` khi `< 2700 HP` & `x > 450` (`Cost=1800`) | **0.14** | 0 (Smash) | `(32, 10, 65, 150)` | `(0, 10, 30, 120)` | 
| `modern_superfanimp` (Flint Imp) | `ZombieModernSuperfanImp` | `ZombieAnimRig_ModernSuperfanImp` | `POPANIM_ZOMBIE_ZOMBIE_MODERN_SUPERFAN` (`30`) | **480** | Đổi tên thành **Flint Imp**: chạm cột `3..4` tự châm đá lửa nổ **`900` dmg bán kính `0.04` ô** (băng không dập tắt được!); rơi từ trời xuống cột `6..11` trong đợt **`Meateor!`** (`Cost=150`) | 0.16 | 100 | `(4, 10, 20, 60)` | `(0, 0, 10, 40)` | 
| `amber` & `amber_blue` (Zombie Amber — 2 mục) | `ZombieRomanHealer` | `ZombieAnimRig_RomanHealer` | `POPANIM_ZOMBIE_ZOMBIE_DINO_AMBER` / `AMBER_BLUE` (`30`) | **1100** | Cắn yếu **`30 DPS`**, miễn Độc/Thu nhỏ & miễn đổi làn `Garlic/Sweet Potato/Hot Date`; chết thường trên **ô không có cây** rơi hổ phách bất tử **`zombieportal_amber` (`10M HP`) tái sinh sau `30.0s`**! (`amber_blue` là Easter-egg `1%` ở `DINO13`, `Cost=700`) | **0.14** | **30** | `(13, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `boss_leafgal_phase1` (`general_treadmill_phase1`) | `ZombieGeneralTreadmill` | `ZombieAnimRig_GeneralTreadmill` | `POPANIM_ZOMBIE_ZOMBIE_BOSS_LEAFGAL_PHASE1` (`30`) | **17000** | **Boss Dame of Darts Pha 1** (`EPIC_HOMINGTHISTLE4`): giáp `passdamage` 17k, đứng cột `6`, bắn gai tự dẫn `60` dmg, nhảy làn, buff giáp `12s`, hóa zombie thường thành `boss_leafgal_minion`; hết Pha 1 hóa toàn sân thành Minion rồi sang Pha 2 | 0.185 | 100 | `(10, 10, 62, 95)` | `(10, 0, 82, 95)` | 
| `boss_leafgal_phase2` | `ZombieCarnieMagician` | `ZombieAnimRig_Tutorial` | `POPANIM_ZOMBIE_ZOMBIE_BOSS_LEAFGAL_PHASE2` (`30`) | **8000** | **Boss Dame of Darts Pha 2**: tiến lên cắn `200 DPS`, mỗi `8.0s` dịch chuyển zombie khác và phóng liên hoàn 10 gai tự dẫn `ThistleLeafPhase2` (`60` dmg/gai) | **0.24** | **200** | `(0, 10, 40, 100)` | `(15, 0, 10, 65)` | 
| `boss_leafgal_minion` (+ 5 helper `boss_leafgal_*`) | `ZombieGargantuar` (+ helpers) | `ZombieAnimRig_Tutorial` | `POPANIM_ZOMBIE_ZOMBIE_BOSS_LEAFGAL_MINION` (`30`) | **400** | Khiên `BossLeafgalMinionShieldDefault` **880 HP** (tổng **`1280 HP`**), đập cây gây **`600 + 600 = 1200` dmg** (`SmashDamage` + đạn ẩn `minion_smashdamage`) | 0.14 | 0 (Smash) | `(32, 10, 65, 150)` | `(0, 10, 30, 120)` | 
| `dino_s16` (Unused Helper) | `ZombieCarnieMagician` | `ZombieAnimRig_DinoBasic` | `POPANIM_ZOMBIE_ZOMBIE_DINO_BASIC` (`30`) | 99999999 | Zombie kỹ thuật (`HitRect.mY = -80`), không xuất hiện trong `SECRET16.json` (`0` màn dùng) | 2.00 | 99999999 | `(3, -80, 38, 50)` | `(6, 0, 10, 65)` | 
| `zombossmech_dino` (+ `modern_dino`, `dino2`, `battlez`, `rift` — 5 mục) | `ZombieZombossMech_Dino` | `ZombieAnimRig_ZombossMech_Dino` | `POPANIM_ZOMBIE_ZOMBIE_DINO_ZOMBOSS` (`30`) | 19.5k / 28.5k / 28k / 42k+ | Neo tại cột `6` (`GridExtents 3x2`), gọi cả 5 loài khủng long, bắn tên lửa và quét tia laser mắt thiêu rụi toàn bộ cây, zombie & dọa khủng long trên hàng (ngắt bằng `1000` / `3000` PF dmg) | 0.10 | 0 | `(30, 10, 110, 340)` | `(15, 0, 20, 125)` | 

## 2. Đặc tả Trạng thái, Động học & PopAnim Theo Chuẩn `GEMINI_WEB_PROMPT.md`

### 2.1. Nhóm Tiền Sử Cơ Bản (`dino` .. `dino_armor4`) — Bậc Thang Giảm Tốc Theo Độ Nặng Giáp, Cờ Tốc Chiến (`dino_flag_veteran`) & `dino_imp`

```
ZOMBIE dino / dino_armor1 / dino_armor2 / dino_armor3 / dino_armor4   class ZombieDinoBasic   rig ZombieAnimRig_DinoBasic   PopAnim POPANIM_ZOMBIE_ZOMBIE_DINO_BASIC & BASIC_BRICK (30 fps)   [ZombieDinoBasic.cpp @ 0xb07de8..0xb09320]
Numbers: HP=190, EatDPS=100, ArtCenter=(100, 130), HitRect=(2, 10, 26, 95), AttackRect=(5, 0, 10, 65)   [ZOMBIEPROPERTIES.json ZombieDino*]

Quy luật Bậc Thang Giảm Tốc Độc Quyền Của Solstice & Từ Tính Giáp:
  - Khác mọi thế giới trước (nơi Basic/Cone/Bucket/Brick chạy cùng tốc độ `0.18`), ở Jurassic Marsh tốc độ bước đi giảm tuyến tính `0.02` ô/s theo từng bậc trọng lượng mũ giáp:
    1. `dino` (Không mũ): **Speed = `0.22`**, tổng `190 HP`, `WavePointCost = 100`, `Weight = 1000`.
    2. `dino_armor1` (Nón sừng `ConeDefault`): **Speed = `0.20`**, giáp `370 HP` (`["damageable", "droppable", "helm"]`, tổng **`560 HP`**), `Cost = 200`, `Weight = 3000`.
    3. `dino_armor2` (Xô đá `BucketDefault`): **Speed = `0.18`**, giáp `1100 HP` (`["metallic", "damageable", "droppable", "helm"]`, tổng **`1290 HP`**), `Cost = 400`, `Weight = 4000` -> dù vẽ bằng đá/xương nhưng dùng chung `BucketDefault` mang cờ **`"metallic"`** nên **Magnet-shroom vẫn hút bình thường**!
    4. `dino_armor3` (Sọ hóa thạch `SkullDefault`): **Speed = `0.16`**, giáp **`1600 HP`** (`ArmorType: "Skull"`, `["damageable", "droppable", "helm"]`, **KHÔNG `"metallic"`**, tổng **`1790 HP`**), `Cost = 550`, `Weight = 4500`.
    5. `dino_armor4` (Hổ phách trùm đầu `BrickDefault`, PopAnim `BASIC_BRICK`): **Speed = `0.14`**, giáp **`2200 HP`** (`ArmorType: "Brick"`, `["damageable", "droppable", "helm"]`, **KHÔNG `"metallic"`**, tổng **`2390 HP`**), `Cost = 700`, `Weight = 4000`.
  - **2 Trạng thái Bổ sung cho Khủng long Dực Long (`ZombieDinoBasic::sub_b07f9c @ 0xb080d0`)**:
    - `ZombieDinoBasic` đăng ký thêm **State 16 (`ZDBS_Dropping`, clip `drop` / `grab`)** và **State 17 (`ZDBS_GrabbedIdle`, clip `grab_idle`)** và chính xác 5 loại `dino`, `dino_armor1..4` là **5 zombie duy nhất trong toàn game** nằm trong `ValidZombieTypes` được `Pterodactyl` quắp bay qua hàng thủ thả xuống cột `0` đi ngược từ trái sang phải!

Clips (30 fps, 570 frames — giống nhau giữa `DINO_BASIC` và `DINO_BASIC_BRICK`):
  - `idle`: frames 0-62 (63f, 2.100 s), loops
  - `walk`: frames 63-152 (90f, 3.000 s), loops
  - `eat`: frames 153-411 (259f, 8.633 s), loops, EatDPS=100
  - `die`: frames 412-466 (55f, 1.833 s), plays once; `particles`: frame 467
  - `drop`: frame 468 (1f); `grab`: frames 469-529 (61f, 2.033 s); `grab_idle`: frames 530-569 (40f, 1.333 s)
DIFFERENCES / UNKNOWN: none


```

```
ZOMBIE dino_flag / dino_flag_veteran / dino_imp   [ZOMBIETYPES.json & ZOMBIEPROPERTIES.json]
  - `dino_flag` (Jurassic Flag Zombie, `ZombieDinoBasic`, `POPANIM_ZOMBIE_ZOMBIE_DINO_BASIC`, 30 fps, 570f): HP=190, **Speed=0.26**, EatDPS=100, HitRect=(2, 10, 26, 95), AttackRect=(5, 0, 10, 65), WavePointCost=100, Weight=0.
  - `dino_flag_veteran` (Jurassic Rally Zombie, `ZombieDinoBasic`, `POPANIM_ZOMBIE_ZOMBIE_DINO_BASIC_BRICK`, 30 fps, 570f): **HP=350**, **Speed=0.40**, **EatDPS=400** (gấp 4 lần cờ thường!), HitRect=(10, 10, 32, 95), AttackRect=(15, 0, 20, 95), WavePointCost=200, Weight=0. Được khai báo trong `FlagVeteranZombieTypeNames` của cả 3 StageModule (`DinoStage`, `DinoRascalStage`, `DinoNightStage`).
  - `dino_imp` (Jurassic Imp, `ZombieImp`, `POPANIM_ZOMBIE_ZOMBIE_DINO_IMP`, 30 fps, 316f): **HP=100** (chỉ bằng 52.6% máu Imp chuẩn `190 HP`!), **Speed=0.30** (`SpeedVariance=0.05`), **EatDPS=200** (cắn nhanh gấp đôi Imp chuẩn!), `Size="imp"`, ArtCenter=(102, 124), HitRect=(-6, 4, 32, 50), AttackRect=(0, 0, 10, 40), WavePointCost=80, Weight=2000. Xuất hiện trên bộ, do `dino_gargantuar` ném hoặc mưa 30 con trong đợt `"Critters!"` (`SECRET15.json`). Clips (30 fps): `idle` 0-59 (60f), `walk` 60-119 (60f), `eat` 120-247 (128f), `die` 248-283 (36f, 1.200 s), `particles` 284, `land` 285-314 (30f, 1.000 s), `fly` 315 (1f).
DIFFERENCES / UNKNOWN: none


```

### 2.2. Rapscallion Imp (`rascal_imp` / `beghouled_armor1`) & Đội Hình Bộ Ba (`rascal_imp_triad` / `lunar_camel_twohump`) — Xung Kích `0.85` Ô/Giây Miễn Nhiễm 44 Hiệu Ứng

```
ZOMBIE rascal_imp (TypeName: "beghouled_armor1") & rascal_imp_triad_segment (TypeName: "lunar_camel_segment")   class ZombieImp   rig ZombieAnimRig_Imp   PopAnim POPANIM_ZOMBIE_ZOMBIE_RASCAL_IMP (30 fps)   [ZOMBIETYPES.json]
ZOMBIE rascal_imp_triad (TypeName: "lunar_camel_twohump")   class ZombieLNYDragonWall -> ZombieCamel   PopAnim POPANIM_ZOMBIE_ZOMBIE_DUMMY_OLD (30 fps)   [ZombieLNYDragonWall.cpp @ 0xb190ac..0xc02ddc & ZombieCamel.cpp @ 0xb162a8]
Numbers (rascal_imp): HP=380, Speed=0.85 (SpeedVariance=0), EatDPS=100, Size="imp", CanSpawnPlantFood=false, ArtCenter=(102, 124), HitRect=(-6, 4, 32, 50), AttackRect=(0, 0, 10, 40), WavePointCost=350, Weight=700   [ZOMBIEPROPERTIES.json ZombieDinoImpRascalDefault]

Cơ chế Nhị phân Độc Quyền Solstice 1.0.2:
  1. **Lá chắn Miễn Nhiễm Tuyệt Đối 44 Trạng Thái (`ConditionImmunities`)**:
     - `ZombieDinoImpRascalDefault` liệt kê trực tiếp **44 hiệu ứng miễn nhiễm 100%**:
       - Toàn bộ khống chế & làm chậm: `chilled`, `freeze`, `stalled`, `sapped`, `stun`, `butter`, `dazeystunned`, `stackableslow`, `gummed`, `stickybombed`, `stoneblocked`, `iceblocked`.
       - Toàn bộ chuyển phe, biến dạng & sát thương độc: `hypnotized`, `shrunken`, `shrinking`, `poisoned`, `contagiouspoison`, `decaypoison`, `bleeding`, `sunbeaned`.
       - Toàn bộ thay đổi tốc độ & thuốc phép: `speedup1..4`, `speeddown1..4`, `potionspeed1..3`, `potiontoughness1..3`, `potionsuper1..3`, `terrified` (tiếng gầm T. Rex không làm nó tăng tốc thêm!), `hungered`, `invincible`, `unsuspendable`, `suncarrier50/100/250`.
     - Chỉ có **sát thương thuần túy, đòn ăn thịt trực tiếp (`Chomper`, `Toadstool`, `Olive Pit`, `Grimrose`) hoặc đẩy lùi vật lý (`Primal Peashooter` chỉ đẩy lùi `64 px` nhưng không làm choáng, `Chard Guard`, `Hurrikale` thổi lùi không làm lạnh)** mới cản được bước chạy **`0.85` ô/s** (đi hết 9 cột sân chỉ mất `10.6` giây!) của chúng.
  2. **Đội hình Bộ Ba `rascal_imp_triad` (`ZombieLNYDragonWall` -> `ZombieCamel::vfunc_49 @ 0xb162a8`)**:
     - Trong `ZombieCamel::vfunc_49 @ 0xb1640c`, engine dò chuỗi con `"camel_twohump"` bên trong `TypeName`. Vì `rascal_imp_triad` đặt `TypeName = "lunar_camel_twohump"`, phép `memcmp("camel_twohump", 13)` khớp chính xác và gán số phân đoạn **`x20 = 3`**!
     - Hàm ảo `ZombieLNYDragonWall::vfunc_206 @ 0xc02d54` ghi đè tên phân đoạn con từ `"camel_segment"` sang **`"lunar_camel_segment"`** (`rascal_imp_triad_segment`, dùng chung 100% `ZombieDinoImpRascalDefault` với `rascal_imp`).
     - Ngay khi `rascal_imp_triad` vừa bước vào wave (thường đi kèm thông báo đỏ **`"Rapscallions!"`** qua `BeachStageEventZombieSpawnerProps` ở `DINO3, 4, 6, 7, 9, 12, 15, 16, 20`, `DINO_NIGHT4..7, 9, 14, 16, 19`, `HARDCORE_DINO3..10`), nó sinh ra **3 con Rapscallion Imp nối đuôi nhau trên cùng làn** (`WavePointCost = 1050 = 3 * 350`), còn khung mồi vô hình (`ArtCenter = (99999, 99999)`, `Hitpoints = 0.1`, `InvincibleArmor`) tự xóa khỏi bàn cờ sau `TimeToKillInSeconds = 1.0s`.
  3. **Chế độ Sân Khấu Đột Biến `DinoRascalStage`**:
     - Trong `LEVELMODULES.json`, `DinoRascalStage` đặt `BasicZombieTypeName = "beghouled_armor1"`, biến mọi lượt gọi zombie cơ bản mặc định của màn thành `rascal_imp`.

Clips (30 fps, 316 frames — cấu trúc khớp `POPANIM_ZOMBIE_ZOMBIE_DINO_IMP`):
  - `idle`: 0-59 (60f, 2.000 s); `walk`: 60-119 (60f, 2.000 s); `eat`: 120-247 (128f, 4.267 s)
  - `die`: 248-283 (36f, 1.200 s); `particles`: 284; `land`: 285-314 (30f, 1.000 s); `fly`: 315 (1f)
DIFFERENCES / UNKNOWN: none


```

### 2.3. Jurassic Bully (`dino_bully`, `26 fps`) & `iz_bully` — Giải Mã Nhị Phân Kháng Gió `Hurrikale` & Đi Xuyên `Spring Bean` / Cây Bay

```
ZOMBIE dino_bully / iz_bully   class ZombieDinoBully -> ZombieDinoBasic   rig ZombieAnimRig_DinoBully   PopAnim POPANIM_ZOMBIE_ZOMBIE_DINO_TROGLOBITE_NEW & TROGLOBITE (26 fps!)   [ZombieDinoBully.cpp @ 0xb0aaa4..0xc01f14]
Numbers (dino_bully): HP=1100, Speed=0.30, EatDPS=200, CanBePlantTossedStrong=false, CanBePlantTossedWeak=false, ArtCenter=(100, 130), HitRect=(10, 10, 32, 95), AttackRect=(15, 90, 20, 95), WavePointCost=850, Weight=2500   [ZOMBIEPROPERTIES.json ZombieDinoBullyDefault]
Numbers (iz_bully): HP=1100, Speed=0.16, EatDPS=125, CanBePlantTossedStrong=true, CanBePlantTossedWeak=false, HitRect=(0, 10, 40, 100), AttackRect=(-5, 0, 10, 65), WavePointCost=450   [ZOMBIEPROPERTIES.json ZombieIZBullyDefault]

2 Cơ chế Nhị phân Phản Trực Giác Của `dino_bully` Trong Solstice 1.0.2:
  1. **Miễn nhiễm TUYỆT ĐỐI cả đẩy lùi Mạnh lẫn Nhẹ — Kể cả Gió `Hurrikale` (`PlantHurrikale::sub_eeac20 @ 0xeead54` & `Zombie::sub_c496a0 @ 0xc496a0`)**:
     - `ZombieDinoBully` trong C++ chỉ ghi đè 2 hàm hiệu ứng chết to (`vfunc_189 = POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK`, `vfunc_190 = POPANIM_EFFECTS_ZOMBIE_BIG_ASH`); toàn bộ sức mạnh kháng đẩy của hắn nằm ở cặp cờ **`CanBePlantTossedStrong = false`** (`offset +0`) và **`CanBePlantTossedWeak = false`** (`offset +1`) đọc qua `Zombie::sub_c496a0(zombie, flagIdx)`!
     - Trong vanilla PvZ2, `dino_bully` chỉ kháng `Primal Peashooter` nhưng vẫn bị `Hurrikale` thổi bay và `Chard Guard` hất lùi. Trong **Solstice 1.0.2**:
       - Khi `Hurrikale` thổi trên làn (`PlantHurrikale::sub_eeac20 @ 0xeead38`), nó gọi `zombie->vfunc_79(plant)` áp hiệu ứng lạnh `chill` **`8.0s`**, rồi kiểm tra `if (!isFlying(zombie) && !sub_c496a0(zombie, 0)) skip_blow;`! Vì `dino_bully` có `CanBePlantTossedStrong == false` (`sub_c496a0(zombie, 0) == 0`), **luồng gió `Hurrikale` chỉ làm lạnh hắn chứ KHÔNG THỂ đẩy lùi hắn dù chỉ `1 px`** (đúng từng chữ mô tả Almanac: *"not even smart enough to realize that the Hurrikale planted in his face was meant to move him away"*!).
       - Tương tự, **`Chard Guard`** (cả hất lá thường lẫn Plant Food), **`Spring Bean`** (kể cả Plant Food) và **Power Toss** đều bị chặn hoàn toàn.
       - Với đạn **`Primal Peashooter`** (`PrimalPeashooterProjectile::sub_e1c608 @ 0xe1c608`): nhánh đẩy lùi `sub_e1c6fc` bị chặn (`CanBePlantTossedWeak == false`), **NHƯNG nhánh làm choáng độc lập ở `0xe1c668` vẫn chạy bình thường** -> mỗi viên đạn đá vẫn làm `dino_bully` khựng lại **`stun 0.35s`** (`0.50s` với đạn lửa nâng cấp, `1.00s` với đạn Plant Food)!
  2. **Thủ thuật dịch `AttackRect = (15, 90, 20, 95)` để đi xuyên `Spring Bean` (kể cả lúc ngủ!) và mọi Cây Bay, nhưng ĐỨNG LẠI ĂN `Chard Guard` (`Zombie::vfunc_88 @ 0xc4de78` vs `Plant::vfunc_20 @ 0x1276dac`)**:
     - Trên cùng hàng `row` có đường chân chuẩn `y0 = 222 + row * 76`: zombie có `zombie.m_y = y0`, còn cây có `plant.m_y = y0 - 10` (`Plant::SetGridCoords @ 0x12716ec`). Qua `Plant::vfunc_20 @ 0x1276dac` (`base = 51x64`, cộng `+10.0f` bù trừ đúng `-10.0f`), dải `HitRect` theo trục Y của mọi cây là **`[y0 - 64 + adjust.mY, y0 + adjust.mY + adjust.mHeight]`**.
     - Với `AttackRect = {"mX": 15, "mY": 90, "mWidth": 20, "mHeight": 95}`, dải quét cắn trục Y của `dino_bully` bị hạ sâu xuống **`[y0 + 90 - 95, y0 + 90] = [y0 - 5, y0 + 90]`** (thay vì `[y0 - 65, y0]` như `dino` thường):
       - **`Spring Bean` — BỊ `dino_bully` BỎ QUA 100% CẢ LÚC THỨC LẪN LÚC NGỦ NGHỈ (`State 14`, `10.0s`)**: `SpringbeanDefault` có `HitRectAdjust = (-5, -10, -10, +5)` và `PlantSpringbean` không ghi đè `vfunc_20`, nên ở **mọi trạng thái** (kể cả khi nằm ngủ `State 14` clip `"recover"` với `vfunc_76() == 1`), dải Y của nó cố định tại **`[y0 - 74, y0 - 5]`**. Phép giao nghiêm ngặt `sub_86f68c @ 0x86f72c` kiểm tra `(y0 - 5) > (y0 - 5)` trả về **`false` (`0 px` chồng lấn)**! Hơn nữa, nếu `Spring Bean` đang thức (`State 10 -> 11 -> 12`), hàm lọc `PlantSpringbean::vfunc_110 @ 0xeb2e1c` không kiểm tra `CanBePlantTossedStrong`, khiến `Spring Bean` **vẫn bung lò xo bật hụt** (chỉ gây `1` dmg, đẩy lùi `0 px` rồi lăn ra ngủ `10.0s`), còn `dino_bully` đi thẳng qua đầu luôn! *(Ngược lại, `dino` thường có `AttackRect` `[y0 - 65, y0]` giao `60 px` với `[y0 - 74, y0 - 5]` nên sẽ **đứng lại ăn `Spring Bean` lúc đang ngủ** ở `100 DPS`)*.
       - **`Chard Guard` — KHÔNG BỎ QUA, `dino_bully` ĐỨNG LẠI ĂN SẠCH `1500 HP` & LÀM RỤNG OAN CẢ 3 LÁ**: `ChardGuardDefault` có `HitRectAdjust = (0, 0, 0, +5)` -> dải Y **`[y0 - 64, y0 + 5]`** giao nhau **`10 px`** (`[y0 - 5, y0 + 5]`) với `dino_bully`! Khi `dino_bully` bước tới, `PlantChardGuard::vfunc_110 @ 0xe76424` không kiểm tra `CanBePlantTossedStrong`, nên `Chard Guard` **liên tục quật và tự rụng mất sạch cả `3` lá (`this->i32_14: 3 -> 0`, `0` sát thương, `0 px` đẩy lùi)** trong lúc `dino_bully` đứng yên trước mặt ngấu nghiến hết `1500 HP` ở tốc độ **`200 DPS`** (`7.5s`)!
       - **Cây mặt đất thông thường** (`Peashooter`, `Wall-nut`, `Primal Wall-nut` `HitRectAdjust = (0, 0, 0, +5)` -> `[y0 - 64, y0 + 5]`, hoặc `Spikeweed` `(0, 45, 0, -41)` -> `[y0 - 19, y0 + 4]`): giao nhau `9..10 px` -> bị `dino_bully` dừng lại cắn **`200 DPS`**.
       - **Toàn bộ nhóm Cây Bay lơ lửng (`Rotobaga / xshot`, `Caulipower`, `Evil-shroom / evilshroom_speed`)** (`HitRectAdjust = (0, 0, 0, -10)` -> **`[y0 - 64, y0 - 10]`**) và **`Burnade`** (`HitRectAdjust = (6, 14, -10, -20)` -> **`[y0 - 50, y0 - 6]`**): đáy `HitRect` nằm cao hơn `y0 - 5` từ `1..5 px` -> **`dino_bully` lướt thẳng qua chúng tiến vào nhà mà không thèm cắn**!
  3. **Lưu ý Cặp Helper Không Dùng (`dino_bully_spawner` & `dino_bully_spawner2`)**:
     - Đi kèm `ZombieDinoBullyAction` (bắn `ZombieDinoBullyProjectile` gây `speedup1 10s` + `shrunken` vĩnh viễn tại frame `606` của clip `smash` trong `DINO_TROGLOBITE_NEW`), nhưng `ZombieDinoBullyDefault` thực tế không gắn `Actions` nào và cả hai helper đều có `0` tham chiếu trên toàn bộ màn chơi.

Clips (`DINO_TROGLOBITE_NEW` — **26 fps**, 650 frames):
  - `idle`: frames 0-99 (100f, 3.846 s), loops
  - `walk`: frames 100-220 (121f, 4.654 s), loops
  - `eat`: frames 221-474 (254f, 9.769 s), loops, EatDPS=200
  - `die`: frames 475-579 (105f, 4.038 s), plays once
  - `smash_start`: 580-581 (2f); `smash`: 582-648 (67f, unused `use_action` @ frame 606); `particles`: 649
DIFFERENCES: Khác hoàn toàn vanilla ở tốc độ `0.30` (thay vì `0.18`), cắn `200 DPS` (thay vì `100`), kháng cả `Hurrikale` / `Chard Guard`, và dịch `AttackRect` xuống `[y0 - 5, y0 + 90]` để lướt qua `Spring Bean` cùng cây bay.
UNKNOWN: none


```

### 2.4. Jurassic Rockpuncher (`dino_bully_veteran`, `26 fps`) & Jurassic Gargantuar (`dino_gargantuar`, `30 fps`)

```
ZOMBIE dino_bully_veteran (Jurassic Rockpuncher)   class ZombieDinoBullyVeteran -> ZombieDinoBully   rig ZombieAnimRig_DinoBully   PopAnim POPANIM_ZOMBIE_ZOMBIE_DINO_ROCKPUNCHER (26 fps!)   [ZombieDinoBullyVeteran.cpp @ 0xb0bb10..0xb0cd58]
Numbers: HP=2470, Speed=0.16, EatDPS=100, SmashDamage=999999, SmashDuration=2.0s, CraterLifetime=25.0s, ArmDropFraction=0.5, CanBePlantTossedStrong=true, CanBePlantTossedWeak=false, HitRect=(10, 10, 32, 95), AttackRect=(15, 0, 20, 95), WavePointCost=1000, Weight=4500   [ZOMBIEPROPERTIES.json ZombieDinoBullyVeteranDefault]

Máy Trạng Thái Đập Đá Tạo Hố Nứt `25.0s` & Điểm Yếu Đẩy Lùi Mạnh (`libPVZ2.so`):
  1. **KHÔNG kháng đẩy lùi mạnh như Bully thường (`CanBePlantTossedStrong = true`)**:
     - Trái với trực giác rằng bản Veteran phải lì đòn hơn bản thường, `ZombieDinoBullyVeteranDefault` bật **`CanBePlantTossedStrong = true`** (chỉ giữ `CanBePlantTossedWeak = false`) và trả `AttackRect` về `(15, 0, 20, 95)` (`[y0 - 95, y0]`).
     - Hệ quả: Rockpuncher **BỊ `Hurrikale` thổi bay về cuối làn**, **BỊ `Chard Guard` hất văng**, và dừng lại đập cả `Spring Bean` lẫn cây bay! (Xuất hiện ở nhánh hậu kỳ `DINO38..41` và do `zombossmech_dino2` / `battlez` / `rift` triệu hồi).
  2. **Đập Nát Cây & Đào Hố Cháy `crater_timed` (`vfunc_124 @ 0xb0c58c`, `vfunc_170 @ 0xb0c858` -> `sub_b0cab4` & `sub_b0cc58`)**:
     - Khi `AttackRect` chạm mục tiêu (`vfunc_108() != 0`), `vfunc_124` chuyển thẳng sang **State 18 (`ZS_ZombieDinoBully_Smashing`)**, phát âm `"Play_Zomb_Future_Gargantuar_Mvmt_Attack"` và chạy chuỗi clip `eat` (`221..246`) nối vào `smash_left` (`247..287`) ở **`26 fps`**.
     - Đúng tại sự kiện `"smash_left"` (`vfunc_170 @ 0xb0c858`):
       - Nếu mục tiêu là zombie bị thôi miên (không phải `PlantGroup` `0x133566c`): gọi `sub_b0cab4` giáng **`SmashDamage = 999999`** lên zombie đó mà không tạo hố nứt.
       - Nếu mục tiêu là cây (`PlantGroup`): gọi `sub_1337020(plantGroup, this)` giáng cú đập nghiền (các cây thường chết ngay; riêng **`Primal Wall-nut`** giới hạn sát thương đập xuống **`200` dmg/nhát** nhờ `PrimalWallnutProps.SmashDamage = 200`, tức chịu được tới **20 cú đấm** cho `4000 HP` gốc + **40 cú đấm** cho giáp Plant Food `8000 HP`!).
       - Ngay sau cú đập, engine kiểm tra **`if (*(plantGroup + 0x88) == *(plantGroup + 0x90))`** (tức **không còn bất kỳ cây hay lớp `Pumpkin` / `Vine` nào sống sót trên ô đó**): chỉ khi ô đã sạch bóng cây VÀ hàm quét `sub_870600` xác nhận ô chưa có GridItem cản trở, `sub_b0cc58` mới sinh ra **`crater_timed`** có thời hạn **`CraterLifetime = 25.0s`** cấm trồng cây mới lên ô đó! (Nếu `Primal Wall-nut` hoặc cây đang bật Plant Food bất tử vẫn còn sống trên ô, hố nứt **không** xuất hiện!).

Clips (`DINO_ROCKPUNCHER` — **26 fps**, 496 frames):
  - `idle`: frames 0-99 (100f, 3.846 s), loops
  - `walk`: frames 100-220 (121f, 4.654 s), loops
  - `eat` (nhịp vung tay trước cú đấm): frames 221-246 (26f, 1.000 s) -> `smash_left`: frames 247-287 (41f, 1.577 s; chạm đất tại `f0 = frame 247`, tổng chu kỳ 1 cú đấm `67f = 2.577 s`)
  - `die`: frames 288-392 (105f, 4.038 s), plays once; `particles`: 393; `drop`: 394; `grab`: 395-455; `grab_idle`: 456-495
DIFFERENCES / UNKNOWN: none


```

```
ZOMBIE dino_gargantuar (Jurassic Gargantuar)   class ZombieGargantuar   rig ZombieAnimRig_Gargantuar   PopAnim POPANIM_ZOMBIE_ZOMBIE_DINO_GARGANTUAR (30 fps)   [ZOMBIETYPES.json & ZOMBIEPROPERTIES.json]
Numbers: Hitpoints=5400 (1.5x Gargantuar chuẩn!), Speed=0.14 (chậm hơn 0.18 chuẩn), SmashDamage=999999, CanBePlantTossedStrong=true (mặc định), CanBePlantTossedWeak=false, CanSpawnPlantFood=false, HitRect=(32, 10, 65, 150), AttackRect=(0, 10, 30, 120), WavePointCost=1800, Weight=1500   [ZombieDinoGargantuar]

Cơ chế 5 Lớp Giáp Ảo `GargArmorDefault1..5` (`passdamage`) & Ném `dino_imp`:
  - `ZombieDinoGargantuar` gắn 5 mục giáp `ShoulderArmor`: `GargArmorDefault1` (`900 HP`), `GargArmorDefault2` (`1800 HP`), `GargArmorDefault3` (`2700 HP`), `GargArmorDefault4` (`3600 HP`), `GargArmorDefault5` (`4500 HP`), tất cả đều bật cờ **`["damageable", "passdamage"]`**.
  - Vì cả 5 lớp đều mang `"passdamage"`, chúng **KHÔNG hấp thụ hộ dù chỉ `1` điểm sát thương** (tổng máu thực của `dino_gargantuar` là đúng **`5400 HP`**, chịu được đúng **3 quả `Cherry Bomb` `1800` dmg** thay vì 2 quả như Gargantuar thường!). Mục đích duy nhất của 5 lớp giáp này là kích hoạt tuần tự 5 lớp đồ họa vết thương `gargantuar_damage_1..5` mỗi khi hắn mất thêm `900 HP` (`5/6`, `4/6`, `3/6`, `2/6`, `1/6` cây máu).
  - Khi máu xuống dưới `50%` (**`< 2700 HP`**) và đang ở `x > 450.0f`, hắn ném 1 **`"dino_imp"`** (`100 HP`, `Speed = 0.30`, `EatDPS = 200`) về `ImpTargetColumn = 2` (`x = 360.0f`, `ImpFlightTime = 1.5s`, `ImpApex = 250 px`, `ImpSpawnOffset = (-100, 0, 115)`).

Clips (30 fps, 349 frames):
  - `idle`: 0-60 (61f, 2.033 s); `walk`: 61-131 (71f, 2.367 s)
  - `eat`: 132-169 (38f) -> `smash_left`: 170-222 (53f; chạm chùy xương tại `frame 170`, tổng chu kỳ đập `91f = 3.033 s`)
  - `fire`: 223-251 (29f) -> `cannon_fire`: 252-268 (17f; ném Imp tại `frame 252`)
  - `die`: 269-347 (79f, 2.633 s); `particles`: 348
DIFFERENCES / UNKNOWN: none


```

### 2.5. Zombie Amber (`amber` & Easter-Egg `amber_blue`) — Tượng Hổ Phách Cắn Yếu `30 DPS` & Cơ Chế Rơi Khối Tái Sinh Bất Tử `zombieportal_amber` (`30.0s`)

```
ZOMBIE amber / amber_blue   class ZombieRomanHealer   rig ZombieAnimRig_RomanHealer   PopAnim POPANIM_ZOMBIE_ZOMBIE_DINO_AMBER & AMBER_BLUE (30 fps)   [ZombieRomanHealer.cpp @ 0xbd77d0..0xbda694 & GridItemZombiePortal.cpp @ 0x7e2664..0x7e5a20]
Numbers: HP=1100, Speed=0.14, EatDPS=30 (cắn cực yếu!), GridItemToDrop=zombieportal_amber, Actions=[ZombieNoHeal], ArtCenter=(90, 130), HitRect=(13, 10, 26, 95), AttackRect=(5, 0, 10, 65), WavePointCost=700, Weight=2000   [ZOMBIEPROPERTIES.json ZombieAmberDefault]
ConditionImmunities: poisoned, contagiouspoison, decaypoison, shrinking, shrunken (KHÔNG miễn hypnotized, chill, freeze, stun, butter!)

Giải Phẫu Toàn Bộ Vòng Đời Tái Sinh Hổ Phách Từ Mã Máy `libPVZ2.so`:
  1. **Tắt hoàn toàn năng lực Hồi máu của Healer gốc & Miễn Đổi Làn**:
     - `ZombieAmberDefault` tái sử dụng khung `ZombieRomanHealer` (nhằm mượn cơ chế cắm gậy `GridItemToDrop` lúc chết!), nhưng gắn `ZombieNoHeal` đặt mọi bộ đếm hồi máu lên `99,999,999s` với `HealPercent = 0.0`.
     - Trong `PLANTPROPERTIES.json`, cả `amber`, `amber_blue` và `amber_template1..3` đều nằm trong danh sách loại trừ cứng của **`Garlic`**, **`Garlimite`**, **`Sweet Potato`** và **`Hot Date`** -> không bao giờ bị ép đổi làn. Với lực cắn chỉ **`30 DPS`** (chưa tới 1/3 zombie thường), một củ `Wall-nut` `4000 HP` có thể giữ chân 1 con Amber suốt **`133.3` giây**!
     - **Easter-egg `amber_blue` trong `DINO13.json`**: `LevelDifficultyScaling` của màn ra mắt `DINO13` khai báo bảng tráo `From: amber` sang mảng 100 phần tử gồm **99 `amber` vàng cam + 1 `amber_blue` xanh lam** (tỷ lệ đúng **`1%`** xuất hiện tượng hổ phách xanh hiếm, thông số chiến đấu và vật rơi giống hệt `100%`).
  2. **2 Điều Kiện Nhị Phân Bắt Buộc Để Rơi Khối Tái Sinh `zombieportal_amber` (`vfunc_171 @ 0xbd8750` -> `vfunc_170 @ 0xbd98f4` -> `sub_bd8fa0` -> `sub_bd9638`)**:
     - **Điều kiện A — Phải chết bằng hoạt ảnh ngã gục thông thường (`vfunc_171` bật cờ `this->u8_494 = 1`)**:
       - Trong `Zombie.cpp @ 0xc48220` (`"Play_limbs_pop"`), chỉ khi zombie bước vào cái chết rụng đầu/tay thông thường (chạy clip `die` `412..468`) thì engine mới gọi `vfunc_171()` gán `u8_494 = 1`, để rồi khi chạm frame **`457`** (`1.500s` sau khi bắt đầu ngã, mang `frameCommand: "use_action"`), `vfunc_170 @ 0xbd98f4` mới gọi `sub_bd9964` thả khối hổ phách!
       - Nếu bị hạ gục bởi **Sát thương Lửa / Nổ hóa tro (`ash_death`: `Cherry Bomb`, `Jalapeno`, `Lava Guava`, `Fire Peashooter` / đạn lửa kết liễu, `Banana Launcher`, `Grapeshot`, `Bombegranate`, `Firefly Jar`...)**, **Giật điện (`electrocute`: `Lightning Reed`, `Electric Peashooter`, `Electric Blueberry`, `Citron` PF, `Fila-mint`...)**, **Nuốt chửng (`Chomper`, `Toadstool`, `Olive Pit`, `Grimrose`, `Snap Pea`)**, **Hất bay khỏi màn hình (`Chard Guard` / `Power Toss` / Khủng long bị thôi miên)** hoặc **Máy cắt cỏ**, zombie bỏ qua nhánh `vfunc_171` (`u8_494` giữ nguyên `0`) -> **TUYỆT ĐỐI KHÔNG RƠI KHỐI HỔ PHÁCH**!
     - **Điều kiện B — Ô đích phải HOÀN TOÀN KHÔNG CÓ CÂY (`BlocksStaff = excludelist []` trong `sub_bd9638 @ 0xbd9638`)**:
       - `sub_bd9964` xác định ô lưới rơi `(col, row)`: mặc định là ô dưới chân Amber (`sub_10b035c(this)`), nhưng nếu đúng khoảnh khắc gục chết mà `AttackRect` của Amber vẫn đang đè lên một mục tiêu (`vfunc_108() != 0`), nó lấy tọa độ ô của mục tiêu đó!
       - Tiếp theo, `sub_bd9638` duyệt danh sách cây đang đứng trên ô `(col, row)` và đối chiếu với `BlocksStaff`. Trong `ZombieAmberDefault`, `BreaksStaff` là `includelist: []` (không đè gãy được cây nào) còn **`BlocksStaff` là `excludelist: []` (tức 100% mọi loài cây trong game đều chặn rơi!)**.
       - Hệ quả chiến thuật cực lớn: Nếu trên ô `(col, row)` đang có **BẤT KỲ cây nào** (thậm chí chỉ là một cây `Spikeweed`, `Spikerock`, `Puff-shroom` `0` sun hay `Wall-nut` mà Amber đang gặm dở khi bị bắn chết!), `sub_bd9638` trả về `0` và **khối hổ phách biến mất hoàn toàn, không thể rơi xuống sân**!
  3. **Đồng Hồ Đếm Ngược `30.0` Giây Của Khối Hổ Phách `zombieportal_amber` (`GridItemZombiePortal`)**:
     - Khi rơi thành công xuống ô trống, `zombieportal_amber` (`GridItemZombiePortal_Amber`) mang **`Hitpoints = 10,000,000` (10 triệu máu — thực tế bất tử trước đạn cây)**, **`CanBeMowed = false`** (máy cắt cỏ cán qua không vỡ!), và khóa trồng cây trên ô đó (`PLANTING_NOT_ON_CRATERS`, chỉ cho phép `includelist: ["ghostpepper", "tumbleweed"]`).
     - Nó chạy `ZombieSpawnMethod = "NonRandomInOrder"` với `TimeBetweenSpawns = 2.0s` trên mảng **15 phần tử**: **14 con `"dummy2"` đầu tiên** (zombie vô hình tự biến mất ở `(99999, 99999)`) theo sau bởi **1 con `"amber"` thứ 15**!
     - Tính chính xác theo chu kỳ `GridItemZombiePortal`: `14` nhịp đầu (`t = 2s, 4s, ..., 28s`) chỉ nhả `dummy2` giữ nhịp đếm giờ; đúng tại nhịp thứ 15 (**`t = 15 * 2.0s = 30.0` giây** khớp với clip `loop` `973 frames / 30 fps = 32.43s` của `POPANIM_EFFECTS_PORTAL_AMBER`), khối hổ phách **tái sinh ra một con `amber` mới nguyên `1100 HP`** tại `ZombieSpawnPointOffset = -18 px` rồi chuyển sang `State 3` phát `CloseAnimation: "end"` tự hủy! (Nếu toàn bộ wave của màn chơi đã kết thúc và không còn zombie thật nào trên sân, cổng tự động đóng sớm để không giữ kẹt màn).

Clips (`DINO_AMBER` & `DINO_AMBER_BLUE` — 30 fps, 470 frames):
  - `idle`: frames 0-62 (63f, 2.100 s), loops
  - `walk`: frames 63-152 (90f, 3.000 s), loops
  - `eat`: frames 153-411 (259f, 8.633 s), loops, EatDPS=30
  - `die`: frames 412-468 (57f, 1.900 s; **`frame 457` (`+45f = 1.500s`) `"use_action"`** thả `zombieportal_amber`!), `particles`: 469
DIFFERENCES / UNKNOWN: none


```

### 2.6. Flint Imp (`modern_superfanimp`) & Mưa Thiên Thạch `"Meateor!"` / `"Prolonging Meateor!"`

```
ZOMBIE modern_superfanimp (Flint Imp)   class ZombieModernSuperfanImp -> ZombieImp   rig ZombieAnimRig_ModernSuperfanImp   PopAnim POPANIM_ZOMBIE_ZOMBIE_MODERN_SUPERFAN (30 fps)   [ZombieModernSuperfanImp.cpp @ 0xbbf9d8..0xbc0ce4]
Numbers: HP=480, Speed=0.16, EatDPS=100, ExplosionDamage=900, ExplosionRadius=0.04, MinTriggerColumn=3, MaxTriggerColumn=4, Size="imp", CanSpawnPlantFood=false, ArtCenter=(96, 124), HitRect=(4, 10, 20, 60), AttackRect=(0, 0, 10, 40), WavePointCost=150, Weight=800   [ZOMBIEPROPERTIES.json ZombieModernSuperfanImpDefault]

Máy Trạng Thái Tự Đánh Đá Lửa & Đột Kích Thiên Thạch `Meateor!` (`libPVZ2.so`):
  1. **Chọn Cột Kích Nổ Ngẫu Nhiên `3` hoặc `4` & Không Bị Băng Dập Lửa (`vfunc_49 @ 0xbc00d4` & `vfunc_124 @ 0xbc02ec`)**:
     - Trong Solstice 1.0.2, Super-Fan Imp được viết lại lore thành **Flint Imp** (Imp quấn rơm và đá lửa thời tiền sử, máu trâu gấp `2.5x` Imp thường: **`480 HP`**).
     - Ngay khi sinh ra (`vfunc_49`), `this->i32_458` bốc ngẫu nhiên **`3` hoặc `4`** (`MinTriggerColumn = 3, MaxTriggerColumn = 4`).
     - Mỗi frame ở trạng thái đi bộ (`vfunc_124 @ 0xbc02ec`), khi `floor((this->m_x - 200.0f) / 64.0f) <= this->i32_458` (tức vừa bước chân vào ô cột `4` hoặc cột `3`), nếu vẫn thuộc phe Zombie (`u8_24 & 2`, tức **nếu bị thôi miên sẽ KHÔNG tự nổ!**) và chưa chết, hắn lập tức chuyển sang **State 21 (`ZMSIZS_CheerForTheEnd`)** chạy clip `eplode` (`frames 431..562`)!
     - **Khác biệt sinh tử so với Explorer / Torchlight**: `ZombieModernSuperfanImp` **KHÔNG hề kiểm tra trạng thái `chill` hay `freeze` để tắt ngòi nổ** (như lời Penny cảnh báo ở `DINO16_INTRO`: *"SEND OUT THE ICE PLANTS! -> They may not even be able to counter this primitive technique of making fire"*!). Cây băng chỉ làm chậm tốc độ đi bộ/hoạt ảnh của hắn chứ không thể vô hiệu hóa cú nổ đá lửa!
  2. **Bán Kính Nổ Siêu Hẹp `ExplosionRadius = 0.04` Ô (`vfunc_170 @ 0xbc0960`)**:
     - Đúng tại **`frame 455`** (`+24f = 0.800s` kể từ lúc vào `eplode`, mang lệnh `"use_action"`), Flint Imp tự sát và quét các cây (`PlantGroup`) bằng `ExplosionRadius = 0.04` ô quanh tọa độ `(col, row)` hiện tại, giáng **`ExplosionDamage = 900`** (phá bay mọi cây `300 HP` tại đúng ô hắn đang đứng nhưng **KHÔNG nổ lan sang các ô hay làn bên cạnh**!).
     - Nếu trong màn lai có `All-Star` sút hắn đi (`clip "land"` `frames 285..430`), hắn cũng phát nổ `900` dmg tại **`frame 323`** (`"use_action"`).
  3. **Đột Kích Mưa Thiên Thạch `"Meateor!"` & `"Prolonging Meateor!"` (`SpiderRainZombieSpawnerProps`)**:
     - Trong `DINO16, 17, 18, 20`, `DINO_NIGHT13, 20` và `EPIC_DINO20`, Solstice tận dụng `SpiderRainZombieSpawnerProps` với `SpiderZombieName = "modern_superfanimp"`, thả từ `3` đến `11` Flint Imp rơi thẳng từ bầu trời xuống vùng **Cột `6..10` hoặc `6..11`** (`ZombieFallTime = 1.9..3.0s`, chạy `fly` `563..572` -> `land2` `573..602`), buộc người chơi phải chặn giết trước khi đoàn Imp tiếp đất lết tới cột `4`!

Clips (30 fps, 603 frames):
  - `idle`: 0-59 (60f, 2.000 s); `walk`: 60-119 (60f, 2.000 s); `eat`: 120-247 (128f, 4.267 s)
  - `die`: 248-283 (36f, 1.200 s); `particles`: 284
  - `land` (khi bị sút): 285-430 (146f; **`frame 323` `"use_action"`** nổ khi tiếp đất)
  - `eplode` (State 21 tự đánh đá lửa): 431-562 (132f; **`frame 455` (`+24f = 0.800s`) `"use_action"`** tự nổ `900` dmg!)
  - `fly` (rơi Meateor): 563-572 (10f, 0.333 s) -> `land2`: 573-602 (30f, 1.000 s)
DIFFERENCES / UNKNOWN: none


```

### 2.7. Boss "Dame of Darts" (`boss_leafgal_*` — 8 Định Nghĩa Thực Chiến Trong `EPIC_HOMINGTHISTLE4.json`)

Màn kết thúc chuỗi Epic Quest của Homing Thistle (`EPIC_HOMINGTHISTLE4.json`, không có máy cắt cỏ, rải dày đặc trứng `egg` từ cột `3..8`) đưa vào con Boss 2 pha độc quyền của Solstice mang tên **Dame of Darts**, vận hành qua tổ hợp 8 thực thể `HomeWorld: "dino"`:

* **Pha 1 — `boss_leafgal_phase1` (`TypeName: "general_treadmill_phase1"`, class `ZombieGeneralTreadmill`, `30 fps`, 384f)**:

  * **Máu & Kháng Hiệu Ứng**: `Hitpoints = 17,000` đi kèm khiên `BossLeafgalShieldDefault` (`17,000 HP`, cờ **`passdamage`** -> trừ song song cả khiên lẫn máu thân để hiển thị 3 nấc nứt khiên tại `66%` và `33%`, tổng máu thực Pha 1 là đúng **`17,000 HP`**!). Miễn nhiễm gần như toàn bộ khống chế (`chill`, `stun`, `stalled`, `sapped`, `butter`, `gummed`, `stickybombed`, độc, thu nhỏ, `petrified`; vẫn có thể bị `freeze` đóng băng tạm thời!), riêng `potiontoughness2` nhận hệ số `Percent = 0.2`. `CollideHypnotizedZombies = "crush"` (nghiền chết zombie thôi miên chạm phải).

  * **Chu trình 5 Hành động Chiến đấu tại Cột `6` (`StopAtColumn = 6`)**:

    1. **Bắn chùm 5 gai tự dẫn (`ZombieBossLeafgalStraightShotAttackPhase1`, `Weight = 12`)**: Chạy clip `throw` (`269..340`); tại **`frame 311`** chứa **5 lệnh `["use_action"]` liên tiếp**, phóng đồng thời **5 viên `ThistleLeafPhase1`** (`HomingThistleLeaf`, `BaseDamage = 60`, `VelocityX = -200..-220`, `VelocityY = -40..40`, tự bẻ lái `20` vòng/s đuổi theo cây trên sân, `CollisionFlags = ["plants", "ground"]`)!

    2. **Nhảy Đổi Làn (`ZombieBossLeafgalLaneChange`, `Weight = 6`)**: Chạy `bash`, thả 1 helper vô hình `boss_mover` (`ZombieZCorpConsultant`, tự hủy sau `1.2s`) ngay tại tâm Boss để hất đẩy Boss trượt sang làn lân cận!

    3. **Tự Buff Giáp Kháng Sát Thương (`ZombieBossLeafgalDefensePhase1`, `Weight = 3`)**: Chạy `defend` (`153..242`), gọi chuỗi `boss_leafgal_toughness_buff_spawner` -> `boss_leafgal_toughness_buffer` (thôi miên) bắn `ToughnessBuffPhase1` (`SplashRadius = 5.0` ô) phủ hiệu ứng **`potiontoughness2` trong `12.0s`** cho Boss và đội quân zombie xung quanh!

    4. **Biến Đổi Đệ Tử Thành Gargantuar Mini (`ZombieBossLeafgalConversionAttackPhase1`, `Weight = 2`)**: Chạy `bash` (`243..268`, `frame 257` `"use_action"`), phóng `MinionConversionShot` (`SnapPeaMedusaProjectile`, `TargetType = "FriendlyZombies"`, vùng hóa tượng `64x30`) biến zombie đồng minh trúng đạn thành **`boss_leafgal_minion`** (`ZombieGargantuar` thu nhỏ `ArtScale = 1.2`, **`400 HP` thân + `880 HP` khiên `BossLeafgalMinionShieldDefault` = `1280 HP`**, mỗi cú đập vừa giáng `SmashDamage = 600` vừa đẻ helper `boss_leafgal_minion_smashdamage` nổ bồi thêm `BossLeafgalMinionPlantDamager = 600` dmg -> tổng **`1200` sát thương/nhát đập**!).

    5. **Chiêu Cuối Chuyển Pha (`Phase: "Dying"`)**: Khi hết `17,000 HP`, Boss bất tử tạm thời (`Invulnerable: true`), chạy clip `smash` (`342..383`); tại **`frame 372`** kích hoạt `frameCommand` gọi cặp `boss_leafgal_convertall_dummy` + `boss_leafgal_convertall_transformer` bắn `GlobalMinionConversionShotConvertAll` (`PetrificationArea = 900x600`) **hóa TOÀN BỘ zombie thường đang có trên sân thành `boss_leafgal_minion`**, rồi thả **`boss_leafgal_phase2`** ngay tại vị trí cũ!

* **Pha 2 — `boss_leafgal_phase2` (class `ZombieCarnieMagician`, `30 fps`, 391f)**:

  * **Máu & Tốc Độ**: **`8,000 HP`** (không khiên, tổng máu 2 pha của Boss là **`25,000 HP`**), tháo bỏ trạm đứng cột `6` để trực tiếp lao lên với **`Speed = 0.24`** và cắn cây **`EatDPS = 200`**! (Lưu ý: nằm cứng trong `CannotBeHypnotized` của `Caulipower`).

  * **Dịch Chuyển Đội Quân & Xả Chùm 10 Gai Tự Dẫn**: Cứ mỗi **`8.0s`** (`TeleportOtherStartTime = 8, TimeBetweenTeleportOther = 8`) ả dịch chuyển tức thời các zombie khác tiến sâu về phía nhà; đồng thời liên tục chạy clip `throw` (`319..390`), tại **`frame 361`** kích hoạt **10 lệnh `["use_action"]` cùng lúc** phóng 1 cơn mưa **10 gai tự dẫn `ThistleLeafPhase2` (`10 x 60 = 600` tổng sát thương tự tìm cây)**!

### 2.8. 5 Biến Thể Zombot Dinotronic Mechasaur (`zombossmech_dino*`, `ZombieZombossMech_Dino`)

Tất cả 5 biến thể Zomboss Khủng long Máy (`POPANIM_ZOMBIE_ZOMBIE_DINO_ZOMBOSS`, `30 fps`, `1100 frames`) đều neo cố định tại **Cột `6`** (`MinColumn = 6, MaxColumn = 6`, chiếm `GridExtents = 3x2` ô từ cột `6..8`, `ReservedColumnCount = 3`, `HitRect = (30, 10, 110, 340)`, `PowerUpDamageModifier = 0.2`, `SquashGridItems = false, SquashZombies = false`):

| Biến thể (`TypeName`) | Màn sử dụng | Máu 3 Pha (`Stage 1 / 2 / 3`) | `AnimRateModifier` | Ngưỡng PF Ngắt Laser | Thời gian Choáng (`StunTime`) | Đặc điểm Triệu hồi & Hỏa lực | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| `zombossmech_dino` | `DINO32.json` | `5,000 + 7,500 + 7,000` (**`19,500 HP`**) | `1.0x / 1.1x / 1.25x` | **`1,000`** dmg | `3.0s / 2.5s / 2.0s` | Pha 1 gọi `Raptor/Stego` + bắn `2` tên lửa (`0.75s`); Pha 2 mở khóa Laser mắt + `Ptero`; Pha 3 gọi `Ankylo/T-Rex` (`dino_gargantuar`) + `2..3` tên lửa | 
| `zombossmech_modern_dino` | `MODERN_ZOMBOSS_10_DINO.json` | `7,000 + 9,500 + 12,000` (**`28,500 HP`**) | `1.0x / 1.1x / 1.25x` | **`1,000`** dmg | `3.0s / 2.5s / 2.0s` | Nâng trần điểm triệu hồi lên `1500 / 2500 / 3000` (gọi `dino_gargantuar` ngay từ Pha 2) đối đầu băng chuyền cây Bóng Tối (`Moonflower`, `Dusk Lobber`, `Grimrose`) | 
| `zombossmech_dino2` | `DINO42.json` | `9,000 + 10,000 + 9,000` (**`28,000 HP`**) | **`2.0x / 2.5x / 3.0x`** | **`3,000`** dmg | `2.0s / 1.5s / 1.0s` | **Tốc độ hoạt ảnh tua nhanh gấp 2–3 lần!** Bắn Laser mắt & tên lửa siêu tốc (`0.45s`, cột `0..5`) ngay từ Pha 1; gọi `T-Rex` đi kèm `dino_gargantuar` & `dino_bully_veteran` | 
| `zombossmech_dino_battlez` & `zombossmech_dino_rift` | Arena / Rift | `5,000 + 14,000 + 23,000` (**`42,000 HP`** + `+3,000`/pha vô hạn) | `1.25x / 1.5x / 1.75x` | `75k / 100k / 150k` | `1.0s / 0.75s / 0.5s` | Miễn `freeze/sapped/poison/shrink`, giảm `90%` `chill/stun/stalled`; gọi đủ cả 5 loài khủng long | 

* **Cơ chế Tia Laser Mắt Quét Sạch Hàng (`ZombossDinoLaserActionHandler` -> `sub_81b854 @ 0x81b854`)**:

  * Khi vào `lazer_buildup` (`401..462`) -> `lazer_loop` (`463..481`), Zomboss quét tia laser dọc theo hàng đang nhắm từ **`LaserMinColumn = 0` đến `LaserMaxColumn = 5`** (`FlameFillRowTime = 2.0s`, giữ lửa `FlameDuration = 3.0s`).

  * Tại mỗi ô tia laser đi qua, `sub_81b854` gọi `sub_86f2ec(mask = 38 = 0x20 Plants | 0x04 GridItems | 0x02 Zombies)` **thiêu rụi không phân biệt địch ta toàn bộ cây cối, GridItem VÀ cả zombie phe Zomboss trên các cột `0..5`**, đồng thời dọa mọi con Khủng long trên hàng đó hoảng sợ bỏ chạy khỏi sân!

  * Nếu trong lúc nạp/bắn laser mà Zomboss nhận tổng sát thương mang cờ Plant Food (`*(float*)(zomboss + 0x524)`) vượt ngưỡng **`PlantfoodDamageToInterrupt`** (`1,000` ở `dino`/`modern_dino`, `3,000` ở `dino2`), `vfunc_17 @ 0xb10d7c` lập tức hủy đòn laser và ép Zomboss ngã choáng sang **`State 22` (`stun_start -> stun_loop -> stun_end`)** nhận `StunDamageScale = 1.25x` sát thương!

## 3. Hệ Sinh Thái 5 Loài Khủng Long (`Dinosaur*` & `Perfume-shroom`), Trứng Ấp `Rapscallion` & Cơ Chế Đêm `DINO_NIGHT`

### 3.1. Bảng Chuẩn Hóa & Cơ Chế Nhị Phân Của 5 Loài Khủng Long (Trạng Thái Thường vs Trúng `Perfume-shroom`)

Khủng long thuộc phân nhánh thực thể `Dinosaur -> Creature -> BoardEntity` (hoàn toàn không nhận sát thương từ đạn cây hay chất nổ, tự rút lui với hệ số tốc độ `ExitSpeedup = 4x` — riêng T. Rex `2x` — sau khi hết `Timeout` hoặc dùng hết số lượt tương tác). Khi trồng **`Perfume-shroom`** (`Cost = 150`, `Cooldown = 30s`, `CharmBurstProps: Shape = "row", PropagationDelay = 0.075s`), đám mây tình yêu lan dọc toàn bộ làn và chuyển mọi khủng long đang có mặt trên làn đó sang phe Cây vĩnh viễn cho tới khi chúng hoàn tất chiêu thức và rời sân:

| Khủng long (`DinoWaveActionProps`) | Class & PopAnim (`30 fps`) | Vị trí Kích hoạt & Hết giờ | Hành vi Phe Zombie (Chưa Thôi Miên) | Hành vi Phe Cây (Sau Khi Trúng `Perfume-shroom`) | 
| ----- | ----- | ----- | ----- | ----- | 
| **`raptor`** | `DinosaurRaptor` (`DINO_RAPTOR`, 639f) | Đi bộ `Speed = 0.4` tới `ActivationGridX = 5.5` rồi lượn qua lại từ cột `3..8`; `Timeout = 30s` | Sút tối đa **`MaxKicks = 5`** zombie (không sút zombie đã ở bên trái `LeftMostKickGridX = 3`) bay về phía nhà **`TossDistance = -120 px` (`1.875` ô)** trong `0.35s` (`TossHeight = 70`, `frame 108` `"use_action"`) | Quay sang sút tối đa `5` zombie (`frame 153` / `436` `"use_action"`) **văng thẳng ra khỏi mép phải bàn cờ tiêu diệt tức thì**! | 
| **`stego`** | `DinosaurStegosaurus` (`DINO_STEGOSAURUS`, 1936f) | Thò đầu & đuôi tại `ActivationGridX = 7` (`[6.6..7.3]`); `Timeout = 30s` | Khi zombie chạm đuôi ở cột `7..8`, dùng đuôi hất tối đa **`NumTimesToToss = 3` đợt** (mỗi đợt tối đa **`NumZombiesToFling = 3`** zombie, tổng `9` zombie) bay **`180..200 px` (`~3` ô)** sang các làn ngẫu nhiên trong `0.5s` (`frame 1505` `"use_action"`) | Đập mạnh đuôi xuống đất (`tail_smash_charmed`) giáng **`TailSmashDamage = 1200`** trực diện và nổ lan **`TailAOEDamage = 200`** trong bán kính `TailDamageRadius = 1.0` ô, dùng đủ `3` lần đập rồi rút lui! | 
| **`ptero`** | `DinosaurPterodactyl` (`DINO_PTERODACTYL`, 1348f) | Bay tốc độ `145 px/s`, sà xuống vùng cột **`[MinimumX = 5 .. MaximumX = 8]`**; `Timeout = 45s` | **Chỉ quắp 5 loại `ValidZombieTypes = ["dino", "dino_armor1..4"]`** (bỏ qua hoàn toàn Bully, Rockpuncher, Imp, Rapscallion, Amber, Flint Imp, Gargantuar!); quắp tối đa **`3` zombie** (nghỉ **`10s`** giữa mỗi chuyến) thả xuống **Cột `0`** quay lưng đi bộ ngược từ trái sang phải (ăn hàng thủ từ sau lưng nhưng không vào được nhà!) | Sà xuống quắp zombie trên làn rồi bay thẳng lên trời (`charm_fly_up` / `"terror_redactyled"`) tha xác ra ngoài màn hình tiêu diệt gọn! | 
| **`ankylo`** | `DinosaurAnkylosaurus` (`DINO_ANKYLOSAURUS`, 858f) | Bước vào dừng ở `ActivationGridX = 7.5`; nghỉ `PauseBetweenAttacks = 8.0s`; `Timeout = 30s` | Mỗi cú quật đuôi (`frame 548` `"use_action"`) húc tối đa **`MaxZombiesToFling = 2`** zombie (tầm tới `AttackRangeMinX = 3`) trượt đi tối đa **`3` ô**: chạm cây đầu tiên trên đường trượt sẽ **đẩy dồn toàn bộ chuỗi cây trên làn lùi về trái `1` ô** (cây ở cột `0` hoặc bị kẹt không còn ô trống phía sau sẽ bị hất văng chết khỏi bàn cờ!) | Mỗi cú quật đuôi (`frame 650` `"use_action"`, `sub_c65520 @ 0xc65610`) đánh bổng tối đa `2` zombie bay ngược **`+500 px` ngang, `+100 px` cao** văng khỏi mép phải màn hình! | 
| **`tyranno`** (T. Rex) | `DinosaurTyrannosaurus` (`DINO_REX`, 464f) | Thò đầu ở `ActivationGridX = 7`; trễ `RoarDelay = 5s`, hồi `Cooldown = 10s`; `Timeout = 30s` | Gầm tối đa **`MaxTimesToRoar = 2` lần** (`frame 187` `"use_action"`, vùng quét `AttackRect` rộng `800 px`): hàm `sub_10e1d14 @ 0x10e1de8` gọi `sub_c40cc0(zombie, 42, 0, FLT_MAX)` gắn **`Condition 42 "terrified"` tăng tốc gấp `5.0x`** cho toàn bộ zombie trên làn (kể cả zombie đang đi ngược về phải! Hiệu ứng tự mất khi zombie cắn cây hoặc dính làm chậm/đóng băng; `rascal_imp` miễn nhiễm) | Cúi đầu tại `EatGridX = 6.5` (`EatRect` rộng `64 px`), ngoạm nuốt chửng tối đa **`MaxZombiesToEat = 5` zombie** (`frame 391` `"use_action"`, `EatCooldown = 1.0s` giữa mỗi cú đớp, bất kể máu giáp ngoại trừ Zomboss)! | 

### 3.2. Trứng Khủng Long (`egg` vs `egg_s15` vs `eggOld`) — Cơ Chế Nở `rascal_imp` Qua Lệnh PopAnim `transform` Của `libSnowie.so`

Solstice 1.0.2 bổ sung vật cản **Trứng Khủng Long (`500 HP`, `DamageStateCount = 5`, `CanBeEatenByGravebuster = false`, `HitRectOffsetX = 15, HitRectOffsetWidth = -30`)** với 3 biến thể kỹ thuật khác nhau:

* **`egg` (`GridItemGravestonePlantOnDestruction`, dùng trong `DINO6, 7, 9, 10`, `DINO_NIGHT1, 3, 4`, `EPIC_HOMINGTHISTLE4`, `SECRET15`)**:

  * Khi trứng `egg` bị đạn cây, chất nổ hoặc zombie nghiền vỡ hết `500 HP` (hoặc bị đè vỡ khi trồi lên), nó phát hiệu ứng `POPANIM_EFFECTS_EGG_DAMAGE` + âm `"Play_Sol_EggCrack"` và sinh ra một cây ẩn **`PlantTypeToSpawn = "egg_raps_spawner"`** ngay tại ô đó!

  * Trong `ExtraProps` (`PROPERTYSHEETS.json`), `egg_raps_spawner` được cấu hình tàng hình tuyệt đối (`IsVisible = false, HasShadow = false, CanShovel = false, CanPlantfood = false, CountsToPlantLoss = false`) và chạy `POPANIM_ZOMBIE_ZOMBIE_DUMMY_TUMBLEWEED` (`30 fps`, 21f).

  * Đúng tại **`frame 4` (`0.133s`, nhãn `attack`)**, PopAnim này kích hoạt lệnh mở rộng độc quyền của `libSnowie.so`:
    `["transform", "TransformArgs[Zombie, beghouled_armor1], Team:Zombie, Include[egg_raps_spawner]"]` — **tự biến đổi cây ẩn thành 1 con `rascal_imp` (`380 HP`, `Speed = 0.85`, miễn nhiễm 44 trạng thái) lao thẳng về phía nhà**! (Do đó nếu dùng đạn xuyên/nổ phá vỡ trứng `egg` quá sớm khi làn đó chưa có hàng thủ đủ dày, người chơi sẽ tự kích nổ một đợt xung kích `0.85` ô/s ngay trước mặt!).

* **`egg_s15` (`GridItemGravestoneZombieOnDestruction`, dùng riêng trong `SECRET15.json`)**: Cũng có `500 HP` nhưng dùng class C++ `GridItemGravestoneZombieOnDestruction::vfunc_63 @ 0xd13784` gọi zombie ngẫu nhiên từ pool của màn khi vỡ (kết hợp cùng module `ZombiePotionModuleProperties` tự mọc thêm `1` quả `egg` mỗi `7.0s` tối đa `30` quả trên sân!).

* **`eggOld` (`GridItemGravestone`)**: Bản trứng cũ chỉ làm bia chắn đạn `500 HP`, vỡ không nở ra zombie.

### 3.3. Cơ Chế Đêm `DINO_NIGHT` — Lọ Đom Đóm Lửa (`firefly_jar` + `cloaking_tile`) & Động Đất Bật Cây (`"Shake Board!"`)

Nhánh 20 màn đêm **`DINO_NIGHT1..20`** bổ sung 2 mối nguy môi trường hoàn toàn mới được lắp ghép bằng hệ thống thực thể ẩn của Solstice:

* **1. Lọ Đom Đóm Lửa Bất Khả Xâm Phạm (`firefly_jar` + `cloaking_tile` ở `DINO_NIGHT1, 2, 3, 5, 6` vs `fireflies_spawner` ở `DINO_NIGHT13..19`)**:

  * Tại đầu màn `DINO_NIGHT1..6`, `InitialPlantPlacements` đặt **2 thực thể cây chồng lên cùng một ô**:

    * **`firefly_jar`** (`PlantPeashooter`, `25 HP`, `Height: "low"`, trong `ExtraProps` khóa cứng **`CanShovel = false, CanPlantfood = false, CountsToPlantLoss = false`**).

    * **`cloaking_tile`** (`PlantReinforcemint`, `NoToucheProps`, `MultiPlantLayer: "armor"`, `100 HP`, `PlantLifetime = 999,999s`, tàng hình ở `(-99999, -99999)`) bọc bên ngoài lọ đom đóm để chiếm sẵn lớp `armor` và ngăn người chơi trồng đè `Pumpkin` / `Vine` lên ô lọ!

  * Cứ mỗi **`1.5` giây** (`TriggerType = "board"` — bắn liên tục bất kể có zombie trên làn hay không!), `firefly_jar` nhả **2 con đom đóm `FireFlyJarProjectile`** bay lượn ngẫu nhiên (`VelocityX = [-80, +80]`, `VelocityY = [-90, +70]`, `VelocityZ = [16, 18]`, `AccelZ = -15`).

  * **Tác động hai lưỡi cực hiểm khi Đom Đóm chạm Zombie**: Viên đạn chỉ gây `BaseDamage = 15` (`SplashDamage = 1` bán kính `0.7` ô), **NHƯNG mang cờ `DamageFlags = ["shooter", "ash_death", "fire", "no_flash"]` VÀ đính kèm `Conditions: [speedup2 (2.0s), solarflared (2.0s)]`**! Tức mỗi con đom đóm bay lạc trúng zombie sẽ **lập tức rã băng / hóa giải làm lạnh (`fire`) VÀ kích thích zombie đó chạy nhanh hơn (`speedup2`) trong `2.0` giây** (đặc biệt nguy hiểm ở `DINO_NIGHT6` khi kết hợp gió lạnh `FrostWind` thổi xuôi về bên phải)!

  * **Lỗ hổng Hoán đổi `Escape Root` trong bản `1.0.2` (`PlantEscapeRoot::sub_f1f73c @ 0xf1f73c` — Known Bug dev xác nhận sẽ vá đợt sau)**: Trong `EscapeRootDefault` (`PLANTPROPERTIES.json`), mảng `UnswappablePlants` chưa liệt kê `"firefly_jar"`; đồng thời `PlantEscapeRoot::sub_f1f73c @ 0xf1f83c` gọi `sub_9ba0b4(..., layer = 1)` bốc thẳng thực thể lớp `normal` (`firefly_jar`, bỏ qua lớp `armor` `cloaking_tile`) mà không kiểm tra cờ mở rộng `ExtraProps.CanShovel = false` của `libSnowie.so`. Do đó ở bản `1.0.2`, `Escape Root` vẫn có thể hoán đổi vị trí với `firefly_jar` (để lại `cloaking_tile` tàng hình ở ô cũ), nhưng đây là **bug ngoài ý muốn đã được dev xác nhận sẽ khóa lại ở bản cập nhật sau** (khi cài đặt sandbox có thể khóa cứng không cho `Escape Root` swap các cây có `CanShovel == false` / `firefly_jar` theo đúng ý đồ thiết kế, hoặc gắn cờ tương thích nếu cần test bug 1.0.2).

  * Ở nửa sau (`DINO_NIGHT13, 14, 15, 17, 19`), màn chơi chuyển sang đặt GridItem ẩn `fireflies_spawner` (`GridItemProjectileTrap`) thả đom đóm cảnh quan `FirefliesProjectile` (`GuacodileProjectile`, chỉ chạm `off_ground_zombies` gây `6` sát thương lửa).

* **2. Động Đất Hất Tung Đội Hình Cây `"Shake Board!"` (`DINO_NIGHT8, 9, 10, 14, 15, 17`)**:

  * Mỗi đợt địa chấn trong `DINO_NIGHT` kích hoạt song song 2 `WaveAction`:

    1. **`SBtrigger` (`SpawnZombiesFromGridItemSpawnerProps`)**: Hiện cảnh báo đỏ **`"Shake Board!"`** và thả 1 zombie tàng hình `triggerer_once` đạp lên bẫy `shaker_stunner` đặt sẵn ngoài rìa sân tại tọa độ **`(GridX = 6, GridY = 5)`**. Bẫy lập tức phóng `ShakerStunnerProjectile` cắm thẳng xuống đất (`SplashRadius = 1000` bao trùm toàn bản đồ, `ShakeBoardOnSplash = true`) tạo chấn động rung giật màn hình dữ dội!

    2. **`SB` (`SpawnGravestonesWaveActionProps`)**: Phát tiếng nổ `"Play_Plant_AppleMortar_Impact"` và mọc tức thời từ `5` đến `45` GridItem tàng hình **`boardshake`** (`GridItemCraterTimed`, `PopAnimRenderOffset = (99999, 99999)`, tự biến mất sau **`Lifetime = 1.0s`**) lên tập tọa độ `SpawnPositionsPool` (có thể quét cả 45 ô toàn bàn cờ như ở `DINO_NIGHT8`!). Vì `SpawnGravestonesWaveActionProps` mặc định bật **`DisplacePlants = true`**, **mọi cây đang đứng trên các ô tâm chấn bị bật tung lên không trung và văng sang các ô trống lân cận** (hoặc bật văng mất cây nếu toàn bộ vùng lân cận đã kín chỗ!), xáo trộn hoàn toàn đội hình phòng thủ!

## 4. Checklist Ràng Buộc Thực Thi Cho Stage 2 (Chờ Lệnh `"OK"`)

1. **Khung hình PopAnim kép (`26 fps` vs `30 fps`)**: Bắt buộc chạy đúng **`26 fps`** cho `dino_bully`, `iz_bully`, `dino_bully_veteran` và **`30 fps`** cho toàn bộ zombie, khủng long, trứng, cổng hổ phách còn lại.

2. **Bậc thang tốc độ & từ tính nhóm `dino`**: Giữ chính xác `Speed = 0.22 / 0.20 / 0.18 / 0.16 / 0.14` từ `dino` đến `dino_armor4`; chỉ duy nhất `dino_armor2` (`BucketDefault 1100`) có `"metallic"`, còn `dino_armor3` (`SkullDefault 1600`) và `dino_armor4` (`BrickDefault 2200`) phi từ tính.

3. **`dino_bully` vs `dino_bully_veteran`**:

   * `dino_bully` (`1100 HP`, `Speed 0.30`, `EatDPS 200`): `CanBePlantTossedStrong = false, Weak = false` -> kháng cả đẩy lùi của `Hurrikale` (vẫn dính `chill 8s`), `Chard Guard`, `Spring Bean` và `Primal Peashooter` (vẫn dính `stun 0.35s/0.50s/1.00s`); `AttackRect = (15, 90, 20, 95)` (`[y0 - 5, y0 + 90]`) lướt thẳng qua `Spring Bean` (**cả lúc thức lẫn lúc đang ngủ nghỉ `10s`**, làm `Spring Bean` bật hụt mất lượt nếu đang thức) cùng `Rotobaga`, `Caulipower`, `Evil-shroom`, `Burnade`, nhưng **đứng lại ăn `Chard Guard` (`1500 HP` ở `200 DPS`) trong khi `Chard Guard` tự quật rụng sạch cả 3 lá vô tác dụng**.

   * `dino_bully_veteran` (`2470 HP`, `Speed 0.16`): `CanBePlantTossedStrong = true` -> bị `Hurrikale` & `Chard Guard` đẩy lùi; đập `smash_left` (`frame 247` @ `26 fps`) chỉ sinh `crater_timed` (`25.0s`) khi `PlantGroup` trên ô đã chết sạch và không vướng GridItem (`Primal Wall-nut` chỉ mất `200 HP`/cú đập).

4. **`rascal_imp` (`beghouled_armor1`) & `egg`**: `380 HP`, `Speed = 0.85` (`Var = 0`), miễn nhiễm đủ 44 trạng thái; `rascal_imp_triad` (`lunar_camel_twohump`) đẻ 3 con nối đuôi; trứng `egg` (`500 HP`, miễn Grave Buster) khi vỡ sinh `egg_raps_spawner` biến thành 1 `rascal_imp` sau `4` frame (`0.133s`).

5. **`amber` / `amber_blue` & `zombieportal_amber`**: `1100 HP`, `Speed = 0.14`, `EatDPS = 30`, miễn Độc/Thu nhỏ & miễn đổi làn `Garlic/Sweet Potato/Hot Date`; chỉ rơi `zombieportal_amber` (`10,000,000 HP`, miễn máy cắt cỏ, tái sinh 1 `amber` mới sau đúng **`30.0s`**) tại `frame 457` của clip `die` khi **chết rụng chi bình thường** (không cháy/nổ/giật điện/bị nuốt/hất văng/cắt cỏ) VÀ **ô đích không có bất kỳ cây nào**.

6. **`modern_superfanimp` (Flint Imp)**: `480 HP`, `Speed = 0.16`, chọn ngẫu nhiên cột `3` hoặc `4`, tự nổ tại `frame 455` (`+0.800s` vào `eplode`) gây `900` dmg bán kính hẹp `0.04` ô (băng/lạnh không tắt được ngòi nổ); hỗ trợ mưa thiên thạch `Meateor!` xuống cột `6..11`.

7. **`dino_gargantuar`**: `5400 HP`, `Speed = 0.14`, 5 lớp `GargArmorDefault1..5` đều là `passdamage` (chỉ bật layer thương tích, không cộng máu), ném `dino_imp` dưới `2700 HP` khi `x > 450`.

8. **5 Loài Khủng Long & `Perfume-shroom`**: Mô phỏng đúng giới hạn lượt & bộ lọc cứng (`Pterodactyl` chỉ quắp `dino` và `dino_armor1..4` thả cột `0` đi ngược; `T. Rex` gầm gắn `Condition 42 "terrified"` `5.0x` kể cả lên zombie đi ngược, khi trúng `Perfume-shroom` nuốt tối đa `5` zombie; `Ankylosaurus` húc zombie dồn lùi hàng cây `1` ô).

9. **Cổng Kiểm Duyệt Stage 1**: Giữ nguyên **0 chỉnh sửa** trên toàn bộ mã nguồn `sandbox/static/` cho tới khi nhận được xác nhận **`"OK"`**.