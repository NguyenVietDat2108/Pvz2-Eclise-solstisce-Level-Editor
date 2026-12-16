# Đặc tả Stage 1 (Zero-Guess) — Toàn bộ Zombie, Thực thể Phụ trợ, Lọ thuốc, Bia mộ, Sự kiện & Biến thể Custom Dark Ages (PvZ2 ECLISE Solstice 1.0.2)

Tài liệu này ghi lại đặc tả kỹ thuật Stage 1 hoàn chỉnh (chưa chỉnh sửa bất kỳ tệp JavaScript nào trong `sandbox/static/`) cho toàn bộ **24 định nghĩa zombie có `HomeWorld: "dark"`** trong OBB **PvZ2 ECLISE Solstice 1.0.2** (gồm **16 zombie chính thức** từ Peasant, Knight, Jester hai biến thể, Wizard ba biến thể, King, Imp Monk, Imp Dragon, Gargantuar; **3 biến thể custom Solstice** gồm Werewolf `beghouled_dark`, Shadow Zombie `beghouled_dark_armor1`, `beghouled_dark_armor2`; và **5 biến thể Dark Dragon Zomboss** `zombossmech_dark*`), cùng toàn bộ **GridItems, Evil Potions, Amulet chắn làn (`sheepforce` / `sheepforce_boosting` / `potionpool`), Cổng không gian và Wave Events (`SpawnGravestonesWaveAction`, `SpawnZombiesFromGridItemWaveAction` / Necromancy, `ZombiePotionModule`)**, đối chiếu trực tiếp từ mã máy ARM64 `libPVZ2.so`, `libSnowie.so` và dữ liệu OBB Solstice 1.0.2.

## 1. Bảng Tổng hợp Thông số Cốt lõi (24 Định nghĩa Zombie `HomeWorld: "dark"`)

