# ĐẶC TẢ KỸ THUẬT STAGE 1: HỆ THỐNG MINIGAME, CHẾ ĐỘ CHƠI ĐẶC BIỆT, KIẾN TRÚC HOOK `libSnowie.so` & TOÀN BỘ CÁC LỚP `GRIDITEM` CÒN LẠI CỦA SOLSTICE (`1.0.2`)

**Phạm vi tài liệu**: Đặc tả nhị phân Zero-Guessing đối chiếu trực tiếp từ mã máy ARM64 `libPVZ2.so`, bảng vá `libSnowie.so` (`hook_table_resolved.json`), tiêu đề hoạt ảnh `.head.json` (`solstice-pam/2`) và gói dữ liệu OBB `1.0.2` (`GRIDITEMTYPES.json`, `GRIDITEMPROPS.json`, `PLANTTYPES.json`, `PLANTPROPERTIES.json`, `ZOMBIETYPES.json`, `ZOMBIEPROPERTIES.json`, `PROJECTILETYPES.json`, `LEVELMODULES.json`, `LEVELS/`) cho:
1. **Kiến trúc Bản Vá Mã Máy `libSnowie.so` (`69` Inline Hooks + `18` VTable Patches)** tác động lên cơ chế Zombie, GridItem và Module màn chơi.
2. **Toàn Bộ Hệ Thống Minigame & Chế Độ Chơi Đặc Biệt Trong `1,512` File Màn Chơi Của Solstice 1.0.2**: **I, Zombie (`54` màn)**, **Vasebreaker (`36` màn)**, **Beghouled (`4` màn chiến dịch)**, **Gói Minigame Độc Quyền (`109` màn: `Botanical Battle`, `Bowling Party`, `Invisi-ghoul`, `Inscryption`, `Mineset`, `Survival Column`, `Sleepwalkers`, `Solar Bank`...)**, **Tickdown (`51` tầng)**, **Endless Danger Room (`68` file)**, **Warp Parties (`170` màn)**, **Hardcore (`101` màn)**, **Community (`149` màn)** và **Epic Quests (`112` màn)**.
3. **Tổng Kiểm Kê `44` `GridItemClass` (`309` `GridItemTypes`) & Giải Phẫu Nhị Phân Toàn Bộ Các Lớp `GridItem` Còn Lại**: **54 Cổng Thời Gian `GridItemZombiePortal`**, **Ô Cường Hóa (`PowerTile`, `BoostTile`, `ScoreTile`, `GoldTile`, `FutureClone`, `FutureShift`)**, **Xe Ray & Ô Đổi Làn (`GridItemRailcart`, `GridItemSliderTile`)**, **8 Phân Lớp Bia Mộ & Cọc Xà Trượng (`101` định nghĩa)**, **3 Hệ Bẫy & Totem (`58` định nghĩa: `ProjectileTrap`, `EntityTargeting`, `GridRegionAreaOfEffectTrap`)**, cùng toàn bộ **Bình Gốm, Bình Độc Dược, Hố Bom, Lá Chắn Ánh Sáng, Bẫy Nhựa/Bơ/Dầu/Dung Nham/Độc & Khối Khống Chế**.

**Trạng thái Cổng Stage 1**: Chỉ đặc tả kỹ thuật chuẩn xác 100% từ nhị phân và OBB; giữ nguyên **0 chỉnh sửa** trên `sandbox/static/` cho tới khi có xác nhận `"OK"`.

## 1. Kiến Trúc Bản Vá Mã Máy `libSnowie.so` (`69` Inline Hooks & `18` VTable Patches)

Thư viện mở rộng `libSnowie.so` của Solstice 1.0.2 cài tổng cộng **`69` inline A64 hooks** (khởi tạo chính tại `sub_9e550`, cộng thêm hook `#69` tại `sub_a7254`) và **`18` vtable patches** đè trực tiếp lên `libPVZ2.so`. Bảng dưới đây tổng hợp đầy đủ các nhóm hook ảnh hưởng trực tiếp tới mô phỏng gameplay, Zombie, GridItem và Minigame:

| Nhóm Hệ Thống | Hàm Đích Trên `libPVZ2.so` | Đích Nhảy `libSnowie.so` | Tác Động Cơ Học Nhị Phân Trong Solstice 1.0.2 |
| ----- | ----- | ----- | ----- |
| **Tủ Điện Tử Tùy Chỉnh (`ZombieEightiesArcade`)** | `vfunc_215 @ 0xb273e0` + VTable `#10/#11` (`ZombieEightiesArcadeProps`) | `0x8d0fc`, `0xc1144..0xc1530` | Bổ sung trường chuỗi `ArcadeType` (`offset +616`, mặc định `"eightiesarcadecabinet"`), cho phép Arcade Zombie đẻ và đẩy 5 biến thể tủ `arcadecabinet_1..5` (`8,000 .. 40,000 HP`). |
| **Đẩy Khối Băng/Vật Thể (`ZombieIceAgeTroglobite`)** | `vfunc_215 @ 0xb8e100` + VTable `#12/#13` (`ZombieIceAgeTroglobiteProps`) | `0x90aec` | Cho phép tùy biến loại `GridItem` mà Troglobite sinh ra và đẩy vào sân thay vì khóa cứng khối băng mặc định. |
| **Đoàn Vũ Công Theo Đàn (`ZombiePiano`)** | `vfunc_197 @ 0xc51a40` + VTable `#15/#16` (`ZombiePianoProps`) | `0xc2dec` | Mở rộng danh sách `ZombieType` nhảy đổi làn theo tiếng đàn Piano thay vì chỉ khóa cứng `cowboy*`. |
| **Hóa Đá Tùy Chỉnh (`ZombieRomanMedusa`)** | `PetrifyActionHandler::vfunc_13 @ 0xbe4534` + VTable `#17/#18` | `0x9bb04` | Mở rộng bộ đọc thuộc tính `ZombieRomanMedusaProps` cho đòn hóa đá Zomboid/zombie thôi miên thành tượng đá. |
| **Thả `GridItem` Linh Hoạt (`ZombieRomanHealer`)** | `vfunc_199 @ 0xc0f91c` & `vfunc_71 @ 0xbd873c` | `0x7fed4` & `0x7fef0` | Mở khóa trường `GridItemToDrop` cho mọi kịch bản, biến `ZombieRomanHealer` thành cỗ máy thả `GridItem` kỹ thuật (`iz_grave`, `potionpool_spawner`, `minesetter_bombdrop`, `tile_wipe`, `boss_plasman_wallmaker`, `boss_discodeity_phase3`). |
| **Ảo Thuật Gia Kịch Bản (`ZombieCarnieMagician`)** | `vfunc_199 @ 0xc12b7c` & `vfunc_71 @ 0xbf7bd4` | `0x7fe74` & `0x7fe90` | Cho phép đặt và kích hoạt `ZombieCarnieMagician` ngoài ngữ cảnh rạp xiếc gốc (dùng làm thực thể nền `iz_spawner` và `iz_endless` trong I, Zombie). |
| **Đoàn Lạc Đà Tùy Biến (`ZombieCamel`)** | `vfunc_207/208 @ 0xc02ca0 / 0xc02cc8` + VTable `#08/#09` | `0x8d458` | Mở rộng thuộc tính phân đoạn `ZombieCamelProps` cho các biến thể cầm bảng hiệu/khiên ghép đoàn. |
| **Sự Kiện Hoạt Ảnh Gargantuar (`ZombieGargantuar`)** | `vfunc_170 @ 0xb30cc0` | `0x89b00` | Chặn xử lý sự kiện frame hoạt ảnh mở rộng trên các biến thể Gargantuar tùy chỉnh. |
| **Thuộc Tính Mở Rộng & Trạng Thái (`ExtraZombieProps` / `ExtraPlantProps`)** | `Zombie::vfunc_172/173 @ 0xc51fb0 / 0xc5274c`, `sub_c4987c`, `sub_c4bc48`, `ConditionTracker` | `0x9b5bc`, `0x9b2cc`, `0x9d9b0`, `0x87458` | Nạp các thuộc tính mở rộng của Solstice cho Zombie/Cây và bổ sung các cờ trạng thái/lớp hiển thị hiệu ứng mới. |
| **Vòng Đời & Tỷ Lệ Vẽ `GridItem` (`PopAnimRenderScale`)** | `GridItem::vfunc_11 @ 0x6bce5c`, `GridItem::vfunc_29 @ 0x806314`, `GridItemAnimation::vfunc_66 @ 0x76e6ac` | `0x90d38`, `0x985cc`, `0x85664` | Hỗ trợ trường `PopAnimRenderScale` trên `GridItemProps` (ví dụ trứng cừu `egg` phóng `1.4 x 1.55`, cọc pin mặt trời `spend_*` thu `0.8 x 0.8`, bảng `iz_sign` `0.75 x 0.75`, vũng độc dược `potionpool` `0.7 x 0.7`) và xử lý vùng sân mở rộng `BoardRegion` (`BeachNightStage`, `JamZombiesModule`, `ZombieDisco`). |
| **Gói Hạt Giống Rơi (`CollectableSeedPacket`)** | `CollectableSeedPacket::vfunc_27 @ 0xa615d4` | `0xa6f7c` (`sub_a7254`) | Tùy biến hành vi nhặt/rơi thẻ hạt giống trên sân. |

