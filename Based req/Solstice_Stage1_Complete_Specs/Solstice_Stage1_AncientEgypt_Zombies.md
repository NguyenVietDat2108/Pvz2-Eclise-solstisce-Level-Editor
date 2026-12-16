# Đặc tả Stage 1 (Zero-Guess) — Toàn bộ Zombie & Thực thể Phụ trợ Ancient Egypt (PvZ2 ECLISE Solstice 1.0.2)

Tài liệu này ghi lại đặc tả kỹ thuật Stage 1 hoàn chỉnh (chưa can thiệp bất kỳ dòng mã JavaScript nào trong `sandbox/static/`) cho toàn bộ **15 zombie chính thức** của thế giới **Ancient Egypt**, kèm toàn bộ thực thể phụ trợ sinh ra trong trận (`camel_segment`, `pharaoh_idle`, `pharaoh_basic`, `pharaoh_dot`, `pharaoh_dot_back`, `ra_projectile`, `ra_projectile_destroy`, `ra_caketank`, `RaVaporizerDefault`, `RaVaporizerFollowUp`, `RaJumpscare`, `ZombieBoneDefault`, `gravestone_egypt`) và **5 hồ sơ kiểm toán nhị phân C++ / libSnowie** từ `libPVZ2.so`, `libSnowie.so` và dữ liệu OBB Solstice 1.0.2.

## 1. Bảng Tổng hợp Thông số Cốt lõi (15 Zombie Chính thức & Thực thể Phụ trợ)

| TypeName | Engine Class | AnimRigClass | PopAnim (30 fps) | HP Thân | Giáp (Alias: HP) | Speed | EatDPS | HitRect `(x,y,w,h)` | AttackRect `(x,y,w,h)` |
| :--- | :--- | :--- | :--- | ---: | :--- | ---: | ---: | :--- | :--- |
| `mummy` | `ZombieBasic` | `ZombieAnimRig_EgyptBasic` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_BASIC` | 190 | Không | 0.18 | 100 | `(13, 10, 26, 95)` | `(15, 0, 10, 65)` |
| `mummy_armor1` | `ZombieBasic` | `ZombieAnimRig_EgyptBasic` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_BASIC` | 190 | `ConeDefault`: 370 | 0.18 | 100 | `(13, 10, 26, 95)` | `(15, 0, 10, 65)` |
| `mummy_armor2` | `ZombieBasic` | `ZombieAnimRig_EgyptBasic` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_BASIC` | 190 | `BucketDefault`: 1100 (`metallic`) | 0.18 | 100 | `(13, 10, 26, 95)` | `(15, 0, 10, 65)` |
| `mummy_armor4` | `ZombieBasic` | `ZombieAnimRig_EgyptBasic` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_BASIC` | 190 | `BrickDefault`: 2200 | 0.18 | 100 | `(13, 10, 26, 95)` | `(15, 0, 10, 65)` |
| `mummy_flag` | `ZombieBasic` | `ZombieAnimRig_EgyptFlag` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_FLAG` | 190 | Không (`flag_normal`) | 0.18 | 100 | `(13, 10, 26, 95)` | `(15, 0, 10, 65)` |
| `ra` | `ZombieCarnieMagician` | `ZombieAnimRig_Tutorial` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_RA` | 600 | Không | 0.14 | 100 | `(0, 10, 40, 100)` | `(15, 0, 10, 65)` |
| `camel_onehump` | `ZombieCamel` | `ZombieAnimRig_Camel` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL` | 190 | `CamelSignHeadDefault`: 1300 (3 khúc) | 0.18 | 50 | `(5, 10, 37, 95)` | `(10, 0, 10, 65)` |
| `camel_twohump` | `ZombieCamel` | `ZombieAnimRig_Camel` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL` | 190 | `CamelSignHeadDefault`: 1300 (4 khúc) | 0.18 | 50 | `(5, 10, 37, 95)` | `(10, 0, 10, 65)` |
| `camel_manyhump` | `ZombieCamel` | `ZombieAnimRig_Camel` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL` | 190 | `CamelSignHeadDefault`: 1300 (6 khúc) | 0.18 | 50 | `(5, 10, 37, 95)` | `(10, 0, 10, 65)` |
| `camel_segment` | `ZombieCamel` | `ZombieAnimRig_Camel` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL` | 190 | `CamelSignTailDefault`: 1300 | 0.18 | 50 | `(5, 10, 37, 95)` | `(10, 0, 10, 65)` |
| `explorer` | `ZombieExplorer` | `ZombieAnimRig_Explorer` | `POPANIM_ZOMBIE_ZOMBIE_EXPLORER` | 250 | Không (đuốc đốt cây) | 0.25 | 100 | `(7, 10, 32, 95)` | `(5, 0, 10, 50)` |
| `explorer_veteran` | `ZombieExplorer` | `ZombieAnimRig_Explorer` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_VET_EGYPTOLOGIST` | 600 | Không (kháng `freeze`) | 0.50 | 100 | `(7, 10, 32, 95)` | `(5, 0, 10, 50)` |
| `tomb_raiser` | `ZombieTombRaiser` | `ZombieAnimRig_TombRaiser` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_TOMBRAISER` | 900 | Không (`Ammo=5`, 2 mộ/lần) | 0.18 | 100 | `(5, 10, 34, 95)` | `(15, 0, 10, 65)` |
| `pharaoh` | `ZombiePharaoh` | `ZombieAnimRig_Sarcophagus` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_PHARAOH` | 200 | `SarcophagusDefault`: 450 (`EntityArmor`) | 0.23 | 100 | `(12, 10, 28, 95)` | `(12, 0, 10, 65)` |
| `pharaoh_idle` | `ZombieBasic` | `ZombieAnimRig_EgyptBasic` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_PHARAOH_IDLE` | 200 | Không (gọi bão cát 3×3) | 0.00 | 100 | `(12, 10, 28, 95)` | `(12, 0, 10, 65)` |
| `pharaoh_basic` | `ZombieBasic` | `ZombieAnimRig_EgyptBasic` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_PHARAOH_BASIC` | 200 | Không (sau khi vỡ quan tài) | 0.50 | 100 | `(12, 10, 28, 95)` | `(12, 0, 10, 65)` |
| `egypt_imp` | `ZombieImp` | `ZombieAnimRig_Imp` | `POPANIM_ZOMBIE_ZOMBIE_EGYPT_IMP` | 190 | Không | 0.22 | 100 | `(0, 4, 20, 50)` | `(-4, 0, 10, 40)` |
| `egypt_gargantuar` | `ZombieGargantuar` | `ZombieAnimRig_Gargantuar` | `POPANIM_ZOMBIE_EGYPT_GARGANTUAR` | 3600 | `GargArmorDefault1/2/3` (`passdamage`) | 0.18 | 0 (Smash) | `(-6, -25, 65, 145)` | `(-30, -25, 50, 145)` |

## 2. Đặc tả Trạng thái, Động học & PopAnim Theo Chuẩn `GEMINI_WEB_PROMPT.md`

### 2.1. Nhóm Xác ướp Cơ bản & Cầm cờ (`mummy`, `mummy_armor1`, `mummy_armor2`, `mummy_armor4`, `mummy_flag`)

```text
ZOMBIE mummy / mummy_armor1 / mummy_armor2 / mummy_armor4   class ZombieBasic   rig ZombieAnimRig_EgyptBasic   PopAnim POPANIM_ZOMBIE_ZOMBIE_EGYPT_BASIC   [ZOMBIETYPES.json]
Numbers: HP=190, Speed=0.18 (SpeedVariance=0.05 từ PropertySheet cơ sở), EatDPS=100, ArtCenter=(90, 125), HitRect=(13, 10, 26, 95), AttackRect=(15, 0, 10, 65)   [ZOMBIEPROPERTIES.json ZombieEgyptBasic / Armor1 / Armor2 / Armor4]
Armors:
  - mummy_armor1: ConeDefault (ZombieArmorProps), HP=370, ArmorFlags=["droppable","helm"], DamageStates=[0.67, 0.33] (247.9 / 122.1 HP), ImpactSoundEvent="Play_impact_plastic"   [ARMORTYPES.json ConeDefault]
  - mummy_armor2: BucketDefault, HP=1100, ArmorFlags=["droppable","metallic","helm"], DamageStates=[0.67, 0.33] (737 / 363 HP), ImpactSoundEvent="Play_impact_shieldhit" (bị Magnet-shroom hút vì có cờ "metallic")   [ARMORTYPES.json BucketDefault]
  - mummy_armor4: BrickDefault, HP=2200, ArmorFlags=["droppable","helm"], DamageStates=[0.67, 0.33] (1474 / 726 HP), IsBasicZombie=false, ImpactSoundEvent="Play_Rock_Impact"   [ARMORTYPES.json BrickDefault, ZOMBIETYPES.json mummy_armor4]

