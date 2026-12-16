# Đặc tả Stage 1 (Zero-Guess) — Toàn bộ Zombie, Khối Băng, Gió Lạnh, Ô Trượt, Boss Pepperman & Hệ thống Nhiệt Frostbite Caves (PvZ2 ECLISE Solstice 1.0.2)

Tài liệu này ghi lại đặc tả kỹ thuật Stage 1 hoàn chỉnh (chưa chỉnh sửa bất kỳ tệp JavaScript nào trong `sandbox/static/`) cho toàn bộ **63 định nghĩa `HomeWorld: "iceage"`** trong `ZOMBIETYPES.json` của **PvZ2 ECLISE Solstice 1.0.2** — bao gồm **41 định nghĩa thực thể cụ thể `@ZombieProperties`** (từ nhóm Cave Zombie cơ bản, xô "đá" từ tính `iceage_armor2`, Blockhead `iceage_armor3`, Sloth Gargantuar ném 3 Yeti Imp ở `80% / 60% / 40%` HP, Hunter Zombie ném tuyết hồi `+50 HP` cho tảng băng cây, Dodo Rider 1.0.2 bay tối đa 1 lần & biến thể **Zombie Nether Dodo `hellbird`** né toàn bộ đạn thẳng dưới đất nhờ dịch `HitRect.mY = 135`, Weasel Hoarder thả `2 + 5..6` chồn băng & cơ chế 1 cây Hypno-shroom thôi miên vô hạn chồn không mất máu, 6 biến thể Troglobite đẩy chuỗi tảng băng kèm hook `libSnowie.so @ 0x90aec`, Boss 2 giai đoạn custom Solstice **Pepperman `general_zmech_phase1`** $\to$ **`boss_pepperman_phase2`** cùng lỗi OBB đạn chùm GĐ 2 dồn 20 quả ớt vào 1 làn, và 7 biến thể **Zombot Tuskmaster 10,000 BC**) cùng **22 bản mẫu `*_template` (`RTID(*@CurrentLevel)`)**, đối chiếu trực tiếp từ mã máy ARM64 `libPVZ2.so`, `libSnowie.so`, header PopAnim `30 fps` và OBB Solstice 1.0.2.

## 1. Bảng Tổng hợp Thông số Cốt lõi (41 Định nghĩa Zombie Thực thể Cụ thể `HomeWorld: "iceage"`)

(Ghi chú: 22 mục còn lại trong tổng số 63 mục `HomeWorld: "iceage"` của `ZOMBIETYPES.json` là các bản mẫu trỏ `Properties` sang `RTID(*@CurrentLevel)`: `hunter_template`, `hunter_template2`, `hunter_template3`, `iceage_template`, `iceage_armor1..3_template`, `iceage_flag_template`, `iceage_flag_puzzle_template`, `iceage_gargantuar_template`, `iceage_imp_template`, `iceage_hunter_template`, `iceage_dodo_template`, `hellbird_template` 

$$
`TypeName="beghouled_iceage_template"`
$$

, `iceage_weaselhoarder_template`, `iceage_weasel_template` 

$$
kiêm alias `"jiafei_weasel"`
$$

, và 6 bản `iceage_troglobite*_template`. Ngoài ra, các biến thể lễ hội khác thế giới tái sử dụng trực tiếp class Frostbite gồm `leprachaun_dodo` 

$$
`ZombieIceAgeDodo`, `490 HP`, `Speed=0.55`
$$

 và họ `easter_troglobite*` 

$$
`560 HP`, `0.16`
$$

, `birthday_troglobite*` / `feastivus_troglobite*` 

$$
`470 HP`, `0.18`
$$

).

| Alias / TypeName | Engine Class | AnimRigClass | PopAnim (30 fps) | HP Thân | Giáp / Cơ chế Đặc thù | Speed | EatDPS | HitRect `(x,y,w,h)` | AttackRect `(x,y,w,h)` | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| `iceage` (Cave Zombie) | `ZombieBasic` | `ZombieAnimRig_IceAgeBasic` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_BASIC` | 240 | `ChillInsteadOfFreeze=true` (`Cost=100`) | 0.17 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `iceage_armor1` (Cave Conehead) | `ZombieBasic` | `ZombieAnimRig_IceAgeBasic` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_BASIC` | 240 | `ConeDefault`: 370 (`helm`, `droppable`, `ChillInsteadOfFreeze`, `Cost=200`) | 0.17 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `iceage_armor2` (Cave Buckethead) | `ZombieBasic` | `ZombieAnimRig_IceAgeBasic` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_BASIC` | 240 | `BucketDefault`: 1100 (**`metallic`**, `helm`, `droppable` — Magnet-shroom hút được xô "đá"!, `Cost=400`) | 0.17 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `iceage_armor3` (Blockhead) | `ZombieBasic` | `ZombieAnimRig_IceAgeBasic` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_BASIC` | 240 | `IceblockDefault`: 1600 (**không `metallic`**, `helm`, `droppable`, tổng `1840 HP`, `IsBasic=false`, `Cost=550`) | **0.175** | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `iceage_flag` | `ZombieBasic` | `ZombieAnimRig_IceAgeFlag` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_FLAG` | 240 | `FlagType=flag_normal`, `ChillInsteadOfFreeze=true` | 0.20 | 100 | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `iceage_flag_puzzle` | `ZombieBasic` | `ZombieAnimRig_IceAgeFlag` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_FLAG` | 9,999,999 | Cờ giải đố (`CanTriggerZombieWin=false`, `CanSurrender=true`, `ChillInsteadOfFreeze`) | 0.20 | **200** | `(9, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `iceage_imp` (Yeti Imp) | `ZombieImp` | `ZombieAnimRig_Imp` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_IMP` | 190 | `ChillInsteadOfFreeze=true` (`Cost=100`) | 0.18 | 100 | `(5, 4, 26, 50)` | `(0, 0, 10, 40)` | 
| `beghouled_iceage` (`TypeName: beghoulednt_iceage`) / `armor1` / `armor2` | `ZombieBasic` | `ZombieAnimRig_IceAgeBasic` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_BASIC` | 200 | Không / `ConeDefault` (370) / `BucketDefault` (1100 `metallic`); **KHÔNG có `ChillInsteadOfFreeze`** | 0.18 | 100 | `(10, 10, 32, 95)` | `(15, 0, 20, 95)` | 
| `iceage_gargantuar` (Sloth Gargantuar) | `ZombieGargantuar` | `ZombieAnimRig_IceAgeGargantuar` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_GARGANTUAR` | 4000 | Đập chùy `999999`, ném **3 `iceage_imp`** ở **`80% / 60% / 40%` HP** (`3200 / 2400 / 1600`) tới cột 2 khi `x > 450` | 0.16 | 0 (Smash) | `(32, 10, 68, 158)` | `(0, 10, 30, 120)` | 
| `iceage_hunter` (Hunter Zombie) | `ZombieIceAgeHunter` | `ZombieAnimRig_IceAgeHunter` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_HUNTER` | 700 | Bắn loạt **3 cầu tuyết** vào mục tiêu cách `1..4` cột trước mặt (`+100` điểm băng/quả, hồi `+50 HP` tảng băng cây) | 0.12 | 100 | `(7, 10, 30, 95)` | `(10, 0, 10, 60)` | 
| `iceage_dodo` (Dodo Rider — 1.0.2) | `ZombieIceAgeDodo` | `ZombieAnimRig_IceAgeDodo` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_DODORIDER` | 490 | Bay **duy nhất 1 lần** (`Cooldown=99999`), không bay qua `slider`/`tallnut`, bị dừng giữa không trung sẽ rơi ngay | **0.55** | 100 | `(9, 10, 44, 95)` | `(10, 0, 20, 60)` | 
| `hellbird` (`TypeName: beghouled_iceage`, Zombie Nether Dodo) | `ZombieIceAgeDodo` | `ZombieAnimRig_IceAgeDodo` | `POPANIM_ZOMBIE_ZOMBIE_HELLBIRD` | 350 | **KHÔNG `ChillInsteadOfFreeze`**, `Cooldown=0` (bay vô hạn), dưới đất `HitRect.mY=135` lệch khỏi làn làm cây bắn thẳng không thấy! | 0.50 | **200** | **`(9, 135, 44, 95)`** | `(10, 0, 20, 60)` | 
| `iz_dodo` | `ZombieIceAgeDodo` | `ZombieAnimRig_IceAgeDodo` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_DODORIDER` | 350 | Bản I, Zombie của Dodo (`Cooldown=7s`, `MaxGridSquares=2`, `CanSurrender=true`) | 0.30 | 100 | `(9, 10, 44, 95)` | `(10, 0, 20, 60)` | 
| `iceage_weaselhoarder` (Weasel Hoarder) | `ZombieWeaselHoarder` | `ZombieAnimRig_WeaselHoarder` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_WEASELHOARDER` | 400 | Vỡ khúc gỗ khi `<= 40%` (`160 HP`) hoặc chết sau khi vung gậy; thả `2` chồn cùng làn + `5..6` chồn qua 3 làn | 0.14 | 100 | `(5, 10, 20, 105)` | `(5, 0, 10, 95)` | 
| `iceage_weasel` / `iz_weasel` (Ice Weasel) | `ZombieWeasel` | `ZombieAnimRig_Weasel` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_WEASEL` | 40 | **`AffectedBySliders=false`**, chạm Hypno-shroom tự bị thôi miên mà **không làm mất máu/tiêu hao nấm** (`0xae7828`) | **1.50** | 70 | `(0, 4, 40, 54)` | `(-10, 0, 5, 5)` | 
| `iceage_troglobite` / `_2block` / `_1block` | `ZombieIceAgeTroglobite` | `ZombieAnimRig_IceAgeTroglobite` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_TROGLOBITE` | 560 | Sinh `3 / 2 / 1` khối `zombietarget_iceblock` (`1200 HP`) chứa `iceage_imp` ở cột `10..12`, đẩy trượt `-64 px` ở `push` `f60` | 0.16 | 100 | `(7, 10, 30, 105)` | `(5, 0, 10, 65)` | 
| `iceage_troglobite_cone` / `_bucket` / `_hellbird` | `ZombieIceAgeTroglobite` | `ZombieAnimRig_IceAgeTroglobite` | `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_TROGLOBITE` | 560 | Custom Solstice: đẩy **3 khối băng** chứa `3x iceage_armor1`, `3x iceage_armor2` hoặc **`3x hellbird`** (`Cost=1150/1600/1600`) | 0.16 | 100 | `(7, 10, 30, 105)` | `(5, 0, 10, 65)` | 
| `boss_pepperman_phase1` (`TypeName: general_zmech_phase1`) | `ZombieGeneralZmech` | `ZombieAnimRig_GeneralZmech` | `POPANIM_ZOMBIE_ZOMBIE_BOSS_PEPPERMAN` | **15,000** | Boss `EPIC_PEPPERPULT3` GĐ 1 (`ArtScale=1.8`), dừng cột 6, gọi `boss_mover` đổi làn, ném ớt đơn `30+10` / mưa 20 ớt `65+10`; chết nhả GĐ 2 | 0.185 | 100 | `(10, 10, 62, 95)` | `(10, 0, 82, 95)` | 
| `boss_pepperman_phase2` | `ZombieGeneralZmech` | `ZombieAnimRig_GeneralZmech` | `POPANIM_ZOMBIE_ZOMBIE_BOSS_PEPPERMAN` | **7,500** | Boss GĐ 2 (`ArtScale=1.4`), ném ớt đơn `100+10`, **mưa 20 ớt bị lỗi OBB dồn thẳng 1 làn (`2000+` dmg!)**, và 5 ớt xuyên thấu `5 × 65 = 325` dmg | 0.185 | 100 | `(10, 10, 62, 95)` | `(10, 0, 82, 95)` | 
| `boss_pepperman_*attack_phase1/2*` (8 thực thể dummy) | `ZombieGeneralCaesar` | `ZombieAnimRig_GeneralCaesar` | `POPANIM_ZOMBIE_ZOMBIE_DUMMY` | 2 | 8 spawner/shooter tàng hình bất tử (`InvincibleArmor`, `HitRect=(999999,999999,0,0)`) bắn các đòn đạn ớt cho Pepperman | 0.50 | 0 | `(999999, 999999, 0, 0)` | `(99999, 99999, 0, 0)` | 
| `zombossmech_iceage` (+ `iceage2`, `modern_iceage`, `battlez*`, `rift` — 7 mục) | `ZombieZombossMech_IceAge` | `ZombieAnimRig_ZombossMech_IceAge` | `POPANIM_ZOMBIE_ZOMBIE_ZOMBOSS_MECH_ICEAGE` | 5000 / 4000 / 4000 | Đứng cố định sau giáp băng `IceCrustHealth=1750`, dựng cột băng `GlacierModule` từ cột 5 về cột 1, thổi gió lạnh **2 hàng liền kề** | 0.10 | 0 | `(80, 10, 160, 210)` | `GridExtents=(3, 3)` | 

