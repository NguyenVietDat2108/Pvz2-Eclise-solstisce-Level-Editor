# ĐẶC TẢ KỸ THUẬT STAGE 1: MODERN DAY, 3 CÕI MỞ RỘNG (`ROMAN` / `ZCORP` / `CARNIE`), ZOMBIE SỰ KIỆN / ĐỒNG MINH & HỆ THỐNG TRÙM TÙY CHỈNH SOLSTICE (`1.0.2`)

**Phạm vi tài liệu**: Đặc tả nhị phân Zero-Guessing đối chiếu trực tiếp từ mã máy ARM64 `libPVZ2.so`, `libSnowie.so`, tiêu đề hoạt ảnh `.head.json` (`solstice-pam/2`) và gói dữ liệu OBB `1.0.2` (`ZOMBIETYPES.json`, `ZOMBIEPROPERTIES.json`, `ARMORTYPES.json`, `ZOMBIEACTIONS.json`, `PROJECTILETYPES.json`, `LEVELS/`) cho:
1. **Thế giới 11 — Modern Day (`HomeWorld: "modern"` — 102 `ZombieTypes`, 63 màn `MODERN*` gồm `MODERN1..44`, `MODERN_DANGERROOM_A..G` và chuỗi 10 đại chiến Zomboss `MODERN_ZOMBOSS_01..10`)**.
2. **3 Cõi Mở Rộng Hậu Chiến Dịch**: **Đế Chế La Mã (`rift1a` — 24 `ZombieTypes`)**, **Tập Đoàn ZCorp (`rift1b` — 21 `ZombieTypes`)** và **Rạp Xiếc Backyard Big Top / Carnie (`rift2` — 18 `ZombieTypes`)**.
3. **Nhóm `tutorial` & Đặc Biệt (167 `ZombieTypes`)**: Dòng **Big Brainz (`bighead_*`)**, **Hamster Ball (`ZombieHamsterBall`)**, **Treasure Yeti & Joust Yeti (`ZombieTreasureYeti`)**, **Mega Gargantuar & Vase Gargantuar**, **PvZ Heroes (`hero_*` / `cleopatra_modern`)**, cùng toàn bộ **Zomboid / Thú Triệu Hồi Phe Cây & Chướng Ngại Vật Zombie (`ZombieZoybeanPod*`, `ZombieTurkeypultBasic`, `ZombieTigerGrassTiger`, `ZombieSolarSageEnlightened`, `ZombieGum`)**.
4. **Bộ 5 Trùm Phụ & Tướng Quân Tùy Chỉnh Còn Lại Của Solstice 1.0.2**: **Hot-headed Hunter (`boss_pepperman_*`)**, **Mastermatter / Plasman (`boss_plasman_*`)**, **Dame of Darts (`boss_leafgal_*`)**, **General Caesar (`general_caesar_phase1..3`)**, **Cardio Zombie (`general_treadmill_phase1..3`)** và **Cake Tank (`caketank`)**.

**Trạng thái Cổng Stage 1**: Chỉ đặc tả kỹ thuật chuẩn xác 100% từ nhị phân và OBB; giữ nguyên **0 chỉnh sửa** trên `sandbox/static/` cho tới khi có xác nhận `"OK"`.

## 1. Thế Giới 11 — Modern Day (`modern`): Bảng Thông Số & Giải Phẫu Nhị Phân 5 Nhóm Zombie Chủ Lực

### 1.1. Bảng Tổng Hợp Thông Số Thực Chiến Các Zombie Chủ Lực Modern Day & Front Lawn

| `TypeName` | Engine Class | Máu Thân (`HP`) | Giáp (`ArmorTypes` & `HP`) | Tổng Máu Hiệu Dụng | Tốc Độ (`Speed` ô/s) | Sát Thương (`EatDPS` / Đặc biệt) | Chi Phí Wave (`Cost` / `Weight`) |
| ----- | ----- | ----- | ----- | ----- | ----- | ----- | ----- |
| `tutorial` / `tutorial_cleo` / `minesetter` | `ZombieBasic` | `190` | Không | **`190`** | `0.18` | `100 DPS` | `100` / `1000` |
| `tutorial_flag` | `ZombieBasic` | `190` | Không | **`190`** | `0.22` | `100 DPS` | `100` / `0` |
| `tutorial_flag_veteran` (Rally) | `ZombieBasic` | `350` | Không | **`350`** | **`0.40`** | **`300 DPS`** | `200` / `0` |
| `tutorial_armor1` / `minesetter_armor1` | `ZombieBasic` | `190` | `ConeDefault` (`370`) | **`560`** | `0.18` | `100 DPS` | `200` / `1500` |
| `tutorial_armor2` / `minesetter_armor2` | `ZombieBasic` | `190` | `BucketDefault` (`1,100`, kim loại) | **`1,290`** | `0.18` | `100 DPS` | `400` / `2000` |
| `tutorial_armor4` / `minesetter_armor4` (Brickhead) | `ZombieBasic` | `190` | `BrickDefault` (`2,200`, không kim loại) | **`2,390`** | `0.18` | `100 DPS` | `700` / `3000` |
| `modern_newspaper` | `ZombieModernNewspaper` | `280` | `NewspaperDefault` (`280`) | **`560`** | `0.20` -> **`0.80`** (`4.0x`) | `100` -> **`250 DPS`** (`2.5x`) | `250` / `2500` |
| `modern_newspaper_armor1` | `ZombieModernNewspaper` | `280` | `NewspaperDefault` (`280`) + `NewspaperConeDefault` (`370`) | **`930`** | `0.20` -> **`0.80`** (`4.0x`) | `100` -> **`250 DPS`** (`2.5x`) | `550` / `2500` |
| `modern_newspaper_armor2` | `ZombieModernNewspaper` | `280` | `NewspaperDefault` (`280`) + `NewspaperBucketDefault` (`1,100`, kim loại) | **`1,660`** | `0.20` -> **`0.80`** (`4.0x`) | `100` -> **`250 DPS`** (`2.5x`) | `900` / `2500` |
| `newspaper_veteran` (Sunday Edition) | `ZombieModernNewspaper` | `490` | `VeteranNewspaperDefault` (`1,800`) | **`2,290`** | `0.22` -> **`0.88`** (`4.0x`) | `300` -> **`1,500 DPS`** (`5.0x`!) | `1200` / `4000` |
| `modern_balloon` | `ZombieModernBalloon` | **`360`** | Không giáp rời (bóng tích hợp thân bay `IsSpawnedFlying: true`) | **`360`** | **`0.30`** | `100 DPS` (cả trên không & mặt đất) | `300` / `2000` |
| `tutorial_balloon` / `sportzball_balloon` | `ZombieModernBalloon` | `150` / `250` | `BalloonTutorial` (`350`) / `BalloonDefault` (`359`) | **`500`** / **`609`** | `0.20` / **`0.40`** | `100 DPS` (rơi xuống đi bộ khi vỡ bóng) | `400` / `3000` |
| `modern_allstar` | `ZombieModernAllStar` | **`1,100`** | Không giáp mũ rời (thân nguyên khối `1,100 HP`) | **`1,100`** | Nước rút `0.5x` `ground_swatch` -> đi bộ **`0.16`** | Húc đầu tiên **`1,500` dmg**, sau đó `100 DPS` | `1000` / `3500` |
| `modern_superfan_imp` | `ZombieModernSuperfanImp` | **`480`** | Không | **`480`** | `0.16` | Tự nổ **`900` dmg** tại cột `3..4` (hoặc khi bị All-Star sút đáp đất) | `150` / `800` |
| `lunar_superfanimp` | `ZombieModernSuperfanImp` | `270` | Không | **`270`** | `0.22` | Tự nổ **`301` dmg** tại cột `0..2` | `200` / `3000` |
| `tutorial_gargantuar` | `ZombieGargantuar` | **`3,600`** | 3 lớp vá da `passdamage` (`900 / 1800 / 2700`) | **`3,600`** | `0.18` | Đập chùy `999,999` dmg; ném `tutorial_imp` dưới `50%` HP (`x >= 450`) vào cột `2` | `1500` / `1000` |
| `vase_gargantuar` | `ZombieGargantuar` | **`3,200`** | 3 lớp vá da `passdamage` (`800 / 1600 / 2400`) | **`3,200`** | `0.15` | Đập chùy `999,999` dmg; ném `tutorial_imp` dưới `50%` HP vào cột `2` | `1500` / `1000` |
| `beghouled` (Mega Gargantuar) | `ZombieGargantuar` | **`6,700`** | `MegaGargMask` (`1,100`, kim loại!) + vá da | **`7,800`** | `0.18` | Miễn hất văng Mạnh & Nhẹ (`CanBePlantTossed* = false`), miễn nổ máy cắt cỏ, ném `conehead_imp` ở `x >= 520` | `3000` / `500` |

