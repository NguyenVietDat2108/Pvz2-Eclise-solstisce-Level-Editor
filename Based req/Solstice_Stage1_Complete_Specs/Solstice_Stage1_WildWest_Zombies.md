# Đặc tả Stage 1 (Zero-Guess) — Toàn bộ Zombie, Xe Ray Minecart, Đàn Piano / Zuke-box, Gà, Bò Điên & Bẫy Súng Wild West (PvZ2 ECLISE Solstice 1.0.2)

Tài liệu này ghi lại đặc tả kỹ thuật Stage 1 hoàn chỉnh (chưa chỉnh sửa bất kỳ tệp JavaScript nào trong `sandbox/static/`) cho toàn bộ **70 định nghĩa `HomeWorld: "cowboy"`** trong `ZOMBIETYPES.json` của **PvZ2 ECLISE Solstice 1.0.2** — bao gồm **28 định nghĩa thực chiến `@ZombieProperties`**, **22 thực thể phụ trợ / `*_spawner_container` ký gửi dưới `HomeWorld: "cowboy"`**, và **20 bản mẫu `*_template` (`RTID(*@CurrentLevel)`)**, cùng cơ chế **Xe Ray `GridItemRailcart`**, **Zuke-box tàng hình ngoài bản đồ** và **Bẫy Súng `shootertile` / `shootertile_reverse`** của nhánh `COWBOY_NIGHT`, đối chiếu 100% từ mã máy ARM64 `libPVZ2.so`, `libSnowie.so`, header PopAnim (`24 fps` lẫn `30 fps`) và OBB Solstice 1.0.2.

## 1. Phân loại Đầy đủ 70 Định nghĩa `HomeWorld: "cowboy"` & Bảng Tổng hợp Thông số Cốt lõi

Trong `ZOMBIETYPES.json`, 70 mục gắn `HomeWorld: "cowboy"` chia làm 3 nhóm rõ rệt:

* **20 bản mẫu `@CurrentLevel` (`*_template`)**: `cowboy_template`, `cowboy_armor1_template`, `cowboy_armor2_template`, `cowboy_armor4_template`, `cowboy_flag_template`, `cowboy_gargantuar_template`, `west_bullrider_template`, `prospector_template`, `west_bull_template`, `vegan_template` (mang `TypeName: "beghouled_cowboy_template"`), `poncho_template`, `poncho_no_plate_template`, `poncho_plate_template`, `piano_template`, `chicken_farmer_template`, `chicken_template`, cùng 4 bản mẫu phụ trợ `ra_caketank_template`, `bomb_spawner_container_template`, `rascal_imp_spawner_container_template`, `potionpool_setup_container_template`.

* **22 thực thể phụ trợ / container sinh quái đa thế giới ký gửi dưới `HomeWorld: "cowboy"`**:

  * **18 container tự hủy tức thời** (`ZombieHamsterBall`, `HP = 1`, `TimeToKillInSeconds = 0.01s`, `HitRect = (0, 50, 0, 0)` — chỉ đóng vai trò vỏ bọc vô hình nổ sau `0.01s` để nhả `PlaceableZombie` tại đúng ô chỉ định): `bomb_spawner_container`, `rascal_imp_spawner_container`, `potionpool_setup_container`, `plantgrave_spawner_container`, 6 bản `tutorial_*_spawner_container`, 4 bản `modern_*_spawner_container`, và 4 bản `egypt_*_spawner_container`.

  * **3 bia caketank sự kiện / minigame**: `ra_caketank` (rơi `"sun"`), `inscryption_caketank` (rơi `"blood"`), `inscryption_caketank2` (rơi `"bloodyhell"`).

  * **1 spawner ẩn**: `furry_spawner` (`ZombieGeneralCaesar` chạy chuỗi action `SpawnLol` -> `ItThem`).

* **28 định nghĩa Zombie thực chiến của Wild West** (chi tiết trong bảng chuẩn hóa dưới đây; chú ý Wild West pha trộn **cả rig `30 fps` lẫn rig `24 fps`** cho `poncho`, `vegan`, `west_bull`, `west_bull_veteran` và `west_bullrider`):