## 2. Đặc tả Trạng thái, Động học & PopAnim Theo Chuẩn `GEMINI_WEB_PROMPT.md`

### 2.1. Cave Zombie Cơ Bản, Xô "Đá" Từ Tính (`iceage_armor2`), Mũ Băng (`iceage_armor3`), Cờ, Yeti Imp & Beghouled

```
ZOMBIE iceage / iceage_armor1 / iceage_armor2 / iceage_armor3   class ZombieBasic   rig ZombieAnimRig_IceAgeBasic   PopAnim POPANIM_ZOMBIE_ZOMBIE_ICEAGE_BASIC (30 fps)   [ZOMBIETYPES.json]
Numbers: HP=240, Speed=0.17 (riêng `iceage_armor3` Speed=0.175; Variance=0.05), EatDPS=100, ChillInsteadOfFreeze=true, ArtCenter=(100, 130), HitRect=(9, 10, 26, 95), AttackRect=(5, 0, 10, 65), WavePointCost=100/200/400/550   [ZOMBIEPROPERTIES.json ZombieIceage*]
Armors & Hai Điểm Lệch Almanac / Trực Giác Quan Trọng:
  - `iceage_armor1` (Cave Conehead): `ConeDefault` (370 HP, flags=`["damageable", "droppable", "helm"]`, nứt `[0.67, 0.33]`, tổng `610 HP`).
  - `iceage_armor2` (Cave Buckethead): Almanac mô tả đội **"stone 'bucket' hat"** (mũ xô bằng đá nguyên khối), nhưng `ZombieIceageArmor2Default` gắn cứng `RTID(BucketDefault@ArmorTypes)` (1100 HP, flags=`["metallic", "damageable", "droppable", "helm"]`, tổng `1340 HP`) -> có cờ **`"metallic"`** nên **Magnet-shroom hút bay chiếc "xô đá" này** như xô sắt thường!
  - `iceage_armor3` (Blockhead Zombie): `IsBasicZombie = false`, `Speed = 0.175` (nhanh hơn Cave Basic `0.17`!), gắn `RTID(IceblockDefault@ArmorTypes)` (`ArmorType = "Iceblock"`, **1600 HP** + 240 thân = **`1840 HP`**, flags=`["damageable", "droppable", "helm"]`, **KHÔNG có `"metallic"`** và không có hệ số nhân sát thương lửa đặc biệt trên giáp nên đạn lửa không làm tan chảy mũ băng nhanh hơn đạn thường!), 3 lớp vỡ `zombie_armor_iceblock_norm / damage1 / damage2` ở ngưỡng `[0.666, 0.333]`.

Clips (30 fps):
  - `idle`: frames 0-62 (63f, 2.100 s), loops
  - `walk`: frames 63-152 (90f, 3.000 s), loops
  - `eat`: frames 153-411 (259f, 8.633 s), loops, EatDPS=100
  - `die`: frames 412-466 (55f, 1.833 s), plays once; `particles`: frame 467
DIFFERENCES: Almanac ghi xô của `iceage_armor2` bằng đá nhưng thực chất mang cờ `"metallic"`; mũ băng `IceblockDefault` 1600 HP không bị lửa khắc chế thêm và không thể bị Hot Potato nấu chảy (Hot Potato chỉ target GridItem, không target Armor).
UNKNOWN: none


```

```
ZOMBIE iceage_flag / iceage_flag_puzzle / iceage_imp / beghoulednt_iceage*   [ZOMBIETYPES.json]
  - `iceage_flag` (`ZombieAnimRig_IceAgeFlag`, `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_FLAG`): HP=240, Speed=0.20, EatDPS=100, ChillInsteadOfFreeze=true, HitRect=(9, 10, 26, 95), AttackRect=(5, 0, 10, 65). Clips (30 fps): `idle` 0-62 (63f), `walk` 63-152 (90f), `eat` 153-273 (121f, 4.033 s), `die` 274-338 (65f, 2.167 s), `particles` 339.
  - `iceage_flag_puzzle`: HP=9,999,999, Speed=0.20, **`EatDPS=200`**, `CanTriggerZombieWin=false`, `CanSurrender=true`, `ChillInsteadOfFreeze=true`.
  - `iceage_imp` (Yeti Imp, `ZombieImp`, `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_IMP`): HP=190, Speed=0.18, EatDPS=100, ChillInsteadOfFreeze=true, ArtCenter=(96, 130), HitRect=(5, 4, 26, 50), AttackRect=(0, 0, 10, 40), WavePointCost=100. Clips (30 fps): `idle` 0-59 (60f, 2.000 s), `walk` 60-119 (60f, 2.000 s), `eat` 120-247 (128f, 4.267 s), `die` 248-283 (36f, 1.200 s), `particles` 284, `land` 285-314 (30f, 1.000 s — đáp khi Gargantuar ném), `fly` 315 (1f).
  - `beghoulednt_iceage` (RTID alias `"beghouled_iceage"`, tránh trùng `TypeName: "beghouled_iceage"` của `hellbird`!), `beghouled_iceage_armor1`, `beghouled_iceage_armor2`: dùng `ZombieBeghouled*Default` chung — HP=200 (+ None / `ConeDefault` 370 / `BucketDefault` 1100), Speed=0.18, EatDPS=100, HitRect=(10, 10, 32, 95), AttackRect=(15, 0, 20, 95), **bỏ quên `ChillInsteadOfFreeze`** nên bị đóng băng cứng bình thường!
DIFFERENCES / UNKNOWN: none


```

### 2.2. Sloth Gargantuar (`iceage_gargantuar`) — Cơ chế Ném 3 Yeti Imp Theo 3 Ngưỡng Máu

```
ZOMBIE iceage_gargantuar   class ZombieGargantuar   rig ZombieAnimRig_IceAgeGargantuar   PopAnim POPANIM_ZOMBIE_ZOMBIE_ICEAGE_GARGANTUAR (30 fps)   [ZOMBIETYPES.json]
Numbers: HP=4000, Speed=0.16 (Variance=0.05), SmashDamage=999999, ChillInsteadOfFreeze=true, CanSpawnPlantFood=false, ExplodesWhenMowed=true, ArtCenter=(90, 125), HitRect=(32, 10, 68, 158), AttackRect=(0, 10, 30, 120), WavePointCost=1700   [ZOMBIEPROPERTIES.json ZombieIceAgeGargantuar]
  - Giáp hiển thị vết thương `passdamage` (không cộng thêm máu thực): `IceageGargArmorDefault1 / 2 / 3` (`1000 / 2000 / 3000`).

Cơ chế Ném 3 `iceage_imp` (`HealthThresholdToImpAmmoLayers` & `ZombieGargantuar::vfunc_170` hooked `libSnowie.so @ 0x89b00`):
  - Khác toàn bộ Gargantuar thường chỉ ném 1 Imp ở `< 50%` HP, Sloth Gargantuar cõng **3 con `"iceage_imp"`** và ném lần lượt khi `x > 450.0f` (`MinPosXThrowImp = 450`, tức đứng bên phải cột 3.4) về **`ImpTargetColumn = 2`** (`x = 2 * 64 + 232 = 360.0f`, `ImpFlightTime = 1.5s`, `ImpApex = 250 px`, `ImpSpawnOffset = (-100, 0, 115)`):
    1. **Ngưỡng `0.80` (`< 3200 HP`)**: ném Yeti Imp thứ 1, ẩn layer `["imp_1"]`.
    2. **Ngưỡng `0.60` (`< 2400 HP`)**: ném Yeti Imp thứ 2, ẩn layer `["imp_2"]`.
    3. **Ngưỡng `0.40` (`< 1600 HP`)**: ném Yeti Imp thứ 3, ẩn `"imp_3"` cùng toàn bộ 23 layer bộ phận Imp trên lưng.
  - Nếu bị dồn sát thương vượt qua nhiều ngưỡng cùng lúc trong khi đang vung chùy hoặc ném, các ngưỡng còn lại tự động kích hoạt nối tiếp ngay ở lần quét kế tiếp miễn là `x > 450.0f`.

Clips (30 fps):
  - `idle`: frames 0-60 (61f, 2.033 s), loops
  - `walk`: frames 61-131 (71f, 2.367 s), loops
  - `eat` -> `smash_left`: frames 132-169 (38f lấy đà) -> 170-222 (53f; **`f0` (`1.267s` tính từ đầu cú đập) `"smash_left"`** giáng chùy `999999` dmg)
  - `fire` -> `cannon_fire`: frames 223-251 (29f vung tay) -> 252-268 (17f; **`f0` (`0.967s` từ đầu cú ném) `"cannon_fire"`** phóng `iceage_imp`)
  - `die`: frames 269-347 (79f, 2.633 s), plays once; `particles`: frame 348
DIFFERENCES / UNKNOWN: none


```

### 2.3. Hunter Zombie (`iceage_hunter`) & Cầu Tuyết Hồi Máu Tảng Băng (`HunterSnowballProjectile`)

```
ZOMBIE iceage_hunter   class ZombieIceAgeHunter   rig ZombieAnimRig_IceAgeHunter   PopAnim POPANIM_ZOMBIE_ZOMBIE_ICEAGE_HUNTER (30 fps)   [ZOMBIETYPES.json]
Numbers: HP=700, Speed=0.12 (Variance=0.05), EatDPS=100, ChillInsteadOfFreeze=true, NearAttackRange=1 (+0x48c), FarAttackRange=4 (+0x490), SnowballsPerBarrage=3 (+0x488), ArtCenter=(90, 125), HitRect=(7, 10, 30, 95), AttackRect=(10, 0, 10, 60), WavePointCost=300   [ZOMBIEPROPERTIES.json ZombieIceAgeHunter]

STATE 16 `ZS_HUNTER_Throw` (Quét mục tiêu `sub_b8c41c @ 0xb8c41c` & Bắn loạt 3 cầu tuyết `vfunc_124 @ 0xb8c79c`, `sub_b8c0d4 @ 0xb8c0d4`)
  1. **Điều kiện biên & Quy tắc chọn mục tiêu cực phải trong tầm `1..4` cột (`sub_b8c41c @ 0xb8c41c`)**:
     - Chỉ được ném khi `hunterCol <= 8` (`0xb8c9e0`, tức phải bước chân vào cột 8 `x < 808 px` mới mở khóa ném!) và không bị khóa cứng hành động (`*(uint8_t*)(condTracker->+0x8 + 0x17) == 0`).
     - Quét toàn bộ thực thể trên **cùng hàng (`row`)**:
       * **Cây (`PlantGroup`)**: bỏ qua cây thấp/ngầm có `vfunc_45() == 0 hoặc 1` hoặc `ProjectileTargetType == 1` (`0xb8c698` — như Spikeweed, Spikerock, Celery Stalker đang nấp), bỏ qua cây đã bị đóng băng `icecubed` / mực trói `squidified` (`sub_13396b8` kiểm tra `cond[6] != 0 || cond[20] != 0`), và bỏ qua cây đang vô hiệu hóa (`sub_1338ae8`). *(Lưu ý quan trọng: `sub_b8c41c` **KHÔNG** kiểm tra `PlantFrostExcludelist`! Do đó nếu đặt cây miễn băng như Pepper-pult, Torchwood hay Cold Snapdragon làm bia đỡ đạn ở tuyến đầu, Hunter vẫn ném toàn bộ cầu tuyết vào cây miễn băng đó một cách vô ích!).*
       * **Tảng băng cây bị sứt máu (`sub_b8beec @ 0xb8beec`)**: quét thêm mọi GridItem `"planttarget_iceblock"` trên cùng hàng đang có `curHP < maxHP` (`+0x118 < +0x11c`, tức `< 600 HP`)!
     - Từ tập mục tiêu hợp lệ, Hunter lấy **cột lớn nhất (cây/tảng băng sứt máu nằm gần Hunter nhất ở phía bên phải — `max(targetCol)`)**, rồi kiểm tra điều kiện cự ly:
       `hunterCol - FarAttackRange (4) <= maxTargetCol <= hunterCol - NearAttackRange (1)`
       -> Tức mục tiêu gần nhất phải cách Hunter từ **`1` đến `4` cột về phía trái**.
       -> **Hệ quả chiến thuật sống còn**: nếu đặt một cây sát ngay **cùng ô `0` cột (`targetCol == hunterCol`)** trước mặt Hunter, `maxTargetCol` trở thành `hunterCol > hunterCol - 1`, làm phép kiểm tra trả về `0` — **Hunter lập tức ngừng ném tuyết vào các cây phía sau** để bước tới cắn cây trước mặt!
  2. **Chu kỳ thời gian 3 phát / loạt (`ZombieIceAgeProjectileAction` & `sub_b8c0d4 @ 0xb8c0d4`)**:
     - Khi mới vào sân: chờ `TimeBeforeFirst = [7.5, 8.5]s`.
     - Khi đủ giờ và có mục tiêu trong `[hunterCol - 4, hunterCol - 1]`, vào State 16 chơi `throw` frames 339-401 (63f, **2.100 s**): `f21` phát `"Play_Zomb_IceAge_Hunter_Throw"`, **`f25` (`0.833 s`) phát sự kiện `"use_action"`** phóng đạn `HunterSnowballDefault` từ `SpawnOffset = (-20, 0, 45)` theo quỹ đạo cầu vồng (`ApexHeight = 100 px`, thời gian bay cố định **`TimeUntilHit = 0.75 s`**) đáp chính xác xuống mục tiêu.
     - Giữa phát `1 -> 2` và `2 -> 3` (`this->i32_494 < 3`): chỉ nghỉ **`TimeBetween = 0.5 s`** rồi ném tiếp phát kế.
     - Ngay sau phát thứ `3` (`i32_494 + 1 == 3`): reset `i32_494 = 0` và nghỉ dài **`TimeBetweenBarrages = [10.0, 11.0] s`** trước loạt 3 quả tiếp theo.
     - *(Biến thể PAM custom Solstice: trong OBB có sẵn 3 tệp `POPANIM_ZOMBIE_ZOMBIE_ICEAGE_HUNTER_3 / _5 / _10` chồng 3, 5 hoặc 10 sự kiện `"use_action"` ngay tại cùng `f25` của clip `throw` dành cho các `hunter_template*` bắn chùm đa đạn trong màn tùy biến).*
  3. **Va chạm đạn `HunterSnowballProjectile` (`vfunc_35 @ 0xb8d1c4`, `HunterSnowballDefault`)**:
     - `BaseDamage = 0` (gây **0 sát thương máu** lên cây!), `HealAmount = 50`, `CollisionFlags = ["normal_plants", "tall_plants"]`, `DamageFlags = ["frost_whole_stage", "heals_iceblocks", "shooter"]`.
     - Mỗi quả trúng cây không miễn băng cộng **`+100` điểm băng (`+1` nấc `FrostInfo`)**: đủ **3 quả = `50 -> 150 -> 250 -> 350` (đóng thành tảng băng `planttarget_iceblock` `600 HP` ngay trong đúng 1 loạt bắn của 1 Hunter!)**.
     - `vfunc_35 @ 0xb8d1c4` ghi đè va chạm để bắt trúng cả GridItem `"planttarget_iceblock"` và hồi **`+50 HP`** mỗi quả cho tảng băng đang nhốt cây!

Clips (30 fps):
  - `idle`: frames 0-58 (59f, 1.967 s), loops
  - `walk`: frames 59-186 (128f, 4.267 s), loops
  - `eat`: frames 187-338 (152f, 5.067 s), loops
  - `throw`: frames 339-401 (63f, 2.100 s), plays once; f21 audio, **f25 `"use_action"`**
  - `die`: frames 402-526 (125f, 4.167 s), plays once; `particles`: frame 527
DIFFERENCES: Hunter vẫn ngắm bắn cây miễn băng ở tuyến đầu và vẫn tiếp tục ném sửa tảng băng `planttarget_iceblock` bị rỉa máu (`+50 HP`/quả).
UNKNOWN: none


```