### 1.2. Newspaper Zombie & Sunday Edition (`ZombieModernNewspaper` @ `0xbbd9f8..0xbbea6c`)

* **Cấu trúc Giáp Kép Độc Quyền Solstice (`modern_newspaper_armor1` & `armor2`)**:
  * Trong `Zombie::vfunc_35 @ 0xc440e0`, sát thương thường không mang cờ `bypass_shield` (`bit 2`) sẽ đi tuần tự qua danh sách `ZombieArmorProps` theo đúng thứ tự khai báo. Với `modern_newspaper_armor1` (`[NewspaperDefault: 280, NewspaperConeDefault: 370]`) và `armor2` (`[NewspaperDefault: 280, NewspaperBucketDefault: 1100]`), **tờ báo `280 HP` vỡ TRƯỚC mũ chóp/mũ xô**!
  * Ngay khoảnh khắc giáp có nhóm `"Newspaper"` bị phá hủy, `ZombieModernNewspaper::vfunc_115 @ 0xbbe3a4` so khớp chuỗi `"Newspaper"` (`9` ký tự) và ép zombie chuyển sang **`State 16` (`MNZS_NEWSPAPER_BecomeEnraged`)** — tức là **kể cả khi trên đầu hắn vẫn còn nguyên chiếc xô sắt `1,100 HP` (`NewspaperBucketDefault`), hắn đã hóa điên lao vọt đi với tốc độ `4.0x`!**
  * Ngược lại, đạn cầu vồng mang cờ `lobbed` / xuyên khiên (`Cabbage-pult`, `Melon-pult`, `Laser Bean`, `Fume-shroom`, `Boomerang`) bỏ qua khiên tay `Newspaper` để đánh thẳng vào mũ/thân; nếu rút cạn `280` máu thân trước khi tờ báo rách, hắn gục chết mà **không bao giờ kịp nổi điên**.
* **Chu trình Khựng `newspaper_defeat` (`1.400s`) & Tăng Tốc Sau Khi Xé Báo (`vfunc_204 @ 0xbbe5b4` -> `sub_bbe90c @ 0xbbe90c`)**:
  * Khi vào `State 16`, hắn đứng yên tại chỗ chạy clip `newspaper_defeat` (`frames 503..544 = 42 frames = 1.400s @ 30fps`) nhưng **KHÔNG hề bật cờ bất tử** (`u8_171` không đổi — đây là cửa sổ vàng `1.400s` để dồn sát thương kết liễu!).
  * Khi callback `"onDiscardNewspaperComplete"` nổ ở cuối frame `544`, `sub_bbe90c` gọi `sub_c484c0(this, EnragedSpeedScale)` và `sub_c48594(this, EnragedDamageScale)`:
    * Bản thường (`modern_newspaper*`): tốc chạy nhân **`4.0x`** (`0.20 -> 0.80` ô/s), sát thương nhai nhân **`2.5x`** (`100 -> 250 DPS`).
    * Bản Veteran / Sunday Edition (`newspaper_veteran`): máu thân `490` + báo `1,800` = **`2,290 HP`**, khi rách báo tốc chạy vọt lên **`0.88` ô/s (`4.0x`)** và tốc nhai nhân **`5.0x`** từ `300` lên **`1,500 DPS`** (cắn bốc hơi một cây `300 HP` chỉ trong **`0.20s` = `6 frames`**, và gặm sạch `Wall-nut 4,000 HP` trong `2.67s`!).

### 1.3. All-Star Zombie & Super-Fan Imp (`ZombieModernAllStar` @ `0xbb7b54..0xbb9a84` & `ZombieModernSuperfanImp` @ `0xbbf9d8..0xbc0ce4`)

