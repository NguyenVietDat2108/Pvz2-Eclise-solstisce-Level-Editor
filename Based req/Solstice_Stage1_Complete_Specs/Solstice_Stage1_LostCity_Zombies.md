# Đặc tả Stage 1 (Zero-Guess) — Toàn bộ Zombie, Thực thể Phụ trợ, Sự kiện & Biến thể Custom Lost City (PvZ2 ECLISE Solstice 1.0.2)

Tài liệu này ghi lại đặc tả kỹ thuật Stage 1 hoàn chỉnh (chưa chỉnh sửa bất kỳ tệp JavaScript nào trong `sandbox/static/`) cho toàn bộ **15 zombie chính thức** của thế giới **Lost City**, toàn bộ **thực thể phụ trợ, sự kiện nhảy dù & bẫy địa hình** (`lostcity_tent`, `lostcity_armor1_tent`, `lostcity_armor2_tent`, `backpack`, `tent`, `goldtile`, `gravestone_lostcity`, `boulder_trap_falling_forward`, `flame_spreader_trap`, `POPANIM_EFFECTS_CRYSTALSKULL_BEAM`, `ParachuteRainZombieSpawner` + thiết kế UX Editor) cùng **8 biến thể custom Solstice có `HomeWorld: "lostcity"`** (`lostcity_mime`, `lostcity_bug_mime`, `lostcity_bug_garg`, `bug_undying`, `groundshield`, `groundshield2`, `groundshield3`, `lostcity_nlc19`), đối chiếu trực tiếp từ `libPVZ2.so` (ARM64 + C++), `libSnowie.so` và dữ liệu OBB Solstice 1.0.2.

## 1. Bảng Tổng hợp Thông số Cốt lõi (15 Zombie Chính thức + 3 Biến thể Tent + 8 Biến thể Custom Lost City)

| TypeName | Engine Class | AnimRigClass | PopAnim (30 fps) | HP Thân | Giáp (Alias: HP) | Speed | EatDPS | HitRect `(x,y,w,h)` | AttackRect `(x,y,w,h)` |
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- |
| `lostcity` | `ZombieLostCityBasic` | `ZombieAnimRig_LostCityBasic` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BASIC` | 190 | Không | 0.18 | 100 | `(14, 10, 36, 95)` | `(5, 0, 10, 65)` |
| `lostcity_armor1` | `ZombieLostCityBasic` | `ZombieAnimRig_LostCityBasic` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BASIC` | 190 | `ConeDefault`: 370 | 0.18 | 100 | `(14, 10, 36, 95)` | `(5, 0, 10, 65)` |
| `lostcity_armor2` | `ZombieLostCityBasic` | `ZombieAnimRig_LostCityBasic` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BASIC` | 190 | `BucketDefault`: 1100 (`metallic`) | 0.18 | 100 | `(14, 10, 36, 95)` | `(5, 0, 10, 65)` |
| `lostcity_tent` / `armor1_tent` / `armor2_tent` | `ZombieLostCityBasic` | `ZombieAnimRig_LostCityBasic` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BASIC` | 190 | Không / 370 / 1100 (`SkipHeadDropState`) | 0.18 | 100 | `(14, 10, 36, 95)` | `(5, 0, 10, 65)` |
| `lostcity_flag` | `ZombieBasic` | `ZombieAnimRig_LostCityFlag` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_FLAG` | 190 | Không (`flag_normal`) | 0.22 | 100 | `(14, 10, 36, 95)` | `(15, 0, 10, 65)` |
| `lostcity_bug` | `ZombieLostCityBug` | `ZombieAnimRig_LostCityBug` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BUG` | 350 | Không (rơi `lostcity`) | 0.40 | 100 | `(0, -35, 40, 70)` | `(5, 0, 20, 60)` |
| `lostcity_bug_armor1` | `ZombieLostCityBug` | `ZombieAnimRig_LostCityBug` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BUG` | 350 | `BasicConeDefault`: visual (`lostcity_armor1`) | 0.40 | 100 | `(0, -35, 40, 70)` | `(5, 0, 20, 60)` |
| `lostcity_bug_armor2` | `ZombieLostCityBug` | `ZombieAnimRig_LostCityBug` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BUG` | 350 | `BasicBucketDefault`: visual (`lostcity_armor2`) | 0.40 | 100 | `(0, -35, 40, 70)` | `(5, 0, 20, 60)` |
| `lostcity_jane` (Parasol) | `ZombieLostCityJane` | `ZombieAnimRig_LostCityJane` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_JANE` | 600 | Không (bật nảy 27 loại đạn) | 0.25 | 100 | `(12, 10, 20, 125)` | `(8, 0, 10, 100)` |
| `lostcity_impporter` | `ZombieImpPorter` | `ZombieAnimRig_ImpPorter` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_PACK` | 350 | Không (dựng `tent` / rơi `backpack`) | 0.18 | 100 | `(30, 10, 72, 75)` | `(15, 0, 5, 40)` |
| `lostcity_relichunter` | `ZombieLostCityRelicHunter` | `ZombieAnimRig_LostCityRelicHunter` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_RELICHUNTER` | 310 | Không (đu dây tới cột `3..5`) | 0.30 | 100 | `(5, 10, 20, 95)` | `(5, 0, 10, 60)` |
| `lostcity_excavator` | `ZombieExcavator` | `ZombieAnimRig_LostCityExcavator` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_EXCAVATOR` | 350 | `ShovelDefault`: 1 (`invincible`, `droppable`) | 0.30 | 125 | `(-2, 10, 46, 95)` | `(-15, 6, 0, 0)` (Shovel: `-30,10,20,95`) |
| `lostcity_lostpilot` | `ZombieLostCityLostPilot` | `ZombieAnimRig_LostCityLostPilot` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_LOSTPILOT` | 350 | Không (bộ binh hoặc treo dù 6s) | 0.20 | 100 | `(11, 20, 22, 110)` | `(5, 0, 10, 85)` (`OffsetY=-30` khi treo) |
| `lostcity_crystalskull` | `ZombieCrystalSkull` | `ZombieAnimRig_CrystalSkull` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_CRYSTALSKULL` | 250 | Không (hút sun, tia 3000 dmg) | 0.18 | 100 | `(2, 10, 36, 95)` | `(0, 0, 10, 65)` |
| `lostcity_gargantuar` | `ZombieLostCityGargantuar` | `ZombieAnimRig_LostCityGargantuar` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_GARGANTUAR` | 3600 | `GargArmorDefault1/2/3` (`passdamage`) | 0.18 | 0 (Smash) | `(-6, -25, 65, 145)` | `(-30, -25, 50, 145)` |
| `lostcity_imp` | `ZombieImp` | `ZombieAnimRig_Imp` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_IMP` | 190 | Không | 0.22 | 100 | `(-6, 4, 28, 50)` | `(0, 0, 10, 40)` |
| `lostcity_mime` (Custom) | `ZombieIceAgeHunter` | `ZombieAnimRig_Hunter` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_MIME` | 1100 | Không (ăn xa 200px, anti-stall 30s) | 0.20 | 20 | `(14, 10, 36, 95)` | `(-10, 0, 200, 95)` |
| `lostcity_bug_mime` (Custom) | `ZombieLostCityBug` | `ZombieAnimRig_LostCityBug` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BUG` | 560 | Không (rơi `lostcity_mime`, ngưỡng 2000) | 0.26 | 50 | `(0, -35, 40, 70)` | `(5, 0, 20, 60)` |
| `lostcity_bug_garg` (Custom) | `ZombieLostCityBug` | `ZombieAnimRig_LostCityBug` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BUG` | 350 | Không (rơi `lostcity_gargantuar`, ngưỡng 10000) | 0.30 | 100 | `(0, -35, 40, 70)` | `(5, 0, 20, 60)` |
| `bug_undying` (Custom) | `ZombieLostCityBug` | `ZombieAnimRig_LostCityBug` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BUG` | 350 | Không (tái sinh đệ quy `bug_undying`) | 0.40 | 100 | `(0, -35, 40, 70)` | `(5, 0, 20, 60)` |
| `groundshield` / `2` / `3` (Sun Focant) | `ZombieCrystalSkull` | `ZombieAnimRig_CrystalSkull` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_SUNFOCANT` | 800 / 1600 / 3000 | Không (khiên hút sun, 0 dmg) | 0.18 | 0 | `(2, 10, 44, 95)` | `(800, 0, 1, 60)` |
| `lostcity_nlc19` (Custom) | `ZombieCarnieMagician` | `ZombieAnimRig_LostCityBasic` | `POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BASIC` | 99999999 | `InvincibleArmor` (chướng ngại NLC-19) | 0.34 | 0 | `(0, 501, 4000, 2)` | `(99999, 99999, 0, 0)` |

## 2. Đặc tả Trạng thái, Động học & PopAnim Theo Chuẩn `GEMINI_WEB_PROMPT.md`

### 2.1. Adventurer Zombies & Tent Variants (`lostcity`, `lostcity_armor1`, `lostcity_armor2`, `lostcity_tent`, `lostcity_armor1_tent`, `lostcity_armor2_tent`, `lostcity_flag`)

```
ZOMBIE lostcity / lostcity_armor1 / lostcity_armor2 / lostcity_tent / lostcity_armor1_tent / lostcity_armor2_tent   class ZombieLostCityBasic   rig ZombieAnimRig_LostCityBasic   PopAnim POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BASIC   [ZOMBIETYPES.json]
Numbers: HP=190, Speed=0.18 (SpeedVariance=0.05), EatDPS=100, ArtCenter=(90, 125), HitRect=(14, 10, 36, 95), AttackRect=(5, 0, 10, 65)   [ZOMBIEPROPERTIES.json ZombieLostCityBasic*]
Armors: `ConeDefault` (370 HP, [0.67, 0.33]), `BucketDefault` (1100 HP, `metallic`, [0.67, 0.33]). Riêng 3 biến thể `*_tent` bật `SkipHeadDropState = true`, `CanSpawnPlantFood = false`   [ZOMBIEPROPERTIES.json ZombieLostCityBasicTent*]