### 2.4. Dodo Rider (`iceage_dodo` 1.0.2), Zombie Nether Dodo (`hellbird` / `beghouled_iceage`) & `iz_dodo`

```
ZOMBIE iceage_dodo / hellbird (TypeName: beghouled_iceage) / iz_dodo   class ZombieIceAgeDodo   rig ZombieAnimRig_IceAgeDodo   PopAnim POPANIM_ZOMBIE_ZOMBIE_ICEAGE_DODORIDER & POPANIM_ZOMBIE_ZOMBIE_HELLBIRD (30 fps)   [ZOMBIETYPES.json]
Numbers:
  - `iceage_dodo` (Rework Solstice 1.0.2): HP=490, Speed=0.55 (Variance=0.05), EatDPS=100, ChillInsteadOfFreeze=true, CooldownSecondsUntilNextJumpAvailable=99999 (chỉ bay đúng 1 lần!), MaximumGridSquaresToFlyOver=3.5 (lưu kiểu int32 ở `+0x250`), ArtCenter=(109, 130), HitRect=(9, 10, 44, 95), AttackRect=(10, 0, 20, 60), WavePointCost=275   [ZombieIceAgeDodo]
  - `hellbird` (`TypeName = "beghouled_iceage"`, Almanac: **"Zombie Nether Dodo"**, xuất hiện trong 27 màn từ `ICEAGE17.json`): HP=350, Speed=0.50 (Variance=0.05), **`EatDPS=200`**, **KHÔNG có `ChillInsteadOfFreeze`** (bị đóng băng cứng!), **`CooldownSecondsUntilNextJumpAvailable=0`** (bay lại không giới hạn thời gian hồi!), `MaximumGridSquaresToFlyOver=2.5`, ArtCenter=(109, 130), **`HitRect=(9, 135, 44, 95)`**, AttackRect=(10, 0, 20, 60), WavePointCost=300   [ZombieIceAgeNetherDodo]
  - `iz_dodo`: HP=350, Speed=0.30, EatDPS=100, ChillInsteadOfFreeze=true, Cooldown=7s, MaximumGridSquaresToFlyOver=2, CanSurrender=true, stun Percent=1.5   [ZombieIZDodo]

STATE 16 `ZS_DODO_FlyStart` -> STATE 17 `ZS_DODO_FlyForward` -> STATE 18 `ZS_DODO_FlyEnd` (`ZombieIceAgeDodo.cpp @ 0xb87cd8`)
  1. **Kích hoạt cất cánh & Kiểu nguyên `int32` của `MaximumGridSquaresToFlyOver` (`vfunc_124 @ 0xb89e5c`, `vfunc_127 @ 0xb89918`, `sub_b87598 @ 0xb87598`)**:
     - Tính năng nhảy ngẫu nhiên bị tắt hoàn toàn (`InitialSetRandomChanceForJump = AddRandomChanceForJumpPerGridWalked = 0`).
     - Khi `curTime > this->f32_460` (hết hồi chiêu nhảy) và Dodo gặp một cây trong `AttackRect` thuộc `PlantsToFlyOver` (chưa bị đóng băng `icecubed` / mực trói `squidified`, `sub_13396b8`) HOẶC dẫm vào vùng một GridItem thuộc `GridItemsToFlyOver` (`sub_b89bcc`):
       * Trong bảng reflection `sub_b87598 @ 0xb87598`, trường `MaximumGridSquaresToFlyOver` tại offset `+0x250` (`592`) được đăng ký kiểu nguyên **`int32` (`vfunc_7(6, 4)`)** và nhân `<< 6` (`* 64 px`) tại `0xb89f24`: `this->i32_450 = (int)x - (*(int32_t*)(props + 0x250) << 6)`! Do đó giá trị `3.5` / `2.5` trong JSON bị ép về số nguyên ô (`3` ô = `192 px` cho `iceage_dodo`, `2` ô = `128 px` cho `hellbird` & `iz_dodo`).
       * Vào **State 16 `ZS_DODO_FlyStart` (`vfunc_204 @ 0xb8a168`)**: bật **`flying = 1`** (`sub_c4c770(this, 1)` -> **Blover thổi bay chết ngay lập tức**!), gắn **Condition 33** (`sub_c40cc0(this, 33, ...)` giảm tốc độ lướt khi đang bay), chơi `fly_start` frames 377-405 (29f, **0.967 s**).
  2. ** Đáp xuống sớm khi hết chướng ngại & Rơi thẳng đứng nếu bị khống chế giữa không trung (`vfunc_208 @ 0xb8a65c`)**:
     - Sang **State 17 `ZS_DODO_FlyForward` (`vfunc_207 @ 0xb8a4d0`)**: bật bit di chuyển `0x1` (`sub_c51f94(this, 1)`), lặp `fly_loop` frames 406-485 (80f, **2.667 s**).
     - **Rơi ngay khi bị chặn di chuyển (`0xb8a680`)**: mỗi tick kiểm tra cờ dừng di chuyển `*(uint8_t*)(condTracker->+0x50 + 0x2)` (choáng `stun`, bơ `butter`, đóng băng `freeze`, đẩy lùi/stall) — nếu `!= 0`, lập tức chuyển sang **State 18 `ZS_DODO_FlyEnd`** rơi thẳng xuống đất ngay tại chỗ (khớp ghi chú `1.0.2_changelog.txt`: *"Immediately drops down when movement is halted mid-flight"*)!
     - **Đáp sớm sau khi vượt chướng ngại (`0xb8a6c8..0xb8a718`)**: sau khi bay qua ít nhất 1 cột (`x < this->i32_458 = startX - 64`), tại mỗi ranh giới cột kế tiếp Dodo kiểm tra lại `sub_b89b2c` và `sub_b89bcc`: nếu ô bên dưới/trước mặt **trống (hoặc chứa cây không được bay qua như Tall-nut / Spikeweed)**, Dodo **hạ cánh ngay lập tức** thay vì bay cố hết `MaximumGridSquaresToFlyOver`! Nó chỉ bay tối đa trần `3` / `2` ô khi gặp chuỗi cây/chướng ngại xếp liền nhau.
     - **State 18 `ZS_DODO_FlyEnd` (`vfunc_210 @ 0xb8a724` -> `vfunc_212 @ 0xb8aa60`)**: tắt `flying = 0` ngay đầu clip hạ cánh, chơi `fly_end` frames 486-530 (45f, **1.500 s**), gỡ Condition 33 và gán đồng hồ hồi nhảy `f32_460 = curTime + CooldownSecondsUntilNextJumpAvailable`.
  3. **Khác biệt danh sách bay qua giữa `iceage_dodo` và `hellbird` (Zombie Nether Dodo)**:
     - **`iceage_dodo`**:
       * `GridItemsToFlyOver` (`includelist`): chỉ `["lava", "bombegranateseeds"]` -> **KHÔNG bay qua ô trượt `slider_up/down`** (bị ô trượt ép đổi làn bình thường!).
       * `PlantsToFlyOver` (`excludelist`): `["spikeweed", "spikerock", "olivepit", "celerystalker", "cactus", "unused_43" (Mini Sunflower), "grimrose", "nightshade", "tallnut", "hotpotato"]`. *(Lưu ý: `custom_tallnut`, `iceweed`, `bramblebush` không nằm trong `excludelist` nên `iceage_dodo` bay qua `custom_tallnut`, nhưng bị `tallnut` chuẩn chặn lại!).*
     - **`hellbird` (Zombie Nether Dodo) & Giải mã cơ chế "Tàng hình dưới đất trước cây bắn thẳng" (`vfunc_20 @ 0xb8ab9c`)**:
       * Almanac ghi: *"Can't be detected by most plants unless she flies! ... Flies over slider tiles, mines and Primal plants"*.
       * Cơ chế nhị phân thật sự: `ZombieIceAgeNetherDodo` đặt **`HitRect = (mX=9, mY=135, mWidth=44, mHeight=95)`** (so với `mY=10` của Dodo thường!). Khi đi bộ dưới mặt đất, `mY = 135` đẩy toàn bộ hộp va chạm `HitRect` của `hellbird` tụt lệch hẳn khỏi dải `y` quét mục tiêu và đường đạn của các cây bắn thẳng cùng làn (nhưng `AttackRect = (10, 0, 20, 60)` vẫn giữ `mY = 0` nên cô ta vẫn cắn cây ở **`200` DPS** và vẫn dẫm phải mìn/gai mặt đất!).
       * Ngay khi `hellbird` cất cánh (`IsFlying() == 1`), `ZombieIceAgeDodo::vfunc_20 @ 0xb8ab9c` tự động kéo hộp va chạm lên **`HitRect.y -= 80.0f`** và mở rộng **`HitRect.height += 80.0f`** (`mY: 135 -> 55, mHeight: 95 -> 175`), đưa hộp va chạm lọt ngược trở lại vào dải ngắm của làn khiến toàn bộ cây lập tức phát hiện và bắn trúng cô ta khi đang bay (hoặc dùng Blover thổi bay)!
       * `PlantsToFlyOver` (`includelist` của `hellbird`): chỉ bay khi gặp **`["iceburg", "custom_iceburg", "potatomine", "custom_potatomine", "unused_45" (Mini Potato Mine), "coldsnapdragon", "primalpotatomine", "custom_primalpotatomine", "primalsunflower", "primalpeashooter", "primalwallnut"]`** (gặp cây thường như Wall-nut / Peashooter sẽ không bay mà đi bộ tàng hình tới cắn nát với `200` DPS!).
       * `GridItemsToFlyOver` (`includelist` của `hellbird`): **`["slider_down", "slider_up", "slider_down_modern", "slider_up_modern", "lava", "sap", "plantfoodsap", "bombegranateseeds", "goldtile"]`** -> bay vọt qua mọi ô trượt, nhựa cây Sap-fling, vũng dung nham và ô vàng!
  4. **Hiệu ứng Thu nhỏ làm biến mất Imp cưỡi lưng (`vfunc_71 @ 0xb8918c` -> `sub_b891b0`)**: khi dính `shrinking` / `shrunken` (`cond 43/44`), ẩn toàn bộ **20 layer Imp** (`zombie_imp_*`, `imp_hoodie`) nên con Imp cưỡi trên lưng Dodo bốc hơi mất tích!

Clips (30 fps — đồng nhất khung hình trên cả `DODORIDER` & `HELLBIRD`):
  - `idle` / `idle2` / `idle3`: frames 0-49 (50f) / 50-99 (50f) / 100-185 (86f), loops
  - `walk`: frames 186-275 (90f, 3.000 s), loops
  - `eat`: frames 276-376 (101f, 3.367 s), loops
  - `fly_start`: frames 377-405 (29f, 0.967 s) -> `fly_loop`: frames 406-485 (80f, 2.667 s) -> `fly_end`: frames 486-530 (45f, 1.500 s)
  - `die`: frames 531-700 (170f, 5.667 s), plays once
DIFFERENCES: `hellbird` không có `ChillInsteadOfFreeze` nên có thể bị đóng băng cứng bởi Iceberg Lettuce / Winter-mint!
UNKNOWN: none


```

