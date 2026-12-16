# Đặc tả Stage 1 (Zero-Guess) — Toàn bộ Zombie, Bộ Ba Jetpack/Blastro, Khiên Từ Trường Shield/Deflector, Bộ Ba Mech, Gargantuar Prime, Boss Mastermatter, Zombot Tomorrow-tron & Hệ Sinh Thái Ô Năng Lượng / Sun Bomb / Cổng Thời Gian Far Future (PvZ2 ECLISE Solstice 1.0.2)

Tài liệu này ghi lại đặc tả kỹ thuật Stage 1 hoàn chỉnh (chưa chỉnh sửa bất kỳ tệp JavaScript nào trong `sandbox/static/`) cho toàn bộ **50 định nghĩa `HomeWorld: "future"`** trong `ZOMBIETYPES.json` của **PvZ2 ECLISE Solstice 1.0.2** — bao gồm **37 định nghĩa thực chiến `@ZombieProperties`** và **13 bản mẫu `*_template` (`RTID(*@CurrentLevel)`)**, cùng cơ chế khắc chế xung điện từ **`E.M.Peach` (`PlantEMPea`)**, **5 nhóm Ô Năng Lượng (`GridItemPowerTile`)**, **Bom Mặt Trời (`CollectableSunBomb`)**, **15 loại Cổng Thời Gian có máu `600 HP` (`GridItemZombiePortal`)**, **3 đợt đổ bộ đột kích (`Bot Swarm!`, `Jetpack Attack!`, `Mecha-Salt!`)**, **Boss tùy chỉnh Mastermatter (`boss_plasman_*` ở `EPIC_CITRON3`)** và **5 biến thể Zombot Tomorrow-tron (`zombossmech_future*`)**, đối chiếu 100% từ mã máy ARM64 `libPVZ2.so`, `libSnowie.so`, header PopAnim và OBB Solstice 1.0.2.

## 1. Phân loại Đầy đủ 50 Định nghĩa `HomeWorld: "future"`, Khung Hình `30 fps` Đồng Nhất & Tái Sử Dụng Liên Thế Giới

Khảo sát toàn bộ `ZOMBIETYPES.json` và 19 tệp `.head.json` của Far Future ghi nhận các đặc trưng kiến trúc cốt lõi sau:

* **Tốc độ khung hình PopAnim đồng nhất `30 fps`**: Khác với Frostbite Caves hay Jurassic Marsh (có các rig `26 fps`), **toàn bộ 19 bộ PopAnim thuộc hệ Far Future đều chạy chuẩn `30 fps`** (từ bộ binh `FUTURE_BASIC_BRICK`, `GARGANTUAR_IMP`, `FUTURE_JETPACK*`, `FUTURE_PROTECTOR`, `MECH_CONE`, `MECH_FOOTBALL`, `MECH_DISCO`, `POPANIM_ZOMBIE_GARGANTUAR`, `SKYCITY_ELECTRIC` của Boss Mastermatter cho đến `FUTURE_ZOMBOSS`).

* **Tái sử dụng Class C++ Liên Thế Giới**:

  * `ZombieFutureJetpack` là class bay nền tảng được tái sử dụng cho `seagull` & `pelican` (`pirate`), `modern_balloon` (`beach`), cùng `birthday_jetpack` và `hero_rustbolt` (`tutorial`).

  * `ZombieFutureImp` được tái sử dụng cho `dark_imp_dragon` (`dark`), `summer_imp`, `hero_impfinity`, `leprachaun_imp`, `spring_imp` và `spring_imp_af` (`tutorial`).

  * `ZombieMech` (class cơ sở quản lý sát thương theo bậc `NumDamageStates` và trạng thái tê liệt EMP `State 16`) được tái sử dụng cho `eighties_8bit` / `armor1` / `armor2` (`eighties`) và `pharaoh_template` (`egypt`).

  * `ZombieGeneralZmech` (class điều khiển `boss_plasman_phase1/2/3`) được tái sử dụng cho `boss_pepperman_phase1/2` (`iceage`), `ra_caketank` / `inscryption_caketank` (`cowboy`), `general_zmech_phase3` (`Disco Deity`, `tutorial`) và `dummy_spreader`.

  * `ZombieZombossMech_Future` được tái sử dụng cho `zombossmech_modern1` (`modern`).

* **13 bản mẫu `@CurrentLevel` (`*_template`)**: `future_template`, `future_armor1_template`, `future_armor2_template`, `future_flag_template`, `future_gargantuar_template`, `future_imp_template`, `mech_cone_template`, `football_mech_template`, `disco_mech_template`, `future_jetpack_template`, `future_jetpack_veteran_template`, `future_jetpack_disco_template`, và `future_protector_template`.

* **37 định nghĩa Zombie thực chiến `@ZombieProperties`** (chi tiết trong bảng chuẩn hóa dưới đây):