* **Cân bằng Tốc Độ Nước Rút Solstice (`RunningSpeedScale = 0.5` tại `vfunc_204 @ 0xbb94b8`)**:
  * Vừa xuất hiện (`vfunc_49 @ 0xbb8a5c`), `modern_allstar` vào ngay **`State 16` (chạy nước rút)**. Lưu ý bẫy tên clip trong `POPANIM_ZOMBIE_ZOMBIE_MODERN_ALLSTAR`: PopCap đặt nhầm nhãn `run` cho clip đi bộ (`100..189`, `90f`) và đặt nhãn `walk` cho clip chạy nước rút (`449..468`, `20f = 0.667s`) — `ZombieAnimRig_ModernAllStar` tự ánh xạ ngược lại (trong khi `BIGHEAD_ALLSTAR` và `MODERN_ALLSTAR_IZ` đã sửa đúng nhãn).
  * Trong vanilla PvZ2, `RunningSpeedScale = 1.0` khiến sải chân `ground_swatch` của clip `20f` phóng cực nhanh. Trong **Solstice 1.0.2**, `ZombieModernAllStarDefault` đặt **`RunningSpeedScale = 0.5`** (`IZAllStarDefault` đặt `0.8`), làm `sub_c484c0(this, 0.5f)` kìm tốc độ hoạt ảnh và bước chạy nước rút xuống còn **một nửa vanilla**; ngay khi húc xong (`vfunc_206 @ 0xbb98ec`), `sub_c484c0(this, 1.0f)` trả hệ số về `1.0` để đi bộ thường ở `Speed = 0.16` ô/s.
* **Cú Húc `1,500` Sát Thương (`State 17` `tackle`, `469..507`)**:
  * Khi đang chạy nước rút ở `State 16` mà `vfunc_108()` phát hiện cây trong `AttackRect = (10, 0, 30, 95)`, All-Star chuyển sang `State 17` chạy clip `tackle` (`39f = 1.300s`).
  * Đúng tại **`frame 5` (`0.1667s`, sự kiện `"use_action"`)**, `sub_bb8cf0 @ 0xbb8cf0` kiểm tra mục tiêu:
    * Nếu là **Zombie phe cây / bị thôi miên** (`vfunc_4(Zombie)`): gọi `sub_1337020` húc văng tiêu diệt!
    * Nếu là **Cây**: gây **`SmashDamage = 1,500` sát thương mang cờ `crushing` (`0x80000`)** lên cây đầu tiên chạm phải (đủ nghiền nát mọi cây `300 HP` và `Endurian`, nhưng **KHÔNG giết nổi `Wall-nut 4,000 HP`, `Tall-nut 8,000 HP` hay `Primal Wall-nut`** — đặc biệt `Primal Wall-nut` còn giới hạn sát thương đòn `crushing` xuống `1,500`!). Sau đúng **1 cú húc duy nhất**, All-Star mất vĩnh viễn trạng thái nước rút.
* **Phối Hợp Sút Bổng `Super-Fan Imp` & Sự Thật Nhị Phân Của `"eplode"` (`vfunc_170 @ 0xbb8a90` & `0xbc0960`)**:
  * Khi `ZombieModernSuperfanImp` sinh ra (`vfunc_49 @ 0xbc00d4`), mã máy quay ngẫu nhiên cột kích nổ **`i32_458 = rand() % (MaxTriggerColumn - MinTriggerColumn + 1) + MinTriggerColumn`** -> cột **`3` hoặc `4`** với `modern_superfan_imp` (`480 HP`), và cột **`0, 1` hoặc `2`** với `lunar_superfanimp` (`270 HP`).
  * **Cơ chế All-Star sút Imp**: Cả khi đang chạy nước rút (`vfunc_205 @ 0xbb97b4`, sút tức thì không cần dừng!) lẫn khi đã giảm xuống đi bộ thường (`vfunc_124 @ 0xbb9430` -> vào **`State 18` `kick` `508..555`**, sút tại `frame 16 = 0.5333s`), nếu All-Star bắt kịp một `ZombieModernSuperfanImp` cùng làn thỏa `imp->x >= 3` (`+0x23c`) và Imp đó **chưa bước qua tâm cột kích nổ** (`imp->x > 232 + i32_458 * 64` tại `vfunc_206 @ 0xbc0298`), All-Star sút Imp bay vọt về phía trái **`-100.0 px`** (`~1.56` ô, thời gian bay **`1.5s`**) và bật cờ `animRig->u8_2a8 = 1`.
  * **Hai nhánh phát nổ trên đúng ô `1x1` (`sub_86f2ec`)**:
    1. **Nếu bị All-Star sút (`u8_2a8 == 1`)**: Khi chạm đất, Imp chạy clip `land` (`285..430`) xoay người phát sáng rồi phát nổ tại **`frame 38` (`+1.2667s`, `"use_action"`)**.
    2. **Nếu tự đi bộ tới cột kích nổ (`floor((x - 200) / 64) <= i32_458`)**: Imp vào `State 21` chạy clip **`"eplode"`** (`431..562` — lỗi chính tả nguyên bản trong cả `.PAM` lẫn mã C++ `memcmp(..., "eplode", 6)` ở `0xbc09f8`!) và phát nổ tại **`frame 24` (`+0.800s`, `"use_action"`)**.
    * **Phát hiện nhị phân quan trọng tại `0xbc0aec`**: Engine **BỎ QUA HOÀN TOÀN** trường `ExplosionRadius: 0.04` trong JSON mà gọi thẳng `sub_86f2ec(sp, 32, col, row)` — tức truy vấn **chính xác ô lưới `1x1` `(col, row)` dưới chân Imp** và giáng **`ExplosionDamage = 900` sát thương** (`301` ở bản Lunar) lên **toàn bộ các lớp cây trồng chồng trên ô đó** (cả Pumpkin/Vine lẫn cây chính bên trong đều nhận `900` sát thương mỗi lớp!).

### 1.4. Ba Dòng Balloon Zombie (`ZombieModernBalloon` @ `0xbbaee4..0xbbcc78`)