### 2.5. Weasel Hoarder (`iceage_weaselhoarder`) & Ice Weasel (`iceage_weasel`, `iz_weasel`)

```
ZOMBIE iceage_weaselhoarder   class ZombieWeaselHoarder : ZombieChickenFarmer   rig ZombieAnimRig_WeaselHoarder   PopAnim POPANIM_ZOMBIE_ZOMBIE_ICEAGE_WEASELHOARDER (30 fps)   [ZOMBIETYPES.json]
Numbers: HP=400, Speed=0.14 (Variance=0.05), EatDPS=100, ChillInsteadOfFreeze=true, ChickeningDuration=2.4s, ChickeningInterval=0.4s (Variance=0), ArtCenter=(90, 125), HitRect=(5, 10, 20, 105), AttackRect=(5, 0, 10, 95), WavePointCost=400   [ZOMBIEPROPERTIES.json ZombieWeaselHoarderDefault]

Cơ chế Vỡ Khúc Gỗ, Khóa Thả Chồn Bằng Choáng/Bơ/Thu Nhỏ & Công Thức Số Lượng Chồn Chính Xác (`ZombieWeaselHoarder.cpp`, `ZombieChickenFarmer.cpp`, `ZombieChickenSubsystem.cpp`):
  1. **Khác biệt lớn với Chicken Wrangler khi chạm cây (`vfunc_127 @ 0xae9d54` & `ZombieWeaselHoarder::vfunc_205 @ 0xc00030`)**:
     - Chicken Wrangler có `vfunc_205() == 1` nên chỉ cần chạm vào bất kỳ cây nào (trừ Hypno-shroom) là lập tức bung gà. Ngược lại, `ZombieWeaselHoarder::vfunc_205` trả về **`0`** -> **chạm cây và ngồi cắn cây (`tree_eat`) KHÔNG kích hoạt thả chồn**!
  2. **3 Con đường kích hoạt thả chồn & Cách triệt tiêu hoàn toàn bầy chồn (`vfunc_184 @ 0xae9b58`, `vfunc_25 @ 0xae9d3c`, `vfunc_204 @ 0xaead10`, `vfunc_185 @ 0xaeacf4`)**:
     - **Ngưỡng máu `<= 40%` (`<= 160.0 HP`, `vfunc_184 @ 0xae9b58`)**: khi trúng đòn làm `curHP / maxHP <= 0.4f`, chỉ gọi `vfunc_204` bắt đầu vung gậy phá khúc gỗ (`u8_449 = 1`, chơi `weasel_attack` `4.067s`) **NẾU VÀ CHỈ NẾU** tại khoảnh khắc trúng đòn Hoarder **KHÔNG bị choáng / bơ / đóng băng (`!sub_c419d4(this)`)**, chưa chết (`!sub_c3e204(this)`), và đòn đánh không mang cờ bỏ qua (`(damageFlags & 0x2) == 0`)!
       * **Mẹo khắc chế tuyệt đối từ mã máy**: nếu làm choáng (`stun` — Stunion, Apple Mortar) hoặc trét bơ (`butter` — Kernel-pult) lên Weasel Hoarder **trước khi** máu tụt xuống `<= 160 HP`, rồi dồn sát thương giết thẳng xuống `0 HP` trong lúc cô ta vẫn đang choáng/bơ (hoặc dùng đòn hóa tro 1 phát từ `> 160 HP` xuống `0 HP`), cờ `u8_449` vẫn bằng `0` nên `vfunc_185 @ 0xaeacf4` **KHÔNG THẢ BẤT KỲ CON CHỒN NÀO**!
     - **Vung gậy `weasel_attack` & Cửa chặn Thu nhỏ (`0xaead10`, `0xae9ed8`, `0xaeacf4`)**:
       * Bình thường sau khi `u8_449 = 1`, bầy chồn lao ra tại **`f76` (`2.533 s`) `"use_action"`** của clip `weasel_attack` (`u8_448 = 1`), sau đó Hoarder chuyển sang bộ hoạt ảnh không còn khúc gỗ (`walk / eat / idle / die`).
       * Nếu Hoarder bị bắn chết giữa chừng trong `2.533 s` đang vung gậy (`u8_449 == 1 && u8_448 == 0`), hàm chết `vfunc_185 @ 0xaeacf4` vẫn cố xả bầy chồn ra — **NGOẠI TRỪ** khi Hoarder đang dính **`condition 43 ("shrinking")`**, **`condition 44 ("shrunken")`** hoặc **`condition 57 ("icecubed")`** (`0xae9f18..0xae9f44` chặn cứng trả về ngay, **0 con chồn** sinh ra khi bị Shrinking Violet thu nhỏ!).
     - **Đổi phe / Thôi miên (`vfunc_25 @ 0xae9d3c`)**: ngay khi ăn hết Hypno-shroom hoặc bị Caulipower thôi miên (`cond 23`), `0xaead5c` **bỏ qua toàn bộ `2.533s` hoạt ảnh `weasel_attack`** và xả ngay lập tức toàn bộ bầy chồn đã mang sẵn trạng thái thôi miên quay ngược sang phải cắn zombie!
  3. **Số lượng chồn thực tế là `7` (tới `8`), KHÔNG PHẢI `6` (`ZombieChickenSubsystem::sub_697dc8 @ 0x697dc8` & `vfunc_13 @ 0x697684`)**:
     - Ngay tại thời điểm `t = 0` bên trong `sub_697dc8` (`loc_698080..0x6981b0`), hệ thống lập tức gọi `sub_697b3c` **2 LẦN LIÊN TIẾP trên chính hàng `hoarderRow`** của Weasel Hoarder:
       * **Con thứ 1 (tức thì, phía trước)**: hàng `hoarderRow`, `x = hoarderX + 20.0f + RandFloat(0, 30.0f)` (`[x + 20, x + 50] px`).
       * **Con thứ 2 (tức thì, phía sau)**: hàng `hoarderRow`, `x = hoarderX - 20.0f - RandFloat(0, 30.0f)` (`[x - 50, x - 20] px`).
     - Đồng thời đăng ký bộ đếm `endTime = now + 2.4s`, `nextSpawnTime = now + 0.4s` vào `ZombieChickenSubsystem::vfunc_13 @ 0x697684`: cứ mỗi `0.4s` (`t = +0.4, +0.8, +1.2, +1.6, +2.0s` — và `+2.4s` nếu rơi đúng biên frame `now <= endTime`), sinh thêm **1 chồn** tại hàng ngẫu nhiên `clamp(hoarderRow + RandInt(0, 2) - 1, 0, 4)` (phân bố đều 1/3 vào **`[row - 1, row, row + 1]`**, ở hàng biên 0 hoặc 4 thì dồn 2/3 vào hàng biên) tại `x ∈ [hoarderX + 20, hoarderX + 50] px`!
     - Tổng cộng một khúc gỗ vỡ xả ra **`2 + 5 = 7` con `iceage_weasel`** (hoặc `8` con khi frame tick trùng khít mốc `2.400s`).

Clips (30 fps):
  - Khi còn ôm khúc gỗ (`u8_449 == 0`): `tree_idle` 466-591 (126f), `tree_idle_02` 592-717 (126f), `tree_idle_03` 718-792 (75f), `tree_walk` 793-839 (47f, 1.567 s), `tree_eat` 840-999 (160f, 5.333 s)
  - Thả chồn: `weasel_attack` frames 1000-1121 (122f, **4.067 s**; **`f76` (`2.533 s`) `"use_action"`**)
  - Sau khi vỡ khúc gỗ (`u8_449 == 1`): `idle` 0-62 (63f), `walk` 63-152 (90f, 3.000 s), `eat` 153-411 (259f, 8.633 s), `die` 412-465 (54f, 1.800 s)


```

```
ZOMBIE iceage_weasel / iz_weasel   class ZombieWeasel : ZombieChicken   rig ZombieAnimRig_Weasel   PopAnim POPANIM_ZOMBIE_ZOMBIE_ICEAGE_WEASEL (30 fps)   [ZOMBIETYPES.json]
Numbers: HP=40, Speed=1.50 (Variance=0.1), EatDPS=70, **`AffectedBySliders=false`** (`vfunc_84 @ 0xae806c` trả về `0` — chạy băng thẳng qua mọi ô trượt mà không bao giờ đổi làn!), ChillInsteadOfFreeze=true, SkipHeadDropState=true, CanSpawnPlantFood=false, ArtCenter=(115, 132), HitRect=(0, 4, 40, 54), AttackRect=(-10, 0, 5, 5), WavePointCost=20 (`iz_weasel`: `CanSurrender=true`, `stun` `Percent=1.5`)   [ZombieWeaselDefault]

Tương tác Đặc biệt "1 Cây Hypno-shroom Thôi Miên Vô Hạn Bầy Chồn Không Mất Máu" (`ZombieChicken::vfunc_127 @ 0xae7828` -> `sub_eca88c @ 0xeca88c`):
  - Bình thường zombie phải cắn tụt máu Hypno-shroom xuống `<= 0 HP` (`PlantHypnoShroom::vfunc_77 @ 0xeca134`) mới bị thôi miên và làm cây nấm biến mất.
  - Tuy nhiên `ZombieChicken::vfunc_127 @ 0xae7828` (kế thừa trực tiếp bởi `ZombieWeasel`) chặn ngay ở đầu hàm cắn **trước khi gọi `Zombie::vfunc_127` gây sát thương cắn**: nếu mục tiêu trong `AttackRect` là `PlantHypnoshroom`, con chồn tự gọi thẳng `sub_eca88c(hypnoshroom, this)` gắn `condition 23 ("hypnotized")` lên chính nó, rồi thấy mình đã bị thôi miên nên **nhảy qua luôn lệnh gây sát thương cắn (`goto loc_ae793c`)**!
  - **Hệ quả**: cây Hypno-shroom nhận **`0` sát thương và KHÔNG BỊ TIÊU HAO** — **chỉ 1 cây Hypno-shroom duy nhất đứng đầu làn có thể thôi miên sạch sẽ hàng chục con `iceage_weasel` lao tới mà vẫn còn nguyên 100% máu**!

Clips (30 fps):
  - `idle`: frames 0-79 (80f, 2.667 s), loops
  - `walk`: frames 80-90 (11f, 0.367 s), loops ở Speed=1.50
  - `eat_start`: 91-130 (40f) -> `eat_loop`: 131-195 (65f, EatDPS=70) -> `eat stop`: 196-215 (20f)
  - Chết tách thành hiệu ứng độc lập (`vfunc_204 / 172 / 173`): `weasel_die` 216-261 (46f, 1.533 s), `weasel_shock` 262-300 (39f, 1.300 s), `weasel_burn` 301-396 (96f, 3.200 s)
DIFFERENCES / UNKNOWN: none


```

### 2.6. Họ Troglobite (6 Biến thể `iceage_troglobite*`), Khối Băng Zombie `1200 HP` & Chuỗi Đẩy Khối Băng