STATE idle   trigger: đứng ở màn preview / chưa vào sân (state 0)   [Zombie::vfunc_71]
  clip `idle` frames 0-62 (63 frames, 2.100 s), loops   [egypt_all_animsheets.md mummy]
  moves: no   [Zombie::vfunc_71]

STATE walk   trigger: vào sân hoặc không có mục tiêu trong AttackRect (state 1)   [Zombie::vfunc_124]
  clip `walk` frames 63-152 (90 frames, 3.000 s), loops   [egypt_all_animsheets.md mummy]
  moves: yes, đi sang trái theo ground_swatch với tốc độ cơ sở Speed=0.18 (đảo chiều sang phải nếu hypnotized)   [ZOMBIEPROPERTIES.json ZombieEgyptBasic Speed]
  f0-11  destroy(Include[mummy, mummy_armor1, mummy_armor2], SkyCollectable:sun_intro) -> lệnh phụ trợ intro của PopAnim   [egypt_all_animsheets.md mummy]
  ends when: tìm thấy PlantGroup hoặc GridItem ăn được trong AttackRect -> STATE eat   [Zombie::vfunc_124]

STATE eat   trigger: có mục tiêu hợp lệ trong AttackRect=(15, 0, 10, 65) (state 2)   [Zombie::vfunc_108]
  clip `eat` frames 153-411 (259 frames, 8.633 s), loops   [egypt_all_animsheets.md mummy]
  moves: no, gây sát thương liên tục EatDPS=100 mỗi giây   [ZOMBIEPROPERTIES.json ZombieEgyptBasic EatDPS]
  ends when: không còn mục tiêu trong AttackRect -> STATE walk   [Zombie::vfunc_127]

DEATH:
  - Rụng tay ngoài khi HP thân giảm qua ngưỡng ArmDropFraction (mặc định 0.5 -> 95 HP); rụng đầu khi HP thân <= 0 và chuyển qua trạng thái bleedout/die.
  - clip `die` frames 412-466 (55 frames, 1.833 s), plays once; f38 `playsample(Play_Zomb_Global_Basic_Mvmt_Fall)`   [egypt_all_animsheets.md mummy]
  - clip `particles` frame 467-467 (1 frame, 0.033 s) chứa các mảnh rời (đầu, hàm, cánh tay, giáp).
  - Ash: `POPANIM_EFFECTS_ZOMBIE_ASH`; Electrocute: `POPANIM_EFFECTS_ZOMBIE_SHOCK`   [Zombie::vfunc_189 / vfunc_190]
DIFFERENCES: Không có sai khác giữa OBB, C++ và changelog.
UNKNOWN: none
```

```text
ZOMBIE mummy_flag   class ZombieBasic   rig ZombieAnimRig_EgyptFlag   PopAnim POPANIM_ZOMBIE_ZOMBIE_EGYPT_FLAG   [ZOMBIETYPES.json mummy_flag]
Numbers: HP=190, Speed=0.18, EatDPS=100, FlagType="flag_normal", HitRect=(13, 10, 26, 95), AttackRect=(15, 0, 10, 65)   [ZOMBIEPROPERTIES.json ZombieEgyptFlag]
Clips (30 fps):
  - `idle`: frames 0-85 (86 frames, 2.867 s), loops   [egypt_all_animsheets.md mummy_flag]
  - `walk`: frames 86-145 (60 frames, 2.000 s), loops   [egypt_all_animsheets.md mummy_flag]
  - `eat`: frames 146-245 (100 frames, 3.333 s), loops   [egypt_all_animsheets.md mummy_flag]
  - `die`: frames 246-310 (65 frames, 2.167 s), plays once; `particles`: frame 311   [egypt_all_animsheets.md mummy_flag]
DEATH / DIFFERENCES / UNKNOWN: Cùng quy tắc `ZombieBasic`, FlagType="flag_normal". UNKNOWN: none.
```

### 2.2. Ra Zombie (`ra`) & Chuỗi Thực thể Tia Mặt trời Solstice (`ra_projectile`, `RaVaporizerDefault`, `RaVaporizerFollowUp`)

Trong **ECLISE Solstice 1.0.2**, `ra` **KHÔNG** dùng lớp `ZombieRa` hút mặt trời của bản gốc mà được thiết kế lại hoàn toàn trên lớp **`ZombieCarnieMagician`** kết hợp hook `libSnowie.so` để bắn tia hóa hơi cây thành **150 mặt trời** (`2 × sun_large`).

```text
ZOMBIE ra   class ZombieCarnieMagician   rig ZombieAnimRig_Tutorial   PopAnim POPANIM_ZOMBIE_ZOMBIE_EGYPT_RA   [ZOMBIETYPES.json ra]
Numbers: HP=600, Speed=0.14, EatDPS=100, ArtCenter=(90, 125), HitRect=(0, 10, 40, 100), AttackRect=(15, 0, 10, 65), WavePointCost=300, Weight=1500   [ZOMBIEPROPERTIES.json ZombieRaDefault]
Class & LibSnowie Props:
  - Actions: ["RTID(ZombieRaRefund@ZombieActions)" x 3]   [ZOMBIEPROPERTIES.json ZombieRaDefault]
  - TeleportOtherStartTime=15, TimeBetweenTeleportOther=15, TeleportSelfStartTime=999999, DoveSpawnStartTime=999999, TeleportationFailPercentage=0   [ZOMBIEPROPERTIES.json ZombieRaDefault]
  - LibProps.RemoveMagicianImmunities=true (xóa các miễn nhiễm mặc định của Magician trong libSnowie.so)   [ZOMBIEPROPERTIES.json ZombieRaDefault LibProps]
  - ZombieRaRefund (ZombieActionSpawnDoveProps): SpawnZombieType="ra_projectile", StartAnimName="throw_start", EndAnimName="throw_end", CooldownTime=(15..15), TimeBeforeFirst=(15..15), NumberOfDoves=(1..1), DoveSpawnOffsets=[{x:0, y:0}]   [ZOMBIEACTIONS.json ZombieRaRefund]