STATE ZS_LCB_Tent (state 16)   trigger: chỉ kích hoạt khi zombie được sinh ra từ lều `GridItemTent` (`sub_b9711c` -> chuyển vào state 16)   [ZombieLostCityBasic::vfunc_204 @ 0xb97570]
  clip `tent` frames 468-508 (41 frames, 1.367 s), plays once (chui từ cửa lều bước ra)   [lostcity_zombies_animsheets.md lostcity]
  moves: no (đứng tại tọa độ sinh `tent.x - 80` diễn hoạt chui khỏi lều)
  ends when: callback `"onTentPlayed"` hoàn tất -> `STATE walk` (state 1)   [ZombieLostCityBasic::vfunc_204 @ 0xb97570]

STATE idle / walk / eat:
  - `idle`: frames 0-62 (63 frames, 2.100 s), loops   [lostcity_zombies_animsheets.md lostcity]
  - `walk`: frames 63-152 (90 frames, 3.000 s), loops, moves at Speed=0.18   [lostcity_zombies_animsheets.md lostcity]
  - `eat`: frames 153-411 (259 frames, 8.633 s), loops, EatDPS=100   [lostcity_zombies_animsheets.md lostcity]

DEATH:
  - clip `die` frames 412-466 (55 frames, 1.833 s), plays once; `particles` frame 467 (`SkipHeadDropState=true` trên `*_tent` bỏ giai đoạn đi không đầu trước khi ngã)   [lostcity_zombies_animsheets.md lostcity]
  - Ash: `POPANIM_EFFECTS_ZOMBIE_ASH`; Shock: `POPANIM_EFFECTS_ZOMBIE_SHOCK`.
DIFFERENCES / UNKNOWN: none
```

```
ZOMBIE lostcity_flag   class ZombieBasic   rig ZombieAnimRig_LostCityFlag   PopAnim POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_FLAG   [ZOMBIETYPES.json lostcity_flag]
Numbers: HP=190, Speed=0.22 (nhanh hơn basic 0.18!), EatDPS=100, FlagType="flag_normal", HitRect=(14, 10, 36, 95), AttackRect=(15, 0, 10, 65)   [ZOMBIEPROPERTIES.json ZombieLostCityFlag]
Clips (30 fps): `idle` 0-62 (63f, 2.100 s), `walk` 63-152 (90f, 3.000 s), `eat` 153-273 (121f, 4.033 s), `die` 274-338 (65f, 2.167 s), `particles` 339   [lostcity_zombies_animsheets.md lostcity_flag]
DIFFERENCES / UNKNOWN: none
```

### 2.2. Bug Zombies (`lostcity_bug`, `lostcity_bug_armor1`, `lostcity_bug_armor2`) — Đầy Đủ Ma Trận Chết, Rơi Người Cưỡi & Tương Tác Đặc Thù Với Bonk Choy / Kernel-pult / Spore-shroom

```
ZOMBIE lostcity_bug / lostcity_bug_armor1 / lostcity_bug_armor2   class ZombieLostCityBug   rig ZombieAnimRig_LostCityBug   PopAnim POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_BUG   [ZOMBIETYPES.json]
Numbers: HP=350, Speed=0.40, SpeedVariance=0, EatDPS=100, ArtCenter=(100, 130), HitRect=(0, -35, 40, 70), AttackRect=(5, 0, 20, 60), IsSpawnedFlying=true, IgnoreWaterLine=true, SkipHeadDropState=true, ArmDropFraction=-1, NormalDeathWhenMowed=true   [ZOMBIEPROPERTIES.json ZombieBugDefault / Armor1 / Armor2]
Class Props (`ZombieBugProps`):
  - DamageFraction = 0.5 (khi HP < 175, hàm `sub_b9c3d4 @ 0xb9c3d4` bật các layer rách cánh/đầu côn trùng `bug_body_dmg`, `bug_head_dmg`, `bug_eyel_dmg`, `bug_antenneardmg`)
  - DamageAmountWhichAlsoKillsBasic = 1000
  - PlantsWhichAlsoKillBasic = ["cherrybomb", "jalapeno", "squash", "custom_squash", "hurrikale", "blover"]
  - SpawnedZombieName = `"lostcity"` / `"lostcity_armor1"` / `"lostcity_armor2"`
  - Visual Rider Armors: `BasicConeDefault` / `BasicBucketDefault` (HP=1000, flags=`["passdamage", "helm", "invincible"]` — chỉ để hiển thị mũ trên đầu zombie đang được cõng; toàn bộ sát thương truyền thẳng vào 350 HP của con bọ!)   [ARMORTYPES.json BasicConeDefault / BasicBucketDefault]

STATE idle / walk:
  - `idle`: frames 0-59 (60f, 2.000 s), loops; f1 & f28 `PlaySample(Play_Zomb_LostCity_Bug_Buzz)`   [lostcity_zombies_animsheets.md lostcity_bug]
  - `walk`: frames 297-386 (90f, 3.000 s), loops, moves at Speed=0.40 (đang bay lơ lửng `IsFlying=true` nên Blover / Hurrikale thổi bay chết ngay cả con bọ lẫn người cưỡi); f1 & f41 `PlaySample(Play_Zomb_LostCity_Bug_Buzz)`
  - Lọc mục tiêu (`vfunc_103 @ 0xb99d74`): **BỎ QUA hoàn toàn mọi cây thấp có `plantHeight <= 1`** (bay lướt thẳng qua Spikeweed, Spikerock, Potato Mine thấp...). Khi gặp cây trong AttackRect (`vfunc_124 @ 0xb9aca4`):
    * Nếu `plantHeight == 3` (cây cao như Tall-nut / `custom_tallnut`): không bay qua được -> vào `STATE eat`!
    * Nếu `plantHeight == 2` (cây chiều cao thường): chuyển vào chuỗi 3 trạng thái bay vọt qua đầu cây (`STATE 16 -> 17 -> 18`)!

STATE eat (khi gặp cây cao `plantHeight == 3`)   trigger: `ZombieLostCityBug::vfunc_124 @ 0xb9aca4`
  clip `eat` frames 60-296 (237f, 7.900 s), loops, EatDPS=100; f1, f24, f50, f75, f100, f125, f150, f175, f200, f225 `PlaySample(Play_Zomb_LostCity_Bug_Buzz)`   [lostcity_zombies_animsheets.md lostcity_bug]

STATE ZS_BUG_Flying_Up (state 16) -> ZS_BUG_Flying_Over (state 17) -> ZS_BUG_Flying_Down (state 18)   trigger: gặp cây `plantHeight == 2` trong AttackRect (`vfunc_124 @ 0xb9aca4`)
  1. State 16 (`vfunc_204 @ 0xb9b214`): chơi `fly_start` frames 387-402 (16f, 0.533 s), plays once, vẫn di chuyển với `Speed=0.40`; f1 `PlaySample(Play_Zomb_LostCity_Bug_Lift)`; đổi `bug_head_dmg/eyel_dmg -> bug_head2_dmg @f2` -> callback `"onFlyUpCompleted"` chuyển sang State 17.
  2. State 17 (`vfunc_207 @ 0xb9b588` / `vfunc_208 @ 0xb9b8c0`): bật cờ nâng độ cao bay `+0x170 |= 1`, chơi `fly` frames 403-491 (89f, 2.967 s, loops; f1, f26, f52, f71 `Play_Zomb_LostCity_Bug_Buzz`). Mỗi frame kiểm tra ô bên dưới (`vfunc_208`): nếu đụng cây cao `plantHeight == 3` thì hủy bay cao về ăn cây; nếu không còn cây thường chặn bên dưới thì chuyển sang State 18.
  3. State 18 (`vfunc_210 @ 0xb9b99c`): tắt cờ bay cao, chơi `fly_end` frames 492-507 (16f, 0.533 s), plays once; f1 `PlaySample(Play_Zomb_LostCity_Bug_Drop)` -> `"onFlyDownCompleted"` về `STATE walk`.