```
ZOMBIE iceage_troglobite / _2block / _1block / _cone / _bucket / _hellbird   class ZombieIceAgeTroglobite : ZombieWithPushingAction   rig ZombieAnimRig_IceAgeTroglobite   PopAnim POPANIM_ZOMBIE_ZOMBIE_ICEAGE_TROGLOBITE (30 fps)   [ZOMBIETYPES.json]
Numbers: HP=560, Speed=0.16 (Variance=0.05), EatDPS=100, ChillInsteadOfFreeze=true, ArtCenter=(109, 130), HitRect=(7, 10, 30, 105), AttackRect=(5, 0, 10, 65), PushRectangle=(15, 0, 65, 95), WavePointCost=900 / 700 / 500 / 1150 / 1600 / 1600   [ZOMBIEPROPERTIES.json ZombieIceAgeTroglobite*]

6 Biến thể & Hook Mở Rộng `libSnowie.so @ 0x90aec` (đè lên `ZombieIceAgeTroglobite::vfunc_215 @ 0xb8e100`):
  - `iceage_troglobite`: sinh **3 khối** ở cột `10, 11, 12`, mỗi khối nhốt `1x "iceage_imp"`.
  - `iceage_troglobite_2block`: sinh **2 khối** ở cột `10, 11`, mỗi khối nhốt `1x "iceage_imp"`.
  - `iceage_troglobite_1block`: sinh **1 khối** ở cột `10`, nhốt `1x "iceage_imp"`.
  - `iceage_troglobite_cone` (Custom Solstice): sinh **3 khối** ở cột `10, 11, 12`, mỗi khối nhốt **`1x "iceage_armor1"`** (`610 HP`).
  - `iceage_troglobite_bucket` (Custom Solstice): sinh **3 khối** ở cột `10, 11, 12`, mỗi khối nhốt **`1x "iceage_armor2"`** (`1340 HP`).
  - `iceage_troglobite_hellbird` (Custom Solstice — dùng ở `ICEAGE19.json` `"15-9: Burst Delivery"`): sinh **3 khối** ở cột `10, 11, 12`, mỗi khối nhốt **`1x "hellbird"`** (Zombie Nether Dodo!).
  - Hook `libSnowie.so @ 0x90aec` mở rộng `ZombieIceAgeTroglobiteProps` (`0xc1af8`) để hỗ trợ tùy chọn loại khối giam (`condition 57 "icecubed"` -> `zombietarget_iceblock` `1200 HP`, `condition 31` -> `zombietarget_birthday_present`, `condition 60 "stoneblocked"` -> `zombietarget_stoneblock`) đồng thời gán `renderOrder + 1` (`+0x488`) cho Troglobite nổi đúng lớp đằng sau khối băng.

Cơ chế Đẩy Chuỗi Khối Băng, Đè Cây & Dừng Đẩy Đi Vượt Qua Khi Bị Chặn (`ZombieWithPushingAction::vfunc_49 @ 0xce9da8`, `ZombiePushGriditemActionHandler.cpp @ 0xceb610`):
  1. **Vị trí sinh khối băng ban đầu (`vfunc_49 @ 0xce9da8` -> `sub_ce9e08 @ 0xce9e08`)**:
     - Khi Troglobite vào sân, `sub_ce9e08` lọc các hàng hợp lệ chưa bị một `PushableGridItem` chiếm sẵn tại cột `10` (nếu cả 5 hàng đều bị kẹt cứng ở cột `10`, `loc_cea11c` tự hủy ngay Troglobite vừa sinh với cờ `0x8000000002`!), dịch chuyển Troglobite ra tọa độ `x = 872 + N * 64` (`col = 10 + N`), rồi vòng lặp `i = 0 .. N-1` sinh `N` khối `zombietarget_iceblock` (**`1200 HP`**, 6 mức rạn `0.90 / 0.75 / 0.60 / 0.40 / 0.20 / 0.0`, `CanBeMowed = false` mặc định tại `0x6bd338`) tại cột **`10 + i`** (`x = 872, 936, 1000 px`) ngay trước mặt Troglobite.
  2. **Thu nhỏ khóa hoàn toàn khả năng đẩy băng (`sub_ceb11c @ 0xceb11c`)**:
     - Đầu hàm `sub_ceb11c` kiểm tra `sub_c3e44c(troglobite, 43)` và `sub_c3e44c(troglobite, 44)`: nếu Troglobite bị **Shrinking Violet thu nhỏ (`shrinking` / `shrunken`)**, `sub_ceb11c` trả về `0` ngay lập tức -> **Troglobite tí hon mất hoàn toàn sức đẩy khối băng** và chuyển sang đi bộ vượt qua tảng băng!
  3. **Chuỗi đẩy đồng thời & Đè bẹp cây trừ danh sách mìn (`vfunc_13 @ 0xcec02c` -> `sub_cec19c @ 0xcec19c`)**:
     - Khi `PushRectangle = (15, 0, 65, 95)` chạm bất kỳ khối nào thuộc `PushableGridItems` = `["planttarget_iceblock", "zombietarget_iceblock", "zombietarget_birthday_present", "zombietarget_stoneblock"]` (tức Troglobite đẩy nối cả **tảng băng đang nhốt cây `planttarget_iceblock`** lẫn tảng băng nhốt zombie!), Troglobite lặp clip `push` (121f, **4.033 s**).
     - Đúng tại **`f60` (`2.000 s`) `"use_action"`** (`f54` phát `"Play_Zombie_Troglobite_PushBlock"`): `sub_ceb340` gom **toàn bộ chuỗi khối băng nằm liền kề nhau về bên trái** (`col, col-1, col-2...`, miễn không có khối nào đang trượt dở `vfunc_69() == 0`) và kiểm tra ô đích `(leftmostCol - 1, row)` (`sub_ceb4d0 @ 0xceb4d0`).
     - Nếu ô đích hợp lệ (`sub_ceb4d0 == 0`), **tất cả các khối trong chuỗi cùng trượt sang trái `-64.0 px` (1 cột) trong `RelocationDuration = 0.5 s`**, nghiền chết tức khắc (`vfunc_36`) mọi cây trên các ô bị trượt đè qua **TRỪ 9 cây thuộc `NotSquashedPlants`**:
       `["ghostpepper", "tumbleweed", "unused_47" (Mini Tumbleweed), "unused_49" (Sun Urchin), "potatomine", "custom_potatomine", "unused_45" (Mini Potato Mine), "primalpotatomine", "custom_primalpotatomine"]`
       -> **Các loại Potato Mine / Primal Potato Mine KHÔNG bị khối băng đè nát mà sống sót kích nổ phá tan khối băng!** (Ngược lại Spikeweed & Spikerock **không** nằm trong `NotSquashedPlants` nên bị khối băng trượt đè chết ngay lập tức!).
  4. **KHÔNG HỀ TỰ VỠ khi chạm Ô Trượt, Bia Mộ, Nhựa Plant Food hay Mép Cột 0 — Khối băng đỗ nguyên tại chỗ & Troglobite lách đi bộ vượt qua (`sub_ceb4d0 @ 0xceb4d0`, `vfunc_17 @ 0xcecc30`, `vfunc_124 @ 0xcea330`)**:
     - Ô đích `(leftmostCol - 1, row)` ở đầu chuỗi khiến `sub_ceb4d0 @ 0xceb4d0` trả về **`1` (CHẶN CỨNG)** khi xảy ra bất kỳ điều kiện nào trong 4 điều kiện sau:
       * `leftmostCol - 1 < 0` (khối băng cực trái đã nằm sát **Cột `0`**), HOẶC
       * Chứa cây bất khả nghiền (`sub_13386e8 @ 0x13386e8` -> `PlantFramework::vfunc_89() @ 0x7ca090 == 0`, ví dụ cây đang kích hoạt Plant Food / bất tử), HOẶC
       * Ô bàn cờ loại `5` (`GridCellType == 5` tại `0xceb568`, nước sâu không có cầu), HOẶC
       * Chứa bất kỳ GridItem nào **KHÔNG nằm trong danh sách 53 mục `PushBlockingGridItems` (`excludelist`) của `ZombiePushGridItemAction`** (`ZOMBIEACTIONS.json`):
         - 53 GridItem cho phép đẩy đè lên: `["plank", "lilypad", "powertile_alpha..epsilon", "sap", "lava", "goldtile", "goldtile_1", "wisp", "dusklobberflower", "bombegranateseeds", "protectorshield", "protectorshieldsegment", "score_2x/3x/5x_tile", "score_20/50/100", "traptile_1..10", "flametrap_1..3", "boulder_trap_falling_forward", "zomboss_boulder_trap_falling_forward", "flame_spreader_trap", "whitecrater", "speaker", "poison_tile", "boardshake", "bugspreader", "shootertile", "speedtile", "protectionrune", "markertile", "cannonball_trap", "fireflies_spawner", "dummy_killer", "shaker_stunner", "overgrown_trap", "butter"]`.
         - Do đó **`slider_up`, `slider_down`, `slider_up_modern`, `slider_down_modern`, `gravestone_iceage` (`700 HP`), `zomboss_iceage_glacier_block` (`600 HP`), `portal*`, `railcart_*`, `crater` (hố thường)** và đặc biệt là cả **`"plantfoodsap"`** (vũng nhựa Plant Food của Sap-fling bị bỏ sót khỏi `ZombiePushGridItemAction`, dù `"sap"` thường thì cho đẩy qua!) **ĐỀU CHẶN ĐỨNG CHUỖI KHỐI BĂNG**!
     - **Hành vi thực tế trong mã máy khi bị chặn (`sub_ceb11c == 0`)**:
       * **Hoàn toàn KHÔNG có lệnh làm vỡ khối băng**: tại `vfunc_13 @ 0xcec02c` (`"use_action"`), thấy `sub_ceb11c == 0` hàm thoát ngay lập tức mà không trừ 1 giọt máu nào của khối băng; ngay tick kế tiếp sau khi nhịp trượt `0.5s` hoàn tất (`u8_21 == 0`), `ZombiePushGriditemActionHandler::vfunc_17 @ 0xcecc30` gọi `sub_cecc88` thấy `0` liền gọi `sub_1485fec` **kết thúc hành động đẩy (`State 16`)**, và `ZombieWithPushingAction::vfunc_124 @ 0xcea330` rơi xuống `Zombie::vfunc_124 @ 0xc506b4` đưa Troglobite về **đi bộ bình thường (`Walk`)**!
       * **Chuỗi khối băng đỗ nguyên vẹn tại chỗ (`1200 HP`)**: zombie bên trong (`iceage_imp` / `armor1` / `armor2` / `hellbird`) **vẫn bị nhốt cứng** cho tới khi cây bắn vỡ `1200 HP` hoặc xung nhiệt / `Hot Potato` nấu chảy (xe cắt cỏ `LawnMower::vfunc_29 @ 0xc6aa74` chạy qua cũng bỏ qua khối băng vì `CanBeMowed == false`).
       * **Troglobite đi bộ xuyên qua chuỗi khối băng đang đỗ**: vì cả `zombietarget_iceblock` lẫn `planttarget_iceblock` đều mang `faction = 2` (`vfunc_61 @ 0x116102c / 0xc95a3c` -> `sub_c35c80 @ 0xc35d2c` trả về `0` với zombie chưa thôi miên), Troglobite không cắn khối băng mà **lách đi bộ xuyên qua các tảng băng của chính mình** — nếu kẹt trước `slider_up/down` ở cột `c`, các khối băng nằm lại ở cột `c + 1, c + 2...` còn **Troglobite đi bộ bước lên ô trượt `c` và trượt sang làn bên cạnh**; nếu kẹt ở **Cột `0`**, khối băng nằm lại ở Cột `0` còn **Troglobite đi bộ vượt qua Cột `0` lao thẳng vào Lawn Mower / nhà**!

Clips (30 fps):
  - `idle`: frames 0-99 (100f, 3.333 s), loops
  - `walk`: frames 100-220 (121f, 4.033 s), loops
  - `eat`: frames 221-474 (254f, 8.467 s), loops
  - `push`: frames 475-595 (121f, 4.033 s), loops; f54 audio, **f60 (`2.000 s`) `"use_action"`**
  - `die`: frames 596-700 (105f, 3.500 s), plays once; `particles`: frame 701
DIFFERENCES: Tảng băng đè nát cả Spikeweed/Spikerock nhưng chừa lại toàn bộ họ Potato Mine để mìn nổ; khi gặp ô trượt `slider_up/down`, bia mộ, `"plantfoodsap"` hoặc Cột `0`, khối băng KHÔNG tự vỡ mà đỗ nguyên tại chỗ trong khi Troglobite ngừng đẩy và đi bộ vượt qua khối băng.
UNKNOWN: none


```