STATE idle / walk / eat:
  - `idle`: frames 0-85 (86 frames, 2.867 s), loops   [egypt_all_animsheets.md ra]
  - `walk`: frames 86-205 (120 frames, 4.000 s), loops, moves at Speed=0.14; f0-8 `destroy(SkyCollectable:intro, Include[ra])`   [egypt_all_animsheets.md ra]
  - `eat`: frames 206-305 (100 frames, 3.333 s), loops, EatDPS=100   [egypt_all_animsheets.md ra]

STATE cast_vaporizer (Magician Action ZombieRaRefund)   trigger: sau mỗi 15.0s (TeleportOtherStartTime=15, TimeBetweenTeleportOther=15 / CooldownTime=15) KHI VÀ CHỈ KHI trên bàn cờ có ít nhất 1 cây có `plant->vfunc_45() >= 2` (kiểm tra trong `sub_14921f8 @ 0x14923fc`) VÀ Ra đang ở trong sân hợp lệ, không bị stun/freeze/butter/hypnotized   [ZombieCarnieMagician + sub_14921f8 @ 0x14923fc]
  clip `throw_start` frames 306-339 (34 frames, 1.133 s) -> tiếp nối `throw_end` frames 340-363 (24 frames, 0.800 s), plays once   [egypt_all_animsheets.md ra, ZOMBIEACTIONS.json ZombieRaRefund]
  moves: no (đứng yên vung quyền trượng)
  f10 (của `throw_start`): `PlaySample(Play_RaZombie_WandActivate)`   [egypt_all_animsheets.md ra]
  f19 (của `throw_start`): lệnh PopAnim `spawn_projectile(Type:RaVaporizerDefault, Team:Zombie)` VÀ action `ZombieRaRefund` gọi sinh `ra_projectile` tùy nhánh kích hoạt:
    - Đạn `RaVaporizerDefault` (`SnowieProjectile`, `PROJECTILETYPES.json`):
      * `BaseDamage = 99999999`, `DiesOnImpact = true`, `HasShadow = false`, `InitialScale = {Min: 0, Max: 0}`
      * `InitialVelocity = [-600, 0, 0]` (bay ngang sang trái ở tốc độ 600 px/s trên làn của Ra)
      * `CollisionFlags = ["plants", "ground_zombies"]` (khi thuộc `Team:Zombie` chỉ va chạm với phe thực vật)
      * `CollisionRect = (-20, -56, 30, 30)`
      * `ImpactSoundEvent = "Play_Sol_Shine"`
      * `AttachedPAM = "POPANIM_EFFECTS_T_PEA_PROJECTILE"`, `AttachedPAMAnimationToPlay = ["animation4"]`, `AttachedPAMOffset = (0, 30)` -> **TÀNG HÌNH TRONG GAME THẬT** (xem Hồ sơ Kiểm toán #4 bên dưới)
      * Khi chạm cây đầu tiên trên làn: gây `99999999` sát thương tức tử (giết cả `spikeweed`/`spikerock` do lỗi ép kiểu `PlantGroup*` trong `libSnowie.so` — xem Hồ sơ Kiểm toán #5), phát tiếng `"Play_Sol_Shine"`, sinh **2 mặt trời lớn `sun_large`** tại lệch `mX = -10` và `mX = +10` (`2 × 75 = 150` sun theo `COLLECTABLETYPES.json`), đồng thời sinh đạn hậu kỳ `RaVaporizerFollowUp` (`ActionType = "destroy"`, xóa xác cây ngay lập tức không để lại hiệu ứng nhai).
    - Thực thể phụ `ra_projectile` (`ZombieLostCityBug`, `HP=99999`, `Speed=8`, `POPANIM_ZOMBIE_ZOMBIE_RA_PROJECTILE`): nếu được action gọi sinh, bay dọc làn với `Speed=8`; khi chạm cây (`eat` f1 hoặc `fly_start` f1) tự sinh `2 × sun_large` (`mX=-20`, `mX=+20`), bắn `RaJumpscare` (`BaseDamage=99999999`), gọi `ra_projectile_destroy` và tự `destroy()`   [egypt_all_animsheets.md ra_projectile, ZOMBIEPROPERTIES.json ZombieRaProjProps]
  ends when: hết clip `throw_end` -> quay về `STATE walk`   [ZombieCarnieMagician]

DEATH:
  - clip `die` frames 364-428 (65 frames, 2.167 s), f38 `PlaySample(Play_Zomb_Global_Basic_Mvmt_Fall)`; `particles` frame 429   [egypt_all_animsheets.md ra]
  - Ash: `POPANIM_EFFECTS_ZOMBIE_ASH`; Electrocute: `POPANIM_EFFECTS_ZOMBIE_SHOCK`.
DIFFERENCES:
  1. `RaVaporizerDefault` khai báo `AttachedPAM="POPANIM_EFFECTS_T_PEA_PROJECTILE"` clip `"animation4"` nhưng `InitialScale=0` làm ma trận vẽ nhân 0 khiến đạn tàng hình hoàn toàn trong game thật.
  2. `RaVaporizerDefault` khai báo `IgnoreList` gồm `spikeweed`, `spikerock`, `iceweed`, v.v., nhưng `libSnowie.so` kiểm tra RTTI `Plant` trên con trỏ `PlantGroup*` nên `IgnoreList` chết hoàn toàn — Ra bắn chết cả cây dưới đất.
  3. Mỗi viên `sun_large` trong Solstice OBB (`COLLECTABLETYPES.json`) có giá trị **75 mặt trời** (`2 × 75 = 150` mặt trời, khớp mô tả Almanac của Solstice 1.0.2, không phải 50×2=100 của vanilla).
UNKNOWN: none
```

### 2.3. Camel Zombies (`camel_onehump`, `camel_twohump`, `camel_manyhump`, `camel_segment`)

```text
ZOMBIE camel_onehump (3 khúc) / camel_twohump (4 khúc) / camel_manyhump (6 khúc) / camel_segment   class ZombieCamel   rig ZombieAnimRig_Camel   PopAnim POPANIM_ZOMBIE_ZOMBIE_EGYPT_CAMEL   [ZOMBIETYPES.json]
Numbers: HP=190 mỗi khúc, Speed=0.18, SpeedVariance=0, EatDPS=50 (giảm từ 100 xuống 50 ở Solstice 1.0.2), ArtCenter=(90, 125), HitRect=(5, 10, 37, 95), AttackRect=(10, 0, 10, 65)   [ZOMBIEPROPERTIES.json ZombieCamelOneHump / TwoHump / ManyHump / Segment, 1.0.2_changelog.txt]
Armors:
  - Khúc đầu (`camel_onehump` / `twohump` / `manyhump`): `CamelSignHeadDefault`, HP=1300, ArmorFlags=["droppable"], DamageStates=[0.99, 0.50] (1287 / 650 HP), ImpactSoundEvent="Play_CamelPanel_Hit"   [ARMORTYPES.json CamelSignHeadDefault]
  - Các khúc thân/đuôi (`camel_segment`): `CamelSignTailDefault`, HP=1300, ArmorFlags=["droppable"], DamageStates=[0.99, 0.50], ImpactSoundEvent="Play_CamelPanel_Hit"   [ARMORTYPES.json CamelSignTailDefault]
Class Props (`ZombieCamelProps`):
  - SegmentCount: `camel_onehump` = 2 segment theo sau (tổng 3 khúc), `camel_twohump` = 3 segment theo sau (tổng 4 khúc), `camel_manyhump` = 5 segment theo sau (tổng 6 khúc)
  - SegmentType="camel_segment", CamelSegmentOffset=50, TooCloseBuffer=10, TooFarBuffer=15, SpawnManyCamelSegmentAtPosition=780
  - SurprisedTime=3, SwitchToHeadCamelSign=true, DropArmOnSignDrop=true, PropagateSignDestruction=false, OnlyHeadZombieEats=false   [ZOMBIEPROPERTIES.json]

STATE enter_group   trigger: khúc đầu sinh vào sân (`ZombieCamel::vfunc_49`)   [camel_full_decomp.cpp]
  - Sinh `SegmentCount` thực thể `camel_segment` nối đuôi cách nhau `CamelSegmentOffset = 50` px về phía phải (riêng `camel_manyhump` kẹp điểm sinh nhóm tại `SpawnManyCamelSegmentAtPosition = 780`), đăng ký thành một đoàn trong `ZombieCamelSubSystem`.

STATE walk   trigger: đoàn không bị cản và khoảng cách giữa khúc sau với khúc ngay trước nằm trong vùng hợp lệ   [ZombieCamelSubSystem]
  clip `walk` frames 63-152 (90 frames, 3.000 s), loops   [egypt_all_animsheets.md camel_onehump]
  moves: yes at Speed=0.18 (điều tiết giãn cách với khúc liền trước theo `CamelSegmentOffset=50`, `TooCloseBuffer=10` [dừng chờ nếu khoảng cách < 40 px], `TooFarBuffer=15` [tăng tốc bám theo nếu > 65 px])   [ZombieCamelSubSystem]

STATE eat   trigger: khúc đó có mục tiêu trong AttackRect=(10, 0, 10, 65) (`OnlyHeadZombieEats=false` nên bất kỳ khúc nào chạm cây cũng ăn độc lập ở `EatDPS=50`)   [ZombieCamel, ZOMBIEPROPERTIES.json]
  clip `eat` frames 153-212 (60 frames, 2.000 s), loops   [egypt_all_animsheets.md camel_onehump]
  moves: no, gây 50 DPS cho mỗi khúc đang tiếp xúc mục tiêu.

STATE sign_drop / surprised / group_split   trigger: tấm biển gỗ của 1 khúc vỡ (HP giáp <= 0) HOẶC 1 khúc trong đoàn chết (`ZombieCamelSubSystem::BreakCamel`)   [camel_full_decomp.cpp]
  - Vì `PropagateSignDestruction = false`, vỡ biển của 1 khúc **KHÔNG** làm vỡ biển của các khúc còn lại; khúc vừa vỡ biển rụng luôn cánh tay cầm biển (`DropArmOnSignDrop = true`) và đứng sững ngạc nhiên nếu rơi vào trạng thái đơn lẻ (`SurprisedTime = 3` s).
  - Khi 1 khúc ở giữa chết, `ZombieCamelSubSystem::BreakCamel` **TÁCH ĐOÀN** thành 2 nhóm con độc lập (nhóm phía trước tiếp tục đi bình thường; nhóm phía sau chọn khúc đầu tiên còn sống làm trưởng đoàn mới và đổi hình tấm biển sang biển đầu lạc đà vì `SwitchToHeadCamelSign = true`; bất kỳ nhóm con nào chỉ còn đúng **1 khúc lẻ loi** sẽ tự động đánh rơi tấm biển lạc đà vì 1 người không tự tạo hình lạc đà được — xem Hồ sơ Kiểm toán #1).

DEATH:
  - clip `die` frames 213-297 (85 frames, 2.833 s), plays once   [egypt_all_animsheets.md camel_onehump]
  - Ash: `POPANIM_EFFECTS_ZOMBIE_ASH`; Electrocute: `POPANIM_EFFECTS_ZOMBIE_SHOCK`.
DIFFERENCES: `EatDPS` giảm còn `50` theo đúng `1.0.2_changelog.txt`.
UNKNOWN: none
```

### 2.4. Explorer Zombie & Veteran Egyptologist (`explorer`, `explorer_veteran`)

```text
ZOMBIE explorer / explorer_veteran   class ZombieExplorer   rig ZombieAnimRig_Explorer   PopAnim POPANIM_ZOMBIE_ZOMBIE_EXPLORER / POPANIM_ZOMBIE_ZOMBIE_EGYPT_VET_EGYPTOLOGIST   [ZOMBIETYPES.json]
Numbers:
  - explorer: HP=250, Speed=0.25, EatDPS=100, MaxTorchReach=50, HitRect=(7, 10, 32, 95), AttackRect=(5, 0, 10, 50), ArtCenter=(90, 125)   [ZOMBIEPROPERTIES.json ZombieExplorerDefault]
  - explorer_veteran: HP=600, Speed=0.50, SpeedVariance=0, EatDPS=100, MaxTorchReach=50, ConditionImmunities=[{Condition:"freeze"}], HitRect=(7, 10, 32, 95), AttackRect=(5, 0, 10, 50), WavePointCost=350   [ZOMBIEPROPERTIES.json ZombieExplorerVeteran]

STATE idle / walk:
  - `idle`: frames 0-63 (64 frames, 2.133 s), loops   [egypt_all_animsheets.md explorer]
  - `walk`: frames 64-123 (60 frames, 2.000 s), loops, moves at Speed=0.25 (`explorer`) hoặc Speed=0.50 (`explorer_veteran`)   [egypt_all_animsheets.md explorer / explorer_veteran]

STATE torch_burn (khi đuốc đang cháy, `m_torchLit == true`)   trigger: đang đi bộ và có `PlantGroup` trong tầm AttackRect / MaxTorchReach=50   [ZombieExplorer @ 0xb1db68..0xb1e500]
  - Đốt cháy tức tử cây trong `PlantGroup` (gây sát thương lửa thiêu hủy cây ngay lập tức mà không cần đứng nhai), phát âm thanh đốt đuốc của Explorer.
  - **NGOẠI LỆ QUAN TRỌNG TỪ BINARY C++**:
    1. **Khối băng đóng băng cây (`planttarget_iceblock`)**: `planttarget_iceblock` là `GridItem` thuộc `GridItemEatTargets`, **KHÔNG** phải `PlantGroup` và `ZombieExplorer` không có logic rã băng như `ZombieCarnieFireBreather` / Torchlight (Dark Ages). Do đó kể cả khi đuốc đang cháy, gặp `planttarget_iceblock` nó vẫn dừng lại chuyển sang `STATE eat` **ĐỨNG CẮN VỠ BĂNG** ở `EatDPS=100`! (Xem Hồ sơ Kiểm toán #3).
    2. **Kẹo cao su của Gumnut (`ZombieGum`)**: Keo Gumnut là giáp/trạng thái `"gummed"` gắn trên chính zombie (`ARMORTYPES.json` / `Condition`), không phải cây thực vật phía trước nên đuốc của Explorer **KHÔNG** đốt được keo Gumnut! (Xem Hồ sơ Kiểm toán #3).

STATE extinguish_torch   trigger: nhận sát thương/hiệu ứng mang cờ băng giá (`chill` hoặc `freeze`)   [sub_b1db68 @ 0xb1db68 -> sub_1540254 @ 0x1540254]
  - Dù `explorer_veteran` miễn nhiễm `"freeze"` (`ConditionImmunities: ["freeze"]`), nó **KHÔNG** miễn nhiễm `"chill"`! Chỉ cần trúng 1 đòn `"chill"` (Snow Pea, Winter Melon, Iceberg Lettuce, Hurrikale...), đuốc của `explorer_veteran` lập tức bị **DẬP TẮT VĨNH VIỄN** giống hệt `explorer` thường!
  - Hàm `sub_b1db68` gọi `sub_1540254(popanim, "_custom_fire_", false)` ẩn toàn bộ mọi layer có tiền tố `_custom_fire_*` trong PopAnim (`_custom_fire_flame_01..05`), tắt sạch **CẢ ngọn đuốc cầm tay LẪN bó đuốc đeo sau lưng** của `explorer_veteran`! (Xem Hồ sơ Kiểm toán #2).

STATE eat (khi đuốc đã tắt HOẶC mục tiêu là GridItem ăn được như `planttarget_iceblock`)   trigger: có mục tiêu trong AttackRect=(5, 0, 10, 50)   [ZombieExplorer]
  clip `eat` frames 124-313 (190 frames, 6.333 s), loops, EatDPS=100   [egypt_all_animsheets.md explorer]

DEATH:
  - clip `die` frames 314-425 (112 frames, 3.733 s), plays once; `particles` frame 426   [egypt_all_animsheets.md explorer]
  - Ash: `POPANIM_EFFECTS_ZOMBIE_ASH`; Electrocute: `POPANIM_EFFECTS_ZOMBIE_SHOCK`.
DIFFERENCES: `explorer_veteran` kháng đóng băng cứng (`freeze`) nhưng vẫn bị làm chậm (`chill`) và tắt sạch cả đuốc tay lẫn đuốc lưng.
UNKNOWN: none
```

### 2.5. Tomb Raiser Zombie (`tomb_raiser`) & Xương Tạo Mộ (`ZombieBoneDefault` -> `gravestone_egypt`)

```text
ZOMBIE tomb_raiser   class ZombieTombRaiser   rig ZombieAnimRig_TombRaiser   PopAnim POPANIM_ZOMBIE_ZOMBIE_EGYPT_TOMBRAISER   [ZOMBIETYPES.json tomb_raiser]
Numbers: HP=900, Speed=0.18, EatDPS=100, HitRect=(5, 10, 34, 95), AttackRect=(15, 0, 10, 65), Ammo=5, NumberOfTombsToSpawn=2, TimeBetweenRaisings=6, TimeBetweenCasts=0, Projectile="RTID(ZombieBoneDefault@ProjectileTypes)"   [ZOMBIEPROPERTIES.json ZombieTombRaiserDefault]
Sub-entities:
  - `ZombieBoneDefault` (`TombraiserProjectileProps`, class `TombraiserProjectile`): bay theo quỹ đạo parabol tới ô hợp lệ trên sân (ưu tiên ô trống/cây có thể đè tạo mộ) và dựng `gravestone_egypt`.
  - `gravestone_egypt` (`GridItemGravestone`, `GridItemGravestoneEgypt`): HP=700, 5 mức hư hại hình ảnh, ăn được bởi Grave Buster, cản đạn bắn thẳng.

STATE idle / walk / eat:
  - `idle`: frames 0-59 (60 frames, 2.000 s), loops   [egypt_all_animsheets.md tomb_raiser]
  - `walk`: frames 60-119 (60 frames, 2.000 s), loops, moves at Speed=0.18   [egypt_all_animsheets.md tomb_raiser]
  - `eat`: frames 210-332 (123 frames, 4.100 s), loops, EatDPS=100   [egypt_all_animsheets.md tomb_raiser]

STATE cast_bones (`power`)   trigger: đã vào sân, còn đạn `Ammo > 0` (khởi điểm `Ammo=5` lần ném), hết thời gian hồi `TimeBetweenRaisings = 6.0` s và còn ô hợp lệ để mọc mộ   [ZombieTombRaiser]
  clip `power` frames 120-209 (90 frames, 3.000 s), plays once   [egypt_all_animsheets.md tomb_raiser]
  moves: no
  f59  `throw()` -> giảm `Ammo` đi 1 (tối đa 5 lần ném), bắn cùng lúc `NumberOfTombsToSpawn = 2` khúc xương `ZombieBoneDefault` theo cung parabol tới 2 ô mục tiêu để mọc `gravestone_egypt` (tổng cộng tối đa `5 × 2 = 10` bia mộ một con Tomb Raiser)   [egypt_all_animsheets.md tomb_raiser, ZOMBIEPROPERTIES.json ZombieTombRaiserDefault]
  ends when: hết clip `power` -> `STATE walk`   [ZombieTombRaiser]

DEATH:
  - clip `die` frames 333-386 (54 frames, 1.800 s), plays once; `particles` frame 387   [egypt_all_animsheets.md tomb_raiser]
DIFFERENCES: Solstice 1.0.2 tăng máu `tomb_raiser` lên `900` HP và ném **2 bia mộ mỗi lần** (`NumberOfTombsToSpawn=2`, `Ammo=5`).
UNKNOWN: none
```

### 2.6. Pharaoh Zombie (`pharaoh`) & Chuỗi Biến hình Bão Cát 3×3 (`pharaoh_idle` -> `pharaoh_dot` -> `pharaoh_basic`)

Trong **ECLISE Solstice 1.0.2**, `pharaoh` không chỉ tăng tốc khi vỡ quan tài mà sử dụng `EntityArmor` (`SarcophagusDefault`) của `libSnowie.so` để kích hoạt chuỗi biến hình 3 giai đoạn tạo **bão cát 3×3 gây sát thương liên tục 11 giây**!

```text
ZOMBIE pharaoh   class ZombiePharaoh   rig ZombieAnimRig_Sarcophagus   PopAnim POPANIM_ZOMBIE_ZOMBIE_EGYPT_PHARAOH   [ZOMBIETYPES.json pharaoh]
Numbers:
  - Giai đoạn 1 (`pharaoh` trong quan tài): HP thân=200, Speed=0.23, RunSpeed=0.50, EatDPS=100, HitRect=(12, 10, 28, 95), AttackRect=(12, 0, 10, 65)   [ZOMBIEPROPERTIES.json ZombiePharaohDefault]
  - Quan tài `SarcophagusDefault` (`EntityArmor`, `ENTITYARMORTYPES.json` / `ARMORTYPES.json`): HP=450, ArmorLayerHealth=[0.5] (nứt ở 225 HP), ExtraProps: `CanBeAshed=false`, `CanBeShocked=false` (chặn chết cháy/giật điện xuyên quan tài cho tới khi quan tài vỡ), khi vỡ thực thi `TransformArgs[Zombie, pharaoh_idle, KeepConditions]`!
  - Giai đoạn 2 (`pharaoh_idle` đứng gồng gọi bão cát): class `ZombieBasic`, HP=200, Speed=0, EatDPS=100, PopAnim `POPANIM_ZOMBIE_ZOMBIE_EGYPT_PHARAOH_IDLE`   [ZOMBIETYPES.json pharaoh_idle]
  - Thực thể bão cát (`pharaoh_dot` lớp trước & `pharaoh_dot_back` lớp sau): class `ZombieGeneralCaesar`, PopAnim `POPANIM_EFFECTS_PHARAOH_DOT_EFFECT` / `_BACK`, tồn tại `PharaohDOTDuration = 11` s, miễn nhiễm mọi sát thương/hiệu ứng, vô hình hitbox zombie (`set_invisible()`), lặp clip `idle` 20 frames (0.667 s) bắn `PharaohDOTProjectile` (`BaseDamage = 30` mỗi 0.667 s ≈ **45 DPS** lên cây trong ô đó suốt 11 giây, tổng ~495 sát thương/ô!)   [egypt_all_animsheets.md pharaoh_dot, PROJECTILETYPES.json PharaohDOTProjectile]
  - Giai đoạn 3 (`pharaoh_basic` lao nhanh): class `ZombieBasic`, HP=200, Speed=0.50, EatDPS=100, PopAnim `POPANIM_ZOMBIE_ZOMBIE_EGYPT_PHARAOH_BASIC`   [ZOMBIETYPES.json pharaoh_basic]

STATE sarcophagus_walk / eat (`pharaoh`):
  - `idle`: frames 0-89 (90f, 3.000 s); `walk`: frames 90-205 (116f, 3.867 s), Speed=0.23; `eat`: frames 206-323 (118f, 3.933 s), EatDPS=100   [egypt_all_animsheets.md pharaoh]
  - Khi `SarcophagusDefault` (450 HP) bị phá hủy: biến hình ngay sang `pharaoh_idle` (giữ các trạng thái làm chậm/bơ qua `KeepConditions`).

STATE summon_sandstorm (`pharaoh_idle`):
  - clip `idle` frames 0-125 (126f, 4.200 s) (hoặc `walk` frames 126-251, 4.200 s):
    * Tại `f0`: gọi 18 lệnh `spawn_zombie` (`9 × pharaoh_dot` ở layer tiền cảnh `100000..100004` + `9 × pharaoh_dot_back` ở layer hậu cảnh `-10000..-9996`) phủ vùng lưới **3×3 ô** quanh vị trí Pharaoh (`mX ∈ {-1, 0, +1}`, `mY ∈ {-1, 0, +1}`, tự kẹp biên làn `0..4` qua `PastYLocation:0` và `BeforeYLocation:4`)!
    * Nếu ngay lúc đó có cây trong tầm ăn (`eat` frames 252-305, `f0-1`), hoặc khi gồng hết frame `f124` (4.133 s): gọi `transform(TransformArgs[Zombie, pharaoh_basic, KeepHP, KeepConditions])` chuyển thành `pharaoh_basic`!   [egypt_all_animsheets.md pharaoh_idle]

STATE enraged_rush (`pharaoh_basic`):
  - `walk`: frames 63-127 (65f, 2.167 s), lao nhanh ở `Speed = 0.50`; `eat`: frames 128-181 (54f, 1.800 s), EatDPS=100   [egypt_all_animsheets.md pharaoh_basic]

DEATH:
  - `pharaoh_basic` clip `die` frames 182-236 (55f, 1.833 s), f38 `PlaySample(Play_Zomb_Global_Basic_Mvmt_Fall)`; `particles` frame 237.
  - Hết 11 giây, mỗi đám lốc `pharaoh_dot` chơi clip `die` frames 20-48 (29f, 0.967 s), f0 `PlaySample(Play_Plant_Inferno_Plantfood_End)`.
DIFFERENCES: Khác hoàn toàn Pharaoh bản gốc — trong Solstice 1.0.2 quan tài chỉ 450 HP + thân 200 HP nhưng khi vỡ quan tài gọi bão cát 3×3 đốt ~45 DPS trong 11 giây trước khi lao lên ở tốc độ 0.50.
UNKNOWN: none
```

### 2.7. Bug Bot / Mummy Imp & Mummified Gargantuar (`egypt_imp`, `egypt_gargantuar`)

```text
ZOMBIE egypt_imp   class ZombieImp   rig ZombieAnimRig_Imp   PopAnim POPANIM_ZOMBIE_ZOMBIE_EGYPT_IMP   [ZOMBIETYPES.json egypt_imp]
Numbers: HP=190, Speed=0.22, EatDPS=100, Size="imp", HitRect=(0, 4, 20, 50), AttackRect=(-4, 0, 10, 40), ArtCenter=(90, 125)   [ZOMBIEPROPERTIES.json ZombieEgyptImp]
Clips (30 fps):
  - `idle`: frames 0-59 (60f, 2.000 s), loops
  - `walk`: frames 60-119 (60f, 2.000 s), loops, Speed=0.22
  - `eat`: frames 120-247 (128f, 4.267 s), loops, EatDPS=100
  - `fly`: frame 315-315 (1f, giữ nguyên tư thế khi bị Gargantuar ném trên không trong 1.5s)
  - `land`: frames 285-314 (30f, 1.000 s), tiếp đất sau khi bị Gargantuar ném rồi chuyển sang `walk`
  - `die`: frames 248-283 (36f, 1.200 s); `particles`: frame 284; Ash: `POPANIM_EFFECTS_ZOMBIE_IMP_ASH`; Shock: `POPANIM_EFFECTS_ZOMBIE_IMP_SHOCK`   [egypt_all_animsheets.md egypt_imp]
UNKNOWN: none
```

```text
ZOMBIE egypt_gargantuar   class ZombieGargantuar   rig ZombieAnimRig_Gargantuar   PopAnim POPANIM_ZOMBIE_EGYPT_GARGANTUAR   [ZOMBIETYPES.json egypt_gargantuar]
Numbers: HP=3600, Speed=0.18, EatDPS=0, SmashDamage=999999, Size="large", ArmDropFraction=-1, SkipHeadDropState=true, HitRect=(-6, -25, 65, 145), AttackRect=(-30, -25, 50, 145)   [ZOMBIEPROPERTIES.json ZombieEgyptGargantuar]
Visual PassDamage Armors: `GargArmorDefault1` (900 HP -> hiện `gargantuar_damage_1`), `GargArmorDefault2` (1800 HP -> hiện `gargantuar_damage_2`), `GargArmorDefault3` (2700 HP -> hiện `gargantuar_damage_3`), flags=["damageable","passdamage"]   [ARMORTYPES.json]
Imp Throw Props: ImpType="egypt_imp", HealthPercentThrowImp=0.5 (< 1800 HP), MinPosXThrowImp=450, ImpTargetColumn=2 (x = 2*64 + 232 = 360), ImpFlightTime=1.5 s, ImpApex=250 px, ImpSpawnOffset=(-100, 0, 115)   [ZOMBIEPROPERTIES.json ZombieEgyptGargantuar]

STATE walk:
  clip `walk` frames 61-131 (71f, 2.367 s), loops, Speed=0.18; f20 & f56 `playsample(Play_Zomb_Egypt_Gargantuar_Mvmt_Walk)`   [egypt_all_animsheets.md egypt_gargantuar]

STATE smash (`eat` + `smash_left`)   trigger: có cây hoặc GridItem đập được trong AttackRect=(-30, -25, 50, 145)   [ZombieGargantuar]
  - Vung chùy `eat` frames 132-169 (38f, 1.267 s; f0 & f18 `Play_Zomb_Egypt_Gargantuar_Mvmt_Attack_Swing`) -> đập xuống `smash_left` frames 170-222 (53f, 1.767 s; f0 `smash_left()` gây `SmashDamage = 999999` + `Play_Zomb_Egypt_Gargantuar_Mvmt_Attack_Weapon_Impact`, f3 `Play_Zomb_Egypt_Gargantuar_Mvmt_Attack_Voc`, f38 `Play_Zomb_Egypt_Gargantuar_Mvmt_Walk`).

STATE throw_imp (`fire` + `cannon_fire`)   trigger: 1 lần duy nhất khi `HP < 1800` (`0.5 * 3600`), còn mang Imp và đang đứng ở `x > 450` (`MinPosXThrowImp = 450`)   [ZombieGargantuar]
  - Chuẩn bị `fire` frames 223-251 (29f, 0.967 s; f16 `Play_Zomb_Egypt_Gargantuar_Mvmt_Walk`) -> ném `cannon_fire` frames 252-268 (17f, 0.567 s): tại `f0` `cannon_fire()` phát `Play_Zomb_Egypt_Gargantuar_Mvmt_Attack_Throw`, ẩn các layer `zombie_imp_*` trên lưng Gargantuar và phóng `egypt_imp` từ `ImpSpawnOffset=(-100, 0, 115)` theo quỹ đạo parabol đỉnh `ImpApex = 250` px trong `ImpFlightTime = 1.5` s đáp xuống cột `ImpTargetColumn = 2`!

DEATH:
  - clip `die` frames 269-347 (79f, 2.633 s): f0 `Play_Zomb_Egypt_Gargantuar_Mvmt_Death_Weapon`, f10 `Play_Zomb_Egypt_Gargantuar_Mvmt_Walk`, f52 `Play_Zomb_Egypt_Gargantuar_Mvmt_Death_Fall_Body`
  - Ash: `POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_ASH` (`Play_Zomb_Global_Gargantuar_Mvmt_Death_Ash`); Shock: `POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_SHOCK` (`Play_Zomb_Global_Gargantuar_Mvmt_Shock`).
UNKNOWN: none
```

## 3. Hồ sơ Kiểm toán C++ & libSnowie (5 Bằng chứng Giải đáp Trực tiếp Câu hỏi Kiểm toán)

### Hồ sơ Kiểm toán #1 — Khi 1 khúc Camel chết, các khúc còn lại ra sao?
- **Nguồn binary**: `ZombieCamelSubSystem::BreakCamel` trong `camel_full_decomp.cpp` + `ZOMBIEPROPERTIES.json` (`SwitchToHeadCamelSign: true`, `DropArmOnSignDrop: true`, `PropagateSignDestruction: false`, `OnlyHeadZombieEats: false`).
- **Cơ chế chính xác**:
  1. Các khúc còn lại **KHÔNG chết theo** và tấm biển của chúng **KHÔNG vỡ theo** (`PropagateSignDestruction = false`).
  2. Đoàn lạc đà bị **cắt đôi tại vị trí khúc vừa chết** thành 2 nhóm con độc lập:
     - Nhóm phía trước tiếp tục đi với trưởng đoàn cũ.
     - Nhóm phía sau chọn khúc đầu tiên ngay sau khúc chết làm trưởng đoàn mới và tự động đổi hình giáp sang tấm biển đầu lạc đà (`SwitchToHeadCamelSign = true`).
  3. Nếu bất kỳ nhóm con nào sau khi tách chỉ còn **đúng 1 khúc đơn độc** (ví dụ khúc đầu chết khi chỉ có 2 khúc còn lại ở hai phía, hoặc 2 khúc đầu của đoàn 3 khúc chết chỉ còn khúc cuối), khúc lẻ loi đó **tự động đánh rơi tấm biển gỗ** (rụng kèm cánh tay do `DropArmOnSignDrop = true`), đứng sững ngạc nhiên rồi đi tiếp như một xác ướp thường 190 HP.

### Hồ sơ Kiểm toán #2 — `explorer_veteran` có tắt cả đuốc sau lưng không và vì sao kháng `freeze` vẫn tắt đuốc?
- **Nguồn binary**: `ZOMBIEPROPERTIES.json ZombieExplorerVeteran` (`ConditionImmunities: [{"Condition": "freeze"}]`) và `ZombieExplorer` `sub_b1db68 @ 0xb1db68` -> `sub_1540254 @ 0x1540254`.
- **Cơ chế chính xác**:
  1. `explorer_veteran` chỉ khai báo miễn nhiễm với **`"freeze"`** (đóng băng đứng yên), hoàn toàn **KHÔNG miễn nhiễm `"chill"`** (làm chậm băng). Trong `ZombieExplorer`, bất kỳ hiệu ứng băng nào (`chill` hoặc `freeze`) chạm vào đều kích hoạt `sub_b1db68` dập tắt đuốc vĩnh viễn.
  2. Hàm `sub_b1db68 @ 0xb1db68` gọi `sub_1540254(animRig->m_popAnim, "_custom_fire_", false)` quét toàn bộ cây layer của `POPANIM_ZOMBIE_ZOMBIE_EGYPT_VET_EGYPTOLOGIST` và tắt mọi layer bắt đầu bằng tiền tố `"_custom_fire_"` (`_custom_fire_flame_01` đến `_custom_fire_flame_05`). Vì cả lửa trên đuốc cầm tay lẫn lửa trên bó đuốc đeo sau lưng đều dùng các layer `_custom_fire_*` này, khi bị dính băng **cả đuốc trên tay lẫn toàn bộ bó đuốc sau lưng đều tắt sạch cùng lúc**.

### Hồ sơ Kiểm toán #3 — Vì sao Explorer đứng CẮN khối băng đóng băng cây (`planttarget_iceblock`) và KHÔNG đốt được keo Gumnut?
- **Nguồn binary**: `ZombieExplorer` (`0xb1d800..0xb1eb00`) so sánh với `ZombieCarnieFireBreather` / `ZombieDarkAgesTorchlight`, cùng `GRIDITEMTYPES.json` (`planttarget_iceblock`) và `ARMORTYPES.json` (`ZombieGum`).
- **Cơ chế chính xác**:
  1. **Khối băng `planttarget_iceblock` (ở Frostbite Caves / hiệu ứng đóng băng cây)**: Ngọn đuốc của `ZombieExplorer` chỉ quét các thực thể thuộc lớp **`PlantGroup`** để thiêu đốt. Trong khi đó `planttarget_iceblock` là một **`GridItem`** nằm trong danh sách `GridItemEatTargets` (cờ cho phép zombie cắn vỡ như bia mộ/bẫy băng). Chỉ riêng lớp `ZombieCarnieFireBreather` / Torchlight mới cài đặt hàm chuyên biệt làm tan chảy `planttarget_iceblock` bằng lửa; còn `ZombieExplorer` rơi xuống logic `Zombie::vfunc_108` mặc định, nhận diện `planttarget_iceblock` là mục tiêu ăn được và chuyển sang `STATE eat` **đứng cắn vỡ khối băng ở tốc độ `EatDPS = 100`** (kể cả khi đuốc trên tay vẫn đang cháy rực!).
  2. **Keo của Gumnut (`ZombieGum`)**: Khi Gumnut nổ, nó không tạo ra một `Plant` hay `PlantGroup` nào trên ô đất mà gắn trực tiếp giáp `ZombieGum` + trạng thái `"gummed"` lên bản thân con zombie bị dính keo. Con zombie bị dính keo đứng yên tự nhai lớp keo của chính mình theo `EatDPS`; đuốc của Explorer (kể cả một con Explorer khác đi ngang qua) hoàn toàn **không đốt được keo Gumnut**.

### Hồ sơ Kiểm toán #4 — Vì sao chơi game không thấy hiệu ứng tia lửa `AttachedPAM` của Ra mà chỉ thấy cây biến mất thành mặt trời?
- **Nguồn binary**: `PROJECTILETYPES.json RaVaporizerDefault` (`InitialScale: {Min: 0, Max: 0}`, `AttachedPAM: "POPANIM_EFFECTS_T_PEA_PROJECTILE"`, `AttachedPAMAnimationToPlay: ["animation4"]`, `AttachedPAMOffset: {x: 0, y: 30}`) và hàm vẽ đạn `Projectile::vfunc_27 @ 0xca0d00` trong `libPVZ2.so`.
- **Cơ chế chính xác**:
  1. Trong `Projectile::vfunc_27 @ 0xca0d00`, engine nhân trực tiếp hệ số tỷ lệ hiện tại của viên đạn (`m_scale`, khởi tạo từ `InitialScale = 0.0f`) vào ma trận biến đổi của **cả `RenderImage` lẫn `AttachedPAM`**! Vì tác giả mod đặt `InitialScale = 0` để giấu hình viên đậu xanh `IMAGE_PROJECTILES_PEA`, toàn bộ ma trận vẽ của `AttachedPAM` cũng bị nhân `0` (co về kích thước `0 × 0` pixel).
  2. Chưa hết, tệp `T_pea_projectile.pam` (`POPANIM_EFFECTS_T_PEA_PROJECTILE`) thực tế không chứa label `"animation4"` hợp lệ để hiển thị tia mặt trời. Hệ quả kép là viên đạn `RaVaporizerDefault` bay ở vận tốc `-600 px/s` **tàng hình 100% trên màn hình**, chạm cây phát tiếng `"Play_Sol_Shine"`, xóa cây qua `RaVaporizerFollowUp` (`destroy`) và nảy ra `2 × sun_large` (`2 × 75 = 150` mặt trời).

### Hồ sơ Kiểm toán #5 — Spikeweed, Spikerock và các cây ngầm dưới đất có bị Ra giết không?
- **Nguồn binary**: `PROJECTILETYPES.json RaVaporizerDefault` (`IgnoreList: ["spikeweed", "spikerock", "iceweed", ...]`) và mã máy ARM64 hàm `SnowieProjectile::vfunc_35 @ 0xb0a68` (đặc biệt lệnh kiểm tra kiểu tại `0xb0b24`) trong `libSnowie.so`.
- **Cơ chế chính xác — CÓ, BỊ GIẾT CHẾT NGAY LẬP TỨC (1-HIT KO)**:
  - Tác giả Solstice *có* viết danh sách `IgnoreList` gồm `spikeweed`, `spikerock`, `iceweed`... trong JSON của `RaVaporizerDefault` với ý định cho tia của Ra bay xuyên qua cây gai dưới đất.
  - Tuy nhiên, trong `libPVZ2.so`, hệ thống va chạm đạn truyền đối tượng va chạm `arg1` vào `Projectile::vfunc_35(BoardEntity* target)` là con trỏ tới **`PlantGroup*`** (khung chứa cây trên ô đất), chứ **không phải `Plant*`** trực tiếp!
  - Tại `libSnowie.so` (`SnowieProjectile::vfunc_35 @ 0xb0a68`), code kiểm tra `IgnoreList` viết: `if (arg1->vfunc_4(Plant::RTTI))` (`@ 0xb0b24`) để ép kiểu `arg1` sang `Plant*` rồi mới đọc tên cây đối chiếu với `IgnoreList`. Vì `arg1` thực tế là `PlantGroup*` (không kế thừa từ `Plant`), phép kiểm tra `arg1->vfunc_4(Plant)` **LUÔN TRẢ VỀ `0` (FALSE)**!
  - Toàn bộ vòng lặp duyệt `IgnoreList` trở thành **dead code (mã chết không bao giờ chạy)**, khiến `RaVaporizerDefault` va chạm thẳng vào `PlantGroup` của `spikeweed` / `spikerock` / `iceweed` / cây ngầm và giáng `99999999` sát thương + `RaVaporizerFollowUp` (`destroy`), tiêu diệt chúng ngay lập tức và biến thành 2 mặt trời lớn!

## 4. Khối Tổng kết Chuẩn `GEMINI_WEB_PROMPT.md`

```text
Mod chain used:
  - ZOMBIETYPES.json & ZOMBIEPROPERTIES.json: mummy, mummy_armor1, mummy_armor2, mummy_armor4, mummy_flag, ra, ra_projectile, ra_projectile_destroy, ra_caketank, camel_onehump, camel_twohump, camel_manyhump, camel_segment, explorer, explorer_veteran, tomb_raiser, pharaoh, pharaoh_idle, pharaoh_basic, pharaoh_dot, pharaoh_dot_back, egypt_imp, egypt_gargantuar
  - ARMORTYPES.json & ENTITYARMORTYPES.json: ConeDefault, BucketDefault, BrickDefault, CamelSignHeadDefault, CamelSignTailDefault, SarcophagusDefault, GargArmorDefault1/2/3, ZombieGum
  - ZOMBIEACTIONS.json: ZombieRaRefund
  - PROJECTILETYPES.json: RaVaporizerDefault, RaVaporizerFollowUp, RaJumpscare, ZombieBoneDefault, PharaohDOTProjectile
  - GRIDITEMTYPES.json & COLLECTABLETYPES.json: gravestone_egypt, planttarget_iceblock, sun_large (75 sun)
Engine evidence (quoted):
  - libPVZ2.so: ZombieCamelSubSystem::BreakCamel (camel_full_decomp.cpp), ZombieExplorer torch toggle sub_b1db68 @ 0xb1db68 -> sub_1540254 @ 0x1540254, ZombieCarnieMagician plant height check sub_14921f8 @ 0x14923fc, Projectile::vfunc_27 @ 0xca0d00 (InitialScale=0 scales AttachedPAM)
  - libSnowie.so: SnowieProjectile::vfunc_35 @ 0xb0a68..0xb0b24 (PlantGroup* passed to Plant RTTI check -> IgnoreList bypassed), EntityArmor SarcophagusDefault TransformArgs
Edits: none (Stage 1 specification only — awaiting user "OK" before Stage 2 JS implementation)
UNVERIFIED (need the user / real game / another file): none
Files I still need to see: none
```
