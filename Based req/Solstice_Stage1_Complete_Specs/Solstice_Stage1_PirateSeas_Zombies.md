# Đặc tả Stage 1 (Zero-Guess) — Toàn bộ Zombie, Thùng Thuốc Súng, Hải Âu Ném Bom, Ván Tàu, Bẫy Đại Bác & Sự kiện Pirate Seas (PvZ2 ECLISE Solstice 1.0.2)

Tài liệu này ghi lại đặc tả kỹ thuật Stage 1 hoàn chỉnh (chưa chỉnh sửa bất kỳ tệp JavaScript nào trong `sandbox/static/`) cho toàn bộ **83 định nghĩa `HomeWorld: "pirate"`** trong `ZOMBIETYPES.json` của **PvZ2 ECLISE Solstice 1.0.2** — bao gồm **48 định nghĩa thực thể cụ thể** (từ cướp biển cơ bản, Swashbuckler, Hải âu ném bom 2 giai đoạn `seagull` $\to$ `seagull_postrush`, Bồ nông `pelican`, Barrel Roller, gia đình thùng đội người custom Solstice `barrel_basic..cannon` / thùng rỗng `barrel_air` / `barrel_ambush` kèm cơ chế Caesar dummy khử bản sao trùng bằng 2 đạn dẫn đường `5,000,000` dmg, Imp Cannon & `death_cannon`, Pirate Captain & Vẹt `pirate_captain_parrot` / `parrotrousle_parrot`, Gargantuar, `hero_barrel*`, `beghouled_pirate*` và 5 biến thể Zombot Plank Walker `zombossmech_*pirate*`) cùng **35 bản mẫu `*_template` (`RTID(*@CurrentLevel)`)**, hệ thống **ván tàu `PirateStage` / `GridItemPlank`, vùng nước sâu `BoardRegionDeepWater`, cơ chế tự ngắm hất xuống nước & lỗi hất vọt qua rìa phải `776.0f` của Spring Bean (`sub_eb3138`), bẫy đạn đại bác `cannonball_trap` (`GridItemProjectileTrap`), `RaidingPartyZombieSpawner` và `PlankWaveAction`**, đối chiếu trực tiếp từ mã máy ARM64 `libPVZ2.so`, `libSnowie.so`, header PopAnim `30 fps` và OBB Solstice 1.0.2.

## 1. Bảng Tổng hợp Thông số Cốt lõi (48 Định nghĩa Zombie Thực thể Cụ thể `HomeWorld: "pirate"`)

*(Ghi chú: 35 mục còn lại trong tổng số 83 mục `HomeWorld: "pirate"` của `ZOMBIETYPES.json` là các bản mẫu `pirate*_template`, `swashbuckler_template`, `seagull_template`, `barrelroller_template`, `cannon_template`, `pirate_captain_template`, `pirate_gargantuar_template`, v.v. trỏ `Properties` sang `RTID(*@CurrentLevel)` dành cho màn chơi tùy biến).*