*Lưu ý kiến trúc quan trọng giữa `libSnowie.so` và OBB `1.0.2`*: Trong mã biên dịch `libSnowie.so` có tồn tại sẵn khung class C++ cho `IZombieModule`, `WhackAZombieMinigameModule`, `GridItemPortal`, `ZombieBungee`, `ZombiePoleVaulter` và `ZombieZombotany`; tuy nhiên trong bản phát hành OBB `1.0.2`, đội ngũ Solstice **không gọi trực tiếp các module C++ thử nghiệm đó trong `LEVELS/`**, mà xây dựng toàn bộ **54 màn I, Zombie** và **4 màn Botanical Battle (ZomBotany)** bằng **chuỗi thực thể RTON thuần gốc cực kỳ tinh vi** được giải phẫu ngay ở Mục 2 dưới đây.

## 2. Giải Phẫu Nhị Phân Toàn Bộ Hệ Thống Minigame & Chế Độ Chơi Đặc Biệt (`1,512` `LevelDefinition`)

Toàn bộ `1,512` file màn chơi trong `PACKAGES/LEVELS/` của Solstice 1.0.2 phân bố gồm: thư mục gốc chiến dịch `.` (`660` màn), `WARP` (`170` màn), `COMMUNITY` (`149` màn), `CHALLENGES` (`112` màn), `MINIGAMES` (`109` màn), `HARDCORE` (`101` màn), `ARCADE` (`90` màn = `54` I, Zombie + `36` Vasebreaker), `TEST` (`52` màn), `TICKDOWN` (`51` màn) và `CHECKPOINTS` (`19` màn).

### 2.1. Hệ Thống I, Zombie (`LEVELS/ARCADE/` — 54 Màn: `IZ_0001..0608`, `IZ_DEMO01..02`, `IZ_ENDLESS` & Các Slot `VASEBREAKER_EGYPT*` Chuyển Đổi)

Không cần dùng module C++ riêng, Solstice 1.0.2 biến engine phòng thủ cây thành chế độ điều khiển Zombie tấn công ruộng cây bằng **6 cơ chế ghép chuỗi thực thể chính xác tuyệt đối**:

1. **Khóa Vùng Đặt Quân & Tắt Xẻng (`crater_iz_block`, `iz_sign` & `IZNoShovel`)**:
   * Toàn bộ phần sân bên trái của phe cây (thường là cột `0..4`) được trải kín `crater_iz_block` (`GridItemCrater`) với `PlantingRestrictions` kiểu `excludelist` chặn toàn bộ 25 thẻ zombie/phép `izp_*`, ép người chơi chỉ được thả quân ở bên phải vạch cấm `iz_sign` (`GridX = 5, GridY = -1`, `PopAnimRenderScale = 0.75 x 0.75`). Một số ô đặc biệt dùng `crater_iz_normal` chỉ cấm riêng 3 thẻ hạng nặng `izp_gargantuar`, `izp_explorer`, `izp_wizard`.
   * Module `IZNoShovel` tái sử dụng `BowlingMinigameProperties` với `BowlingFoulLine = 40` (đặt vạch bowling tít ngoài màn hình phải) nhằm **ẩn hoàn toàn nút Xẻng (Shovel)** để người chơi không thể tự đào cây phòng thủ của máy!
2. **Ba Đường Ống Triệu Hồi & Cường Hóa Zombie Từ `32` Thẻ Hạt Giống `izp_*` (`PLANTTYPES.json`)**:
   * Trên toàn bộ các ô vùng thả quân (cột `5..8`, hàng `0..4`), màn chơi đặt sẵn các thực thể tàng hình **`iz_spawner`** (`ZombieCarnieMagician`, `ArtCenter = (99999, 99999)`, `HP = 99,999,999`, `Speed = 0`, `EatDPS = 99,999,999`, **`AttackRect = (0, 1000, 1, 1)`** nhô lệch xuống `+1000 px` theo trục Y!).
   * **Đường ống A — `13` Thẻ `PlantZoybeanPod` Đẻ Qua Kén `HamsterBall -> Treadmill` (`HitRectAdjust.mY = -999`)**:
     * Gồm: `izp_imp` (`25` sun), `izp_grave` (`25` sun), `izp_basic` (`50` sun), `izp_cone` (`100` sun), `izp_explorer` (`100` sun), `izp_egyptgrave` (`100` sun), `izp_newspaper` (`125` sun), `izp_bucket` (`175` sun), `izp_allstar` (`225` sun, bản `iz_allstar` tăng `RunningSpeedScale = 0.8`), `izp_pharaoh` (`225` sun), `izp_brick` (`250` sun), `izp_ra` (`275` sun), `izp_gargantuar` (`400` sun).
     * Các thẻ này đặt `MultiPlantLayer = "armor"`, `PacketCooldown = 0.01s`, gắn sẵn `BoostFirstStrike` (tự nổ Plant Food ngay khi đặt!) để đẻ tức thì kén `*_spawner_container` (`ZombieHamsterBall`, `1 HP`, tự vỡ sau `0.01s`) -> bung ra `*_spawner` (`ZombieGeneralTreadmill`) -> thả một zombie **`iz_*` thuộc phe Zombie (`"Hypnotized": false`) đi bộ sang trái**! Ngay trong tích tắc đó, vì `HitRect` của thẻ bị dời lên `-999` khớp vùng quét đặc biệt/tự hủy, ô đất lập tức trống để người chơi thả chồng không giới hạn số lượng zombie trên cùng một ô!
   * **Đường ống B — `12` Thẻ `PlantImpPear` Biến Hình Trực Tiếp (`HitRectAdjust.mY = +1063`)**:
     * Gồm: `izp_weasel` (`25` sun -> `iz_weasel`), `izp_seagull` (`75` sun -> `iz_seagull`), `izp_jane` (`125` sun -> `iz_jane`), `izp_dodo` (`125` sun -> `iz_dodo`), `izp_prospector` (`125` sun -> `iz_prospector`), `izp_excavator` (`150` sun -> `iz_excavator`), `izp_sheepforce` (`150` sun -> `iz_sheep`), `izp_surfer` (`175` sun -> `iz_surfer`), `izp_bully` (`175` sun -> `iz_bully`), `izp_hoarder` (`200` sun -> `iz_hoarder`), `izp_wizard` (`250` sun -> `iz_wizard`), `izp_shield` (`275` sun -> `iz_shield` mang khiên `1,800 HP` bật ngay từ cột `9.5`!).
     * Với `Hitpoints = 1` và `HitRectAdjust.mY = +1063` khớp thẳng vào `AttackRect.mY = +1000` của thực thể mồi trên ô, ngay khi vừa đặt xuống cây `PlantImpPear` bị cắn vỡ tức khắc (`0.01s`) và kích hoạt nội tại Imp Pear **biến thực thể vừa cắn nó thành zombie `ImpType` tương ứng** lao sang trái (trong khi `ZombieIZSpawner` chỉ miễn `"imppear"` gốc chứ không miễn các thẻ `izp_*`!).
   * **Đường ống C — Thẻ Phép Cường Hóa `izp_buff` (`PlantTumbleweed`, `50` sun, `MultiPlantLayer = "power"`) & Các Cây Giải Đố (`izp_sunflower`, `izp_twinsunflower`, `izp_solarsage`, `izp_spikeweed`, `izp_kernelpult`)**:
     * Khi người chơi thả **`izp_buff`** đè lên ô đang có zombie đồng minh đi qua, cây bắn ngay viên đạn tàng hình `IZPBuffDefault` (`vz = -1000`, `CollisionRect = (-30, 0, 60, 1)`) nổ hiệu ứng thuốc tím `POPANIM_EFFECTS_POWER_POTION_POOF_EFFECT` và gắn **`Condition: "potionsuper1"` kéo dài vĩnh viễn (`99,999,999s`)** cường hóa trực tiếp zombie đó!
     * Trên ruộng cây đối phương, các cây hoa hướng dương trong I, Zombie thực chất là `izp_sunflower` / `izp_twinsunflower` / `izp_solarsage` chạy class **`PlantSolarSage`** với `SolarSageSunTriggered = SunProducer150` (hoặc `SunProducer300` ở Twin Sunflower) — ngay khi zombie chạm vào hoa, hoa biến mất và phun ra **`150` (hoặc `300`) Mặt Trời**!