| TypeName | Engine Class | AnimRigClass | PopAnim (30 fps) | HP Thân | Giáp / Cơ chế Đặc thù | Speed | EatDPS | HitRect `(x,y,w,h)` | AttackRect `(x,y,w,h)` | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| `dark` (Peasant) | `ZombieBasic` | `ZombieAnimRig_DarkBasic` | `POPANIM_ZOMBIE_ZOMBIE_DARK_BASIC` | 190 | Không | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `dark_armor1` | `ZombieBasic` | `ZombieAnimRig_DarkBasic` | `POPANIM_ZOMBIE_ZOMBIE_DARK_BASIC` | 190 | `ConeDefault`: 370 (`helm`, `droppable`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `dark_armor2` | `ZombieBasic` | `ZombieAnimRig_DarkBasic` | `POPANIM_ZOMBIE_ZOMBIE_DARK_BASIC` | 190 | `BucketDefault`: 1100 (`metallic`, `helm`, `droppable`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `dark_armor3` (Knight) | `ZombieBasic` | `ZombieAnimRig_DarkBasic` | `POPANIM_ZOMBIE_ZOMBIE_DARK_BASIC` | 190 | `ShoulderArmorDefault`: 1600 (`passdamage`) + `CrownDefault`: 1600 (`metallic`, `helm`, `droppable`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `dark_armor4` (Brickhead) | `ZombieBasic` | `ZombieAnimRig_Basic_Brick` | `POPANIM_ZOMBIE_ZOMBIE_DARK_BASIC_BRICK` | 190 | `BrickDefault`: 2200 (không kim loại, `helm`, `droppable`) | 0.18 | 100 | `(10, 10, 32, 95)` | `(15, 0, 20, 95)` | 
| `dark_flag` | `ZombieBasic` | `ZombieAnimRig_DarkFlag` | `POPANIM_ZOMBIE_ZOMBIE_DARK_FLAG` | 190 | Không (`flag_normal`) | 0.22 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `dark_flag_veteran` | `ZombieBasic` | `ZombieAnimRig_CowboyRallyFlag` | `POPANIM_ZOMBIE_ZOMBIE_DARK_VETERAN_FLAG` | 350 | Không (`flag_veteran`) | 0.40 | 300 | `(10, 10, 32, 95)` | `(15, 0, 20, 95)` | 
| `dark_imp` (Imp Monk) | `ZombieImp` | `ZombieAnimRig_DarkImp` | `POPANIM_ZOMBIE_ZOMBIE_DARK_IMP_MONK` | 190 | Không | 0.18 | 100 | `(2, 4, 32, 50)` | `(0, 0, 10, 40)` | 
| `dark_imp_dragon` | `ZombieFutureImp` | `ZombieAnimRig_FutureImp` | `POPANIM_ZOMBIE_ZOMBIE_DARK_IMP_DRAGON` | 190 | `FireDamageMultiplier = 0` (miễn cả Cherry Bomb/Jalapeno, bị E.M.Peach choáng!) | 0.18 | 100 | `(1, 4, 33, 64)` | `(0, 0, 10, 40)` | 
| `dark_juggler` (Jester Solstice) | `ZombieDarkJuggler` | `ZombieAnimRig_DarkJuggler` | `POPANIM_ZOMBIE_ZOMBIE_DARK_JESTER` | 420 | Khiên xoay 5.0s (`MaxQueue=1`, tốc độ `1.0x`, hủy đạn tràn, bắn dựng lên `velZ=+500`) | 0.20 | 100 | `(17, 10, 24, 95)` | `(11, 0, 10, 65)` | 
| `dark_juggler_weak` (Minigame) | `ZombieDarkJuggler` | `ZombieAnimRig_DarkJuggler` | `POPANIM_ZOMBIE_ZOMBIE_DARK_JESTER` | 340 | Phản đạn thật (`MaxQueue=1000`, `Delay=2.0s`, tốc độ `0.25x`, bắn ngang `-300`) | 0.20 | 100 | `(17, 10, 24, 95)` | `(11, 0, 10, 65)` | 
| `dark_wizard` | `ZombieDarkWizard` | `ZombieAnimRig_DarkWizard` | `POPANIM_ZOMBIE_ZOMBIE_DARK_WIZARD` | 490 | Hóa cừu `7.5..8.5s` đầu, lặp `12.0..13.0s` (gặp cây sát người hóa cừu ngay) | 0.12 | 100 | `(10, 10, 32, 95)` | `(15, 0, 20, 65)` | 
| `dark_wizard_veteran` | `ZombieDarkWizard` | `ZombieAnimRig_DarkWizard` | `POPANIM_ZOMBIE_ZOMBIE_DARK_WIZARD_VETERAN` | 630 | Hóa cừu `7.0..9.0s` đầu, lặp **`4.0..5.0s`** | 0.12 | 100 | `(10, 10, 32, 95)` | `(15, 0, 20, 65)` | 
| `iz_wizard` | `ZombieDarkWizard` | `ZombieAnimRig_DarkWizard` | `POPANIM_ZOMBIE_ZOMBIE_DARK_WIZARD` | 490 | Hóa cừu `7.5s` / `12.0s` (`CanSurrender = true`) | 0.12 | 100 | `(10, 10, 32, 95)` | `(15, 0, 20, 65)` | 
| `dark_king` | `ZombieDarkKing` | `ZombieAnimRig_DarkKing` | `POPANIM_ZOMBIE_ZOMBIE_DARK_KING` | 1000 | Đứng cố định cột 8 (`x=744`), phong Hiệp sĩ nghỉ `2.5s` (chu kỳ `6.5s`) | 0.18 | 0 | `(-3, 0, 50, 126)` | `(0, 0, 0, 0)` | 
| `dark_gargantuar` | `ZombieGargantuar` | `ZombieAnimRig_DarkGargantuar` | `POPANIM_ZOMBIE_DARK_GARGANTUAR` | 3600 | `GargArmorDefault1/2/3` (`passdamage`), ném `dark_imp` khi `<1800` HP | 0.18 | 0 (Smash) | `(-6, -25, 65, 145)` | `(-30, -25, 50, 145)` | 
| `beghouled_dark` (Werewolf) | `ZombieCarnieMagician` | `ZombieAnimRig_CarnieMagician` | `POPANIM_ZOMBIE_ZOMBIE_DARK_WOLF_BOSS` | 620 | Hú mỗi `15.0s` bơm `potionsuper1` (`10s`) toàn làn; miễn thu nhỏ & thôi miên C++ | 0.23 | 100 | `(10, 10, 32, 95)` | `(15, 0, 20, 65)` | 
| `beghouled_dark_armor1` (Shadow) | `ZombieBasic` | `ZombieAnimRig_DarkBasic` | `POPANIM_ZOMBIE_ZOMBIE_DARK_BASIC` | 900 | `NightCamelShield`: 2,100,000 (`passdamage`), miễn độc, **đi xuyên cây không ăn** | 0.24 | 100 | `(9, 10, 26, 95)` | `(99999, 99999, 0, 0)` | 
| `beghouled_dark_armor2` | `ZombieBasic` | `ZombieAnimRig_DarkBasic` | `POPANIM_ZOMBIE_ZOMBIE_DARK_BASIC` | 200 | `BucketDefault`: 1100 (`metallic`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `zombossmech_dark` (+ 4 bản phụ) | `ZombieZombossMech_Dark` | `ZombieAnimRig_ZombossMech_Dark` | `POPANIM_ZOMBIE_ZOMBIE_DARK_ZOMBOSS` | 7000 / 9000 / 11000 | 3 giai đoạn (27,000 HP), đốt vĩnh viễn cột 7–8, khuyên mũi bị Magnet kéo choáng | 0.00 | 0 | `(30, 10, 115, 340)` | `GridExtents=(3, 2)` | 

## 2. Đặc tả Trạng thái, Động học & PopAnim Theo Chuẩn `GEMINI_WEB_PROMPT.md`

### 2.1. Peasant, Knight, Brickhead & Flag Zombies (`dark`, `dark_armor1..4`, `dark_flag`, `dark_flag_veteran`)

```
ZOMBIE dark / dark_armor1 / dark_armor2 / dark_armor3   class ZombieBasic   rig ZombieAnimRig_DarkBasic   PopAnim POPANIM_ZOMBIE_ZOMBIE_DARK_BASIC (30 fps)   [ZOMBIETYPES.json]
Numbers: HP=190, Speed=0.18 (SpeedVariance=0.05), EatDPS=100, ArtCenter=(90, 125), HitRect=(9, 10, 26, 95), AttackRect=(5, 0, 10, 65)   [ZOMBIEPROPERTIES.json ZombieDarkBasic*]
Armors & Cơ chế Giáp Đôi của Knight (`dark_armor3`):
  - `dark_armor1`: `ConeDefault` (370 HP, flags=`["damageable", "droppable", "helm"]`, vết nứt `[0.67, 0.33]`).
  - `dark_armor2`: `BucketDefault` (1100 HP, flags=`["metallic", "damageable", "droppable", "helm"]`, vết nứt `[0.67, 0.33]`).
  - `dark_armor3` (`IsBasicZombie = false`): mang ĐỒNG THỜI 2 lớp giáp trong `ArmorProps` (`[ShoulderArmorDefault, CrownDefault]`):
    1. `ShoulderArmorDefault`: 1600 HP, flags=`["damageable", "passdamage"]` (KHÔNG có cờ `metallic`, KHÔNG có cờ `helm`, truyền 100% sát thương đi xuyên qua vào lớp tiếp theo!).
    2. `CrownDefault` (mũ sắt Hiệp sĩ): 1600 HP, flags=`["damageable", "droppable", "metallic", "helm"]`, vết nứt `[0.67, 0.33]`.
    * Hệ quả C++: Khi bình thường, đạn đánh vào `CrownDefault` (hấp thụ 1600 sát thương). Khi **Magnet-shroom** hút mất `CrownDefault` (do có cờ `metallic` + `droppable`), giáp vai `ShoulderArmorDefault` vẫn hiển thị trên người Hiệp sĩ nhưng vì mang cờ **`"passdamage"`**, 100% sát thương truyền thẳng vào `190` HP máu thân — Hiệp sĩ mất mũ chết nhanh y hệt một Peasant thường (và đủ điều kiện để `ZombieDarkKing` phong tước gắn lại mũ mới!).

Clips (30 fps):
  - `idle`: frames 0-62 (63f, 2.100 s), loops
  - `walk`: frames 63-152 (90f, 3.000 s), loops, moves at Speed=0.18
  - `eat`: frames 153-411 (259f, 8.633 s), loops, EatDPS=100
  - `die`: frames 412-466 (55f, 1.833 s), plays once; `particles` frame 467
  - Ash: `POPANIM_EFFECTS_ZOMBIE_ASH`; Electrocute: `POPANIM_EFFECTS_ZOMBIE_SHOCK`.
DIFFERENCES / UNKNOWN: none

```

```
ZOMBIE dark_armor4 (Brickhead Peasant)   class ZombieBasic   rig ZombieAnimRig_Basic_Brick   PopAnim POPANIM_ZOMBIE_ZOMBIE_DARK_BASIC_BRICK (30 fps)   [ZOMBIETYPES.json dark_armor4]
Numbers: HP=190, IsBasicZombie=false, Armor=`BrickDefault` (2200 HP, flags=`["damageable", "droppable", "helm"]` — phi kim loại nên Magnet-shroom không hút được), Speed=0.18, EatDPS=100, HitRect=(10, 10, 32, 95), AttackRect=(15, 0, 20, 95)   [ZOMBIEPROPERTIES.json ZombieDarkBrick]
Clips (30 fps): `idle` 0-85 (86f, 2.867 s), `walk` 86-145 (60f, 2.000 s), `eat` 146-245 (100f, 3.333 s), `die` 246-295 (50f, 1.667 s), `particles` 296.

ZOMBIE dark_flag / dark_flag_veteran   class ZombieBasic   [ZOMBIETYPES.json]
  - `dark_flag`: `ZombieAnimRig_DarkFlag`, `POPANIM_ZOMBIE_ZOMBIE_DARK_FLAG` (`idle` 0-62, `walk` 63-152, `eat` 153-273 [121f, 4.033 s], `die` 274-338 [65f, 2.167 s], `particles` 339), HP=190, Speed=0.22, EatDPS=100, HitRect=(9, 10, 26, 95), AttackRect=(5, 0, 10, 65).
  - `dark_flag_veteran`: `ZombieAnimRig_CowboyRallyFlag`, `POPANIM_ZOMBIE_ZOMBIE_DARK_VETERAN_FLAG` (`idle` 0-85, `walk` 86-145, `eat` 146-245, `die` 246-310, `particles` 311), HP=350, Speed=0.40, EatDPS=300, HitRect=(10, 10, 32, 95), AttackRect=(15, 0, 20, 95).
DIFFERENCES / UNKNOWN: none

```

### 2.2. Imp Monk & Imp Dragon (`dark_imp`, `dark_imp_dragon`) — Ma Trận Cây Nổ (`Burns: true` vs Không `"fire"`) & Dị Điểm `ZombieFutureImp`

```
ZOMBIE dark_imp (Imp Monk)   class ZombieImp   rig ZombieAnimRig_DarkImp   PopAnim POPANIM_ZOMBIE_ZOMBIE_DARK_IMP_MONK (30 fps)   [ZOMBIETYPES.json dark_imp]
Numbers: HP=190, Speed=0.18, EatDPS=100, HitRect=(2, 4, 32, 50), AttackRect=(0, 0, 10, 40)   [ZOMBIEPROPERTIES.json ZombieDarkImp]
Clips (30 fps): `idle` 0-59 (60f, 2.000 s), `walk` 60-119 (60f, 2.000 s), `eat` 120-247 (128f, 4.267 s), `die` 248-283 (36f, 1.200 s), `particles` 284, `land` 285-314 (30f, 1.000 s), `fly` 315.

```

```
ZOMBIE dark_imp_dragon (Imp Dragon)   class ZombieFutureImp   rig ZombieAnimRig_FutureImp   PopAnim POPANIM_ZOMBIE_ZOMBIE_DARK_IMP_DRAGON (30 fps)   [ZOMBIETYPES.json dark_imp_dragon]
Numbers: HP=190, Speed=0.18, EatDPS=100, ArtCenter=(96, 130), FireDamageMultiplier=0.0, HitRect=(1, 4, 33, 64), AttackRect=(0, 0, 10, 40)   [ZOMBIEPROPERTIES.json ZombieDarkImpDragonDefault]

CƠ CHẾ C++ ĐẶC THÙ TRONG `libPVZ2.so`:
  1. **Miễn nhiễm sát thương lửa & Ma trận Cây Nổ (`FireDamageMultiplier = 0.0` tại `+0x58`, `Zombie::vfunc_35 @ 0xc43dc8` + `sub_1272260 @ 0x1272260`)**:
     - Trong `Zombie::vfunc_35 @ 0xc43dc8`: nếu gói sát thương có bật bit 9 `(damageFlags & 0x200) != 0` (`"fire"`), sát thương bị nhân với `props->FireDamageMultiplier = 0.0f` -> gây đúng **`0` sát thương**!
     - Trong hàm tạo gói nổ `sub_1272260 @ 0x1272260`: mọi `PlantAction` kiểu `"explode"` có trường **`Burns: true`** (`*(uint8_t*)(action + 0x1d) != 0`) đều bị gán cứng **`damageFlags = 2576 = 0xA10 = 0x800 (ash_death) | 0x200 (fire) | 0x10 (bypass_shield)`**! Còn khi `Burns` bị bỏ trống trong JSON, hàm khởi tạo `sub_622b4c @ 0x622c5c` gán mặc định `u8_1d = 0` (`Burns = false`, `damageFlags = 0`).
     - **Danh sách CÂY NỔ GÂY `0` SÁT THƯƠNG lên `dark_imp_dragon` (CÓ cờ `"fire"` `0x200` — KHÔNG GIẾT ĐƯỢC IMP DRAGON!)**:
       * **Cherry Bomb** (`CherryBombDefault`: `Burns: true` -> `flags = 0xA10`, `1800 * 0 = 0` dmg!)
       * **Jalapeno** (`JalapenoDefault`: `Burns: true` -> `flags = 0xA10`, `1800 * 0 = 0` dmg!)
       * **Explode-O-Nut & Bombard-mint** (`ExplodeONutDamageLvl1/2/3` trong `POWERS.json`: `DamageFlags: ["fire"]` -> `0` dmg!)
       * **Explode-o-Vine** (`ExplodeOVineDamageLvl1` trong `POWERS.json`: `DamageFlags: ["hits_shield_and_body", "fire", "ash_death"]` -> `0` dmg!)
       * **Noctarine** (`NoctarineDefault`: `Burns: true` -> `0` dmg!) cùng toàn bộ đòn lửa của Fire Peashooter, Pepper-pult, Torchwood, Snapdragon, Pepper-mint, Pyre Vine, Lava Guava, Meteor Flower.
     - **Danh sách CÂY NỔ VẪN GIẾT CHẾT `dark_imp_dragon` (KHÔNG mang cờ `"fire"` `0x200` — chết ngã xác thường, không hóa tro!)**:
       * **Grapeshot** (`GrapeshotDefault`: không khai báo `Burns` -> `u8_1d = 0`, `flags = 0`, nổ `1800` sát thương vật lý thuần!)
       * **Bombegranate** (`BombegranateDefault`: `Burns: false` -> `flags = 0`, nổ `1800` sát thương vật lý thuần!)
       * **Potato Mine / Primal Potato Mine / Mini Potato Mine / Teleportato Mine / Escape Root** (`POWERS.json`: `DamageFlags: ["no_bleed_on_death"]`, không có `"fire"`)
       * **Ultomato** (`UltomatoDefault`: không khai báo `Burns` -> `u8_1d = 0`, nổ `2700` sát thương thuần!).
  2. **Trạng thái nở từ cầu lửa Zomboss (`STATE 17 ZS_FUTUREIMP_Transition`, `sub_b56b7c @ 0xb56b7c`)**:
     - Khi cầu lửa `FlyingFireball` có cờ `u8_9c == 1` đập xuống đất (`sub_1462d1c @ 0x1462e88`), engine sinh `dark_imp_dragon` và chuyển ngay vào State 17 chơi clip `transition` frames 316-344 (29f, 0.967 s; f0 `Play_Zomb_DarkAges_Zomboss_Imp_Jump`, f15 `Play_Zomb_DarkAges_Zomboss_Imp_Land`) trước khi vào `STATE walk`.
  3. **Dị điểm Engine do tái sử dụng lớp `ZombieFutureImp` (`ZombieFutureImp::vfunc_69 @ 0xb413e8`)**:
     - PopCap cài `dark_imp_dragon` bằng C++ class `ZombieFutureImp` nên `vfunc_69 @ 0xb413e8` trả về `true` cho xung điện từ: **E.M.Peach làm choáng được cả `dark_imp_dragon`** (State 21 `ZS_FUTUREIMP_EMPeachStun`)!

Clips (30 fps): `idle` 0-59, `walk` 60-119, `eat` 120-247, `die` 248-283, `particles` 284, `land` 285-314, `fly` 315, `transition` 316-344 (29f, 0.967 s).
DIFFERENCES / UNKNOWN: none

```

### 2.3. Jester Zombie (`dark_juggler` vs `dark_juggler_weak`) — Toàn Bộ Vi Cấu Trúc ARM64 Của Khiên Xoay Solstice (`fnmul velZ = +500`, Ngưỡng `4.9s` `spindown` & Xóa Hàng Đợi Khi Choáng)

```
ZOMBIE dark_juggler / dark_juggler_weak   class ZombieDarkJuggler   rig ZombieAnimRig_DarkJuggler   PopAnim POPANIM_ZOMBIE_ZOMBIE_DARK_JESTER (30 fps)   [ZOMBIETYPES.json]
Numbers & Sự Khác Biệt Triệt Để Giữa 2 Biến Thể Trong OBB Solstice 1.0.2:
  1. `dark_juggler` (Bản Campaign / Chuẩn của Solstice — `ZombieDarkJugglerDefault`):
     - HP=420, Speed=0.20, EatDPS=100, ArtCenter=(90, 125), **`HitRect = (17, 10, 24, 95)`**, **`AttackRect = (11, 0, 10, 65)`**
     - `CatchArcDegrees = 120` (`+0x260`)
     - **`MaxProjectilesToJuggle = 1`** (`+0x254`)
     - **`JuggleLaunchDelay = 5.0` s** (`+0x258`)
     - **`MoveSpeedMultiplierWhileJuggling = 1.0`** (`+0x25c` — xoay tiến lên với 100% tốc độ đi bộ!)
     - **`LaunchHeight = (-30, -30)`** (`+0x24c..0x250`), **`LaunchVelocity = (0, 0, -500)`** (`+0x234..0x23c`), `LaunchAcceleration = (0, 0, 0)` (`+0x240..0x248`)
     - `JuggleableProjectiles`: 88 loại đạn; `AngleAgnosticProjectiles`: 5 loại (`HomingThistleDefault`, `HomingThistlePlantfood`, `PeanutDefault`, `FirePeanut`, `UltraFirePeanut`).
  2. `dark_juggler_weak` (Bản Minigame Phản Đạn Cổ Điển — `ZombieDarkJugglerWeakDefault`):
     - HP=340, Speed=0.20, EatDPS=100, HitRect=(17, 10, 24, 95), AttackRect=(11, 0, 10, 65)
     - **`MaxProjectilesToJuggle = 1000`**, **`JuggleLaunchDelay = 2.0` s**, **`MoveSpeedMultiplierWhileJuggling = 0.25`**
     - **`LaunchHeight = (30, 30)`**, **`LaunchVelocity = (300, 0, 0)`** (bắn trả đạn bay ngang `velX = -300 px/s` về phía cây!).

PHÂN TÍCH TỪNG LỆNH ARM64 TRONG `ZombieDarkJuggler.cpp` & `Projectile.cpp`:
  1. **Điều kiện bắt đạn (`vfunc_43 @ 0xaf76ec` -> `sub_af77d0 @ 0xaf77d0` -> `sub_af7ac0 @ 0xaf7ac0`)**:
     - Chỉ bắt đạn đối địch nằm trong `JuggleableProjectiles` khi Jester còn sống (`sub_c3e204 == 0`), **không bị khống chế cứng** (`sub_c419d4 == 0`: choáng `stun`, đóng băng `freeze`/`iceblocked`, dính bơ `butter`), và **không bị dính kẹo Gum-nut** (`condition 58 "gummed"`).
     - Hủy sạch hàng đợi ngay khi dính khống chế cứng hoặc thôi miên (`vfunc_71 @ 0xaf7498`, `vfunc_185 @ 0xaf7674` -> `sub_af7508 @ 0xaf7508`): nếu Jester đang xoay mà bị làm choáng / đóng băng / dính bơ / thôi miên, `sub_af7508` lập tức gọi `sub_8aeb28` xóa viên đạn đang ngậm trong hàng đợi, chấm dứt ngay khiên xoay `5.0s`!
  2. **Hành vi xóa đạn tràn khi hàng đợi đầy (`queue.size() >= MaxProjectilesToJuggle`, `vfunc_43 @ 0xaf7798..0xaf77bc`)**:
     - Với `dark_juggler` (`MaxProjectilesToJuggle = 1`): viên đạn hợp lệ đầu tiên được ẩn đi và nhét vào `vec_490` với mốc xả `releaseTime = f32_4a8 + 5.0s` (`sub_af793c @ 0xaf793c`).
     - Mọi viên đạn hợp lệ thứ `2, 3, ..., N` bắn trúng Jester khi `queue.size() == 1` đều nhảy tới `loc_af77b4`: gọi **`sub_8aeb28(proj)` xóa sổ viên đạn ngay tại chỗ và `return 1`** (khiến `Projectile::sub_c9e850 @ 0xc9e9c4` bỏ qua `Projectile::vfunc_35` -> Jester nhận **`0` sát thương** và không nhét thêm đạn vào hàng đợi!).
  3. **Dòng thời gian chính xác tới từng phần mười giây (`0.0s -> 4.9s -> 5.0s -> 5.4s`) & Ngưỡng thoát sớm `0.1s` (`vfunc_124 @ 0xaf64e8`, `vfunc_205 @ 0xaf681c`, `vfunc_208 @ 0xaf6b28`, `vfunc_211 @ 0xaf6f88`)**:
     - **`t = 0.0s .. 4.9s` (4.9 giây xoay chính)**:
       * Không có cây trong `AttackRect` `(11, 0, 10, 65)`: ở **State 17 `ZS_JUGGLER_JuggleWalk`** (`vfunc_207 @ 0xaf6874`), chơi clip `spin_walk` frames 199-234 (36f, 1.200 s, loops; f2 & f27 `Play_Zomb_DarkAges_Jester_Throw`), bật âm lặp `Play_Zomb_DarkAges_Jester_Spinup`, tiến lên với `Speed * 1.0 = 0.20`.
       * Đụng cây trong `AttackRect`: vào **State 16 `ZS_JUGGLER_JuggleIdle`** (`vfunc_204 @ 0xaf6654`), chơi clip `spin` frames 148-183 (36f, 1.200 s, loops), đứng tại chỗ xoay **VÀ `vfunc_205 @ 0xaf6830` vẫn gọi `sub_c508f8` CẮN CÂY ở `EatDPS = 100`** (`Play_Chomp_Soft` mỗi `1.0s`) trong khi vẫn xóa mọi đạn bắn tới! Khi cắn chết cây trước mặt (`vfunc_108() == 0`), tự chuyển về State 17 `spin_walk`.
     - **`t = 4.9s` (còn `< 0.1f` giây trước khi xả viên đạn duy nhất!)**:
       * Trong cả `vfunc_205` (`0xaf681c`) lẫn `vfunc_208` (`0xaf6b28`), khi `queueSize == 1` và `(releaseTime - f32_4a8) < 0.1f`, Jester **chuyển SỚM `0.1s` sang State 18 `ZS_JUGGLER_JuggleStop`**!
       * Khi vào State 18: dừng bước chân (`sub_c4c7b8(this, 0)`), phát `Play_Zomb_DarkAges_Jester_Spindown` (`sub_af6b98`), và chơi clip **`spindown` frames 184-198 (15f, `0.500` giây)** chờ callback `"onAnimationJuggleStopDone"`. Trong `0.1s` đầu của `spindown` (`4.9s..5.0s`), viên đạn số 1 vẫn nằm trong hàng đợi nên mọi đạn bắn tới vẫn bị xóa sạch.
     - **`t = 5.0s` (`0.1s` sau khi bắt đầu `spindown`) — LỆNH `fnmul` ĐẢO DẤU TRỤC Z (`sub_af7260 @ 0xaf73a0..0xaf73e8`)**:
       * `vfunc_29 @ 0xaf70fc` lấy viên đạn số 1 ra khỏi hàng đợi (`queueSize` về `0`) và gọi `sub_af7260`:
         - Đặt tọa độ xuất phát của đạn tại **`(jester.x, jester.y, z = -30.0f)`** (`LaunchHeight = -30`).
         - Tính hướng đội `s0 = sub_c3e418(this)` (`+1.0f` với Jester thường, `-1.0f` với Jester bị thôi miên), rồi thực thi lệnh **`fnmul s0, s9, s0` (`@ 0xaf73d4`)** trên cả trục Z:
           $$\text{velZ} = -(\text{LaunchVelocity.z} \times \text{dir}) = -(-500.0 \times 1.0) = \mathbf{+500.0\text{ px/s}}$$
         - **Hệ quả vật lý thực tế trong game**: Modder Solstice đặt `z = -30, LaunchVelocity.z = -500` với ý định bắn cắm xuống đất, nhưng do `fnmul` đảo dấu `-(-500) = +500`, viên đạn được thả ra thực chất **BẮN VỌT THẲNG ĐỨNG LÊN TRỜI (`velX = 0, velY = 0, velZ = +500 px/s`)** từ độ sâu `z = -30` vọt qua mặt đất lên khỏi mép trên màn hình (và vì `velZ = +500 > 0`, điều kiện chạm đất `mZ <= 0 && velZ < 0` tại `Projectile::sub_c9e850 @ 0xc9ea30` KHÔNG hủy nó ở `z = -30`)!
         - **Hệ quả va chạm sát chân**: Nếu Jester đứng ngoài khoảng trống, viên đạn bay thẳng đứng lên trời tại `x = jester.x` mà không bay ngang về phía cây. NHƯNG vì hộp va chạm đạn `Projectile::vfunc_51 @ 0xca2dc8` chiếu theo tọa độ màn hình 2D `(x, y - z)` trên làn đó, **nếu đúng giây thứ `5.0` Jester đang đứng áp sát/chồng lên `HitRect` của một cây (ví dụ đang đứng xoay cắn Wall-nut ở State 16), viên đạn vọt thẳng đứng từ `z = -30` lên trời SẼ QUẸT TRÚNG NGAY CÂY ĐỨNG SÁT CHÂN JESTER ĐÓ**! (Ngược lại nếu Jester bị thôi miên, `dir = -1` khiến `velZ = -500 < 0` tại `z = -30 <= 0` nên đạn tự nổ chạm đất ngay ở frame đầu tiên).
     - **`t = 5.0s .. 5.4s` (`0.4s` còn lại của `spindown`)**:
       * Nếu KHÔNG bị bắn thêm: chơi nốt `spindown` tới `t = 5.4s` -> `"onAnimationJuggleStopDone"` đưa Jester về `STATE walk` (hoặc `eat`).
       * Nếu BỊ bắn trúng một viên đạn bắt được ngay trong lúc đang `spindown` (`5.0s..5.4s`): vì `queueSize == 0 < 1`, `vfunc_43` bắt luôn viên mới vào hàng đợi, và ngay trong cùng frame đó **`vfunc_211 @ 0xaf6f44` (hàm Update của State 18) thấy `queueSize == 1` với `5.0s >= 0.1f` nên NGẮT NGAY `spindown` để quay lại State 17 `spin_walk` (hoặc State 16 `spin`) thêm 5.0 giây mới**!

Clips khác (30 fps): `idle` 0-60 (61f), `walk` 61-121 (61f; f18, f29, f45 `Play_Zomb_DarkAges_Jester_Bells`), `spinup` 122-147 (có trong PAM nhưng State 16/17 không gọi), `eat` 243-463 (221f), `die` 494-548 (55f; f0 `Die_VO`, f39 `Bells_Death`), `particles` 549.
DIFFERENCES: Solstice đã sửa tiêu đề Almanac của `dark_juggler` thành `"Rapidly starts to twirl when hit by a projectile."`. Tuy nhiên chi tiết `fnmul @ 0xaf73d4` đảo `LaunchVelocity.z = -500` thành `+500 px/s` bay vọt thẳng đứng lên trời (có thể quẹt trúng cây đang đứng sát chân Jester lúc xả ở `5.0s`) và việc chuyển sớm sang `spindown` từ `4.9s` là hành vi thuần mã máy ARM64.
UNKNOWN: none

```

### 2.4. Wizard Zombie (`dark_wizard`, `dark_wizard_veteran`, `iz_wizard`) — Phép Hóa Cừu Toàn Khối `PlantGroup` & 4 Điều Kiện Giải Phép

```
ZOMBIE dark_wizard / dark_wizard_veteran / iz_wizard   class ZombieDarkWizard   rig ZombieAnimRig_DarkWizard   PopAnim POPANIM_ZOMBIE_ZOMBIE_DARK_WIZARD / _VETERAN (30 fps)   [ZOMBIETYPES.json]
Numbers:
  - `dark_wizard`: HP=490, Speed=0.12, EatDPS=100, HitRect=(10, 10, 32, 95), AttackRect=(15, 0, 20, 65), `TimeBeforeFirst = 7.5..8.5s`, `TimeBetween = 12.0..13.0s`   [ZOMBIEPROPERTIES.json ZombieDarkWizardDefault + ZOMBIEACTIONS.json DarkWizardZapPlantAction]
  - `dark_wizard_veteran` (Archmage): HP=630, Speed=0.12, EatDPS=100, `TimeBeforeFirst = 7.0..9.0s`, **`TimeBetween = 4.0..5.0s`** (nhịp hóa cừu nhanh gấp gần 3 lần bản thường!)   [ZOMBIEPROPERTIES.json ZombieDarkWizardVeteran]
  - `iz_wizard`: HP=490, Speed=0.12, EatDPS=100, `TimeBeforeFirst = 7.5s`, `TimeBetween = 12.0s`, `CanSurrender = true`.

STATE Action (`ZombieDarkWizardZapActionHandler`, clip `sheep`)   trigger: hết timer hành động VÀ có ít nhất 1 `PlantGroup` hợp lệ trên sân (`sub_afe308 @ 0xafe308`), HOẶC có `PlantGroup` lọt vào `AttackRect` cận chiến (`vfunc_124 @ 0xafcef0`)
  clip `sheep` frames 435-503 (69f, 2.300 s), plays once; moves: no
  f0: `PlaySample(Play_Zomb_DarkAges_Wizard_Casting_Start)`
  f35: `PlaySample(Play_Zomb_DarkAges_Wizard_Casting_Fire)`
  f37 (`use_action()`, `ZombieDarkWizardZapActionHandler::vfunc_13 @ 0xafe40c`):
    1. Lọc mục tiêu (`sub_afe308 @ 0xafe308` -> `sub_c41478 @ 0xc41478`): không thể niệm phép nếu Wizard đang bị `hypnotized` (cond 23); chọn ngẫu nhiên 1 `PlantGroup` hợp lệ trên toàn sân (không thuộc `InvalidTargetPlants`, không bất tử/đang bay/đã hóa cừu).
    2. Bắn tia sét `RayEntity` (`POPANIM_EFFECTS_DARK_WIZARD_LIGHTNINGBOLT`, tồn tại `0.45s`, phát âm `Play_RaZombie_WandActivate`) nối từ đầu gậy phép tới mục tiêu, sinh khói cừu `POPANIM_EFFECTS_DARK_WIZARD_SHEEPENING` tại `SheepOffset = (0, 20)`.
    3. Gắn `PlantCondition 2` (cừu chính) + `PlantCondition 22` lên mọi cây trồng chồng cùng ô trong `PlantGroup` (`sub_13399f8`) với thời hạn `FLT_MAX`, lưu ID `PlantGroup` vào `this->vec_458`.

ƯU TIÊN HÓA CỪU CẬN CHIẾN THAY VÌ ĂN CÂY (`vfunc_124 @ 0xafcef0` & `vfunc_127 @ 0xafcfd4`):
  - Khi bất kỳ mục tiêu nào lọt vào `AttackRect` `(15, 0, 20, 65)`: nếu mục tiêu là `PlantGroup` hợp lệ, Wizard **LẬP TỨC chuyển sang niệm phép `sheep` biến cây trước mặt thành cừu (bất chấp hồi chiêu `TimeBetween`!) thay vì đứng cắn cây**! Chỉ ăn các mục tiêu không phải `PlantGroup` hóa cừu được (như zombie thôi miên).

4 ĐIỀU KIỆN GIẢI PHÉP HOÀN NGUYÊN TOÀN BỘ CỪU CỦA WIZARD (`sub_afc3ec @ 0xafc3ec`):
  Toàn bộ các `PlantGroup` trong `this->vec_458` nổ khói `animation2` và gỡ sạch `PlantCondition 2` & `22` ngay khi Wizard:
    1. Chết (`vfunc_176 @ 0xafd094`).
    2. Rời bàn cờ / bị xóa thực thể (`vfunc_12 @ 0xafc374`).
    3. Bị thôi miên (`vfunc_185 @ 0xafd154`, `condition 23 "hypnotized"`).
    4. **Bị đóng thành tảng băng (`vfunc_71 @ 0xafd1a8`, `condition 57 "iceblocked"`)**!

Clips khác (30 fps): `idle` 0-60 (61f), `walk` 61-150 (90f), `eat` 151-384 (234f), `die` 385-433 (49f), `particles` 434.
DIFFERENCES / UNKNOWN: none

```

### 2.5. Zombie King (`dark_king`) — Tọa Độ Ngai Vàng, Tự Hủy Hàng Đầy & Độ Lệch Chu Kỳ Phong Hiệp Sĩ (`6.5s` vs Almanac `10s`)

```
ZOMBIE dark_king   class ZombieDarkKing   rig ZombieAnimRig_DarkKing   PopAnim POPANIM_ZOMBIE_ZOMBIE_DARK_KING (30 fps)   [ZOMBIETYPES.json dark_king]
Numbers: HP=1000, Speed=0.18 (khóa đứng yên `sub_c4bbb4(this, 1)`), EatDPS=0, ArtCenter=(65, 118), HitRect=(-3, 0, 50, 126), AttackRect=(0, 0, 0, 0), CanSurrender=true, CanBeFlicked=false, CanBeTossed=false, **`DelayBetweenKnightings = 2.5` s**   [ZOMBIEPROPERTIES.json ZombieDarkKingDefault]

STATE Intro (`STATE 16 ZS_KING_Intro`, `vfunc_49 @ 0xafa238`, `vfunc_170 @ 0xafb010`)
  - Chọn hàng chưa có `ZombieDarkKing` sống (`sub_af9cb8`, `sub_af9e28`) và dịch chuyển tới cột 8 (**`x = 744.0f`**, **`y = row * 76 + 222.0f`**). Nếu cả 5 hàng đều đã có King -> **tự hủy ngay (`vfunc_36 @ 0xafa508`)**!
  - Không thể bị nhắm bắn suốt `intro` frames 0-96 (97f, 3.233 s; f33 `Play_Zomb_DarkAges_King_Appear`).
  - **f50 (`hit_ground()`, `vfunc_170 @ 0xafb010`)**: `Play_Zomb_DarkAges_King_Throne_Drop`. Nếu ô `(col 8, row)` có cây miễn nghiền (`sub_1338440`) -> **King chết ngay (`sub_c3e730`)**; ngược lại nghiền chết cây trên ô (trừ `PlantEmpowermint`) và đập vỡ mọi `GridItemGravestone` tại ô đó (`sub_afb7f8`). Chặn trồng cây lên ô ngai vàng (`reason 30` `"ADVICE_PLANT_NOT_ON_KING"`, trừ 14 cây tức thời trong `PlantablePlants`).

STATE Idle & Phong Tước Hiệp Sĩ (`STATE 17 ZS_KING_Idle` -> `STATE 18 ZS_KING_Knighting`, `vfunc_208 @ 0xafa74c`, `vfunc_51 @ 0xafae10`, `vfunc_52 @ 0xafaaf4`, `vfunc_170 @ 0xafb360`)
  - `idle` frames 97-228 (132f, 4.400 s, loops): chờ **`DelayBetweenKnightings = 2.5s`**.
  - Quét hộp **`4 cột x 3 hàng`** (`cols 5..8`, `kingRow ± 1`), chọn zombie không bị thôi miên đứng **xa nhất về bên trái (`x` nhỏ nhất)** thuộc `ValidKnightTargets = ["dark", "dark_armor1", "dark_armor2", "dark_armor3"]` mà hiện không mang giáp `"Crown"` nguyên vẹn (Hiệp sĩ `dark_armor3` mất mũ vẫn được phong lại!).
  - `special` frames 305-424 (120f, 4.000 s, plays once): f45 `Play_Zomb_DarkAges_King_Sceptre`, **f57 `knight()`** gắn `condition 26 ("knighted")` `5.0s`, thay mũ cũ bằng `ShoulderArmorDefault` (`1600` HP, `passdamage`) + `CrownDefault` (`1600` HP, `metallic`, `helm`, `droppable`). Tổng chu kỳ lặp thực tế = **`2.5s + 4.0s = 6.5` giây**.
  - Death: `die` frames 229-303 (75f, 2.500 s; f46 `Collapse`, f70 `Head_Off`), `particles` 304.
DIFFERENCES: Almanac ghi `"every 10 seconds"`, thực tế chu kỳ là **6.5 giây**.
UNKNOWN: none

```

### 2.6. Dark Ages Gargantuar (`dark_gargantuar`)

```
ZOMBIE dark_gargantuar   class ZombieGargantuar   rig ZombieAnimRig_DarkGargantuar   PopAnim POPANIM_ZOMBIE_DARK_GARGANTUAR (30 fps)   [ZOMBIETYPES.json dark_gargantuar]
Numbers: HP=3600, Speed=0.18, SmashDamage=999999, ArtCenter=(125, 155), HitRect=(-6, -25, 65, 145), AttackRect=(-30, -25, 50, 145), Armors=`GargArmorDefault1/2/3` (`passdamage`), ImpType=`"dark_imp"`   [ZOMBIEPROPERTIES.json GargantuarDarkProps]
Clips (30 fps): `idle` 0-50, `walk` 51-146, `smash` 147-206 (**f36 `hit_ground()`**), `throw` 207-274 (`HP < 1800` & `x > 450` -> **f37 `release_imp()`** ném `dark_imp` bay `1.5s`, đỉnh `250px` tới cột 2), `death` 275-338, `death_thrown` 339-402, `particles` 403.

```

### 2.7. Ba Biến Thể Custom Solstice Thuộc `HomeWorld: "dark"` (Werewolf `beghouled_dark`, Shadow Zombie `beghouled_dark_armor1`, `beghouled_dark_armor2`)

```
ZOMBIE beghouled_dark (Codename: dark_werewolf — Werewolf Zombie)   class ZombieCarnieMagician   rig ZombieAnimRig_CarnieMagician   PopAnim POPANIM_ZOMBIE_ZOMBIE_DARK_WOLF_BOSS (30 fps)   [ZOMBIETYPES.json beghouled_dark]
Numbers: HP=620, Speed=0.23, EatDPS=100, ArtCenter=(90, 125), HitRect=(10, 10, 32, 95), AttackRect=(15, 0, 20, 65), `TeleportOtherStartTime = 15.0s`, `TimeBetweenTeleportOther = 15.0s`   [ZOMBIEPROPERTIES.json furryprops]
- Miễn nhiễm cứng trong C++ (`ZombieCarnieMagician`): `vfunc_71 @ 0xbf7bd4` gỡ tức thời `shrinking` (cond 43) & `hypnotized` (cond 23); `vfunc_93 @ 0xbf7bec` chặn gia tộc `"enchantmint"`.
- Chuỗi hú tù và buff 2 chiều: mỗi `15.0s` chơi `action_start` 467-539 (**f60 `Play_Sol_Doot` + `use_action()`**) -> `action_end` 540-626; sinh `furry_spawner` -> đạn `ItThem` -> 2 Caesar dummy vô hình `Hypnotized: true` (`furry_spawner2_right` & `furry_spawner2_left`) bắn đạn xuyên thấu `SpookRight` (`+1000 px/s²`) & `SpookLeft` (`-1000 px/s²`) gắn **`potionsuper1` (`1.5x` speed, `0.85x` dmg taken) + `haunted` trong `10.0s`** cho toàn bộ zombie trên làn.
- Clips khác: `idle` 0-62, `walk` 63-152, `eat` 153-411, `die` 412-466, `particles` 627.

ZOMBIE beghouled_dark_armor1 (Codename: night_camel — Shadow Zombie)   class ZombieBasic   PopAnim POPANIM_ZOMBIE_ZOMBIE_DARK_BASIC
Numbers: HP=900, Speed=0.24, EatDPS=100, HitRect=(9, 10, 26, 95), **`AttackRect = (99999, 99999, 0, 0)`** (đi xuyên qua mọi cây không bao giờ ăn!), miễn `poisoned` & `contagiouspoison`, mang `NightCamelShield` (`2,100,000` HP, `["damageable", "passdamage"]`, nứt ở `0.99986` = 294 dmg & `0.99971` = 609 dmg — truyền 100% sát thương vào 900 HP thân).

ZOMBIE beghouled_dark_armor2   class ZombieBasic   PopAnim POPANIM_ZOMBIE_ZOMBIE_DARK_BASIC
Numbers: HP=200, Armor=`BucketDefault` (1100 HP, `metallic`), Speed=0.18, EatDPS=100, HitRect=(9, 10, 26, 95), AttackRect=(5, 0, 10, 65).

```

### 2.8. Dark Dragon Zomboss (`zombossmech_dark` & 4 Biến Thể `dark2` / `battlez` / `rift` / `modern_dark`)

```
ZOMBIE zombossmech_dark (+ dark2, battlez, rift, modern_dark)   class ZombieZombossMech_Dark   rig ZombieAnimRig_ZombossMech_Dark   PopAnim POPANIM_ZOMBIE_ZOMBIE_DARK_ZOMBOSS (30 fps, 1235 frames)
- 3 Giai đoạn: `7,000` HP (`AnimRate=1.0`, `StunTime=3.0s`) -> `9,000` HP (`1.1`, `2.5s`) -> `11,000` HP (`1.25`, `2.0s`); `GridExtents=(3, 2)`, `HitRect=(30, 10, 115, 340)`, `PowerUpDamageModifier=0.25`.
- `intro` (0-309): **f216 `back_columns_flamed()`** phủ lửa `GridSquareCoveringFlame` vĩnh viễn (`FLT_MAX`, `5000` DPS) khóa chết cột 7 & 8.
- Khuyên mũi Magnet-shroom (`vfunc_29 @ 0xb05f74`, `vfunc_253 @ 0xb065b4`): cây `"magnetshroom"` đang rảnh kéo khuyên mũi -> choáng State 26 (`728-778`) trong `2.0s` kèm `condition 29 ("zombossstun")` tăng **`1.25x`** sát thương nhận vào.
- Khạc lửa 2 hàng (`ZombossDarkFireBreathActionHandler @ 0xb013b0`): nhận `100` sát thương Plant Food sẽ bị ngắt vào `vulnerable` (`677-727`); nếu không bị ngắt, phủ `GridSquareCoveringFlame` (`5000` DPS, `5.0s`) dọc cả 2 hàng `(row, row+1)`.
- Khạc cầu lửa (`ZombossDarkLobFireballsActionHandler @ 0xb02d68` -> `FlyingFireball::sub_1462d1c @ 0x1462d1c`): phóng `2..3 / 2..5 / 3..6` cầu lửa; **`TargetMagnetshroomChance = 0.75`** ép quả đầu tiên bắn tỉa `magnetshroom` với `u8_9c = 0` (không nở Imp); các quả `u8_9c = 1` nở ra `dark_imp_dragon` ở State 17 `transition`.

```

## 3. Hệ thống Evil Potions, Bia mộ, Amulet Chắn Làn (`sheepforce`), Cổng Không Gian & Sự Kiện Wave Dark Ages

### 3.1. Hệ Số Nhân Evil Potions & `ZombieCondition` (`libPVZ2.so` + `PROPERTYSHEETS.json`)

* `GridItemZombiePotion` (`zombiepotion_speed` cam / `zombiepotion_toughness` tím, `50` HP, chặn trồng cây `"ADVICE_PLANT_NOT_ON_POTIONS"`): zombie đã đạt bậc 3 tối đa tự bỏ qua lọ thuốc (`vfunc_50 @ 0xd827d8` trả về `0`); chưa đạt bậc 3 thì uống vỡ lọ (`vfunc_35 @ 0xd828bc`) tăng `+1` bậc vĩnh viễn (`FLT_MAX`).

| Bậc Thuốc | Condition ID | Hệ Số Tốc Độ | Hệ Số Sát Thương Nhận Vào (`0x677fb8`) | Máu Hiệu Dụng | Phóng To Hình Ảnh (`sub_679994`) | 
| ----- | ----- | ----- | ----- | ----- | ----- | 
| Cam bậc 1 / 2 / 3 (`potionspeed1..3`) | `14 / 15 / 16` | **`1.5x / 2.0x / 2.5x`** | `1.00x` | `1.000x` HP | `+0.1x / +0.2x / +0.3x` | 
| Tím bậc 1 / 2 / 3 (`potiontoughness1..3`) | `17 / 18 / 19` | `1.0x` | **`0.85x / 0.70x / 0.55x`** (`0x1b979bc / 0x1b9527c / 0x1b979c0`) | **`~1.176x / ~1.429x / ~1.818x`** HP | `+0.1x / +0.2x / +0.3x` | 
| Siêu cấp 1 / 2 / 3 (`potionsuper1..3`) | `20 / 21 / 22` | **`1.5x / 2.0x / 2.5x`** | **`0.85x / 0.70x / 0.55x`** | **`~1.176x / ~1.429x / ~1.818x`** HP | `+0.1x / +0.2x / +0.3x` | 

### 3.2. Bia Mộ Dark Ages, Amulet Chắn Làn (`sheepforce` / `sheepforce_boosting` / `potionpool`) & Sự Kiện Wave

1. **Bia mộ chính thức (`700` HP)**: `gravestone_dark`, `gravestoneSunOnDestruction` (vỡ rơi `100` sun), `gravestonePlantfoodOnDestruction` (vỡ rơi `1` Plant Food), `gravestoneZombieTimeSpawner` (đẻ `dark` sau `10..12s`, lặp `5..7s`, tự hủy ở `90s`).

2. **Amulet chắn làn custom Solstice**:

   * `sheepforce` (`GridItemGravestone`, `2400` HP, `CanBeEatenByGravebuster = false`): đặt `HitRectOffsetX = -550, HitRectOffsetWidth = 1100` tạo hitbox rộng **`1164 px`** chắn toàn bộ đạn thẳng không xuyên thấu trên làn đó.

   * `sheepforce_boosting` (`2400` HP, `1164 px`): khi vỡ kích hoạt chuỗi `potionpool_plant` -> `potionpool_setup_container` -> `potionpool_setup` -> để lại vũng thuốc **`potionpool`** (`POPANIM_BACKGROUNDS_POTIONPOOL_PINK`, chặn trồng cây, liên tục làm mới `potiontoughness2` giảm `30%` sát thương mỗi `0.3s` cho zombie bước qua).

3. **`SpawnGravestonesWaveAction` (`vfunc_13 @ 0xd03278` -> `sub_1336828 @ 0x1336828`)**: bia mộ trồi dưới chân cây sẽ hất văng cả `PlantGroup` bay parabol `1.0s` (`apex = min(25 * dist + 75, 200)` px) sang ô trống gần nhất, hoặc **tiêu diệt luôn cây nếu bàn cờ đã kín chỗ**.

4. **`SpawnZombiesFromGridItemWaveAction` (`"Necromancy!"`, `vfunc_13 @ 0x5e14c4`)**: hiện `"Necromancy!"`, phát `"Play_UI_Necromancy"`, chờ `1.0s`, lấy mẫu ngẫu nhiên không hoàn lại `min(Zombies.size(), MatchingGridItems.size())` bia mộ còn sống để trồi quái.

5. **Cổng không gian (`zombieportal_dark*`)**: `600` HP (`POPANIM_EFFECTS_MODERN_PORTAL`, 11 biến thể).

## 4. Bảng Đối Chiếu Các Điểm Lệch Giữa Almanac / Trực Giác vs. Mã Máy `libPVZ2.so` & OBB Solstice 1.0.2

| Thực thể / Cơ chế | Mô tả trên Almanac hoặc Trực giác thông thường | Sự thật trong Mã máy `libPVZ2.so` & OBB Solstice 1.0.2 | 
| ----- | ----- | ----- | 
| **`dark_imp_dragon` vs Cây Nổ** | Tưởng chỉ đạn lửa mới bị miễn, còn bom nổ 1800 dmg như Cherry Bomb vẫn giết được | `CherryBomb`, `Jalapeno`, `Explode-O-Nut`, `Bombard-mint`, `Explode-o-Vine`, `Noctarine` đều bật cờ **`"fire"` (`0x200`)** (`Burns: true` gán `flags = 0xA10` tại `sub_1272260`) $\implies$ gây **`0` sát thương** lên Imp Dragon! Ngược lại **`Grapeshot`**, **`Bombegranate`**, **`Potato Mine` / `Primal Potato Mine` / `Teleportato Mine` / `Escape Root`** và **`Ultomato`** KHÔNG mang cờ `"fire"` nên giết chết thẳng Imp Dragon! | 
| **`dark_juggler` (Jester Solstice)** | Xoay 5s rồi xả viên đạn cắm xuống đất `velZ = -500` vô hại tuyệt đối | 1) Giữ `1` viên đạn, tiến lên ở 100% tốc độ và **xóa sạch mọi viên đạn thứ `2..N` với `0` sát thương**; 2) Chuyển sớm sang `spindown` (`0.5s`) từ mốc **`4.9s`** (nếu bị bắn trong `5.0s..5.4s` sẽ ngắt `spindown` xoay tiếp ngay); 3) Tại `5.0s`, lệnh **`fnmul @ 0xaf73d4`** đảo `LaunchVelocity.z = -500` thành **`+500 px/s` bay vọt thẳng đứng lên trời** — ngoài khoảng trống thì bay vọt mất, nhưng nếu Jester đang đứng chồng sát `HitRect` một cây thì viên đạn vọt lên vẫn quẹt trúng cây ngay dưới chân! | 
| **`dark_king` (Chu kỳ phong Hiệp sĩ)** | Almanac ghi phong tước `"every 10 seconds"` | `DelayBetweenKnightings = 2.5s` + clip `special` `4.0s` = chu kỳ thực tế **`6.5` giây**; `dark_armor3` mất mũ vẫn được phong lại. | 
| **`dark_wizard` (Cận chiến & Giải phép)** | Đụng cây đứng ăn; đóng băng không giải cừu | Đụng `PlantGroup` trong `AttackRect` sẽ **bỏ qua hồi chiêu, hóa cừu ngay thay vì ăn** (`0xafcef0`); đóng tảng băng **`condition 57 ("iceblocked")`** giải toàn bộ cừu ngay lập tức (`0xafd1a8`). | 
| **`dark_imp_dragon` (E.M.Peach)** | Rồng thời Trung Cổ không phải máy móc | Dùng C++ class `ZombieFutureImp` (`vfunc_69 @ 0xb413e8`) nên **bị E.M.Peach làm choáng**. | 
| **`beghouled_dark` & `night_camel`** | JSON của Werewolf rỗng `ConditionImmunities`; khiên Shadow 2.1M HP | Werewolf miễn cứng `shrinking` & `hypnotized` trong `ZombieCarnieMagician::vfunc_71 @ 0xbf7bd4`; Shadow mang khiên `passdamage` và `AttackRect = (99999,99999,0,0)` đi xuyên mọi cây không ăn. | 

## 5. Khối Tổng kết Chuẩn `GEMINI_WEB_PROMPT.md`

```
Mod chain used:
  - ZOMBIETYPES.json, ZOMBIEPROPERTIES.json, ARMORTYPES.json & ZOMBIEACTIONS.json: 24 HomeWorld="dark" zombie types + Werewolf Caesar dummy chain
  - PLANTPROPERTIES.json & POWERS.json: CherryBombDefault (Burns=true -> 0xA10), JalapenoDefault (Burns=true -> 0xA10), GrapeshotDefault (Burns omitted -> 0), BombegranateDefault (Burns=false -> 0), PotatoMineDamageLvl1, PrimalPotatoMineDamageLvl1, TeleportatoMineDamageLvl1, ExplodeONutDamageLvl1 (fire), ExplodeOVineDamageLvl1 (fire)
  - GRIDITEMTYPES.json, GRIDITEMPROPS.json, PROPERTYSHEETS.json & LEVELMODULES.json: gravestones, sheepforce, sheepforce_boosting -> potionpool, zombiepotion_speed/toughness, ZombiePotionModule, DarkStage, SpawnGravestonesWaveAction, SpawnZombiesFromGridItemWaveAction
Engine evidence (quoted):
  - sub_1272260 @ 0x1272260 (PlantAction::Burns at +0x1d sets damageFlags = 2576 = 0xA10 = ash_death | fire | bypass_shield; default +0x1d = 0 in sub_622b4c @ 0x622c5c) + Zombie::vfunc_35 @ 0xc43dc8 (bit 9 0x200 multiplies damage by FireDamageMultiplier = 0.0f on dark_imp_dragon -> Cherry Bomb deals 0 dmg, Grapeshot/Bombegranate/PotatoMine kill!)
  - ZombieDarkJuggler: vfunc_43 @ 0xaf76ec & 0xaf77b4 (deletes overflow projectiles via sub_8aeb28 returning 1 = 0 dmg), vfunc_71 @ 0xaf7498 & sub_af7508 @ 0xaf7508 (stun/freeze/butter wipes stored queue), vfunc_205 @ 0xaf67dc & vfunc_208 @ 0xaf6ae8 (< 0.1s remaining enters State 18 spindown at t=4.9s; bites at 100 EatDPS in State 16), vfunc_211 @ 0xaf6f44 (re-catching during 5.0s..5.4s spindown cancels spindown back to spin_walk/spin), sub_af7260 @ 0xaf73d4 (`fnmul s0, s9, s0` negates LaunchVelocity.z=-500 to velZ=+500 upward from z=-30; Projectile::vfunc_51 @ 0xca2dc8 projects `y - z` in 2D so open-space release flies harmlessly off top of screen, while point-blank overlap hits plant at Jester's feet)
  - ZombieConditionTracker (0x677fb8, floats 0.85f/0.70f/0.55f), ZombieDarkWizard (0xafcef0, 0xafd1a8), ZombieDarkKing (0xafa238, 0xafb010, 6.5s cycle), ZombieCarnieMagician (0xbf7bd4), ZombieZombossMech_Dark (0xb05f74, 0xb013b0, 0xb02d68), sub_1336828 (gravestone parabolic plant fling), SpawnZombiesFromGridItemWaveAction (0x5e14c4)
Edits: none (Stage 1 specification only — awaiting user "OK" before Stage 2 JS implementation)
UNVERIFIED (need the user / real game / another file): none
Files I still need to see: none

```