| Alias / TypeName | Engine Class | AnimRigClass | PopAnim & FPS gốc | HP Thân | Giáp / Cơ chế Đặc thù | Speed | EatDPS | HitRect `(x,y,w,h)` | AttackRect `(x,y,w,h)` | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| `cowboy` (Cowboy Zombie) | `ZombieBasic` | `ZombieAnimRig_CowboyBasic` | `POPANIM_ZOMBIE_ZOMBIE_WEST_BASIC` (`30 fps`) | 190 | `CowboyHatDefault`: 100 (`passdamage`, `helm` trang trí, chắn `0` sát thương, `Cost=100`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `cowboy_armor1` (Conehead Cowboy) | `ZombieBasic` | `ZombieAnimRig_CowboyBasic` | `POPANIM_ZOMBIE_ZOMBIE_WEST_BASIC` (`30 fps`) | 190 | `ConeDefault`: 370 (`helm`, `droppable`, tổng `560 HP`, `Cost=200`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `cowboy_armor2` (Buckethead Cowboy) | `ZombieBasic` | `ZombieAnimRig_CowboyBasic` | `POPANIM_ZOMBIE_ZOMBIE_WEST_BASIC` (`30 fps`) | 190 | `BucketDefault`: 1100 (**`metallic`**, `helm`, `droppable`, nồi ớt kim loại bị Magnet-shroom hút, `Cost=400`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `cowboy_armor4` (Cart-Head Zombie) | `ZombieBasic` | `ZombieAnimRig_CowboyBasic` | `POPANIM_ZOMBIE_ZOMBIE_WEST_BASIC` (`30 fps`) | 190 | `BrickDefault`: **2200** (**KHÔNG `metallic`** dù đội xe goòng sắt! Tổng `2390 HP`, `IsBasic=false`, `Cost=700`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `cowboy_flag` (Cowboy Rally) | `ZombieBasic` | `ZombieAnimRig_CowboyFlag` | `POPANIM_ZOMBIE_ZOMBIE_WEST_FLAG` (`30 fps`) | 190 | `FlagType=flag_normal`, `CowboyHatDefault` (`passdamage`), **không có clip `dance`** | 0.22 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `cowboy_flag_veteran` (Rally Zombie) | `ZombieBasic` | `ZombieAnimRig_CowboyFlag` | `POPANIM_ZOMBIE_ZOMBIE_WEST_VETERAN_FLAG` (`30 fps`) | **350** | Cờ Veteran tốc độ cao, cắn gấp 3 lần thường (`Cost=200`) | **0.40** | **300** | `(10, 10, 32, 95)` | `(15, 0, 20, 95)` | 
| `beghouled_cowboy` (`TypeName: beghoulednt_cowboy`) / `armor1` / `armor2` | `ZombieBasic` | `ZombieAnimRig_CowboyBasic` | `POPANIM_ZOMBIE_ZOMBIE_WEST_BASIC` (`30 fps`) | 200 | Không / `ConeDefault` (370) / `BucketDefault` (1100 `metallic`); nhường `TypeName` gốc cho `vegan` | 0.18 | 100 | `(10, 10, 32, 95)` | `(15, 0, 20, 95)` | 
| `cowboy_gargantuar` (Wild West Gargantuar) | `ZombieGargantuar` | `ZombieAnimRig_Gargantuar` | `POPANIM_ZOMBIE_COWBOY_GARGANTUAR` (`30 fps`) | **3600** | Đập nung sắt `999999`, ném 1 `west_bullrider` khi `< 50%` (`< 1800 HP`) & `x > 450` về cột 2 (`Cost=1500`) | 0.18 | 0 (Smash) | `(32, 10, 61, 150)` | `(0, 10, 30, 120)` | 
| `west_bullrider` (Zombie Bull Rider) | `ZombieImp` | `ZombieAnimRig_BullRider` | `POPANIM_ZOMBIE_ZOMBIE_WEST_BULLRIDER` (**`24 fps`**) | 190 | Imp cao bồi; khi bị Bò hất bay đụng `Tall-nut` sẽ cụng đầu `imp bonk` rơi ngay trước rào (`Cost=100`) | 0.22 | 100 | `(4, 4, 28, 50)` | `(0, 0, 10, 40)` | 
| `prospector` (Prospector Zombie) | `ZombieProspector` | `ZombieAnimRig_Prospector` | `POPANIM_ZOMBIE_ZOMBIE_PROSPECTOR` (`30 fps`) | 190 | Cháy ngòi `10.0s` khi vào sân (`chill/freeze/water` tắt vĩnh viễn); bay về `x=227`, choáng `2.5s`, đi ngược sang phải (`Cost=150`) | 0.16 | 100 | `(6, 10, 26, 95)` | `(0, 0, 10, 60)` | 
| `iz_prospector` | `ZombieProspector` | `ZombieAnimRig_Prospector` | `POPANIM_ZOMBIE_ZOMBIE_PROSPECTOR` (`30 fps`) | 190 | Bản I, Zombie: cháy ngòi **`6.0s`**, đáp xuống **không choáng (`StunTime=0`)**, `SpeedVariance=0`, `CanSurrender=true` | 0.16 | 100 | `(6, 10, 26, 95)` | `(0, 0, 10, 60)` | 
| `poncho` (Poncho Zombie) | `ZombiePoncho` | `ZombieAnimRig_Poncho` | `POPANIM_ZOMBIE_ZOMBIE_PONCHO` (**`24 fps`**) | 190 | Áo `PonchoDefault` `60 HP` + **`50%` tỉ lệ** kèm sẵn vỉ sắt `PonchoPlateDefault` `1100 HP` (`metallic`, Magnet hút xuyên áo!, `Cost=300`) | 0.18 | 100 | **`(10, 10, 32, 95)`** | **`(15, 0, 20, 95)`** | 
| `poncho_no_plate` / `poncho_plate` | `ZombiePoncho` | `ZombieAnimRig_Poncho` | `POPANIM_ZOMBIE_ZOMBIE_PONCHO` (**`24 fps`**) | 190 | Cố định **`0%` vỉ sắt** (`250 HP`, `Cost=125`) / **`100%` vỉ sắt** (`1350 HP`, `Cost=425`); **HitRect/AttackRect hẹp hơn `poncho`!** | 0.18 | 100 | **`(7, 10, 20, 95)`** | **`(3, 0, 10, 65)`** | 
| `vegan` (`TypeName: beghouled_cowboy`, Vegan Zombie) | **`ZombieExcavator`** | `ZombieAnimRig_Poncho` | `POPANIM_ZOMBIE_ZOMBIE_PONCHO` (**`24 fps`**) | **350** | Không xẻng, chắn `0` đạn, nhưng thừa hưởng `vfunc_103 -> 1` nên **ăn trực tiếp Spikeweed/Spikerock/cây chìm!** Miễn `stun/stalled/butter/poison` (`Cost=300`) | **0.26** | **250** | `(7, 10, 20, 95)` | `(3, 10, 10, 75)` | 
| `piano` (Pianist Zombie) | `ZombiePiano` | `ZombieAnimRig_Piano` | `POPANIM_ZOMBIE_ZOMBIE_PIANO` + `PIANO` (`30 fps`) | **1600** | Vào sân `0.40` -> `0.10`; cán chết cây thường, **vỡ đàn ngay khi đụng `spikeweed / spikerock / cactus / iceweed`**; kích hoạt đổi làn mỗi `5..8s` (`Cost=500`) | 0.10 | 300 (Crush) | `(-18, 10, 76, 100)` | `(-14, 10, 74, 95)` | 
| `chicken_farmer` (Chicken Wrangler) | `ZombieChickenFarmer` | `ZombieAnimRig_ChickenFarmer` | `POPANIM_ZOMBIE_ZOMBIE_FARMER` (`30 fps`) | **260** | Thả **`2 + 14..15 = 16..17` gà** khi `<= 70%` (`<= 182 HP`), chạm bất kỳ cây nào (trừ `Hypno-shroom`), hoặc ăn xong `Hypno-shroom` (`Cost=400`) | 0.18 | 100 | `(7, 10, 28, 95)` | `(0, 0, 10, 60)` | 
| `chicken` (Zombie Chicken) | `ZombieChicken` | `ZombieAnimRig_Chicken` | `POPANIM_ZOMBIE_CHICKEN` (`30 fps`) | **5** | `HitRect` cực thấp `[y0-22, y0+4]`; chạm `Hypno-shroom` tự bị thôi miên **không tiêu hao nấm**; `20%` chết văng xô gà rán (`Cost=10`) | **2.00** | 70 | **`(0, 4, 20, 26)`** | `(5, 0, 5, 7)` | 
| `chicken_battlez` | `ZombieChicken` | `ZombieAnimRig_Chicken` | `POPANIM_ZOMBIE_CHICKEN` (`30 fps`) | **1** | Bản Arena HitRect cao gấp đôi (`mHeight=60`), rơi được Plant Food | **2.00** | **100** | `(0, 10, 42, 60)` | `(15, 0, 20, 40)` | 
| `west_bull` (Zombie Bull) | `ZombieBull` | `ZombieAnimRig_WestBull` | `POPANIM_ZOMBIE_ZOMBIE_BULL` (**`24 fps`**) | **1300** | Vào `0.30`, dậm chân ở `x=810` (`4.71s`), húc `1.00`, lướt qua cây thấp (trừ `Bramble Bush`), hất `west_bullrider` bay **`-256 px` (`4.0` ô)** (`Cost=600`) | 0.16 (sau hất) | 100 | `(-12, 10, 96, 80)` | `(-37, 0, 10, 45)` / Buck `(-45, 10, 40, 80)` | 
| `west_bull_veteran` (Rodeo Legend) | `ZombieBullVeteran` | `ZombieAnimRig_WestBull` | `POPANIM_ZOMBIE_ZOMBIE_VETERAN_BULL` (**`24 fps`**) | **1400** | Húc **`2.00`**, gây **`2000` sát thương húc** lên cây cản đường trước khi hất Imp, và **cứ sau `3.0s` đi bộ lại dậm chân húc tiếp vô hạn!** (`Cost=1000`) | 0.19 (sau hất) | 100 | `(-35, 10, 126, 125)` | `(-45, 10, 40, 125)` (cả Buck) | 
| `zombossmech_cowboy` (+ `cowboy2`, `modern_cowboy`, `battlez`, `rift` — 5 mục) | `ZombieZombossMech_Cowboy` | `ZombieAnimRig_ZombossMech_Cowboy` | `POPANIM_ZOMBIE_ZOMBIE_COWBOY_ZOMBOSS` (`30 fps`) | 6500 / 10000 / 9000 (`cowboy2`: 8k/12k/10k) | Bắn loạt **3 tên lửa ưu tiên phá cây trên Minecart** (`FireTargetRailsWeight = 30/15/10`), húc `RushDamageToInterrupt = 100` (`cowboy2`: `1000`) | 0.15 | 0 | `(84, 15, 160, 210)` | `GridExtents=(2, 3)` | 

## 2. Đặc tả Trạng thái, Động học & PopAnim Theo Chuẩn `GEMINI_WEB_PROMPT.md`

### 2.1. Nhóm Cowboy Cơ Bản, Nồi Ớt Từ Tính (`cowboy_armor2`), Mũ Xe Goòng Phi Từ Tính (`cowboy_armor4`), Cờ & Gargantuar

```
ZOMBIE cowboy / cowboy_armor1 / cowboy_armor2 / cowboy_armor4   class ZombieBasic   rig ZombieAnimRig_CowboyBasic   PopAnim POPANIM_ZOMBIE_ZOMBIE_WEST_BASIC (30 fps)   [ZOMBIETYPES.json]
Numbers: HP=190, Speed=0.18 (Variance=0.05), EatDPS=100, ArtCenter=(100, 130), HitRect=(9, 10, 26, 95), AttackRect=(5, 0, 10, 65), WavePointCost=100/200/400/700   [ZOMBIEPROPERTIES.json ZombieCowboy*]
Armors & Hai Điểm Lệch Trực Giác Quan Trọng:
  - `cowboy` (Cowboy Zombie): gắn `RTID(CowboyHatDefault@ArmorTypes)` (`ArmorType = "CowboyHat"`, 100 HP, flags=`["droppable", "passdamage", "helm"]`) -> có cờ `"passdamage"` nên mũ cao bồi chỉ là phụ kiện trang trí, truyền 100% sát thương thẳng vào 190 HP thân! (Lưu ý: trong `libPVZ2.so` có sẵn class `ZombieCowboyBasic @ 0xaec570` xử lý rơi `"cowboy_hat"` / `"particle_hat"`, nhưng `ZOMBIETYPES.json` gán thẳng `ZombieBasic` kết hợp `ZombieAnimRig_CowboyBasic`).
  - `cowboy_armor1` (Conehead Cowboy): `ConeDefault` (370 HP, flags=`["damageable", "droppable", "helm"]`, ngưỡng nứt `[0.67, 0.33]`, tổng `560 HP`).
  - `cowboy_armor2` (Buckethead Cowboy): Almanac mô tả đội **"chili pot hat"** (nồi nấu ớt), dùng `BucketDefault` (1100 HP, flags=`["metallic", "damageable", "droppable", "helm"]`, tổng `1290 HP`) -> Magnet-shroom hút bình thường.
  - `cowboy_armor4` (Cart-Head Zombie): `IsBasicZombie = false`, gắn `RTID(BrickDefault@ArmorTypes)` (`ArmorType = "Brick"`, **2200 HP**, flags=`["damageable", "droppable", "helm"]`, tổng **`2390 HP`**). Dù tạo hình đội **chiếc xe goòng mỏ bằng kim loại có bánh sắt**, `BrickDefault` **KHÔNG có cờ `"metallic"`** -> **Magnet-shroom hoàn toàn bất lực**! (OBB có đóng gói file riêng `POPANIM_ZOMBIE_ZOMBIE_WEST_BASIC_BRICK` 368f, nhưng `ZOMBIETYPES.json` trỏ `cowboy_armor4` dùng chung `POPANIM_ZOMBIE_ZOMBIE_WEST_BASIC` vốn đã nhúng sẵn 3 lớp `zombie_armor_brick_norm / damage1 / damage2`).

Clips (30 fps, 368 frames):
  - `idle`: frames 0-85 (86f, 2.867 s), loops
  - `walk`: frames 86-145 (60f, 2.000 s), loops
  - `eat`: frames 146-245 (100f, 3.333 s), loops, EatDPS=100
  - `die`: frames 246-295 (50f, 1.667 s), plays once; `particles`: frame 296
  - `dance start`: frames 297-312 (16f, 0.533 s) -> `dance loop`: frames 313-337 (25f, 0.833 s, loops khi đang trượt đổi làn theo nhạc `ZombiePianoSubsystem`) -> `dance stop`: frames 338-367 (30f, 1.000 s)
DIFFERENCES: `cowboy_armor4` đội xe mỏ kim loại nhưng dùng `BrickDefault` phi từ tính (2200 HP); cả 4 loại `cowboy / armor1 / armor2 / armor4` đều nằm trong danh sách mặc định `g_data_0x2581bd0` nhảy đổi làn theo nhạc Pianist Zombie.
UNKNOWN: none

```

```
ZOMBIE cowboy_flag / cowboy_flag_veteran / beghoulednt_cowboy* / cowboy_gargantuar / west_bullrider   [ZOMBIETYPES.json]
  - `cowboy_flag` (`POPANIM_ZOMBIE_ZOMBIE_WEST_FLAG`, 30 fps, 312f): HP=190 (+ `CowboyHatDefault` `passdamage`), Speed=0.22, EatDPS=100, HitRect=(9, 10, 26, 95), AttackRect=(5, 0, 10, 65). Clips: `idle` 0-85, `walk` 86-145, `eat` 146-245, `die` 246-310 (65f, 2.167 s), `particles` 311. **KHÔNG có clip `dance`** và không nằm trong danh sách nhảy đổi làn của `ZombiePianoSubsystem`.
  - `cowboy_flag_veteran` (Cowboy Rally Zombie, `POPANIM_ZOMBIE_ZOMBIE_WEST_VETERAN_FLAG`, 30 fps, 312f): **HP=350**, **Speed=0.40**, **EatDPS=300**, HitRect=(10, 10, 32, 95), AttackRect=(15, 0, 20, 95), WavePointCost=200.
  - `beghoulednt_cowboy` (alias RTID `"beghouled_cowboy"`, đổi `TypeName` để nhường `"beghouled_cowboy"` cho `vegan`!), `beghouled_cowboy_armor1`, `beghouled_cowboy_armor2`: HP=200 (+ None / `ConeDefault` 370 / `BucketDefault` 1100), Speed=0.18, EatDPS=100, HitRect=(10, 10, 32, 95), AttackRect=(15, 0, 20, 95).
  - `cowboy_gargantuar` (`ZombieGargantuar`, `POPANIM_ZOMBIE_COWBOY_GARGANTUAR`, 30 fps, 350f): **HP=3600** (mềm hơn Sloth Garg 4000 nhưng đi nhanh hơn ở **Speed=0.18**), SmashDamage=999999 (cây sắt nung đóng dấu bò), HitRect=(32, 10, 61, 150), AttackRect=(0, 10, 30, 120), ném 1 `"west_bullrider"` khi `< 50%` (`< 1800 HP`) & `x > 450.0f` về `ImpTargetColumn = 2` (`x = 360.0f`, `ImpFlightTime = 1.5s`, `ImpApex = 250 px`), WavePointCost=1500. Clips (30 fps): `idle` 0-61, `walk` 62-132 (71f, 2.367 s), `eat` 133-170 (38f) -> `smash_left` 171-223 (53f; **`f0` (`1.267s`) `"smash_left"`**), `fire` 224-252 (29f) -> `cannon_fire` 253-269 (17f; **`f0` (`0.967s`) `"cannon_fire"`**), `die` 270-348 (79f, 2.633 s), `particles` 349.
  - `west_bullrider` (`ZombieImp`, `ZombieAnimRig_BullRider`, `POPANIM_ZOMBIE_ZOMBIE_WEST_BULLRIDER` **`24 fps`**): HP=190, Speed=0.22, EatDPS=100, ArtCenter=(100, 130), HitRect=(4, 4, 28, 50), AttackRect=(0, 0, 10, 40), WavePointCost=100. Ba trường JSON `LaunchAirTime = 0.5`, `LaunchDistance = 200`, `LaunchHeight = 1` trong `ZombieBullRiderDefault` là **trường chết (dead fields)** không được `ZombieBull` đọc tới!
DIFFERENCES / UNKNOWN: none

```

### 2.2. Prospector Zombie (`prospector` & `iz_prospector`) — Ngòi Thuốc Nổ, Tắt Ngòi Vĩnh Viễn, Giáp Trì Hoãn Sát Thương Giữa Không Trung & Tự Hủy Mép Phải

```
ZOMBIE prospector / iz_prospector   class ZombieProspector   rig ZombieAnimRig_Prospector   PopAnim POPANIM_ZOMBIE_ZOMBIE_PROSPECTOR (30 fps)   [ZombieProspector.cpp @ 0xaefa08..0xaf326c]
Numbers: HP=190, Speed=0.16 (Variance=0.05; `iz_prospector`: Variance=0, CanSurrender=true), EatDPS=100, ArtCenter=(100, 130), HitRect=(6, 10, 26, 95), AttackRect=(0, 0, 10, 60), LaunchCountdown=10.0s (`iz_prospector`: 6.0s), TimeToTravel=1.5s, Apex=250.0, StunTime=2.5s (`iz_prospector`: 0.0s), WavePointCost=150   [ZOMBIEPROPERTIES.json ZombieProspectorDefault / ZombieIZProspector]

Máy Trạng thái & 5 Quy luật Nhị phân Cốt lõi (`libPVZ2.so`):
  1. **Kích hoạt ngòi nổ đúng tại ranh giới sân cỏ (`ZombieProspector::vfunc_29 @ 0xaf0974`)**:
     - Khi mới sinh ở ngoài mép phải (`u8_449 == 0`, `u8_448 == 1`), đồng hồ `f32_44c` khởi tạo ở `FLT_MAX` (`0x7f7fffff`) và **CHƯA đếm ngược**.
     - Ngay ở frame đầu tiên `sub_6285b4(this)` trả về `1` (HitRect chạm vào vùng lưới sân `9x5`), `u8_449 = 1`, phát `"Play_Prospector_Sizzle"` và nạp `f32_44c = LaunchCountdown` (`10.0s`, hoặc `6.0s` cho `iz_prospector`).
     - Ngòi chỉ trừ `m_deltaTime` khi Prospector còn sống (`!sub_c3e204`), **chưa bị thôi miên (`!sub_c419d4` — Prospector bị thôi miên KHÔNG BAO GIỜ tự nổ bay ngược về nhà người chơi!)**, đang ở trạng thái hoạt động thường (`sub_c3e8cc`), không bị trói cứng (`!sub_c4cea8`) và không bị stun/đóng băng (`!sub_c4d588`). Tia lửa ngòi chuyển sang giai đoạn mạnh dần ở mốc `50%` và `80%` thời gian cháy (`0xaf0ad4..0xaf0ae4`).
  2. **Mặt nạ bit `0x400000000000003` dập tắt ngòi nổ VĨNH VIỄN (`vfunc_71 @ 0xaf0e40`)**:
     - Bất kỳ hiệu ứng trạng thái `c <= 58` nào khớp mặt nạ `0x400000000000003` — gồm chính xác **Condition 0 (`chill` - làm lạnh)**, **Condition 1 (`freeze` - đóng băng)**, và **Condition 58 (`water` - dội nước)** — lập tức gán `this->u8_448 = 0` và gọi `sub_af326c(rig, 5)` tắt hẳn tia lửa ngòi! Kể cả sau khi hết lạnh/tan băng, thuốc nổ đã ướt nên **không bao giờ cháy lại**.
  3. **Cất cánh, bất tử trì hoãn sát thương trên không & quỹ đạo bay về `x = 227.0f` (`State 16 -> 17 -> 18 -> 19`)**:
     - Khi `f32_44c <= 0.0f`, Prospector xóa sạch 4 trạng thái làm chậm/khựng tạm thời (`Condition 3, 1, 0, 32`) và vào **State 16 (Blastoff, `vfunc_204 @ 0xaf0e94`)**: bật cờ trên không `sub_c4bbb4(this, 1)`, phát `"Play_Prospector_TakeOff"`, chạy clip `blastoff` (`403-410`, `8f = 0.267s`).
     - Đúng tại **`blastoff` `f4` (`0.133s`, global frame `407`) `"explode"`** (`vfunc_170 @ 0xaf23a0`): nổ hiệu ứng `POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_BLAST_OFF` (`"animation"`) tại `(x - 20, y)`, tắt `u8_448 = 0`, ẩn bó thuốc nổ, và bật **khiên trì hoãn sát thương `this->u8_450 = 1`**!
     - **Cơ chế trì hoãn sát thương (`vfunc_182 @ 0xaf1a7c` & `vfunc_211 @ 0xaf2040`)**: Trong suốt thời gian `u8_450 == 1` (từ frame nổ cất cánh cho tới khi chạm đất), mọi sát thương bắn trúng Prospector đều bị cộng dồn vào bộ đệm `this->f32_454` còn sát thương tức thời bị ép về `0.0f` (để zombie không bao giờ chết lơ lửng giữa không trung!). Ngay khoảnh khắc kết thúc tiếp đất ở `vfunc_211 @ 0xaf2040`, `u8_450` về `0` và toàn bộ lượng sát thương tích lũy trong `f32_454` được xả thẳng một lần vào máu Prospector!
     - **State 17 (Fly, `vfunc_207 @ 0xaf128c`)**: phóng parabol (`sub_69f640`) về tọa độ cố định **`targetX = 227.0f` (`0x43630000`, lệch `5 px` về bên trái tâm Cột 0 `232.0f`), `targetY = row * 76 + 222`** trong **`TimeToTravel = 1.5s`** với đỉnh vòm **`Apex = 250.0 px`**, rải vệt khói `POPANIM_EFFECTS_ZOMBIE_PROSPECTOR_SMOKE_ARC` mỗi `10.0 px` dịch chuyển (`vfunc_208 @ 0xaf1598`) và lặp clip `fly` (`411-431`, 21f).
     - **State 18 (Land, `vfunc_210 @ 0xaf1abc`)**: lật hướng mặt sang **bên phải** (`Zombie_GetAnimRig_0xc41290(this, 1)`), chạy clip `land` (`432-441`, `10f = 0.333s`), nổ bụi `BLAST_OFF` (`"animation2"`) tại `(x - 5, y - 10)`, hạ cờ bay `sub_c4bbb4(this, 0)`, xả sát thương `f32_454`, rồi chuyển sang **State 19 (Dizzy Stun, `vfunc_213..214 @ 0xaf2228`)** đứng choáng **`StunTime = 2.5s`** (`iz_prospector`: `0.0s`) trước khi vào `State 1` đi ngược từ trái sang phải (`+0.16` ô/s) ăn hàng cây từ phía sau lưng!
  4. **Thôi miên sau khi đáp & Tự hủy êm tại mép phải sân (`vfunc_176 @ 0xaf0e8c` & `vfunc_29 @ 0xaf0b4c`)**:
     - Nếu đang đi ngược sang phải mà ăn phải `Hypno-shroom`, callback thôi miên `vfunc_176 @ 0xaf0e8c` gọi `Zombie_GetAnimRig_0xc41290(this, 0)` giữ nguyên hướng đi từ trái sang phải (giờ trở thành hướng tiến công về phía đồng bọn zombie!).
     - Nếu không bị thôi miên mà đi thẳng tới hết hàng cây và bước ra khỏi mép phải bàn cờ (`sub_c3e6dc(this) == 1 && sub_62867c(this) == 0`, tức `x >= 826`), `vfunc_29 @ 0xaf0b4c` tự động gọi `this->vfunc_36()` **tự sát âm thầm** ngoài rìa phải sân (không bao giờ gây thua màn và không làm kẹt wave!).

Clips (30 fps, 442 frames):
  - `idle`: 0-80 (81f, 2.700 s) | `walk`: 81-161 (81f, 2.700 s) | `eat`: 162-282 (121f, 4.033 s) | `die`: 283-401 (119f, 3.967 s) | `particles`: 402
  - `blastoff`: 403-410 (8f, 0.267 s; `f4` `"explode"`) -> `fly`: 411-431 (21f, 0.700 s, loops) -> `land`: 432-441 (10f, 0.333 s)
DIFFERENCES / UNKNOWN: none

```

### 2.3. Poncho Zombie (`poncho`, `poncho_no_plate`, `poncho_plate`) & Vegan Zombie (`vegan` / `TypeName: "beghouled_cowboy"`) — PopAnim `24 fps`, Hút Vỉ Sắt Xuyên Qua Áo Vải & Ăn Cây Chìm Dưới Đất

```
ZOMBIE poncho / poncho_no_plate / poncho_plate   class ZombiePoncho   rig ZombieAnimRig_Poncho   PopAnim POPANIM_ZOMBIE_ZOMBIE_PONCHO (24 fps!)   [ZombiePoncho.cpp @ 0xaedd44..0xaeee9c]
Numbers: HP=190, Speed=0.18 (Variance=0.05), EatDPS=100, ArtCenter=(100, 130), PlateProbability = 0.50 (`poncho`) / 0.00 (`poncho_no_plate`) / 1.00 (`poncho_plate`), WavePointCost = 300 / 125 / 425   [ZOMBIEPROPERTIES.json ZombiePoncho*]
  - **Bất đối xứng HitRect / AttackRect trong OBB**:
    - `poncho` (`ZombiePonchoDefault`): `HitRect = (10, 10, 32, 95)`, `AttackRect = (15, 0, 20, 95)`.
    - `poncho_no_plate` & `poncho_plate`: `HitRect = (7, 10, 20, 95)`, `AttackRect = (3, 0, 10, 65)` (hẹp hơn `12 px` bề ngang và lùi tầm cắn `12 px`!).

Cơ chế Gắn Kép 2 Lớp Giáp Thân Ngay Lúc Spawn & Magnet-shroom Hút Xuyên Áo Vải (`vfunc_169 @ 0xaee448` & `Zombie::vfunc_86 @ 0xc56470`):
  1. Ngay khi spawn (`vfunc_169 @ 0xaee448`), `ZombiePoncho` **luôn gắn** giáp ngoài `"PonchoDefault"` (`ArmorType = "Poncho"`, enum `5`, **`60 HP`**, flags=`["droppable", "body"]`, âm va chạm `"Play_PonchoZombie_ImpactPoncho"`), đồng thời **tung xúc xắc Mersenne Twister ngay lập tức** với xác suất `PlateProbability`: nếu trúng, nó **gắn luôn giáp thứ hai `"PonchoPlateDefault"`** (`ArmorType = "PonchoPlate"`, enum `6`, **`1100 HP`**, flags=`["damageable", "droppable", "metallic", "body"]`, ngưỡng móp `[0.67, 0.33]`, âm `"Play_PonchoZombie_ImpactPlate"`) vào vector `this->m_armors`!
  2. Chừng nào lớp áo vải `60 HP` bên ngoài chưa rách, `vfunc_53 @ 0xaeec9c` che giấu trạng thái hiển thị của tấm vỉ sắt bên trong (người chơi không thể nhìn bằng mắt thường xem con `poncho` 50/50 có mang vỉ sắt hay không).
  3. Tuy nhiên, vì `PonchoPlateDefault` (`"metallic"`) đã nằm sẵn trong danh sách giáp ngay từ lúc spawn, hàm quét từ tính `Zombie::vfunc_86 @ 0xc56470` của **Magnet-shroom nhìn xuyên qua lớp áo poncho 60 HP còn nguyên vẹn** và **giật tung tấm vỉ sắt 1100 HP ra khỏi người Poncho Zombie** mà không cần bắn rách áo vải trước! (Các biến thể sự kiện `spring_poncho`, `feastivus_poncho` dùng chung y hệt cơ chế này).

Clips (**24 fps**, 325 frames):
  - `idle`: frames 0-50 (51f, **2.125 s**), loops
  - `walk`: frames 51-110 (60f, **2.500 s**), loops
  - `eat`: frames 111-232 (122f, **5.083 s**), loops, EatDPS=100
  - `die`: frames 233-323 (91f, **3.792 s**), plays once; `particles`: frame 324
DIFFERENCES / UNKNOWN: none

```

```
ZOMBIE vegan (TypeName: "beghouled_cowboy", Almanac: "Vegan Zombie")   class ZombieExcavator   rig ZombieAnimRig_Poncho   PopAnim POPANIM_ZOMBIE_ZOMBIE_PONCHO (24 fps!)   [ZombieExcavator.cpp @ 0xb9fa44..0xba2cb4]
Numbers: HP=350 (không mang áo giáp hay vỉ sắt), Speed=0.26 (Variance=0.05), EatDPS=250, ArtCenter=(90, 125), HitRect=(7, 10, 20, 95), AttackRect=(3, 10, 10, 75), ConditionImmunities=["stalled", "stun", "butter", "poisoned", "contagiouspoison"], WavePointCost=300   [ZOMBIEPROPERTIES.json ZombieVegan]

Giải mã Cơ chế "Tái Chế `ZombieExcavator` Không Xẻng" Để Ăn Mọi Cây Chìm / Gai Dưới Đất (`vfunc_103 @ 0xba22e0` & `sub_ba17e8 @ 0xba17e8`):
  1. **Tại sao Vegan dùng class `ZombieExcavator` nhưng không chặn đạn và không xúc cây?**:
     - Trong `ZombieVegan`, `ProjectileClassesToNeverBlock` được khai báo là **`excludelist: []`** (danh sách loại trừ rỗng = **loại trừ TẤT CẢ mọi loại đạn khỏi việc bị chặn** -> chặn `0` viên đạn!), và `PlantsToBashInsteadOfShovel` cũng là `excludelist: []`.
     - Đồng thời `ZombieAnimRig_Poncho` không hề có prop `"Shovel"` (`sub_c3f2e4(this, "Shovel") == 0` trong `sub_ba17e8 @ 0xba17e8`), nên `ZombieExcavator` bỏ qua hoàn toàn hành vi xúc đất và rơi thẳng về nhánh cắn cây bình thường `vfunc_108() -> sub_c41a24()` với tốc độ cắn **`250 DPS`**!
  2. **Tại sao Vegan ăn được cả Spikeweed, Spikerock, Potato Mine chưa trồi & Cactus/Celery Stalker đang núp?**:
     - Class `ZombieExcavator` ghi đè `Zombie::vfunc_103 @ 0xba22e0` thành **`return 1`** (vốn để Excavator bản gốc nhắm được vào Spikeweed mà xúc đi!). Khi kết hợp với nhánh fallback ăn cây ở trên, **Vegan Zombie cúi xuống cắn và nhai nuốt trực tiếp toàn bộ cây mặt đất / cây chìm dưới đất (`Spikeweed`, `Spikerock`, `Iceweed`, `Potato Mine` đang chôn, `Cactus` đang thụt xuống, `Celery Stalker` đang núp)** ở `250 DPS`!
  3. **Hiệu ứng "Charges in while enraged" trong màn chơi (`COWBOY15.json`, v.v.)**:
     - Bản thân `ZombieVegan` có `Speed = 0.26` và kháng `stalled / stun / butter / poisoned / contagiouspoison` (vẫn bị làm lạnh `chill`, đóng băng `freeze`, thu nhỏ `shrinking` hoặc thôi miên `hypnotized`). Trong các đợt quái thực chiến (như `COWBOY15` `V1..V5`), màn chơi gắn thêm `ForcedCondition: {"Condition": "potionsuper2", "Duration": 10}`, khiến Vegan lao vào sân với hào quang thuốc cuồng nộ Super Potion bậc 2 trong 10 giây đầu!
DIFFERENCES / UNKNOWN: none

```

### 2.4. Pianist Zombie (`piano`), Hệ thống Nhảy Đổi Làn `ZombiePianoSubsystem`, Hook `"DanceZombies"` (`libSnowie.so`) & Thủ thuật "Zuke-box" Tàng Hình Ngoài Bản Đồ

```
ZOMBIE piano   class ZombiePiano   rig ZombieAnimRig_Piano   PopAnim POPANIM_ZOMBIE_ZOMBIE_PIANO + POPANIM_ZOMBIE_PIANO (30 fps)   [ZombiePiano.cpp @ 0xaecd30..0xaedbe8 & ZombiePianoSubsystem.cpp @ 0xc1aebc..0xc1df0c]
Numbers: HP=1600, Speed=0.10 (Variance=0.025), FastMoveSpeed=0.40 (lăn nhanh từ mép phải vào vị trí chơi nhạc trên sân rồi giảm về 0.10), EatDPS=300, ArtCenter=(90, 125), HitRect=(-18, 10, 76, 100), AttackRect=(-14, 10, 74, 95), NormalDeathWhenMowed=true, CanSpawnPlantFood=true, WavePointCost=500   [ZOMBIEPROPERTIES.json ZombiePianoDefault]

Cơ chế Đè Nát Cây, 4 Cây Phá Vỡ Đàn Tức Thời & Đổi Nhạc Khi Thu Nhỏ:
  1. **Đè cây & 4 khắc tinh làm nổ tung đàn (`ZombiePiano::vfunc_103 @ 0xaedbe0` & `vfunc_127 @ 0xaed8a0`)**:
     - `ZombiePiano::vfunc_103` trả về `1` (tương tác cả với cây mặt đất/dưới đất).
     - Khi chạm cây đối phương trong `AttackRect` (`[-51, +23]` quanh `x`), `vfunc_127 @ 0xaed8a0` kiểm tra danh sách `PlantsWhichBreakPianoOnCollision = includelist ["spikeweed", "spikerock", "cactus", "iceweed"]`:
       - Nếu trúng **1 trong 4 cây `Spikeweed`, `Spikerock`, `Cactus`, hoặc `Iceweed`**: **chiếc đàn piano vỡ tan xác ngay lập tức** (`sub_c3e730(this, plant)` giết chết Pianist!) và gọi `sub_12796dc(plant, this)` kích hoạt phản ứng chống đè của cây (Spikerock mất 1 gai giáp, Spikeweed hy sinh như chống Gargantuar/thùng, Cactus & Iceweed tồn tại nguyên vẹn!).
       - Với mọi cây thường khác (kể cả Wall-nut, Tall-nut không bật PF): bánh xe đàn cán chết tức thì!
  2. **Thu nhỏ đổi tông nhạc (`vfunc_71 @ 0xaed1c8`)**: Khi dính `Condition 43 ("shrinking")` từ Shrinking Violet, Pianist chuyển sang bản nhạc piano tua cao vút `"Play_Zomb_Piano_Player_Shrunk"`.

Hệ thống Đổi Làn `ZombiePianoSubsystem` (`0xc1bad4..0xc1d568`) & Hook `libSnowie.so` `"DanceZombies"` (`0x8018c`, `0xc2dec..0xc386c`):
  1. **Điều kiện bật nhạc & kích hoạt nhảy**: Nhạc piano bắt đầu phát ngay khi có `ZombiePiano` sống, chưa bị thôi miên bước vào `x in [750.0, 800.0]` (`sub_c1cae8`), và luồng điều khiển nhảy đổi làn hoạt động khi có ít nhất 1 `ZombiePiano` sống, chưa bị thôi miên nằm trong **`x in [-800.0, 750.0]`** (`sub_c1c0ec`). (Một Pianist bị ăn `Hypno-shroom` sẽ ngừng điều khiển quân zombie địch nhảy!).
  2. **Chu kỳ `5.0..8.0s` & Vận tốc trượt dọc `100.0 px/s` (`sub_c1b998 @ 0xc1b998`, `sub_c1c1f4 @ 0xc1c1f4`, `sub_c1bbac @ 0xc1bbac`)**:
     - Cứ mỗi **`5.0 + rand(0.0, 3.0)` giây** (`5.0s..8.0s` sau khi đợt trượt làn trước đã hoàn tất), `sub_c1c1f4` quét toàn bộ zombie sống, chưa bị thôi miên, không bị đóng băng/trói cứng có `TypeName` nằm trong danh sách nhảy `g_data_0x2581bd0`.
     - Danh sách mặc định trong binary là **`["cowboy", "cowboy_armor1", "cowboy_armor2", "cowboy_armor4"]`** (lưu ý: `cowboy_flag` không nhảy!). Ngoài ra, **`libSnowie.so`** mở rộng `ZombiePianoProps` lên `640` byte và đăng ký trường JSON mới **`DanceZombies`** tại offset `+0x268` (`0x8018c`, `0xc337c`), cho phép custom level khai báo bất kỳ danh sách `TypeName` zombie nào sẽ nhảy đổi làn khi con Piano đó còn sống trên sân (và tự gỡ khỏi danh sách ở `vfunc_197` khi Piano chết)!
     - Mỗi zombie hợp lệ vào clip `dance start` -> `dance loop` -> `dance stop` và trượt mượt theo trục Y sang làn liền kề (`row - 1` hoặc `row + 1`, kẹp trong `0..4`; hàng 0 luôn xuống hàng 1, hàng 4 luôn lên hàng 3, hàng `1..3` chọn ngẫu nhiên 50/50 lên hoặc xuống) với vận tốc dọc **`100.0 px/s × speedModifier`** -> vượt `1` hàng (`76.0 px` Board Space) mất đúng **`0.76 giây`** ở tốc độ chuẩn!
  3. **Thủ thuật "Zuke-box / Under-dancers!" của ECLISE Solstice (`COWBOY4, 5, 7, 8, 10, 11, 14, 18, 19, 20`, `COWBOY_NIGHT2, 14, 20`)**:
     - Rất nhiều màn Wild West đặt một `crater` ẩn ngoài khung hình tại **`(GridX = 8, GridY = 8)`** và dùng `SpawnZombiesFromGridItemSpawnerProps` (kèm thông báo `"Under-dancers!"`) sinh một con `piano` tùy biến có `ArtCenter / HitRect / AttackRect = (10000, 10000, 0, 0)` (hoặc `99999`), mang `InvincibleArmor`, kháng đủ 12 trạng thái, `Speed = 0`, `CanTriggerZombieWin = false`, `CanSurrender = true`.
     - Vì tọa độ X của cột 8 là `8 * 64 + 232 = 744.0f < 750.0f` nằm gọn trong miền `[-800.0, 750.0]`, con Piano bất tử vô hình này biến thành chiếc máy phát nhạc **Zuke-box** duy trì hiệu ứng nhảy đổi làn `5..8s` xuyên suốt cả màn chơi mà người chơi không thể tiêu diệt (và tự đầu hàng khi hết quái thật nhờ `CanSurrender = true`)!

Clips (30 fps):
  - Pianist (`POPANIM_ZOMBIE_ZOMBIE_PIANO`, 121f): `idle` 0-59 (60f, 2.000 s), `play` 60-89 (30f, 1.000 s, loops), `die` 90-119 (30f, 1.000 s), `particles` 120.
  - Đàn Piano (`POPANIM_ZOMBIE_PIANO`, 241f): `idle` 0-59, `play` 60-89, `damage` 90-119, `play2` 120-149 (khi móp dưới 50% HP), `die` 150-239 (90f, 3.000 s — vỡ sập đàn), `particles` 240.
DIFFERENCES / UNKNOWN: none

```

### 2.5. Chicken Wrangler (`chicken_farmer`) & Zombie Chicken (`chicken`, `chicken_battlez`) — 3 Cò Kích Hoạt Thả `16–17` Gà, Tương Tác `Hypno-shroom` & Giải Mã Tọa Độ Đạn Bắn Thẳng

```
ZOMBIE chicken_farmer   class ZombieChickenFarmer   rig ZombieAnimRig_ChickenFarmer   PopAnim POPANIM_ZOMBIE_ZOMBIE_FARMER (30 fps)   [ZombieChickenFarmer.cpp @ 0xae9760..0xbfffd4 & ZombieChickenSubsystem.cpp @ 0x696cb4..0x6983d4]
Numbers: HP=260, Speed=0.18 (Variance=0.05), EatDPS=100, ArtCenter=(100, 130), HitRect=(7, 10, 28, 95), AttackRect=(0, 0, 10, 60), ChickenTypeName="chicken", ChickeningHealthPercentage=0.70, ChickeningDuration=3.0s, ChickeningInterval=0.20s, WavePointCost=400   [ZOMBIEPROPERTIES.json ZombieChickenFarmerDefault]

3 Cò Kích Hoạt Thả Đàn Gà & Khóa Trạng Thái (`libPVZ2.so`):
  1. **Cò 1 — Mất máu xuống `<= 70%` (`<= 182 HP`, `vfunc_184 @ 0xae9b58`)**: Ngay khi chịu sát thương làm máu rơi xuống `<= 182 HP` (mà chưa chết ngay bởi sát thương bốc hơi/nổ có cờ chặn `bit 1`), Wrangler mở kẽm gai thả gà!
  2. **Cò 2 — Chạm BẤT KỲ cây nào trừ `Hypno-shroom` (`vfunc_127 @ 0xae9d54` & `vfunc_205 @ 0xbfffd4`)**:
     - Khác hoàn toàn `ZombieWeaselHoarder` (`vfunc_205 -> 0`, phải cắn chết hoặc mất 60% máu mới thả chồn), `ZombieChickenFarmer::vfunc_205 @ 0xbfffd4` trả về **`1`**!
     - Do đó, **ngay khoảnh khắc `AttackRect` của Wrangler chạm vào bất kỳ cây nào trên sân NGOẠI TRỪ `PlantHypnoShroom` (`sub_ec9dc0`), hắn lập tức thả toàn bộ đàn gà TRƯỚC KHI CẮN**!
  3. **Cò 3 — Ngoại lệ `Hypno-shroom` thả nguyên đàn gà ĐÃ BỊ THÔI MIÊN (`vfunc_127 @ 0xae9d54` -> `vfunc_25 @ 0xae9d3c`)**:
     - Khi chạm `Hypno-shroom`, `vfunc_127` cố tình bỏ qua Cò 2 để Wrangler cắn ăn cây nấm trước. Ngay khi ăn xong và đổi phe (`vfunc_25 @ 0xae9d3c`), hắn lập tức kích hoạt thả nguyên đàn **16–17 con gà mang phe Hypnotized** quay ngược lại cắn xé zombie địch!
  4. **Các trạng thái khóa vĩnh viễn đàn gà (`vfunc_204 @ 0xae9ed8`)**: Không thể thả gà nếu chết khi đang bị **đóng băng (`freeze`), choáng (`stun`), dính bơ (`butter`)**, hoặc đang mang **Condition 43 (`shrinking`), Condition 44 (`shrunken`), hay Condition 57 (`gummed`)** — đặc biệt **Shrinking Violet xóa sổ vĩnh viễn toàn bộ đàn gà** trên người Wrangler!
  5. **Số lượng gà chính xác (`sub_697dc8 @ 0x697dc8` & `ZombieChickenSubsystem::vfunc_13 @ 0x697684`)**:
     - Sinh tức thời **2 con gà** ngay trên làn của Wrangler tại `x + 20 + rand(0, 30)` và `x - 20 - rand(0, 30)`.
     - Đồng thời đăng ký một tác vụ `Chickening` kéo dài **`3.0s`**, cứ mỗi **`0.20s`** sinh thêm 1 con gà tại làn ngẫu nhiên `clamp(row + randInt(-1, +1), 0, 4)`, tọa độ `x + 20 + rand(0, 30)` (**14 đến 15 con gà** tùy pha tick `dt`) -> tổng cộng **`16` đến `17` con gà** mỗi lần bung lồng! Sau khi thả xong, Wrangler chuyển sang bộ hoạt ảnh tay không `idle2 / walk2 / eat2 / die2`.

Clips (30 fps, 508 frames):
  - Còn gà: `idle` 0-59 (60f), `walk` 60-116 (57f, 1.900 s), `die` 196-254 (59f, 1.967 s)
  - Bung gà: `release` 255-285 (31f, 1.033 s)
  - Đã thả gà: `idle2` 286-346 (61f), `walk2` 347-427 (81f, 2.700 s), `eat2` (alias `eat` 117-195, 79f, 2.633 s), `die2` 428-506 (79f, 2.633 s), `particles` 507
DIFFERENCES / UNKNOWN: none

```

```
ZOMBIE chicken / chicken_battlez   class ZombieChicken   rig ZombieAnimRig_Chicken   PopAnim POPANIM_ZOMBIE_CHICKEN (30 fps)   [ZombieChicken.cpp @ 0xae6b70..0xbffc54]
Numbers (`chicken`): HP=5, Speed=2.00 (Variance=0.0), EatDPS=70, ArtCenter=(100, 130), HitRect=(0, 4, 20, 26), AttackRect=(5, 0, 5, 7), BucketPercentage=0.20, CanSpawnPlantFood=false, SkipHeadDropState=true, Size="chicken", WavePointCost=10   [ZOMBIEPROPERTIES.json ZombieChickenDefault]
  - `chicken_battlez`: HP=1, Speed=2.00, EatDPS=100, HitRect=(0, 10, 42, 60), AttackRect=(15, 0, 20, 40), CanSpawnPlantFood=true.

3 Cơ chế Đặc Thù Trong Mã Máy ARM64 (`libPVZ2.so`):
  1. **Giải mã toán học câu thoại của Winnie ở `COWBOY12_INTRO_3` (*"They are too low to be shot by most straight-shooters, so be aware"*)**:
     - Trên làn `r` có đường chân chuẩn 600p Board Space `y0 = 222 + r * 76`:
       - Theo `Zombie::vfunc_20 @ 0xc4d9ac`, `HitRect = (0, 4, 20, 26)` của `chicken` chỉ cao đúng `26 px`, nằm trong dải dọc **`[y0 - 22, y0 + 4] = [200 + r*76, 226 + r*76]`** (trong khi vùng quét mục tiêu của cây bắn thẳng `PlantFramework::vfunc_75 @ 0x7c9038` là `[y0 - 64, y0] = [158 + r*76, 222 + r*76]` -> **mọi cây bắn thẳng đều NHÌN THẤY gà và nổ súng liên tục**!).
       - Khi đạn bay ngang (`PlantFramework::vfunc_27 @ 0x7c8760` & `Projectile::vfunc_51 @ 0xca2dc8`), dải va chạm dọc của viên đạn là **`[y0 + SpawnOffset.y + CollisionRect.mY, y0 + SpawnOffset.y + CollisionRect.mY + CollisionRect.mHeight]`** (kiểm tra giao cắt nghiêm ngặt `proj_bottom > 200 + r*76 && proj_top < 226 + r*76`):
         - **Nhóm đạn thẳng BAY VỌT QUA ĐẦU GÀ 100% (`proj_bottom <= 200 + r*76`, bắn liên tục nhưng trượt sạch `0` sát thương!)**: **`Bloomerang`** (`SpawnOffset.y = -32`, `CollisionRect = (-5, -5, 10, 10)` -> `[185, 195]`, hụt `5 px`), **`Pea-nut`** (`SpawnOffset.y = -37`, `mY = -15, mHeight = 30` -> `[170, 200]`, bất đẳng thức ngặt `200 > 200` sai -> hụt sát nút `0 px`!), **`Crystall-shroom`** (`SpawnOffset.y = -32`, `mY = -10, mHeight = 20` -> `[180, 200]`, hụt!), **`Wheat Slinger`** (`SpawnOffset.y = -50`, `mY = -20.25, mHeight = 40.5` -> `[151, 192]`, hụt `8 px`), và **`Rotobaga` (`XShot`)** cùng làn (`SpawnOffset.y = +27`, `mY = -15, mHeight = 30` -> `[234, 264]`, lệch hẳn xuống dưới chân gà `8 px`!).
         - **Nhóm họ Đậu tiêu chuẩn (`Peashooter`, `Repeater`, `Snow Pea`, `Fire/Electric/Goo Peashooter`, `Split Pea`, `Pea Pod`)**: `SpawnOffset.y = -32`, `PeaDefault` có `CollisionRect = (-15, -15, 30, 30)` -> dải `[175, 205]` **vẫn quệt trúng đỉnh đầu gà `5 px` (`[200, 205]`)** và giết gà 1 phát, nhưng do đạn đơn mục tiêu nên dễ bị bầy `16–17` con tốc độ `2.0` tràn qua; còn **`Mini Peashooter`** (`SpawnOffset.y = -6` -> `[208, 224]`), **`Lightning Reed`** (giật sét dây chuyền — có cả hàm đếm thành tựu gà giật điện tại `0x8a5828`), **`Spikeweed/Spikerock`**, **`Fume-shroom` / `Laser Bean`** quét sạch cả bầy.
  2. **1 cây `Hypno-shroom` thôi miên VÔ HẠN gà không mất máu (`ZombieChicken::vfunc_127 @ 0xae7828`)**: Khi `AttackRect` chạm `PlantHypnoShroom`, gà gọi thẳng `sub_eca88c(hypnoPlant, this)` để tự thôi miên quay đầu mà **không cắn và không tiêu hao cây nấm**!
  3. **Easter Egg `BucketPercentage = 0.20` (`vfunc_172 @ 0xae7d7c` -> `vfunc_204 @ 0xae79e8`)**: Khi chết thường (không cháy đen/giật điện/cắt cỏ), gà có **`20%` xác suất** chạy clip hài hước **`chicken_bucket`** (rơi vào xô gà rán kiểu KFC!) thay vì tung lông `feather_burst` (`80%`) — đây thuần túy là hiệu ứng hình ảnh lúc chết, không phải giáp xô.

Clips (30 fps, 283 frames):
  - `idle`: 0-29 (30f, 1.000 s) | `walk`: 30-42 (13f, **0.433 s**, loops cực nhanh) | `eat`: 43-59 (17f, 0.567 s, loops)
  - `feather_burst` (chết thường 80%): 60-156 (97f, 3.233 s) | `chicken_bucket` (chết xô gà rán 20%): 157-281 (125f, 4.167 s) | `particles`: 282
DIFFERENCES / UNKNOWN: none

```

### 2.6. Zombie Bull (`west_bull`) & Rodeo Legend (`west_bull_veteran`) — PopAnim `24 fps`, Lướt Qua Cây Thấp (Trừ `Bramble Bush`), Hất Imp Cố Định `-256 px` & Húc Lặp Vô Hạn Mỗi `3.0s`

```
ZOMBIE west_bull / west_bull_veteran   class ZombieBull / ZombieBullVeteran   rig ZombieAnimRig_WestBull   PopAnim POPANIM_ZOMBIE_ZOMBIE_BULL / VETERAN_BULL (24 fps!)   [ZombieBull.cpp @ 0xae2050..0xbffba4 & ZombieBullVeteran.cpp @ 0xae64e8..0xae6b08]
Numbers (`west_bull`): HP=1300, BullEnterSpeed=0.30, BullPawLocation=810.0, BullRunSpeed=1.00, Post-throw Speed=0.16 (Variance=0.05), EatDPS=100, RiderType="west_bullrider", MetallicBodyParts=true (chỉ đổi âm thanh va chạm kim loại; Magnet-shroom KHÔNG hút Bò!), ArtCenter=(90, 125), HitRect=(-12, 10, 96, 80), AttackRect=(-37, 0, 10, 45), BuckRect=(-45, 10, 40, 80), WavePointCost=600   [ZOMBIEPROPERTIES.json ZombieBullDefault]
Numbers (`west_bull_veteran` — Rodeo Legend): **HP=1400**, **BullEnterSpeed=0.60**, BullPawLocation=810.0, **BullRunSpeed=2.00**, **BullRammingDamage=2000**, **BullRunAgainDelay=3.0s**, Post-throw Speed=0.19, EatDPS=100, HitRect=(-35, 10, 126, 125), AttackRect=BuckRect=(-45, 10, 40, 125), WavePointCost=1000   [ZOMBIEPROPERTIES.json ZombieBullVeteran]

Máy Trạng Thái, Lọc Chiều Cao Cây & Khác Biệt Chí Mạng Giữa Bull Thường và Rodeo Legend (`libPVZ2.so`):
  1. **Chuỗi vào sân & lấy đà (`State 16 -> 17 -> 18 -> 19`)**:
     - **State 16 (`ZS_BULL_Entering`)**: đi bộ từ ngoài rìa phải ở `BullEnterSpeed` (`0.30` / `0.60`) tới mốc **`x <= BullPawLocation` (`810.0f`, mép phải cột 8)**.
     - **State 17 (`ZS_BULL_Pawing`)**: đứng dậm móng `bull stamp` (`100 frames @ 24 fps = 4.167s`, phát khói mũi).
     - **State 18 (`ZS_BULL_PreRun`)**: chạy đà `bull run lead in` (`13 frames @ 24 fps = 0.542s`) rồi lao vọt sang **State 19 (`ZS_BULL_Running`)** ở tốc độ **`1.00`** (`west_bull`) hoặc **`2.00`** (`west_bull_veteran`).
  2. **Bộ lọc chiều cao cây kích hoạt hất Imp & Ngoại lệ `Bramble Bush` (`vfunc_215 @ 0xae4818`)**:
     - Khi đang húc (`State 19`), Bò quét hộp `BuckRect` tìm thực thể đối phương thỏa mãn **`entity->vfunc_45() >= 2`** (chiều cao Normal `2` hoặc Tall `3`).
     - Mọi cây thấp / ngầm có **`vfunc_45() < 2`** (`Spikeweed`, `Spikerock`, `Iceweed`, `Potato Mine`, các cây Mini mang `Height: "low"`, v.v.) **KHÔNG kích hoạt hất Imp** — Bò phi thẳng qua trên đầu chúng mà không dừng lại (vẫn chịu sát thương gai dưới chân)!
     - **Ngoại lệ cứng duy nhất (`0xae49e8`)**: `PlantBrambleBush` (`sub_100e3dc`) được hardcode buộc Bò phải dừng lại hất/bị giữ dù là bụi gai thấp!
  3. **Hất `west_bullrider` cố định `-256.0 px` (`4.0` ô) & Đụng `Tall-nut` `imp bonk` (`sub_ae4ff8 @ 0xae4ff8` & `ZombieImp::vfunc_208 @ 0xb566b0`)**:
     - Khi chạm cây `vfunc_45() >= 2`, Bò vào **State 20 (`ZS_BULL_Bucking`)** chạy clip `bull jump back` (`86 frames @ 24 fps = 3.583s`).
     - Riêng **`west_bull_veteran` (`ZombieBullVeteran::vfunc_204 @ 0xae67bc`)**: ngay khoảnh khắc bắt đầu húc trúng cây để vào State 20, Rodeo Legend giáng luôn **`BullRammingDamage = 2000` sát thương nghiền** lên cây cản đường (1-hit chết tươi mọi cây `300 HP`, cạo nửa máu Wall-nut `4000 HP`)!
     - Đúng tại **`bull jump back` `f65` (`2.708s` @ `24 fps`) `"launch"`**: nếu còn mang Imp và **chưa bị thu nhỏ** (nếu Bò dính `Condition 43/44` của Shrinking Violet trước khi hất, `sub_ae541c @ 0xae541c` **xóa sổ luôn gã Imp trên lưng**!), `sub_ae4ff8` sinh `"west_bullrider"` tại `(x - 60.0f, y, z + 50.0f)` và phóng parabol **`dx = -256.0f` (đúng `4.0` cột về bên trái, đáp tại `x - 316.0f`) trong `0.75s`**!
     - Trên đường bay, `ZombieImp::vfunc_208 @ 0xb566b0` kiểm tra va chạm với cây cao **`vfunc_45() == 3`** (`Tall-nut`, khiên Plant Food của `Infi-nut`, `Holly Barrier`): nếu đụng, Imp bật hiệu ứng cụng đầu **`imp bonk`** (`510-515`) -> rơi thẳng xuống đất **`imp fall`** (`516-525`, gia tốc trọng trường `500 px/s²`) ngay trước mặt Tall-nut!
  4. **Cơ chế Húc Lặp Vô Hạn Mỗi `3.0s` Của Rodeo Legend (`ZombieBullVeteran::vfunc_124 @ 0xae6aa8`)**:
     - `west_bull` thường sau khi hất Imp chỉ lững thững đi bộ ở `Speed = 0.16` và gặm cây `100 DPS` cho tới lúc chết.
     - Ngược lại, **`west_bull_veteran`** ghi đè `vfunc_124 @ 0xae6aa8` (tick của `State 1` đi bộ thường): đếm đồng hồ `BullRunAgainDelay = 3.0s` — cứ đi bộ được đúng **`3.0 giây`** (miễn không đang bị kẹt ăn cây), Rodeo Legend lại tự chuyển về **`State 17 (ZS_BULL_Pawing)`**, dậm móng lấy đà rồi **lao húc ở `Speed = 2.00` kèm cú tông `2000` sát thương lặp đi lặp lại vô hạn lần** cho tới khi bị tiêu diệt hoặc lao vào máy cắt cỏ!

Clips (**24 fps**, 1066 frames):
  - Có Imp trên lưng: `idle` 0-29 (30f, 1.250 s), `walk` 30-60 (31f, 1.292 s), `bull stamp` 61-160 (100f, 4.167 s), `bull run lead in` 161-173 (13f, 0.542 s), `run` (`bull run loop`) 174-185 (12f, 0.500 s, loops), `bull jump back` 186-271 (86f, 3.583 s; **`f65` (`2.708s`) `"launch"`**), `die` 272-415 (144f, 6.000 s)
  - Không còn Imp (sau khi hất hoặc Rodeo Legend húc lần 2+): `idle2` 416-445, `walk2` 446-476, `eat2` (`eat`) 477-525 (49f, 2.042 s), `bull stamp2` 526-625 (100f), `bull run lead in2` 626-638 (13f), `run2` 639-650 (12f), `bull slide stop` / `buck2` 651-736 (86f), `die2` 737-1064, `particles` 1065
DIFFERENCES: Ba thông số `LaunchDistance = 200 / LaunchAirTime = 0.5` của `west_bullrider` không được dùng; khoảng cách bay thật là `-256.0 px` (`4.0` ô) từ điểm thả `x - 60.0 px` trong `0.75s`.
UNKNOWN: none

```

### 2.7. Zombot War Wagon (`zombossmech_cowboy` & 4 Biến Thể) — Ưu Tiên Bắn Tên Lửa Phá Cây Trên Xe Ray Minecart

```
ZOMBIE zombossmech_cowboy / cowboy2 / modern_cowboy / battlez / rift   class ZombieZombossMech_Cowboy   rig ZombieAnimRig_ZombossMech_Cowboy   PopAnim POPANIM_ZOMBIE_ZOMBIE_COWBOY_ZOMBOSS (30 fps, 1444f)   [ZombieZombossMech_Cowboy.cpp @ 0xaf3db0..0xaf41d0]
Numbers & 5 Biến thể OBB (`ZOMBIEPROPERTIES.json`):
  1. `zombossmech_cowboy` (3 pha `25,500 HP`): `StageHealth = [6500, 10000, 9000]`, `GridExtents = (2, 3)`, `HitRect = (84, 15, 160, 210)`, `RushSpeed = 2.0`, `RushDamageToInterrupt = 100`, `StunTime = 3.0s`.
  2. `zombossmech_cowboy2` (Boss Cường Hóa — `30,000 HP`): `StageHealth = [8000, 12000, 10000]`, tăng tốc hoạt ảnh **`AnimRateModifier = 2.0 / 2.5 / 3.0`** qua 3 pha, **`RushDamageToInterrupt = 1000`** (gấp 10 lần bản thường!), tên lửa bay cực nhanh `FireRocketHitTime = 0.5s` (bản thường `1.4s`).
  3. `zombossmech_modern_cowboy` (`MODERN_ZOMBOSS_03_COWBOY.json`, `25,500 HP`): dùng bảng quái `Cowboy2` nhân hệ số điểm `1.0x / 1.1x / 1.25x`.
  4. `zombossmech_cowboy_battlez` & `zombossmech_cowboy_rift`: `[4000, 11500, 19000]` + `UnlimitedStages` (`StageHealthIncrement = 5000`), `RushDamageToInterrupt = 50,000 / 75,000 / 100,000`.

Cơ chế Bắn Loạt 3 Tên Lửa Săn Lùng Xe Ray Minecart (`ZombieZombossMech_Cowboy::vfunc_222 @ 0xaf4098`):
  - Mỗi đợt pháo kích phóng `FireRocketCount = 3` quả tên lửa.
  - Khác các Zombot khác nhắm ngẫu nhiên đều lên cây, War Wagon đặt trọng số **`FireTargetRailsWeight = 30 / 15 / 10`** (cao vượt trội so với ô đất thường), khiến loạt 3 tên lửa **ưu tiên khóa mục tiêu vào các xe ray `railcart_cowboy` đang chở cây của người chơi** và gọi `sub_1337020` tiêu diệt sạch cây trên ô/xe ray trúng đạn!
  - Đòn lao húc `Rush` nghiền nát toàn bộ cây và zombie trên **2 hàng** chiều cao của cổ máy trừ khi nhận đủ `RushDamageToInterrupt` (`100` hoặc `1000` sát thương dồn) hoặc trúng Plant Food trong lúc lấy đà.
DIFFERENCES / UNKNOWN: none

```

## 3. Đặc tả Cơ chế Sân Đấu Wild West — Xe Ray `GridItemRailcart` & Bẫy Súng `COWBOY_NIGHT` (`shootertile` / `shootertile_reverse`)

### 3.1. Xe Ray Minecart (`railcart_cowboy` — `GridItemRailcart` & `RailcartSubSystem`)

Đối chiếu trực tiếp từ `GridItemRailcart.cpp` (`0xd3ca0c..0xd3e4c4`), `RailcartSubSystem.cpp` (`0x10857b8..0x1086740`) và `GRIDITEMPROPS.json` (`RailcartGlobalProperties`):

1. **Thông số dịch chuyển**: Mỗi xe ray `railcart_cowboy` chiếm 1 ô `(Column, Row)` trên đoạn đường ray dọc `[RowStart..RowEnd]` của cùng một cột. Khi người chơi kéo hoặc chạm đổi vị trí xe ray, xe trượt dọc theo đường ray với vận tốc **`RailcartMoveSpeed = 600.0 px/s`** (đi 1 hàng `76 px` mất **`0.127s`**, đi suốt 5 hàng `304 px` mất **`0.507s`**), mang theo cây đang trồng trên xe (cây vẫn tiếp tục nạp đạn/bắn theo làn hiện tại nơi tâm xe đi qua).

2. **5 cây bị CẤM CỨNG không thể trồng lên Minecart (`GridItemRailcart::vfunc_55 @ 0xd3e238`)**:

   * Ngoài các cây bắt buộc trồng dưới nước/trên không, `vfunc_55 @ 0xd3e238` kiểm tra trực tiếp 5 chuỗi `TypeName` bị cấm đặt lên xe ray (trả về mã lỗi `PlantingReason 40..44`):

     * **`"banana"`** (`Banana Launcher` — mã `40`)

     * **`"lavaguava"`** (`Lava Guava` — mã `41`)

     * **`"escaperoot"`** (`Escape Root` — mã `42`)

     * **`"missiletoe"`** (`Missile Toe` — mã `43`)

     * **`"olivepit"`** (`Olive Pit` — hằng 64-bit `0x7469706576696c6f`, mã `44`)

3. **Nhóm cây/vật thể "Đứng Lại Trên Ô Đất" Không Đi Theo Xe (`sub_d3d620 @ 0xd3d620`)**:

   * `StationaryPlants = ["hotpotato", "jalapeno", "powerplant", "hurrikale", "goldleaf", "intensivecarrot", "imitater"]`, cùng `17` cây đang trong trạng thái kích hoạt Plant Food (`StationaryPlantfoodedPlants`) và `10` loại GridItem nền (`StationaryGridItems`: bẫy sáp, lửa, dầu ô-liu, ô vàng, Power Tile...) sẽ **ở lại tại ô lưới cũ** khi xe ray trượt đi chỗ khác mà không cản xe.

4. **Cơ chế Khóa Cứng Xe Ray Bởi Cừu Của Dark Wizard (`sub_d3dc68 @ 0xd3dc68`, xuất hiện ở `COWBOY10`)**:

   * Hàm kiểm tra khóa xe `sub_d3dc68` trả về `1` (cấm người chơi kéo xe ray!) nếu cây trên xe thuộc `ImmovablePlants` (`["noctarinecloud"]`) **HOẶC `sub_127185c(plant) != 0` (cây trên xe đang bị Wizard Zombie hóa thành Cừu!)**.

   * Trong các màn kết hợp như `COWBOY10`, nếu Wizard Zombie hóa cừu cây đang đứng trên Minecart, **chiếc xe ray đó bị khóa chết tại chỗ** (chặn đứng việc kéo né đạn hoặc đổi làn) cho tới khi tiêu diệt được Wizard giải phép!

5. **Tương tác với Khối Băng / Quái Đẩy**: `"railcart_cowboy"` nằm trong `PushBlockingGridItems` (`excludelist`), nghĩa là xe ray không tính là chướng ngại vật chặn đường trên mặt đất nhưng cây trồng trên xe vẫn bị zombie cắn, bị Pianist/Gargantuar cán nát, hoặc bị tên lửa War Wagon bắn nổ bình thường (bản thân chiếc xe sắt không bao giờ bị phá hủy).

### 3.2. Bẫy Súng Sàn Đấu Nhánh Đêm `COWBOY_NIGHT` (`shootertile` & `traptile_1` / `shootertile_reverse`)

Trong các màn Wild West ban đêm (`COWBOY_NIGHT2, 6, 13, 14, 16, 18, 19`), Solstice bổ sung 2 loại ô bẫy súng cơ học dùng class `GridItemProjectileTrap` (`POPANIM_BACKGROUNDS_GUNTRAP`):

| Thuộc tính OBB / Binary | `shootertile` (`ShooterTileProps`) — Súng Bắn Cây (Phản Chủ!) | `traptile_1` / `shootertile_reverse` (`COWBOY_NIGHT14, 19`) — Súng Bắn Zombie | 
| ----- | ----- | ----- | 
| **Đối tượng dẫm kích hoạt (`TriggeringEntityTypes`)** | **`["plant", "zombie"]`** (cả Zombie bước qua LẪN Cây trồng đè lên hoặc kéo Minecart chở cây đi ngang qua đều giẫm cò!) | **`["zombie"]`** (chỉ kích hoạt khi có Zombie bước vào ô bẫy; cây đứng trên bẫy không kích cò) | 
| **Hộp cò (`TriggerRect`)** | `(-2, 4, 4, 0)` (dải trung tâm hẹp `4 px` ngay giữa ô) | `(-32, 4, 64, 0)` (phủ trọn bề ngang `64 px` của cả ô lưới) | 
| **Hồi chiêu bắn (`TimeBetweenTriggersInSeconds`)** | **`1.25s`** (`InitialDelay = 0.05s`) | **`0.60s`** (`InitialDelay = 0.05s` — xả đạn nhanh gấp đôi!) | 
| **Đạn phóng ra & Vận tốc** | `ShooterTileProjectile`: bay **sang TRÁI** ở **`v = -300 .. -350 px/s`** (`SpawnOffset = (0, -30)`) | `ShooterTileReverseProjectile`: bay **sang PHẢI** ở **`v = +300 .. +350 px/s`** (`SpawnOffset = (0, -30)`) | 
| **Sát thương & Mục tiêu trúng đạn (`CollisionFlags`)** | **`60` sát thương/viên**, `CollisionFlags = ["plants", "griditems"]` -> **bắn nát cây phòng thủ bên trái bẫy** mỗi khi zombie (hoặc Minecart chở cây!) đè lên cò! | **`60` sát thương/viên**, `CollisionFlags = ["griditems", "ground_zombies", "off_ground_zombies"]` -> **bắn gục hàng zombie bên phải bẫy**! | 

## 4. Danh sách Kiểm tra Nghiệm thu Stage 1 (Checklist Đối chiếu Simulator Trước Khi Sang Stage 2)

1. **FPS gốc hỗn hợp `24 fps` vs `30 fps`**: Bắt buộc giữ đúng `24 fps` cho 5 PopAnim **`poncho`**, **`vegan`**, **`west_bull`**, **`west_bull_veteran`**, **`west_bullrider`** (nếu chạy nhầm ở `30 fps`, thời gian dậm chân `4.167s` của Bò và frame phóng Imp `f65 = 2.708s` sẽ bị tua nhanh sai 25%!), trong khi giữ `30 fps` cho `cowboy*`, `prospector`, `piano`, `chicken_farmer`, `chicken`, `cowboy_gargantuar`, `zombossmech_cowboy`.

2. **Từ tính Magnet-shroom**: Hút được nồi ớt `cowboy_armor2` (`1100 HP`) và **hút xuyên qua lớp áo vải `60 HP` còn nguyên của `poncho` / `poncho_plate`** để lấy tấm vỉ sắt `1100 HP`, nhưng **tuyệt đối KHÔNG hút** mũ xe goòng `cowboy_armor4` (`BrickDefault` `2200 HP`) và không hút `west_bull` (`MetallicBodyParts` chỉ đổi âm thanh).

3. **Prospector**: Ngòi `10.0s` (`6.0s` cho `iz_prospector`) chỉ bắt đầu đếm khi vào sân, tắt vĩnh viễn bởi `chill / freeze / water` (`0x400000000000003`), dừng đếm nếu bị thôi miên, tích lũy sát thương trì hoãn khi đang cất cánh/bay (`u8_450 == 1`) rồi xả lúc đáp tại `x = 227.0f`, choáng `2.5s` (`0.0s` cho `iz_prospector`), đi ngược sang phải và tự hủy êm khi vượt `x >= 826`.

4. **Vegan (`beghouled_cowboy`)**: Class `ZombieExcavator` không xẻng, chắn `0` đạn, `Speed = 0.26`, `EatDPS = 250`, kháng `stalled / stun / butter / poisoned / contagiouspoison`, và **ăn trực tiếp được cả `Spikeweed`, `Spikerock`, `Iceweed`, `Potato Mine` chìm, `Cactus` / `Celery Stalker` đang núp** nhờ `vfunc_103 -> 1`.

5. **Pianist & Zuke-box**: Vỡ đàn chết ngay khi chạm 1 trong 4 cây `spikeweed / spikerock / cactus / iceweed`; kích hoạt nhảy đổi làn mỗi `5.0..8.0s` với tốc độ trượt dọc `100 px/s` (`0.76s`/hàng) cho `DanceZombies` (mặc định `cowboy` + `armor1/2/4`, hỗ trợ mở rộng qua hook `libSnowie.so`), kể cả khi Piano là Zuke-box bất tử đặt ẩn tại `(GridX = 8, GridY = 8)`.

6. **Chicken Wrangler & Zombie Chicken**: Bung `2 + 14..15 = 16..17` gà ở `<= 182 HP` hoặc ngay khi chạm bất kỳ cây nào trừ `Hypno-shroom` (ăn xong `Hypno-shroom` thả nguyên bầy gà thôi miên; bị thu nhỏ/đóng băng/choáng/dính bơ xóa đàn gà); `chicken` có `HitRect` `[y0 - 22, y0 + 4]` khiến đạn `Bloomerang / Pea-nut / Crystall-shroom / Wheat Slinger / Rotobaga` bay hụt 100%, và chạm `Hypno-shroom` tự bị thôi miên không làm mất máu nấm.

7. **Bull & Rodeo Legend**: Lướt qua cây thấp `vfunc_45() < 2` (trừ `Bramble Bush`), hất `west_bullrider` từ `x - 60` bay **`-256 px` (`4.0` ô) trong `0.75s`** ở `bull jump back` `f65` (đụng `Tall-nut` bị `imp bonk` rơi ngay trước rào; Bò bị thu nhỏ xóa luôn Imp); riêng Rodeo Legend gây **`2000` sát thương húc** lên cây cản đường và **tự dậm chân húc lại ở `Speed = 2.0` mỗi `3.0s` đi bộ vô hạn lần**.

8. **Minecart & Gun Tiles**: Chặn trồng 5 cây `banana / lavaguava / escaperoot / missiletoe / olivepit` lên xe ray, khóa cứng xe ray khi cây trên xe bị hóa cừu, và mô phỏng chính xác 2 loại bẫy súng `shootertile` (`60 dmg` bắn sang trái vào cây, hồi `1.25s`, cả cây lẫn zombie giẫm cò) và `shootertile_reverse` (`60 dmg` bắn sang phải vào zombie, hồi `0.60s`).