Solstice 1.0.2 phân tách rõ **2 kiến trúc Balloon khác nhau** trên cùng class `ZombieModernBalloon`:
1. **`modern_balloon` (`360 HP` thân liền khối, `Speed = 0.30`, KHÔNG có `ZombieArmorProps`)**:
   * Vì `sub_c3fd1c(this)` (tổng máu giáp đang đeo) bằng `0.0f` ngay từ lúc sinh ra, trong `vfunc_124 @ 0xbbbb4c` nhánh bay vượt qua đầu cây (`x1 = 16`, yêu cầu `armorHP > 0`) **không bao giờ kích hoạt**! Thay vào đó, `modern_balloon` lơ lửng trên không (`IsSpawnedFlying = true`, bị **`Blover` / `Draftodil` thổi bay chết tức thì** và chịu sát thương ưu tiên từ `Cactus` / `Cattail`), khi gặp bất kỳ cây nào sẽ dừng lại trên không chạy `eat_fly` (`60..296`) nhai cây với `100 DPS`, và khi hết `360 HP` chết luôn trên không (`die_bug_zombie`) chứ không rơi xuống đất đi bộ!
2. **`tutorial_balloon` (`150 HP` thân + `350 HP` giáp `BalloonTutorial`, `Speed = 0.20`) & `sportzball_balloon` (`250 HP` thân + `359 HP` giáp `BalloonDefault`, `Speed = 0.40`)**:
   * Đeo giáp bóng bay thực thụ (`sub_c3fd1c(this) > 0`). Khi chạm cây ở `vfunc_124 @ 0xbbbb78`:
     * Nếu cây có **`PlantHeight != 3` (không phải cây `tall` như `Tall-nut` / `Holo-shield`)**: chuyển sang **`State 16` (`fly_start -> fly -> fly_end`) bay vọt qua đầu cây** mà không thèm cắn!
     * Nếu gặp cây **`PlantHeight == 3` (`Tall-nut`, `Infi-nut PF Shield`, `Moonflower PF Shield`)**: bị chặn đứng trên không và buộc phải vào `State 2` cắn lá chắn!
   * Ngay khi giáp bóng (`350` / `359` HP) vỡ mà máu thân vẫn `> 0`, `vfunc_184 @ 0xbbbaf0` ép chuyển sang **`State 19`** làm zombie rơi bịch xuống mặt đất, tắt cờ bay (`animRig->u8_298 = 0`) và đi bộ ăn cây như một Basic Zombie bình thường!

### 1.5. Đại Chiến 11 Zomboss Cuối Chiến Dịch Modern Day (`MODERN44.json` & `MODERN_ZOMBOSS_01..10.json`)

Solstice 1.0.2 mở rộng chiến dịch Modern Day lên **44 màn chính (`MODERN1..31`, `MODERN35..44`)** kèm **10 màn Zomboss Đại Chiến Liên Thế Giới (`MODERN_ZOMBOSS_01..10`)** và Zombot Circus (`rift2`):

| File Màn Chơi | Định danh `ZombiePropertySheet` | Class Engine | Phân Bổ Máu Theo Từng Pha (`Stages[].HitPoints`) | Tổng Máu Zomboss |
| ----- | ----- | ----- | ----- | ----- |
| `MODERN44.json` (Trùm cuối chiến dịch) | `ZombieZombossMechModern1` | `ZombieZombossMech_Future` | `10,000 + 20,000 + 18,000` (3 pha) | **`48,000 HP`** |
| `MODERN_ZOMBOSS_01_EGYPT.json` | `ZombieZombossMechModernEgypt` | `ZombieZombossMech_Egypt` | `5,000 + 9,000 + 8,500` (3 pha) | **`22,500 HP`** |
| `MODERN_ZOMBOSS_02_PIRATE.json` | `ZombieZombossMechModernPirate` | `ZombieZombossMech_Pirate` | `7,500 + 10,000 + 14,000` (3 pha) | **`31,500 HP`** |
| `MODERN_ZOMBOSS_03_COWBOY.json` | `ZombieZombossMechModernCowboy` | `ZombieZombossMech_Cowboy` | `6,500 + 10,000 + 9,000` (3 pha) | **`25,500 HP`** |
| `MODERN_ZOMBOSS_04_FUTURE.json` | `ZombieZombossMechModernFuture` | `ZombieZombossMech_Future` | `13,000 + 13,000 + 13,000` (3 pha) | **`39,000 HP`** |
| `MODERN_ZOMBOSS_05_DARK.json` | `ZombieZombossMechModernDark` | `ZombieZombossMech_Dark` | `11,000 + 13,000 + 15,000` (3 pha) | **`39,000 HP`** |
| `MODERN_ZOMBOSS_06_BEACH.json` | `ZombieZombossMechModernBeach` | `ZombieZombossMech_Beach` | `7,000 + 8,000 + 10,000` (3 pha) | **`25,000 HP`** |
| `MODERN_ZOMBOSS_07_ICEAGE.json` | `ZombieZombossMechModernIceAge` | `ZombieZombossMech_IceAge` | `5,000 + 4,000 + 4,000` (3 pha, đóng băng sâu) | **`13,000 HP`** |
| `MODERN_ZOMBOSS_08_LOSTCITY.json` | `ZombieZombossMechModernLostCity` | `ZombieZombossMech_LostCity` | `6,000 + 8,000 + 9,000` (3 pha) | **`23,000 HP`** |
| `MODERN_ZOMBOSS_09_EIGHTIES.json` | `ZombieZombossMechModernEighties` | `ZombieZombossMech_Eighties` | `3,500 + 4,000 + 4,500 + 5,000 + 7,000` (5 pha) | **`24,000 HP`** |
| `MODERN_ZOMBOSS_10_DINO.json` | `ZombieZombossMechModernDino` | `ZombieZombossMech_Dino` | `7,000 + 9,500 + 12,000` (3 pha) | **`28,500 HP`** |
| Cõi Circus (`zombossmech_circus*`) | `ZombieZombossMechCircus` / `Rift` / `Battlez` | `ZombieZombossMech_Pirate` | `5,500 + 8,000 + 12,000` (thường) / `45,500` (Rift) / `55,500` (Battlez) | **`25,500 / 45,500 / 55,500 HP`** |

## 2. Giải Phẫu Nhị Phân 3 Cõi Mở Rộng (`Roman` / `ZCorp` / `Carnie`) & Các Bản Vá `libSnowie.so`