3. **Bẫy Nhả Mặt Trời Xếp Chồng `iz_sungen` (`GridItemProjectileTrap` -> `IZSunGenProjectile`)**:
   * Tại các ô trồng `Marigold` hoặc mục tiêu kinh tế, màn chơi xếp chồng nhiều bẫy `iz_sungen` (`TriggerRect = (-2, -200, 4, 200)`, kích hoạt đúng 1 lần `TimeBetweenTriggersInSeconds = 99999999`). Khi zombie đầu tiên đi tới tâm cột đó, mỗi bẫy `iz_sungen` bắn 1 viên `IZSunGenProjectile` (`BowlingBulbProjectile`, `HitsUntilFirstAward = 0`, `LootAwardOnHits = "LargeSun"` = `75` sun/bẫy; xếp chồng `5` bẫy rớt ngay chùm mặt trời lớn để người chơi mua đợt quân kế tiếp!).
4. **Cơ Chế Xáo Trộn Bố Cục Cây Ngẫu Nhiên Đầu Màn (`20x iz_sprout_*_spawner` + `iz_plantspawn` / `iz_itemspawn`)**:
   * Ở các màn I, Zombie ngẫu nhiên (như `IZ_ENDLESS`), ruộng cây đặt sẵn 20 loại mầm `iz_sprout_*_spawner` (`GridItemGravestonePlantOnDestruction`). Ngay tại frame đầu tiên (`t = 0`), hàng bẫy `iz_plantspawn` và `iz_itemspawn` ở `GridX = -1` phóng tia đạn xuyên suốt chiều ngang `CollisionRect.mWidth = 600..900 px` (`InitialPierceChance = 200`) đánh vỡ toàn bộ mầm `1 HP` cùng lúc để mỗi ô tự quay xổ số mọc lên một cây phòng thủ ngẫu nhiên từ bảng trọng số!
5. **Điều Kiện Thắng 5 Làn Không Xử Thua (`iz_wincon` + `ZombieIZWinCon@CurrentLevel` + `IZZombieWinCondition`)**:
   * Cuối mỗi hàng có não (`GridX = -1, GridY = 0..4`) đặt 1 bẫy dùng một lần `iz_wincon` (`TriggerRect = (-225, -200, 250, 200)`). Khi zombie vượt qua phòng tuyến bước vào cuối hàng, `iz_wincon` kích nổ `IZWinConProjectile` (`SplashDamage = 1`, **`SplashRadius = 1000`**, **`DamageFlags = ["bypass_shield", "no_flash"]`**).
   * Dù thực thể neo chiến thắng `iz_wincon_zom` đeo `InvincibleArmor` (`99,999,999 HP`) và có máu gốc `10,000,000` trong `ZOMBIEPROPERTIES.json`, mỗi file màn chơi I, Zombie ghi đè `ZombieIZWinCon@CurrentLevel` xuống đúng bằng số làn có não (thường là **`Hitpoints = 5`**); nhờ cờ `bypass_shield`, mỗi làn bị phá trừ chính xác **`1 HP`** máu thân của `iz_wincon_zom`!
   * Đi tiếp tới `x = -80.0`, module `IZZombieWinCondition` (`ZombieWinPositionX = -80.0`, **`ZombieDiesInsteadOfWinning = true`**) tiêu hủy êm con zombie đó thay vì báo thua. Ngay khi đủ cả 5 làn bị vượt qua (`iz_wincon_zom` về `0 HP`), `ZombiesDeadWinCon` kích hoạt chiến thắng màn chơi!

### 2.2. Vasebreaker (`36` Màn Thực Tế Tại `LEVELS/ARCADE/`) & Beghouled (`4` Màn Chiến Dịch Modern Day)

* **Vasebreaker (`28` màn `VaseBreakerPresetProperties` + `8` màn vô tận `VASEBREAKER_ENDLESS*_A..G`)**:
  * Sử dụng 3 định nghĩa bình `GridItemVase` (`vase` thường, `vase_egg` Phục Sinh, `vase_firework` Tết) với hộp va chạm thu hẹp `HitRectOffsetX = 2, HitRectOffsetWidth = -10` và 3 lớp vỏ hoạt ảnh: bình nâu bí ẩn (`PopAnimNormal`), bình xanh lá chứa cây (`PopAnimPlant`) và bình tím chứa Gargantuar (`PopAnimGargantuar` -> thả **`vase_gargantuar`** được cân bằng riêng ở **`3,200 HP`** và tốc độ đi bộ chậm **`0.15` ô/s** thay vì `3,600 HP / 0.18` của Gargantuar thường!).
* **Beghouled (`MODERN8.json`, `MODERN13.json`, `MODERN22.json`, `MODERN27.json`)**:
  * Vận hành qua bộ 3 module `BeghouledSeedBankProperties` + `BeghouledPresetProperties` + `BeghouledZombieSpawnerProperties`. Để phù hợp nhịp ghép 3 ô và vá hố `crater`, Solstice tách riêng dòng zombie `beghoulednt*`: `beghoulednt` (`200 HP`), `beghoulednt_armor1` (`200 + 370 = 570 HP`), `beghoulednt_armor2` (`200 + 1,100 = 1,300 HP`) và `beghoulednt_newspaper` (`325 HP` thân + `280 HP` báo = `605 HP`, tốc cơ bản `0.22`, tốc nhai gốc `200 DPS`).

### 2.3. Gói Minigame Độc Quyền (`LEVELS/MINIGAMES/` — `109` Màn) & Đồng Hồ Pin Mặt Trời (`spend_*`)