| TypeName | Engine Class | AnimRigClass | PopAnim (30 fps) | HP Thân | Giáp / Cơ chế Đặc thù | Speed | EatDPS | HitRect `(x,y,w,h)` | AttackRect `(x,y,w,h)` | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| `pirate` | `ZombieBasic` | `ZombieAnimRig_PirateBasic` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BASIC` | 190 | Không (`Cost=100`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `pirate_armor1` | `ZombieBasic` | `ZombieAnimRig_PirateBasic` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BASIC` | 190 | `ConeDefault`: 370 (`helm`, `droppable`, `Cost=200`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `pirate_armor2` | `ZombieBasic` | `ZombieAnimRig_PirateBasic` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BASIC` | 190 | `BucketDefault`: 1100 (**`metallic`**, `helm`, `droppable`, `Cost=400` — Magnet-shroom hút được!) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `pirate_armor4` (Cannonhead) | `ZombieBasic` | `ZombieAnimRig_PirateBasic` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BASIC` | 190 | `BrickDefault`: 2200 (**không `metallic`**, `helm`, `droppable`, `IsBasic=false`, `Cost=700`) | 0.18 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `pirate_flag` | `ZombieBasic` | `ZombieAnimRig_PirateFlag` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BASIC_FLAG` | 190 | Không (`FlagType=flag_normal`) | 0.22 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `pirate_flag_veteran` (Jolly Roger) | `ZombieBasic` | `ZombieAnimRig_PirateFlag` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BASIC_VET_FLAG` | 350 | Không (`FlagType=flag_veteran`, `Cost=200`) | 0.40 | 300 | `(10, 10, 32, 95)` | `(15, 0, 20, 95)` | 
| `pirate_imp` | `ZombieImp` | `ZombieAnimRig_Imp` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_IMP` | 190 | Không (`Cost=50`) | 0.22 | 100 | `(2, 4, 32, 50)` | `(0, 0, 10, 40)` | 
| `pirate_imp_barrel` | `ZombieImp` | `ZombieAnimRig_Imp` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_IMP` | 190 | Con sinh ra từ `pirate_barrel` (`CanSpawnPlantFood=false`) | 0.22 | 100 | `(2, 4, 32, 50)` | `(0, 0, 10, 40)` | 
| `swashbuckler` / `swashbuckler_endless` | `ZombieSwashbuckler` | `ZombieAnimRig_Swashbuckler` | `POPANIM_ZOMBIE_ZOMBIE_SWASHBUCKLER` | 190 | Đu dây `4.767s` đáp cố định **cột 4 (`x=488`)**, `FallIntoDrinkChance=0` | 0.18 | 100 | `(6, 10, 28, 95)` | `(10, 0, 10, 65)` | 
| `seagull` (Bomber GĐ 1 — Solstice 1.0.2) | `ZombieFutureJetpack` | `ZombieAnimRig_FutureJetpack` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_SEAGULL_BOMB` | 350 | Bay `IgnoreWaterLine`, thả bom **`1000` dmg** ở `fly_up` `f35`, hóa `seagull_postrush` đầy máu ở `f67` | 0.50 | 0 | `(0, 10, 15, 125)` | `(10, 0, 5, 100)` | 
| `seagull_postrush` / `seagull_endless` | `ZombiePirateSeagull` | `ZombieAnimRig_PirateSeagull` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_SEAGULL` | 350 | Bay ăn cây `100` DPS, **chết ngay khi dính bơ hoặc thu nhỏ** (`0xbd0aac`) | 0.36 | 100 | `(0, 10, 15, 125)` | `(10, 0, 5, 100)` | 
| `iz_seagull` | `ZombiePirateSeagull` | `ZombieAnimRig_PirateSeagull` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_SEAGULL` | 270 | Bản I, Zombie của Hải âu giai đoạn 2 | 0.36 | 100 | `(0, 10, 15, 125)` | `(10, 0, 5, 100)` | 
| `pelican` / `pelican_endless` | `ZombiePirateSeagull` | `ZombieAnimRig_PiratePelican` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_PELICAN` | 360 | Bay nhanh, **chết ngay khi dính bơ hoặc thu nhỏ**, `SpawnBirdOnDeath=false` | 0.54 | 100 | `(0, 10, 15, 125)` | `(10, 0, 5, 100)` | 
| `barrelroller` | `ZombiePirateBarrelPusher` | `ZombieAnimRig_PirateBarrelPusher` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BARREL_PUSHER` | 190 | Đẩy `pirate_barrel` ở `x - 39.0f`; buông thùng khi chết / thôi miên / thu nhỏ / bị hất tung (`0xbc45d0`) | 0.20 | 100 | `(8, 10, 36, 95)` | `(10, 0, 10, 55)` | 
| `pirate_barrel` | `ZombiePirateBarrel` | `ZombieAnimRig_PirateBarrel` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BARREL_PUSHER_BARREL` | 1100 | Đè cây `450` DPS, tự nổ `10.0s` khi mất người đẩy; tung 2 `pirate_imp_barrel` lùi `-80 px` (kể cả khi rơi xuống nước do `SkipHeadDropState=true`!) | 0.00 | 450 | `(-16, 10, 42, 65)` | `(5, 10, 50, 55)` | 
| `hero_barrelroller` + `hero_barrel` | `ZombiePirateBarrelPusher` / `Barrel` | `PirateBarrelPusher` / `PirateBarrel` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BARREL*` | 190 / 1100 | Thùng đè `4000` DPS, vỡ nảy 2 `hero_impfinity` lùi `-80 px`, thùng **không** có `ConditionImmunities` | 0.20 | 100 / 4000 | `(10,10,32,95)` / `(-5,10,64,55)` | `(15,0,20,95)` / `(5,10,54,55)` | 
| `barrel_basic` (Barrelhead) | `ZombieCarnieImpTwins` | `ZombieAnimRig_CarnieImpTwins` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BASIC_BARREL` | 1100 | `BarrelDefault` (700 `passdamage`), miễn 8 hiệu ứng; vỡ sinh **1** `pirate` **ngay tại làn cũ** (`x - 0.32 px`, **không nảy chuyển làn**!) | 0.18 | 0 | `(9, 10, 26, 105)` | `(5, 0, 10, 105)` | 
| `barrel_cone` / `bucket` / `cannon` | `ZombieCarnieImpTwins` | `ZombieAnimRig_CarnieImpTwins` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BASIC_BARREL` | 1100 | Vỡ sinh **1** `pirate_armor1` / `armor2` / `armor4` **ngay tại làn cũ**; **LỖI OBB thiếu `ConditionImmunities`**! | 0.18 | 0 | `(9, 10, 26, 105)` | `(5, 0, 10, 105)` | 
| `barrel_*_spawner` (x4) + `barrel_*_killer` (x4) | `ZombieGeneralCaesar` | `ZombieAnimRig_GeneralCaesar` | `PIRATE_BASIC` / `GENERAL_DUMMY` | 10,000,000 / 99,999,999 | `vfunc_206 = ret` giữ 2 spawner trùng làn; 2 đạn `5,000,000` dmg xóa 1 bản sao, còn 1 spawner đẻ 1 cướp biển sau `0.75s` | 2.00 | 0 | `(0, 190..205, 0, 1)` / `(0,0,0,0)` | `(99999, 99999, 0, 0)` | 
| `barrel_air` (Empty Barrel) | `ZombieHamsterBall` | `ZombieAnimRig_HamsterBall` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BARREL_EMPTY` | 1100 | `Behavior=1`: lăn nhanh nghiền nát **1** cây không gai đầu tiên rồi tự vỡ (`dummy` rỗng, không sinh quái) | 1.05 | 0 | `(-16, 10, 42, 62)` | `(5, 10, 50, 55)` | 
| `barrel_ambush` | `ZombieCarnieMagician` | `ZombieAnimRig_Tutorial` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BARREL_AMBUSH` | 1100 | Sinh tại `(-2, row)` để dẫm cò `cannonball_trap`, miễn 38 hiệu ứng, `CanTriggerZombieWin=false` | 0.50 | 0 | `(-16, 10, 42, 65)` | `(99999, 99999, 0, 0)` | 
| `cannon` (Imp Cannon) | `ZombiePirateCannon` | `ZombieAnimRig_PirateCannon` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_CANNON` | 1850 | Lăn `6.0s` tới `x∈[792, 798.4]`, bắn `5` `pirate_imp` tới `x=504` rồi nổ tung mưa `5` Imp (cột 2–5) | 0.18 | 0 | `(-20, 10, 62, 80)` | `(15, 0, 20, 80)` | 
| `death_cannon` | `ZombiePirateCannon` | `ZombieAnimRig_PirateCannon` | `POPANIM_ZOMBIE_ZOMBIE_DUMMY` | 99,999,999 | Pháo tàng hình bất tử (`InvincibleArmor`), bắn `pirate_imp` mỗi **`0.5s`** (`Ammo=99999`) | 0.18 | 0 | `(-20, 10, 62, 80)` | `(15, 0, 20, 80)` | 
| `pirate_captain` | `ZombiePirateCaptain` | `ZombieAnimRig_PirateCaptain` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN` | 420 | Thả Vẹt mỗi `7.0s` (lưu máu Vẹt bền vững ở `+0x44c`), thu nhỏ sẽ khóa vĩnh viễn Vẹt | 0.15 | 100 | `(0, 10, 36, 95)` | `(0, 0, 10, 65)` | 
| `pirate_captain_parrot` | `ZombiePirateParrot` | `ZombieAnimRig_PirateParrot` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN_PARROT` | 300 | Bâu `4.0s` nhấc bổng cây (`300 px/s`, nhấc được cả **`tallnut`**!), chết ngay khi dính bơ / Blover | 1.50 | 0 | `(0, 40, 30, 125)` | `(20, 25, 30, 10)` | 
| `parrotrousle_parrot` | `ZombieCarnieDove` | `ZombieAnimRig_CarnieDove` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN_PARROT` | 300 | Vẹt độc lập minigame `PARROTROUSLE` (loại trừ 40 cây, có loại trừ `tallnut`) | 1.50 | 0 | `(0, 40, 30, 125)` | `(20, 25, 30, 10)` | 
| `pirate_gargantuar` | `ZombieGargantuar` | `ZombieAnimRig_PirateGargantuar` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_GARGANTUAR` | 3600 | Đập cá mập, ném `pirate_imp` khi `<1800` HP & `x>450` tới cột 2 (`1.5s`, đỉnh `350 px`) | 0.18 | 0 (Smash) | `(-6, -25, 65, 145)` | `(-30, -25, 50, 145)` | 
| `beghouled_pirate` / `armor1` / `armor2` | `ZombieBasic` | `ZombieAnimRig_PirateBasic` | `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BASIC` | 200 | Không / `ConeDefault` (370) / `BucketDefault` (1100 `metallic`) | 0.18 | 100 | `(10, 10, 32, 95)` | `(15, 0, 20, 95)` | 
| `zombossmech_pirate` (+ `pirate2` / `modern` / `battlez` / `rift`) | `ZombieZombossMech_Pirate` | `ZombieAnimRig_ZombossMech_Pirate` | `POPANIM_ZOMBIE_ZOMBIE_ZOMBOSS_MECH_PIRATE` | 5500 / 10000 / 11000 | 3 giai đoạn (`26,500` HP ở `PIRATE25`, `17,000` HP ở `PIRATE35`), ủi 2 hàng, pháo mưa 6–10 Imp | 0.18 | 0 | `(38, 10, 115, 210)` | `GridExtents=(2, 2)` | 

## 2. Đặc tả Trạng thái, Động học & PopAnim Theo Chuẩn `GEMINI_WEB_PROMPT.md`

### 2.1. Cướp Biển Cơ Bản, Xô "Gỗ" Từ Tính, Đầu Đại Bác (`pirate_armor4`), Cờ & Imp (`pirate*`, `beghouled_pirate*`)

```
ZOMBIE pirate / pirate_armor1 / pirate_armor2 / pirate_armor4   class ZombieBasic   rig ZombieAnimRig_PirateBasic   PopAnim POPANIM_ZOMBIE_ZOMBIE_PIRATE_BASIC (30 fps)   [ZOMBIETYPES.json]
Numbers: HP=190, Speed=0.18 (SpeedVariance=0.05), EatDPS=100, ArtCenter=(100, 130), HitRect=(9, 10, 26, 95), AttackRect=(5, 0, 10, 65), WavePointCost=100/200/400/700   [ZOMBIEPROPERTIES.json ZombiePirate*]
Armors & Hai Điểm Lệch Trực Giác / Almanac Quan Trọng:
  - `pirate_armor1` (Conehead Pirate): `ConeDefault` (370 HP, flags=`["damageable", "droppable", "helm"]`, nứt `[0.67, 0.33]`).
  - `pirate_armor2` (Buckethead Pirate): Almanac mô tả đội **"wooden bucket"** (xô gỗ), nhưng trong OBB `ZombiePirateBucket` gắn cứng `RTID(BucketDefault@ArmorTypes)` (1100 HP, flags=`["metallic", "damageable", "droppable", "helm"]`, nứt `[0.67, 0.33]`) -> có cờ **`"metallic"`** nên **Magnet-shroom hút bay chiếc "xô gỗ" này** bình thường!
  - `pirate_armor4` (Cannonhead Zombie — Đầu Đại Bác): `IsBasicZombie = false`, dù ngoại hình đội khẩu pháo gang đen kịt trên đầu nhưng `ZombiePirateArmor4Default` gắn `RTID(BrickDefault@ArmorTypes)` (2200 HP + 190 thân = **`2390` HP thực**, Almanac làm tròn `2400`, flags=`["damageable", "droppable", "helm"]` — **KHÔNG có cờ `"metallic"`**) -> **Magnet-shroom KHÔNG THỂ hút mũ đầu đại bác**!

Clips (30 fps):
  - `idle`: frames 0-59 (60f, 2.000 s), loops
  - `walk`: frames 60-119 (60f, 2.000 s), loops, moves at Speed=0.18
  - `eat`: frames 120-242 (123f, 4.100 s), loops, EatDPS=100
  - `die`: frames 243-296 (54f, 1.800 s), plays once; `spawning`: frame 297 (1f, dùng cho `barrel_*_spawner`); `particles`: frame 298
  - Ash: `POPANIM_EFFECTS_ZOMBIE_ASH`; Electrocute: `POPANIM_EFFECTS_ZOMBIE_SHOCK`.
DIFFERENCES: Almanac gọi xô của `pirate_armor2` là xô gỗ nhưng code dùng `BucketDefault` (`"metallic"`).
UNKNOWN: none

```

```
ZOMBIE pirate_flag / pirate_flag_veteran / beghouled_pirate* / pirate_imp / pirate_imp_barrel   [ZOMBIETYPES.json]
  - `pirate_flag` (`ZombieAnimRig_PirateFlag`, `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BASIC_FLAG`): HP=190, Speed=0.22, EatDPS=100, HitRect=(9, 10, 26, 95), AttackRect=(5, 0, 10, 65). Clips: `idle` 0-59, `walk` 60-119, `eat` 120-242, `die` 243-295 (53f, 1.767 s), `particles` 296.
  - `pirate_flag_veteran` (Jolly Roger Zombie, `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BASIC_VET_FLAG`): HP=350, Speed=0.40, EatDPS=300, HitRect=(10, 10, 32, 95), AttackRect=(15, 0, 20, 95), WavePointCost=200. Clips: `0..296` đồng cấu trúc với `pirate_flag`.
  - `beghouled_pirate` / `beghouled_pirate_armor1` / `beghouled_pirate_armor2`: HP=200 (+ None / `ConeDefault` 370 / `BucketDefault` 1100), Speed=0.18, EatDPS=100, ArtCenter=(90, 125), HitRect=(10, 10, 32, 95), AttackRect=(15, 0, 20, 95).
  - `pirate_imp` & `pirate_imp_barrel` (`ZombieImp`, `ZombieAnimRig_Imp`, `POPANIM_ZOMBIE_ZOMBIE_PIRATE_IMP`): HP=190, Speed=0.22, EatDPS=100, ArtCenter=(90, 125), HitRect=(2, 4, 32, 50), AttackRect=(0, 0, 10, 40) (`pirate_imp_barrel` đặt `CanSpawnPlantFood = false`). Clips (30 fps): `idle` 0-48 (49f, 1.633 s), `walk` 49-98 (50f, 1.667 s), `eat` 99-137 (39f, 1.300 s), `die` 138-181 (44f, 1.467 s), `particles` 182, `thrown` 183-230 (48f, 1.600 s; f0 `Play_Zomb_Pirate_Imp_Impact`), `flying` 231-235 (5f, 0.167 s).
DIFFERENCES / UNKNOWN: none

```

### 2.2. Swashbuckler Zombie (`swashbuckler`, `swashbuckler_endless`) & `RaidingPartyZombieSpawner`

```
ZOMBIE swashbuckler / swashbuckler_endless   class ZombieSwashbuckler   rig ZombieAnimRig_Swashbuckler   PopAnim POPANIM_ZOMBIE_ZOMBIE_SWASHBUCKLER (30 fps)   [ZOMBIETYPES.json]
Numbers: HP=190, Speed=0.18 (Variance=0.05), EatDPS=100, CanSpawnPlantFood=false, **`FallIntoDrinkChance = 0`**, **`MinLandingColumn = 4`**, **`MaxLandingColumn = 4`**, ArtCenter=(100, 130), HitRect=(6, 10, 28, 95), AttackRect=(10, 0, 10, 65), WavePointCost=125 (`swashbuckler_endless` giữ nguyên chỉ số trừ mở lại `CanSpawnPlantFood` mặc định)   [ZOMBIEPROPERTIES.json ZombieSwashbucklerDefault]

STATE 16 `ZS_SB_Intro` -> STATE 17 `ZS_SB_SwingSucceed` (Chuỗi đu dây `4.767` giây — `ZombieSwashbuckler.cpp`)
  1. **Chọn cột đáp & chứng minh nhánh trượt dây `ZS_SB_SwingFail` bị tắt hoàn toàn (`vfunc_49 @ 0xbd2300`)**:
     - Khi sinh ra (được phép spawn trên cả hàng không có ván nhờ `PirateStage::vfunc_24 @ 0x11ddce0`), `vfunc_49` lấy `col = RandRange(MinLandingColumn=4, MaxLandingColumn=4) = 4` -> luôn nhắm đáp xuống chính xác **cột 4** (cột thứ 5 từ trái sang — mép phải boong tàu chính tại **`x = 4 * 64 + 232 = 488.0f`**, **`y = row * 76 + 222.0f`**).
     - Kiểm tra `PirateStage::HasPlank(row)`: nếu hàng không có ván, code quay số `rng < FallIntoDrinkChance` (`+0x230 = 0.0f`). Do `rng >= 0.0f` luôn đúng nên phép so sánh `< 0.0f` **luôn trả về `false`**: State 18 `ZS_SB_SwingFail` (clip `swing failure` frames 472-535 trượt dây rơi tõm xuống biển) là **dead code không bao giờ xảy ra trong Solstice**!
  2. **Tiến trình hoạt ảnh đu dây (`vfunc_204 @ 0xbd26e0` -> `vfunc_207 @ 0xbd2a54`)**:
     - **State 16 `ZS_SB_Intro`**: bật `flying = 1`, cờ đang đu dây `this->u8_449 = 1`, phát `"Play_Swashbucklers_Swing"`, chơi `swing back` frames 395-471 (77f, **2.567 s**, plays once — lướt từ trên cao sang trái rồi lùi lấy đà).
     - **State 17 `ZS_SB_SwingSucceed`**: chơi `swing success` frames 329-394 (66f, **2.200 s**, plays once; f48 bật `ground_swatch` tiếp sàn). Tổng thời gian trên dây = **`2.567 + 2.200 = 4.767` giây**. Kết thúc clip (`vfunc_209 @ 0xbd2c80`): hạ `flying = 0`, `u8_449 = 0`, đặt chân tại `x = 488.0f` và vào `STATE walk`.
  3. **Quy tắc vật lý, miễn nhiễm tạm thời & danh sách 8 cây bị cấm nhắm bắn khi đang đu dây (`this->u8_449 == 1`)**:
     - `HitRect` dịch động theo tọa độ xương PopAnim trên dây (`vfunc_20 @ 0xbd3b74`), không ăn cây khi đang đu (`vfunc_108 @ 0xbd3b60` trả về `0`).
     - Vì `flying == 1` (`!IsGrounded`), **Blover (`sub_e4816c`) thổi bay giết chết ngay lập tức** mọi Swashbuckler đang trong `4.767s` đu dây!
     - **`vfunc_71 @ 0xbd3e6c` (Lọc hiệu ứng khống chế trên không)**:
       * Gỡ bỏ ngay lập tức các `condition 2` (`"freeze"`), `condition 3` (`"butter"`), `condition 57` (`"iceblocked"` — mã máy kiểm tra lệch chỉ số / chặn đóng băng đứng hình giữa không trung; làm chậm `"chill"` vẫn giữ nguyên!).
       * Nếu dính `condition 43` (`"shrinking"`) hoặc `44` (`"shrunken"`): gỡ tạm thời trong lúc đang cầm dây đu và bật cờ chờ **`this->u8_44b = 1`**; ngay khoảnh khắc vừa chạm sàn kết thúc đu dây (`0xbd2ce0`), engine tự kích hoạt lại hiệu ứng thu nhỏ!
     - **`vfunc_93 @ 0xbd35ac` (8 cây bị cấm khóa mục tiêu vào Swashbuckler đang đu dây)**: trả về `0` đối với `"squash"`, `"toadstool"`, `"homingthistle"`, `"caulipower"`, `"electricpeashooter"`, `"torchwood"`, `"tigergrass"` và `"blockoli"`.

Clips dưới đất (30 fps): `idle` 0-61 (62f, 2.067 s), `walk` 62-150 (89f, 2.967 s), `eat` 151-273 (123f, 4.100 s), `die` 274-327 (54f, 1.800 s), `particles` 328.
Sự kiện `RaidingPartyZombieSpawner` (`RaidingPartyZombieSpawner.cpp`): hiện thông báo đỏ `"Swashbuckler Ambush!"`, xáo trộn ngẫu nhiên các làn và thả `"swashbuckler"` thành từng đợt `GroupSize` (ví dụ `5` con/đợt) mỗi `TimeBetweenGroups` giây cho tới đủ `SwashbucklerCount`.
DIFFERENCES / UNKNOWN: none

```

### 2.3. Hải Âu Ném Bom 2 Giai Đoạn Của Solstice 1.0.2 (`seagull` $\to$ `seagull_postrush`, `seagull_endless`, `iz_seagull`) & Bồ Nông (`pelican`, `pelican_endless`)

```
ZOMBIE seagull (Bomber Seagull — Giai đoạn 1 Cầm Bom)   class ZombieFutureJetpack   rig ZombieAnimRig_FutureJetpack   PopAnim POPANIM_ZOMBIE_ZOMBIE_PIRATE_SEAGULL_BOMB (30 fps)   [ZOMBIETYPES.json seagull]
Numbers: HP=350, **`Speed = 0.50`** (Variance=0.05), **`EatDPS = 0`**, IsSpawnedFlying=true, IgnoreWaterLine=true, ArtCenter=(100, 128), HitRect=(0, 10, 15, 125), AttackRect=(10, 0, 5, 100), WavePointCost=450, **`ConditionImmunities = []` (RỖNG!)**   [ZOMBIEPROPERTIES.json ZombiePirateSeagullRush]

CƠ CHẾ C++ (`libPVZ2.so` + `libSnowie.so`) & ĐIỂM LỆCH ALMANAC CỰC LỚN:
  1. **Bay vượt địa hình thấp (`ZombieFutureJetpack::vfunc_103 @ 0xb43ea4`)**:
     - Bỏ qua mặt nước không ván (`IgnoreWaterLine = true`) và bay xuyên qua mọi cây thấp có `plantHeight <= 1` (Spikeweed, Spikerock, Potato Mine, Primal Potato Mine, Iceberg Lettuce...).
     - Vì `IsSpawnedFlying = true`, **Blover thổi bay giết chết ngay lập tức** ở cả giai đoạn 1 lẫn giai đoạn 2.
  2. **Chuỗi bay vọt cắt bom `1000` sát thương & biến hình hồi đầy 100% máu (`State 17 ZS_JP_JumpingOverEntity`, `vfunc_124 @ 0xb442d0` -> `vfunc_207 @ 0xb44698`)**:
     - Ngay khi `AttackRect` chạm cây đầu tiên có `plantHeight > 1`, vì `EatDPS = 0` và dùng class `ZombieFutureJetpack`, Hải âu **KHÔNG cắn cây** (nên an toàn tuyệt đối trước Chili Bean, Hypno-shroom, Sun Bean, Chomper!) mà chuyển thẳng vào State 17 chơi clip **`"fly_up"`** frames 189-257 (69f, **2.300 s**, vừa bay vọt qua đầu cây vừa tiếp tục tiến về bên trái `vfunc_208 @ 0xb449c8`; clip `eat` 120-188 chỉ là dự phòng chứa lệnh `play_anim Type:fly_up` tại `f0..1`).
     - **Hai lệnh frame `libSnowie.so` nhúng trực tiếp trong `"fly_up"` (`POPANIM_ZOMBIE_ZOMBIE_PIRATE_SEAGULL_BOMB.head.json`)**:
       * **Tại `f35` (`1.167 s`, global frame `224`)**: gọi `PlaySample(Play_Sol_Explosion)` và **`spawn_projectile Type:SeagullRushProjectile`** (`libSnowie.so @ 0xaefa0`)! Quả bom `SeagullRushProjectile` có **`BaseDamage = 1000`**, `DamageFlags = ["shooter"]`, `CollisionFlags = ["plants", "ground"]`, `CollisionRect = (-15, -15, 30, 30)`, lao chéo xuống góc $45^\circ$ về phía trước với vận tốc **`InitialVelocity = (-500, 0, -500)` px/s** (`POPANIM_EFFECTS_T_DANDELION_PROJECTILE` -> nổ `dandelion_explosion3`), thổi bay tức khắc mọi cây 300 HP ngay bên dưới mà không cần cắn!
       * **Tại `f67` (`2.233 s`, global frame `256`)**: gọi **`transform TransformArgs[Zombie, seagull_postrush], Include[seagull]`** (`libSnowie.so @ 0x42290`)!
       * **Hệ quả C++ sống còn trong `sub_42290 @ 0x42290`**: vì `TransformArgs` chỉ truyền `[Zombie, seagull_postrush]` mà **KHÔNG truyền cờ `"KeepHP"` hay `"KeepConditions"`**, hàm `sub_42290` sinh mới hoàn toàn một thực thể **`seagull_postrush` nguyên vẹn `350 / 350` HP** tại đúng tọa độ `(x, y)` hiện tại rồi xóa sổ `seagull`! Mọi sát thương rỉa máu dưới 350 HP và mọi hiệu ứng làm chậm / độc / bơ dính ở Giai đoạn 1 đều bị **reset sạch về 0 (hồi đầy 100% máu)** khi chuyển sang Giai đoạn 2!
  3. **Bóc trần mô tả sai của Almanac về Bơ (`"immune to butter until bomb is deployed"`)**:
     - Almanac Solstice ghi Hải âu cầm bom *"miễn nhiễm bơ cho tới khi thả bom"*.
     - **Sự thật trong mã máy**: `ZombiePirateSeagullRush` để trống `ConditionImmunities` và dùng class `ZombieFutureJetpack` (kế thừa hàm gốc `Zombie::vfunc_71`), nên đạn bơ của **Kernel-pult / Buttercup / Headbutter VẪN GÂY `40` SÁT THƯƠNG VÀ KHÓA CHOÁNG DÍNH BƠ (`4s..8s`, PF `15s`) LÊN `seagull` GIAI ĐOẠN 1 BÌNH THƯỜNG**! Nó chỉ chưa bị **chết tức khắc bởi bơ** (và chưa bị **chết tức khắc bởi thu nhỏ**) do chưa biến thành class `ZombiePirateSeagull`! *(Trong `PROJECTILETYPES.json` còn lưu nguyên ghi chú dev bị bỏ dở tại đạn `ButterCondition`: `"Unused Code for Kernel transforming Seagull so it dies to butter... -Emi"`).*

Clips Giai đoạn 1 (30 fps): `idle` 0-59 (60f, 2.000 s), `walk` 60-119 (60f, 2.000 s), `eat` 120-188 (`f0..1 play_anim Type:fly_up`), `fly_up` 189-257 (69f, 2.300 s; `f35` thả bom `1000` dmg, `f67` biến thành `seagull_postrush`), `die` 258-317 (60f, 2.000 s; f13 `hit_ground`, f36 `bird_hit_ground`), `particles` 318.

```

```
ZOMBIE seagull_postrush / seagull_endless / iz_seagull / pelican / pelican_endless   class ZombiePirateSeagull   [ZOMBIETYPES.json]
Numbers:
  - `seagull_postrush` & `seagull_endless` (`ZombiePirateSeagullDefault` / `Endless`): HP=350, Speed=0.36 (Variance=0.05), EatDPS=100, SpawnBirdOnDeath=true, IsSpawnedFlying=true, IgnoreWaterLine=true, HitRect=(0, 10, 15, 125), AttackRect=(10, 0, 5, 100), Cost=250. (`iz_seagull`: HP=270).
  - `pelican` & `pelican_endless` (`ZombiePiratePelicanDefault`): HP=360, **`Speed = 0.54`** (gấp 1.5x Hải âu GĐ 2, không có `SpeedVariance`!), EatDPS=100, **`SpawnBirdOnDeath = false`**, IsSpawnedFlying=true, IgnoreWaterLine=true, HitRect=(0, 10, 15, 125), AttackRect=(10, 0, 5, 100), Cost=350.

CƠ CHẾ C++ TRONG `ZombiePirateSeagull.cpp`:
  - `vfunc_103 @ 0xbd005c`: bay qua mọi cây thấp có `plantHeight <= 1`, đứng lại cắn cây có `plantHeight > 1` ở `EatDPS = 100`.
  - **Tử huyệt kép Bơ & Thu Nhỏ (`ZombiePirateSeagull::vfunc_71 @ 0xbd0aac`)**:
    * Khi nhận **`condition 3` (`"butter"`)** $\implies$ gọi thẳng `sub_c3e730(this, 0)` **GIẾT CHẾT NGAY LẬP TỨC** (dù còn đầy 350/360 HP)!
    * Khi nhận **`condition 43` (`"shrinking"`) hoặc `condition 44` (`"shrunken"`)** (Shrinking Violet / Enforce-mint) $\implies$ `vfunc_71 @ 0xbd0aac` **CŨNG GỌI `sub_c3e730(this, 0)` GIẾT CHẾT RƠI TỨC KHẮC** (con chim bị thu nhỏ không đỡ nổi thân xác zombie — cơ chế ẩn không ghi trên Almanac)!
  - Clips `seagull_postrush` (`POPANIM_ZOMBIE_ZOMBIE_PIRATE_SEAGULL`, 30 fps): `idle` 0-59, `walk` 60-119, `eat` 120-179, `die` 180-239 (60f, 2.000 s; f13 `hit_ground`, f36 `bird_hit_ground` + `Play_Seagull_DeathSquawk_VO`), `particles` 240.
  - Clips `pelican` (`POPANIM_ZOMBIE_ZOMBIE_PIRATE_PELICAN`, 30 fps): `idle` 0-59, `walk` 60-79 (20f, 0.667 s), `eat` 80-139, `die` 140-199 (60f, 2.000 s; f13 `hit_ground`, f35 `Play_Pelican_DeathSquawk_VO`, f36 `bird_hit_ground`), `particles` 200.
  - Ash: `POPANIM_EFFECTS_ZOMBIE_SEAGULL_ASH` (0-163, 164f, 5.467 s); Shock: `POPANIM_EFFECTS_ZOMBIE_SEAGULL_SHOCK` (0-38, 39f, 1.300 s).
DIFFERENCES: Almanac GĐ 1 ghi miễn bơ (thực tế vẫn bị choáng bơ + biến hình hồi đầy 350 HP); GĐ 2 & Pelican chết ngay cả khi bị thu nhỏ.
UNKNOWN: none

```

### 2.4. Barrel Roller (`barrelroller` + `pirate_barrel`, `hero_barrel*`), Gia Đình Thùng Đội Người (`barrel_basic..cannon`, `barrel_air`, `barrel_ambush`) & Vật Lý Nảy Quái / Tương Tác Mép Phải Khi Hất Hoặc Vỡ Thùng

```
ZOMBIE barrelroller + pirate_barrel (và hero_barrelroller + hero_barrel, bowling_barrel, bighead_barrel)   class ZombiePirateBarrelPusher + ZombiePirateBarrel   [ZOMBIETYPES.json]
Numbers:
  1. Người đẩy `barrelroller` (`ZombiePirateBarrelPusherDefault`): HP=190, Speed=0.20 (Variance=0.05), BarrelType=`"pirate_barrel"`, EatDPS=100, HitRect=(8, 10, 36, 95), AttackRect=(10, 0, 10, 55), WavePointCost=500.
  2. Thùng lăn `pirate_barrel` (`ZombiePirateBarrelDefault`): HP=1100, **`EatDPS = 450`**, **`BurstDelay = 10.0` s**, **`SkipHeadDropState = true`**, CanBePlantTossedWeak/Strong=`true`, ImpType=`"pirate_imp_barrel"`, CanSpawnPlantFood=false, ConditionImmunities=`["stun", "butter"]`, TargetByIncludelist có `"springbean"`, `"chardguard"`, `"custom_chardguard"`, HitRect=(-16, 10, 42, 65), AttackRect=(5, 10, 50, 55), WavePointCost=400.
  3. Bản Hero (`hero_barrelroller` + `hero_barrel`): thùng 1100 HP nhưng **`EatDPS = 4000`**, vỡ sinh 2 `"hero_impfinity"`, `HitRect=(-5, 10, 64, 55)`, `AttackRect=(5, 10, 54, 55)`, và **`hero_barrel` bỏ sót `ConditionImmunities`** nên thùng bị choáng / dính bơ được!

CƠ CHẾ C++ ĐẶC THÙ, HẤT THÙNG VỀ BÊN PHẢI & QUỸ ĐẠO NẢY 3 CHIỀU (`ZombiePirateBarrelPusher.cpp`, `ZombiePirateBarrel.cpp`, `ZombieImp.cpp`, `PlantSpringbean.cpp`, `PlantChardGuard.cpp` & `ZombieTosserSubSystem.cpp`):
  1. **Khóa tọa độ đẩy thùng & truyền băng giá từ thùng sang người đẩy**:
     - Khi sinh ra ở State 16 `ZS_BP_PushingBarrel` (`pusher.x ∈ [820.0, 859.0]` trên boong tàu địch bên phải mép `776.0f`), `barrelroller` sinh `pirate_barrel` và mỗi frame `sub_bc4dc0 @ 0xbc4dc0` ép cứng vị trí thùng theo vector hằng `.data` `g_data_0x257e3d8 = (-39.0f, 0.0f, 0.0f)` -> tâm thùng luôn nằm trước người đẩy **`39.0` px** (`barrel.x = pusher.x - 39.0f`).
     - Trong `ZombiePirateBarrel::vfunc_71 @ 0xbc2250`: nếu thùng trúng hiệu ứng thuộc mặt nạ `0x900000003` (bit `0 "chill"`, bit `1 "freeze"`, bit `32 "sapped"`, bit `35 "stalled"`), thùng **tự chuyển tiếp hiệu ứng làm chậm / đóng băng đó sang người đẩy `barrelroller`**!
  2. **Sát thương đè cây `450` DPS (KHÔNG phải đè chết tức khắc!) & 5 cây gai chọc nổ thùng (`sub_bc260c @ 0xbc260c`)**:
     - Mỗi frame khi đang lăn (`u8_448 = 1`), thùng quét `AttackRect`:
       * Nếu chạm 1 trong 5 cây gai **`spikeweed`**, **`spikerock`**, **`cactus`**, **`bramblebush`**, **`iceweed`** $\implies$ thùng **nổ vỡ ngay lập tức** (`sub_c3e730(this, 0)`) mà không gây sát thương lên cây gai!
       * Với các cây khác (trừ cây miễn nghiền / bay): thùng phát âm `"Zomb_Premium_Hamsterball_Squish"` và trừ máu liên tục ở tốc độ **`EatDPS = 450` máu/giây** (`450 * dt`, KHÔNG phải one-shot — cây 300 HP bẹp trong `0.67s`, nhưng Wall-nut `4000` HP chịu được tới **`8.89` giây**!).
  3. **4 Con đường buông thùng kích hoạt hẹn giờ tự nổ `10.0s` (`vfunc_71 @ 0xbc5904`, `vfunc_7 @ 0xbc452c -> sub_bc45d0` & `sub_bc5100 @ 0xbc5100`)**:
     - Liên kết `barrel <-> pusher` bị tháo ngay lập tức qua `sub_bc5100` (đặt `u8_448 = 0` ngừng lăn/đè cây, gán đồng hồ tự nổ `this->f32_458 = curTime + BurstDelay (10.0s)`, người đẩy chuyển sang bộ clip tay không `walk2/idle2/eat2/die2`) khi xảy ra **1 trong 4 sự kiện**:
       1) Người đẩy `barrelroller` bị giết sớm (`vfunc_185 @ 0xbc50fc`).
       2) Người đẩy dính mặt nạ `0x180000800000` = **`condition 23 ("hypnotized")`**, **`condition 43 ("shrinking")`**, **`condition 44 ("shrunken")`** (`vfunc_71 @ 0xbc5904`).
       3) Người đẩy rút lui (`vfunc_129 @ 0xbc5bd4`).
       4) **Bất kỳ `pirate_barrel` HOẶC `barrelroller` nào bị hất tung lên không trung (`ZombieTosserSubSystem::sub_69f8b4 @ 0x69fc08` phát sự kiện `g_data_0x69e61c`)**: ngay từ `ZombiePirateBarrelPusher::vfunc_7 @ 0xbc452c`, người đẩy đăng ký callback **`sub_bc45d0 @ 0xbc45d0`** kiểm tra `if (pusher == tossedZombie || pusher->linkedBarrel == tossedZombie) sub_bc5100(pusher);` $\implies$ khi **Spring Bean, Chard Guard hoặc Power Toss** hất bật quả thùng về bên phải, thùng **tự động tách khỏi tay người đẩy ngay trên không** (không bị `sub_bc4dc0` kéo giật ngược lại!). *(Ngược lại, **Hurrikale** `sub_eeac20 -> sub_c56f40 @ 0xc56f40` chỉ dịch trượt ngang bằng `vfunc_13` về mốc `776.0f` mà không phát `0x69e61c`, nên Hurrikale thổi trượt cả người đẩy lẫn thùng lùi về sát mép phải `pusher.x = 776.0f, barrel.x = 737.0f` mà vẫn giữ liên kết đẩy!).*
  4. **Hất `pirate_barrel` VỀ BÊN PHẢI BẢN ĐỒ: Khi nào "Nảy ra ngoài bản đồ bên phải (`x >= 776.0f`)" vs. "Nảy xuống biển (`[520.0, 776.0)`)" & Hiện tượng Thùng Rơi Xuống Nước Vẫn Vỡ Tung 2 Imp!**:
     - Trên Pirate Seas (`sub_11dd8d8 @ 0x11dd8d8` + `sub_aad2c0 @ 0xaad2c0`), mọi hộp `BoardRegionDeepWater` (cả làn không ván `row = 0..4` lẫn 2 dải nước ngoài biên trên `row = -2..-1` và biên dưới `row = 5..6`) **chỉ tồn tại trong `x ∈ [520.0, 776.0)` (cột `5..8`)** và **CHẤM DỨT TẠI `x = 776.0f`** (từ `x >= 776.0f` sang phải là vùng boong tàu cướp biển không có nước!).
     - **Chard Guard (`sub_e764ac @ 0xe764ac`)**: gọi `sub_6a0ba4 @ 0x6a0ba4` **kẹp cứng `targetX = min(barrel.x + 200 (hoặc PF 600), 776.0f)`** trên cùng làn $\implies$ thùng tách người đẩy, nảy lùi về dừng đúng tại vạch biên phải `x = 776.0f` (không vượt `776.0f`, không rơi xuống nước), nằm đếm ngược `10.0s`.
     - **Spring Bean (`KnockbackOffset = 220.0f`, `KnockbackTime = 1.0s`, `KnockbackHeight = 260.0f`, `sub_eb3138 @ 0xeb3138`) — KHÔNG gọi `sub_6a0ba4` kẹp biên phải `776.0f`**, tạo ra **3 kịch bản bên phải**:
       * **Kịch bản A — NẢY VỌT QUA MẶT NƯỚC RA NGOÀI BẢN ĐỒ BÊN PHẢI (Lỗi cộng dư `+110.0 px` ở Cột `7` và Cột `8`, `0xeb32f8..0xeb3318`!)**:
         Khi thùng ở **cột `7` (`x ∈ [648, 712)`)** hoặc **cột `8` (`x ∈ [712, 776)`)** và ô kế trên/dưới cùng cột `(zCol + 0, zRow ± 1)` có `BoardRegionDeepWater` (làn kế không ván, hoặc thùng ở `row = 0` dò ra `row = -1` ngoài biên trên, hoặc ở `row = 4` dò ra `row = 5` ngoài biên dưới):
         1) `sub_aad8f8` dò tâm ô `zCol * 64 + 232` (`680.0f` ở cột 7, `744.0f` ở cột 8 — đều `< 776.0f`) nên báo **CÓ NƯỚC**!
         2) Nhưng ngay tại `0xeb32fc..0xeb3318`, vì `dx == 0` và `targetCol < 9` (`7 < 9`, `8 < 9`), code cộng thêm **`+ 0.5f * KnockbackOffset = +110.0f`** làm tọa độ đáp vọt lên **`targetX = 790.0f` (cột 7)** hoặc **`targetX = 854.0f` (cột 8)** — **VƯỢT QUÁ MÉP PHẢI VÙNG NƯỚC `776.0f`!**
         $\implies$ Quả thùng **bay vọt qua cả mặt biển đáp ra ngoài bản đồ bên phải (`x = 790..854 >= 776.0f`)** — kể cả khi bị hất ra **ngoài biên trên `row = -1` (`y = 146`) hoặc ngoài biên dưới `row = 5` (`y = 602`)** — nên **KHÔNG CHẾT ĐUỐI** mà nằm sống nguyên ngoài bản đồ suốt `10.0s` rồi mới tự nổ!
       * **Kịch bản B — NẢY THẲNG NGANG RA NGOÀI BIÊN PHẢI SÂN ĐẤU (`barrel.x + 220.0f >= 776.0f`)**:
         Khi cả 4 ô dò nước quanh thùng đều có ván (ví dụ thùng ở làn giữa của 3 làn có ván, hoặc ở `zCol = 8` giữa 2 làn có ván), Spring Bean hất thẳng ngang tới **`targetX = barrel.x + 220.0f`**. Chỉ cần `barrel.x >= 556.0f` (từ nửa phải cột 5 trở sang phải), thùng **nảy văng ngược ra ngoài biên phải bàn cờ (`776..996 px`, lên hẳn boong tàu cướp biển bên phải; vì `i32_174 == 0` không phải zombie rút lui/thôi miên nên vượt `1000 px` cũng không bị `vfunc_180` xóa!)**, nằm ngoài biên phải đếm ngược `10.0s`!
       * **Kịch bản C — NẢY XUỐNG BIỂN Ở CỘT `4..6` (`targetX ∈ {552.0, 662.0, 726.0} < 776.0f`) & BÍ MẬT `SkipHeadDropState = true` KHI THÙNG CHẾT ĐUỐI (`sub_c3e460 -> vfunc_36 @ 0xc46b90 -> sub_c450bc @ 0xc45668`)**:
         Khi Spring Bean hất thùng ở cột `4` (`targetX = 552`), cột `5` (`targetX = 662`), hoặc cột `6` (`targetX = 726`) rơi trúng `BoardRegionDeepWater`:
         - Zombie thường có `SkipHeadDropState = false` (`vfunc_82 @ 0xc490ac == 1`), nên khi chạm nước `vfunc_36 @ 0xc46b90` gây sát thương bằng máu hiện tại với `damageFlags = 0x1` chỉ đẩy chúng vào `State 10/11` (rụng đầu, chưa gọi `vfunc_185`), rồi frame sau `sub_c3e460` (`0xc3e530..0xc3e504`) gọi thẳng `sub_8aeb28` xóa xác luôn mà không sinh gì cả.
         - **Riêng `pirate_barrel` có `SkipHeadDropState = true` (`vfunc_82 @ 0xc490ac == 0`)!** Ngay trong frame đầu tiên chạm mặt nước, `sub_c450bc` nhảy thẳng tới **`sub_c48338` $\to$ gọi ngay `ZombiePirateBarrel::vfunc_185 @ 0xbc2e4c`** với gói sát thương chết đuối `damageFlags = 0x1` (**KHÔNG có bit `0x0100 "no_death_spawns"` và KHÔNG có bit `0x2000 "mower"`**)!
         - **Hệ quả**: Quả thùng rơi xuống biển bắn tung cột nước **ĐỒNG THỜI VỠ TUNG PHÓNG ĐỦ 2 CON `pirate_imp_barrel` TỪ DƯỚI MẶT NƯỚC LÊN KHÔNG TRUNG** (`targetX = barrel.x - 80.0f`):
           * Nếu thùng vừa bị hất xuống vùng nước **ngoài biên trên `row = -1` hoặc ngoài biên dưới `row = 5`**, phép kẹp hàng trong `vfunc_185` tính ra `targetRow1 = targetRow2 = 0` (khi `r = -1`) hoặc `targetRow1 = targetRow2 = 4` (khi `r = 5`) $\implies$ **CẢ 2 CON IMP CÙNG NẢY NGƯỢC TỪ BIỂN NGOÀI BẢN ĐỒ QUAY TRỞ LẠI ĐÁP LÊN HÀNG `0` HOẶC HÀNG `4` SỐNG SÓT CẢ ĐÔI**!
           * Nếu thùng bị hất sang làn nước trống `row ± 1` bên trong sân, 1 trong 2 con Imp sẽ **nảy ngược trở lại chính làn cầu ván vừa hất thùng đi** (và nếu `barrel.x = 552` do hất từ cột 4 sang thì `targetX = 472 < 520` làm **cả 2 Imp đáp thẳng lên boong tàu chính cột 4 sống sót 100%**!).
  5. **Vật lý nảy 2 `pirate_imp_barrel` khi vỡ thùng — Kẹp biên dọc `0..4`, lùi ngang `-80.0 px` (`1.25` ô), ranh giới vỡ ở BÊN PHẢI bản đồ (`x >= 776` vs `x >= 856`), cầu ván (`x = 600`) & mép trái (`vfunc_185 @ 0xbc2e4c` -> `sub_bc3088 @ 0xbc3088` -> `ZombieImp::vfunc_206 @ 0xb564c8`)**:
     - Khi thùng vỡ, phát `"Play_BarrelBreak"`. Nếu `(*(uint8_t*)(dmg + 0x11) & 0x21) == 0` (tức **`(damageFlags & 0x2100) == 0`**, không mang cờ `0x2000 "mower"` hay `0x0100 "no_death_spawns"`):
       * **Trục dọc Y — Luôn kẹp cứng điểm đáp của 2 Imp về trong `[0, 4]`**:
         `r = floorf((barrel.y - 160.0f) / 76.0f)`.
         - Imp thứ 1 bay tới **`targetRow1 = (r >= 1) ? (r - 1) : 0`** (`targetY1 = targetRow1 * 76 + 222`).
         - Imp thứ 2 bay tới **`targetRow2 = (r < 4) ? (r + 1) : 4`** (`targetY2 = targetRow2 * 76 + 222`).
         - Do đó 2 Imp sinh ra **không bao giờ bay văng ra ngoài biên trên `row = -1` hay biên dưới `row = 5`** (kể cả khi bản thân chiếc thùng bị hất ra `r = -1` hoặc `r = 5` rồi mới nổ, cả 2 Imp đều nảy gom ngược về `row = 0` hoặc `row = 4`!).
       * **Trục ngang X & Độ cao Z — Cú nhảy vọt kép `-80.0f` (`1.25` ô) từ phải sang trái (`0xbc31a4..0xbc3248`)**:
         - Hằng tĩnh `.bss:0x2581864 = 0xc2200000 = -40.0f` được cộng **2 lần liên tiếp**: `startX = barrel.x - 40.0f`, rồi `imp->vfunc_206(w1 = 1, s0 = barrel.x - 80.0f, s1 = targetRow * 76 + 222, s2 = max(imp.z, 0.0f), s3 = 0.5f, s4 = 64.0f)` (`0.5s`, đỉnh `64 px`, `m_invincibleWhileInAir = 1`, Blover thổi chết ngay, quệt cây cao `vfunc_45() == 3` như Tall-nut sẽ cụng đầu rơi thẳng đứng trước Tall-nut `0xb566b0`).
       * **4 Ranh giới tọa độ X dọc từ BÊN PHẢI sang bên trái trên Pirate Seas**:
         1) **Vỡ sâu ngoài biên phải bản đồ tại `barrel.x >= 856.0f`** (ví dụ thùng bị Spring Bean bật ra `856..996 px` rồi nổ): **`targetX = barrel.x - 80.0f >= 776.0f`** $\implies$ cả 2 Imp đáp xuống **boong tàu địch ngoài biên phải sân đấu (`x >= 776.0f`)**. Vì `BoardRegionDeepWater` kết thúc ở `776.0f`, kể cả làn kế **không có ván**, con Imp **chưa chết đuối lúc chạm đất** mà đứng sống ngoài biên phải, đi bộ sang trái (`Speed = 0.22`) cho tới khi bước qua mép vực **`x < 776.0f`** mới rơi xuống biển chết chìm!
         2) **Vỡ ngay sát ngoài mép phải tại `776.0f <= barrel.x < 856.0f`** (vừa mới spawn ở `781..820 px` đã bị bắn nổ hoặc hất ra `776..855 px`): dù thùng đang ở ngoài sân bên phải, **`targetX = barrel.x - 80.0f ∈ [696.0, 776.0)`** nảy lọt vào cột `7..8` $\implies$ làn kế không ván sẽ **rơi thẳng từ tàu địch xuống nước chết đuối ngay khi chạm đất**!
         3) **Vỡ trên cầu ván tại `600.0f <= barrel.x < 776.0f` vs. đầu cầu ván `520.0f <= barrel.x < 600.0f`**: ở `>= 600.0f`, `targetX >= 520.0f` nên làn kế không ván sẽ rơi xuống nước `[520, 776)` chết đuối; nhưng ở **`[520.0, 600.0)`** (cột 5 và nửa trái cột 6), `targetX < 520.0f` **nhảy vọt qua mép vực đáp thẳng lên cột 4 boong tàu chính sống sót 100%**!
         4) **Vỡ sát rìa trái cột 0 tại `barrel.x < 280.0f`**: `targetX < 200.0f` nảy vọt ra ngoài rìa trái cột 0 chạm `LawnMower` (hoặc gây thua ngay nếu làn kế đã mất xe cắt cỏ).

Clips `barrelroller` (`POPANIM_ZOMBIE_ZOMBIE_PIRATE_BARREL_PUSHER`, 30 fps): đang đẩy thùng `walk` 0-88 (89f), `idle` 89-196 (108f), `eat` 197-319 (123f), `die` 320-379 (60f), `particles` 380; sau khi mất thùng `walk2` 381-469 (89f), `idle2` 470-537 (68f), `eat2` 538-660 (123f), `die2` 661-720 (60f), `particles2` 721.
Clips `pirate_barrel` (`POPANIM_ZOMBIE_ZOMBIE_PIRATE_BARREL_PUSHER_BARREL`, 30 fps): `roll` 0-359 (360f, 12.000 s), `die` 360-399 (40f, 1.333 s), `particles` 400.

```

```
ZOMBIE barrel_basic / barrel_cone / barrel_bucket / barrel_cannon ("Barrelhead Zombie" — Thùng Đội Người Custom Solstice)   class ZombieCarnieImpTwins   PopAnim POPANIM_ZOMBIE_ZOMBIE_PIRATE_BASIC_BARREL (30 fps)   [ZOMBIETYPES.json]
Numbers: HP=1100 + Armor `BarrelDefault` (700 HP, flags=`["damageable", "passdamage"]`, nứt ở `50%` — chỉ là lớp vỏ hiển thị vết nứt, truyền 100% sát thương thẳng vào 1100 HP thân!), Speed=0.18 (Variance=0.05), **`EatDPS = 0`** (đụng cây chỉ đứng dậm chân clip `eat` gây `0` sát thương cho tới khi bị bắn vỡ!), HitRect=(9, 10, 26, 105), AttackRect=(5, 0, 10, 105), WavePointCost=300/400/800/1100.
Clips (30 fps): `idle` 0-59 (60f), `walk` 60-119 (60f), `eat` 120-179 (60f), `die` 180-219 (40f), `particles` 220.

3 PHÁT HIỆN CỐT LÕI TỪ MÃ MÁY `libPVZ2.so` & OBB SOLSTICE 1.0.2:
  1. **KHÁC BIỆT SỐNG CÒN VỚI `pirate_barrel`: KHÔNG NẢY SANG 2 LÀN KẾ MÀ CHỈ ĐẺ ĐÚNG `1` CON CƯỚP BIỂN NGAY TẠI LÀN CŨ (`ZombieGeneralCaesar::vfunc_206 @ 0x107be0c` `ret` + Cơ chế 2 đạn dẫn đường `5,000,000` dmg tự khử bản sao trùng!)**:
     - `barrel_basic..cannon` trên Almanac là **Barrelhead Zombie** (*"1 tên cướp biển úp thùng lên người, bên dưới có thể đội thêm nón/xô/đại bác"*). Để làm một zombie đi bộ không ăn cây (`EatDPS = 0`) mà vỡ thùng khi hết `1100` HP, dev Solstice mượn class `ZombieCarnieImpTwins`.
     - Tuy nhiên, hàm cứng `ZombieCarnieImpTwins::vfunc_185 @ 0xbf2904` -> `sub_bf29f0 @ 0xbf29f0` khi chết (miễn `!(u8_173 & 4)` không bị thôi miên và `(damageFlags & 0x0102) == 0`) **luôn sinh ra `2` bản sao** `SpawnImpType` (`barrel_*_spawner`) tại `(barrel.x - 40.0f, barrel.y)`, rồi gọi `spawner->vfunc_206(1, barrel.x - 80.0f, targetRow * 76 + 222, ...)` để ném sang `row - 1` và `row + 1`!
     - **Mấu chốt Vtable ở slot `206`**: `barrel_*_spawner` dùng `ZombieClass = "ZombieGeneralCaesar"` (kế thừa `ZombieWithActions`), mà tại `vtable[206]` của `ZombieGeneralCaesar` (`0x23fb1f8`), hàm **`ZombieWithActions::vfunc_206 @ 0x107be0c` chỉ là 1 lệnh `ret` rỗng (4-byte NO-OP)**! Vì vậy **CẢ 2 `barrel_*_spawner` KHÔNG HỀ NẢY ĐI ĐÂU CẢ** mà đứng chồng khít lên nhau ngay trên **cùng làn cũ `barrel.y`** tại `barrel.x - 40.0f`!
     - **Thủ thuật khử con bản sao thứ 2 bằng đạn ngầm `2 × 5,000,000 = 10,000,000` dmg (`ZOMBIEACTIONS.json` & `PROJECTILETYPES.json`)**:
       * Mỗi `barrel_*_spawner` có **`10,000,000` HP** và `HitRect` rộng `0x1` đặt chìm ở độ sâu riêng theo từng hệ giáp: `mY = 190` (`basic`), `195` (`cone`), `200` (`bucket`), `205` (`cannon`).
       * Vừa sinh ra ở `Phase: "Entering"`, mỗi trong 2 spawner thả 1 `barrel_*_killer` bị thôi miên (`Hypnotized: true`) $\implies$ có **2** `barrel_*_killer` cùng bắn tổng cộng **2 viên đạn dẫn đường `ZombieBarrelSpawnerKiller`** (`HomingThistleLeaf`, **`BaseDamage = 5,000,000`**, cờ `["removed_from_board", "ash_death"]`, `SpawnOffset.z = -190 / -195 / -200 / -205`, `TimeUntilHit = 0.75s`).
       * Cả **2 viên đạn `5,000,000` dmg** cùng khóa trúng con `barrel_*_spawner` đầu tiên, gây đúng **`10,000,000` sát thương** kèm cờ `"removed_from_board"` xóa sổ sạch bản sao thứ nhất mà không kích hoạt `RetreatInjured`!
       * Duy nhất **`1` con `barrel_*_spawner` còn lại** sống sót hết 3 nhịp `spawning` (frame 297) chuyển sang `RetreatInjured` (`ZombieDropActionHandler @ 0xa71d0c`) thả ra **ĐÚNG `1` CON `pirate` / `pirate_armor1` / `pirate_armor2` / `pirate_armor4`** với `SpawnGridXDelta = +0.62` ô (`+39.68 px`), tức xuất hiện tại **`(barrel.x - 40.0f + 39.68f = barrel.x - 0.32f, barrel.y)` — đứng ngay đúng vị trí và đúng làn chiếc thùng vừa vỡ, hoàn toàn không nảy sang làn khác hay rơi xuống nước**!
  2. **LỖI OBB BỎ SÓT `ConditionImmunities` TRÊN 3 BIẾN THỂ GIÁP (`barrel_cone`, `barrel_bucket`, `barrel_cannon`)**:
     - Almanac ghi cả dòng Barrelhead Zombie miễn nhiễm choáng, bơ, độc, thu nhỏ và thôi miên khi còn đội thùng.
     - Trong `ZOMBIEPROPERTIES.json`, **chỉ duy nhất `ZombieBarrelBasicDefault` (`barrel_basic`) có khai báo `ConditionImmunities: ["stun", "butter", "poisoned", "decaypoison", "contagiouspoison", "shrinking", "shrunken", "hypnotized"]`**!
     - Ba bản **`ZombieBarrelConeDefault` (`barrel_cone`), `ZombieBarrelBucketDefault` (`barrel_bucket`) và `ZombieBarrelCannonDefault` (`barrel_cannon`) ĐỀU BỎ QUÊN TRƯỜNG `ConditionImmunities`** (và class `ZombieCarnieImpTwins` không ghi đè `vfunc_71`) $\implies$ trong game thật, 3 loại thùng bậc cao này **VẪN BỊ CHOÁNG, DÍNH BƠ, TRÚNG ĐỘC, THU NHỎ VÀ THÔI MIÊN**! (Nếu bị thôi miên bật cờ `u8_173 & 4`, khi vỡ `vfunc_185 @ 0xbf2904` trả về sớm **không sinh ra cướp biển bên dưới**!).
  3. **CHỨNG MINH MÃ MÁY: VÌ SAO JALAPENO TIÊU DIỆT SẠCH CẢ QUÁI BÊN TRONG (`pirate_barrel` LẪN `barrel_basic..cannon`), CÒN CHERRY BOMB / GRAPESHOT / BOMBEGRANATE / POTATO MINE THÌ KHÔNG!**:
     - `PlantJalapeno::vfunc_36 @ 0xec6cc0` (tại địa chỉ **`0xec6e84`**) lan sóng lửa `1` ô mỗi `0.075s`, gọi `sub_1272260` tạo gói sát thương `0xA10` rồi **cưỡng bức OR thêm bit 8 `0x100` (`"no_death_spawns"`)**: `local_48 = local_48 | 0x100` $\implies$ `damageFlags = 0xB10`!
     - Khi `damageFlags = 0xB10` đánh trúng **`pirate_barrel`**: `0xB10 & 0x2100 = 0x0100 != 0` (`0xbc2eb4`) $\implies$ **chặn tuyệt đối việc tung 2 `pirate_imp_barrel`**! Đánh trúng **`barrel_basic..cannon`**: `0xB10 & 0x0102 = 0x0100 != 0` (`0xbf292c`) $\implies$ **chặn tuyệt đối việc sinh cướp biển `pirate*` bên dưới thùng**!
     - Ngược lại, **Cherry Bomb (`0xA10`), Grapeshot (`0x000`), Bombegranate (`0x000`), Potato Mine / Primal Potato Mine** đều dùng `PlantExplode` chuẩn **KHÔNG bật bit `0x100` `"no_death_spawns"`** $\implies$ dù làm bốc hơi xác thùng, `pirate_barrel` vẫn tung đủ 2 Imp sang 2 làn kế và `barrel_basic..cannon` vẫn để lộ nguyên vẹn 1 tên cướp biển (kèm mũ nón/xô/đại bác) ngay trên làn đó!

```

```
ZOMBIE barrel_air (Empty Rolling Barrel) & barrel_ambush (Cò Kích Hoạt Bẫy Đại Bác)   [ZOMBIETYPES.json]
  1. `barrel_air` (`ZombieHamsterBall`, `ZombieBarrelAirDefault`, `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BARREL_EMPTY` `walk` 0-89, `die` 90-129, `particles` 130):
     - HP=1100, **`SpeedBeforeImpact = 1.05`**, **`Behavior = 1` (Impact)**, `ZombieInsideBallType = "dummy"`, EatDPS=0, CanSurrender=true, CanTriggerZombieWin=false, HitRect=(-16, 10, 42, 62), AttackRect=(5, 10, 50, 55), WavePointCost=400.
     - Cơ chế `ZombieHamsterBall`: `vfunc_71 @ 0xb6c4fc` gỡ sạch mọi hiệu ứng khống chế trừ `gummed (58)` và `hasplantfood (27)` (miễn hoàn toàn băng, chậm, choáng, bơ, độc, thôi miên!). Lăn cực nhanh (`1.05`); đụng `spikeweed / spikerock / cactus` thì tự vỡ không gây sát thương; đụng bất kỳ cây thường nào đầu tiên sẽ **nghiền chết ngay cây đó rồi tự vỡ tan** (bên trong là `"dummy"` tự hủy, không nảy ra quái nào)!
  2. `barrel_ambush` (`ZombieCarnieMagician`, `ZombieBarrelAmbushDefault`, `POPANIM_ZOMBIE_ZOMBIE_PIRATE_BARREL_AMBUSH`):
     - HP=1100 + `BarrelDefault`, Speed=0.50, EatDPS=0, **`AttackRect = (99999, 99999, 0, 0)`**, HitRect=(-16, 10, 42, 65), CanSurrender=true, CanTriggerZombieWin=false, miễn 38 hiệu ứng.
     - Không bao giờ đi vào sân đấu từ bên phải: được `SpawnZombiesFromGridItem` thả thẳng lên bẫy ngầm `cannonball_trap` đặt ngoài rìa trái màn hình tại **`GridX = -2, GridY = 0..4` (`x = 104 px`)** trong `PIRATE17..20.json` và `PARTY90.json` để dẫm cò kích hoạt đạn đại bác bắn từ mép phải sang trái rồi tự đi ra khỏi biên trái tự hủy!
DIFFERENCES: `pirate_barrel` bị hất tự tháo người đẩy (`0xbc45d0`), bị Spring Bean ở cột 7–8 hất vọt quá `776.0f` ra ngoài bản đồ bên phải (`+110 px`), rơi xuống nước ở cột 4–6 vẫn nổ tung 2 Imp nhờ `SkipHeadDropState=true`; `barrel_basic..cannon` không nảy chuyển làn và chỉ lộ 1 cướp biển ngay tại chỗ; chỉ Jalapeno (`0x100`) diệt luôn quái trong thùng.
UNKNOWN: none

```

### 2.5. Imp Cannon (`cannon`) & Pháo Tàng Hình Bất Tử (`death_cannon`)

```
ZOMBIE cannon / death_cannon   class ZombiePirateCannon   rig ZombieAnimRig_PirateCannon   PopAnim POPANIM_ZOMBIE_ZOMBIE_PIRATE_CANNON (30 fps)   [ZOMBIETYPES.json]
Numbers (`ZombiePirateCannonDefault`): HP=1850, Speed=0.18, EatDPS=0, **`Ammo = 5`**, **`TimeToWalkInToPosition = 6.0` s**, **`InitialShotCooldown = 5.0` s**, **`ShotCooldown = 10.0` s**, **`ImpShotTime = 0.85` s**, **`ImpShotHeight = 95`**, **`ChanceImpFallsInWater = 0.0`**, **`ExplosionImpSpawnCount = 5`**, ExplodesWhenMowed=true, CanBePlantTossedWeak/Strong=false, ArtCenter=(157, 130), HitRect=(-20, 10, 62, 80), AttackRect=(15, 0, 20, 80), WavePointCost=800   [ZOMBIEPROPERTIES.json]

CHUỖI TRẠNG THÁI C++ (`ZombiePirateCannon.cpp`):
  1. **Lăn vào vị trí (`vfunc_49 @ 0xbc7a2c` & `vfunc_124 @ 0xbc8028`)**:
     - Được phép sinh trên cả hàng không có ván (`PirateStage::vfunc_24 @ 0x11ddce0`). Chọn tọa độ dừng **`targetX = 744.0f + Rand(0.75, 0.85) * 64.0f` $\in [792.0, 798.4]$ px** (cột `8.75..8.85` sát mép phải), lăn vào bằng hàm nội suy mượt `sub_7ca638(2, u)` trong **`6.0` giây** (clip `walk` frames 60-120 + `"Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll"`).
  2. **Chờ nạp & bắn 5 phát đơn (`State 16 ZS_PCannon_Waiting` -> `State 17 PrepForFire` -> `State 18 Firing`)**:
     - Lần đầu chờ **`InitialShotCooldown = 5.0s`**; sau mỗi phát bắn quay về State 16 chờ **`ShotCooldown = 10.0s`**.
     - Khi còn đạn (`Ammo > 0`): vào State 17 chơi `prep` frames 121-124 (4f, **0.133 s** + `"Play_PVZ_IMPCannon_PF"`) -> vào State 18 chơi `fire` frames 125-171 (47f, **1.567 s**): `vfunc_210 @ 0xbc8454` sinh `pirate_imp` tại nòng pháo `offset (-65.0f, +1.0f, +37.0f)`, bắn parabol trong **`0.85` giây** (đỉnh cao `95 px`) đáp xuống **`x = 504.0f` (`cột 4.25` trên boong tàu chính!)** (`rodata 0x1bcfb68`: vì `ChanceImpFallsInWater = 0.0`, không bao giờ bắn hụt xuống nước ở `568.0f`), rồi trừ `Ammo -= 1`.
  3. **Phát tự nổ tung mưa 5 Imp khắp các làn (`State 19 ZS_PCannon_Explode`, `vfunc_205 @ 0xbc8274` -> `sub_bc7544 @ 0xbc7544`)**:
     - Sau khi bắn hết `5` viên (`Ammo == 0`) và chờ đủ **`10.0` giây** ở State 16 (hoặc khi bị xe cắt cỏ cán `ExplodesWhenMowed = true`), pháo chuyển sang State 19 chơi `final_die` frames 259-368 (110f, **3.667 s**).
     - Tại **`f24` (`0.800 s`, sự kiện `use_action`)**, `sub_bc7544 @ 0xbc7544` phát `"Play_Zomb_Pirate_Imp_Mvmt_Cannon_Final"` và bắn tung **`ExplosionImpSpawnCount = 5` con `pirate_imp`** rải ngẫu nhiên sang các hàng `0..4` và cột **`2..5` (`x` $\in [360, 552]$ px — nếu rơi trúng cột 5 trên làn không ván sẽ rơi tõm xuống biển chết đuối!)**, thời gian bay `1.5s ± 0.5s`, đỉnh cung `300 px`, rồi tự xóa xác pháo!
     - **Miễn ngắt chiêu trong C++ (`vfunc_71 @ 0xbc7ca4`)**: khi pháo đã vào State 18 (`Firing`) hoặc State 19 (`Explode`), `vfunc_71` chặn hiệu ứng khống chế mới để băng/choáng không làm kẹt chuỗi nổ `final_die`! (Nếu bắn hạ hết `1850` HP của pháo trước khi nó tự nổ thì pháo chơi `die` frames 172-258 vỡ bình thường, **không** mưa 5 Imp!).
  4. **Biến thể custom `death_cannon` (`ZombiePirateDeathCannon`, `POPANIM_ZOMBIE_ZOMBIE_DUMMY`)**:
     - `99,999,999` HP + `InvincibleArmor`, tàng hình ngoài biên phải, `TimeToWalkInToPosition = 0.5s`, `InitialShotCooldown = 0.5s`, **`ShotCooldown = 0.5s`**, `Ammo = 99999`, `ImpShotTime = 1.0s`, `CanSurrender = true`, `CanTriggerZombieWin = false` — dùng làm bẫy pháo kích mưa `pirate_imp` liên thanh mỗi `0.5s` trong 18 màn custom / minigame / challenge.

Clips khác của `cannon` (30 fps): `idle` 0-59 (60f, 2.000 s), `die` 172-258 (87f, 2.900 s), `particles` 369.
DIFFERENCES / UNKNOWN: none

```

### 2.6. Pirate Captain (`pirate_captain`), Hai Biến Thể Vẹt (`pirate_captain_parrot`, `parrotrousle_parrot`) & Pirate Gargantuar (`pirate_gargantuar`)

```
ZOMBIE pirate_captain + pirate_captain_parrot (+ parrotrousle_parrot)   class ZombiePirateCaptain + ZombiePirateParrot (+ ZombieCarnieDove)   [ZOMBIETYPES.json]
Numbers:
  - `pirate_captain` (`ZombiePirateCaptainDefault`): HP=420, **`Speed = 0.15`** (Variance=0.05), EatDPS=100, **`ParrotCooldown = 7.0` s**, **`ParrotRetryCooldown = 1.0` s**, ParrotLaunchOffset=(10, -82), HitRect=(0, 10, 36, 95), AttackRect=(0, 0, 10, 65), WavePointCost=500.
  - `pirate_captain_parrot` (`ZombiePirateParrotDefault`): HP=300, **`Speed = 1.50`**, EatDPS=0, **`PlantLiftingWaitTime = 4.0` s**, **`LiftSpeed = 300` px/s**, **`ReturningToCaptainWaitTime = 2.0` s**, IsSpawnedFlying=true, CanTriggerZombieWin=false, CanSpawnPlantFood=false, HitRect=(0, 40, 30, 125), AttackRect=(20, 25, 30, 10).

CƠ CHẾ C++ ĐẶC THÙ (`ZombiePirateCaptain.cpp` & `ZombiePirateParrot.cpp`):
  1. **Máu Vẹt lưu bền vững qua nhiều lần bay (`captain->i32_44c`) & tương tác Thu Nhỏ**:
     - Trong `vfunc_169 @ 0xbc94f0`, Captain khởi tạo khoang lưu máu Vẹt `this->i32_44c = 300`. Mỗi lần phóng Vẹt (`State 16 ZS_PC_ReleaseParrot`, clip `bird_launch` frames 124-156), Vẹt mới sinh ra nhận đúng lượng máu còn dư ở `i32_44c`; khi Vẹt bay về mũ (`sub_bcb5f0 @ 0xbcb5f0`), lượng máu hiện tại của Vẹt được ghi ngược vào `captain->i32_44c` -> **sát thương bắn dở lên Vẹt được cộng dồn qua các lần bay cho tới khi đủ 300 dmg**!
     - Nếu Captain bị **thu nhỏ (`condition 43`, `vfunc_71 @ 0xbcb7d0`)** hoặc chết (`vfunc_171 @ 0xbcba08`): nếu Vẹt đang đậu trên mũ thì ẩn layer Vẹt và khóa `cooldown = FLT_MAX` (vĩnh viễn mất Vẹt!); nếu Vẹt đang bay ngoài sân thì cắt liên kết khiến Vẹt bay thẳng lên trời thoát ly (`State 21 ZS_P_FlyingAway`) ngay khi xong việc!
  2. **Thuật toán chọn cây bắt cóc (`sub_bc9b44 @ 0xbc9b44` + `sub_bcacf8 @ 0xbcacf8`)**:
     - Khi hết hồi chiêu `7.0s` (nếu chưa có mục tiêu sẽ thử lại mỗi `1.0s`), trên **mỗi hàng `0..4`**, engine chọn duy nhất **1 cây hợp lệ đứng xa nhất về bên phải (`x` lớn nhất)** (yêu cầu `plant->vfunc_45() >= 2` và không nằm trong 35 cây ngoại lệ), sau đó **chọn ngẫu nhiên đồng đều (`weight = 100`) 1 hàng** trong các hàng có ứng viên!
     - **Điểm chí mạng trong danh sách 35 cây `TargetPlantsToExclude`**: Solstice có thêm `"custom_tallnut"` và `"pepperpult"` vào danh sách miễn bắt cóc, **NHƯNG QUÊN KHÔNG THÊM `"tallnut"` CHUẨN** -> **`pirate_captain_parrot` BẮT CÓC NHẤC BỔNG ĐƯỢC CẢ TALL-NUT**! *(Trong khi biến thể minigame `parrotrousle_parrot` thuộc class `ZombieCarnieDove` ở `MINIGAMES/PARROTROUSLE*.json` có danh sách 40 cây ngoại lệ đã bổ sung `"tallnut"`, `"teleportatomine"`, `"wasabiwhip"`, `"murkadamia"`, `"iceweed"`).*
  3. **6 Trạng thái bay bắt cóc & miễn nhắm bắn khi nhấc cây của Vẹt (`ZombiePirateParrot.cpp`)**:
     - `State 16 ZS_P_FlyToTarget`: lao tới cây mục tiêu với `Speed = 1.50` (`fly` frames 0-17).
     - `State 17 ZS_P_AttachedToPlant`: phát `"Play_UI_Game_Plant_Stolen"`, bâu trên đầu cây suốt **`4.0` giây** (`steal` frames 18-33 + gắn `condition 14 "lifted_off"` khóa cây ngừng bắn!). Nếu trong `4.0s` này cây bị xúc xẻng / bị ăn mất / bị dịch chuyển hoặc Vẹt bị đẩy lùi, Vẹt hủy bắt cóc bay về mũ (`State 20`).
     - `State 18 ZS_P_PickingUpPlant` -> `State 19 ZS_P_DestroyingPlant` -> `State 20 ZS_P_Returning`: hết `4.0s` mà Vẹt còn sống, Vẹt chuyển sang State 18 nhấc cây bay thẳng đứng lên trời ở tốc độ **`300 px/s`** cho tới khi `y - z <= -300.0f` (`~1.7..2.4s`), xóa sổ cây, nghỉ ngoài màn hình (`x = 1100.0f`) **`2.0` giây**, rồi bay về mũ Captain nạp lại hồi chiêu `7.0s`. **Ngay từ khoảnh khắc bước sang State 18 (`18..20`), `vfunc_21 @ 0xbcd654` trả về `0` (cây dưới sân KHÔNG THỂ bắn cứu đồng đội nữa — chỉ có thể cứu trong đúng `4.0s` của State 17!)**.
     - **Tử huyệt của Vẹt**: chết ngay lập tức khi trúng **Blover** (`IsSpawnedFlying = true`) hoặc trúng **đạn Bơ (`condition 3 "butter"`, `vfunc_71 @ 0xbce9fc` gọi thẳng `sub_c3e730`)**!
  4. **Lỗi copy-paste hài hước trên Almanac `pirate_captain`**: chuỗi `ZOMBIE_PIRATE_CAPTAIN_DESCRIPTION` trong `LawnStrings` bị dán nhầm dòng `{KEYWORD}Weakness: {STAT}Jalapeno can destroy both the Imps and the barrel` của Thùng Thuốc Súng!

Clips `pirate_captain` (`POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN`, 30 fps): có Vẹt `idle` 0-61, `walk` 62-123, `bird_launch` 124-156 (33f, 1.100 s), `bird_land` 157-194 (38f, 1.267 s), `eat` 195-317, `die` 318-376; không có Vẹt `idle2` 377-438, `walk2` 439-500, `eat2` 501-623, `die2` 624-682, `particles` 683.
Clips `pirate_captain_parrot` (`POPANIM_ZOMBIE_ZOMBIE_PIRATE_CAPTAIN_PARROT`, 30 fps): `fly` 0-17 (18f, 0.600 s), `steal` 18-33 (16f, 0.533 s), `die` 34-66 (33f, 1.100 s), `particles` 67; Ash `POPANIM_EFFECTS_ZOMBIE_PARROT_ASH` (0-90), Shock `POPANIM_EFFECTS_ZOMBIE_PARROT_SHOCK` (0-38).

```

```
ZOMBIE pirate_gargantuar   class ZombieGargantuar   rig ZombieAnimRig_PirateGargantuar   PopAnim POPANIM_ZOMBIE_ZOMBIE_PIRATE_GARGANTUAR (30 fps)   [ZOMBIETYPES.json pirate_gargantuar]
Numbers: HP=3600, Speed=0.18 (Variance=0.05), SmashDamage=999999, ImpType=`"pirate_imp"`, ImpThrowTargetColumn=2, MinRemainingHealthPercentToThrowImp=0.50 (`< 1800` HP & `x > 450`), ImpThrowFlightTime=1.5s, ImpThrowElevation=350 px, Armors=`GargArmorDefault1/2/3` (`passdamage`), ArtCenter=(125, 155), HitRect=(-6, -25, 65, 145), AttackRect=(-30, -25, 50, 145), WavePointCost=1500   [ZOMBIEPROPERTIES.json GargantuarPirateProps]
Clips (30 fps): `idle` 0-37 (38f), `walk` 38-105 (68f, 2.267 s), `smash` 106-165 (60f, 2.000 s; **f34 `hit_ground()`**), `throw` 166-226 (61f, 2.033 s; **f34 `release_imp()`**), `death` 227-281 (55f), `death_thrown` 282-336 (55f), `particles` 337.
DIFFERENCES / UNKNOWN: none

```

### 2.7. Zombot Plank Walker (`zombossmech_pirate` & 4 Biến Thể `pirate2` / `modern_pirate` / `battlez` / `rift`)

```
ZOMBIE zombossmech_pirate (+ pirate2, modern_pirate, battlez, rift)   class ZombieZombossMech_Pirate   rig ZombieAnimRig_ZombossMech_Pirate   PopAnim POPANIM_ZOMBIE_ZOMBIE_ZOMBOSS_MECH_PIRATE (30 fps, 853 frames)
- **Phân bố máu 3 giai đoạn trong OBB Solstice 1.0.2**:
  * `zombossmech_pirate` (`PIRATE25.json`): **`5,500` / `10,000` / `11,000` HP** (tổng **`26,500` HP**), `StunTime = 4.0s / 3.0s / 2.0s`, hệ số sát thương nhận vào khi choáng **`ZombossStunDamageModifier = 1.5x`**, `PowerUpDamageModifier = 0.25`, `GridExtents = (2, 2)`, `HitRect = (38, 10, 115, 210)`.
  * `zombossmech_pirate2` (`PIRATE35.json` — Boss nhịp độ cao): **`1,000` / `5,000` / `11,000` HP** (tổng **`17,000` HP**), nâng ngưỡng sát thương Plant Food để ngắt đòn lên **`100 / 600 / 800`** (cho đòn ủi `Rush3/4/5`) và **`300 / 600 / 800`** (cho pháo mưa `10` Imp `ImpCannon2/5/6`)!
  * `zombossmech_modern_pirate`: `7,500 / 10,000 / 14,000` (`31,500` HP); `battlez` & `rift`: `5,000 / 20,000 / 35,000` (`60,000` HP).
- **2 Tuyệt chiêu đặc trưng (`ZombieZombossMech_Pirate.cpp`)**:
  1. **Ủi nghiền nát 2 hàng (`ZombossRushAction`)**: gồng `rush_charge_start/loop` trong `RushLeadupTime = 1.5s` (nhận đủ `DamageThreshold` sát thương Plant Food sẽ bị ngắt vào `stun_start` `650` $\to$ `stun_loop` `662-722`), sau đó lao ủi xuyên 2 hàng với `RushTime = 1.6s` nghiền nát toàn bộ cây & zombie trên đường đi rồi lùi về (`1.6s`).
  2. **Pháo đại bác mưa Imp (`ZombossPirateImpCannonActionHandler`, `sub_bd6d98 @ 0xbd6d98`)**: nạp đạn `rocket_launch_idle` (`550-585`, có thể bị ngắt bởi Plant Food) rồi bắn `rocket_launch_fire` (`586-615`): tại **`f10` (`"cannon_fire"`)**, `sub_bd6d98` phóng **`6` con `pirate_imp`** (ở `PIRATE25`) hoặc **`10` con `pirate_imp`** (ở `PIRATE35`) từ tọa độ nòng `(-55.0f, +1.0f, +69.0f)` bay cao `apex = 700 px` trong `1.0s ± 0.5s` rải xuống các cột `3..4` / `3..5` (hoặc `2..6` ở `PIRATE35`).

```

## 3. Cấu Trúc Boong Tàu, Ván Gỗ (`GridItemPlank`), Vùng Nước Sâu, Tự Ngắm Dìm Nước & Lỗi Vượt Biên Phải Của Spring Bean (`sub_eb3138`), Blover & Bẫy Đại Bác `cannonball_trap`

### 3.1. Ma Trận Boong Tàu vs. Nước Sâu & Bộ Lọc Sinh Quái Theo Làn (`PirateStage.cpp` & `BoardRegionDeepWater.cpp`)

1. **Ranh giới trồng cây, vực biển sâu & boong tàu địch bên phải (`PirateStage::vfunc_23 @ 0x11ddcb0` & `sub_aad2c0 @ 0xaad2c0`)**:

   * Boong tàu chính chiếm **cột `0..4`** (`x ∈ [200.0, 520.0) px`, luôn trồng cây và đi bộ được trên cả 5 hàng `0..4`).

   * **Cột `5..8`** (`x ∈ [520.0, 776.0) px`) là **vực biển sâu**: chỉ đi bộ và trồng cây được trên các hàng có `plankArray[row] == 1` (`PiratePlankProperties.PlankRows`, ví dụ `[1, 2, 3]` ở `PIRATE1`, `[]` không ván hoàn toàn ở `PIRATE17`, hoặc random qua `DangerRoomPlankDesigner`).

   * Trên hàng có ván, `sub_11dd8d8 @ 0x11dd8d8` sinh `GridItemPlank` (`"plank"`) neo tại `(col = 5, row)` (`x = 552`) và gán `tileType = 1` cho cột `5..8`. Trên hàng không ván (`plankArray[row] == 0`), engine tạo vùng **`BoardRegionDeepWater`** phủ `(col = 5, row, w = 4, h = 1)` (`x ∈ [520.0, 776.0)`, `tileType = 3`) **ĐỒNG THỜI tạo thêm 2 vùng `BoardRegionDeepWater` ngoài biên trên và biên dưới sân đấu tại `(col = 5, row = -2, w = 4, h = 2)` (`y ∈ [8, 160)`) và `(col = 5, row = 5, w = 4, h = 2)` (`y ∈ [540, 692)`)**!

   * **Ranh giới cứng bên phải `x = 776.0f`**: toàn bộ `BoardRegionDeepWater` chấm dứt tại **`x = 776.0f`** (`pos.x < 776.0f`). Từ **`x >= 776.0f`** trở sang phải (vùng boong tàu cướp biển nơi zombie xuất phát tại `820..859 px`) **hoàn toàn không có `BoardRegionDeepWater`** ở bất kỳ hàng nào (kể cả `row = -1` hay `row = 5`)!

2. **Bộ lọc chặn zombie bộ binh spawn vào làn không ván (`PirateStage::vfunc_24 @ 0x11ddce0`)**:

   * Trên hàng **không có ván (`plankArray[row] == 0`)**, bộ sinh wave chỉ cho phép spawn zombie thỏa `IgnoreWaterLine == true` (`seagull`, `seagull_postrush`, `pelican`) HOẶC có `TypeName` khớp `"swashbuckler"` hay `"cannon"` (`death_cannon`). Toàn bộ zombie đi bộ (`pirate*`, `barrelroller`, `barrel_*`, `pirate_captain`, `pirate_gargantuar`) bị chặn cứng không bao giờ tự spawn vào làn nước trống!

3. **Hiệu ứng chết đuối (`sub_c3e460 @ 0xc3e460`, `Zombie::vfunc_36 @ 0xc46b90` & `BoardRegionDeepWater::vfunc_14 @ 0x11ded0c`)**: mọi zombie chạm mặt đất (`z <= 0.0f` và `!IgnoreWaterLine`) bên trong `BoardRegionDeepWater` (`[520.0, 776.0)`) phát `"Play_Zombie_Splash"`, sinh `POPANIM_EFFECTS_WATER_SPLASH` (`water_splash_01` / `02`) tại `(clamp(x, 560, 635) - 95.0f, y - 90.0f)`, rồi nhận `Zombie::vfunc_36 @ 0xc46b90` (`amount = currentHP`, `damageFlags = 0x1`). Zombie thường (`SkipHeadDropState = false`) vào `State 10/11` rồi bị `sub_8aeb28` xóa trắng ở frame kế tiếp; riêng thực thể có **`SkipHeadDropState = true` như `pirate_barrel`** sẽ chạy thẳng `sub_c48338 -> vfunc_185` ngay ở frame chạm nước và **nổ tung 2 `pirate_imp_barrel` từ dưới nước**!

### 3.2. Thuật Toán Tự Ngắm Hất Chéo & Lỗi Cộng Dư `+110.0 px` Vượt Biên Phải `776.0f` Của Spring Bean (`PlantSpringbean::sub_eb3138 @ 0xeb3138`)

Khi Spring Bean (`KnockbackOffset = 220.0f`, `KnockbackTime = 1.0s`, `KnockbackHeight = 260.0f`) bật nảy một zombie hoặc thùng đang ở ô lưới `(zCol, zRow)`, trước khi đẩy lùi thẳng ngang tới `zombie.x + 220.0f` (không kẹp `776.0f`, khác với Chard Guard `sub_6a0ba4` luôn kẹp `<= 776.0f`!), hàm **`sub_eb3138 @ 0xeb3138`** dò tìm `BoardRegionDeepWater` tại **4 ô lân cận** theo thứ tự ưu tiên cứng (`g_data_0x2586e10`):

1. **`(zCol + 0, zRow - 1)`** (hất ngang lên làn trên cùng cột): nếu `zCol < 9`, cộng thêm `+ 0.5 * 220 = +110.0f` $\implies$ đáp tới **`(zCol * 64 + 342.0f, (zRow - 1) * 76 + 222.0f)`**.

2. **`(zCol + 0, zRow + 1)`** (hất ngang xuống làn dưới cùng cột): đáp tới **`(zCol * 64 + 342.0f, (zRow + 1) * 76 + 222.0f)`**, nhân độ cao đỉnh văng **`apex *= 5.0f`** (`1300 px`, `0xeb32f4`).

3. **`(zCol + 1, zRow - 1)`** (hất chéo sang phải 1 cột + lên làn trên): `dx != 0` nên **không** cộng `+110.0f` $\implies$ đáp tới **`((zCol + 1) * 64 + 232.0f, (zRow - 1) * 76 + 222.0f)`**.

4. **`(zCol + 1, zRow + 1)`** (hất chéo sang phải 1 cột + xuống làn dưới): đáp tới **`((zCol + 1) * 64 + 232.0f, (zRow + 1) * 76 + 222.0f)`**, nhân **`apex *= 5.0f`**.

* **Hai hệ quả đối lập cực lớn ở Cột `4..6` vs. Cột `7..8` (Mép phải sân đấu)**:

  * **Ở Cột `4`, `5`, `6`**: `targetX` lần lượt là **`552.0f`** (hất chéo từ cột 4), **`662.0f`** (cột 5 + `110`), **`726.0f`** (cột 6 + `110`) — tất cả đều **`< 776.0f`** nên rơi chính xác xuống biển sâu `BoardRegionDeepWater`!

  * **Ở Cột `7` và Cột `8` (`0xeb32fc..0xeb3318`)**: `sub_aad8f8` kiểm tra tâm cột 7 (`680.0f`) và cột 8 (`744.0f`) thấy có nước, **NHƯNG** phép cộng bù `+110.0f` đẩy điểm đáp ra **`790.0f` (cột 7)** và **`854.0f` (cột 8) — VƯỢT QUA MÉP PHẢI VÙNG NƯỚC `776.0f`!** Quả thùng `pirate_barrel` bị hất ở cột 7–8 sẽ **bay vọt qua mặt nước đáp ra ngoài bản đồ bên phải** (kể cả ra `row = -1` hoặc `row = 5` ngoài biên trên/dưới!) và nằm sống nguyên `10.0s` thay vì chìm xuống nước!

### 3.3. Bẫy Đạn Đại Bác `cannonball_trap` (`GridItemProjectileTrap`) & `PlankWaveAction` (`libSnowie.so`)

1. **`cannonball_trap` (`GridItemProjectileTrap @ 0x12a3424`, `CannonballTrapProps` — dùng ở `PIRATE17..20.json` & `PARTY90.json`)**:

   * Đặt ẩn ngoài rìa trái bàn cờ tại **`GridX = -2, GridY = 0..4`** (`x = -2 * 64 + 232 = 104 px`, `PopAnimRenderOffset = (99999, 99999)` tàng hình), `TimeBetweenTriggersInSeconds = 3.0s`, `TriggerRect = (-240, -60, 1, 60)`.

   * Khi wave gọi `SpawnZombiesFromGridItem` sinh `barrel_ambush` lên `cannonball_trap`, con `barrel_ambush` chạm `TriggerRect` kích hoạt `vfunc_72 @ 0x12a3424`: phát `"Play_LostCity_Trap_TriggerPlate"` và bắn đạn **`CannonballTrapProjectile`** xuất phát từ **`ProjectileFireOriginOffset = (+700, 0, +30)`** $\implies$ sinh tại **`(x = 104 + 700 = 804 px, y, z = 30)`** (ngoài mép phải sân đấu!).

   * Viên đạn đại bác `CannonballTrapProjectile` (`POPANIM_EFFECTS_T_COCONUT_PROJECTILE_EXPLOSION`, xoay $\pi$ rad) lao dọc làn từ phải sang trái với `InitialVelocity.x` $\in [-450, -400]$ px/s, `InitialAcceleration = (+15..25, 0, -15..-20)`, nổ gây **`750` sát thương** (`CollisionFlags = ["plants"]`, rung màn hình `ShakeBoardOnSplash = true`) vào cây đầu tiên chắn đường!

2. **`PlankWaveAction` (`libSnowie.so @ 0x64bf4`)**: action custom trong `libSnowie.so` dùng để tráo cổng `"portal"` ở `(4, 2)` / `(4, 4)` và bắc thêm ván gỗ `"plank"` mới lên hàng 2 giữa trận (`PirateStage->plankArray[2] = 1`), đã đăng ký RTTI trong binary nhưng không có màn `PIRATE*.json` chính thức nào gọi.

## 4. Bảng Đối Chiếu Các Điểm Lệch Giữa Almanac / Trực Giác vs. Mã Máy `libPVZ2.so` & OBB Solstice 1.0.2

| Thực thể / Cơ chế | Mô tả trên Almanac hoặc Trực giác thông thường | Sự thật trong Mã máy `libPVZ2.so`, `libSnowie.so` & OBB Solstice 1.0.2 | 
| ----- | ----- | ----- | 
| **`pirate_armor2` vs `pirate_armor4`** | Buckethead đội `"wooden bucket"` (xô gỗ không hút được); Cannonhead đội pháo gang kim loại | Ngược hoàn toàn: `"wooden bucket"` của `pirate_armor2` dùng `BucketDefault` có cờ **`"metallic"`** nên **bị Magnet-shroom hút mất**; còn đầu đại bác của `pirate_armor4` dùng `BrickDefault` (`2200` + `190` = `2390` HP) **không có `"metallic"`** nên Magnet-shroom bó tay! | 
| **`seagull` GĐ 1 (Bomber Seagull)** | Almanac ghi *"miễn nhiễm bơ cho tới khi thả bom"*; tưởng rỉa máu GĐ 1 sẽ giữ sang GĐ 2 | 1) `ConditionImmunities` rỗng (`ZombieFutureJetpack`) nên **vẫn bị đạn bơ làm choáng 4–15s + nhận 40 dmg bình thường**, chỉ chưa bị bơ giết tức khắc; 2) Lệnh `transform` ở `fly_up` `f67` (`libSnowie.so @ 0x42290`) không truyền `KeepHP` $\implies$ biến sang `seagull_postrush` **hồi đầy 100% `350` HP và xóa sạch mọi debuff**! | 
| **`seagull_postrush` & `pelican` vs Thu Nhỏ** | Almanac chỉ ghi tử huyệt là Kernel-pult (Bơ) và Blover | `ZombiePirateSeagull::vfunc_71 @ 0xbd0aac` gọi `sub_c3e730` **giết chết tức khắc** không chỉ khi dính bơ (`cond 3`) mà **cả khi dính thu nhỏ (`cond 43/44` từ Shrinking Violet / Enforce-mint)**! | 
| **Hất `pirate_barrel` về BÊN PHẢI & Rơi xuống nước** | Tưởng hất thùng xuống biển là thùng chìm mất luôn 2 Imp, và Spring Bean ở cột 7–8 trên ván vẫn hất thùng xuống nước | 1) Bị hất phát sự kiện `0x69e61c` (`sub_bc45d0 @ 0xbc45d0`) **tháo ngay thùng khỏi người đẩy + đếm ngược `10.0s`**; 2) Ở **cột 7–8**, Spring Bean cộng bù `+110 px` làm thùng **bay vọt qua vùng nước `776.0f` ra ngoài bản đồ bên phải (`790..854 px`, kể cả `row = -1 / 5`)** nằm sống nguyên `10.0s` (hoặc hất thẳng ngang `+220 px` ra `776..996 px`); 3) Ở **cột 4–6** rơi trúng nước `[520, 776)`, nhờ **`SkipHeadDropState = true`** (`vfunc_82 == 0`) và `vfunc_36` chỉ gán `flags = 0x1`, **thùng chạm nước vẫn nổ tung 2 Imp nảy ngược lên sân**! | 
| **Quỹ đạo nảy 2 Imp của `pirate_barrel`** | Tưởng 2 Imp nảy ngang tại đúng cột thùng vỡ (hoặc văng ra ngoài biên trên/dưới ở hàng 0 & 4) | 1) Kẹp cứng hàng đáp trong **`[0, 4]`**; 2) Cộng dồn **2 lần `-40.0f` = lùi sang trái `-80.0 px`**: nếu thùng vỡ sâu ngoài biên phải **`x >= 856.0f`** thì 2 Imp đáp xuống boong tàu địch `targetX >= 776.0f` sống sót rồi đi bộ vào mép vực `< 776` mới rơi xuống nước; vỡ ở **`[776, 856)`** hoặc **`[600, 776)`** thì làn kế không ván rơi thẳng xuống biển; vỡ ở **`[520, 600)`** thì 2 Imp nhảy vọt qua vực lên boong tàu cột 4! | 
| **`barrel_basic..cannon` (Barrelhead)** | Dùng class `ZombieCarnieImpTwins` nên rất dễ tưởng vỡ ra 2 con nảy sang 2 làn như `pirate_barrel` | `barrel_*_spawner` thuộc `ZombieGeneralCaesar` có **`vfunc_206 @ 0x107be0c = ret` (NO-OP)** nên cả 2 spawner nằm đè tại làn cũ; 2 đạn dẫn đường `ZombieBarrelSpawnerKiller` (`2 × 5,000,000 = 10,000,000` dmg) xóa sổ 1 bản sao, chỉ còn **1 con `pirate*` duy nhất bước ra ngay đúng làn cũ** (`x - 0.32 px`)! | 
| **`barrel_cone / bucket / cannon`** | Almanac ghi dòng Barrelhead Zombie miễn choáng, bơ, độc, thu nhỏ và thôi miên | Chỉ `barrel_basic` có `ConditionImmunities`; 3 biến thể **`barrel_cone`, `barrel_bucket`, `barrel_cannon` bị bỏ quên `ConditionImmunities` trong OBB** nên dính đủ choáng, bơ, độc, thu nhỏ và thôi miên (bị thôi miên sẽ không sinh cướp biển khi vỡ)! | 
| **Jalapeno vs Cherry Bomb lên Thùng** | Tưởng mọi cây nổ hóa tro `1800` dmg đều đốt chết luôn Imp/Pirate bên trong thùng | **Chỉ Jalapeno** cưỡng bức \`damageFlags | 
| **`pirate_barrel` (`EatDPS = 450`)** | Tưởng thùng lăn chạm cây nào là đè chết ngay lập tức như Gargantuar | Thùng chỉ trừ máu liên tục **`450` DPS** (`sub_bc260c`, Wall-nut `4000` HP trụ được `8.89s`); truyền `chill/freeze` sang người đẩy (`0xbc2250`); người đẩy chết / thôi miên / thu nhỏ / thùng bị hất sẽ làm thùng dừng lại đếm ngược **`10.0s`** tự nổ. | 
| **`swashbuckler` (Đu dây)** | Tưởng có tỷ lệ trượt dây rơi xuống biển và đáp nhiều cột ngẫu nhiên | `MinLandingColumn = MaxLandingColumn = 4` (luôn đáp cố định cột 4 tại `x = 488.0f`) và `FallIntoDrinkChance = 0.0f` (`swing failure` không bao giờ xảy ra); trên không tự gỡ `freeze/butter` và trì hoãn `shrink` tới lúc chạm sàn (`0xbd3e6c`). | 
| **`pirate_captain` & `pirate_captain_parrot`** | Almanac Captain ghi điểm yếu là... Jalapeno phá thùng; tưởng Vẹt không nhấc được Tall-nut | Almanac Captain bị dán nhầm text của Barrel; Vẹt lưu máu cộng dồn ở `captain->i32_44c`, bị bơ giết ngay (`0xbce9fc`), miễn bị bắn cứu sau `4.0s` bâu (`0xbcd654`), và danh sách loại trừ chỉ có `custom_tallnut` mà **thiếu `tallnut` nên Vẹt bắt cóc luôn Tall-nut**! | 
| **Spring Bean ở Cột 4 vs Cột 7–8** | Tưởng Spring Bean ở cột 4 không tới nước, còn ở cột 7–8 chắc chắn hất xuống nước | Ngược lại: ở **cột 4–6** hất rơi chuẩn xuống biển `[520, 776)` (`552 / 662 / 726 px`), nhưng ở **cột 7–8** phép cộng `+ 0.5 * 220 = +110 px` bắn vọt mục tiêu ra `790 / 854 px >= 776.0f` vượt khỏi hộp nước ra ngoài bản đồ bên phải! | 

## 5. Khối Tổng kết Chuẩn `GEMINI_WEB_PROMPT.md`

```
Mod chain used:
  - ZOMBIETYPES.json, ZOMBIEPROPERTIES.json & ARMORTYPES.json: 83 HomeWorld="pirate" entries (48 concrete definitions + 35 *_template entries), BucketDefault ("metallic"), BrickDefault (2200 HP non-metallic), ZombiePirateSeagullRush -> seagull_postrush, ZombiePirateBarrelDefault (SkipHeadDropState=true, TargetByIncludelist includes springbean/chardguard), ZombieBarrelBasic/Cone/Bucket/CannonDefault, Caesar barrel_*_spawner & barrel_*_killer, barrel_air, barrel_ambush, cannon & death_cannon, pirate_captain & parrots, zombossmech_pirate / pirate2
  - PROJECTILETYPES.json, GRIDITEMTYPES.json, GRIDITEMPROPS.json & PLANTPROPERTIES.json: SeagullRushProjectile (1000 dmg, vel -500/0/-500), ZombieBarrelSpawnerKiller (HomingThistleLeaf, 5,000,000 dmg, removed_from_board), cannonball_trap (CannonballTrapProps @ GridX=-2) -> CannonballTrapProjectile (750 dmg from x+700), plank (GridItemPlank), SpringbeanDefault (KnockbackOffset=220, KnockbackTime=1, KnockbackHeight=260), ChardGuardDefault (KnockbackOffset=200, PF=600), HurrikaleDefault, JalapenoDefault vs CherryBombDefault
  - Levels & Changelogs: 1-0-1_changelog.txt, 1.0.2_changelog.txt, PIRATE1..35.json, PIRATE_DANGERROOM_A..D.json, MINIGAMES/PARROTROUSLE*.json, WARP/PARTY90.json