### 2.1. Đế Chế La Mã (`HomeWorld: "rift1a"` — 6 Cơ Chế Chuyên Biệt)

1. **Roman Healer (`roman_healer`, `ZombieRomanHealer`, `555 HP`, `Speed = 0.12`, `EatDPS = 100`) & Cọc Xà Trượng `roman_healer_staff` (`GridItem_HealerStaff`)**:
   * Cứ mỗi `4.5..6.5s` (lần đầu `1.0..3.0s`), `ZombieRomanHealerHeal` vung trượng (`power_up -> power -> power_down`) phóng chùm sáng `POPANIM_EFFECTS_ZOMBIE_ROMAN_HEALER_BEAM` hồi máu và giải hiệu ứng xấu cho đồng minh lân cận (tự loại trừ `ZombieZombossMech` & `ZombieGeneralBase`).
   * **Bản vá `libSnowie.so` (`Hook #32 @ 0x7fed4` & `Hook #34 @ 0x7fef0` đè lên `ZombieRomanHealer::vfunc_199 / vfunc_71`)**: Cho phép tùy biến linh hoạt thực thể `GridItemToDrop` trong JSON — nhờ đó Solstice tái sử dụng `ZombieRomanHealer` làm bộ đếm/thả vật thể kỹ thuật (`potionpool_spawner`, `iz_grave`, `minesetter_bombdrop`, `tile_wipe`, `boss_plasman_wallmaker`, `boss_discodeity_phase3` thả `portal_dummy`).
   * Khi `roman_healer` gốc chết (`die` `497..561`, sự kiện `"use_action"` tại `frame 506 = +0.300s`), hắn cắm cọc **`roman_healer_staff` (`GridItem_HealerStaff`)** xuống ô đang đứng (nếu ô có `pumpkin` thì phá vỡ `pumpkin`, nếu ô có `olivepit` thì cọc bị nuốt mất theo `BreaksStaff` / `BlocksStaff`!), tiếp tục tự tỏa sóng hồi máu định kỳ (`heal` tại `+0.467s`) cho mọi zombie trừ danh sách `UnhealableZombies` (pháo, xe bắn đá, vua, ngư dân, thùng thuốc nổ, Mech).
2. **Đội Hình Khiên La Mã (`roman_shield_pair` / `triad` / `top`, `ZombieRomanShield` + `ZombieRomanTopShield`)**:
   * Kế thừa kiến trúc nối đoàn của `ZombieCamel` (`190 HP` thân/người, `Speed = 0.17`, khoảng cách ghép `CamelSegmentOffset = 35 px`), trang bị khiên trước **`RomanShieldMain` (`850 HP`)** và khiên che nóc **`RomanShieldTop` (`300 HP`)** chặn cả đạn cầu vồng `lobbed` cho tới khi vỡ nóc (`shield_off` `253..291`, sự kiện tại `+0.067s` nổ `POPANIM_EFFECTS_ZOMBIE_ROMAN_TOP_SHIELD_BREAK`).
3. **Roman Medusa (`roman_medusa`, `ZombieRomanMedusa`, `750 HP`, `Speed = 0.18`, `EatDPS = 150`) & Tượng Đá `zombie_statue` (`ZombieStatue`, `1,100 HP`)**:
   * Vào sân đẩy sẵn `1` tảng đá/khối tượng trước mặt (`ZombiePushGridItemAction`, clip `push` `475..595` đẩy tại `frame 535 = +2.000s`, miễn hất nhẹ `CanBePlantTossedWeak = false`).
   * **Hóa đá Zomboid / Zombie Thôi Miên (`ZombieRomanMedusaPetrifyAction` + Bản vá `libSnowie.so` `Hook #10 @ 0x9bb04` & `VTable #17/#18`)**: Cứ mỗi `2.0..4.0s`, nếu trong hộp `PetrifyRectangle = (15, 0, 265, 80)` (`~4.14` ô trước mặt!) xuất hiện bất kỳ **zombie bị thôi miên hoặc Zomboid phe cây** nào, Medusa lườm mắt (`petrification` `596..628`, nổ tại `+0.167s`) biến ngay mục tiêu đó thành **`zombie_statue` (`1,100 HP` * `PetrifiedZombieHealthMultiplier = 2` = `2,200 HP` ở bản gốc, miễn toàn bộ 3 loại độc, miễn hất văng Mạnh & Nhẹ)** đứng chắn đạn thẳng trên làn! Bản vá `libSnowie.so` (`ZombieRomanMedusaProps.cpp`) mở rộng bộ đọc thuộc tính hóa đá tùy chỉnh cho các màn thử thách.
4. **Roman Ballista (`roman_ballista`, `ZombieRomanBallista`, `2,500 HP`, `Speed = 0.18`, `24 fps`)**:
   * Xe bắn đá hạng nặng miễn hất văng Mạnh & Nhẹ, đi vào sân trong `3.0s` rồi nạp đạn (`load` `91..150`) bắn tối đa **`Ammo = 5` bình gốm `RomanTossedVase`** mỗi `ShotCooldown = 3.5s` (`fire` tại `+0.750s`, độ cao `500 px`, bay `1.0s` rơi xuống khoảng `-6..-2` cột trước xe), vỡ bình thả ngẫu nhiên quân La Mã theo trọng số (`roman: 4`, `armor1: 3`, `armor2: 2.5`, `healer: 1`, `armor3: 0.5`, **`roman_gargantuar: 0.1`**!).
5. **Roman Gargantuar (`roman_gargantuar`, `3,600 HP` thân + `1,800 HP` mũ `RomanGargantuarHelm` = `5,400 HP`, `Speed = 0.25`) & Gladiator Imp (`roman_imp`, `270 HP`)**:
   * Không chỉ trâu gấp rưỡi Gargantuar chuẩn nhờ mũ đấu sĩ `1,800 HP` và tốc chạy `0.25`, khi xuống dưới **`65%` máu** (`HealthPercentThrowImp = 0.65`) hắn ném `roman_imp` vào cột `2`; ngay khi đáp đất (`land` frame `7 = +0.233s`), `roman_imp` tung lưới **`POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT` trói tê liệt cây tại chỗ suốt `NetSuspendSeconds = 10.0s`**!