PASSIVE HOOK TRÚNG BƠ — BỌ RỤNG CHẾT NGAY LẬP TỨC (`ZombieLostCityBug::vfunc_71 @ 0xb9abe0` -> `sub_c3e730 @ 0xc3e730`):
  - **Kernel-pult (`ButterDefault` 40 dmg + `butter` 4s / `ButterPFDefault` 200 dmg + `butter` 15s) và mọi nguồn gắn trạng thái `condition 3 ("butter")` (Buttercup, Headbutter Lettuce, Bud'uh Boom...)**:
    * Ngay khoảnh khắc `condition 3 ("butter")` gắn lên `ZombieLostCityBug`, hàm `vfunc_71 @ 0xb9abe0` gọi thẳng **`sub_c3e730(this, 0)`**: tạo gói sát thương tự sát `attacker = nullptr`, **`damage = this->m_currentHealth` (`+0x178`)**, `damageFlags = 1` (`"fatal"`), rồi gọi `this->vfunc_35(&dmg)`!
    * Vì `attacker == nullptr` (không thuộc `PlantsWhichAlsoKillBasic`) và `m_currentHealth` còn lại của con bọ sau cú chạm bơ (`<= 310` trên Bug thường/giáp/undying/garg, `<= 520` trên `lostcity_bug_mime`) **nhỏ hơn `DamageAmountWhichAlsoKillsBasic` (`1000` / `2000` / `10000`)**, cờ **`u8_44c` VẪN BẰNG `0`**!
    * Kết quả: **1 miếng bơ chạm vào giết rụng NGAY LẬP TỨC con bọ** bất kể còn bao nhiêu máu, chơi `die_bug` / `die_bug2`, và tới **`f28` `spawn_basic()` thả người cưỡi còn sống nguyên vẹn (sạch bơ!) xuống `(x - 11, y - 4)`**! (Với `bug_undying`, dính bơ chết bọ cũ rồi lại đẻ ra con `bug_undying` mới 350 HP!).

DEATH — MA TRẬN TOÀN DIỆN RƠI NGƯỜI CƯỠI vs CHẾT CHÙM (`vfunc_35 @ 0xb99d80`, `vfunc_56 @ 0xc0bd5c`, `vfunc_71 @ 0xb9abe0`, `Zombie::vfunc_74 @ 0xc485ac`, `vfunc_132 @ 0xb9b1c8`, `vfunc_135 @ 0xb9ad78`, `vfunc_138 @ 0xb9af10`, `vfunc_170 @ 0xb9abf4`, `sub_b9a998 @ 0xb9a998`, `AnimRig::vfunc_63 @ 0xb9c714`):

  [A] Tất cả điều kiện bật cờ `this->u8_44c = 1` (`m_hasTakenCatastrophicDamage` — bật VĨNH VIỄN ngay khi trúng đòn dù chưa chết, không bao giờ reset về 0):
    1. Trong `vfunc_35 @ 0xb99d80` (mọi lần nhận sát thương, kể cả 0 dmg!):
       - Nguồn gây sát thương là `Plant` có `TypeName` nằm trong `PlantsWhichAlsoKillBasic` (`["cherrybomb", "jalapeno", "squash", "custom_squash", "hurrikale", "blover"]` với Bug thường; `["hurrikale", "blover"]` với `lostcity_bug_mime`; `[]` với `lostcity_bug_garg` & `bug_undying`).
         * Hệ quả đặc biệt của `vfunc_35`: Ngay khi cờ bật (trừ trường hợp đòn đó mang cờ `lightning | ash_death` `0x840`), `animRig+0x29c` gán `= 1` và `sub_b99f34 @ 0xb99f34` LẬP TỨC bắn bay đầu, cánh tay và nón/xô của người cưỡi ngay cả khi con bọ vẫn còn sống.
       - Sát thương của riêng 1 cú đánh đơn lẻ `damage >= DamageAmountWhichAlsoKillsBasic` (`1000.0f` mặc định, `2000.0f` `bug_mime`, `10000.0f` `bug_garg`; so sánh `>=` tại `0xb99e44`).
         * **CƠ CHẾ ĐẶC BIỆT CỦA BONK CHOY (`PlantBonkchoy::vfunc_16 @ 0xe2cfb0` & `@ 0xe2d274` vs Plant Food `vfunc_38 @ 0xe2c908`)**:
           - Đấm thường của Bonk Choy gây `15` sát thương (`Play_Bonk`). NHƯNG khi máu thân còn lại của mục tiêu `m_currentHealth <= 15.0f` (`sub_e2d688 @ 0xe2d688` -> `sub_c4ce98 @ 0xc4ce98`, trừ gà/gà tây/chồn), Bonk Choy tung **cú đấm móc kết liễu (Uppercut — `"Play_Plant_BonkChoy_Impact_Final"`)** và tại **`0xe2d274` bơm sát thương cú đấm đó vọt từ `15.0f` lên cứng `2000.0f`**!
           - Vì `2000.0f >= 1000.0f` (và đạt luôn `2000.0f >= 2000.0f` của `lostcity_bug_mime`!), **đấm móc kết liễu thường của Bonk Choy bật `u8_44c = 1` và GIẾT CHẾT CHÙM CẢ CON BỌ LẪN NGƯỜI CƯỠI** (giết luôn cả `lostcity_bug_mime` và `bug_undying`; chỉ thua `lostcity_bug_garg` ngưỡng `10000`)!
           - Ngược lại, **Plant Food của Bonk Choy (`vfunc_38 @ 0xe2c908`)** đấm liên hoàn `60` sát thương mỗi `0.1s` mà KHÔNG gọi nhánh Uppercut `2000.0f` -> `60 < 1000` nên **`u8_44c == 0`, CHỈ GIẾT CON BỌ VÀ LÀM RƠI NGƯỜI CƯỠI SỐNG XUỐNG SÂN**!
       - Cờ sát thương có bit 13 `(damageFlags & 0x2000) != 0` (`"mower"` — do `LawnMower` `sub_c69c60 @ 0xc69cfd` truyền `flags = 8193 = 0x2001 = fatal | mower`. Nhờ `NormalDeathWhenMowed = true`, `Zombie::vfunc_74 @ 0xc4877c` chuyển xe cán sang `state 4` `ZS_Dying` với `u8_44c = 1` để chơi `die_bug_zombie` thay vì state 7!).
    2. Trong `ZombieLostCityBug::vfunc_56 @ 0xc0bd5c` (hook ảo duy nhất trong toàn bộ 126 lớp zombie override `Zombie::vfunc_56 @ 0xbfe4e0` để gán `u8_44c = 1`):
       - Được gọi bởi: (i) `Chomper` nuốt chửng (`sub_e2a5e4 @ 0xe2a6ec`), (ii) rơi chìm nước `GridItemLilyPad` (`0xdee640`, `0xdeef84`), (iii) `ShockWaveProjectile::vfunc_35 @ 0xb31da8`, (iv) đòn quét bàn cờ của `ZombieZombossMech` (`sub_b5e3e0 @ 0xb5e438`) và `ZombossMech_Eighties::vfunc_247 @ 0xb3c4a4`.

  [B] Ba Nhánh Kết Liễu Chạy State Tử Vong Thường/Điện/Tro (`Zombie::vfunc_74 @ 0xc485ac` — CÓ NGOẠI LỆ ĐÈ LÊN `u8_44c`!):
    1. **Cái chết thường / Xe cắt cỏ / Trúng Bơ (`STATE 4 ZS_Dying`, `vfunc_132 @ 0xb9b1c8`)**:
       - Nếu `u8_44c == 0` (chỉ bọ chết — gồm cả chết do **dính bơ Kernel-pult** hay **Plant Food Bonk Choy**): `AnimRig::vfunc_63 @ 0xb9c714` quay ngẫu nhiên 50% / 50% (`randInt(0..9) < 5`) chọn `die_bug` (`508-537`, 30f, 1.000 s) hoặc `die_bug2` (`538-567`, 30f, 1.000 s); f0 `Play_Zomb_LostCity_Bug_Drop`, f1 `Play_Zomb_LostCity_Bug_Splat`. Tại **`f28` `spawn_basic()`** (`vfunc_170 @ 0xb9abf4` -> `sub_b9a998 @ 0xb9a998`), thả người cưỡi sống xuống **`(x - 11.0f, y - 4.0f)`**!
       - Nếu `u8_44c == 1` (chết chùm — gồm cả **cú đấm móc kết liễu `2000.0f` của Bonk Choy**): quay 50% / 50% chọn `die_bug_zombie` (`598-654`, 57f, 1.900 s) hoặc `die_bug2_zombie` (`655-711`, 57f, 1.900 s), văng đầu + tay + mũ (`particles` frame 712), KHÔNG có frame `spawn_basic()`.
    2. **Giật điện (`lightning` bit 6 `0x40` -> `STATE 5 ZS_Electrocute`, `vfunc_135 @ 0xb9ad78`) — NGOẠI LỆ BẤT BIẾN: NGƯỜI CƯỠI LUÔN SỐNG SÓT!**
       - `vfunc_35 @ 0xb99eb8` chặn văng đầu khi có cờ `0x840` (`lightning | ash_death`).
       - `vfunc_135 @ 0xb9ad78` **PHỚT LỜ HOÀN TOÀN `u8_44c`** (kể cả đòn điện đó `>= 1000` sát thương hay `u8_44c` đã bật từ trước!): luôn ép chơi clip **`"die_bug3"`** (`568-597`, 30f) kèm `POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_SHOCK` (frames 0-38, 1.300 s), và đúng **`f28` `spawn_basic()`** thả nguyên người cưỡi còn sống xuống `(x - 11.0f, y - 4.0f)`!
    3. **Hóa tro (`ash_death` bit 11 `0x800` -> `STATE 6 ZS_Ash`, `vfunc_138 @ 0xb9af10`) — PHỤ THUỘC `u8_44c`!**
       - Nếu `u8_44c == 1`: ẩn xác rig ngay lập tức, sinh `POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_ASH` (frames 0-96, 3.233 s) + sinh thêm `"basic_ash"` (`POPANIM_EFFECTS_ZOMBIE_ASH` tại `(-11, -23)`) -> **cả đôi hóa tro, không rơi người cưỡi**!
       - Nếu `u8_44c == 0` (đòn lửa/ash `< 1000` sát thương ngoài blacklist như đạn lửa Torchwood, Fire Peashooter, Pepper-pult, Snapdragon, Pyro-shroom, Lava Guava...): chơi **`"die_bug3"`** (`568-597`) song song với tro con bọ `POPANIM_EFFECTS_ZOMBIE_LOSTCITY_BUG_ASH`, và tại **`f28` `spawn_basic()` vẫn thả người cưỡi còn sống nguyên vẹn xuống sân**!

  [C] Các Cơ Chế Biến Đổi (`ZS_Plantify` — Spore-shroom!) & Xóa Sổ Trực Tiếp Giết Cả Đôi Dù `u8_44c == 0`:
    1. **SPORE-SHROOM (`PlantSporeshroom::sub_e41548 @ 0xe41548` + `SporeshroomProjectile::vfunc_35 @ 0xe402c8` + `STATE 14 ZS_Plantify @ 0xc5369c..0xc53778` + `SporeshroomSubsystem @ 0xe3f7b0`)**:
       - Dù trong `PROJECTILETYPES.json` của Solstice ghi `"DamageFlags": ["lobbed", "catapult", "death_spawn_sporeshroom"]` (chuỗi `"death_spawn_sporeshroom"` không có trong bảng enum `DamageTypeFlags`), ngay lúc sinh viên đạn (cả đạn thường `50` dmg lẫn đạn Plant Food `MegaSporeshroomDefault` `240` dmg), hàm C++ **`PlantSporeshroom::sub_e41548 @ 0xe41548` ép cứng `proj->m_damageFlags |= 0x10000000000ULL` (bit 40 = `"plantify_on_death"`)**!
       - `DuplicatableZombies` của `SporeshroomDefault` chỉ loại trừ `["roman_healer", "roman_medusa", "zombie_statue"]` -> toàn bộ họ `ZombieLostCityBug` (`lostcity_bug`, `armor1`, `armor2`, `lostcity_bug_mime`, **`lostcity_bug_garg`**, **`bug_undying`**) đều hợp lệ!
       - Khi đạn Spore-shroom kết liễu con bọ (dù chỉ `50 < 1000` dmg, `u8_44c == 0`), `Zombie::vfunc_74 @ 0xc487c8` thấy bit 40 `0x10000000000` nên chuyển thẳng con bọ vào **State 14 (`ZS_Plantify`)** thay vì State 4 (`ZS_Dying`): cả con bọ lẫn người cưỡi trên lưng mờ dần biến mất, nổ khói `POPANIM_EFFECTS_MOWER_SPAWN` (`sub_c53a48 @ 0xc53a48`), **KHÔNG BAO GIỜ chạy `die_bug*` hay `f28 spawn_basic()` (xóa sổ luôn cả người cưỡi, kể cả Gargantuar 3600 HP trên lưng `lostcity_bug_garg` và chuỗi hồi sinh của `bug_undying`!)**, rồi phát sự kiện `0xc35754` để `SporeshroomSubsystem` mọc 1 cây `sporeshroom` mới ngay tại ô đó (hoặc nảy sang ô trống cạnh bên)!
    2. **Các cây biến đổi / xóa trực tiếp khác**: Imp Pear, Witch Hazel, Solar Sage (`ZS_Plantify` / biến đổi trực tiếp); Blover / Hurrikale / Draftodil (`BlowAwayModule` khi `IsFlying == true`); Power Toss (`ZS_FlickedOff` state 8); cờ `(damageFlags & 0x20000000002) != 0` tại `0xc48660` (`instantly_fatal` bit 1 / `no_bleed_on_death` bit 41); cờ `no_death_spawns` (bit 8 `0x100`); thu nhỏ lần 2 (`shrunk_to_death`); Chomper / Toadstool / Olive Pit / Snap Pea / Grimrose / Bramble Bush.

  [D] Quy Tắc Kế Thừa Trạng Thái Khi Thả Người Cưỡi (`sub_b9a998 @ 0xb9a998` & `vfunc_132 @ 0xb9b1c8`):
    - **CHỈ truyền duy nhất trạng thái Thu Nhỏ (`condition 44` `shrunken`)** (gồm cả khi đang dở `condition 43` `shrinking` nhờ `u8_44d`).
    - **KHÔNG truyền trạng thái Thôi Miên (`condition 11` `hypnotized`) và KHÔNG truyền Bơ/Băng/Độc**: `sub_b9a998 @ 0xb9aae4` gọi `sub_aae9f0(board, type, -1, 2, -1)` với `team = -1` -> người cưỡi rơi xuống luôn thuộc phe zombie địch và sạch mọi khống chế trừ thu nhỏ!

DIFFERENCES: Almanac chỉ ghi ngắn gọn sát thương `"over 1000"` giết cả người cưỡi; mã máy thực tế có 3 tương tác kinh điển cực sâu với cây: (1) **Bonk Choy** đấm móc kết liễu thường bơm lên `2000.0f` dmg giết cả đôi (nhưng Plant Food 60 dmg lại làm rơi người cưỡi!), (2) **Kernel-pult (`butter`)** kích hoạt `vfunc_71 @ 0xb9abe0` giết rụng con bọ ngay tắp lự nhưng thả người cưỡi sống sạch bơ, và (3) **Spore-shroom** ép cứng bit 40 `plantify_on_death` biến cả con bọ lẫn người cưỡi thành nấm mà không thả ai xuống đất.
UNKNOWN: none
```

### 2.3. Parasol Zombie (`lostcity_jane`)

```
ZOMBIE lostcity_jane   class ZombieLostCityJane   rig ZombieAnimRig_LostCityJane   PopAnim POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_JANE   [ZOMBIETYPES.json lostcity_jane]
Numbers: HP=600 (tăng từ 350 lên 600 trong Solstice 1.0.2!), Speed=0.25, EatDPS=100, ArtCenter=(90, 130), HitRect=(12, 10, 20, 125), AttackRect=(8, 0, 10, 100)   [ZOMBIEPROPERTIES.json ZombieLostCityJaneDefault, 1.0.2_changelog.txt]
Class Props (`ZombieLostCityJaneProps`):
  - ProjectileBounceDistance = 160, ProjectileBounceHeight = 120, ProjectileBounceTime = 0.9
  - BounceableProjectiles (27 alias đạn bị bật nảy): `MelonpultDefault`, `WintermelonDefault`, `CabbagepultDefault`, `KernelpultKernel`, `KernelpultButter`, `PepperPultDefault`, ` PepperPultPlantfood`, `AKEEProjectile`, `SapflingDefault`, `StrawburstSmall`, `StrawburstMedium`, `StrawburstBig`, `AppleMortarProjectile`, `WitchHazelDefault`, `SlingPeaDefault`, `SlingPeaPlantfood`, `TurkeypultDefault`, `StickyBombRiceDefault`, `ExplodeOVineProjectile`, `BoomBalloonDefault`, `SnapPeaProjectile`, `HeadbutterLettuceButter`, `NightcapStar`, `BrambleBushSeed`, `BudUhBoomButter`, `SporeshroomDefault`, `MegaSporeshroomDefault`   [ZOMBIEPROPERTIES.json ZombieLostCityJaneDefault]
  * Lưu ý tinh vi trong OBB đối với **Kernel-pult**: Danh sách `BounceableProjectiles` của PopCap/Solstice ghi tên cũ `"KernelpultKernel"` và `"KernelpultButter"`, trong khi `KernelpultDefault` thực tế bắn alias **`"KernelDefault"`**, **`"ButterDefault"`** và **`"ButterPFDefault"`**! Vì `vfunc_43 @ 0xbac558` so khớp theo tên `ProjectileType` trong `PROJECTILETYPES.json` (nơi chỉ tồn tại `KernelDefault` / `ButterDefault` / `ButterPFDefault` chứ KHÔNG có `KernelpultKernel` / `KernelpultButter` — cần xác minh thêm hàm lấy tên đạn trong `vfunc_43` khi sang Stage 2), còn **`SporeshroomDefault`** và **`MegaSporeshroomDefault`** thì khớp chính xác 100% tên alias nên luôn bị chiếc ô của Parasol Zombie hất nảy văng đi!

STATE idle / walk / eat:
  - `idle`: frames 0-99 (100f, 3.333 s), loops   [lostcity_zombies_animsheets.md lostcity_jane]
  - `walk`: frames 100-189 (90f, 3.000 s), loops, Speed=0.25; f21 `PlaySample(Play_Zomb_LostCity_Jane_VO_Walk)`   [lostcity_zombies_animsheets.md lostcity_jane]
  - `eat`: frames 190-448 (259f, 8.633 s), loops, EatDPS=100   [lostcity_zombies_animsheets.md lostcity_jane]

PASSIVE — Bật Nảy Đạn Cầu Vồng (`ZombieLostCityJane::vfunc_43 @ 0xbac558` -> `sub_c9f150` + `sub_ca2d50`):
  - Mỗi khi một viên đạn chạm vào `lostcity_jane`, `vfunc_43 @ 0xbac558` đối chiếu tên đạn với tập `BounceableProjectiles`.
  - Nếu khớp:
    1. Hủy sát thương và vô hiệu hóa va chạm tiếp theo của viên đạn (`sub_c9f150(proj, 0)`).
    2. Phát âm thanh `"Play_Zomb_LostCity_Jane_Impact_Bounce"`.
    3. Gọi `sub_ca2d50` bắn nảy viên đạn văng ra theo quỹ đạo parabol ngẫu nhiên: độ lệch ngang $\Delta x \in [-160, +160]$ px (`ProjectileBounceDistance = 160`), độ cao đỉnh vồng $H \in [0, 120]$ px (`ProjectileBounceHeight = 120`), thời gian bay `0.9` s (`ProjectileBounceTime = 0.9`) rồi biến mất.
    4. **Không hề kiểm tra trạng thái khống chế**: chiếc ô vẫn bật nảy đạn 100% ngay cả khi Parasol Zombie đang bị đóng băng (`freeze`), dính bơ (`butter`) hay choáng (`stun`)!

DEATH:
  - clip `die` frames 449-503 (55f, 1.833 s), plays once, f0 `PlaySample(Play_Zomb_LostCity_Jane_VO_Die)`; `particles` frame 504   [lostcity_zombies_animsheets.md lostcity_jane]
  - Ash: `POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_ASH` (frames 0-104, 3.500 s); Shock: `POPANIM_EFFECTS_ZOMBIE_LOSTCITY_JANE_SHOCK` (frames 0-38, 1.300 s)   [lostcity_all_animsheets_complete.md]
DIFFERENCES: HP được buff lên `600` theo đúng `1.0.2_changelog.txt`.
UNKNOWN: none
```

### 2.4. Imp Porter (`lostcity_impporter`) & Hệ Thực thể `goldtile` / `tent` / `backpack`

```
ZOMBIE lostcity_impporter   class ZombieImpPorter   rig ZombieAnimRig_ImpPorter   PopAnim POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_PACK   [ZOMBIETYPES.json lostcity_impporter]
Numbers: HP=350, Speed=0.18, EatDPS=100, Size="imp", ArtCenter=(90, 125), HitRect=(30, 10, 72, 75), AttackRect=(15, 0, 5, 40), TentTargetingOffsetX=35   [ZOMBIEPROPERTIES.json ZombieImpPorterDefault]
Related GridItems (`lostcity_grid_and_tent_obb.txt` & `lostcity_all_animsheets_complete.md`):
  1. `goldtile` (`GridItemGoldTile`, `POPANIM_EFFECTS_GOLD_TILE`, 30 fps):
     - Cho ngay `50` mặt trời (`sun`) ngay khoảnh khắc trồng cây lên ô vàng, sau đó lặp chu kỳ mỗi **`24` giây** (`InitialSunSpawnDelay=0`, `RegularSunSpawnTime=24`, clip `active` frames 112-160, `f10 use_special()`) sinh tiếp `50` mặt trời chừng nào vẫn còn cây sống trên ô vàng. Các clip khác: `spawn` (0-18), `normal` (19-111), `deactivate` (161-174).
  2. `tent` (`GridItemTent`, `POPANIM_EFFECTS_TENT`, 30 fps):
     - `Hitpoints = 700`, 6 mốc hư hại, `CanBeMowed = true`, `CanBeEatenByGravebuster = false`, cản đạn thẳng.
     - Clips: `intro` frames 0-16 (0.567 s), `idle` frames 17-20 (0.133 s, loops), `end` frames 21-58 (1.267 s khi bị phá hủy).
     - Sinh zombie mỗi **`10..12` giây** (`TimeBetweenSpawns = {Min: 10, Max: 12}`) tại tọa độ `tent.x - 80` (`ZombieSpawnPointOffset = -80`) theo trọng số xác suất:
       * `lostcity_tent`: weight `100` (**62.11%**, ~62%)
       * `lostcity_armor1_tent`: weight `50` (**31.06%**, ~31%)
       * `lostcity_armor2_tent`: weight `11` (**6.83%**, ~7%)   (tổng weight = 161)
  3. `backpack` (`GridItemBackpack`, `POPANIM_EFFECTS_BACKPACK`, 30 fps):
     - `Hitpoints = 800`, 6 mốc hư hại, đóng vai trò chướng ngại vật thuần túy chắn đạn và khóa ô trồng cây (KHÔNG bao giờ biến thành lều!).

STATE idle / walk / eat:
  - `idle`: frames 0-59 (60f, 2.000 s), loops
  - `walk`: frames 60-119 (60f, 2.000 s), loops, Speed=0.18; f14 & f48 `PlaySample(Play_Zomb_LostCity_Pack_Walk)`
  - `eat`: frames 120-246 (127f, 4.233 s), loops, EatDPS=100; f36, f62, f85, f108 `PlaySample(Play_Zomb_LostCity_Pack_Eat)`   [lostcity_zombies_animsheets.md lostcity_impporter]

STATE ZS_IP_SpawnTent (state 16 — Hạ Ba-lô Bung Lều trên Ô Vàng)   trigger: trong lúc đang đi bộ (`sub_ba55dc`), KHÔNG bị thôi miên (`!hypnotized`), kiểm tra ô gạch tại tọa độ `(x + 35, y - z)` (`TentTargetingOffsetX = 35`): nếu ô đó có **`GridItemGoldTile`** và chưa có lều chặn -> vào ngay State 16!   [ZombieImpPorter::vfunc_204 @ 0xba5ea8]
  clip `land` frames 283-348 (66f, 2.200 s), plays once   [lostcity_zombies_animsheets.md lostcity_impporter]
  moves: no, đồng thời bật cờ **bất tử tạm thời `+0x170 |= 0x400`** để hoàn tất việc dựng lều.
  f1: `PlaySample(Play_Zomb_LostCity_Pack_Land)`
  f26: `tent_intro()` -> nghiền nát/xóa cây đang đứng trên ô vàng đó và sinh `GridItemTent` (`"tent"`) trực tiếp lên ô vàng!
  f28: `PlaySample(Play_Zomb_LostCity_Pack_Explode)`
  ends when: callback `"onSpawnTentAnimCompleted"` kết thúc ở frame 348 -> xóa thực thể `lostcity_impporter` khỏi bàn cờ.

DEATH (Khi Bị Giết Trước Khi Chạm Ô Vàng — Rơi Ba-lô `backpack`):
  - clip `die` frames 247-282 (36f, 1.200 s), plays once; f1 `PlaySample(Play_Zomb_LostCity_Pack_Die)`   [lostcity_zombies_animsheets.md lostcity_impporter]
  - Tại **`f16` `pack_drop()`** (`sub_ba5898 @ 0xba5898`):
    * Tìm ô gạch tại `(x + 40, y - z)` (nếu tâm ô `tileCenterX < x + 40` thì lùi sang cột `col + 1` bên phải).
    * Nếu ô đích nằm trong sân hợp lệ và không bị lều/nước chặn: xóa sạch cây trên ô đích và thả `GridItemBackpack` (`"backpack"`, **800 HP**) nảy theo cung parabol `0.5` s (`sub_baa1f8`) đáp xuống ô đích!
    * Nếu ô đích nằm ngoài mép sân hoặc không hợp lệ: sinh hiệu ứng khói tan `"pack_poof"` (`animation3` frames 6-43) và không tạo ba-lô.
  - Ash: `POPANIM_EFFECTS_ZOMBIE_IMP_ASH`; Shock: `POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK`.
DIFFERENCES: Almanac viết `"Drops pack on Gold Tile; pack becomes tent"`, nhưng trong C++, `GridItemBackpack` (800 HP, rơi khi chết ở `die` f16) và `GridItemTent` (700 HP, bung trực tiếp khi Imp Porter còn sống chạm `GoldTile` ở `land` f26) là hai thực thể hoàn toàn tách biệt.
UNKNOWN: none
```

### 2.5. Relic Hunter Zombie (`lostcity_relichunter`)

```
ZOMBIE lostcity_relichunter   class ZombieLostCityRelicHunter (kế thừa ZombieSwashbuckler)   rig ZombieAnimRig_LostCityRelicHunter   PopAnim POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_RELICHUNTER   [ZOMBIETYPES.json lostcity_relichunter]
Numbers: HP=310, Speed=0.30, SpeedVariance=0.05, EatDPS=100, CanSpawnPlantFood=false, ArtCenter=(100, 130), HitRect=(5, 10, 20, 95), AttackRect=(5, 0, 10, 60)   [ZOMBIEPROPERTIES.json ZombieLostCityRelicHunterDefault]
Class Props (`ZombieLostCityRelicHunterProps` -> `ZombieSwashbucklerProps`):
  - MinLandingColumn = 3, MaxLandingColumn = 5 (đáp ngẫu nhiên xuống cột 0-indexed `3`, `4` hoặc `5`, tức cột thứ 4..6 từ trái sang!)
  - FallIntoDrinkChance = 0   [ZOMBIEPROPERTIES.json]

STATE ZS_SB_Intro (state 16) -> ZS_SB_Succeed (state 17) (Đu dây đáp thẳng vào giữa sân)   trigger: vừa sinh vào sân (`ZombieSwashbuckler::vfunc_49 @ 0xbd2300`)
  - Ngay lúc khởi tạo (`vfunc_49 @ 0xbd2300`), engine chọn `landingCol = randInt(3, 5)` và gán **ngay lập tức** tọa độ logic về điểm đáp: `x = landingCol * 64 + 232`, `y = row * 76 + 222`!
  - Đường bay đu dây diễn hoạt bằng chuyển dịch xương PopAnim khi `u8_449 = 1` (`+0x170 |= 0x40`):
    1. State 16 (`vfunc_204 @ 0xbd26e0`): phát `"Play_Swashbucklers_Swing"`, chơi `"swing back"` frames 395-471 (77f, 2.567 s) -> `"onSwingIntroAnimDone"` (`sub_bd2ad4`) sang State 17.
    2. State 17 (`vfunc_207 @ 0xbd2af8`): chơi `"swing success"` frames 329-394 (66f, 2.200 s) -> `"onSwingSucceedAnimDone"` (`sub_bd2e50`).
  - **CƠ CHẾ ĐẶC BIỆT TRONG LÚC ĐANG ĐU DÂY (`u8_449 == 1`, tổng `4.767` s)**:
    * Hitbox & Bóng đổ bám theo xương `bone("zombie_relichunter_waist") - ArtCenter`.
    * Blover thổi bay chết ngay trên dây (`+0x170 & 0x40`).
    * Trì hoãn cái chết thường (`u8_44a = 1`, `vfunc_74 @ 0xbd351c`) và thu nhỏ (`u8_44b = 1`, `vfunc_129 @ 0xbd34d4`) cho tới đúng khoảnh khắc chạm đất `"onSwingSucceedAnimDone"`.

STATE idle / walk / eat:
  - `idle`: frames 0-61 (62f, 2.067 s), loops
  - `walk`: frames 62-150 (89f, 2.967 s), loops, Speed=0.30; f17 `PlaySample(Play_Zomb_LostCity_RelicHunter_VO_Walk)`
  - `eat`: frames 151-271 (121f, 4.033 s), loops, EatDPS=100   [lostcity_zombies_animsheets.md lostcity_relichunter]

DEATH:
  - clip `die` frames 272-328 (57f, 1.900 s), plays once; `particles` frame 472.
  - Ash: `POPANIM_EFFECTS_ZOMBIE_ASH`; Shock: `POPANIM_EFFECTS_ZOMBIE_SHOCK`.
DIFFERENCES / UNKNOWN: none
```

### 2.6. Excavator Zombie (`lostcity_excavator`) — Chặn Đạn Hình Nón 120° & Công thức Quỹ đạo Parabol Xúc Cây Chuẩn Byte-for-Byte

```
ZOMBIE lostcity_excavator   class ZombieExcavator   rig ZombieAnimRig_LostCityExcavator   PopAnim POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_EXCAVATOR   [ZOMBIETYPES.json lostcity_excavator]
Numbers: HP=350, Speed=0.30, SpeedVariance=0.05, EatDPS=125, ArtCenter=(90, 125), HitRect=(-2, 10, 46, 95), AttackRect=(-15, 6, 0, 0) (rộng 0×0!), ShovelRect=(-30, 10, 20, 95)   [ZOMBIEPROPERTIES.json ZombieExcavatorDefault]
Armor (`ShovelDefault`): HP=1.0, ArmorFlags=`["invincible", "droppable"]`, Layer=`["zombie_shovel"]` — miễn nhiễm mọi sát thương trực diện, NHƯNG có thể bị Magnet-shroom giật mất!   [ARMORTYPES.json ShovelDefault, ZombieExcavator::vfunc_115 @ 0xba2388]
Class Props (`ZombieExcavatorProps`):
  - CatchArcDegrees = 120, PreferredDistanceToThrowPlant = 3, ShovelAttackRectOffsetX = 0
  - ProjectileClassesToNeverBlock = `["GuacodileProjectile", "ParsnipProjectile", "AppleMortarProjectile", "ElectricPeaPlantfoodSubProjectile", "ReincarnationPuffProjectile", "PokraProjectile"]`
  - PlantsToBashInsteadOfShovel = `["gravebuster", "tallnut", "custom_tallnut"]`
  - PlantsShovelableWhileInvincible = `["bowlingbulb", "springbean", "chardguard", "custom_chardguard"]`   [ZOMBIEPROPERTIES.json ZombieExcavatorDefault]

PASSIVE — Chặn Đạn Bằng Xẻng Trong Góc Nón 120° Phía Trước (`ZombieExcavator::vfunc_43 @ 0xba0f08`):
  - Chỉ hoạt động khi còn giữ xẻng (`hasShovel == true`).
  - Mọi đạn không xuyên thấu bay tới từ hình nón `CatchArcDegrees = 120°` phía trước mặt ($\pm 60^\circ$) đều bị xẻng gạt bỏ 0 sát thương, TRỪ 6 lớp đạn trong `ProjectileClassesToNeverBlock` (đạn cầu vồng rơi từ trên cao xuống hoặc đạn bắn ngược từ sau lưng vẫn xuyên trúng!).

STATE drop_shovel (state 17 — Bị Tước Xẻng)   trigger: `ShovelDefault` bị gỡ mất (`vfunc_115 @ 0xba2388` -> State 17 `vfunc_207 @ 0xba2938`)
  clip `drop_shovel` frames 200-223 (24f, 0.800 s), plays once; f0 `use_action()`; ẩn `zombie_hand_inner_01` @f4, hiện `zombie_hand_inner_01_no_shovel` & `zombie_hand_outer_no_shovel` @f4   [lostcity_zombies_animsheets.md lostcity_excavator]
  ends when: `"onShovelCompleted"` -> mất vĩnh viễn khả năng chặn đạn và xúc cây; chuyển sang `idle_no_shovel` (100-199), `walk_no_shovel` (314-402), `eat` (533-791, 125 DPS), `die` (847-901).

STATE walk (còn xẻng):
  clip `walk` frames 224-313 (90f, 3.000 s), loops, Speed=0.30; f23 `PlaySample(Play_Zomb_LostCity_Excavator_VO_Walk)`
  - Khi `ShovelRect = (-30, 10, 20, 95)` chạm mục tiêu (`vfunc_124 @ 0xba177c`):
    * Nếu thuộc `PlantsToBashInsteadOfShovel` (`gravebuster`, `tallnut`, `custom_tallnut`) hoặc GridItem ăn được: sang `STATE eat` với clip `eat_shovel` (487-532, 125 DPS).
    * Nếu là cây xúc được: sang `STATE shovel_attack` (state 16).

STATE ZS_Excavator_Shovel (state 16 — Xúc Cây Hất Bay Theo Đường Cong Parabol)   trigger: `vfunc_204 @ 0xba25b4`
  clip `shovel_attack` frames 403-486 (84f, 2.800 s), plays once; moves: no; f1 `VO_Dig`, f20 đất đá bay, f23 `Dig`.
  f55: **`use_shovel()`** (`vfunc_170 @ 0xba2cb4` -> `sub_ba1c70 @ 0xba1c70` -> `sub_9e92f0 @ 0x9e92f0` -> `sub_9e9c28 @ 0x9e9c28` -> `sub_1271b1c @ 0x1271b1c`):
    1. Phát `"Play_Zomb_Future_Football_Mvmt_Fling"`, reset `potatomine` / `primalpotatomine` về chưa trồi, khóa cột chân Excavator, tìm ô trống hợp lệ gần `idealCol = plantCol + 3 * dir` nhất:
    2. **Trường hợp A — Đáp Nội Sân (`0 <= bestCol <= 8`, gồm cả `plantCol == 6` khi cột `8` trống)**:
       - `mode = 0` ($\theta(u) = 0$), `duration = 0.5f` s (`0x25130a0`, 30 frames @ 60fps), `H_arc = 100.0f` px (`0x25130a4`):
         $$x(u) = x_0 + (x_1 - x_0)\,u, \qquad y(u) = y_0 + (y_1 - y_0)\,u - 100.0\,\sin(\pi u)$$
       - Cả `PlantGroup` (cây chính + Vine/Pumpkin) bay cùng nhau tới `(bestCol * 64 + 232, row * 76 + 212)`.
    3. **Trường hợp B — Hất Văng Khỏi Bàn Cờ (`plantCol >= 7`, hoặc `plantCol == 6` khi cột `8` kín, hoặc hết sạch ô trống phía sau)**:
       - `mode = 2`, `duration = 1.5f` s (`0x25130a8`, 90 frames @ 60fps), `H_arc = 100.0f` px (`0x25130ac`), xoay thân cây $\theta(u) = 4\pi u$ (**2 vòng 720°**) bay ra cột $\ge 11$ ngoài mép phải rồi tự hủy (`0x8000000000`).
  ends when: frame 486 `"onShovelCompleted"` -> `STATE walk`.

DEATH:
  - Còn xẻng: `die_shovel` (792-846); mất xẻng: `die` (847-901); `particles` (902); Ash: `POPANIM_EFFECTS_ZOMBIE_ASH`; Shock: `POPANIM_EFFECTS_ZOMBIE_SHOCK`.
DIFFERENCES / UNKNOWN: none
```

### 2.7. Lost Pilot Zombie (`lostcity_lostpilot`) & Phân Biệt Rạch Ròi Với Sự Kiện `ParachuteRainZombieSpawner` + Thiết Kế UX Editor

```
ZOMBIE lostcity_lostpilot   class ZombieLostCityLostPilot   rig ZombieAnimRig_LostCityLostPilot   PopAnim POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_LOSTPILOT   [ZOMBIETYPES.json lostcity_lostpilot]
Numbers: HP=350, Speed=0.20, EatDPS=100, ArtCenter=(90, 125), ShadowScaling=(1.4, 1.0), HitRect=(11, 20, 22, 110), AttackRect=(5, 0, 10, 85), HangingAttackRectOffsetY=-30, HangingNoEatTimeUntilDrop=6   [ZOMBIEPROPERTIES.json ZombieLostCityLostPilotDefault]

PHÂN BIỆT 2 CON ĐƯỜNG SINH TRONG ENGINE (`libPVZ2.so` + OBB Solstice 1.0.2):
  1. **Sinh bộ binh thường (`SpawnZombiesJitteredWaveActionProps` — có 27 lần xuất hiện thật trong OBB như `LOSTCITY1.json` Wave 5, 9, 10)**:
     - Hàm tạo của `ZombieLostCityLostPilot` KHÔNG tự bật dù (`animRig+0x298 = 0`, `IsFlying = false`).
     - Zombie bước ra từ vỉa hè mép phải sân (`x ~ 780..820`) ở **`STATE walk` (state 1)** như một zombie bộ binh 350 HP đi bộ với `Speed = 0.20`, dùng thẳng bộ clip mặt đất (`idle` 450-550, `walk` 551-640, `eat` 641-899, `die` 900-954), có thể bị hóa tro / giật điện bình thường và KHÔNG BAO GIỜ vào State 19..22!
  2. **Sinh thả dù từ sự kiện `ParachuteRainZombieSpawner` (`0x110ba3c`, kế thừa `ZombieRainSpawner` `0x5e1c84` — 229 lần thả thật + 48 lần dùng làm Red Banner `SpiderCount: 0` trong OBB) hoặc `ZombieDropZombiesOnBoardActionHandler` (`0x148abf4`)**:
     - `ZombieRainSpawnerProps` (`0x5e308c`, mặc định tại `0x5e2f34`):
       * `GroupSize` (`+0x58`, default `1`), `SpiderCount` (`+0x5c`, default `1`; khi `SpiderCount == 0` chỉ hiện Banner chữ đỏ `WaveStartMessage`), `TimeBetweenGroups` (`+0x60`, default `1.0f` s), `TimeBeforeFullSpawn` (`+0x64`, default `FLT_MAX` — vượt mốc này `vfunc_15 @ 0x5e28a8` xả đồng loạt toàn bộ số Pilot còn lại), `ZombieFallTime` (`+0x68`, default `1.5f` s).
       * **`ColumnStart` (`+0x6c`, default `5`) & `ColumnEnd` (`+0x70`, default `8`) — KHOẢNG NỬA MỞ `[ColumnStart, ColumnEnd)` TRONG MÃ MÁY `0x5e25dc..0x5e25f8`**:
         `span = ColumnEnd - ColumnStart` (KHÔNG cộng 1!), `col0 = ColumnStart + (rand() % span)` -> tương ứng đoạn cột sân 1-indexed **`[C_(ColumnStart + 1) .. C_(ColumnEnd)]`**!
       * **Chia làn tuần hoàn chống dồn cục (`0x5e2e14` & `0x5e25ec..0x5e2634`)**: khởi tạo `row = rand() % 5`, mỗi con thả xuống bước tiếp `row = (row + 31) % 5 = (row + 1) % 5`.
       * **Tọa độ đáp (`0x5e25fc..0x5e2638`)**: `x = col0 * 64 + 222.0f`, `y = row * 76 + 212.0f`, `z = 0.0f`; gọi `sub_baeed8 @ 0xbaeed8` -> `enterState(19)`.

STATE ZS_LP_HangDrop (state 19) -> ZS_LP_HangIdle (state 20, treo 6.0s) -> ZS_LP_HangEat (state 21, cúi ăn 100 DPS) -> ZS_LP_HangCut (state 22, cắt dù tiếp đất):
  - `hang_drop`: frames 0-46 (47f, 1.567 s), plays once; f2 `Play_Zomb_LostCity_Pilot_Drop` -> State 20.
  - `hang_idle`: frames 47-146 (100f, 3.333 s), loops; `hang_eat`: frames 147-405 (259f, 8.633 s), loops, EatDPS=100.
  - Quy tắc khi đang treo (`animRig+0x298 == 1`):
    * Dịch `AttackRect.mY` thêm `-30` px; chỉ ăn cây `plantHeight > 1` (`vfunc_103 @ 0xbadb90`).
    * Trúng `"blover"` chết ngay; trúng đẩy lùi khác thì cắt dù rơi xuống đất (`vfunc_79 @ 0xbada18`).
    * Trúng `hypnotized` (11) hoặc `shrinking/shrunken` (43, 44) rớt thẳng xuống `STATE walk` (`vfunc_71 @ 0xbadce0`; lưu ý dính bơ `condition 3` KHÔNG làm đứt dù hay chết ngay mà treo đơ trên dù 4 giây!).
    * `vfunc_191 @ 0xbadd64` & `vfunc_192 @ 0xbadd84` chặn hóa tro / giật xương điện khi đang treo -> luôn chết bằng State 23 `hang_die` (`955-1055`).
  - `hang_cut`: frames 406-449 (44f, 1.467 s), plays once; f0 `Fall_Start`, f7 `Fall_Impact`, `piano_dust_cloud` @f5..40 -> `STATE walk` (`idle` 450-550, `walk` 551-640, `eat` 641-899, `die` 900-954).
DIFFERENCES / UNKNOWN: none
```

#### Thiết Kế Phân Biệt & Thao Tác Gọn Vài Nút Bấm Trong Editor (`Stage 2 Blueprint` — Chờ Duyệt `"OK"`)

1. **Trên `zombieQuickBar` khi cầm cọ `lostcity_lostpilot`**:
   - Click **vỉa hè phải**: luôn sinh / thêm Pilot đi bộ thường (`SpawnZombiesJitteredWaveActionProps` / `STATE walk`).
   - Thêm 1 chip gạt 1 chạm **`[🚶 Bộ | 🪂 Nhảy dù]`**: trong Battle Sandbox click ô cỏ thả dù `enterState(19)` ngay tại ô đó; trong Setup Mode gạt sang `🪂 Nhảy dù` cho phép click hoặc kéo ngang `C_a..C_b` ngay trên mặt cỏ để tạo/cộng dồn `ParachuteRainZombieSpawnerProps` (`ColumnStart = C_a - 1`, `ColumnEnd = C_b`) kèm khung hiển thị trực quan `🪂 ×N [C_a..C_b]` trên sân.
2. **Trong tab `Đợt & Action` (`dockWavesPane`)**:
   - 2 nút thêm nhanh 1 chạm: **`+ 🪂 Parachute Rain`** và **`+ 🚩 Banner Đỏ (SL=0)`**.
   - Thanh chỉnh gọn trên 1 hàng ngang: `[Chip Quái: Lost Pilot] · SL:[4] · Cột:[C6]→[C8] (tự lưu nửa mở C_lo-1 .. C_hi) · [🎯 Kéo sân] · [⚙ Nhịp & Banner ▾]` (bung nhẹ `GroupSize`, `TimeBetweenGroups`, `TimeBeforeFullSpawn`, `WaveStartMessage`).

### 2.8. Turquoise Skull Zombie (`lostcity_crystalskull`)

```
ZOMBIE lostcity_crystalskull   class ZombieCrystalSkull   rig ZombieAnimRig_CrystalSkull   PopAnim POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_CRYSTALSKULL   [ZOMBIETYPES.json lostcity_crystalskull]
Numbers: HP=250, Speed=0.18, EatDPS=100, ArtCenter=(90, 125), HitRect=(2, 10, 36, 95), AttackRect=(0, 0, 10, 65)   [ZOMBIEPROPERTIES.json ZombieCrystalSkullDefault]
Class Props: ChargingTime=5.0s, ChargingTimeDecrementPerFiveSun=0.2s, LaserBeamLength=200.0px, LaserBeamDamage=3000, LaserCooldownTime=5.0s.
- Chỉ vào State 16 (`power_up` 320-339 -> `power` 340-369) khi ở `STATE walk`, `!hypnotized`, hết hồi chiêu, `262.0f <= x <= 774.0f` (`vfunc_109 @ 0xb9d740`) và có cây trong tầm `200.0` px phía trước.
- Mỗi viên mặt trời nuốt vào giảm $\lfloor \text{sunAmount} / 5 \rfloor \times 0.2\text{ s}$ (`vfunc_113 @ 0xb9d6e8` — 1 viên 50 sun giảm `2.0s`!).
- Đủ nạp -> State 17 (`attack` 408-466): tại `f21` `laser_on()` gắn `POPANIM_EFFECTS_CRYSTALSKULL_BEAM` (`(-83, -38)`) bắn `3000` sát thương thiêu rụi trong `200` px; `f25` `laser_off()` -> State 18 (`power_down` 370-407) hồi chiêu `5.0s`.
- Death: `die` (467-531), `particles` (532).
DIFFERENCES / UNKNOWN: none
```

### 2.9. Porter Gargantuar & Lost City Imp (`lostcity_gargantuar`, `lostcity_imp`)

```
ZOMBIE lostcity_gargantuar   class ZombieLostCityGargantuar   rig ZombieAnimRig_LostCityGargantuar   PopAnim POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_GARGANTUAR
Numbers: HP=3600, Speed=0.18, SmashDamage=999999, HitRect=(-6, -25, 65, 145), AttackRect=(-30, -25, 50, 145), ImpType="lostcity_imp" (< 1800 HP & x > 450 -> ném tới cột 2 x=360 trong 1.5s, đỉnh 250px). Đòn lửa `(damageFlags & 0x200)` đốt sáng hiệu ứng lửa trên đầu gậy đuốc (`vfunc_185 @ 0xba3fac`).

ZOMBIE lostcity_imp   class ZombieImp   rig ZombieAnimRig_Imp   PopAnim POPANIM_ZOMBIE_ZOMBIE_LOSTCITY_IMP
Numbers: HP=190, Speed=0.22, EatDPS=100, HitRect=(-6, 4, 28, 50), AttackRect=(0, 0, 10, 40). Clips: `idle` (0-59), `walk` (60-119), `eat` (120-247), `die` (248-283), `land` (285-314), `fly` (315).
```

## 3. Bẫy Địa hình Lost City & 8 Biến thể Custom Solstice (`HomeWorld: "lostcity"`)

### 3.1. Bia mộ & Bẫy Địa hình Lost City (`gravestone_lostcity`, `boulder_trap_falling_forward`, `flame_spreader_trap`)

1. **`gravestone_lostcity`** (`GridItemGravestone`): HP=700, 5 mức hư hại (`POPANIM_EFFECTS_GRAVESTONE_LOSTCITY`).
2. **`boulder_trap_falling_forward`** (`GridItemProjectileTrap`): thả đá lăn `BoulderFallingForward` (`BaseDamage = 99999`, `DiesOnImpact = false`, `bypass_shield`, `CollisionRect = (-60, -60, 120, 120)`), nghiền cả cây lẫn zombie.
3. **`flame_spreader_trap`** (`GridItemGridRegionAreaOfEffectTrap`): quét lửa thiêu rụi toàn làn.

### 3.2. Tám Biến thể Zombie Custom của Solstice 1.0.2 thuộc `HomeWorld: "lostcity"`

1. **`lostcity_mime`**: `ZombieIceAgeHunter`, `HP = 1100`, `Speed = 0.20`, `EatDPS = 20`, `AttackRect = (-10, 0, 200, 95)` (ăn xa 200 px), miễn độc, dính bơ gấp đôi (`2.0x`), đi 30s không ăn bắn `MimeProjectile` 1000 dmg từ trái sang phải vào cây ngoài cùng bên trái.
2. **`lostcity_bug_mime`**: `ZombieLostCityBug` cõng `lostcity_mime`, `HP = 560`, `Speed = 0.26`, `EatDPS = 50`, `DamageAmountWhichAlsoKillsBasic = 2000`, `PlantsWhichAlsoKillBasic = ["hurrikale", "blover"]` (Cherry Bomb 1800 dmg KHÔNG giết được Mime cưỡi, nhưng **cú đấm móc kết liễu `2000.0f` của Bonk Choy** và **đạn kết liễu của Spore-shroom** đều xóa sổ cả bọ lẫn Mime; còn **1 miếng bơ Kernel-pult** giết rụng ngay con bọ 560 HP và làm rơi Mime sống xuống đất!).
3. **`lostcity_bug_garg`**: `ZombieLostCityBug` cõng `lostcity_gargantuar`, `HP = 350`, `Speed = 0.30`, `DamageAmountWhichAlsoKillsBasic = 10000`, `PlantsWhichAlsoKillBasic = []` (cú đấm móc 2000 dmg của Bonk Choy hay Cherry Bomb 1800 dmg vẫn làm rơi Gargantuar 3600 HP xuống sân, NHƯNG **đạn Spore-shroom kết liễu con bọ 350 HP sẽ biến cả con bọ lẫn Gargantuar trên lưng thành nấm `sporeshroom`** nhờ bit 40 `plantify_on_death`!).
4. **`bug_undying`**: `ZombieLostCityBug` đệ quy `SpawnedZombieName = "bug_undying"`, `HP = 350`, `Speed = 0.40`, `DamageAmountWhichAlsoKillsBasic = 1000`, `PlantsWhichAlsoKillBasic = []` (dính bơ Kernel-pult hay điện giật chết bọ cũ lại sinh bọ mới 350 HP; nhưng **cú đấm móc kết liễu `2000.0f` của Bonk Choy** hoặc **đạn kết liễu của Spore-shroom** đều chặt đứt hoàn toàn chuỗi hồi sinh!).
5. **`groundshield`, `groundshield2`, `groundshield3` (Sun Focant cấp 1 / 2 / 3)**: `ZombieCrystalSkull`, `HP = 800 / 1600 / 3000`, `EatDPS = 0`, `LaserBeamDamage = 0`, `LaserBeamLength = 1000`, đứng yên hút mặt trời làm khiên thịt, `CanSurrender = true`.
6. **`lostcity_nlc19`**: `ZombieCarnieMagician`, `HP = 99999999`, `InvincibleArmor`, `Speed = 0.34`, miễn nhiễm 38 khống chế, `CanSurrender = true`.

## 4. Khối Tổng kết Chuẩn `GEMINI_WEB_PROMPT.md`

```
Mod chain used:
  - ZOMBIETYPES.json & ZOMBIEPROPERTIES.json: 15 official Lost City zombies + 3 tent variants + 8 custom Lost City zombies
  - PLANTPROPERTIES.json & PROJECTILETYPES.json: BonkchoyDefault, KernelpultDefault (KernelDefault, ButterDefault, ButterPFDefault), SporeshroomDefault (SporeshroomDefault, MegaSporeshroomDefault)
  - GRIDITEMTYPES.json, GRIDITEMPROPS & LEVEL WAVE EVENTS: goldtile, tent, backpack, gravestone_lostcity, boulder_trap_falling_forward, flame_spreader_trap, ParachuteRainZombieSpawnerProps
Engine evidence (quoted):
  - ZombieLostCityBasic::vfunc_204 @ 0xb97570 ("ZS_LCB_Tent", clip `tent` -> "onTentPlayed")
  - ZombieLostCityBug:
    * vfunc_35 @ 0xb99d80 (permanent u8_44c=1 on PlantsWhichAlsoKillBasic, damage >= threshold, or mower bit 13 0x2000)
    * PlantBonkchoy::vfunc_16 @ 0xe2cfb0 & 0xe2d274 (uppercut finisher inflates damage from 15 to 2000.0f when target HP <= 15 -> triggers u8_44c=1 killing both bug & rider including bug_mime & bug_undying; whereas Bonk Choy Plant Food vfunc_38 @ 0xe2c908 deals 60 dmg < 1000 -> drops rider alive!)
    * ZombieLostCityBug::vfunc_71 @ 0xb9abe0 -> sub_c3e730 @ 0xc3e730 (condition 3 "butter" from Kernel-pult / Buttercup / Headbutter Lettuce deals fatal self-damage = remaining m_currentHealth with attacker=null -> instant bug death with u8_44c=0, dropping living unbuttered rider at f28!)
    * PlantSporeshroom::sub_e41548 @ 0xe41548 (hardcodes proj->m_damageFlags |= 0x10000000000 bit 40 "plantify_on_death" despite OBB typo "death_spawn_sporeshroom") -> SporeshroomProjectile::vfunc_35 @ 0xe402c8 -> Zombie::vfunc_74 @ 0xc487c8 -> State 14 ZS_Plantify (0xc5369c..0xc53778) -> SporeshroomSubsystem @ 0xe3f7b0 (fades out & deletes BOTH bug and rider including bug_garg & bug_undying without running die_bug*, spawning a new sporeshroom!)
    * vfunc_135 @ 0xb9ad78 (ZS_Electrocute always drops living rider), vfunc_138 @ 0xb9af10 (ZS_Ash drops living rider if u8_44c==0), sub_b9a998 @ 0xb9a998 (team=-1 loses hypnosis, preserves only shrink condition 44)
  - ZombieLostCityJane::vfunc_43 @ 0xbac558 (27 BounceableProjectiles deflected even while stunned/frozen/buttered)
  - ZombieImpPorter: vfunc_204 @ 0xba5ea8 (live GoldTile touch at x+35 -> invincible `land` f26 `tent_intro()`), sub_ba5898 @ 0xba5898 (`die` f16 `pack_drop()` -> 800 HP `backpack`)
  - ZombieLostCityRelicHunter: vfunc_49 @ 0xbd2300 (col 3..5), waist bone hitbox, deferred non-ash death u8_44a & shrink u8_44b
  - ZombieExcavator: vfunc_43 @ 0xba0f08 (120-deg cone), sub_1271b1c @ 0x1271b1c & .data 0x25130a0..0x25130ac (0.5s 100px sin arc on-board; 1.5s 4*pi*u 720-deg spin off-board)
  - ZombieLostCityLostPilot & ParachuteRainZombieSpawner: 0x5e25e0 half-open `[ColumnStart, ColumnEnd)`, cyclic lane `(row+1)%5`, `TimeBeforeFullSpawn` dump @ 0x5e2864, `sub_baeed8 @ 0xbaeed8` (`enterState(19)`), no ash/shock while hanging (`0xbadd64`, `0xbadd84` -> `hang_die` state 23), hypno/shrink instant ground drop (`0xbadce0`)
  - ZombieCrystalSkull: vfunc_109 @ 0xb9d740 (262..774), vfunc_113 @ 0xb9d6e8 (floor(sun/5)*0.2s), vfunc_170 @ 0xb9e00c (3000 dmg 200px beam)
Edits: none (Stage 1 specification only — awaiting user "OK" before Stage 2 JS implementation)
UNVERIFIED (need the user / real game / another file): none
Files I still need to see: none
```