### 2.7. Boss Custom Solstice 2 Giai Đoạn: Pepperman (`general_zmech_phase1` / `boss_pepperman_phase1` $\to$ `boss_pepperman_phase2`)

```
ZOMBIE boss_pepperman_phase1 (TypeName: general_zmech_phase1) -> boss_pepperman_phase2 (+ 8 Caesar Attack/Spawner Dummies + boss_mover)
Class: ZombieGeneralZmech : ZombieGeneralBase   rig ZombieAnimRig_GeneralZmech   PopAnim POPANIM_ZOMBIE_ZOMBIE_BOSS_PEPPERMAN (30 fps)   [ZOMBIETYPES.json, EPIC_PEPPERPULT3.json "PPR-3: Pepperman Strikes"]
Numbers:
  - Giai đoạn 1 (`ZombieBossPeppermanPhase1`): **`HP = 15,000`**, `ArtScale = 1.8`, `Speed = 0.185`, `EatDPS = 100`, dừng cố định tại **`StopAtColumn = 6`** (`x ≈ 616 px`), `CollideHypnotizedZombies = "burn"` (đốt cháy zombie bị thôi miên chạm vào!), `HitRect = (10, 10, 62, 95)`, `AttackRect = (10, 0, 82, 95)`, `ScoreOverride = 75,000`.
  - Giai đoạn 2 (`ZombieBossPeppermanPhase2`): **`HP = 7,500`** (tổng cộng **`22,500 HP`** qua 2 giai đoạn!), `ArtScale = 1.4` (thu nhỏ kích thước lại còn 1.4x!), giữ nguyên `Speed = 0.185`, `HitRect`, `AttackRect`.

Hệ thống Miễn Nhiễm Kép Cứng Trong Binary + JSON (`ZombieGeneralBase::vfunc_71 @ 0xb6f6a8` & `ZombieGeneralZmech::vfunc_71 @ 0xb798f4`):
  - `ZombieGeneralBase::vfunc_71 @ 0xb6f6a8` tự động gỡ cứng các condition **`1 ("freeze")`**, **`2 ("stun")`**, **`56`**, **`57 ("icecubed")`**, **`59`**.
  - `ZombieGeneralZmech::vfunc_71 @ 0xb798f4` gỡ tiếp mặt nạ bit `0x2010a00800000009` = **`0 ("chill")`**, **`3 ("butter")`**, **`35`**, **`45`**, **`47`**, **`52`**, **`61`**.
  - Cộng thêm 26 `ConditionImmunities` trong JSON (`chill, stun, invisibleslow, stalled, sapped, poisoned, decaypoison, shrinking, shrunken, contagiouspoison, dazeystunned, butter, gummed, stickybombed, bleeding, stackableslow, terrified, petrified...`) -> **Pepperman miễn nhiễm tuyệt đối với mọi hiệu ứng làm chậm, đóng băng, choáng, bơ, độc, nhựa cây, kẹo cao su và thu nhỏ**!

Vòng Lặp Chiêu Thức Theo Trọng Số (`ZOMBIEACTIONS.json`) & Phát Hiện Lỗi OBB Đạn Chùm GĐ 2:
  1. **Giai đoạn 1 (`15,000 HP`)**: bước vào sân tới **`StopAtColumn = 6`** (`ZombieBossPeppermanWalkOnPhase1`), sau đó bốc ngẫu nhiên theo trọng số (tổng `Weight = 21`):
     - **`Idle` (`Weight = 5`, `23.8%`)**: đứng nghỉ `Duration = 2.0 s` (clip `idle` 0-85).
     - **`LaneChange` (`Weight = 3`, `14.3%`)**: chơi `idle`, sau `1.0 s` thả thực thể tàng hình **`"boss_mover"`** (`ZombieBossMoverDefault`, class `ZombieZCorpConsultant`, `HP = 1`, `TimeToKillInSeconds = 1.2s`, `ShoveExcludeList = includelist ["ZombieGeneralBase"]`, `ShoveTime = 0.3s`, `ShoveHeight = 85`) ngay lên người Pepperman để **húc đổi làn Pepperman sang hàng liền kề** rồi `boss_mover` tự hủy!
     - **`StraightShotAttackPhase1` (`Weight = 11`, `52.4%`)**: chơi `power_up` -> `power` -> `power_down` trong `1.5 s`; sau `0.75 s` sinh dummy `boss_pepperman_straightattack_phase1` bắn **1 quả ớt cầu vồng `PepperShotPhase1`**: **`30` sát thương trực tiếp + `10` sát thương nổ lan** bán kính `2.1` ô (`DamageFlags = ["lobbed", "fire"]`, làm tan băng xung quanh cây trúng đạn!, `velX ∈ [-100, -75]`, `velY ∈ [-10, +10]`, `velZ ∈ [320, 340]`, `accZ = -260`).
     - **`ScatterShotAttackPhase1` (`Weight = 2`, `9.5%`)**: gồng `4.0 s`; sau `2.0 s` sinh `spawner` đẻ **20 dummy `boss_pepperman_scatterattack_phase1`**, bắn đồng loạt **cơn mưa 20 quả `PepperScatterShotPhase1`** tỏa rộng khắp 5 làn (`velX ∈ [-45, -25]`, **`velY ∈ [-65, +65]`**, `velZ ∈ [320, 420]`, `accZ = -180`), mỗi quả gây **`65` sát thương trực tiếp + `10` nổ lan** (`"lobbed"`, `"fire"`).
     - **Chuyển pha (`ZombieBossPeppermanPhase1End`, `Trigger = "Dying"`)**: khi hết `15,000 HP`, thả ngay **`boss_pepperman_phase2`** tại đúng tọa độ hiện tại (`TossDuration = 0.01s`).
  2. **Giai đoạn 2 (`7,500 HP`)**: vào sân nghỉ `2.0 s` (`WalkOnPhase2`), sau đó quay vòng 5 chiêu (tổng `Weight = 23`):
     - **`Idle` (`Weight = 5`, `21.7%`)** & **`LaneChange` (`Weight = 3`, `13.0%`)**: giữ nguyên như GĐ 1.
     - **`StraightShotAttackPhase2` (`Weight = 11`, `47.8%`)**: ném 1 quả **`PepperShotPhase2`** mạnh hơn gấp 3 lần — **`100` sát thương trực tiếp + `10` nổ lan** (`velX ∈ [-125, -100]`, `velY ∈ [-10, +10]`, `velZ ∈ [320, 340]`).
     - **`ScatterShotAttackPhase2` (`Weight = 2`, `8.7%`) — LỖI OBB BIẾN ĐẠN TỎA 5 LÀN THÀNH PHÁO HỦY DIỆT 1 LÀN**:
       * Trong `PROJECTILETYPES.json`, tác giả đã thiết kế sẵn `PepperScatterShotPhase2` (`150` dmg, `velY ∈ [-65, +65]` tỏa rộng 5 làn).
       * **NHƯNG** trong `ZOMBIEACTIONS.json`, `GeneralScatterShotAttackPhase2` lại bị gõ nhầm `Projectile` thành **`RTID(PepperShotPhase2@ProjectileTypes)`** (`100 + 10` dmg, **`velY ∈ [-10, +10]`**, `velX ∈ [-125, -100]`)!
       * Kết quả thực tế trong game: cả **20 quả ớt của GĐ 2 không hề tỏa sang các làn khác mà chụm đặc thành một chùm 20 quả (`20 × 100 + nổ lan > 2,000` sát thương lửa!) dội thẳng xuống duy nhất làn trước mặt Pepperman**, thổi bay tức khắc mọi cây phòng thủ trên ô trúng đạn!
     - **`PiercingShotAttackPhase2` (`Weight = 2`, `8.7%`)**: gồng `4.0 s`; sau `2.0 s` đẻ **5 dummy `boss_pepperman_piercingattack_phase2`**, bắn chồng **5 tia ớt xuyên thấu `PepperPiercingShotPhase2`** (`CactusProjectile`, `DiesOnImpact = false`, `velX = -600 px/s`, không mang cờ `"fire"`) lao thẳng dọc làn xuyên qua toàn bộ cây, gây **`5 × 65 = 325` sát thương xuyên thấu** lên mọi cây trên hàng!

Clips `POPANIM_ZOMBIE_ZOMBIE_BOSS_PEPPERMAN` (30 fps):
  - `idle`: frames 0-85 (86f, 2.867 s), loops
  - `walk`: frames 86-205 (120f, 4.000 s), loops
  - `power_up`: frames 206-225 (20f, 0.667 s) -> `power`: frames 226-255 (30f, 1.000 s) -> `power_down`: frames 256-293 (38f, 1.267 s)
  - `die`: frames 294-358 (65f, 2.167 s), plays once; `particles`: frame 359
DIFFERENCES: Lỗi gán nhầm RTID đạn `PepperShotPhase2` trong `GeneralScatterShotAttackPhase2` khiến chiêu mưa ớt GĐ 2 dồn toàn bộ 20 viên vào 1 làn.
UNKNOWN: none


```

### 2.8. Zombot Tuskmaster 10,000 BC (`zombossmech_iceage` & 6 Biến thể)

```
ZOMBIE zombossmech_iceage / zombossmech_iceage2 / zombossmech_modern_iceage (+ battlez / battlez2 / battlez3 / rift)
Class: ZombieZombossMech_IceAge   rig ZombieAnimRig_ZombossMech_IceAge   PopAnim POPANIM_ZOMBIE_ZOMBIE_ZOMBOSS_MECH_ICEAGE (30 fps)   [ZOMBIETYPES.json, ICEAGE30.json, MODERN_ZOMBOSS_07_ICEAGE.json]
Numbers:
  - Đứng cố định chiếm vùng **3 cột × 3 hàng** bên phải bàn cờ (`Col 6..8, Row 1..3`), bao bọc bởi lớp giáp băng ngoài **`IceCrustHealth = 1750 HP`** (`HitRect = (80, 10, 160, 210)`).
  - Máu 3 giai đoạn (`StageHealths`): **`5,000 / 4,000 / 4,000 HP`** (tổng **`13,000 HP`** thân + các lần dựng lại vỏ băng `1,750 HP`; `PowerUpDamageModifier = 0.25`, `ChillInsteadOfFreeze = true`).
  - Khi vỏ băng `1750 HP` bị bắn vỡ (hoặc bị Hot Potato / lửa nung chảy), Tuskmaster rơi vào trạng thái choáng `StunTime = 2.5 s / 3.0 s / 1.5 s` (theo từng pha) và nhận **`StunDamageScale = 1.5x` sát thương** trước khi chạy `CoverUpAction` dựng lại vỏ băng mới! *(Ghi chú lỗi chính tả OBB: trên `zombossmech_iceage2` và `zombossmech_modern_iceage`, trường gốc `CoverUpAction` bị gõ nhầm thành `"RTID(ZombossIceAveCoverUp@ZombieActions)"` — `"IceAve"` không tồn tại, nhưng `RetreatAction` trong từng stage vẫn trỏ đúng `"ZombossIceAgeCoverUp"`).*

3 Nhóm Kỹ Năng Đặc Trưng (`ZombieZombossMech_IceAge.cpp @ 0xb900d4` & `GlacierModule.cpp @ 0x10cf104`):
  1. **Dựng Cột Băng & Rã Đông Đội Quân (`ZombossSpawnGlacierColumnActionHandler @ 0xb93998` + `GlacierModule @ 0x10cf104`)**:
     - Tìm cột ngoài cùng bên phải từ **cột `5` lùi dần về cột `1`** chưa được phủ kín 5 hàng bởi `zomboss_iceage_glacier_block` (`sub_10cf6e8`).
     - Chơi clip `glacier_column_(6 - col)` (`189f`, **6.300 s**): tại 5 sự kiện **`"submerged"` ở `f71, f85, f97, f107, f117`**, lần lượt đóng 5 khối băng **`zomboss_iceage_glacier_block` (`600 HP`/khối)** lấp kín `row = 4, 3, 2, 1, 0` của cột đó (nghiền chết cây đứng trên ô!), đồng thời sinh zombie đi kèm theo bảng cột trong `GlacierModuleProperties` (ở cột 5 sinh Weasel/Imp/Cave Basic; càng lấn sâu về cột `2..1` càng rã đông ra **`iceage_armor3` (Blockhead), `iceage_hunter` và `iceage_dodo`**!).
  2. **Thổi Gió Lạnh Đóng Băng Kép 2 Hàng Liền Kề (`ZombossFreezingWindRowActionHandler @ 0xb96720`)**:
     - Quay ngẫu nhiên chỉ số `r = RandInt(0, 3)` (`0xb96cc0`), chơi clip `wind_(r + 1)` (`85f`, **2.833 s**).
     - Tại **`f24` (`0.800 s`) `"submerged"`**, triệu hồi `effectobject_frostwind_zomboss` quét đồng thời trên **2 hàng liền kề `r` và `r + 1`**, cộng ngay **`+2` nấc đóng băng (`+200` điểm `FrostInfo`)** lên mọi cây không miễn băng trên cả 2 hàng!
  3. **Bắn Pháo Băng Cầu Vồng (`ZombossIceAgeFire1..4`)**:
     - Chơi `slingshot` frames 581-685 (`105f`, **3.500 s**), bắn đạn băng bay `0.75 s` tới các cột `0..6` phá hủy cây mục tiêu.
DIFFERENCES / UNKNOWN: none


```