### 2.2. Tập Đoàn ZCorp (`HomeWorld: "rift1b"` — 4 Cơ Chế Đột Phá Phòng Tuyến)

1. **ZCorp Consultant (`zcorp_consultant`, `ZombieZCorpConsultant`, `460 HP`, `Speed = 0.70` ô/s, `EatDPS = 400`)**:
   * Chạy điên cuồng ở tốc độ **`0.70` ô/s** (gần gấp 4 lần Basic!) và cắn **`400 DPS`**, tự động đổi hướng chạy dọc/ngang mỗi `5.0s`, đồng thời mỗi `SlideCooldown = 0.1s` khi lướt ngang qua bất kỳ đồng minh nào (trừ Zomboss/General/King/Cannon/Fisherman/Chicken/Parrot/Consultant), cô ta **xô bật đồng minh đó nhảy sang làn bên cạnh** (`ShoveTime = 0.3s`, `ShoveHeight = 85 px`) và đẩy nhích về phía trước! Chính class này được Solstice tái sử dụng làm thực thể tàng hình **`boss_mover` (`1 HP`)** để điều khiển các Boss đổi làn.
2. **ZCorp HelpDesk (`zcorp_helpdesk`, `ZombieZCorpHelpdesk`, `600 HP` thân + `600 HP` `LaptopDefault` = `1,200 HP`, `Speed = 0.30` -> `0.60`)**:
   * Có khả năng nhảy dù từ trên không giống Lost Pilot (`HangingNoEatTimeUntilDrop = 6.0s`). Ngay khi chiếc laptop `600 HP` bị bắn hỏng (`onDiscardLaptopComplete`), hắn giận dữ ném chiếc laptop (`HelpdeskLaptop`, bay `1.0s` xa tối đa `3` ô, đỉnh `300 px`) **phát nổ diện rộng bán kính `2.0` ô gây `800` sát thương (`DeathExplosionDamage = 800`)**, sau đó lao lên với **tốc chạy `2.0x` (`0.60` ô/s) và tốc nhai `2.0x` (`200 DPS`)**!
3. **ZCorp Chair Racer (`zcorp_racer_chair`, `ZombieZcorpRacer`, `1,300 HP`) -> `zcorp_racer` (`500 HP`)**:
   * Phóng ghế xoay ở tốc độ cực đại **`RacerSpeed = 1.0` ô/s**; ngay khi hộp `RacerRect = (10, 10, 40, 80)` đâm trúng cây đầu tiên, chiếc ghế giáng **`ChairCollideDamage = 5,000` sát thương** nghiền nát mục tiêu (giết tươi cả `Wall-nut 4,000 HP`!), đồng thời **hất văng tay đua `zcorp_racer` (`500 HP`, `Speed = 0.22`) bay vọt tiếp `2.5` ô về phía trái** (`Apex = 75 px`, `TimeToLand = 2.5s`) vượt thẳng qua hàng thủ!
4. **Head Office Impgantuar (`zcorp_gargantuar`, `2,100 HP`, `Speed = 0.24`) & Gargimp Legal (`zcorp_imp`, `ZombieZCorpImp`, `1,100 HP`, `SmashDamage = 750`)**:
   * **Cả hai bố con đều MIỄN NHIỄM CỨNG với `stun`, `stalled` và `dazeystunned`** trong `ConditionImmunities`! Tuy `zcorp_gargantuar` chỉ có `2,100 HP`, nhưng dưới `50%` máu hắn ném con quỷ nhỏ **`zcorp_imp` mang tới `1,100 HP`** (ngang máu All-Star!) và **cầm chùy đập cây `SmashDamage = 750` sát thương/cú** thay vì nhai thường!

### 2.3. Rạp Xiếc Backyard Big Top (`HomeWorld: "rift2"` — 7 Nghệ Sĩ Xiếc)

1. **Carnie Magician (`carnie_magician`, `ZombieCarnieMagician`, `555 HP`, `Speed = 0.18`) & Bồ Câu `carnie_dove` (`150 HP`, `Speed = 1.50`)**:
   * Miễn nhiễm trực tiếp 9 cây ma thuật/biến đổi trong `ImmuneToPlantRestrictionSet` (`thymewarp`, `caulipower`, `imppear`, `hocus`, `witchhazel`, `hypnoshroom`, `shrinkingviolet`, `solarsage`, `sporeshroom`).
   * Sở hữu 3 phép thuật theo chu kỳ: dịch chuyển đồng minh tiến lên **`+2.5` ô** (`t0 = 6s`, chu kỳ `15s`, `ColumnMin = 4`), tự dịch chuyển bản thân **`+2.5` ô** (`t0 = 23s`, chu kỳ `20s`), và thả **1 / 3 / 5 / 7 con bồ câu `carnie_dove`** (`t0 = 33s`, chu kỳ `23s`) bay tốc độ `1.50` ô/s sà xuống nhấc bổng cây mang đi sau đúng **`PlantLiftingWaitTime = 1.5s`** (nhanh gấp gần 3 lần vẹt Pirate Parrot `4.0s`!).
   * **Bản vá `libSnowie.so` (`Hook #31 @ 0x7fe74` & `Hook #33 @ 0x7fe90`)**: Gỡ khóa hành động cho phép Solstice dùng `ZombieCarnieMagician` làm bộ kích hoạt kịch bản màn chơi (`wave_delayer`, `doublewave`, `triggerer_once/constant`, `zombie_mover`, `boss_leafgal_phase2`).
2. **Firebreather (`carnie_firebreather`, `ZombieCarnieFireBreather`, `625 HP`, `Speed = 0.50`)**:
   * Chạy nhanh `0.50` ô/s, phun luồng lửa tầm xa **`FlameRange = 2.25` ô** thiêu đốt cây với sát thương hủy diệt **`FlameDamagePerSecond = 1,500 DPS`** (`FlameCooldownTime = 0` — phun liên tục!), và khi chết còn phát nổ tự sát **`DeathExplosionDamage = 300`** trong bán kính `0.5` ô! (Tắt lửa khi dính hiệu ứng băng/lạnh).