Engine evidence (quoted):
  - libSnowie.so: sub_aefa0 @ 0xaefa0 (spawn_projectile Type:SeagullRushProjectile at fly_up f35), sub_42290 @ 0x42290 (transform [Zombie, seagull_postrush] at fly_up f67 without KeepHP/KeepConditions -> full 350 HP reset), sub_64bf4 @ 0x64bf4 (PlankWaveAction)
  - ZombieFutureJetpack (0xb43ea4, 0xb442d0, 0xb44698) & ZombiePirateSeagull (vfunc_103 @ 0xbd005c, vfunc_71 @ 0xbd0aac instant-kill on cond 3 butter AND cond 43/44 shrinking/shrunken)
  - ZombieSwashbuckler (vfunc_49 @ 0xbd2300 col=4 & FallIntoDrinkChance=0, vfunc_93 @ 0xbd35ac 8 blocked plants, vfunc_71 @ 0xbd3e6c mid-swing freeze/butter strip & u8_44b shrink deferral)
  - ZombiePirateBarrelPusher (vfunc_7 @ 0xbc452c -> sub_bc45d0 @ 0xbc45d0 detaching barrel on toss event 0x69e61c from sub_69f8b4 @ 0x69fc08, sub_bc4dc0 @ 0xbc4dc0 g_data_0x257e3d8 = -39.0f offset, vfunc_71 @ 0xbc5904 0x180000800000 detach on hypno/shrink, sub_bc5100 10.0s BurstDelay) & ZombiePirateBarrel (vfunc_71 @ 0xbc2250 chill/freeze forward, sub_bc260c 450 EatDPS & 5 spike plants, SkipHeadDropState=true -> vfunc_82 @ 0xc490ac == 0 triggering sub_c48338 -> vfunc_185 @ 0xbc2e4c immediately on drowning via sub_c3e460 -> vfunc_36 @ 0xc46b90 with flags=0x1, sub_bc3088 @ 0xbc3088 clamping rows [0..4] and applying double -40.0f X shift -> targetX = barrel.x - 80.0f)
  - ZombieCarnieImpTwins (vfunc_185 @ 0xbf2904 -> sub_bf29f0 @ 0xbf29f0) + ZombieWithActions::vfunc_206 @ 0x107be0c (`ret` no-op on ZombieGeneralCaesar keeping both barrel_*_spawners on the same lane so 2x 5,000,000 dmg ZombieBarrelSpawnerKiller erase 1 duplicate and leave 1 single Pirate at SpawnGridXDelta=+0.62 -> barrel.x - 0.32f) + PlantJalapeno::vfunc_36 @ 0xec6e84 (`local_48 |= 0x100` sets no_death_spawns)
  - ZombieHamsterBall (vfunc_71 @ 0xb6c4fc), ZombiePirateCannon (0xbc7a2c, 0xbc8028, 0xbc8454 x=504.0f, 0xbc8274 -> sub_bc7544 f24 5-imp explosion cols 2..5, vfunc_71 @ 0xbc7ca4), ZombiePirateCaptain (0xbc94f0/0xbcb5f0 persistent parrot HP +0x44c, 0xbc9b44/0xbcacf8 target selection, 0xbcb7d0 shrink lock) & ZombiePirateParrot (0xbcd654 untargetable in states 18..20, 0xbce9fc butter instant-kill, tallnut omission), ZombieZombossMech_Pirate (sub_bd6d98 @ 0xbd6d98)
  - PirateStage (vfunc_23 @ 0x11ddcb0, sub_11dd8d8 @ 0x11dd8d8 & sub_aad2c0 @ 0xaad2c0 water hit-box x in [520, 776) stopping strictly at 776.0f, vfunc_24 @ 0x11ddce0 plankless spawn filter), PlantBlover (sub_e4816c @ 0xe4816c), PlantSpringbean (sub_eb3138 @ 0xeb3138 +110.0f overshoot past 776.0f at cols 7..8 vs drowning at cols 4..6, no 776 clamp unlike PlantChardGuard sub_6a0ba4 @ 0x6a0ba4 & PlantHurrikale sub_c56f40 @ 0xc56f40), GridItemProjectileTrap (vfunc_72 @ 0x12a3424)
Edits: none (Stage 1 specification only — awaiting user "OK" before Stage 2 JS implementation)
UNVERIFIED (need the user / real game / another file): none
Files I still need to see: none

```