| Cụm Minigame (`LEVELS/MINIGAMES/`) | Module / Thực Thể Cốt Lõi | Cơ Chế Vận Hành Đặc Trưng Trong Solstice 1.0.2 |
| ----- | ----- | ----- |
| **Botanical Battle / ZomBotany** (`BOTANICAL1..4.json`) | Biến thể zombie lai bắn đạn & kháng nguyên tố tùy chỉnh `@CurrentLevel` | Zombie mang hỏa lực tầm xa/tốc độ đột biến (ví dụ Hunter ném cầu lửa nhận `0.5x` sát thương lửa và miễn choáng, kết hợp lai Glitter / Chicken / Bowling). |
| **Bowling Party** (`BOWLING1..10.json` + `BEACH24.json`) | `BowlingMinigameProperties` (`BowlingFoulLine`) + Băng chuyền `Wall-nut` / `Explode-o-Nut` / `Bowling Bulb` | Cấm trồng qua vạch lăn bóng; bổ sung zombie chuyên biệt **`bowling_barrel`** (`595 HP`, `EatDPS = 300`). |
| **Invisi-ghoul** (`INVISIGHOUL1..6.json` + `COWBOY19.json`) | `InvisighoulMinigameProperties` | Toàn bộ zombie tàng hình hoàn toàn khi di chuyển, chỉ lộ vị trí qua tiếng bước chân, mặt nước bắn tung, băng giá hoặc tia chớp/vết đạn trúng người. |
| **Inscryption / Deathplant Garden** (`INSCRYPTION.json`) | `PvPStage` + `BowlingFoulLine = 20` + `CooldownMultiplier = 0.001` + **`inscryption_caketank`** | Nấm mốc `MoldColony` khóa sân chỉ chừa cột `3..5`; người chơi chạm trực tiếp vào thực thể `inscryption_caketank` (`ZombieGeneralZmech`) để **hiến tế cây đang đứng trên sân đổi lấy `+100` Mặt Trời** theo phong cách thẻ bài Inscryption! |
| **Mineset** (`MINESET1..8` & `MINESET_ENDER1..4.json`) | `minesetter*` + `minesetter_bombdrop` (`ZombieRomanHealer`) -> **`minesetter_bombgrave` (`1,200 HP`)** | Quân cảm tử mang và thả bia mộ bom `minesetter_bombgrave` (`GridItemGravestonePlantOnDestruction`, `1,200 HP`) kích nổ phá hủy trận địa nếu không xử lý đúng nhịp. |
| **Survival Column & Sleepwalkers** (`SURVIVAL_COLUMN.json`, `SLEEPWALKERS.json`) | `ColumnMinigameProperties` & `CannonMinigameProperties` | `SURVIVAL_COLUMN`: trồng đồng loạt cả cột 5 cây mỗi lần đặt thẻ (*Column Like You See 'Em*); `SLEEPWALKERS`: minigame ngắm bắn đại bác `Coconut Cannon` tính điểm chuỗi combo. |
| **Cơ Chế Mục Tiêu Tiêu Thụ Mặt Trời (`SOLARBANK` / `spend_50..5000` / `custom_spend_1..10`)** | `magni_sunobjective` + `sunobjective_trap` + **`spend_*` (`GridItem_HealerStaff` `100,000 HP`)** | Bình ắc quy `spend_50..1000` đặt ở rìa sân (`HitRectOffsetX = -4273`, `PopAnimRenderScale = 0.8`) chia đúng **10 vạch đồng hồ `solar_battery_gauge_0..9`** (`90.1% -> 80.1% -> ... -> 0%`). Mỗi lần người chơi kích hoạt nhịp nộp mặt trời, `sunobjective_trap` bắn `SunObjectiveTrapProjectile` gây **`10,000` sát thương** (`10%` bình = tăng đúng `1` vạch đồng hồ kèm hiệu ứng `positive`); đủ `10` lần (`100,000` dmg) bình phát hoạt ảnh `completion` mở khóa điều kiện qua màn! |
| **Các Minigame Giải Đố & Thử Thách Khác** | `GOLDCAPTURE`, `CRYOSIEGE`, `DEADEND1..6`, `OVERLEFT1..5`, `PLANTPUZZLE1..8`, `PARROTROUSLE`, `TIME_CRACK`, `WALLBREAKER` | Kết hợp bẫy `traptile_1..10`, `entity_targeting_1..10`, cổng `zombieportal_1..5` và quy tắc giới hạn ô trồng để tạo bài toán chiến thuật chuyên biệt cho từng màn. |

### 2.4. Chế Độ Đếm Ngược Sinh Tử Tickdown (`LEVELS/TICKDOWN/` — `51` File: `TD_001..050.json` & `TICKDOWN.json`)

* Tất cả 51 màn Tickdown chạy trên sân `PvPStage`, khóa cứng `LevelPowerupSet = "LevelPowerupsDisabled"` và `SuppressPlantfoodPurchase = true` (cấm tuyệt đối mọi Powerup và mua Plant Food bằng xu).
* **Toán học đồng hồ đếm ngược 32 Wave bằng `DynamicZombies`**:
  * Wave Manager cấu hình **`StartingPoints = -76,800`** và **`PointIncrementPerWave = 2,400`** trên tổng `77` wave (`MinNextWaveHealthPercentage = 1.0`).
  * Trong **`32` wave đầu tiên** (`-76,800 + 32 * 2,400 = 0` điểm!), ngân sách sinh quân âm/bằng `0` nên không có zombie tự động nào sinh ra và mỗi wave tự trôi ngay theo nhịp đồng hồ chuẩn bị trận địa!
  * Bắt đầu từ **Wave 33 trở đi** (`+2,400 -> +4,800 -> ... -> +108,000` điểm ở Wave 77!), cơn lũ zombie tinh anh (như tổ hợp 5 nghệ sĩ lai `*_8bit` ở `TD_009 / TD_026 / TD_030`, đàn Mech, Roman, ZCorp, Carnie) tràn vào không ngừng nghỉ, kiểm tra khả năng xây dựng cỗ máy phòng thủ tối ưu trong giới hạn thời gian đếm ngược cố định.

### 2.5. Endless Danger Room (`68` File), Warp Parties (`170` Màn), Hardcore (`101` Màn), Community (`149` Màn) & Epic Quests (`112` Màn)

* **Modern Endless (`MODERN_DANGERROOM_A..G.json`)**: Đỉnh cao hỗn chiến liên thế giới khi ghép chung `DangerRoomModernDesigner` (mở cổng thời gian mọi thế giới) với các module môi trường khắc nghiệt từ các thế giới trước (`Railcart`, `RaidingParty`, `ParachuteRain`, `FreezingWind`, `BeachLilypadPlacer`, và đưa cả siêu xe tăng **`caketank`** vào biến thể `_G`).
* **Warp Parties (`LEVELS/WARP/PARTY1..170.json`)**: 170 màn sự kiện pha trộn zombie xuyên thời không trên băng chuyền hoặc chọn thẻ khóa cứng.
* **Hardcore (`LEVELS/HARDCORE/` — `101` màn `HARDCORE_*`) & Community (`LEVELS/COMMUNITY/` — `149` màn)**: Tăng mật độ máu/giáp, bỏ máy cắt cỏ ở nhiều màn trọng điểm và tận dụng tối đa hệ thống thực thể tùy chỉnh `@CurrentLevel` (`traptile_1..10`, `entity_targeting_1..10`, `arcadecabinet_1..5`, `zombieportal_1..5`, `custom_spend_1..10`).

## 3. Tổng Kiểm Kê `44` Lớp `GridItem` (`309` `GridItemTypes`) & Đặc Tả Nhị Phân Toàn Bộ Các Thực Thể `GridItem` Còn Lại

### 3.1. Bảng Đối Chiếu Toàn Diện `44` `GridItemClass` (`309` Định Nghĩa Trong `GRIDITEMTYPES.json`)

| STT | `GridItemClass` | Số Lượng | Tài Liệu Đặc Tả Chi Tiết Trong Bộ Hồ Sơ Stage 1 |
| ----- | ----- | ----- | ----- |
| 1 | `GridItemZombiePortal` | `54` | **Tài liệu này — Mục 3.2** (Đầy đủ cả 54 cổng thời gian). |
| 2 | `GridItemProjectileTrap` | `35` | **Tài liệu này — Mục 3.6** (`boulder_trap`, `shootertile`, `speedtile`, `bugspreader`, `hatstand_*`, `iz_*`, `traptile_1..10`...). |
| 3 | `GridItemGravestonePlantOnDestruction` | `31` | **Tài liệu này — Mục 3.5** (`egg` Dark Ages, `GrabBag`, `minesetter_bombgrave`, `20x iz_sprout_*`, `_1..5`...). |
| 4 | `GridItemGravestone` | `27` | Các bia mộ theo từng thế giới + **Tài liệu này — Mục 3.5** (`gravestone_tutorial`, `plasman_wall`, `sheepforce`, `spend_600..5000`, `_1..3`). |
| 5 | `GridItem_HealerStaff` | `21` | **Tài liệu này — Mục 3.5** (`roman_healer_staff`, `gravestone_egypt_iz`, `spend_50..1000`, `custom_spend_1..10`). |
| 6 | `GridItemEntityTargeting` | `19` | **Tài liệu này — Mục 3.6** (`protectionrune`, `entity_targeting_1..10`, `iz_gravestone`, `iz_sheepforce`, `nae13_destroyable_1..2`, `test_*`). |
| 7 | `GridItemCrater` | `15` | **Tài liệu này — Mục 3.7** (`crater`, `whitecrater`, `tilewipe`, `markertile`, `crater_rail`, `crater_iz_*`, `beach_night_*`, `iz_sign`, `crater_1..5`). |
| 8 | `GridItemGravestoneZombieTimeSpawner` | `13` | **Tài liệu này — Mục 3.5** (Bia mộ tự đẻ zombie theo chu kỳ + `_1..9` + `timer_attack/blank_spawner*`). |
| 9 | `GridItemZombiePotion` | `7` | `DarkAges_Zombies.md` + **Tài liệu này — Mục 3.7** (`zombiepotion_speed`, `zombiepotion_toughness`, `zombiepotion_1..5`). |
| 10 | `GridItemEightiesArcadeCabinet` | `6` | `NeonMixtapeTour_Zombies.md` Mục 2.6 (`eightiesarcadecabinet` `1,200 HP` & `arcadecabinet_1..5` `8,000..40,000 HP`). |
| 11 | `GridItemScoreTile` | `6` | **Tài liệu này — Mục 3.3** (`score_2x/3x/5x_tile` & `score_20/50/100`). |
| 12 | `GridItemBoostTile` | `5` | **Tài liệu này — Mục 3.3** (`boosttile` vô hạn & `boosttile3/5/10/1000`). |
| 13 | `GridItemPowerTile` | `5` | `FarFuture_Zombies.md` + **Tài liệu này — Mục 3.3** (`powertile_alpha..epsilon` & bẫy hoán nhãn `gamma`/`delta`). |
| 14 | `GridItemRailcart` | `5` | `WildWest_Zombies.md` + **Tài liệu này — Mục 3.4** (`railcart_tutorial/egypt/pirate/cowboy/future`). |
| 15 | `GridItemGravestoneZombieOnDestruction` | `4` | **Tài liệu này — Mục 3.5** (Bia mộ vỡ sinh zombie + `egg_s15` + `_1..2`). |
| 16 | `GridItemGridRegionAreaOfEffectTrap` | `4` | `LostCity_Zombies.md` + **Tài liệu này — Mục 3.6** (`flame_spreader_trap` & `flametrap_1..3`). |
| 17 | `GridItemSliderTile` | `4` | `FrostbiteCaves_Zombies.md` + **Tài liệu này — Mục 3.4** (`slider_up/down` & `slider_up/down_modern`). |
| 18 | `GridItemVase` | `3` | **Tài liệu này — Mục 2.2 & 3.7** (`vase`, `vase_egg`, `vase_firework`). |
| 19 | `GridItemZombieConditionTarget` | `3` | `FrostbiteCaves_Zombies.md` + **Tài liệu này — Mục 3.7** (`zombietarget_iceblock` `1,200 HP`, `birthday_present` `600 HP`, `stoneblock` `1,000 HP`). |
| 20 | `GridItemDestroyable` | `3` | **Tài liệu này — Mục 3.7** (3 thực thể thử nghiệm nội bộ). |
| 21 | `GridItemButter` | `2` | **Tài liệu này — Mục 3.7** (`butter` `1.0s`, `plantfoodbutter` `5.0s`). |
| 22 | `GridItemCraterTimed` | `2` | **Tài liệu này — Mục 3.7** (`crater_timed` `5.0s`, `boardshake` `1.0s`). |
| 23 | `GridItemGoldTile` | `2` | `LostCity_Zombies.md` + **Tài liệu này — Mục 3.3** (`goldtile` `50` sun / `24s` & `goldtile_1`). |
| 24 | `GridItemGravestonePlantfoodOnDestruction` | `2` | `DarkAges_Zombies.md` + **Tài liệu này — Mục 3.5** (`700 HP` thường & `30,000 HP` `battlez`). |
| 25 | `GridItemGravestoneSunOnDestruction` | `2` | `DarkAges_Zombies.md` + **Tài liệu này — Mục 3.5** (`700 HP -> 100` sun & `battlez -> 500` sun). |
| 26 | `GridItemInfinutShieldSegment` | `2` | **Tài liệu này — Mục 3.7** (`holoshield` `20,000 HP` & `moonflowershield` `10,000 HP`). |
| 27 | `GridItemPlantConditionTarget` | `2` | `BigWaveBeach` / `FrostbiteCaves` + **Tài liệu này — Mục 3.7** (`planttarget_squid` `400 HP`, `planttarget_iceblock` `600 HP`). |
| 28 | `GridItemSap` | `2` | **Tài liệu này — Mục 3.7** (`sap` `7.0s` & `plantfoodsap` `30.0s`, `21` zombie miễn nhiễm). |
| 29 | `ZombossIceAgeGlacierBlock` | `2` | `FrostbiteCaves_Zombies.md` (Khối băng vĩnh cửu của Zombot Tuskmaster). |
| 30–44 | **15 Lớp Đơn Thực Thể** (`Backpack` `800 HP`, `Tent` `700 HP`, `Surfboard` `700 HP`, `Plank`, `ProtectorShield`, `ProtectorShieldSegment`, `Speaker` `900 HP`, `SpeakerZomboss` `500 HP`, `GravestoneShortcut` `700 HP`, `FutureClone`, `FutureShift`, `BombegranateSeeds` `300 HP`, `DusklobberFlower` `5s`, `Lava` `200 DPS`, `LilyPad` `300 HP`, `Oil`, `WhackPuddle`, `Wisp` `6s`, `PoisonGridItem`, `Sauced_GridItemPlantConditionTarget` `300 HP` + 1 header phân tách JSON) | `21` | Các vật thể theo thế giới đã đặc tả tại `LostCity` / `BigWaveBeach` / `PirateSeas` / `FarFuture` / `NeonMixtapeTour`, toàn bộ phần còn lại đặc tả đầy đủ tại **Mục 3.3, 3.5 & 3.7** dưới đây. |

### 3.2. Cổng Thời Gian `GridItemZombiePortal` (`54` Định Nghĩa — `POPANIM_EFFECTS_MODERN_PORTAL`)

* **Cơ chế Nhị phân Chung (`GridItemZombiePortal` @ `libPVZ2.so`)**:
  * Neo vẽ `PopAnimRenderOffset = (96, 125)`, chiều cao `Height = "ground"`, **`CanBeMowed = false`** (máy cắt cỏ chạy xuyên qua không làm vỡ cổng).
  * **Phát hiện chiến thuật quan trọng**: Tất cả **52 cổng chiến dịch / Danger Room / gói quân** đều có **`Hitpoints = 600`**! Cổng không hề bất tử — nếu hỏa lực của người chơi gây đủ **`600` sát thương** lên cổng trước khi cổng xả hết danh sách `ZombieTypesToSpawn`, **cổng sẽ sụp nổ đóng sớm ngay lập tức**, chặn đứng toàn bộ số zombie chưa kịp chui ra!
  * Hai phương thức rút quân:
    * **`NonRandomShuffled`**: Trộn ngẫu nhiên thứ tự một túi hữu hạn gồm đúng các phần tử khai báo trong `ZombieTypesToSpawn` (mỗi phần tử xuất hiện đúng 1 lần theo túi; khi xả hết túi thì cổng tự đóng!).
    * **`NonRandomInOrder`**: Xuất quân tuần tự chính xác từ phần tử đầu tới phần tử cuối trong `ZombieTypesToSpawn` (dùng cho `zombieportal_future_2`, `zombieportal_amber`, `portal_dummy`).

| Nhóm Cổng Thời Gian | Định Danh `TypeName` | Máu (`HP`) | Độ Trễ / Tọa Độ Đẻ (`Offset`) | Túi Quân Xuất Hiện (`ZombieTypesToSpawn`) |
| ----- | ----- | ----- | ----- | ----- |
| **16 Cổng Thế Giới & Mở Rộng** | `zombieportal_modern` | `600` | `+10 px` (`Shuffled`) | `modern_allstar (0.8)`, `modern_newspaper (1)`, `tutorial_armor4 (0.9)`, `modern_balloon (1)` |
| | `zombieportal_egypt` / `egypt_2` | `600` | `+10 px` (`Shuffled`) | `egypt`: `ra + 2x tomb_raiser + pharaoh` / `egypt_2`: `3x explorer` |
| | `zombieportal_pirate` | `600` | `+10 px`, `10..12s` | `pirate_captain + 2x seagull + barrelroller` |
| | `zombieportal_west` / `chicken` | `600` | `+10 px` / `-20 px` | `west`: `prospector + poncho_plate + piano` / `chicken`: `1x chicken_battlez` |
| | `zombieportal_future` / `future_2` | `600` | `+10 px` (`Shuffled` / `InOrder`) | `future`: `future_protector + mech_cone + football_mech` / `future_2`: `future_jetpack -> future_armor1 -> mech_cone` |
| | `zombieportal_dark` | `600` | `+10 px` (`Shuffled`) | `3x dark_juggler` (3 Jester liên tiếp!) |
| | `zombieportal_beach` | `600` | `+10 px` (`Shuffled`) | `2x beach_surfer + 1x beach_octopus` |
| | `zombieportal_iceage` | `600` | `+10 px` (`Shuffled`) | `iceage_weaselhoarder + iceage_hunter` |
| | `zombieportal_lostcity` | `600` | `+10 px` (`Shuffled`) | `lostcity_jane + 2x lostcity_excavator` |
| | `zombieportal_eighties` | `600` | `+10 px` (`Shuffled`) | `2x eighties_mc + 1x eighties_breakdancer` |
| | `zombieportal_dino` | `600` | `+10 px` (`Shuffled`) | `2x dino_imp + 1x dino_bully` |
| | `zombieportal_rome` | `600` | `+10 px` (`Shuffled`) | `roman (0.75) + roman_shield_triad (1) + roman_armor3 (0.35) + roman_healer (0.25)` |
| | `zombieportal_circus1` | `600` | `-20 px` (`Shuffled`) | `carnie_stiltwalker + carnie_armor1 + carnie_armor2 + carnie` |
| **10 Cổng Endless Danger Room** | `zombieportal_dangerroom_egypt` | `600` | `+10 px` (`Shuffled`) | `tomb_raiser + ra + explorer + pharaoh` |
| | `zombieportal_dangerroom_pirate` | `600` | `+10 px` (`Shuffled`) | `seagull + cannon + pirate_captain + barrelroller` |
| | `zombieportal_dangerroom_west` | `600` | `+10 px` (`Shuffled`) | `cowboy_armor2 + west_bull + prospector + piano` |
| | `zombieportal_dangerroom_future` | `600` | `+10 px` (`Shuffled`) | `future_armor1 + future_armor2 + future_jetpack + mech_cone` |
| | `zombieportal_dangerroom_dark` | `600` | `+10 px` (`Shuffled`) | `dark_werewolf + dark_wizard + beghouled_dark_armor1 + dark_armor3` |
| | `zombieportal_dangerroom_beach` | `600` | `+10 px` (`Shuffled`) | `beach_fem_armor1 + beach_surfer + beach_armor2 + beach_octopus` |
| | `zombieportal_dangerroom_iceage` | `600` | `+10 px` (`Shuffled`) | `iceage_dodo + iceage_weaselhoarder + iceage_hunter + iceage_armor3` |
| | `zombieportal_dangerroom_lostcity` | `600` | `+10 px` (`Shuffled`) | `lostcity_bug + lostcity_impporter + lostcity_bug_armor2 + lostcity_crystalskull` |
| | `zombieportal_dangerroom_eighties` | `600` | `+10 px` (`Shuffled`) | `eighties_8bit_armor1 + eighties_boombox + eighties_8bit_armor2 + eighties_8bit` |
| | `zombieportal_dangerroom_dino` | `600` | `+10 px` (`Shuffled`) | `dino_imp + dino_bully + beghouled_armor1 + dino_armor3` |
| **12 Cổng Gói Quân Far Future** | `zombieportal_future_basic1` / `basic2` | `600` | `+10 px` (`Shuffled`) | `2x future` / `5x future` |
| | `zombieportal_future_cone1` / `cone2` / `bucket` | `600` | `+10 px` (`Shuffled`) | `1x future_armor1` / `3x future_armor1` / `1x future_armor2` |
| | `zombieportal_future_pack1` / `pack2` | `600` | `+10 px` (`Shuffled`) | `pack1`: `3x future + 2x armor1 + 1x armor2` / `pack2`: `2x armor2 + 2x armor1 + 2x future_imp` |
| | `zombieportal_future_shield` / `jetpack` | `600` | `+10 px` (`Shuffled`) | `shield`: `1x future + 2x future_protector` / `jetpack`: `3x future_jetpack` |
| | `zombieportal_future_mechcone` / `mechdisco` / `mechfootball` | `600` | `+10 px` (`Shuffled`) | Từng cỗ Mech đơn lẻ: `1x mech_cone` / `1x disco_mech` / `1x football_mech` |
| **9 Cổng Gói Quân Dark Ages** | `zombieportal_dark_basic1` / `basic2` | `600` | `+10 px` (`Shuffled`) | `2x dark` / `5x dark` |
| | `zombieportal_dark_cone1` / `cone2` / `bucket` | `600` | `+10 px` (`Shuffled`) | `1x dark_armor1` / `3x dark_armor1` / `1x dark_armor2` |
| | `zombieportal_dark_knight1` / `knight2` | `600` | `+10 px` (`Shuffled`) | `1x dark_armor3` / `2x dark_armor3` |
| | `zombieportal_dark_wizard` / `jester` | `600` | `+10 px` (`Shuffled`) | `wizard`: `2x dark_wizard + 1x dark_imp` / `jester`: `2x dark_juggler` |
| **5 Cổng Tùy Biến Theo Màn** | `zombieportal_1..5` | `@CurrentLevel` | Tùy màn (`ZombiePortal_1..5`) | Khai báo trực tiếp túi quân và chu kỳ đẻ riêng trong từng file JSON màn chơi. |
| **2 Cổng Hẹn Giờ Kỹ Thuật Bất Hoại** | `zombieportal_amber` & `portal_dummy` | **`10,000,000`** | `-18 px`, `InOrder` (`2.0s` / `0.01s`) | `zombieportal_amber` nhả tuần tự `14x dummy2` (mỗi con cách `2.0s` tự hủy) rồi ở nhịp thứ 15 (`+30.0s`) mới thả **`1x amber`**! `portal_dummy` nhả `1x dummy2` sau `0.01s` để kích hoạt bẫy/sự kiện. |

### 3.3. Nhóm Ô Cường Hóa & Nhân Điểm (`PowerTile`, `BoostTile`, `ScoreTile`, `GoldTile`, `FutureClone`, `FutureShift`)

* **`GridItemPowerTile` (`5` loại, `EffectAnimRig_LinkedTile`, `PopAnimRenderOffset = (96, 139)`)**:
  * Khi người chơi thả Plant Food lên một cây đứng trên Power Tile, toàn bộ các cây khác đứng trên ô có cùng chuỗi **`TileClass`** đồng loạt kích hoạt Plant Food (tự loại trừ `"powerplant"` Tile Turnip để không gây vòng lặp vô hạn).
  * **Bẫy hoán đổi `TileClass` nguyên bản trong `GRIDITEMPROPS.json` bắt buộc phải giữ đúng ở Stage 2**:
    * `powertile_alpha` (`LINKTILE_01`, xanh lá `RGB 175,230,81`) -> `TileClass = "alpha"`.
    * `powertile_beta` (`LINKTILE_02`, đỏ `RGB 216,62,113`) -> `TileClass = "beta"`.
    * **`powertile_gamma` (`LINKTILE_04`, xanh lam ngọc `RGB 61,216,164`) -> `TileClass = "delta"`**!
    * **`powertile_delta` (`LINKTILE_03`, vàng cam `RGB 225,171,63`) -> `TileClass = "gamma"`**!
    * `powertile_epsilon` (`LINKTILE_05`, tím `RGB 176,76,218`) -> `TileClass = "epsilon"`.
* **`GridItemBoostTile` (`5` loại)**: Tự động kích hoạt hiệu ứng Plant Food ngay khi người chơi vừa đặt cây lên ô! Bản gốc `boosttile` (`BoostAnimDurationSeconds = 1.5s`) kích hoạt không giới hạn số lần; 4 bản giới hạn **`boosttile3` / `boosttile5` / `boosttile10` / `boosttile1000`** có trường `BoostLimit = 3 / 5 / 10 / 1000` (sau khi kích đủ số lượt sẽ tự biến mất!).
* **`GridItemScoreTile` (`6` loại)**: Nhân điểm số kiếm được từ zombie/vật phẩm trên ô trong các màn tính điểm (`ScoreModule`): `score_20` (`1.2x`), `score_50` (`1.5x`), `score_100` (`2.0x`), `score_2x_tile` (`2.0x`), `score_3x_tile` (`3.0x`), `score_5x_tile` (`5.0x`).
* **`GridItemGoldTile` (`goldtile` & `goldtile_1`)**: `SunGrantedOnFirstPlant = 50`, `SunGrantedPerPlant = 50`, sau đó cứ mỗi **`24.0s`** (`TimeBetweenPlantSpawnedSunDrops = 24`) cây đang đứng trên ô vàng tiếp tục đẻ thêm `50` Mặt Trời (`goldtile_1` đọc `@CurrentLevel`).
* **`GridItemFutureClone` (`futureclone`) & `GridItemFutureShift` (`futureshift`)**: Thực thể ô kỹ thuật hỗ trợ cơ chế nhân bản/dịch chuyển cây tương lai.

### 3.4. Xe Ray & Mũi Tên Đổi Làn (`GridItemRailcart` & `GridItemSliderTile`)

* **`GridItemRailcart` (`5` giao diện: `railcart_tutorial`, `railcart_egypt`, `railcart_pirate`, `railcart_cowboy`, `railcart_future`)**:
  * `Height = "low"`, cho phép người chơi kéo trượt dọc theo cột đường ray đã định nghĩa trong `RailcartProperties` của màn chơi, mang theo cây đang trồng trên xe sang hàng mới. Mã máy có nhánh khóa/đồng bộ trạng thái đặc biệt cho 4 cây ngắm bắn/nạp đạn **`"missiletoe"`, `"banana"`, `"lavaguava"`, `"escaperoot"`** để không làm lệch tọa độ mục tiêu khi xe trượt.
* **`GridItemSliderTile` (`4` loại: `slider_up`, `slider_down` ở `Offset (96, 144)` & `slider_up_modern`, `slider_down_modern` ở `Offset (96, 137)`)**:
  * `TriggerRect = (-15, -40, 30, 60)`, chỉ bắt thực thể `"zombie"`. Khi zombie mặt đất đi vào hộp kích hoạt và có cờ `AffectedBySliders` hợp lệ (ngoại lệ kiểm tra riêng cho chồn băng `"iceage_weasel"`), ô mũi tên ép zombie trượt chéo sang làn liền trên (`up`) hoặc liền dưới (`down`).

### 3.5. Tám Phân Lớp Bia Mộ & Cọc Hồi Máu (`101` Định Nghĩa Trên 8 `GridItemClass`)

1. **`GridItemGravestone` (`27` loại)**:
   * Toàn bộ bia mộ chuẩn theo thế giới (`egypt`, `dark`, `iceage`, `lostcity`, `eighties`, `dino`, `modern`, `roman`, `carnie`, `battlez`...) có **`700 HP`** (`5` giai đoạn nứt vỡ `1.0 -> 0.8 -> 0.6 -> 0.4 -> 0.2`), `CanBeMowed = false`, chắn đạn bắn thẳng và bị tiêu hóa bởi `Grave Buster` / `Tomb Tangler`.
   * Các biến thể đặc biệt của Solstice: **`gravestone_tutorial`** (`100,000 HP`, `HitRectOffsetWidth = -200` ẩn hộp đạn để làm mốc hướng dẫn), **`plasman_wall`** (`900 HP` do Boss Plasman dựng lên chắn đạn), **`sheepforce`** (bia cừu), `gravestone_1..3` (`@CurrentLevel`) và các mốc `spend_600..5000`.
2. **`GridItemGravestonePlantOnDestruction` (`31` loại)**:
   * **`egg` (`500 HP`, `PopAnimRenderScale = 1.4 x 1.55`)**: Quả trứng giam cây bị King/Wizard/Sheep hóa phép trong Solstice — **cấm đặt `Grave Buster`**; khi bắn vỡ `500 HP` trả lại đúng cây bị giam trên ô!
   * **`GrabBag` (`2,500 HP`)**: Túi quà khổng lồ khi vỡ mọc ra cây thưởng; **`minesetter_bombgrave` (`1,200 HP`)**: mộ gài mìn của chế độ Mineset; **`20` mầm `iz_sprout_*_spawner`** (quay ngẫu nhiên cây trong I, Zombie); `sheepforce_boosting`, `gravestone_containmint*` và `gravestonePlantOnDestruction_1..5` (`@CurrentLevel`).
3. **`GridItemGravestonePlantfoodOnDestruction` (`2` loại)**: Mộ xanh lá phát sáng (`700 HP` chuẩn, hoặc `30,000 HP` ở bản `battlez`), vỡ rơi ngay `1` lá Plant Food.
4. **`GridItemGravestoneSunOnDestruction` (`2` loại)**: Mộ mặt trời (`700 HP` rơi **`100` sun**, bản `battlez` rơi **`500` sun**).
5. **`GridItemGravestoneZombieOnDestruction` (`4` loại)**: Mộ bẫy vỡ ra zombie (`egg_s15`, bản chuẩn `700 HP` và `_1..2` `@CurrentLevel`).
6. **`GridItemGravestoneZombieTimeSpawner` (`13` loại)**: Cổng mộ cổ tự đẻ zombie theo chu kỳ thời gian mà không cần đợi wave (`_1..9` `@CurrentLevel`, kèm các bộ đếm kỹ thuật `timer_attack_spawner*` / `timer_blank_spawner*`).
7. **`GridItemGravestoneShortcut` (`1` loại)**: Bia mộ đường tắt `700 HP`.
8. **`GridItem_HealerStaff` (`21` loại)**:
   * **`roman_healer_staff` (`350 HP`, `Height = "tall"`, `CanBeMowed = true`)**: Cọc xà trượng do `roman_healer` cắm lại khi chết. Cứ mỗi **`1.0s`** (`SecondsBetweenEffects = 1.0`), cọc phát xung tròn bán kính **`1.25` ô** hồi **`25.0 HP`** cho mọi zombie đồng minh xung quanh, **ngoại trừ 16 loại cơ giới/khổng lồ/đặc biệt trong `UnhealableZombies`**: `cannon`, `roman_ballista`, `dark_king`, `beach_fisherman`, `pirate_barrel`, `joustyeti`, `mech_cone`, `future_gargantuar`, `football_mech`, `disco_mech`, `west_bull`, `west_bull_veteran`, `caketank`, `future_protector`, `future_protector_veteran`, `future_imp`!
   * **`gravestone_egypt_iz` (`1,400 HP`, `CanBeMowed = false`)**: Bia hồi phục Ai Cập trong I, Zombie — mỗi `3.0s` hồi đầy **`99,999 HP`** cho zombie trong vùng `0.7` ô!
   * **`spend_50..1000` (`10` loại, `100,000 HP`) & `custom_spend_1..10` (`10` loại `@CurrentLevel`)**: Hệ đồng hồ 10 vạch pin mặt trời đã giải phẫu tại Mục 2.3.

### 3.6. Ba Hệ Thống Bẫy & Cọc Totem Chiến Thuật (`58` Định Nghĩa)

| Lớp Engine & Định Danh | Máu / Hồi Chiêu | Hộp Kích Hoạt (`TriggerRect` / Vùng) | Đạn / Hiệu Ứng Thực Thi Chính Xác |
| ----- | ----- | ----- | ----- |
| **`GridItemProjectileTrap`** (`35` loại) | | | |
| `boulder_trap_falling_forward` / `zomboss_boulder_trap_*` | Không máu / `7.5s` (`30s` bản Zomboss) | `(-20, 4, 40, 0)`, cả `"plant"` & `"zombie"` | Thả tảng đá lăn `BoulderFallingForward` từ `(x+32, y+190, z=300)` (`lockx`) nghiền nát cả cây lẫn zombie trên làn! |
| `bugspreader` | Không máu / `0.35s` | `(-2, 4, 4, 0)`, cả `"plant"` & `"zombie"` | Gọi bầy côn trùng `BlackBug` bay từ mép phải (`x = +850, z = 200`, `locky`). |
| `shootertile` & `speedtile` | Không máu / `1.25s` & `8.0s` | `(-2, 4, 4, 0)`, cả `"plant"` & `"zombie"` | Khi bị giẫm lên, bắn `ShooterTileProjectile` (từ `x - 40`) hoặc `SpeedTileProjectile` (từ `x - 32, z = 40`). |
| `cannonball_trap` | Không máu / `3.0s` | `(-240, -60, 1, 60)`, `"zombie"` | Khi zombie đi tới trước mặt `240 px`, bắn đạn pháo `CannonballTrapProjectile` từ `x + 700`. |
| `urchin_spawner` | Không máu / `3.0s` | `(-30, -60, 60, 60)`, `"zombie"` | Phóng cầu gai `BlackUrchinDefault` từ `x = -1920`. |
| `shaker_stunner` & `overgrown_trap` | Không máu / `3.0s` | `(-256, -60, 512, 60)`, `"zombie"` | Quét rộng `8` ô ngang (`512 px`) kích hoạt `ShakerStunnerProjectile` / `OvergrownProjectile`. |
| `potionpool` | Không máu / `3000s` (1 lần) | `(-25, -60, 50, 60)`, `"zombie"` | Vũng độc dược (`Scale 0.7`), cấm trồng mọi cây, nổ `PotionPool` cường hóa zombie bước vào. |
| `hatstand_cone` (`Scale 1.15`) & `hatstand_bucket` | Không máu / `7.0s` | `(-15, -60, 30, 60)`, `"zombie"` | Giá treo mũ cấp giáp chóp/xô (`HatStandCone` / `HatStandBucket`) mỗi `7.0s` cho zombie đi qua; **chỉ cho phép dùng `Hot Potato` (`hotpotato`) nung chảy để phá giá treo mũ**! |
| `traptile_1..10` (`10` loại) | `@CurrentLevel` | Tùy màn (`TrapTile_1..10`) | 10 khe bẫy lập trình động dùng rộng rãi trong `MINIGAMES`, `CHALLENGES` và `COMMUNITY`. |
| **`GridItemGridRegionAreaOfEffectTrap`** (`4` loại) | | | |
| `flame_spreader_trap` & `flametrap_1..3` | Không máu / `6.0s` | `(-20, 4, 40, 0)`, cả `"plant"` & `"zombie"` | Ô bẫy lửa Lost City: trải chuỗi lửa `effectobject_trapfire` lan dọc **`ColumnRadius = 10` cột (`RowRadius = 0`)** với nhịp `0.16s`/ô, thiêu cháy toàn bộ cây và zombie trên cả làn! |
| **`GridItemEntityTargeting`** (`19` loại) | | | |
| **`protectionrune`** | **`99,999,999 HP`** (`HitRectOffsetX = 64, Width = -128` không thể bắn trúng!) | Hình chữ nhật `Range = 0.7` ô, nhịp `0.0s` liên tục | Cổ ngữ bảo hộ bất hoại: cấp liên tục **`Condition: "invincible"` (`0.3s`)** cho mọi zombie đứng trên vùng cổ ngữ! Cấm trồng cây thường, chỉ lách được bằng `ghostpepper`, `tumbleweed`, `xshot` (Rotobaga), `caulipower`, `holonut`. |
| `iz_gravestone` (`700 HP`) & `iz_sheepforce` (`2,400 HP`) | `700 HP` / `2,400 HP` (`HitRectWidth +1100` phủ rộng cả làn!) | Bia chắn I, Zombie (`Teams: ["zombies"]`) | Cho phép đặt thẻ `izp_*` chồng lên nhưng thu hút đạn của cây phòng thủ (riêng `iz_sheepforce` mở rộng `HitRect` ngang `[-550, +550]` hút toàn bộ đạn thẳng trên làn cho tới khi vỡ `2,400 HP`!). |
| `entity_targeting_1..10` (`10` loại) | `@CurrentLevel` | Hỗ trợ đủ 4 hình học `rect` / `circle` / `lane` / `board` | Khung Totem đa năng của Solstice: gây sát thương, hồi máu hoặc gắn `ZConditions` định kỳ cho `plants` / `zombies` / `griditem` theo cấu hình từng màn. |

### 3.7. Bình Độc Dược, Hố Bom, Lá Chắn Ánh Sáng & Các Thực Thể Mặt Đất / Khống Chế Còn Lại

1. **Bình Độc Dược `GridItemZombiePotion` (`7` loại: `zombiepotion_speed`, `zombiepotion_toughness` & `zombiepotion_1..5` `@CurrentLevel`)**:
   * `Hitpoints = 50` (chỉ là máu nội tại, đạn cây bắn xuyên qua không phá được trừ cây ăn/nổ đặc thù), `Height = "low"`. Khi zombie giẫm lên sẽ vỡ bình và cộng dồn tối đa **3 tầng cường hóa**: `potionspeed1 -> potionspeed2 -> potionspeed3` hoặc `potiontoughness1 -> potiontoughness2 -> potiontoughness3`.
2. **Hố Bom & Khóa Ô `GridItemCrater` (`15` loại) & `GridItemCraterTimed` (`2` loại)**:
   * `crater` (vĩnh viễn) và `crater_timed` (tự lành sau `Lifetime = 5.0s`): chặn trồng cây thường, chỉ cho phép `ghostpepper` và `tumbleweed`.
   * `whitecrater` & `markertile`: chặn trồng tuyệt đối `100%` cây (`excludelist: []`); `tilewipe` (`Lifetime = 0.2s`): quét xóa cây trên ô trong `0.2s`; `boardshake` (`GridItemCraterTimed`, `Lifetime = 1.0s`): thực thể kích rung bàn cờ.
3. **Tường Chắn Quang Học `GridItemInfinutShieldSegment` (`2` loại, `Height = "tall"`, `Regenerates = false`)**:
   * **`holoshield`** (Plant Food của `Infi-nut`): **`20,000 HP`** dùng chung, `HitRectOffsetX = 50, HitRectOffsetWidth = -33` (chắn đứng cả zombie bay `Balloon` / `Jetpack` vì `Height = "tall"`!).
   * **`moonflowershield`** (Plant Food của `Moonflower`): **`10,000 HP`**, `HitRectOffsetX = -25, HitRectOffsetWidth = 45`.
4. **Thảm Hiệu Ứng Do Cây Tạo Ra (`Sap`, `Butter`, `Oil`, `Lava`, `Poison`, `BombegranateSeeds`, `DusklobberFlower`, `Wisp`, `LilyPad`, `WhackPuddle`)**:
   * **`GridItemSap` (`sap` tồn tại `7.0s`, `plantfoodsap` tồn tại `30.0s`, `SapTime = 0.5s`)**: Gắn làm chậm nhựa cây `sapped` lên zombie mặt đất, loại trừ chính xác **21 định danh bay/cơ giới/tướng** trong `ZombieExcludelist` (`lostcity_bug*`, `future_jetpack*`, `doublewave`, `pirate_captain_parrot`, `seagull`, `iz_seagull`, `pelican`, `modern_balloon`, `cannon`, `general_zmech_phase1..3`, `general_caesar_phase1..3`).
   * **`GridItemButter` (`butter` làm choáng `1.0s`, `plantfoodbutter` làm choáng `5.0s`)**: Miễn tác dụng lên `ZombieZombossMech`, `ZombieGeneralBase` (ở vũng thường), `ZombieModernBalloon`, `ZombieStatue` và `ZombiePirateBarrel`.
   * **`GridItemOil` (`oil`, `OilTime = 0.2s`)**: Vũng dầu Olive Pit làm chậm và **không ghi đè lên vũng nhựa `sap` / `plantfoodsap`** (`GridItemsOverride`).
   * **`GridItemLava` (`lava`, `Lifetime = 30.0s`, `DamagePerSecond = 200`, không đè `sap`)**: Ngoài sát thương đốt `200 DPS` dưới chân, mỗi **`1.5s`** (bắt đầu sau `0.5s`) vũng dung nham phát xung nhiệt `WarmingRadius = 1.5` ô làm tan băng cho cây và gây **`100` sát thương hệ `fire`** lên các khối băng `GridItem` lân cận!
   * **`GridItemBombegranateSeeds` (`bombegranateseeds`, `300 HP`, `Height = "low"`)**: `TriggerRect = (-15, -40, 30, 60)` nổ ngay khi chạm `"zombie"` hoặc `"griditem"` trượt qua (hoặc sóng âm của Hair Metal Gargantuar).
   * **`GridItemDusklobberFlower` (`Lifetime = 5.0s`)**: Nổ đạn `DusklobberPlantfoodSecondary`; **`GridItemWisp` (`wisp`, `Lifetime = 6.0s`)**: Lửa ma trơi gây tổng cộng `7.0s` sát thương đốt; **`PoisonGridItem` (`poison_tile`)**: Ô độc mặt đất; **`GridItemWhackPuddle` (`whack_puddle`)**: Vũng nước lún.
   * **`GridItemLilyPad` (`lilypad`, `300 HP`, `Height = "low"`)**: Cấm trồng chính xác **16 loại cây ngầm/đặc thù** trong `PlantsWhichCannotBePlantedOnLilypads`: `spikeweed`, `spikerock`, `potatomine`, `custom_potatomine`, `cactus`, `celerystalker`, `iz_celerystalker`, `primalpotatomine`, `custom_primalpotatomine`, `escaperoot`, `escaperoot_sos`, `spearmint`, `snappea`, `olivepit`, `teleportatomine`, `levitater`.
5. **Khối Khống Chế Khóa Cây & Khóa Zombie (`PlantConditionTarget`, `Sauced_GridItemPlantConditionTarget` & `ZombieConditionTarget`)**:
   * **`planttarget_squid` (`400 HP`, `CanBeMowed = true`)**: Bạch tuộc của Octopus Zombie trùm kín cây cho tới khi bị bắn hết `400 HP` (hoặc máy cắt cỏ cán qua).
   * **`planttarget_sauce` (`Sauced_GridItemPlantConditionTarget`, `300 HP`, `CanBeMowed = false`, `EvaporateTimeSeconds = 8.0s`)**: Khối sốt trùm cây tự bốc hơi biến mất sau `8.0s` nếu chưa bị bắn vỡ `300 HP`.
   * **`planttarget_iceblock` (`600 HP`, `6` bậc nứt)**: Khối băng đóng cứng cây (chỉ cho trồng đè `hotpotato`, `ghostpepper`, `tumbleweed`).
   * **`zombietarget_iceblock` (`1,200 HP`, `6` bậc nứt)**, **`zombietarget_birthday_present` (`600 HP`, `Scale 0.75`, chỉ cho dùng `hotpotato`)** & **`zombietarget_stoneblock` (`1,000 HP`, `5` bậc nứt tượng đá, cấm trồng mọi cây)**.

## 4. Checklist Ràng Buộc Thực Thi Cho Stage 2 (Chờ Lệnh `"OK"`)

1. **Tương Thích Chuỗi Thực Thể I, Zombie (`54` Màn)**:
   * Hỗ trợ đầy đủ cả 3 đường ống thẻ `izp_*`: `PlantZoybeanPod` (`BoostFirstStrike` -> `HamsterBall` -> `Treadmill` -> `iz_*` đi sang trái), `PlantImpPear` (`HitRectAdjust.mY = +1063` khớp `iz_spawner` `AttackRect.mY = +1000` biến thành `ImpType`) và `izp_buff` (`PlantTumbleweed` bắn `IZPBuffDefault` cấp `potionsuper1`), cùng cây mục tiêu `PlantSolarSage` (`izp_sunflower` `150` sun / `izp_twinsunflower` `300` sun), bẫy chồng `iz_sungen` và cơ chế thắng `iz_wincon` (`SplashDamage = 1` `bypass_shield` lên `ZombieIZWinCon@CurrentLevel`) + `ZombieDiesInsteadOfWinning = true` tại `x = -80.0`.
2. **Chuẩn Xác `54` Cổng Thời Gian `GridItemZombiePortal` & Các Ô Mặt Đất**:
   * Cho phép đạn cây gây sát thương phá cổng thời gian ở ngưỡng **`600 HP`** (`CanBeMowed = false`), phân biệt đúng `NonRandomShuffled` (túi hữu hạn không lặp) và `NonRandomInOrder` (theo thứ tự cố định, giữ `10,000,000 HP` cho `zombieportal_amber` & `portal_dummy`).
   * Giữ nguyên ánh xạ `TileClass` hoán đổi của PopCap trên `powertile_gamma` (`"delta"`) và `powertile_delta` (`"gamma"`), giới hạn lượt `BoostLimit` của `boosttile3/5/10/1000`, và tỷ lệ vẽ `PopAnimRenderScale` từ `libSnowie.so`.
3. **Đồng Bộ Đầy Đủ Bẫy, Totem & Bia Mộ**:
   * Thực thi đúng hộp `TriggerRect`, chu kỳ hồi chiêu và đối tượng kích hoạt (`plant` / `zombie` / `griditem`) của `GridItemProjectileTrap`, `GridItemGridRegionAreaOfEffectTrap` (`ColumnRadius = 10`) và `GridItemEntityTargeting` (đặc biệt là `protectionrune` cấp `invincible` `0.3s` liên tục và `roman_healer_staff` hồi `25 HP/s` trừ 16 loại `UnhealableZombies`).