3. **Grinderhead (`carnie_armor4`, `190` thân + `2,200` `BrickDefault` = `2,390 HP`) & Carnie Monkey (`carnie_monkey`, `300 HP`, `Speed = 2.00` ô/s)**:
   * Tại các sự kiện `"monkey_up"` / `"monkey_down"` trong clip đi bộ/ăn (và khi vỡ hộp nhạc), thả khỉ `carnie_monkey` phóng vọt ở tốc độ **`2.00` ô/s** (như gà Zombie Chicken nhưng trâu tới **`300 HP`**!).
4. **Stiltwalker (`carnie_stiltwalker`, `ZombieStiltWalker`, `250 HP` thân + `650 HP` `StiltsDefault` = `900 HP`, `Speed = 0.25`)**:
   * Khi còn cà kheo `650 HP` (`stage1`), hắn bước sải qua đầu mọi cây thấp/thường mà không dừng ăn (chỉ bị `bramblebush` hoặc sát thương đánh gãy cà kheo ép ngã `stilt_zombie_fall_stage1` `144..187` xuống mặt đất thành `stage2`).
5. **Carnie Cannon (`carnie_cannon`, `1,200 HP`, `InitialShotCooldown = 13s`) & Bộ Đôi Imp (`carnie_imp` `190 + 1,300 = 1,490 HP` mũ sắt; `carnie_imp_twins` `190 HP`, `EatDPS = 450` khi chết tách làm 2 con `carnie_imp_split` `190 HP`)**.

## 3. Nhóm Thực Thể Đặc Biệt, Zomboid Phe Cây & 5 Trùm Tùy Chỉnh Còn Lại

### 3.1. Hamster Ball (`ZombieHamsterBall`), Treasure/Joust Yeti (`ZombieTreasureYeti`) & Zomboids/Obstacles

* **`hamster_ball` (`ZombieHamsterBall`, `1,100 HP`, `SpeedBeforeImpact = 2.0` -> `Speed = 0.70`, `EatDPS = 4,000`)**:
  * Lăn cán cây với `4,000 DPS` (vỡ ngay lập tức nếu cán trúng 5 cây nhọn trong `PlantsWhichBreakBarrelOnCollision = ["spikeweed", "spikerock", "cactus", "iceweed", "bramblebush"]`, hoặc tự vỡ sau `BurstDelay = 10s`), nhả zombie bên trong (`ZombieInsideBallType`, mặc định `tutorial_armor1`). Solstice tận dụng `Behavior = 0` kèm `Hitpoints = 1, TimeToKillInSeconds = 0.01` của `ZombieHamsterBall` làm "vỏ nang trễ 1 frame" (`*_container`) để sinh các thực thể kỹ thuật ở I, Zombie và Boss.
* **`treasureyeti` (`910 HP`, `Speed = 0.23`, `EatDPS = 0`, bỏ chạy `walk_backwards` sau `WalkTime = 10s`) vs `joustyeti` (`6,500 HP`, `Speed = 0.45`, `EatDPS = 300`, miễn hất văng Mạnh & Nhẹ, bỏ chạy sau `12s`)**.
* **Các Thực Thể Zombie Thuộc Phe Cây & Chướng Ngại Vật (`isAlliedZomboid` / `isGumObstacle`)**:
  * **Zoybean Pod Zomboids (`zoybeanpod_basic / armor1 / armor2 / gargantuar`)**: Đi sang phải (`190 / 560 / 1,290 / 3,600 HP`), tấn công zombie địch.
  * **Turkey-pult (`turkeypult_basic` `55 HP`, `Speed = 2.0`, `65 DPS` & `turkeypult_turkzilla` `105 HP`, `Speed = 1.25`, `85 DPS`)**.
  * **Tiger Grass (`tigergrass_tiger`, `ZombieTigerGrassTiger`, `525 HP`, `Speed = 2.0`)**: Lao ra từ bụi cỏ, vồ cào 2 nhát `"swipe"` mỗi chu kỳ (`lvl1/2/3_tiger_attack`), nếu không có mục tiêu sau `TigerWaitTime = 1.5s` nhảy lùi về bụi cỏ qua đạn `TigerPounceBack` (`0.7s`).
  * **Gumnut Gum (`gum`, `ZombieGum`, `190 HP` cơ sở nhân hệ số cấp cây, `3` pha nứt `0.67 / 0.33 / 0.0`)**: Thực thể `Zombie` đứng yên khóa chân zombie địch tại chỗ (`CanBePlantTossed* = false`), buộc zombie phía sau phải gặm vỡ lớp kẹo cao su mới đi tiếp được.

### 3.2. Bộ 3 Trùm Epic Quest Còn Lại Của Solstice 1.0.2 (+ `Caesar` / `Cardio` / `Cake Tank`)

Ngoài **Disco Deity** (đã đặc tả ở mục 2.9 NMT), Solstice 1.0.2 còn 3 đại trùm tùy chỉnh nhiều pha trong `LEVELS/CHALLENGES/` đều giữ quy tắc chung: **neo tại Cột `6`, đổi làn qua `boss_mover`, miễn 26 hiệu ứng khống chế nhưng ĐỀU KHÔNG MIỄN `freeze`**:

1. **Hot-headed Hunter (`boss_pepperman_phase1..2` — `CHALLENGES/EPIC_PEPPERPULT3.json`)**:
   * **Pha 1 (`TypeName: "general_zmech_phase1"`, `ZombieGeneralZmech`, `15,000 HP`, `ArtScale = 1.8`)**: Vì mang `TypeName = "general_zmech_phase1"`, **Pha 1 bị `E.M.Peach` làm choáng `5.0s`**! Kỹ năng: đổi làn, bắn đạn thẳng (`boss_pepperman_straightattack_phase1`, trọng số `11`) và bắn chùm đạn tỏa (`scatterattack_phase1_spawner`, trọng số `2`).
   * **Pha 2 (`TypeName: "boss_pepperman_phase2"`, `7,500 HP`, `ArtScale = 1.4`)**: Đổi `TypeName` nên **miễn nhiễm `E.M.Peach`**, bổ sung đòn bắn xuyên táo **`ZombieBossPeppermanPiercingShotAttackPhase2`** và tên lửa khóa mục tiêu (`POPANIM_EFFECTS_ZOMBOSS_MISSILE_EXPLOSION_FUTURE`, để lại hố `CraterLifetime = 5.0s`). Tổng máu 2 pha: **`22,500 HP`**.