## 3. Cơ chế Bản Đồ, Gió Lạnh, 3 Nấc Đóng Băng Cây, Ô Trượt & Tỏa Nhiệt Frostbite Caves

### 3.1. Cờ `ChillInsteadOfFreeze` (`sub_c43614 @ 0xc4397c`) — Miễn Đóng Băng Kép Cả `freeze` Lẫn `icecubed`

Trong `ZombieConditionTracker` (`sub_c43614 @ 0xc43614`), thuộc tính `ChillInsteadOfFreeze` (`ZombiePropertySheet + 0x7b`) can thiệp vào **2 hiệu ứng khống chế khác nhau**:

1. **Chuyển `condition 1 ("freeze")` thành `condition 0 ("chill")` (`0xc4397c`)**: thực hiện phép XOR `cond = (*(uint8_t*)(props + 0x7b)) ^ 1`. Khi `ChillInsteadOfFreeze == true`, mọi hiệu ứng đóng băng cứng từ Iceberg Lettuce, Winter-mint, Snow Pea... bị hạ cấp thành làm lạnh **`"chill"` (giảm 50% tốc độ)** nhưng **giữ nguyên thời lượng gốc** của hiệu ứng đóng băng đó.

2. **Chặn hoàn toàn `condition 57 ("icecubed")` (`0xc439a0`)**: nếu `*(uint8_t*)(props + 0x7b) != 0`, hàm thoát ngay (`goto loc_c43814`), giúp toàn bộ zombie bản địa Frostbite Caves miễn nhiễm luôn hiệu ứng đóng thành cục băng của Ice Bloom!

3. **Hai ngoại lệ `HomeWorld: "iceage"` KHÔNG có `ChillInsteadOfFreeze`**: **`hellbird` (Zombie Nether Dodo)** và bộ ba **`beghoulednt_iceage` / `beghouled_iceage_armor1` / `armor2`** đều để `ChillInsteadOfFreeze = false`, nên **có thể bị Iceberg Lettuce / Ice Bloom đóng băng cứng tại chỗ**!

### 3.2. Bộ Tích Lũy Băng `FrostInfo`, Gió Lạnh `+2` Nấc & 28 Cây Miễn Băng (`PlantFrostExcludelist`)

Đối chiếu trực tiếp từ `FrostInfo` (`0x9a1078`), `sub_a51df0`, `Plant::sub_127bc7c`, `PlantConditionTracker::vfunc_3 @ 0x129bff4` và `EffectObject_FrostWind::sub_67aae0 @ 0x67aae0`:

1. **Thang điểm `FrostInfo` (`m_amount` khởi tạo ở `50.0f`, cấp băng `= int(m_amount / 100.0f)`)**:

   * **Cấp `0` (`m_amount = 50`)**: Bình thường.

   * **Cấp `1` (`m_amount = 150`, `froststage1` — `PlantCondition 7`)** & **Cấp `2` (`m_amount = 250`, `froststage2` — `PlantCondition 8`)**: phủ lớp tuyết cảnh báo `POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT` (`chill_stage1` / `chill_stage2`). **Hai điểm cực kỳ quan trọng trong mã máy**:

     * Thời lượng gán cứng bằng **`0x7f7fffff` (`FLT_MAX` — VĨNH VIỄN, KHÔNG TỰ TAN THEO THỜI GIAN)**!

     * Trong `PlantConditionTracker::vfunc_3 @ 0x129bff4` (và hook `libSnowie.so @ 0x97ba8`), `froststage1` và `froststage2` **KHÔNG HỀ LÀM GIẢM TỐC ĐỘ BẮN HAY NHẢ NẮNG CỦA CÂY (`speedMultiplier = 1.0f`)**! Cây vẫn hoạt động ở **100% tốc độ** cho tới khi chạm Cấp 3!

   * **Cấp `3` (`m_amount = 350`, `icecubed` — `PlantCondition 6`)**: khóa cứng cây ở **`0%` tốc độ**, vô hiệu hóa hộp nhận mục tiêu và sinh khối băng **`planttarget_iceblock` (`600 HP`)** trùm lên cả `PlantGroup` trên ô đó (chỉ cho phép trồng đè `["hotpotato", "ghostpepper", "tumbleweed", "unused_47", "unused_49"]` lên tảng băng để cứu hoặc kích hoạt).

2. **Điểm cộng/trừ mỗi nguồn (`sub_a51df0 @ 0xa51df0` & `EffectObject_FrostWind::sub_67aae0 @ 0x67aae0`)**:

   * **1 Cầu tuyết Hunter (`"frost_whole_stage"`, bit 27)**: cộng **`+100`** (`+1` cấp) $\implies$ cần đúng **3 quả cầu tuyết** để đóng băng cây từ Cấp 0 lên Cấp 3 (`50 -> 150 -> 250 -> 350`).

   * **1 Đợt Gió Lạnh `FrostWindWaveAction` / Zomboss Wind (`EffectObject_FrostWind`)**: sau `0.5 s` kể từ khi luồng gió xuất hiện trên hàng, `sub_67aae0` gọi `plantGroup->vfunc_35` **2 LẦN LIÊN TIẾP** với cờ `0x8000000` (`"frost_whole_stage"`) $\implies$ mỗi cơn gió lạnh cộng **`2 × 100 = +200` điểm (`+2` cấp băng liền lúc)**! Cây từ Cấp 0 trúng 1 cơn gió nhảy thẳng lên **`froststage2`**, và trúng cơn gió thứ 2 (hoặc thêm đúng **1 quả tuyết của Hunter**) sẽ đóng thành khối băng `planttarget_iceblock` ngay lập tức!

   * **1 Nhịp Tỏa Nhiệt (`"thaw_whole_stage"`, bit 31)**: trừ **`-100`** (`-1` cấp băng, kẹp sàn tại `50.0f`).

3. **Danh sách 28 cây miễn đóng băng (`DefaultBoardProps.PlantFrostExcludelist` kiểm tra tại `0x127b9f8`)**:

   * Gồm chính xác 28 định danh: `snowpea`, `custom_snowpea`, `firepeashooter`, `torchwood`, `custom_torchwood`, `moonflower`, `holonut`, `spikeweed`, `spikerock`, `pepperpult`, `wintermelon`, `spearmint`, `coldsnapdragon`, `celerystalker`, `iz_celerystalker`, `jackolantern`, `missiletoe`, `nightshade`, `grimrose`, `dusklobber`, `ghostpepper`, `lavaguava`, `iceburg`, `custom_iceburg`, `hotpotato`, `magnifyinggrass`, `iceweed`, `rhubarbarian`.

   * **Điểm lệch cực đáng chú ý trong Solstice 1.0.2**: **`snapdragon` thường**, **`pyrevine`**, **`inferno`** và **`wasabiwhip`** **KHÔNG có mặt trong `PlantFrostExcludelist`**! Dù `SnapdragonDefault` có cờ `IsHotPlant: true`, hàm `sub_127b9f8` chỉ đối chiếu `PlantFrostExcludelist` nên **Snapdragon thường vẫn bị gió lạnh và cầu tuyết Hunter đóng thành tảng băng 600 HP** (trong khi `coldsnapdragon` và cả bộ cây Bóng Tối `moonflower / nightshade / grimrose / dusklobber` lại miễn băng 100%!).

### 3.3. Hệ thống Tỏa Nhiệt `ComponentWarmingRadius` (`POWERS.json` & `PLANTPROPERTIES.json`) & Ô Trượt `GridItemSliderTile`

1. **Thông số Xung Tỏa Nhiệt (`ComponentWarmingRadius @ 0x77ba38`, chỉ bật trên `IceageStage` và `ModernStage`)**:

   * Chỉ phát xung nhiệt khi trong bán kính `1.5` ô (**vùng `3 × 3` ô** quanh cây) đang thực sự có ít nhất một cây mang `cond 6 / 7 / 8` (`froststage1 / 2 / icecubed`) HOẶC một khối băng thuộc `WarmableGridItems` = `["planttarget_iceblock" (600 HP), "zombietarget_iceblock" (1200 HP), "zomboss_iceage_glacier_block" (600 HP)]` (`vfunc_22 @ 0x77cd20`).

   * **Nhóm chu kỳ `6.0 s` (`Torchwood`, `Fire Peashooter`, `Pepper-pult`, `Lava Guava`, `Wasabi Whip`)**: trễ đầu `0.5 s`, mỗi **`6.0 s`** phát 1 xung (`PulsePropagationTime = 1.0 s`) gỡ `-1` nấc băng cho cây và gây **`200` sát thương `"fire"`** lên mọi khối băng trong vùng `3 × 3` (phá vỡ `planttarget_iceblock` / `glacier_block` `600 HP` sau **3 nhịp = \~12.5s**, phá `zombietarget_iceblock` `1200 HP` sau **6 nhịp = \~30.5s**). Khi dùng Plant Food, nhịp giảm xuống `1.5 s` (`100` dmg/nhịp).

   * **Nhóm chu kỳ nhanh `1.5 s` (`Pyre Vine`, `Inferno`)**: mỗi **`1.5 s`** phát 1 xung **`200` sát thương `"fire"`** (nấu chảy khối băng `600 HP` chỉ trong **\~3.5 giây**!). Vũng dung nham `GridItemLavaDefault` của Lava Guava (`30 s`) cũng tỏa nhiệt `3 × 3` mỗi **`1.5 s`** gây **`100` sát thương `"fire"`**/nhịp.

   * **Snapdragon thường (`SnapdragonNoWarming`)**: bị gắn cứng `RadiusInGridSquareWidths = 0, PulseCooldown = 999,999,999` -> **hoàn toàn KHÔNG tỏa nhiệt sưởi ấm xung quanh** trong Solstice!

2. **Ô Trượt Băng `GridItemSliderTile` (`0x10b1484` — `slider_up`, `slider_down`, `slider_up_modern`, `slider_down_modern`)**:

   * Hộp kích hoạt `TriggerRect = (-15, -40, 30, 60)` tại tâm ô. Bỏ qua mọi zombie đang bay (`IsFlying()`, ví dụ `iceage_dodo` / `hellbird` đang ở trên không), đang chết, hoặc có `vfunc_84() == 0` (**`iceage_weasel` / `iz_weasel` có `AffectedBySliders = false`**).

   * Mọi zombie mặt đất khác (kể cả **`iceage_dodo` khi đang đi bộ**, **`iceage_gargantuar`** và **`iceage_troglobite`**) chạm `TriggerRect` đều bị đẩy trượt qua `ZombieLaneChangingSubsystem` sang `row - 1` (`"up"`) hoặc `row + 1` (`"down"`), đồng thời ô trượt phát sáng `active_start` (23f) $\to$ `active_idle` (`2.0 s` ở `vfunc_29 @ 0x10b1efc`) $\to$ `active_end` (52f).

## 4. Bảng Đối Chiếu Các Điểm Lệch Giữa Almanac / Trực Giác vs. Mã Máy `libPVZ2.so` & OBB Solstice 1.0.2