| Alias / TypeName | Engine Class | AnimRigClass | PopAnim (`30 fps`) | HP Thân | Giáp / Cơ chế Đặc thù | Speed | EatDPS | HitRect `(x,y,w,h)` | AttackRect `(x,y,w,h)` | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| `future` (Future Zombie) | `ZombieBasic` | `ZombieAnimRig_FutureBasic` | `POPANIM_ZOMBIE_ZOMBIE_FUTURE_BASIC_BRICK` | 190 | Bộ binh cơ bản (`Cost=100`, `Weight=1000`) | 0.18 | 100 | `(8, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `future_armor1` (Future Conehead) | `ZombieBasic` | `ZombieAnimRig_FutureBasic` | `POPANIM_ZOMBIE_ZOMBIE_FUTURE_BASIC_BRICK` | 190 | `ConeDefault`: 370 (`helm`, `droppable`, tổng `560 HP`, `Cost=200`, `Weight=3000`) | 0.18 | 100 | `(8, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `future_armor2` (Future Buckethead) | `ZombieBasic` | `ZombieAnimRig_FutureBasic` | `POPANIM_ZOMBIE_ZOMBIE_FUTURE_BASIC_BRICK` | 190 | `BucketDefault`: 1100 (**`metallic`**, `helm`, `droppable`, tổng `1290 HP`, `Cost=400`, `Weight=4000`) | 0.18 | 100 | `(8, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `future_armor4` (Holo Head Zombie) | `ZombieBasic` | `ZombieAnimRig_FutureBasic` | `POPANIM_ZOMBIE_ZOMBIE_FUTURE_BASIC_BRICK` | 190 | `BrickDefault`: **2200** (`ArmorType="Brick"`, **phi từ tính**, `helm`, `droppable`, tổng **`2390 HP`**, `Cost=700`) | 0.18 | 100 | `(10, 10, 32, 95)` | `(15, 0, 20, 95)` | 
| `beghouled_future` (+ `armor1`, `armor2` — 3 mục) | `ZombieBasic` | `ZombieAnimRig_FutureBasic` | `POPANIM_ZOMBIE_ZOMBIE_FUTURE_BASIC_BRICK` | **200** | Bản Beghouled máu gốc `200` (+ `Cone 370` / `Bucket 1100`) | 0.18 | 100 | `(10, 10, 32, 95)` | `(15, 0, 20, 95)` | 
| `future_flag` (Future Flag Zombie) | `ZombieBasic` | `ZombieAnimRig_FutureFlag` | `POPANIM_ZOMBIE_ZOMBIE_FUTURE_FLAG` | 190 | Cờ báo sóng lớn (`Cost=100`, `Weight=0`) | **0.22** | 100 | `(8, 10, 26, 95)` | `(5, 0, 10, 65)` | 
| `future_flag_veteran` (Robo-Rally Zombie) | `ZombieBasic` | `ZombieAnimRig_FutureFlag` | `POPANIM_ZOMBIE_ZOMBIE_FUTURE_VET_FLAG` | **350** | Cờ tốc chiến (`FlagType="flag_veteran"`, dùng ở minigame/warp, **không phải máy móc nên miễn `E.M.Peach`!**, `Cost=200`) | **0.40** | **300** | `(10, 10, 32, 95)` | `(15, 0, 20, 95)` | 
| `future_imp` (Bug Bot Imp) | `ZombieFutureImp` | `ZombieAnimRig_FutureImp` | `POPANIM_ZOMBIE_GARGANTUAR_IMP` | **270** | Máu cao hơn Imp thường (`270` vs `190`), bị `E.M.Peach` làm tê liệt `10s` & bị `Magnet-shroom` hút kéo về tiêu diệt; rơi từ trời trong **`Bot Swarm!`** hoặc do Gargantuar Prime bắn (`Cost=150`) | **0.22** | 100 | `(2, 10, 44, 80)` | `(12, 0, 10, 80)` | 
| `future_jetpack` (Jetpack Zombie) | `ZombieFutureJetpack` | `ZombieAnimRig_FutureJetpack` | `POPANIM_ZOMBIE_ZOMBIE_FUTURE_JETPACK_BASIC` | **350** | Bay (`IsSpawnedFlying=true`), miễn `freeze` (vẫn dính `chill`), bay vọt `-80 px` qua cây thấp/thường, chỉ dừng ăn cây `Height="tall"`, bị `Blover` thổi bay (`Cost=250`) | **0.26** | 100 | `(3, -35, 38, 80)` | `(-5, -80, 10, 40)` | 
| `future_jetpack_disco` (Disco Jetpack) | `ZombieFutureJetpack` | `ZombieAnimRig_FutureJetpack` | `POPANIM_ZOMBIE_ZOMBIE_FUTURE_JETPACK` | **350** | Triệu hồi theo đội hình chữ thập 4 con quanh `disco_mech` (`DiscoMode=true`, thừa kế thôi miên/thu nhỏ từ `disco_mech`, `Cost=150`) | **0.26** | 100 | `(3, -35, 38, 80)` | `(-5, -80, 10, 40)` | 
| `future_jetpack_veteran` (**Blastro Zombie**) | `ZombieFutureJetpack` | `ZombieAnimRig_FutureJetpack` | `POPANIM_ZOMBIE_ZOMBIE_FUTURE_JETPACK_VETERAN` | **910** | Bay cao hơn `30 px` (`HitRect.y=-65`), **`AttackRect=(99999,99999,0,0)` bay xuyên CẢ `Tall-nut` & khiên `Infi-nut` không bao giờ dừng cắn!** (`FUTURE30..34`, `Cost=600`) | **0.36** | 100 (Vô hiệu) | **`(3, -65, 38, 80)`** | **`(99999, 99999, 0, 0)`** | 
| `future_protector` (Shield Zombie) | `ZombieFutureProtector` | `ZombieAnimRig_FutureProtector` | `POPANIM_ZOMBIE_ZOMBIE_FUTURE_PROTECTOR` | **600** | Bật khiên từ trường `3x3` **`900 HP`** tại cột `8.5`, tái tạo tối đa **`9` lần** (tổng `10` lần bật, hồi `5.0s`), sập khiên khi dính `E.M.Peach` / `freeze` / `tossed` / `hypnotized` (`Cost=600`) | 0.20 | 100 | `(0, 10, 40, 130)` | `(-12, 0, 15, 100)` | 
| `iz_shield` (I, Zombie Shield) | `ZombieFutureProtector` | `ZombieAnimRig_FutureProtector` | `POPANIM_ZOMBIE_ZOMBIE_FUTURE_PROTECTOR` | **600** | Bản I, Zombie: khiên **`1800 HP`** bật ngay từ cột `9.5`, giảm `50%` thời gian choáng/độc/làm chậm (`CanSurrender=true`, `Cost=600`) | 0.20 | 100 | `(0, 10, 40, 130)` | `(-12, 0, 15, 100)` | 
| `future_protector_veteran` (**Deflector Zombie**) | `ZombieFutureProtector` | `ZombieAnimRig_FutureProtector` | `POPANIM_ZOMBIE_ZOMBIE_FUTURE_PROTECTOR` | **1000** | **`ShieldHP = -1` (khiên bất hoại vô hạn máu!)**, **`ShieldCount = -1` (tái tạo vô hạn sau `1.0s`!)**, `ShieldSize = 3x3` (`0` màn chiến dịch dùng, `Cost=800`) | 0.18 | 100 | `(0, 10, 42, 125)` | `(15, 0, 20, 125)` | 
| `mech_cone` (Robo-Cone Zombie) | `ZombieMech` | `ZombieAnimRig_ConeMech` | `POPANIM_ZOMBIE_MECH_CONE` | **4000** | Chiến giáp nón 6 cấp hư hại (`NumDamageStates=6`), tê liệt `10s` bởi `E.M.Peach`; **`AttackRect.left` thò trước `HitRect.left` `9 px` nên đi lẻ ăn chết `Chard Guard` mà không bị hất!** (`Cost=1100`, `Weight=4000`) | 0.16 | 100 | `(3, 10, 64, 115)` | `(-28, 0, 20, 90)` | 
| `mech_cone_veteran` (Veteran Robo-Cone) | `ZombieMech` | `ZombieAnimRig_ConeMech` | `POPANIM_ZOMBIE_MECH_CONE` | **4000** | Bản nâng cấp ẩn (`0` màn dùng): chạy nhanh hơn (`0.20`), cắn gấp 3 lần (**`300 DPS`**), `HitRect` đi trước `AttackRect` nên bị `Chard Guard` hất bình thường (`Cost=1000`) | **0.20** | **300** | `(0, 10, 42, 95)` | `(-10, 10, 20, 95)` | 
| `football_mech` (Mecha-Football Zombie) | `ZombieMechFootball` | `ZombieAnimRig_FootballMech` | `POPANIM_ZOMBIE_MECH_FOOTBALL` | **3500** | Không ăn cây (`EatDPS=0`): **bỏ qua mọi cây `ground` & `low`**, húc dồn cả chuỗi cây thường/cao lùi `1` ô về trái (đi từ xa bị `Chard Guard` hất `+200 px`, trồng muộn bị húc lùi `-1` ô!); khi bị thôi miên húc zombie `400` dmg (`Cost=1800`) | **0.20** | 0 (Push) | `(-5, 10, 90, 115)` | `(-25, 0, 20, 100)` | 
| `disco_mech` (Disco-tron 3000) | `ZombieMechDisco` | `ZombieAnimRig_DiscoMech` | `POPANIM_ZOMBIE_MECH_DISCO` | **3500** | **Miễn mọi đẩy lùi (`Strong=false, Weak=false`)**; mỗi `10s` dừng nhảy gọi tối đa **4 `future_jetpack_disco`** chữ thập `(±64px, ±76px)` (`Cost=1400`) | 0.12 | 100 | `(5, 10, 106, 115)` | `(-55, 0, 20, 100)` | 
| `future_gargantuar` (Gargantuar Prime) | `ZombieGargantuarMech` | `ZombieAnimRig_Mech` | `POPANIM_ZOMBIE_GARGANTUAR` | **4500** | Đập tay đôi **2 nhát liên tiếp**, bắn **2 con `future_imp`** xuống cột `3` khi `< 2250 HP`, quét **Laser Mắt xuyên làn `1000` dmg** mỗi `15s` (phát đầu `7.5s`, thiêu cả Cây, Bia mộ & Zombie!) (`Cost=2000`) | 0.12 | 0 (2x Smash) | `(32, 10, 55, 165)` | `(0, 10, 30, 150)` | 
| `future_gargantuar_s18` (Unused S18 Variant) | `ZombieGargantuarMechS18` | `ZombieAnimRig_Mech` | `POPANIM_ZOMBIE_GARGANTUAR` | **4500** | Bản đặc biệt (`0` tham chiếu trong `SECRET18.json`): bắn 2 Imp thẳng xuống **Cột `0`**, miễn `freeze 100%` & giảm `50%` `chill/stun/stalled/poison` | 0.12 | 0 (2x Smash) | `(32, 10, 55, 165)` | `(0, 10, 30, 150)` | 
| `boss_plasman_phase1` (`general_zmech_phase2`) | `ZombieGeneralZmech` | `ZombieAnimRig_GeneralZmech` | `POPANIM_ZOMBIE_ZOMBIE_SKYCITY_ELECTRIC` | **7500** | **Boss Mastermatter Pha 1** (`EPIC_CITRON3`, `Scale=2.1`): dừng cột `6`, nhảy làn, bắn đạn cầu vồng `PlasmaProjectile 300` dmg, dựng 2 tường `plasman_wall 900 HP`; **bị `E.M.Peach` choáng `5.0s`** | 0.185 | 100 | `(10, 10, 52, 95)` | `(15, 0, 20, 95)` | 
| `boss_plasman_phase2` | `ZombieGeneralZmech` | `ZombieAnimRig_GeneralZmech` | `POPANIM_ZOMBIE_ZOMBIE_SKYCITY_ELECTRIC` | **5000** | **Boss Mastermatter Pha 2** (`Scale=1.8`): dựng 3 tường `plasman_wall`, gọi `1` đệ tử bay `boss_plasman_mini`; **miễn nhiễm `E.M.Peach`!** | 0.185 | 100 | `(10, 10, 52, 95)` | `(15, 0, 20, 95)` | 
| `boss_plasman_phase3` | `ZombieGeneralZmech` | `ZombieAnimRig_GeneralZmech` | `POPANIM_ZOMBIE_ZOMBIE_SKYCITY_ELECTRIC` | **20000** | **Boss Mastermatter Pha 3** (`Scale=2.3`, tổng 3 pha **`32,500 HP`**): dựng 4 tường, gọi `2` `boss_plasman_mini`, bắn đạn xuyên 3 cây `OverclockedPlasmaBall 100` dmg; **miễn `E.M.Peach`!** | 0.185 | 100 | `(10, 10, 52, 95)` | `(15, 0, 20, 95)` | 
| `boss_plasman_mini` (**Matterborn Zombie**) | `ZombieIceAgeHunter` | `ZombieAnimRig_Hunter` | `POPANIM_ZOMBIE_ZOMBIE_SKYCITY_ELECTRIC` | **860** | Đệ tử bay (`IsSpawnedFlying=true`, `Scale=0.8`), bay qua cây thường, mỗi `7.0s` ném 1 quả `PlasmaMini 200` dmg; bị `Blover` thổi bay (`Cost=0`) | 0.13 | 100 | `(13, -35, 38, 80)` | `(-5, -80, 10, 40)` | 
| `boss_plasman_*` helpers (6 mục) | `ZombieGeneralCaesar` / `RomanHealer` / `Consultant` | Nhiều rig | `GENERAL_DUMMY` / `ROMAN_HEALER` | 10 / 99.9M | 6 thực thể kỹ thuật ẩn điều phối bắn đạn thẳng, đạn xuyên và sinh tường `plasman_wall` (`900 HP`) cho Mastermatter | 2.00 | 0 | `(0, 100..200, 0, 0)` | `(99999, 99999, 0, 0)` | 
| `zombossmech_future` (+ `modern_future`, `future2`, `battlez`, `rift` — 5 mục) | `ZombieZombossMech_Future` | `ZombieAnimRig_ZombossMech_Future` | `POPANIM_ZOMBIE_ZOMBIE_FUTURE_ZOMBOSS` | 54k / 39k / **74k** / 21k+ | Cột `5..7` (`GridExtents 3x2`), húc càn quét (`Rush`), bắn tên lửa **phá hủy dây chuyền toàn bộ cây đứng trên cùng nhóm màu Power Tile!** | 0.10 | 0 | `(58, 10, 120, 200)` | `(15, 0, 20, 125)` | 

## 2. Đặc tả Trạng thái, Động học & PopAnim Theo Chuẩn `GEMINI_WEB_PROMPT.md`

### 2.1. Nhóm Bộ Binh Tương Lai (`future` .. `future_armor4`), Cờ Robo-Rally (`future_flag_veteran`) & Bug Bot Imp (`future_imp`)

```
ZOMBIE future / future_armor1 / future_armor2 / future_armor4 / beghouled_future*   class ZombieBasic   rig ZombieAnimRig_FutureBasic   PopAnim POPANIM_ZOMBIE_ZOMBIE_FUTURE_BASIC_BRICK (30 fps)   [ZombieBasic.cpp]
Numbers: HP=190 (beghouled: 200), Speed=0.18 (SpeedVariance=0.1), EatDPS=100, ArtCenter=(100, 130), HitRect=(8, 10, 26, 95) [armor4/beghouled: (10, 10, 32, 95)], AttackRect=(5, 0, 10, 65) [armor4/beghouled: (15, 0, 20, 95)]   [ZOMBIEPROPERTIES.json]

Phân tầng Giáp, Từ tính & Miễn nhiễm `E.M.Peach`:
  - Toàn bộ bộ binh thường (`future`, `armor1`, `armor2`, `armor4`, `future_flag`, và **kể cả `future_flag_veteran` mặc giáp "Robo-Rally"**) đều thuộc `ZombieBasic` và **KHÔNG nằm trong `AffectedZombieTypes` của `E.M.Peach`** -> hoàn toàn không bị làm choáng bởi xung điện từ!
  - `future_armor1`: `ConeDefault` = `370 HP` (`["damageable", "droppable", "helm"]`, phi từ tính, tổng `560 HP`, `Cost = 200`).
  - `future_armor2`: `BucketDefault` = `1100 HP` (`["metallic", "damageable", "droppable", "helm"]`, **có từ tính** -> bị `Magnet-shroom` hút mất xô, tổng `1290 HP`, `Cost = 400`).
  - `future_armor4` (**Holo Head Zombie**): `BrickDefault` = **`2200 HP`** (`ArmorType: "Brick"`, `["damageable", "droppable", "helm"]`, **PHI TỪ TÍNH** vì mũ tạo từ ánh sáng hologram nên `Magnet-shroom` không thể hút!, tổng **`2390 HP`**, `Cost = 700`). Xuất hiện dày đặc ở nhánh mở rộng `FUTURE28, 29, 31, 32, 33, 34` (kể cả chui lên từ bãi nhựa cây `sap` trong `FUTURE29`) và `MINIGAMES/PLANTPUZZLE2.json`.
  - `future_flag` (`FUTURE_FLAG`, 340f): `HP = 190`, `Speed = 0.22`, `EatDPS = 100`.
  - `future_flag_veteran` (**Robo-Rally Zombie**, `FUTURE_VET_FLAG`, 340f): **`HP = 350`**, **`Speed = 0.40`**, **`EatDPS = 300`** (cắn gấp 3 lần cờ thường, thấp hơn mức `400 DPS` của `dino_flag_veteran`), `WavePointCost = 200`. Không gắn vào `FutureStage` chiến dịch mà xuất hiện trong `MINIGAMES/PINK_PARAMOUNT*.json` và `WARP/PARTY45, 152`.

Clips (`FUTURE_BASIC_BRICK`, 30 fps, 263 frames):
  - `idle`: 0-62 (63f, 2.100 s); `walk`: 63-152 (90f, 3.000 s); `eat`: 153-206 (54f, 1.800 s); `die`: 207-261 (55f, 1.833 s); `particles`: 262
Clips (`FUTURE_FLAG` & `FUTURE_VET_FLAG`, 30 fps, 340 frames):
  - `idle`: 0-62 (63f); `walk`: 63-152 (90f); `eat`: 153-273 (121f, 4.033 s); `die`: 274-338 (65f, 2.167 s); `particles`: 339
DIFFERENCES / UNKNOWN: none

```

```
ZOMBIE future_imp (Bug Bot Imp)   class ZombieFutureImp -> ZombieImp   rig ZombieAnimRig_FutureImp   PopAnim POPANIM_ZOMBIE_GARGANTUAR_IMP (30 fps)   [ZombieFutureImp.cpp @ 0xb40d60..0xc055f8]
Numbers: HP=270, Speed=0.22, EatDPS=100, Size="imp", ArmDropFraction=-1, HeadDropFraction=0, SkipHeadDropState=true, ArtCenter=(96, 115), HitRect=(2, 10, 44, 80), AttackRect=(12, 0, 10, 80), HypnoshroomEffectOffset=(-17, 45), WavePointCost=150, Weight=1000   [ZOMBIEPROPERTIES.json ZombieFutureImpDefault]

3 Đặc tính Cơ học Của `ZombieFutureImp`:
  1. **Chỉ số cơ học vượt trội Imp thường, Tê liệt EMP & Bị `Magnet-shroom` Hút Nguyên Con**: Máu **`270 HP`** (cao hơn `42%` so với `190 HP` của Imp chuẩn), chạy **`0.22` ô/s**, không rụng tay (`ArmDropFraction = -1`), không qua trạng thái cụt đầu (`SkipHeadDropState = true`), nằm trong danh sách máy móc bị **`E.M.Peach` làm tê liệt `10.0s`** (`vfunc_69 @ 0xb413e8` -> chuyển sang **`State 21`** chạy `stun_start -> stun_idle -> stun_end`), VÀ là zombie duy nhất được khai báo trong **`MagnetShroomDefault.PullableZombieTypes = ["future_imp"]`** (bị `Magnet-shroom` hút kéo nguyên cả thân robot về tiêu hóa trong `10.0s`, hoặc quăng trả lại khi dùng Plant Food!).
  2. **Chu trình Cuộn Bóng Khi Rơi & Ném (`Bot Swarm!` vs `Gargantuar Prime`)**:
     - Khi được thả từ trời qua `SpiderRainZombieSpawnerProps` (cảnh báo đỏ **`"Bot Swarm!"`** — dùng xuyên suốt từ `FUTURE2` đến `FUTURE33` và `HARDCORE_FUTURE3..9`, thả từ cột `1..9` với `ZombieFallTime = 1.5s..3.0s`), hoặc bị `future_gargantuar` bắn ra từ bệ phóng lưng:
       - Trên không: cuộn tròn thành quả cầu sắt (`fall` / `drop`), trong lúc đang bung vỏ (`*(uint8_t*)(animRig + 0x2a8) != 0` tại `vfunc_225 @ 0xb41394`) hàm `vfunc_16 @ 0xb41354` khóa mục tiêu tạm thời cho tới khi tiếp đất (`impact` -> `transition`) rồi bung chân nhện bước đi (`walk`).
  3. **Kiểm tra chuỗi định danh `"future_imp"` cho hiệu ứng nổ linh kiện (`vfunc_191 @ 0xb419dc` & `vfunc_192 @ 0xb41890`)**:
     - Vì các Imp sự kiện khác (`dark_imp_dragon`, `summer_imp`, `spring_imp`) mượn chung class `ZombieFutureImp`, hai hàm ảo `vfunc_191` / `vfunc_192` dùng `memcmp(typeName, "future_imp", 10)` để tắt hiệu ứng rơi đầu/máu hữu cơ riêng cho `future_imp` máy móc.

Clips (30 fps, 511 frames):
  - `fall`: 0-3 (4f); `drop`: 4-7 (4f); `impact`: 8-39 (32f, 1.067 s); `Idle_Ball`: 40 (1f); `idle_ball2`: 41-86 (46f); `transition`: 87-123 (37f, 1.233 s)
  - `idle`: 124-202 (79f, 2.633 s); `walk`: 203-292 (90f, 3.000 s); `eat`: 293-326 (34f, 1.133 s)
  - `stun_start`: 327-360 (34f, 1.133 s) -> `stun_idle`: 361-392 (32f, loops) -> `stun_end`: 393-430 (38f, 1.267 s)
  - `die`: 431-510 (80f, 2.667 s), plays once
DIFFERENCES / UNKNOWN: none

```

### 2.2. Bộ Ba Jetpack (`future_jetpack`, `future_jetpack_disco` & **Blastro `future_jetpack_veteran`**) — Cơ Chế Vọt Độ Cao `-80 px`, Bất Tử Trước `Tall-nut` Của Blastro & Sự Thật Về Miễn Nhiễm Lạnh

```
ZOMBIE future_jetpack / future_jetpack_disco / future_jetpack_veteran (Blastro)   class ZombieFutureJetpack   rig ZombieAnimRig_FutureJetpack   PopAnim POPANIM_ZOMBIE_ZOMBIE_FUTURE_JETPACK_BASIC / JETPACK / JETPACK_VETERAN (30 fps)   [ZombieFutureJetpack.cpp @ 0xb43240..0xc059a4]
Numbers (future_jetpack / disco): HP=350, Speed=0.26 (SpeedVariance=0), EatDPS=100, IsSpawnedFlying=true, IgnoreWaterLine=true, ConditionImmunities=[freeze 100%], ArtCenter=(100, 130), HitRect=(3, -35, 38, 80), AttackRect=(-5, -80, 10, 40), Cost=250 (disco: 150)   [ZOMBIEPROPERTIES.json]
Numbers (future_jetpack_veteran — Blastro): HP=910, Speed=0.36 (SpeedVariance=0), EatDPS=100, IsSpawnedFlying=true, IgnoreWaterLine=true, ConditionImmunities=[freeze 100%], ArtCenter=(100, 160), HitRect=(3, -65, 38, 80), AttackRect=(99999, 99999, 0, 0), Cost=600, Weight=1500   [ZOMBIEPROPERTIES.json ZombieFutureJetpackVeteran]

4 Cơ chế Nhị phân Cốt lõi Trong `libPVZ2.so` & OBB 1.0.2:
  1. **Phân tầng Bỏ qua Cây theo `PlantHeight` (`vfunc_103 @ 0xb43ea4` & `vfunc_124 @ 0xb442d0` & `vfunc_20 @ 0xb44ec4`)**:
     - Khi đang bay (`!sub_c3e8cc(this)` do cờ bay `*(uint8_t*)(this + 0x170) & 0x40` bật), `vfunc_103(PlantHeight h)` kiểm tra `if (h <= 1) return 0;` -> **hoàn toàn lờ đi mọi cây `Height: "ground" (0)` (`Spikeweed`, `Spikerock`) VÀ mọi cây `Height: "low" (1)` (`Potato Mine`, `Puff-shroom`, `Spring Bean`, `Sun-shroom`)** ngay từ bộ lọc mục tiêu mà không cần nâng độ cao!
     - Khi `AttackRect` chạm mục tiêu có `h >= 2` (`vfunc_124 @ 0xb442d0`):
       - Nếu mục tiêu là **cây cao `h == 3` (`Height: "tall"` — gồm `Tall-nut` và tường khiên Plant Food `HoloShieldDefault` của `Infi-nut`)** HOẶC là một **Zombie phe cây (bị thôi miên)** (`x20->vfunc_4(Zombie::Class)`): chuyển sang **`State 2` (`eat`, `100 DPS`)** đứng lại cắn giữa không trung!
       - Nếu mục tiêu là **cây thường `h == 2` (`Height: "normal"`)**: chuyển sang **`State 17` (`FlyOver`)**, bật cờ `u8_448 = 1` (`fly_up -> up_idle -> fly_down`). Ngay khi `u8_448 == 1`, hàm `vfunc_20 @ 0xb44ec4` dịch đỉnh `HitRect.mY` lên cao thêm **`-80 px`** và tăng `HitRect.mHeight` thêm **`+80 px`** (kéo dài hộp nhận đạn lên tầng thượng không trong suốt lúc vọt qua cây), đồng thời dịch lùi nhẹ theo tốc độ bay cho đến khi vượt hết bề rộng ô `64.0f` (`vfunc_208 @ 0xb449c8`) rồi mới hạ `u8_448 = 0`!
  2. **Thủ thuật `AttackRect = (99999, 99999, 0, 0)` & Độ Cao `-65 px` Của `Blastro Zombie` (`future_jetpack_veteran`)**:
     - Trong Solstice 1.0.2 (`FUTURE30..34`), **Blastro Zombie** sở hữu **`910 HP`** (gấp `2.6x` Jetpack thường) và lao đi với tốc độ **`0.36` ô/s**.
     - Đặc biệt, `ZombieFutureJetpackVeteran` đặt **`AttackRect = {"mX": 99999, "mY": 99999, "mWidth": 0, "mHeight": 0}`**! Vì hộp quét tấn công có diện tích `0x0` nằm tít ngoài bản đồ, hàm `this->vfunc_108()` trong `vfunc_124 @ 0xb442d0` **LUÔN TRẢ VỀ `nullptr` trước mọi thực thể trên bàn cờ**!
     - Hệ quả tất yếu: **Blastro Zombie KHÔNG BAO GIỜ dừng lại cắn bất kỳ thứ gì — hắn bay xuyên thẳng qua cả `Tall-nut`, bức tường ánh sáng Plant Food của `Infi-nut` lẫn Zombie bị thôi miên để lao thẳng về nhà!**
     - Hơn nữa, `HitRect` gốc của Blastro được nâng cao thêm `-30 px` thành **`(3, -65, 38, 80)`** (`[y0 - 145, y0 - 65]`, so với `[y0 - 115, y0 - 35]` của Jetpack thường). Do đạn thẳng thông thường (`PeaDefault` cao `24 px` ở độ cao `y0 - 46..y0 - 22`) bay thấp hơn đáy `y0 - 65` tới `19 px`, **đạn bắn thẳng tầm thấp bắn HỤT hoàn toàn dưới chân Blastro**! Chỉ đạn cầu vồng (`Cabbage/Melon/Winter Melon/Kernel/A.K.E.E.`), đạn tự dẫn/đa hướng chạm hộp `HitRect` trên cao (`Homing Thistle`, `Rotobaga`, `Cattail`), tia quét cả làn (`Laser Bean`, `Fume-shroom`, `Citron PF`), chất nổ, `E.M.Peach` hoặc gió **`Blover` / `Hurrikale` / `Draftodil`** mới hạ được hắn!
  3. **Đối chiếu Almanac vs Dữ liệu Nhị phân Về Kháng Lạnh Của Blastro**:
     - Văn bản Almanac viết *"Blastro Zombies are immune to chill and freeze effects"*, **NHƯNG** trong `ZOMBIEPROPERTIES.json` (`ZombieFutureJetpackVeteran`), mảng `ConditionImmunities` **chỉ khai báo duy nhất `[{"Condition": "freeze"}]` (giống hệt `future_jetpack`) và `ChillInsteadOfFreeze` không bật miễn lạnh**! Do đó trong thực chiến 1.0.2, **Blastro miễn đóng băng cứng (`freeze`) nhưng VẪN BỊ LÀM LẠNH (`chill` giảm tốc độ còn `0.6x`)** bởi `Winter Melon`, `Snow Pea`, `Iceberg Lettuce` hay `Hurrikale`!
  4. **Tương tác Với Gió (`Blover`), `E.M.Peach` & Máy Cắt Cỏ**:
     - Vì `IsSpawnedFlying = true` (`*(uint8_t*)(this + 0x170) & 0x40`), mọi biến thể Jetpack (kể cả Blastro `910 HP` và `boss_plasman_mini`) đều bị **`Blover`** thổi bay tức tử khỏi bản đồ (trừ khi đã bị thôi miên sang phe cây), và bị **`Hurrikale`** thổi bay tuột khỏi mép phải màn hình!
     - Khi trúng **`E.M.Peach`**, chúng đứng khựng giữa không trung tê liệt trong **`10.0s`** (vẫn giữ cờ bay nên nếu bồi `Blover` trong lúc đang choáng EMP vẫn thổi bay chết ngay!).
     - Khi chạm **Máy cắt cỏ (`LawnMower`)** ở cột `-1`: hộp quét máy cắt cỏ quét toàn bộ zombie chưa chết trên làn bất kể độ cao `u8_448` (`NormalDeathWhenMowed` không ghi đè), nên **máy cắt cỏ vẫn cán nổ toàn bộ nhóm Jetpack & Blastro** (không con nào bay thoát qua đầu máy cắt cỏ được!).

Clips (30 fps, 596 frames — dùng chung khung thời gian cho cả 3 PopAnim `JETPACK_BASIC`, `JETPACK`, `JETPACK_VETERAN`):
  - `idle`: 0-60 (61f, 2.033 s); `walk`: 61-121 (61f, 2.033 s); `eat`: 122-302 (181f, 6.033 s)
  - `enter`: 303-373 (71f, 2.367 s — hiệu ứng đáp xuống khi `disco_mech` triệu hồi hoặc đổ bộ `"Jetpack Attack!"`)
  - `die`: 374-478 (105f, 3.500 s); `particles`: 479
  - `fly_up`: 480-533 (54f, 1.800 s) -> `up_idle`: 534-559 (26f, 0.867 s) -> `fly_down`: 560-595 (36f, 1.200 s)
DIFFERENCES / UNKNOWN: Almanac ghi Blastro miễn `chill`, nhưng `ZOMBIEPROPERTIES.json` thực tế chỉ miễn `freeze` (vẫn bị `chill`).

```

### 2.3. Shield Zombie (`future_protector`), `iz_shield` & **Deflector Zombie (`future_protector_veteran`)** — Giải Phẫu Khiên Từ Trường `3x3` & Khiên Bất Hoại Vô Hạn (`ShieldHP = -1`)

```
ZOMBIE future_protector / iz_shield / future_protector_veteran (Deflector)   class ZombieFutureProtector -> ZombieMech   rig ZombieAnimRig_FutureProtector   PopAnim POPANIM_ZOMBIE_ZOMBIE_FUTURE_PROTECTOR (30 fps)   [ZombieFutureProtector.cpp @ 0xb45d70..0xb48124 & GridItemProtectorShield*.cpp @ 0x10d0d90..0x10d2fd0]
Numbers (future_protector): HP=600, Speed=0.20, EatDPS=100, ShieldActivationColumn=8.5, ShieldHP=900, ShieldCount=10, ShieldReactivationDelay=5.0s, ShieldSizeX=3, ShieldSizeY=3, ShieldDiesUponLossOfControl=true, HitRect=(0, 10, 40, 130), AttackRect=(-12, 0, 15, 100), Cost=600   [ZOMBIEPROPERTIES.json]
Numbers (future_protector_veteran — Deflector): HP=1000, Speed=0.18, EatDPS=100, ShieldActivationColumn=9.0, ShieldHP=-1, ShieldCount=-1, ShieldReactivationDelay=1.0s, ShieldSizeX=3, ShieldSizeY=3, ShieldDiesUponLossOfControl=false, HitRect=(0, 10, 42, 125), AttackRect=(15, 0, 20, 125), Cost=800   [ZOMBIEPROPERTIES.json]

5 Quy luật Nhị phân Chính xác Tuyệt đối Từ `ZombieFutureProtector` & `GridItemProtectorShieldSegment`:
  1. **Kiến trúc Khiên Lưới `3x3` Di Động (`sub_b4700c @ 0xb4700c` & `sub_10d29cc @ 0x10d29cc`)**:
     - Khi bước qua tọa độ `x <= ShieldActivationColumn * 64 + LawnLeftX` (`vfunc_124 @ 0xb47874`, cột `8.5` với `future_protector`, cột `9.0` với `Deflector`, cột `9.5` với `iz_shield`), xe chuyển sang **`State 17` (`shield_start` -> `shield_idle`)** và đẻ 1 thực thể quản lý `protectorshield` (`GridItemProtectorShield`).
     - `sub_10d29cc` lập tức sinh ra **3 phân đoạn va chạm `protectorshieldsegment`** (`GridItemProtectorShieldSegment`, `CollisionType = 2`, phủ dọc `3` hàng `[row - 1 .. row + 1]`, bị cắt biên tự động ở hàng `0` và hàng `4`, bề rộng ngang `ShieldSizeX = 3` ô bám chặt theo tọa độ `this->ptr_18` của xe mỗi frame qua `x20->vfunc_13(&local_8)`!).
     - Mỗi phân đoạn có `HitRect` cao **`190 px`** (`[y - 215, y - 25]` tại `vfunc_20 @ 0x96e814`), nên **chặn đứng cả đạn bắn thẳng lẫn đạn cầu vồng (`Melon-pult`, `Cabbage-pult`, `Citron`, `Coconut Cannon`)** bay vào vùng `3` hàng trước mặt xe! Toàn bộ 3 phân đoạn dùng chung **một bể máu duy nhất `shield->f32_138 = ShieldHP` (`900 HP`, hoặc `1800 HP` ở `iz_shield`)**.
  2. **Chứng minh Toán học `ShieldCount = 10` (Khớp 100% Almanac `"regenerate 9 times"`) vs `ShieldHP = -1` Bất Hoại Của Deflector**:
     - Trong `vfunc_169 @ 0xb46cd0`, bộ đếm `this->i32_468` khởi tạo bằng `ShieldCount` (`10`). Điều kiện bật khiên ở `vfunc_124` là `if (this->i32_468 != 0)`.
     - Mỗi khi khiên vỡ hoặc bị tắt, `GridItemProtectorShield::vfunc_29 @ 0x10d2130` (sau `0.5s` hiệu ứng thu khiên) gọi `sub_b475f0 @ 0xb475f0`:
       `x8 = this->i32_468 - 1; if (x8 >= 0) this->i32_468 = x8; this->f32_46c = curTime + ShieldReactivationDelay;`
     - Với `future_protector` (`ShieldCount = 10`): lần bật đầu tiên khi vừa vào sân giảm bộ đếm từ `10 -> 9`, để lại chính xác **`9` lần tái tạo khiên** (`9 -> 8 -> ... -> 0`, tổng cộng **`10` tấm khiên x `900 HP` = `9,000 HP` giáp từ trường** nếu không giết xe `600 HP` trước!).
     - Với **`future_protector_veteran` (Deflector Zombie)**:
       - `ShieldCount = -1`: `x8 = -1 - 1 = -2 < 0` nên nhánh `if (x8 >= 0)` không bao giờ ghi đè, giữ `i32_468 == -1 != 0` mãi mãi (**tái tạo vô hạn lần chỉ sau `1.0s`!**).
       - `ShieldHP = -1`: Trong hàm nhận sát thương của phân đoạn khiên `sub_10d2e6c @ 0x10d2ecc`, engine kiểm tra `if (*(float*)(shield + 0x138) >= 0.0f)` trước khi trừ máu! Vì `-1.0f < 0.0f`, **mọi phát đạn đập vào khiên Deflector bị triệt tiêu hoàn toàn mà KHÔNG TRỪ 1 GIỌT MÁU NÀO (khiên bất hoại tuyệt đối trước hỏa lực đạn thường!)**.
       - *Lưu ý Almanac vs JSON của Deflector*: Almanac mô tả khiên Deflector rộng `5` hàng, nhưng trong `ZOMBIEPROPERTIES.json` (`ZombieFutureProtectorVeteran`) vẫn cấu hình `ShieldSizeX = 3, ShieldSizeY = 3` (và hiện có `0` màn chiến dịch gọi trực tiếp `future_protector_veteran`).
  3. **Mặt nạ Khống chế Sập Khiên Tức Thì (`vfunc_69 @ 0xb47740`, `vfunc_71 @ 0xb47714` & `ShieldDiesUponLossOfControl`)**:
     - Khiên lập tức bị cưỡng bức thu hồi (`sub_b46b80` -> **`State 18` `shield_end`**) và bắt đầu đếm ngược `ShieldReactivationDelay` (`5.0s` hoặc `1.0s`) khi xe dính:
       1. **`E.M.Peach` (`vfunc_69`)**: vừa thu khiên vừa làm xe tê liệt `10.0s` ở `State 16`.
       2. **3 hiệu ứng trong mặt nạ bit `0x100000000000804` (`vfunc_71`)**: bit **`2` (`freeze` — đóng băng cứng)**, bit **`11` (`0x800` = `Condition 11` `tossed` — bị hất tung lên không bởi `Chard Guard` / `Spring Bean` / `Power Toss`!)**, hoặc bit **`56`** (`0x100000000000000` — choáng đặc biệt / biến dạng).
       3. **Thôi miên (`Condition 23` `hypnotized`)**: Với `future_protector` (`ShieldDiesUponLossOfControl = true`), khi mất quyền kiểm soát / đổi phe sang phe cây khiên cũng lập tức sập (riêng `Deflector` đặt `ShieldDiesUponLossOfControl = false`). *Lưu ý*: hiệu ứng làm lạnh thường (`chill`) hay làm chậm nhựa cây (`sapped`/`stalled`) **KHÔNG** làm sập khiên!
  4. **Các Đòn Tấn Công Xuyên Thẳng Qua Khiên Đánh Vào Thân Xe `600 HP`**:
     - Vì `protectorshieldsegment` là thực thể `GridItem` (`CollisionType = 2`), mọi đòn tấn công **xuyên đa mục tiêu / quét tia / nổ diện rộng / cận chiến mặt đất** đều đánh thẳng vào thân xe `600 HP` phía sau khiên: **`Laser Bean`**, **`Fume-shroom`**, **`Lightning Reed`**, **`Snapdragon` / `Cold Snapdragon`**, **`Phat Beet`**, **`Spikeweed` / `Spikerock`**, **`Cherry Bomb` / `Jalapeno` / `Potato Mine`**, và đạn **`Citron` Plant Food**!
  5. **6 Cấp Hư Hại Vòm Kính Thân Xe (`vfunc_29 @ 0xb4733c`)**:
     - Kế thừa `ZombieMech` nhưng chia riêng máu thân `600 HP` thành `6` bậc vỡ vòm kính điều khiển (`i32_460 = 0..6`, mỗi `100 HP` nứt thêm 1 lớp qua `animRig->vfunc_67`).

Clips (30 fps, 944 frames):
  - `idle`: 0-57 (58f, 1.933 s); `walk`: 58-248 (191f, 6.367 s); `eat`: 249-434 (186f, 6.200 s); `die`: 435-524 (90f, 3.000 s)
  - `stun_start`: 525-570 (46f, 1.533 s) -> `stun_idle`: 571-627 (57f, loops) -> `stun_end`: 628-675 (48f, 1.600 s)
  - `shield_start`: 676-726 (51f, 1.700 s) -> `shield_idle`: 727-915 (189f, loops khi bật khiên đi bộ/ăn) -> `shield_end`: 916-943 (28f, 0.933 s)
DIFFERENCES / UNKNOWN: Deflector (`future_protector_veteran`) ghi 5 hàng trong Almanac nhưng JSON cấu hình `ShieldSizeY = 3`, hiện chưa gắn vào màn chơi nào trong `LEVELS/`.

```

### 2.4. Bộ Ba Chiến Giáp Hạng Nặng (`mech_cone`, `football_mech`, `disco_mech`) & Giải Phẫu Hình Học Đối Đầu `Chard Guard` / Kháng Hiệu Ứng

```
ZOMBIE mech_cone / mech_cone_veteran   class ZombieMech   rig ZombieAnimRig_ConeMech   PopAnim POPANIM_ZOMBIE_MECH_CONE (30 fps)   [ZombieMech.cpp @ 0xb4cfc8..0xc061ac]
Numbers (mech_cone): HP=4000, Speed=0.16, EatDPS=100, NumDamageStates=6, IsValidPinchTarget=false, NormalDeathOnExplosion=true, NormalDeathWhenMowed=true, SkipHeadDropState=true, ArtCenter=(90, 125), HitRect=(3, 10, 64, 115), AttackRect=(-28, 0, 20, 90), WavePointCost=1100, Weight=4000   [ZOMBIEPROPERTIES.json ZombieMechCone]
Numbers (mech_cone_veteran): HP=4000, Speed=0.20, EatDPS=300, HitRect=(0, 10, 42, 95), AttackRect=(-10, 10, 20, 95), WavePointCost=1000   [ZOMBIEPROPERTIES.json ZombieMechConeVeteran]

Cơ chế Nền tảng `ZombieMech` (Dùng chung cho `mech_cone`, `football_mech`, `disco_mech`, `future_protector`):
  - **Siêu Giáp Nguyên Khối `4000 HP`**: Không dùng `ArmorType` rời (nên `Magnet-shroom` hoàn toàn vô dụng), mà toàn bộ `4000 HP` là máu thân thực thể! Hàm `ZombieMech::vfunc_29 @ 0xb47498` chia máu tối đa cho `NumDamageStates + 1 = 7` ngưỡng (`~571 HP`/bậc) để cập nhật `6` trạng thái móp vỡ vỏ sắt (`animRig->vfunc_67(0..6)`).
  - **Cơ chế Tê Liệt Xung Điện Từ `State 16` (`vfunc_69 @ 0xb47784` & `vfunc_204..206 @ 0xb4d85c`)**: Khi trúng `E.M.Peach`, `ZombieMech` đính kèm hiệu ứng tia điện `POPANIM_EFFECTS_EMPEACH_DAMAGE` lên thân, chạy `stun_start -> stun_idle` trong suốt `StunTime = 10.0s`, rồi thoát qua `stun_end` trở về `walk`. (Đặc biệt ở màn `HARDCORE_FUTURE9.json` "9-9X: Cone Station", bàn cờ đặt sẵn `5` cỗ `mech_cone` ở cột `1..2` trong trạng thái `Condition: "stun"` ngay khi mở màn!).
  - Luôn nổ tung linh kiện tại chỗ (`NormalDeathOnExplosion = true, NormalDeathWhenMowed = true`, không bay xác hay cháy thành tro đen).

Clips (`POPANIM_ZOMBIE_MECH_CONE`, 30 fps, 579 frames):
  - `idle`: 0-57 (58f); `walk`: 58-150 (93f, 3.100 s); `eat`: 151-336 (186f, 6.200 s); `die`: 337-427 (91f, 3.033 s)
  - `stun_start`: 428-473 (46f) -> `stun_idle`: 474-530 (57f, loops) -> `stun_end`: 531-578 (48f)
DIFFERENCES / UNKNOWN: none

```

```
ZOMBIE football_mech (Mecha-Football Zombie)   class ZombieMechFootball -> ZombieMech   rig ZombieAnimRig_FootballMech   PopAnim POPANIM_ZOMBIE_MECH_FOOTBALL (30 fps)   [ZombieMechFootball.cpp @ 0xb51758..0xc061fc]
Numbers: HP=3500, Speed=0.20, EatDPS=0, PushDamageToZombies=400, NumDamageStates=6, IsValidPinchTarget=false, NormalDeathOnExplosion=true, NormalDeathWhenMowed=true, SkipHeadDropState=true, ArtCenter=(90, 125), HitRect=(-5, 10, 90, 115), AttackRect=(-25, 0, 20, 100), WavePointCost=1800, Weight=1000   [ZOMBIEPROPERTIES.json ZombieMechFootball]

3 Quy luật Nhị phân Cực Hiểm Của `ZombieMechFootball`:
  1. **Đi Xuyên Không Thèm Đẩy Mọi Cây Thấp `Height: "low"` & Mặt Đất `Height: "ground"` (`vfunc_103 @ 0xb51cd8`)**:
     - Trong khi zombie thường trả về `h > 0`, hàm `ZombieMechFootball::vfunc_103 @ 0xb51cd8` được biên dịch thành đúng 1 phép so sánh **`return (PlantHeight > 1);`**!
     - Điều đó có nghĩa là **`football_mech` BỎ QUA HOÀN TOÀN cả cây `ground (0)` (`Spikeweed`, `Spikerock`, `Iceweed`) LẪN mọi cây `low (1)` (`Potato Mine`, `Primal Potato Mine`, `Puff-shroom`, `Sun-shroom`, `Spring Bean`, `Lava Guava`, `Escape Root`)** — hắn dẫm thẳng qua đầu chúng mà không dừng lại húc (trừ khi trên cùng ô đó có trồng kèm cây `normal (2)` hoặc `tall (3)` như `Pumpkin` / cây bắn đạn)!
  2. **Thuật toán Húc Dồn Dây Chuyền Cây `State 17 ("ZS_MF_Push")` (`vfunc_170 @ 0xb524e8` -> `sub_b51d48 @ 0xb51d48` -> `sub_9e8794 @ 0x9e8794`)**:
     - Khi `AttackRect` chạm một cây `normal`/`tall` (hoặc GridItem/Zombie đối địch) và xe không bị đóng băng (`!sub_c3e43c(this, 3)`), xe vào **`State 17`** chạy clip `eat` (`108..176`, dài `69f = 2.300s`).
     - Đúng tại **`frame 129` (`+21f = 0.700s` tính từ đầu cú húc)**, sự kiện PopAnim `0x68737570 == "push"` kích hoạt `sub_b51d48` (phát âm `"Play_Zomb_Future_Football_Mvmt_Fling"`):
       - Gọi `sub_9e8788(&flingCtx, plant.gridX, plant.gridY)` -> `sub_9e8794(..., dir = -1)`: quét dây chuyền liên tiếp các `PlantGroup` liền kề về bên trái (`col, col - 1, col - 2, ...`).
       - Toàn bộ các `PlantGroup` trong chuỗi liên tiếp (bao gồm cả lớp `armor` `Pumpkin`/`Vine` và cây trồng kèm trên cùng ô đó!) cùng trượt lùi sang trái **`-1` cột** vào ô trống đầu tiên phía sau chuỗi!
       - **Hất văng tiêu diệt tức thì**: Nếu chuỗi cây đã chạm kịch **Cột `0`** (hoặc bị kẹt trước một ô cấm trồng / chướng ngại không thể tiếp nhận cây như ô mốc / bia mộ / cổng thời gian / cây đang bất khả dịch chuyển), cây đầu tiên bị húc (hoặc cây ở mép kẹt ngoài cùng bên trái) bị **bật văng thẳng ra ngoài bàn cờ tiêu diệt ngay lập tức** (kể cả cây hàng nghìn máu như `Tall-nut` hay `Primal Wall-nut`, trừ cây đang trong trạng thái bất tử Plant Food)!
  3. **Tương tác Khi Bị Thôi Miên (`Condition 23`) Với Zombie & GridItem (`sub_b51d48 @ 0xb51e28..0xb51ef8`)**:
     - Nếu `football_mech` bị thôi miên (ví dụ trúng **`Caulipower`** — lưu ý `football_mech` không ăn cây nên không tự cắn `Hypno-shroom`!), khi gặp **Zombie phe địch** hắn không đẩy lùi mà húc gây **`PushDamageToZombies = 400` sát thương/cú** (`x20->vfunc_35(&dmg)` tại `0xb51eb4`); khi gặp **GridItem** địch (như bia mộ / cổng) hắn cũng giáng thẳng **`400` sát thương** (`sub_b52088`) thay vì đẩy trượt GridItem!

Clips (30 fps, 464 frames):
  - `idle`: 0-47 (48f, 1.600 s); `walk`: 48-107 (60f, 2.000 s)
  - `eat` (`ZS_MF_Push`): 108-176 (69f, 2.300 s; **frame 129 = +0.700s fires `"push"`**)
  - `die`: 177-302 (126f, 4.200 s)
  - `stun_start`: 303-357 (55f) -> `stun_idle`: 358-418 (61f, loops) -> `stun_end`: 419-463 (45f)
DIFFERENCES / UNKNOWN: none

```

```
ZOMBIE disco_mech (Disco-tron 3000)   class ZombieMechDisco -> ZombieMech   rig ZombieAnimRig_DiscoMech   PopAnim POPANIM_ZOMBIE_MECH_DISCO (30 fps)   [ZombieMechDisco.cpp @ 0xb4dcfc..0xc05e24]
Numbers: HP=3500, Speed=0.12, EatDPS=100, CanBePlantTossedStrong=false, CanBePlantTossedWeak=false, DanceCountdown=10.0s, DanceDuration=6.0s, SummonDuration=2.0s, NumDamageStates=6, ArtCenter=(85, 130), HitRect=(5, 10, 106, 115), AttackRect=(-55, 0, 20, 100), WavePointCost=1400, Weight=2000   [ZOMBIEPROPERTIES.json ZombieMechDisco]

3 Cơ chế Nhị phân Độc đáo Của `ZombieMechDisco`:
  1. **Miễn nhiễm Tuyệt đối Mọi Đẩy Lùi (`CanBePlantTossedStrong = false, Weak = false`)**:
     - Khác với `mech_cone` và `football_mech` (vẫn có `CanBePlantTossedStrong = true, Weak = true`), `disco_mech` tắt cứng cả hai cờ đẩy lùi giống `Gargantuar` và `dino_bully` -> **`Hurrikale` chỉ làm lạnh hắn chứ không thổi lùi được `1 px` nào**, `Chard Guard` và `Primal Peashooter` cũng không thể xê dịch vị trí của hắn!
  2. **Chu kỳ Nhảy `10.0s` & Công thức Lượng giác 4 Khe Chữ Thập (`vfunc_124 @ 0xb4e894`, `vfunc_207 @ 0xb4e93c`, `sub_b4f08c @ 0xb4f08c`)**:
     - Ngay khi bước vào vùng sân hợp lệ (`sub_62867c(this)`), đồng hồ `f32_460` đếm ngược từ **`DanceCountdown = 10.0s`** (tạm dừng đếm khi đang bị đóng băng/choáng EMP `!sub_c419d4(this)`).
     - Khi `f32_460 <= 0`, xe dừng lại vào **`State 17`** (`dance_start` -> `dance_idle` kéo dài **`DanceDuration = 6.0s`** -> **`State 18` `dance_end`** hồi lại `f32_460 = 10.0s`), triệu hồi tối đa **4 `future_jetpack_disco`** vào 4 khe `k = 0..3` theo góc $\theta_k = (k + 1)\frac{\pi}{2}$ tại `sub_b4f08c @ 0xb4f1e8`:
       - **Khe 0 ($\theta = \pi/2$, Phải)**: **`(x + 64, y)`** (sau lưng 1 ô — luôn sinh).
       - **Khe 1 ($\theta = \pi$, Trên)**: **`(x, y - 76)`** (làn liền trên — chỉ sinh khi `row - 1 >= 0`).
       - **Khe 2 ($\theta = 3\pi/2$, Trái)**: **`(x - 64, y)`** (trước mặt 1 ô — luôn sinh).
       - **Khe 3 ($\theta = 2\pi$, Dưới)**: **`(x, y + 76)`** (làn liền dưới — chỉ sinh khi `row + 1 <= 4`).
     - Mỗi đợt nhảy xe làm mới mảng `4` con trỏ yếu `ptr_468..ptr_470` và gọi đủ các khe hợp lệ (không chờ lính đợt cũ chết mới gọi đợt mới, khác bản vũ công PvZ1!). Trong suốt `6.0s` nhảy, các `future_jetpack_disco` mới gọi đáp xuống (`State 16` `enter`) và bám theo tâm `disco_mech`; khi hết `dance_idle` hoặc khi `disco_mech` chết/dính EMP (`vfunc_176` / `vfunc_209(16)` -> `sub_b4f720`), chúng tách đội hình bay độc lập về phía nhà.
  3. **Thừa kế Thôi Miên (`Condition 23`) & Thu Nhỏ (`Condition 44`) Sang Toàn Bộ Lính Triệu Hồi (`vfunc_207 @ 0xb4eb90..0xb4ebd8`)**:
     - Nếu `disco_mech` đã ăn `Hypno-shroom` hoặc trúng `Caulipower` (`sub_c3e44c(this, 23) != 0`), vòng lặp khởi tạo ở `0xb4eb90` lập tức gán `Condition 23` (`FLT_MAX`) và đổi phe `i32_24` cho **cả 4 con `future_jetpack_disco` vừa gọi ra**, biến hắn thành "nhà máy đẻ quân bay phe Cây" mỗi `16` giây (cơ chế giải đố trọng tâm của màn `FUTURE13.json`)! Tương tự, nếu `disco_mech` đang bị thu nhỏ bởi `Shrinking Violet` (`Condition 44`), cả 4 lính gọi ra cũng tự động bị thu nhỏ sẵn!

Clips (30 fps, 656 frames):
  - `idle`: 0-62 (63f); `walk`: 63-118 (56f, 1.867 s); `eat`: 119-257 (139f, 4.633 s)
  - `stun_start`: 258-314 (57f) -> `stun_idle`: 315-399 (85f, loops) -> `stun_end`: 400-436 (37f)
  - `die`: 437-527 (91f, 3.033 s)
  - `dance_start`: 528-550 (23f, 0.767 s) -> `dance_idle`: 551-627 (77f, loops trong `6.0s`) -> `dance_end`: 628-655 (28f, 0.933 s)
DIFFERENCES / UNKNOWN: none

```

#### Bảng Đối Chiếu Hình Học `Chard Guard` (`PlantChardGuard @ 0xe75a94`) & Kháng Hiệu Ứng Của Toàn Bộ Nhóm `ZombieMech`

Đối chiếu trực tiếp từ `PlantChardGuard.cpp` (`HitRect.X = [x_p - 25, x_p + 26]`, vùng cảnh giới cúi người `RectZombieProximity.X = [x_p - 35, x_p + 42]`, vùng hất lá `Actions[0].RectTriggerRange.X = [x_p - 35, x_p + 60]` hất `+200 px` cao `130 px` trong `0.5s`, Plant Food `[x_p - 40, x_p + 150]` gây `900` dmg & hất `+600 px` trong `1.0s`) cùng hàm đổi chiều cao động **`PlantChardGuard::vfunc_80 @ 0xe75a94`** (khi còn `1..3` lá: trả về **`1` (`"low"`)** CHỈ KHI đang ở `m_state == 12` `attack_idle_leaves*`, còn ở `State 10` `idle`, `State 11` `attack_leaves` dài `33f = 1.100s` và `State 13` `attack_execute` `+6f = 0.200s` đều trả về **`3` (`"tall"`)**; khi hết `0` lá trả về **`2` (`"normal"`)**):

| Chiến giáp (`ZombieMech`) | `CanBePlantTossedStrong` | Độ lệch `HitRect.left` vs `AttackRect.left` (khi đi sang trái) | Kết quả thực chiến khi đi bộ tới trước mặt `Chard Guard` (`1500 HP`) |
| ----- | ----- | ----- | ----- |
| **`mech_cone`** (`4000 HP`) | `true` | `Hit`: `[x_z - 29, x_z + 35]` vs `Atk`: `[x_z - 38, x_z - 18]` (**`Atk` thò xa hơn `Hit` `9 px`!**) | **BẪY HÌNH HỌC `8 px` — KHÔNG HẤT ĐƯỢC KHI ĐI LẺ!** Kích hoạt cúi thủ thế `State 11 -> 12` ở `x_z = x_p + 70`, rồi **dừng lại cắn (`100 DPS`) tại `x_z = x_p + 63`** (`Atk.left = x_p + 25 < x_p + 26`), lúc này `Hit.left = x_p + 34` vẫn còn **thiếu `8 px` mới chạm tới `ChardGuard::HitRect.right` (`x_p + 26`)**! `Chard Guard` kẹt cứng ở `State 12` bị ăn chết sau `15.0s` mà không bung nổi 1 lá (trừ khi có zombie khác bước vào `x_p + 26` kích hoạt `State 13` — khi đó vùng hất `[x_p - 35, x_p + 60]` bao trọn `x_p + 34` sẽ hất bay cả `mech_cone` `+200 px` — hoặc dùng Plant Food). |
| **`mech_cone_veteran`** (`4000 HP`) | `true` | `Hit`: `[x_z - 21, x_z + 21]` vs `Atk`: `[x_z - 20, x_z]` (`Hit` đi trước `1 px`) | **BỊ HẤT NGƯỢC `+200 px`** bình thường ở cả 3 lần vung lá. |
| **`football_mech`** (`3500 HP`) | `true` | `Hit`: `[x_z - 50, x_z + 40]` vs `Atk`: `[x_z - 35, x_z - 15]` (**`Hit` đi trước `Atk` `15 px`!**) | **Đi bộ từ xa tới (`x_z >= x_p + 75`, còn `1..3` lá)**: Vào `Proximity` ở `x_z = x_p + 91` -> `Chard Guard` kịp hoàn tất `State 12` (`Height = 1 "low"`) ở `x_z ≈ x_p + 77` và chạm `HitRect` ở `x_z = x_p + 75` (`15 px` trước khi `Atk` kịp chạm ở `x_p + 60`!) -> **BỊ HẤT NGƯỢC `+200 px` cả 3 lá** (`Zombie::vfunc_178 @ 0xc4ccbc` hủy mọi cú húc dở!). **Trồng muộn sát mặt (`x_z <= x_p + 60`)**: `Chard Guard` đang ở `State 10 -> 11` có `Height = 3 ("tall" > 1)` nên `football_mech` vào ngay `State 17` và tung `"push"` sau **`0.700s` (`21f`)** trước khi `Chard Guard` kịp hoàn tất `33f + 6f = 1.300s`, **húc lùi `Chard Guard` `-1` cột** (hoặc hất văng chết ngay nếu ở cột `0` / kẹt lưng)! Khi hết `0` lá (`Height = 2`), bị húc lùi `-1` cột. |
| **`future_protector` & `Deflector`** | `true` | `Hit` đi trước `Atk` `1 px` (`protector`) / `26 px` (`Deflector`) | **BỊ HẤT NGƯỢC `+200 px` bình thường ở cả 3 lá**, ĐỒNG THỜI trạng thái `Condition 11` (`tossed`, bit `11 = 0x800` tại `vfunc_71 @ 0xb47714`) **đánh sập ngay lập tức khiên từ trường `3x3`**! |
| **`disco_mech`** (`3500 HP`) | **`false`** (`Weak=false`) | `Hit`: `[x_z - 48, x_z + 58]` vs `Atk`: `[x_z - 65, x_z - 45]` | **MIỄN NHIỄM TUYỆT ĐỐI**: `Chard Guard` không bao giờ cúi thủ thế; xe bước tới `x_z = x_p + 80` dừng cắn `100 DPS`. |

* **Tổng hợp Kháng Hiệu Ứng Của Toàn Bộ Nhóm `ZombieMech` (`mech_cone`, `football_mech`, `disco_mech`, `future_protector`, `Deflector`)**:

  * Trong `ZOMBIEPROPERTIES.json`, cả 5 chiến giáp đều để trống **`ConditionImmunities = []`** và **`ChillInsteadOfFreeze = false`** (khác với `future_gargantuar` có `ChillInsteadOfFreeze = true`!). Do đó chúng **KHÔNG miễn nhiễm bất kỳ hiệu ứng khống chế hay trạng thái nào**: dính đủ `100%` thời lượng đóng băng cứng (`freeze`), làm lạnh (`chill`), choáng (`stun` — kể cả `0.35s` đạn đá `Primal Peashooter`), bơ (`butter`), làm chậm (`stalled`, `sapped`), thu nhỏ (`shrunken`), độc (`poisoned` — xuyên thẳng vào máu thân) và thôi miên (`Caulipower` thôi miên được tất cả; `Hypno-shroom` thôi miên được mọi xe có đòn `eat` trừ `football_mech` không ăn cây).

  * Ngoại lệ vật lý duy nhất nằm ở `IsValidPinchTarget = false` (miễn Power Pinch) và cặp cờ `CanBePlantTossedStrong = false, Weak = false` trên riêng **`disco_mech`** (miễn đẩy lùi `Hurrikale`, `Chard Guard`, `Spring Bean`, `Primal Peashooter`, `Power Toss`).

### 2.5. Gargantuar Prime (`future_gargantuar` & `future_gargantuar_s18`) — Đập Kép 2 Tay, Phóng 2 Bug Bot Imp & Tia Laser Mắt Thiêu Không Phân Biệt Địch Ta

```
ZOMBIE future_gargantuar / future_gargantuar_s18   class ZombieGargantuarMech -> ZombieGargantuar   rig ZombieAnimRig_Mech   PopAnim POPANIM_ZOMBIE_GARGANTUAR (30 fps)   [ZombieGargantuarMech.cpp @ 0xb490ac..0xc024b0]
Numbers: HP=4500 (GargArmorDefault1..4 passdamage @ 900/1800/2700/3600), Speed=0.12, SmashDamage=999999, CanBePlantTossedStrong=false, Weak=false, ChillInsteadOfFreeze=true, MetallicBodyParts=true, NormalDeathWhenMowed=true, EyeLaserDelayBetweenShots=15.0s, EyeLaserWarmUpTime=0.5s, EyeLaserSweepTime=1.0s, EyeLaserSweepLength=140, EyeLaserMinDistance=65, EyeLaserMaxDistance=500, EyeLaserTotalDamage=1000, ImpType="future_imp" (2 Imps @ < 50% HP, MinPosXThrowImp=520, ImpTargetColumn=3 [s18: 0], ImpApex=350 [s18: 500], ImpFlightTime=1.5s [s18: 2.5s]), ArtCenter=(90, 125), HitRect=(32, 10, 55, 165), AttackRect=(0, 10, 30, 150), WavePointCost=2000   [ZOMBIEPROPERTIES.json ZombieGargantuarMechDefault]

4 Cơ chế Nhị phân Nguy hiểm Bậc Nhất Của `ZombieGargantuarMech`:
  1. **Máu `4500 HP`, Miễn Đóng Băng (`ChillInsteadOfFreeze = true`) & Đòn Đập Tay Đôi Liên Hoàn (`smash_left` + `smash_right`)**:
     - Cao hơn `25%` máu Gargantuar chuẩn (`4500` vs `3600`), miễn đóng băng cứng `freeze` (chuyển thành `chill` ngoại trừ choáng xung điện từ `10.0s` của `E.M.Peach` ở `State 18`).
     - Khi cận chiến (`State 16`), chuỗi hoạt ảnh của Gargantuar Prime gồm `eat` (vung 2 cánh tay robot lên `132..165`, `1.133s`) nối tiếp bằng **2 NHÁT ĐẬP LIÊN TIẾP**:
       - Nhát 1 tại **`frame 166`** (đầu `smash_left`, event `"smash_left"`): giáng `999,999` sát thương đập lần 1!
       - Nhát 2 sau đó `45` frame (`+1.500s`, tại **`frame 211`** đầu `smash_right`, event `"smash_righ"`): giáng tiếp `999,999` sát thương đập lần 2!
       - Hệ quả thực chiến cực độc: **`Spikerock`** (chịu 3 cú đập) mất liền **2 mạng chỉ trong 1 chu kỳ đập** của Gargantuar Prime; **`Primal Wall-nut`** (giới hạn nhận `1500` hoặc `200` sát thương/cú đập) cũng bị ăn **2 nhát sát thương liên hoàn** trong một lượt dừng chân!
  2. **Bệ Phóng Lưng Bắn 2 Con `future_imp` (`HealthThresholdToImpAmmoLayers`)**:
     - Mảng `HealthThresholdToImpAmmoLayers` khai báo **2 phần tử cùng ở ngưỡng `HealthThreshold = 0.5` (`< 2250 HP`)**: lần bắn 1 giữ layer `[]`, lần bắn 2 ẩn layer `["pod"]`.
     - Miễn là Gargantuar Prime còn đứng ở `x > MinPosXThrowImp = 520` (bên phải cột `~4.5`), ngay khi tụt xuống dưới `2250 HP` hắn sẽ lần lượt kích hoạt **2 chu kỳ `fire -> cannon_fire` (`frame 243` `"cannon_fire"`) liên tiếp**, bắn **2 con `future_imp` (`270 HP` mỗi con)** bay vọt độ cao `ImpApex = 350` đáp xuống **Cột `3`** sau `1.5s`! (Bản không dùng `future_gargantuar_s18` bắn cả 2 con thẳng xuống tận **Cột `0`**!).
  3. **Tia Laser Mắt Xuyên Làn Thiêu Cả Cây, Bia Mộ Lẫn Zombie Đồng Minh (`vfunc_123 @ 0xb4c498`, `vfunc_124 @ 0xb4c534`, `vfunc_29 @ 0xb4b444`, `sub_b4c6a8 @ 0xb4c6a8`)**:
     - **Nạp sẵn 50% hồi chiêu khi xuất hiện**: Tại `vfunc_123 @ 0xb4c4b8`, lần đầu bước vào sân (`f32_4d0 == 0`), Gargantuar Prime gán `f32_4d0 = curTime - 0.5 * 15.0s = curTime - 7.5s`! Tức hắn chỉ mất đúng **`7.5` giây** sau khi xuất hiện để bắn tia Laser đầu tiên, rồi lặp lại mỗi **`15.0` giây** (`EyeLaserDelayBetweenShots = 15s`)!
     - **Chọn mục tiêu xuyên mọi hàng (`sub_b4c6a8`)**: Chọn ngẫu nhiên một cây bất kỳ trên toàn bàn cờ (không cần cùng làn với Gargantuar Prime!) nằm trong khoảng cách Euclid từ **`65 px` đến `500 px`**.
     - **Sát thương quét `1000` dmg với `mask = 38` (`0xb4b5c4`)**: Chuyển sang **`State 19`** (`laser_start` -> `laser_idle` -> `laser_end`), dựng hiệu ứng `POPANIM_EFFECTS_ZOMBIE_FUTURE_GARGANTUAR_BEAM`. Sau **`EyeLaserWarmUpTime = 0.5s`** báo hiệu điểm rơi, đầu tia laser quét dọc một vệt dài **`EyeLaserSweepLength = 140 px`** (`~2.2` ô ngang!) trong **`EyeLaserSweepTime = 1.0s`**, gây sát thương liên tục `1000 DPS * dt` (tổng **`EyeLaserTotalDamage = 1000` sát thương**) lên mọi thực thể khớp **`sub_86f770(..., mask = 38 = 0x20 Plants | 0x04 GridItems | 0x02 Zombies)`** — tức **nướng cháy đen mọi cây dưới `1000 HP`, phá nát bia mộ/cổng `600..700 HP` VÀ thiêu chết luôn cả zombie đồng minh đang đứng tại ô mục tiêu**!
  4. **Cách Ngắt & Né Tia Laser Mắt**:
     - Tại `vfunc_29 @ 0xb4b4dc`, nếu Gargantuar Prime bị làm choáng giữa chừng (`sub_c419d4(this)` — ví dụ ném **`E.M.Peach`**, `Stunion`, `Primal Peashooter` choáng `0.35s`, `Kernel-pult` bơ), cờ `u8_490 = 1` lập tức **cắt đứt tia laser ngay tại chỗ**! (Ngoài ra như màn `FUTURE17` hướng dẫn, có thể dùng `Hurrikale` hoặc xẻng/di chuyển nếu mục tiêu đã khóa nhưng tia chỉ quét vùng đất cố định đã chọn).

Clips (30 fps, 590 frames):
  - `idle`: 0-60 (61f); `walk`: 61-131 (71f, 2.367 s)
  - `eat`: 132-165 (34f, 1.133 s) -> `smash_left`: 166-210 (45f; **f166 `"smash_left"`**) -> `smash_right`: 211-222 (12f; **f211 `"smash_righ"`**)
  - `fire`: 223-242 (20f) -> `cannon_fire`: 243-268 (26f; **f243 `"cannon_fire"`**)
  - `stun_start`: 269-305 (37f) -> `stun_idle`: 306-387 (82f, loops) -> `stun_end`: 388-409 (22f)
  - `die`: 410-470 (61f, 2.033 s)
  - `laser_start`: 471-523 (53f, 1.767 s) -> `laser_idle`: 524-550 (27f, loops) -> `laser_end`: 551-589 (39f, 1.300 s)
DIFFERENCES / UNKNOWN: none

```

### 2.6. Trùm Phụ Tùy Chỉnh **"Mastermatter Zombie" (`boss_plasman_*` — 10 Định Nghĩa ở `EPIC_CITRON3.json` "CTR-3: Plasman")**

Solstice 1.0.2 xây dựng trận đấu Boss 3 pha hoành tráng tại **`CHALLENGES/EPIC_CITRON3.json` (`"CTR-3: Plasman"`, không có máy cắt cỏ `NoMowersLoot`, Boss xuất hiện ở Wave 8 Hàng 3)** sử dụng 10 định nghĩa `HomeWorld: "future"` trên nền đồ họa `POPANIM_ZOMBIE_ZOMBIE_SKYCITY_ELECTRIC` (`30 fps`, `630 frames`) và class `ZombieGeneralZmech` (`ZombieGeneralZmech.cpp @ 0xb792f8..0xc08b1c`):

* **Thông số Chung 3 Pha Của Mastermatter (`32,500` Tổng HP)**:

  * Cả 3 pha đều neo đứng tại **Cột `6`** (`StopAtColumn = 6`, `Speed = 0.185`, `CollideHypnotizedZombies = "burn"` — chạm zombie bị thôi miên là đốt cháy ngay, `CanSurrender = false`, nằm cứng trong `CannotBeHypnotized`).

  * **Miễn nhiễm 26 hiệu ứng khống chế** (`chilled`, `stun`, `stalled`, `sapped`, `butter`, `dazeystunned`, `stackableslow`, `gummed`, `stickybombed`, `poisoned`, `contagiouspoison`, `decaypoison`, `bleeding`, `shrunken`, `shrinking`, `petrified`, `sunbeaned`, `hypnotized`...), **NHƯNG KHÔNG liệt kê `freeze` trong `ConditionImmunities`** và có cơ chế nhận **`E.M.Peach` bất đối xứng cực kỳ thú vị giữa Pha 1 và Pha 2–3**:

    * **Phát hiện nhị phân từ `PlantEMPea::vfunc_110 @ 0xe4c3d0` vs `ZOMBIETYPES.json`**: `EMPeaDefault` chỉ liệt kê `"general_zmech_phase1"`, `"general_zmech_phase2"`, `"general_zmech_phase3"` trong `AffectedZombieTypes`. Vì **`boss_plasman_phase1` đặt `TypeName = "general_zmech_phase2"`**, `E.M.Peach` khớp con trỏ `ZombieType` và gọi `ZombieGeneralZmech::vfunc_69 @ 0xb7965c` **làm choáng Mastermatter Pha 1 trong `StunTime = 5.0s`**! Ngược lại, sang **Pha 2 (`TypeName = "boss_plasman_phase2"`)** và **Pha 3 (`TypeName = "boss_plasman_phase3"`)**, do `TypeName` đổi sang chuỗi riêng không có trong `AffectedZombieTypes`, **Mastermatter trở nên MIỄN NHIỄM HOÀN TOÀN với `E.M.Peach` ở Pha 2 và Pha 3**!

* **Chi tiết Tiến hóa Kỹ năng Qua 3 Pha**:

  1. **Pha 1 — `boss_plasman_phase1` (`TypeName: "general_zmech_phase2"`, `7,500 HP`, `ArtScale = 2.1`)**:

     * `Idle` (`Weight = 5`, nghỉ `10s`) & **Nhảy Đổi Làn (`ZombieBossPlasmanLaneChange`, `Weight = 4`)**: thả helper vô hình `boss_mover` (`ZombieZCorpConsultant`, tự hủy sau `1.2s`) ngay tại tâm để đẩy Boss trượt sang làn kế bên.

     * **Phóng Cầu Plasma (`StraightShotAttackPhase1`, `Weight = 11`)**: chạy `throw` (`409..526`, `frame 464` `"use_action"`), thả spawner gọi `boss_plasman_straightattack_phase1` bắn quả cầu **`PlasmaProjectile`** (`300` sát thương, bay ngang `VelocityX = -200..-220` nhưng mang cờ `DamageFlags = ["lobbed", "catapult"]`).

     * **Dựng Tường Chắn Tương Lai (`WallAttackPhase1`, `Weight = 6`)**: thả **2** `boss_plasman_spawn_wall` trên vùng cột `5..6`; mỗi điểm gọi 1 `boss_plasman_wallmaker` (`ZombieRomanHealer`, `10 HP`) kèm 1 sát thủ thôi miên `boss_plasman_spawn_wall_killer` bắn `ZombieFastKiller` (`99,999,999` dmg) kết liễu `wallmaker` sau `0.5s` để kích hoạt di sản chết rơi ra bức tường bia chắn đạn **`plasman_wall`** (`GridItemGravestone`, **`900 HP`**, `5` cấp nứt vỡ)!

     * **Chuyển Pha (`Phase1End` -> `ItsNotOverFucko`)**: Khi cạn `7,500 HP`, Boss bất tử tạm thời và sinh **`boss_plasman_phase2`** ngay tại vị trí cũ.

  2. **Pha 2 — `boss_plasman_phase2` (`5,000 HP`, `ArtScale = 1.8` thu gọn kích thước, miễn `E.M.Peach`)**:

     * Giữ `LaneChange` (`w=4`) & `StraightShot` (`w=9`), nâng `WallAttackPhase2` (`w=6`) lên dựng **3 bức tường `plasman_wall` (`900 HP`)** ở cột `6..7`.

     * Mở khóa **Triệu Hồi Phân Thân Bay (`SummonPhase2`, `Weight = 6`)**: gọi **1 con `boss_plasman_mini` ("Matterborn Zombie")** ở cột `6..8`! `boss_plasman_mini` dùng class `ZombieIceAgeHunter` gắn cờ bay **`IsSpawnedFlying = true`** (`ArtScale = 0.8`, **`860 HP`**, `Speed = 0.13`, `AttackRect = (-5, -80, 10, 40)` bay vọt qua cây thường), cứ mỗi **`7.0s`** lại ném 1 viên đạn cầu vồng **`PlasmaMini` (`200` sát thương)** vào hàng thủ (và vì mang cờ bay nên **`Blover` thổi bay chết ngay toàn bộ `boss_plasman_mini`**!).

     * **Chuyển Pha (`Phase2End` -> `WhyIsThisLastBreath`)**: Hết `5,000 HP` chuyển sang Pha 3 khổng lồ!

  3. **Pha 3 — `boss_plasman_phase3` (`20,000 HP`, `ArtScale = 2.3`, miễn `E.M.Peach`)**:

     * Nâng `WallAttackPhase3` (`w=6`) lên dựng **4 bức tường `plasman_wall` (`900 HP`)** ở cột `5..6`; nâng `SummonPhase3` (`w=6`) lên gọi cùng lúc **2 con `boss_plasman_mini` (`860 HP`)** ở cột `6..8`.

     * Mở khóa đòn tất sát **Xung Plasma Xuyên Phá (`PierceAttackPhase3`, `Weight = 4`)**: chạy chuỗi `attack2` (`527..555`) -> `attack2_keep` (`556..593`) -> `attack2_end` (`594..629`), gọi cặp `boss_plasman_pierceattack_phase3_spawner` -> `boss_plasman_pierceattack_phase3` bắn tia **`OverclockedPlasmaBall`** (`CactusProjectile`, tốc độ siêu thanh **`VelocityX = -600 px/s`**, `BaseDamage = 100`, `InitialPierceChance = 200, PierceChanceReductionPerHit = 100` -> **xuyên thẳng qua 2 cây đầu tiên, đánh trúng tổng cộng 3 cây dọc theo làn**!).

  * *(Ghi chú bổ sung về `EPIC_CITRON6.json` "CTR-6: Plasman")*: Màn cuối nhánh Citron Quest trên sân băng `IceageStage` chứa một định nghĩa nội bộ khác tên `plasman` (`TypeName: "miniboss"`, `ZombieIceAgeHunter` khổng lồ không biết bay, đứng bắn `PlasmaBall` và dịch làn bằng `zombie_mover` qua ô `crater`), là phiên bản thử thách riêng biệt không nằm trong 50 định nghĩa `ZOMBIETYPES.json` toàn cục.

### 2.7. 5 Biến Thể Zombot Tomorrow-tron (`zombossmech_future*`, `ZombieZombossMech_Future`) — Tên Lửa Dây Chuyền Power Tile & Ngoại Lệ `E.M.Peach`

Tất cả 5 biến thể Zombot Tomorrow-tron (`POPANIM_ZOMBIE_ZOMBIE_FUTURE_ZOMBOSS`, `30 fps`, `1918 frames`) đều hoạt động trong vùng **Cột `5..7`** (`MinColumn = 5, MaxColumn = 7`, `GridExtents = 3x2`, `ReservedColumnCount = 2`, `HitRect = (58, 10, 120, 200)`, `PowerUpDamageModifier = 0.25`, `SquashGridItems = true, SquashZombies = true`, `ChillInsteadOfFreeze = true`):

| Biến thể (`TypeName`) | Màn sử dụng | Máu 3 Pha (`Stage 1 / 2 / 3`) | `AnimRate` | Ngưỡng Ngắt Húc (`Rush`) | Choáng (`StunTime`) | Tên lửa Power Tile & Đặc điểm | 
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | 
| `zombossmech_future` | `FUTURE25.json` | `13,000 + 19,000 + 22,000` (**`54,000 HP`**) | `1.0x` | `100` dmg (Pha 2–3) | `3.0s / 2.5s / 2.0s` | **Biến thể Zomboss DUY NHẤT bị `E.M.Peach` làm choáng!** Bắn `1` tên lửa/lượt xuống cột `0..4`; băng chuyền cho `Citron`, `Laser Bean`, `Infi-nut`, `E.M.Peach`, `Tile Turnip` | 
| `zombossmech_modern_future` | `MODERN_ZOMBOSS_04_FUTURE.json` | `13,000 + 13,000 + 13,000` (**`39,000 HP`**) | `1.0x` | `100` dmg (Pha 2–3) | `3.0s / 2.5s / 2.0s` | **Miễn nhiễm `E.M.Peach`!** Bắn `1` tên lửa/lượt; đấu băng chuyền `Bonk Choy`, `Starfruit`, `Threepeater`, `Melon-pult`, `Blover`, `Snow Pea` | 
| `zombossmech_future2` | `FUTURE35.json` (**Không máy cắt cỏ!**) | `16,000 + 26,000 + 32,000` (**`74,000 HP`**) | `1.0x` | **`300` dmg** (từ Pha 1!) | `2.0s / 1.5s / 1.0s` | **Trùm cuối mở rộng `74,000 HP`, miễn nhiễm `E.M.Peach`!** Bắn **`1` / `1..2` / `1..3` tên lửa** mỗi đợt, gọi cả **`Blastro` (`future_jetpack_veteran`)**, **`Holo Head` (`future_armor4`)** & **`Gargantuar Prime`** ngay từ sớm! | 
| `zombossmech_future_battlez` & `zombossmech_future_rift` | Arena / Rift | `3,500 + 7,000 + 10,500` (**`21,000 HP`** + `+3,500`/pha vô hạn) | `1.5x / 1.75x / 2.0x` | `500k / 750k / 1M` | `1.0s / 0.75s / 0.5s` | Bắn tới `5` tên lửa (kèm `2` tên lửa cắm bia mộ `gravestone_future`), miễn `freeze/sapped/poison/shrink`, giảm `90%` `chill/stun` | 

* **3 Cơ chế Nhị phân Quan trọng Của `ZombieZombossMech_Future`**:

  1. **Tên Lửa Hủy Diệt Dây Chuyền Ô Năng Lượng (`ZombieZombossMech_Future::vfunc_222 @ 0xb52ed8` -> `PowerTileSubsystem::vfunc_15 @ 0x110f108`)**:

     * Trước khi bắn (`linktile1_start` .. `linktile5_start` ứng với 5 màu Power Tile, hoặc `rocket_launch`), Zomboss ưu tiên khóa mục tiêu vào một cây đang đứng trên **Ô Năng Lượng (`GridItemPowerTile`)** ở các cột `0..4`.

     * Ngay khi quả tên lửa chạm ô đích `x21`:

       1. `sub_9b9c18` + `sub_1337020(plantGroup, 0)` **tiêu diệt tức thì mọi cây trên ô trúng tên lửa** (kể cả cây có lớp giáp bọc!).

       2. Gọi `PowerTileSubsystem->vfunc_15(x21)`: truyền xung nổ sang **TẤT CẢ các Ô Năng Lượng cùng nhóm màu `TileClass`** trên toàn bàn cờ (bao gồm cả ô `Tile Turnip` màu vàng lá `alpha`!) và **phá hủy dây chuyền toàn bộ cây đang đứng trên các ô liên kết cùng màu đó**!

  2. **Húc Càn Quét 2 Hàng (`ZombossRushActionDefinition`)**:

     * Vì thân Zomboss chiếm `GridExtents = 3x2`, mỗi cú lao `charge_start -> charge_loop` nghiền nát toàn bộ **2 hàng cây và zombie** dọc đường chạy trừ khi nhận đủ **`RushDamageToInterrupt`** (`100` sát thương ở `FUTURE25`/`MODERN_ZOMBOSS_04`, nâng gấp 3 lên **`300` sát thương** ở `FUTURE35`) hoặc bị đòn Plant Food chặn lại để ép Zomboss khựng choáng sang `State 22` (`StunDamageScale = 1.25x`).

  3. **Bẫy Định Danh `E.M.Peach` Trên `zombossmech_future2` & `zombossmech_modern_future`**:

     * Dù `ZombieZombossMech_Future::vfunc_69 @ 0xb5304c` cài sẵn hàm nhận EMP (chặn EMP khi đang nhảy giữa không trung `ZombossJumpActionDefinition`, còn lại đẩy vào `State 22` choáng), nhưng do `PlantEMPea` lọc cứng theo danh sách `AffectedZombieTypes` chỉ chứa đúng chuỗi `"zombossmech_future"`, nên ở màn **`FUTURE35.json` (`zombossmech_future2`)** dù có thể nghĩ tới `E.M.Peach` thì xung EMP chỉ khóa được dàn đệ tử (`Gargantuar Prime`, `Shield`, `Blastro`, `Mech`) chứ **hoàn toàn không làm choáng được Zombot Tomorrow-tron `74,000 HP`**!

## 3. Hệ Sinh Thái Khắc Chế `E.M.Peach`, Ô Năng Lượng (`Power Tiles`), Bom Mặt Trời (`Sun Bombs`) & Cổng Thời Gian `600 HP`

### 3.1. Xung Điện Từ `E.M.Peach` (`PlantEMPea.cpp @ 0xe4baec..0xe4ccf8`)

* **Thông số (`EMPeaDefault`)**: `Cost = 25` Sun, `PacketCooldown = 25.0s`, `ActivateImmediately = true`, bán kính nổ tròn **`ActivationRadius = 200.0 px`** (`3.125` cột ngang x `2.63` hàng dọc tính từ tâm cây, rộng hơn vùng `3x3` chuẩn!), thời gian làm tê liệt mặc định **`StunTime = 10.0s`** (`POPANIM_EFFECTS_EMPEACH_BLAST`).

* **Bộ lọc Khớp Tuyệt đối `17` `ZombieType` (`vfunc_7 @ 0xe4bee8` & `vfunc_110 @ 0xe4c3d0` & `sub_e4c5d4 @ 0xe4c5d4`)**:

  * Khi nổ tại sự kiện `"use_action"`, `sub_e4c5d4` quét mọi zombie địch (`!sub_c56b90` — bỏ qua zombie đã bị thôi miên sang phe cây!) trong bán kính `200 px` và đối chiếu `RtWeakPtr<ZombieType>` với đúng **17 định danh duy nhất**:
    `future_imp`, `future_jetpack`, `future_jetpack_disco`, `future_jetpack_veteran`, `future_protector`, `iz_shield`, `future_protector_veteran`, `mech_cone`, `mech_cone_veteran`, `football_mech`, `disco_mech`, `future_gargantuar`, `future_gargantuar_s18`, `zombossmech_future`, `general_zmech_phase1`, `general_zmech_phase2` (`boss_plasman_phase1`), và `general_zmech_phase3` (`boss_discodeity_phase1`).

  * **Thiết kế chiến dịch Solstice**: Trong toàn bộ 10 màn Phần 1 (`FUTURE1..10`), người chơi chưa mở khóa `E.M.Peach` (mãi sang Phần 2 / mở rộng mới sử dụng), buộc phải đối đầu `4000 HP` `mech_cone`, `future_protector` và `future_gargantuar` bằng sát thương xuyên khiên, khống chế băng/làm chậm và quản lý kinh tế.

### 3.2. 5 Nhóm Ô Năng Lượng (`GridItemPowerTile`) & Đảo Chéo Định Danh `Gamma`/`Delta` Trong OBB

Các màn `FUTURE11..13, 15..19, 21..35`, `EPIC_CHALLENGE_FUTURE15/18`, `MODERN_ZOMBOSS_04_FUTURE` và `FUTURE_DANGERROOM` đặt sẵn các nhóm **Power Tiles** truyền lan hiệu ứng **Plant Food** sang mọi cây đứng trên ô cùng `TileClass` (với độ trễ lan truyền `PropagationDelay`, mặc định `1.5s` ở các màn thường hoặc `0.25s..0.5s` tùy cấu hình `LinkedTileGroups`). Khi cài đặt Stage 2 bắt buộc phải giữ đúng **sự đảo chéo tên `powertile_gamma` và `powertile_delta`** trong `GRIDITEMTYPES.json` / `GRIDITEMPROPS.json`:

| `GridItemType` (Dùng trong JSON màn chơi) | `PropertySheet` | `TileClass` nội bộ | `PopAnim` (`EffectAnimRig_LinkedTile`) | Mã màu `RGBA` & Ký hiệu | 
| ----- | ----- | ----- | ----- | ----- | 
| `powertile_alpha` | `PowerTileAlpha` | `"alpha"` | `POPANIM_BACKGROUNDS_LINKTILE_01` | `RGB(175, 230, 81)` — Xanh lá mạ (trùng nhóm với **`Tile Turnip`**!) | 
| `powertile_beta` | `PowerTileBeta` | `"beta"` | `POPANIM_BACKGROUNDS_LINKTILE_02` | `RGB(216, 62, 113)` — Đỏ hồng | 
| **`powertile_gamma`** | `PowerTileGamma` | **`"delta"`** *(Đảo chéo!)* | **`POPANIM_BACKGROUNDS_LINKTILE_04`** | `RGB(61, 216, 164)` — Xanh ngọc (Cyan) | 
| **`powertile_delta`** | `PowerTileDelta` | **`"gamma"`** *(Đảo chéo!)* | **`POPANIM_BACKGROUNDS_LINKTILE_03`** | `RGB(225, 171, 63)` — Vàng cam | 
| `powertile_epsilon` | `PowerTileEpsilon` | `"epsilon"` | `POPANIM_BACKGROUNDS_LINKTILE_05` | `RGB(176, 76, 218)` — Tím | 

### 3.3. Bom Mặt Trời `Sun Bombs` (`CollectableSunBomb.cpp @ 0xa7eed0` & `SunBombChallengeModule.cpp @ 0x1120640`)

Xuất hiện tại các màn mở rộng **`FUTURE24.json`**, **`FUTURE30.json`** và **`FUTURE34.json`**:

* **Pha 1 — Đang Rơi Mang Ngòi Nổ Tím (`i32_1c8 == 1`)**: Mọi mặt trời rơi từ trời xuống đều biến thành `sun_bomb` (`SunValue = 50`, `Dimensions = 40x40`), phủ sắc tím và chiếu một cột sáng thẳng đứng `POPANIM_EFFECTS_SUN_BOMB_BEAM` xuống điểm đáp.

  * Nếu người chơi **chạm/nhặt (hoặc quét ngón tay qua)** khi nó vẫn đang lơ lửng trên không (`sub_1120d1c @ 0x1120d1c`), quả bom kích nổ ngay lập tức (`"Play_Zomb_Future_SunBomb_Attack_Explode"`), gây sát thương **hai bán kính độc lập**:

    * **Sát thương lên Cây (`PlantDamage`)**: **`1000.0` sát thương** trong bán kính hẹp **`PlantBombExplosionRadius = 25 px`** (~`0.4` ô).

    * **Sát thương lên Zombie (`ZombieDamage`)**: **`500.0` sát thương** trong bán kính rộng gấp `3.2` lần là **`ZombieBombExplosionRadius = 80 px`** (`1.25` ô — vũ khí chiến thuật cực mạnh để dọn đám đông zombie và phá khiên `900 HP` của Shield Zombie nếu canh bom rơi xa đội hình cây!).

* **Pha 2 — Chạm Đất Tự Gỡ Ngòi (`vfunc_56 @ 0xa805d0` -> `sub_a80078 @ 0xa80078`)**: Ngay khoảnh khắc chạm mặt đất (`sub_64f270(this) == 0`), `sun_bomb` đặt `i32_1c8 = 0`, phát âm `"Play_Zomb_Future_SunBomb_Defuse"`, chạy `transition -> normalSunIdle` tắt cột sáng và trở thành mặt trời **`50` Sun** bình thường (tồn tại `ExpireDuration = 12.0s` trước khi mờ dần `0.3s`).

### 3.4. Cổng Thời Gian Có Máu `600 HP` (`GridItemZombiePortal`) & 3 Sự Kiện Không Kích / Đổ Bộ Far Future

* **15 loại Cổng Thời Gian `zombieportal_future*` Đều Phá Hủy Được (`600 HP`, `CanBeMowed = false`)**:

  * Dù được gọi qua `SpawnModernPortalsWaveActionProps` (`PortalType: "future_basic1"`, `"future_shield"`, `"future_pack1"` — tự ghép tiền tố `"zombieportal_"` tại `vfunc_15 @ 0xd0270c` ở `FUTURE1..13`, `EPIC_CITRON2..4`) hay gọi qua `SpawnGravestonesWaveActionProps` (`RTID(zombieportal_future_mechcone@GridItemTypes)` ở `FUTURE11..19`, `HARDCORE_FUTURE1..10`, hoặc cổng đa thế giới ở `FUTURE9` "Portal Combat" và `HARDCORE_FUTURE8` "9-8X: Portal Combat" nơi cổng `dino` nhả zombie mỗi `4.0s`!), tất cả đều khởi tạo thực thể **`GridItemZombiePortal` có `Hitpoints = 600` (`Height: "ground"`, miễn máy cắt cỏ)**!

  * Khi trồi lên trên ô đang có cây (`DisplacePlants = true`), cổng đẩy bật cây sang ô trống kế bên; đặc biệt trong Solstice, người chơi **có thể dồn `600` sát thương bắn vỡ cổng thời gian ngay khi nó vừa mở** để cắt đứt nguồn viện binh (`mech_cone`, `football_mech`, `disco_mech`, `future_protector`) trước khi chúng kịp bước ra hết!

* **3 Cảnh Báo Đột Kích Đặc Trưng Trên Sân `FutureStage`**:

  1. **`"Bot Swarm!"` (`[WARNING_SPIDERRAIN]`, `SpiderRainZombieSpawnerProps`)**: Thả từ `1` đến `15+` con **`future_imp` (`270 HP`)** rơi thẳng từ trên trời xuống vùng cột chỉ định (có màn thả sâu tới tận **Cột `1..3`** sát nhà như `FUTURE19`!).

  2. **`"Jetpack Attack!"` (`[WARNING_JETPACKRAIN]`, `SpawnZombiesFromGroundSpawnerProps` ở `FUTURE26, 31`)**: Đổ bộ tức thời một bầy **`future_jetpack`** hoặc **`future_jetpack_veteran` (Blastro)** ngay giữa sân tại cột `3..7`!

  3. **`"Mecha-Salt!"` (`[WARNING_MECHRAIN]`, `SpawnZombiesFromGroundSpawnerProps` ở `FUTURE30`)**: Đổ bộ trực tiếp **4 cỗ xe `future_protector` (Shield Zombie)** trồi lên ngay giữa trận địa tại cột `4..6` và bật khiên tại chỗ!

* **Bẫy Mục Tiêu Năng Lượng Tối Hậu Ở `FUTURE10` & `HARDCORE_FUTURE10` ("Tech Terror")**:

  * Màn khép lại Phần 1 (`FUTURE10`) và Hardcore (`HARDCORE_FUTURE10`) gắn cơ chế kiểm tra hoàn thành chỉ tiêu Sun/Mục tiêu qua các thực thể kỹ thuật đặt ngoài biên sân (`GridX = 27..30` hoặc `GridX = -2`: `custom_spend_2`, `magni_sunobjective`, `gravestone_1` `10,000 HP`); ở wave cuối cùng, `SpawnZombiesFromGridItemSpawnerProps` kiểm tra nếu người chơi chưa phá xong cột mốc mục tiêu thì lập tức bắn **`death_cannon`** xử thua ngay lập tức!

## 4. Checklist Ràng Buộc Thực Thi Cho Stage 2 (Chờ Lệnh `"OK"`)

1. **Chuẩn `30 fps` Toàn Thế Giới**: Chạy đúng **`30 fps`** cho toàn bộ 19 bộ PopAnim của Far Future.

2. **Bộ Ba Jetpack & `Blastro` (`future_jetpack_veteran`)**:

   * Khi bay lờ đi hoàn toàn cây `ground (0)` và `low (1)` (`vfunc_103`); gặp cây `normal (2)` vào `State 17` nâng `HitRect.mY` lên `-80 px`; gặp cây `tall (3)` hoặc zombie thôi miên dừng lại cắn `100 DPS`.

   * Riêng **`Blastro` (`910 HP`, `Speed = 0.36`, `HitRect.mY = -65`)** có `AttackRect = (99999, 99999, 0, 0)` -> **bay xuyên qua cả `Tall-nut`, khiên `Infi-nut` lẫn zombie thôi miên không bao giờ dừng cắn**, né đạn thẳng tầm thấp, miễn `freeze` nhưng **vẫn dính `chill`**, bị `Blover`/`Hurrikale` thổi bay và **vẫn bị máy cắt cỏ cán chết**.

3. **Khiên Từ Trường `future_protector` vs `Deflector` (`future_protector_veteran`)**:

   * Dựng 3 `protectorshieldsegment` cao `190 px` chặn cả đạn thẳng lẫn đạn cầu vồng trên `3` hàng, di chuyển bám theo xe; các đòn xuyên/quét tia/cận chiến/nổ đánh thẳng vào thân xe `600 HP` (`1000 HP` ở Deflector).

   * `future_protector`: `ShieldHP = 900`, `ShieldCount = 10` (`1` lần đầu + `9` lần tái tạo sau `5.0s`). `Deflector`: `ShieldHP = -1` (**bất hoại không trừ máu**), `ShieldCount = -1` (tái tạo vô hạn sau `1.0s`). Cả hai đều sập khiên ngay khi dính `E.M.Peach`, `freeze`, **`tossed` (`Condition 11` từ `Chard Guard` / `Power Toss`)** hoặc bit `56` (và `future_protector` sập khiên khi `hypnotized`).

4. **Bộ Ba Chiến Giáp `ZombieMech` & Tương Tác Hình Học Với `Chard Guard`**:

   * `mech_cone` (`4000 HP`, `Speed 0.16`, `6` cấp hư hại, phi từ tính): giữ nguyên `HitRect = (3, 10, 64, 115)` và `AttackRect = (-28, 0, 20, 90)` để tái hiện chính xác **bẫy lệch hộp va chạm `8 px`** (đi lẻ một mình dừng ăn `Chard Guard` ở `x_p + 63` mà không kích hoạt vung lá!).

   * `football_mech` (`3500 HP`, `Speed 0.20`): `vfunc_103` chỉ nhắm `PlantHeight > 1` (**bước thẳng qua mọi cây `ground` và `low`**, bao gồm cả `Chard Guard` đang thủ thế ở `State 12` có `Height = 1` -> khiến `football_mech` đi bộ từ xa tới bị `Chard Guard` hất ngược `+200 px` cả 3 lá, trong khi trồng `Chard Guard` muộn sát mặt ở `State 10 -> 11` có `Height = 3` sẽ bị `"push"` ở `frame 129 = +0.700s` húc lùi `-1` cột trước!); khi bị thôi miên húc zombie/GridItem địch gây `400` dmg.

   * `disco_mech` (`3500 HP`, `Speed 0.12`, **miễn mọi đẩy lùi `Strong=false, Weak=false`**): cứ `10.0s` nhảy `6.0s` gọi tối đa 4 `future_jetpack_disco` ở `(x+64, y)`, `(x, y-76)`, `(x-64, y)`, `(x, y+76)` và **truyền nguyên trạng thái thôi miên / thu nhỏ sang cả 4 lính**. Toàn bộ nhóm `ZombieMech` không kháng hiệu ứng trạng thái nào (`ConditionImmunities = []`).

5. **Gargantuar Prime (`future_gargantuar`)**: `4500 HP`, miễn `freeze` (`ChillInsteadOfFreeze`), **đập kép 2 nhát liên tiếp** (`frame 166` + `frame 211`), bắn **2 con `future_imp`** xuống cột `3` khi `< 2250 HP` & `x > 520`, bắn **Laser Mắt xuyên làn** (`7.5s` phát đầu, `15.0s` các phát sau, báo hiệu `0.5s`, quét `140 px` trong `1.0s` gây `1000` sát thương lên cả Cây, GridItem và Zombie đồng minh; ngắt ngay nếu bị làm choáng).

6. **Khắc chế `E.M.Peach`, Power Tiles, Sun Bombs, Portals `600 HP`, Boss Mastermatter & Zombot Tomorrow-tron**:

   * `E.M.Peach` (`R = 200 px`, `10.0s`) khớp đúng 17 `ZombieType`: **choáng được `boss_plasman_phase1` (`5.0s`) và `zombossmech_future` (`FUTURE25`), nhưng VÔ HIỆU trước `future_flag_veteran`, `boss_plasman_phase2/3`, `zombossmech_modern_future` và `zombossmech_future2` (`FUTURE35`)**!

   * Giữ đúng đảo chéo `powertile_gamma` (`TileClass = "delta"`) vs `powertile_delta` (`TileClass = "gamma"`), dây chuyền tên lửa Zomboss phá sạch cây trên mọi ô Power Tile cùng màu, `Sun Bombs` nổ `1000` dmg Cây (`R=25`) / `500` dmg Zombie (`R=80`) khi chạm trên không và gỡ ngòi thành `50` Sun khi chạm đất, cùng `zombieportal_future*` có `600 HP` bắn vỡ được.

7. **Cổng Kiểm Duyệt Stage 1**: Giữ nguyên **0 chỉnh sửa** trên toàn bộ mã nguồn `sandbox/static/` cho tới khi nhận được xác nhận **`"OK"`**.