2. **Mastermatter / Plasman (`boss_plasman_phase1..3` — `CHALLENGES/EPIC_CITRON3.json` & `EPIC_CITRON6.json`)**:
   * Trùm 3 pha tổng cộng **`32,500 HP`**: **Pha 1** (`TypeName: "general_zmech_phase2"`, **`7,500 HP`**, `ArtScale = 2.1`, **dính choáng `E.M.Peach` `5.0s`**) -> **Pha 2** (`boss_plasman_phase2`, **`5,000 HP`**, `ArtScale = 1.8`, **miễn `E.M.Peach`**, gọi `1x boss_plasman_mini` `860 HP` bay trên không bắn `PlasmaMini`) -> **Pha 3** (`boss_plasman_phase3`, **`20,000 HP`**, `ArtScale = 2.3`, gọi `2x boss_plasman_mini` + đạn xuyên `pierceattack_phase3`).
   * **Kỹ năng dựng tường chắn đạn Citron**: Dựng `2` (Pha 1), `3` (Pha 2) hoặc `4` (Pha 3) bức tường plasma **`plasman_wall` (`GridItemGravestone`, `900 HP`)** ngay cột `5..7` trước mặt Boss để đỡ đạn tích điện của `Citron`!
3. **Dame of Darts (`boss_leafgal_phase1..2` — `CHALLENGES/EPIC_HOMINGTHISTLE4.json`)**:
   * **Pha 1 (`TypeName: "general_treadmill_phase1"`, `ZombieGeneralTreadmill`, `17,000 HP` + khiên `BossLeafgalShieldDefault` `17,000 HP` mang cờ `passdamage`, `ArtScale = 1.8`)**: Ném chùm 5 phi tiêu `ThistleLeafPhase1` tại `frame 42 = +1.400s` của clip `throw`, bật khiên tăng giáp đồng minh (`boss_leafgal_toughness_buff_spawner`), và bắn `MinionConversionShot` biến zombie đồng minh thành đệ tử Gargantuar thu nhỏ **`boss_leafgal_minion` (`400 HP` thân + `880 HP` khiên = `1,280 HP`, đập `600` dmg)**! Khi kết thúc Pha 1, chạy clip bất tử `smash` (`frame 30 = +1.000s`) bắn `GlobalMinionConversionShotConvertAll` **biến toàn bộ zombie trên sân thành `boss_leafgal_minion`** trước khi hóa sang Pha 2!
   * **Pha 2 (`boss_leafgal_phase2`, `ZombieCarnieMagician`, `8,000 HP`, `Speed = 0.24`, `EatDPS = 200`)**: Bỏ cọc Cột `6` trực tiếp tiến về phía nhà, vừa dịch chuyển đồng minh mỗi `8.0s` vừa ném chùm **10 phi tiêu `ThistleLeafPhase2`** mỗi đòn `throw`!
4. **Ba Tướng Quân Chuẩn (`ZombieGeneralBase`)**:
   * **`general_caesar_phase1..3` (`ZombieGeneralCaesar`)**: `15,000 / 16,500 / 18,000 HP` (rút lui sau `30 / 40 / 50s`), miễn `butter`, ném bình sốt salad biến cây thành mục tiêu cho zombie ưu tiên ăn (`planttarget_sauce`), triệu hồi đội khiên La Mã và thăng cấp mũ giáp cho đồng minh (`promotion` tại `+1.000s`).
   * **`general_treadmill_phase1..3` (Cardio Zombie, `ZombieGeneralTreadmill`)**: `8,000 / 10,000 / 15,000 HP` (rút lui sau `40s`), ném bình nước tăng lực (`action` tại `+1.267s`) buff tốc độ & sức chống chịu cho zombie trong vùng cột `2..7`.
   * **`caketank` (`ZombieCakeTank`, `12,000 HP`, xuất hiện ở `MODERN_DANGERROOM_G.json`)**: Miễn cả `freeze` lẫn `stun`, chia 4 mốc phản ứng sát thương `CustomDamageSteps` tại `94% / 77% / 38% / 0%` máu.

## 4. Checklist Ràng Buộc Thực Thi Stage 2 Cho Modern Day & Các Cõi Mở Rộng (Chờ Lệnh `"OK"`)

1. **Newspaper & Sunday Edition (`ZombieModernNewspaper`)**: Phá giáp `"Newspaper"` trước mũ chóp/mũ xô trên `modern_newspaper_armor1/2`, chạy đủ `42f = 1.400s` `newspaper_defeat` (vẫn nhận sát thương bình thường) rồi mới nhân `4.0x` tốc chạy và `2.5x` (`5.0x` = `1,500 DPS` ở `newspaper_veteran`) tốc nhai.
2. **All-Star & Super-Fan Imp**: Áp đúng `RunningSpeedScale = 0.5` (`0.8` ở I, Zombie), đảo nhãn clip `walk`/`run` cho `POPANIM_ZOMBIE_ZOMBIE_MODERN_ALLSTAR`, húc `1,500` dmg (`crushing`) đúng 1 lần tại `frame 5` (`0.167s`), sút `Super-Fan Imp` bay `-100 px` trong `1.5s` nếu Imp chưa qua tâm cột kích nổ (`3..4`), và nổ `900` dmg lên **toàn bộ lớp cây trên đúng ô `1x1` `(col, row)`**.
3. **Balloon (`ZombieModernBalloon`)**: Phân biệt `modern_balloon` (`360 HP` bay không giáp, không vượt cây, chết thẳng trên không) với `tutorial_balloon` / `sportzball_balloon` (có giáp bóng `350`/`359 HP`, bay vượt cây thấp/thường nhưng bị `Tall-nut` `PlantHeight == 3` chặn lại, vỡ bóng rơi xuống đất đi bộ).
4. **Roman / ZCorp / Carnie & Custom Bosses**: Đồng bộ đầy đủ các frame-event (`use_action` / `swipe` / `monkey_up`) và 3 cơ chế Boss Epic Quest (`Pepperman`, `Plasman`, `Leafgal` — Pha 1 của `Pepperman` và `Plasman` chịu choáng `E.M.Peach` `5.0s`, cả 3 Boss đều không miễn `freeze`).