| Thực thể / Cơ chế | Mô tả trên Almanac hoặc Trực giác thông thường | Sự thật trong Mã máy `libPVZ2.so`, `libSnowie.so` & OBB Solstice 1.0.2 | 
| ----- | ----- | ----- | 
| **`iceage_armor2` vs `iceage_armor3`** | Cave Buckethead đội mũ xô bằng **đá** (`"stone 'bucket' hat"`) không hút được; mũ băng của Blockhead sợ đạn lửa / Hot Potato | Xô "đá" của `iceage_armor2` dùng `BucketDefault` mang cờ **`"metallic"`** nên **bị Magnet-shroom hút mất**! Ngược lại mũ băng `IceblockDefault` (`1600 HP`, `Speed = 0.175`) là Armor chứ không phải GridItem nên Hot Potato không nấu được và đạn lửa không có hệ số sát thương cộng thêm lên mũ. | 
| **3 Nấc Đóng Băng Cây (`froststage1 / 2`)** | Tưởng cây bị phủ tuyết nấc 1 & nấc 2 sẽ bắn/nhả nắng chậm dần và tự tan sau vài giây nếu không trúng thêm gió | `froststage1` (`cond 7`) và `froststage2` (`cond 8`) có thời hạn **`FLT_MAX` (vĩnh viễn không tự tan)** và **giữ nguyên `100%` tốc độ bắn/nhả nắng (`1.0f`)**! Chúng chỉ là đồng hồ tích điểm chờ chạm `350` điểm (`icecubed`) mới khóa `0%` trong tảng băng `600 HP`. | 
| **Gió Lạnh vs Cầu Tuyết Hunter** | Tưởng 1 cơn gió lạnh chỉ tăng 1 nấc băng như 1 quả cầu tuyết | `EffectObject_FrostWind::sub_67aae0` gọi `vfunc_35` **2 lần liên tiếp** với `"frost_whole_stage"` $\implies$ **1 cơn gió lạnh cộng `+2` nấc băng (`+200`)**, trong khi 1 cầu tuyết Hunter cộng `+1` nấc (`+100`, đồng thời hồi `+50 HP` cho tảng băng cây đang sứt máu) và Hunter ngừng ném nếu có cây đứng sát cùng ô (`0` cột) trước mặt! | 
| **Snapdragon vs Cây Miễn Băng** | Tưởng Snapdragon là cây lửa nên miễn đóng băng và tỏa nhiệt `3 × 3` như Pepper-pult / Torchwood | Trong Solstice 1.0.2, `SnapdragonDefault` gắn **`SnapdragonNoWarming` (`Radius = 0`)** và **bị bỏ khỏi `PlantFrostExcludelist`** nên không sưởi ấm xung quanh mà bản thân **vẫn bị đóng thành cục băng**! Ngược lại các cây Bóng Tối (`moonflower, dusklobber, nightshade, grimrose`) lại nằm trong `PlantFrostExcludelist` nên miễn băng hoàn toàn. | 
| **Zombie Nether Dodo (`hellbird`)** | Almanac ghi *"Không bị hầu hết cây phát hiện trừ khi bay"* như thể có cờ tàng hình riêng | Thực chất `ZombieIceAgeNetherDodo` đặt **`HitRect.mY = 135`** đẩy hộp va chạm dưới đất văng khỏi dải ngắm của làn; khi bay `vfunc_20 @ 0xb8ab9c` kéo `HitRect.y -= 80, height += 80` đưa cô ta lọt lại vào tầm bắn! Ngoài ra `hellbird` **thiếu `ChillInsteadOfFreeze`** nên bị đóng băng cứng bình thường. | 
| **Weasel Hoarder & Số Lượng Chồn** | Lấy `2.4s / 0.4s` dễ tính nhầm là 6 con chồn, và tưởng giết Hoarder lúc nào cũng bung chồn | `sub_697dc8` sinh ngay **2 chồn cùng làn ở `t = 0`** (1 trước, 1 sau) cộng thêm `5..6` chồn qua 3 làn mỗi `0.4s` = **`7` (tới `8`) con chồn**! Nếu làm choáng/trét bơ Hoarder từ lúc `> 160 HP` rồi giết chết trước khi hết choáng (hoặc thu nhỏ bằng Shrinking Violet trước khi vỡ khúc gỗ), **0 con chồn nào thoát ra**! | 
| **Ice Weasel vs Hypno-shroom** | Tưởng 1 cây Hypno-shroom chỉ đổi phe được 1 con chồn `40 HP` rất lỗ | `ZombieChicken::vfunc_127 @ 0xae7828` tự gọi thôi miên **trước khi cắn gây sát thương** rồi bỏ qua đòn cắn $\implies$ **1 cây Hypno-shroom thôi miên sạch cả đàn chồn vô hạn lần mà không mất 1 giọt máu nào**! | 
| **Troglobite Đẩy Băng vs Mìn & Chướng Ngại** | Tưởng khối băng đè chết mọi cây dưới đất như Gargantuar, hoặc chạm ô trượt / bia mộ sẽ tự vỡ thả zombie ra | Khối băng đè nát Spikeweed/Spikerock nhưng **chừa lại toàn bộ họ Potato Mine / Primal Potato Mine** (`NotSquashedPlants`) để mìn nổ! Khi chạm **ô trượt `slider_up/down`**, bia mộ, **`"plantfoodsap"`** hoặc Cột `0`, khối băng **KHÔNG tự vỡ** mà đỗ nguyên vẹn tại chỗ (`1200 HP`), còn Troglobite hủy hành động đẩy (`vfunc_17 @ 0xcecc30`) và **đi bộ vượt qua khối băng**; bị thu nhỏ cũng khóa hoàn toàn sức đẩy (`0xceb11c`). | 
| **Boss Pepperman GĐ 2 (`EPIC_PEPPERPULT3`)** | Tưởng chiêu `ScatterShotAttackPhase2` rải mưa 20 quả ớt đều khắp 5 làn như GĐ 1 | Lỗi OBB trong `GeneralScatterShotAttackPhase2` trỏ nhầm sang đạn `PepperShotPhase2` (`velY ∈ [-10, 10]`) thay vì `PepperScatterShotPhase2` (`velY ∈ [-65, 65]`), biến chiêu mưa ớt thành **cú ném chụm 20 quả ớt (`> 2,000` sát thương) hủy diệt thẳng 1 làn duy nhất**! | 

## 5. Khối Tổng kết Chuẩn `GEMINI_WEB_PROMPT.md`

```
Mod chain used:
  - ZOMBIETYPES.json, ZOMBIEPROPERTIES.json & ARMORTYPES.json: 63 HomeWorld="iceage" entries (41 concrete @ZombieProperties + 22 @CurrentLevel *_template entries), BucketDefault ("metallic" on Cave Buckethead), IceblockDefault (1600 HP non-metallic on Blockhead at Speed=0.175), ZombieIceAgeGargantuar (3x iceage_imp throws at 0.8/0.6/0.4 HP), ZombieIceAgeHunter, ZombieIceAgeDodo (1.0.2 rework: 490 HP, Speed 0.55, Cooldown 99999) & ZombieIceAgeNetherDodo (hellbird / TypeName beghouled_iceage: 350 HP, EatDPS 200, HitRect mY=135, Cooldown 0, no ChillInsteadOfFreeze), ZombieWeaselHoarderDefault & ZombieWeaselDefault (AffectedBySliders=false), 6x ZombieIceAgeTroglobite* (including _cone, _bucket, _hellbird), ZombieBossPeppermanPhase1 (15,000 HP) & Phase2 (7,500 HP) + 8 Caesar attack/spawner dummies + ZombieBossMoverDefault, 7x ZombieZombossMech*IceAge* (5000/4000/4000 HP + IceCrustHealth 1750)
  - ZOMBIEACTIONS.json, PROJECTILETYPES.json, GRIDITEMPROPS.json, POWERS.json, PLANTPROPERTIES.json, PROPERTYSHEETS.json & LEVELMODULES.json: HunterSnowballDefault (0 dmg, +50 iceblock heal, frost_whole_stage), PepperShotPhase1/2, PepperScatterShotPhase1/2 (OBB bug in GeneralScatterShotAttackPhase2 referencing PepperShotPhase2), PepperPiercingShotPhase2 (5x65 piercing), planttarget_iceblock (600 HP), zombietarget_iceblock (1200 HP), zomboss_iceage_glacier_block (600 HP), GridItemSliderTile_Up/Down, DefaultBoardProps.PlantFrostExcludelist (28 plants, omitting snapdragon/pyrevine/wasabiwhip), PowerPropsWarmingRadius & NormalWarmingRadius (6.0s/200 dmg vs PyreVine/Inferno 1.5s/200 dmg vs SnapdragonNoWarming)
  - Levels & Changelogs: 1-0-1_changelog.txt, 1.0.2_changelog.txt, ICEAGE1..30.json, EPIC_PEPPERPULT3.json, MODERN_ZOMBOSS_07_ICEAGE.json
Engine evidence (quoted):
  - libSnowie.so: sub_90aec @ 0x90aec (hook on ZombieIceAgeTroglobite::vfunc_215 @ 0xb8e100 & Props @ 0xc1af8), sub_97ba8 @ 0x97ba8 (hook on PlantConditionTracker::vfunc_3 @ 0x129bff4), sub_9cc54 @ 0x9cc54 (hook on sub_1279328), sub_9cdb4 @ 0x9cdb4 (hook on Plant::vfunc_35 @ 0x1278a14), sub_89b00 @ 0x89b00 (Gargantuar multi-imp threshold hook)
  - ZombieConditionTracker (sub_c43614 @ 0xc4397c & 0xc439a0: ChillInsteadOfFreeze +0x7b converts freeze cond 1 -> chill cond 0 AND blocks icecubed cond 57)
  - ZombieIceAgeHunter (sub_b8c41c @ 0xb8c41c rightmost target in [col-4..col-1] & sub_b8beec damaged planttarget_iceblock scan, vfunc_124 @ 0xb8c79c col<=8 gate, sub_b8c0d4 @ 0xb8c0d4 3-ball 0.5s / 10..11s barrage) & HunterSnowballProjectile (vfunc_35 @ 0xb8d1c4 +50 HP iceblock heal)
  - ZombieIceAgeDodo (sub_b87598 @ 0xb87598 +0x250 int32 MaximumGridSquaresToFlyOver, vfunc_204 @ 0xb8a168 flying=1 & cond 33, vfunc_208 @ 0xb8a65c instant drop to State 18 on movement-halted flag +0x50+0x2 and early landing when clearing contiguous obstacles, vfunc_20 @ 0xb8ab9c HitRect -80/+80 flying shift explaining hellbird mY=135 ground stealth, vfunc_71 @ 0xb8918c hiding 20 Imp layers on shrink)
  - ZombieWeaselHoarder & ZombieChickenFarmer (vfunc_205 @ 0xc00030 == 0 no release on plant touch, vfunc_184 @ 0xae9b58 <=40% HP gated by !sub_c419d4 stun/butter/freeze, 0xae9f18..0xae9f44 shrink cond 43/44 & cond 57 suppression, vfunc_25 @ 0xae9d3c instant hypnotized release) + ZombieChickenSubsystem (sub_697dc8 @ 0x698080 spawning 2 immediate same-row weasels front/back + vfunc_13 @ 0x697684 0.4s ticks over 2.4s across [row-1..row+1] = 7..8 total) + ZombieChicken (vfunc_127 @ 0xae7828 -> sub_eca88c hypnotizing weasel on touching PlantHypnoshroom and skipping bite damage so 1 Hypno-shroom survives infinitely; ZombieWeasel::vfunc_84 @ 0xae806c == 0 slider immunity)
  - ZombieIceAgeTroglobite & ZombiePushGriditemActionHandler (vfunc_49 @ 0xce9da8 -> sub_ce9e08 @ 0xce9e08 spawning blocks at cols 10+i & Troglobite at 872+N*64, sub_ceb11c @ 0xceb11c shrink cond 43/44 push disable, sub_ceb340/sub_cec19c @ 0xcec19c chain push -64px/0.5s at push f60 sparing NotSquashedPlants mines, sub_ceb4d0 @ 0xceb4d0 53-item PushBlockingGridItems excludelist blocking sliders/graves/plantfoodsap/col 0 -> vfunc_17 @ 0xcecc30 & vfunc_124 @ 0xcea330 terminating push with blocks left intact and Troglobite walking past via sub_c35c80 @ 0xc35d2c, CanBeMowed=false @ 0x6bd338 / LawnMower::vfunc_29 @ 0xc6aa74)
  - ZombieGeneralZmech & ZombieGeneralBase (vfunc_71 @ 0xb6f6a8 & 0xb798f4 hardcoded condition strips), ZombieZombossMech_IceAge (0xb900d4), ZombossSpawnGlacierColumnActionHandler (0xb93998) + GlacierModule (0x10cf104 cols 5..1), ZombossFreezingWindRowActionHandler (0xb96720 2-row wind r & r+1)
  - FrostInfo (0x9a1078 m_amount=50 base, +100/stage), sub_a51df0 (+100 frost_whole_stage, -100 thaw_whole_stage), Plant::sub_127bc7c (FLT_MAX permanent froststage1/2 with 1.0f speed in PlantConditionTracker::vfunc_3 @ 0x129bff4 -> stage 3 icecubed planttarget_iceblock 600 HP), Plant::sub_127b9f8 (DefaultBoardProps.PlantFrostExcludelist), EffectObject_FrostWind (vfunc_24 @ 0x67a9e0 0.5s delay -> sub_67aae0 @ 0x67aae0 double vfunc_35 call = +2 stages/wind), ComponentWarmingRadius (vfunc_22 @ 0x77cd20), GridItemSliderTile (0x10b1484 & 2.0s active glow @ 0x10b1efc)
Edits: none (Stage 1 specification only — awaiting user "OK" before Stage 2 JS implementation)
UNVERIFIED (need the user / real game / another file): none
Files I still need to see: none


```