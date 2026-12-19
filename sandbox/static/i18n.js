(function () {
  "use strict";
  // Editor-only language switch (EN default / VI). The game canvas is never touched: in-level text and buttons stay English.
  // Works on the live DOM: every text node / title / placeholder / label whose (whitespace-normalised) Vietnamese text is in
  // the dictionary, or matches one of the RULES (dynamic status lines built by app.js / schema_inspector.js), is swapped; the
  // Vietnamese original is remembered so switching back restores it. A MutationObserver handles everything rendered later.

  const DICT = {
    "Màn mới": "New level",
    "Mở màn...": "Open level...",
    "Tên tệp JSON lưu trong thư mục solstisce": "JSON file name saved in the solstisce folder",
    "Lưu tệp": "Save file",
    "Xuất JSON": "Export JSON",
        "Nhập ELM (.xlsx)": "Import ELM (.xlsx)",
    "Xuất ELM (.xlsx)": "Export ELM (.xlsx)",
    "Nhập bảng tính ELM Ver-9.2 (.xlsx) trực tiếp vào Editor & 60FPS Sandbox": "Import an ELM Ver-9.2 (.xlsx) workbook directly into the Editor & 60FPS Sandbox",
    "Xuất màn chơi hiện tại ra bảng tính ELM Ver-9.2 (.xlsx)": "Export the current level to an ELM Ver-9.2 (.xlsx) workbook",
    "Bộ công cụ ELM Ver-9.2: Autopoints Point Guide, Ma trận 5 hàng + 🎲, 18 Event ELM, Sân mở rộng & Bảng Tổng Kết": "ELM Ver-9.2 Suite: Autopoints Point Guide, 5-Row + 🎲 Matrix, 18 ELM Events, Extended Grid & Summary",
    "Đang xuất bảng tính ELM Ver-9.2 (.xlsx)...": "Exporting ELM Ver-9.2 (.xlsx) workbook...",
    "Không nhập được tệp ELM .xlsx!": "Failed to import ELM .xlsx workbook!",
    "Không xuất được tệp ELM .xlsx!": "Failed to export ELM .xlsx workbook!",
    "JSON ELM không hợp lệ!": "Invalid ELM JSON!",
    "Xuất ELM (.xlsx)": "Export ELM (.xlsx)",
    "Event màn": "Level Events",
    "ELM 9.2": "ELM 9.2",
    "Đợt & Autopoints": "Waves & Autopoints",
    "Sự kiện ELM (18)": "ELM Events (18)",
    "Sân mở rộng": "Extended Grid",
    "Mã D9 / XLSX": "D9 Code / XLSX",
    "Nhập .xlsx": "Import .xlsx",
    "Xuất .xlsx": "Export .xlsx",
    "Đẩy Custom.json sang thiết bị qua ADB nếu có kết nối": "Push Custom.json to the device over ADB when connected",
    "Đẩy ADB": "ADB push",
    "Duyệt toàn bộ mã nguồn APK (718 tệp, libPVZ2.so, libSnowie.so, DEX) & OBB (5,711 tệp) đã biên dịch":
      "Browse all decompiled APK source (718 files, libPVZ2.so, libSnowie.so, DEX) & OBB (5,711 files)",
    "Mã nguồn APK/OBB": "APK/OBB source",
    "Mở Almanac chuẩn PvZ2 xem chỉ số theo từng Tier": "Open PvZ2 Almanac to inspect stats across Tiers",
    "Ngôn ngữ editor": "Editor language",
    "Editor language / Ngôn ngữ editor": "Editor language",
    "Sân:": "Stage:",
    "Đổi sân đấu (StageModule)": "Change stage (StageModule)",
    "Đang nạp OBB...": "Loading OBB...",
    "THIẾT KẾ": "DESIGN",
    "VÀO TRẬN 60FPS": "PLAY 60FPS",
    "Chọn bài": "Test Chooser",
    "Chạy thử từ màn chọn cây (Seed Chooser)": "Test level from the Seed Chooser",
    "Đang thử từ màn chọn cây (Seed Chooser).": "Testing from Seed Chooser.",
    "Về Thiết kế": "Back to Editor",
    "Quay lại chế độ Thiết kế màn chơi": "Return to Level Design mode",
    "Bỏ qua Intro": "Skip Intro",
    "Bỏ qua hoạt cảnh mở đầu vào thẳng trận": "Skip intro pan straight to gameplay",
    "Ẩn / Hiện khay Modder bên phải để phóng to sân chơi": "Hide / show the right-hand modder tray to enlarge the lawn",
    "Ẩn khay": "Hide tray",
    "Hiện khay": "Show tray",
    "Chọn / Kéo di chuyển cây đã đặt trên sân": "Select / drag plants already placed on the lawn",
    "Con trỏ": "Cursor",
    "Xóa đối tượng tại ô (hoặc Chuột phải)": "Delete the object in a tile (or right-click)",
    "Xẻng xóa": "Shovel",
    "Quét Nấm mốc cấm trồng cây": "Paint mold tiles (no planting)",
    "Nấm mốc": "Mold",
    "Click các ô cùng cột để nối đường ray": "Click tiles in the same column to join a rail",
    "Đường ray": "Rail",
    "Đặt xe goòng lên đường ray": "Put a minecart on a rail",
    "Xe goòng": "Minecart",
    "Bật / Tắt nhanh 5 máy cắt cỏ đầu sân (tự cập nhật vào Modules của màn)": "Toggle the 5 lawn mowers (updates the level Modules)",
    "Xe cắt cỏ": "Lawn mowers",
    "Lưới 9x5": "9x5 grid",
    "Lia camera sang vỉa hè bên phải giống nút Xem Quái đầu trận trong PvZ2": "Pan the camera to the street like PvZ2's view-zombies button",
    "Lia xem quái vỉa hè": "View street zombies",
    "Cọ: [Con trỏ]": "Brush: [Cursor]",
    "Xóa hết cây": "Clear plants",
    "Xóa vật cản": "Clear obstacles",
    "Tạm dừng": "Pause",
    "Tiếp tục": "Resume",
    "Chơi lại": "Restart",
    "Gọi đợt kế": "Next wave",
    "Gọi thử trực tiếp các sự kiện thời tiết / đột kích ngay trên sân": "Trigger weather / ambush events right on the lawn",
    "Gọi sự kiện...": "Trigger event...",
    "Sandstorm (Bão cát)": "Sandstorm",
    "Snowstorm (Bão tuyết)": "Snowstorm",
    "Frost Wind (Gió lạnh)": "Frost Wind",
    "Parachute Rain (Nhảy dù)": "Parachute Rain",
    "Raiding Party (Đu dây)": "Raiding Party",
    "Spider Rain (Bug Bot)": "Spider Rain (Bug Bot)",
    "Ground Ambush (Trồi đất)": "Ground Ambush",
    "Necromancy (Trồi mộ)": "Necromancy",
    "Dinosaur (Khủng long)": "Dinosaur",
    "Khủng long": "Dinosaurs",
    "Thuần hóa (Charmed)": "Charmed",
    "80s Jam: Tắt nhạc": "80s Jam: Off",
    "Low Tide (Thủy triều)": "Low Tide",
    "Modern Portal (Cổng rạn)": "Modern Portal",
    "Dọn quái": "Clear zombies",
    "Cho phép thả thêm Cây / Quái / Vật cản trực tiếp từ khay phải khi đang đánh": "Allow dropping plants / zombies / obstacles from the tray during battle",
    "Đặt tự do": "Free placement",
    "Cúp nâng cấp": "Upgrades",
    "Cúp nâng cấp của hồ sơ (Sun khởi đầu, ô hạt, Plant Food, xẻng, máy cắt cỏ) — áp dụng khi bắt đầu màn":
      "Profile upgrades (starting sun, seed slots, Plant Food, shovel, mowers) — applied when a level starts",
    "Màn chơi tặng": "Awarded by levels",
    "Không màn nào tặng (có trong dữ liệu gốc)": "Not awarded by any level (in the game data)",
    "+25 Sun khởi đầu": "+25 starting sun",
    "Ô hạt thứ 7": "7th seed slot",
    "Ô hạt thứ 8": "8th seed slot",
    "Trồng đè cây phòng thủ bị hỏng để hồi đầy máu": "Plant over a damaged defensive plant to fully repair it",
    "Giữ máy cắt cỏ để phóng, 1 lần mỗi màn": "Hold a mower to launch it, once per level",
    "Mở khoá Plant Food; bỏ tick thì không có PF (không ô PF, không lá PF, không dùng được)":
      "Unlocks Plant Food; unticked there is no Plant Food (no bank, no leaves, no use)",
    "Cần cúp Plant Food (10-10)": "Needs the Plant Food cup (10-10)",
    "Máy cắt cỏ còn lại rơi 2 xu thay vì 1": "Leftover mowers drop 2 coins instead of 1",
    "+1 ô Plant Food": "+1 Plant Food slot",
    "Thả PF lên gói hạt đang hồi để hồi ngay": "Drop Plant Food on a recharging seed packet to refresh it",
    "Xẻng trả lại 25% Sun của cây": "Shovel gives back 25% of the plant's sun",
    "Xẻng trả lại thêm 25% Sun": "Shovel gives back another 25% sun",
    "Tất cả": "All",
    "Bỏ hết": "None",
    "Mặc định": "Default",
    "Áp dụng khi bắt đầu màn": "Applied when a level starts",
    "Tuỳ chọn": "Options",
    "Tuỳ chọn sandbox khi đang đánh": "Sandbox options during battle",
    "Hiển thị": "View",
    "Tuỳ chọn hiển thị: lưới ô và thanh máu": "View options: tile grid and health bars",
    "Dọn sân": "Clear lawn",
    "Xóa nhanh cây hoặc vật cản đã đặt trên sân": "Quickly remove the plants or obstacles placed on the lawn",
    "Tự nhặt Sun": "Auto-collect sun",
    "Vô hạn Sun": "Infinite sun",
    "Hiện thanh máu debug trên đầu Cây và Quái": "Show debug health bars above plants and zombies",
    "Hiện thanh máu & huy hiệu Tier trên đầu Cây và Quái": "Show health bars & Tier badges above plants and zombies",
    "Thanh máu": "Health bars",
    "Thanh máu / Tier": "HP / Tier",
    "Thu nhỏ sân (1.15x)": "Zoom out lawn (1.15x)",
    "Toggle Lawn Zoom-Out của libSnowie (1.15x so với mặc định 1.20x)": "Toggle libSnowie's Lawn Zoom-Out (1.15x instead of the default 1.20x)",
    "Đổi Tier: T1": "Tier: T1",
    "Đổi Tier: T2": "Tier: T2",
    "Đổi Tier: T3": "Tier: T3",
    "Trang phục (0)": "Costume (0)",
    "Đổi nhanh bậc Tier (T1 -> T2 -> T3) cho cọ đang chọn, gói hạt và cây trên sân (hoặc Shift+Click vào cây)":
      "Cycle Tier (T1 -> T2 -> T3) for active brush, seed packets, and lawn plants (or Shift+Click a plant)",
    "Đổi trang phục cho cây đang chọn hoặc cây trên sân (hoặc Alt+Click vào cây)":
      "Cycle costume for active plant or lawn plants (or Alt+Click a plant)",
    "Quái: 0": "Zombies: 0",
    "Đạt chuẩn": "Valid",
    "Cây": "Plants",
    "Quái": "Zombies",
    "Vật cản": "Obstacles",
    "Đợt & Trễ": "Waves & delays",
    "Đợt & Action": "Waves & actions",
    "Cài đặt / JSON": "Settings / JSON",
    "Lọc theo tên hoặc mã định danh...": "Filter by name or identifier...",
    "Lọc theo thứ tự chọn cây chuẩn hoặc thực thể đặt sân": "Filter by standard chooser plant order or placeable entities",
    "Chỉ hiện danh mục chuẩn Solstice Codenames": "Only show the standard Solstice Codenames list",
    "Chuẩn": "Standard",
    "Bậc cây:": "Plant tier:",
    "Không ghi khóa Level (dùng mặc định C++ của màn)": "Omit Level key (use C++ level default)",
    "Trống": "Unset",
    "Level: Trống": "Level: Unset",
    "Level: -1 (Giữ cấp độ theo hồ sơ người chơi)": "Level: -1 (Use player account plant level)",
    "Level: 0 (Tier I — chỉ số đầu tiên trong PLANTLEVELS)": "Level: 0 (Tier I — first index in PLANTLEVELS)",
    "Level: 1 (Tier II trong PLANTLEVELS)": "Level: 1 (Tier II in PLANTLEVELS)",
    "Level: 2 (Tier III trong PLANTLEVELS)": "Level: 2 (Tier III in PLANTLEVELS)",
    "Nhập trực tiếp chỉ số Level PLANTLEVELS (-1..1502)": "Enter raw PLANTLEVELS index (-1..1502)",
    "Đợt đang thêm:": "Adding to wave:",
    "Đợt đang chọn:": "Selected wave:",
    "Hàng mặc định:": "Default row:",
    "Giá trị trường Row khi thêm quái vào WaveAction": "Row field value when adding zombies to a WaveAction",
    "Trống (Ngẫu)": "Unset (Random)",
    "Cùng hàng trước (prev)": "Same as previous (prev)",
    "Di chuột hoặc chọn một thẻ để xem chỉ số OBB": "Hover or select a card to see its OBB stats",
    "Kéo-thả hoặc Click lên sân để đặt | Chuột phải: Xóa": "Drag-drop or click the lawn to place | Right-click: delete",
    "Trang phục": "Costume",
    "Bậc I (Đồng) — cây đặt từ editor và cây đang trên sân (Seed Chooser và Almanac giữ bậc riêng)": "Tier I (Bronze) — editor-placed and lawn plants (Seed Chooser and Almanac keep their own tier)",
    "Bậc II (Bạc) — cây đặt từ editor và cây đang trên sân (Seed Chooser và Almanac giữ bậc riêng)": "Tier II (Silver) — editor-placed and lawn plants (Seed Chooser and Almanac keep their own tier)",
    "Bậc III (Vàng) — cây đặt từ editor và cây đang trên sân (Seed Chooser và Almanac giữ bậc riêng)": "Tier III (Gold) — editor-placed and lawn plants (Seed Chooser and Almanac keep their own tier)",
    "Bậc:": "Tier:",
    "Hiện hoặc ẩn thanh máu thực vật và quái": "Show or hide plant and zombie health bars",
    "Đổi trang phục hiển thị của cây này": "Cycle visual costume for this plant",
    "Xem mã C++": "View C++ Source",
    "Mã C++": "C++ Source",
    "Mở tệp lớp C++ dịch ngược của thực thể này": "Open the decompiled C++ class source file for this entity",
    "Mở tệp lớp C++ dịch ngược trong trình xem mã nguồn": "Open the decompiled C++ class file in the source viewer",
    "Nhảy tới địa chỉ VA này trong trình xem mã nguồn": "Jump to this VA address in the source viewer",
    "DANH SÁCH ĐỢT (": "WAVE LIST (",
    "+ Đợt": "+ Wave",
    "Nhân bản": "Duplicate",
    "Xóa đợt": "Delete wave",
    "ĐIỀU KIỆN KÍCH HOẠT ĐỢT KẾ TIẾP (WAVEMANAGER)": "NEXT-WAVE TRIGGER CONDITIONS (WAVEMANAGER)",
    "ZombieCountdownFirstWaveSecs (Trống = mặc định C++)": "ZombieCountdownFirstWaveSecs (blank = C++ default)",
    "Chờ Đợt 1(s)": "Wave 1 delay (s)",
    "Máu kích Min": "Trigger HP min",
    "Máu kích Max": "Trigger HP max",
    "Trễ Cờ(s)": "Flag delay (s)",
    "Chu kỳ Cờ": "Flag interval",
    "🔊 Âm thanh": "🔊 Audio",
    "🔇 Tắt tiếng": "🔇 Muted",
    "Áp dụng & Chơi lại": "Apply & Restart",
    "WAVE ACTIONS TRONG ĐỢT": "WAVE ACTIONS IN WAVE",
    "Thêm bất kỳ lớp WaveActionProperties nào từ libPVZ2.so hoặc libSnowie.so":
      "Add any WaveActionProperties class from libPVZ2.so or libSnowie.so",
    "+ Thêm WaveAction...": "+ Add WaveAction...",
    "Bảo toàn thứ tự": "Preserves raw order of",
    ", hỗ trợ": ", supports",
    "và mọi trường C++ Reflection.": "and all C++ Reflection fields.",
    "Màn chơi hiện có 0 đợt. Bấm": "This level currently has 0 waves. Click",
    "[+ Đợt]": "[+ Wave]",
    "để thêm đợt mới.": "to add a wave.",
    "+ Chọn lớp ở [+ Thêm WaveAction...] hoặc chọn Quái rồi click vào đây để tạo SpawnZombiesJitteredWaveActionProps":
      "+ Pick a class in [+ Add WaveAction...] or select a zombie and click here to create SpawnZombiesJitteredWaveActionProps",
    "Object WaveAction này được nhiều đợt tham chiếu chung. Sửa trường sẽ áp dụng cho mọi đợt dùng chung, hoặc bấm [Tách riêng].":
      "This WaveAction object is shared by multiple waves. Editing mutates all referencing waves, or click [Unshare].",
    "Tách riêng": "Unshare",
    "Nhân bản thành object cục bộ riêng cho đợt này": "Clone as a standalone local object for this wave",
    "Mở bộ chỉnh sửa đầy đủ các trường C++ Reflection của WaveAction này":
      "Toggle the full C++ Reflection fields editor for this WaveAction",
    "Xóa WaveAction khỏi đợt này": "Remove WaveAction from this wave",
    "trống": "unset",
    "[0,0,...] / số": "[0,0,...] / number",
    "Quái (Thứ tự gốc)": "Zombie (Raw order)",
    "Thao tác": "Actions",
    "Đưa lên": "Move up",
    "Đưa xuống": "Move down",
    "Xóa dòng này": "Delete row",
    "+ Click với cọ Quái hoặc kéo-thả Quái vào Action này": "+ Click with a zombie brush or drag-drop a zombie into this Action",
    "Mảng 5 làn": "5-lane array",
    "Hàng": "Row",
    "1. THÔNG TIN MÀN & KINH TẾ": "1. LEVEL INFO & ECONOMY",
    "Tên màn (Name)": "Level name (Name)",
    "(Trống = bỏ khóa)": "(Blank = omit key)",
    "Mô tả phụ": "Subtitle",
    "Số thứ tự màn": "Level number",
    "Sân đấu (Stage)": "Stage",
    "(Chưa chọn sân)": "(No stage selected)",
    "(Mặc định sân cỏ gốc)": "(Default front-yard stage)",
    "Module mở đầu": "Intro module",
    "(Không dùng module mở đầu)": "(No intro module)",
    "(Không dùng xe cỏ)": "(No lawn mowers)",
    "Phần thưởng (Loot)": "Reward (Loot)",
    "(Không đặt Loot)": "(No Loot set)",
    "Nhạc nền": "Music",
    "(Mặc định theo Sân)": "(Stage default)",
    "Sun ban đầu": "Starting sun",
    "Plant Food đầu": "Starting Plant Food",
    "Cấp quái (ZombieLevel)": "Zombie level (ZombieLevel)",
    "Tốc độ Sun trời": "Sky sun rate",
    "(Tắt / Không gắn SunDropper)": "(Off / No SunDropper)",
    "(Tắt)": "(Off)",
    "Tắt Sun rơi": "No falling sun",
    "Cấm Boost": "No boosts",
    "Cấm mua PF": "No PF purchase",
    "2. BỘ BÀI & GIỚI HẠN Ô BÀI (SEED SLOTS)": "2. SEED BANK & SLOT LIMIT (SEED SLOTS)",
    "Kiểu chọn cây": "Seed selection",
    "(Mặc định C++)": "(C++ default)",
    "Chooser (Tự chọn)": "Chooser (player picks)",
    "Preset (Khóa cứng)": "Preset (locked)",
    "Conveyor (Băng chuyền dọc)": "Conveyor",
    "Giới hạn số ô bài": "Seed slot limit",
    "Mặc định (Không ghi đè)": "Default (No override)",
    "0 (Mặc định hồ sơ)": "0 (Profile default)",
    "1 ô": "1 slot",
    "2 ô": "2 slots",
    "3 ô": "3 slots",
    "4 ô": "4 slots",
    "5 ô": "5 slots",
    "6 ô": "6 slots",
    "7 ô": "7 slots",
    "8 ô": "8 slots",
    "9 ô": "9 slots",
    "Cây khóa sẵn trên khay (": "Locked plants in the bank (",
    "Chọn Cây rồi click vào đây": "Pick a plant, then click here",
    "Cây cấm dùng (": "Banned plants (",
    "Chỉ cho phép (": "Allowed only (",
    "Băng chuyền dọc (": "Conveyor (",
    "Chọn cọ Cây rồi click vào đây": "Pick a plant brush, then click here",
    "Đổi Level (Trống / -1 / 0 / 1 / 2)": "Cycle Level (Unset / -1 / 0 / 1 / 2)",
    "Đổi Level": "Cycle Level",
    "3. NHỊP ĐỢT QUÁI & ESCALATION": "3. WAVE PACING & ESCALATION",
    "Số đợt khai báo (WaveCount)": "Declared waves (WaveCount)",
    "Cách mỗi Cờ (Wave)": "Waves per flag",
    "Chờ đợt 1 (giây)": "Wave 1 delay (s)",
    "Chờ đợt 1 Băng chuyền (s)": "Conveyor wave 1 delay (s)",
    "Ngưỡng máu Min": "Health threshold min",
    "Ngưỡng máu Max": "Health threshold max",
    "Ẩn quái cầm cờ": "Hide flag zombie",
    "Tự sinh Escalation": "Auto escalation",
    "Số Cờ (Flags)": "Flags",
    "Đợt mỗi Cờ": "Waves per flag",
    "Điểm khởi đầu": "Starting points",
    "Cộng mỗi đợt": "Added per wave",
    "Tổng Plant Food": "Total Plant Food",
    "Bể Quái Escalation (": "Escalation zombie pool (",
    "Chọn Quái rồi click vào đây": "Pick a zombie, then click here",
    "4. CÁC LOẠI MỤC TIÊU & CHẾ ĐỘ (OBJECTIVES)": "4. OBJECTIVES & MODES",
    "Tiêu đề mục tiêu": "Objective title",
    "DescriptiveName (Trống = tắt)": "DescriptiveName (blank = off)",
    "Lời nhắc đầu trận": "Intro hint",
    "VD: Sống sót không xe cắt cỏ!": "e.g. Survive without lawn mowers!",
    "Last Stand (Dàn trận)": "Last Stand",
    "LastStandMinigameProperties: Cấp lượng Sun lớn từ đầu, tắt Sun trời":
      "LastStandMinigameProperties: big sun budget up front, no sky sun",
    "LastStandMinigameProperties: Cấp ngân sách Sun/PF dàn trận từ đầu, không có Sun trời trừ khi gắn thêm SunDropper":
      "LastStandMinigameProperties: upfront setup sun/PF budget, no sky sun unless a SunDropper module is attached",
    "Ngân sách Last Stand": "Last Stand budget",
    "Sun Tím nổ (SunBomb)": "Sun bombs (SunBomb)",
    "SunBombChallengeProperties: Sun rơi màu tím phát nổ nếu bấm sớm":
      "SunBombChallengeProperties: purple falling sun explodes if tapped early",
    "Sát thương Sun Tím": "Sun bomb damage",
    "ST lên Cây": "Plant dmg",
    "ST lên Quái": "Zombie dmg",
    "Bỏ hết Xe cắt cỏ": "Remove all lawn mowers",
    "Xóa module Mowers để màn chơi không có xe cắt cỏ": "Drop the Mowers module so the level has no lawn mowers",
    "Giữ nguyên xe cỏ": "Don't lose any lawn mowers",
    "Cấm dùng Plant Food": "No Plant Food",
    "Vạch Hoa (cột 0..9)": "Flower line (column 0..9)",
    "Trống = tắt": "Blank = off",
    "Sản xuất đủ Sun": "Produce sun",
    "Tiêu tối đa Sun": "Spend at most sun",
    "Nhịn tiêu Sun (s)": "Hold sun spending (s)",
    "Mất tối đa cây": "Lose at most plants",
    "Trồng tối đa cây": "Plant at most",
    "Diệt X quái / Y giây": "Kill X zombies in Y seconds",
    "SL quái": "Zombies",
    "ZombiesToKill (Trống = tắt)": "ZombiesToKill (blank = off)",
    "Giây": "Seconds",
    "Thời gian (giây)": "Time (seconds)",
    "Giới hạn giờ (giây)": "Time limit (seconds)",
    "Điểm mục tiêu": "Target score",
    "Gây hiệu ứng (lần)": "Apply conditions (times)",
    "Diệt loại quái cụ thể": "Kill specific zombie types",
    "Mã quái (phẩy)": "Zombie IDs (comma)",
    "Phá loại vật cản": "Destroy an obstacle type",
    "Mã vật cản": "Obstacle ID",
    "Số cây cần bảo vệ": "Plants to protect",
    "Cây cần bảo vệ (": "Protected plants (",
    "Chọn trên sân rồi bấm [Bảo vệ]": "Click a plant on the lawn and press [Protect]",
    "5. TRƯỜNG NÂNG CAO (LEVELDEFINITION & WAVEMANAGER)": "5. ADVANCED FIELDS (LEVELDEFINITION & WAVEMANAGER)",
    "Mở Schema đầy đủ": "Open full Schema",
    "(không có)": "(none)",
    "6. MÃ NGUỒN JSON SOLSTICE": "6. SOLSTICE JSON SOURCE",
    "Biên dịch JSON": "Compile JSON",
    "Áp dụng vào sân": "Apply to lawn",
    "Sao chép": "Copy",
    "Tự đồng bộ": "Auto-synced",
    "Đang sửa tay (bấm Biên dịch JSON để ghi đè)": "Manual edit (click Compile JSON to overwrite)",
    "Đã sửa tay — bấm [Áp dụng vào sân]": "Edited manually — click [Apply to lawn]",
    "Thiếu mảng objects[]": "Missing objects[] array",
    "LỖI: Root JSON cần có mảng objects[]": "ERROR: Root JSON must contain an objects[] array",
    "Lỗi cú pháp JSON": "JSON syntax error",
    "JSON hợp lệ cú pháp — bấm [Áp dụng vào sân] để kiểm tra & nạp":
      "Valid JSON syntax — click [Apply to lawn] to validate & load",
    "Đã biên dịch lại JSON từ màn chơi.": "Recompiled JSON from editor state.",
    "Hợp lệ": "Valid",
    "Mở tệp màn chơi (Workspace & OBB Levels)": "Open level file (Workspace & OBB levels)",
    "Thư mục máy (Custom)": "Local folder (Custom)",
    "Gói OBB gốc (1,513 màn)": "Original OBB package (1,513 levels)",
    "Nhập tên tệp màn chơi...": "Enter level file name...",
    "Mã nguồn APK (718/718 tệp) & OBB (2,324 RSGP / 5,711 tệp) đã biên dịch":
      "Decompiled APK source (718/718 files) & OBB (2,324 RSGP / 5,711 files)",
    "Tìm lớp C++ / Java / RTON / PAM / BNK...": "Search C++ / Java / RTON / PAM / BNK...",
    "Tìm lớp C++, tệp RTON/ASM hoặc địa chỉ VA hex (vd: 0xe7aa2c)...":
      "Search C++ class, RTON/ASM file, or hex VA address (e.g. 0xe7aa2c)...",
    "Tất cả C++": "All C++",
    "Cây (Plants)": "Plants",
    "Quái (Zombies)": "Zombies",
    "Đạn (Projectiles)": "Projectiles",
    "Vật cản (GridItems)": "GridItems",
    "Chưa chọn tệp": "No file selected",
    "Không có tệp khớp": "No matching file",
    "Đang tải...": "Loading...",
    "Xem trước 256 KB": "256 KB preview",
    "Tìm trong tệp / :dòng...": "Find in file / :line...",
    "Nhập từ khóa hoặc :số_dòng rồi nhấn Enter để nhảy tới dòng":
      "Enter a keyword or :line_number and press Enter to jump",
    "Tải toàn bộ tệp": "Load full file",
    "Sao chép mã": "Copy code",
    "Đã sao chép mã nguồn.": "Source code copied.",
    "Không tìm thấy dòng khớp trong tệp hiện tại.": "No matching line in the current file.",
    "Đã tạo màn mới.": "New level created.",
    "Lỗi lưu tệp!": "Save failed!",
    "Lỗi lưu tệp": "Save failed",
    "Đang đẩy Custom.json qua ADB...": "Pushing Custom.json over ADB...",
    "Chưa kết nối ADB.": "ADB is not connected.",
    "Không có ADB": "No ADB",
    "Không tìm thấy công cụ ADB trên máy.": "ADB tool was not found on this machine.",
    "Chưa có thiết bị Android / WSA / điện thoại nào đang kết nối ADB.":
      "No Android / WSA / phone device is currently connected over ADB.",
    "Đóng băng": "Freeze",
    "Bảo vệ": "Protect",
    "Xóa": "Delete",
    "Đóng": "Close",
    "Xong chọn ô": "Done picking",
    "Đã sao chép JSON.": "JSON copied.",
    "Đã nạp JSON vào sân.": "JSON loaded onto the lawn.",
    "// Không tìm thấy tệp khớp truy vấn.": "// No file matches the query.",
    "Lỗi đọc tệp.": "Could not read the file.",
    "Không mở được tệp!": "Could not open the file!",
    "(khác)": "(other)",
    "Bỏ khóa": "Unset",
    "Xóa khóa khỏi JSON để dùng giá trị khởi tạo C++ mặc định": "Remove key from JSON to use C++ constructor default",
    "+ Đặt": "+ Set",
    "Ghi tường minh trường này vào objdata": "Explicitly set this field in objdata",
    "+ Thêm phần tử": "+ Add item",
    "Sửa JSON": "Edit JSON",
    "Áp dụng mảng JSON": "Apply JSON array",
    "Cần một mảng JSON []": "Expected a JSON array []",
    "Áp dụng giá trị JSON": "Apply JSON value",
    "[OBB extra key — ngoài C++ Reflection]": "[OBB extra key — outside C++ Reflection]",
    "Tên khóa JSON mới...": "New JSON key name...",
    "Giá trị JSON (vd: 100, true, \"abc\", [])": "JSON value (e.g. 100, true, \"abc\", [])",
    "+ Khóa": "+ Key",
    "Đang nạp bảng C++ Reflection (3,037 lớp)...": "Loading C++ Reflection schema (3,037 classes)...",
    "Lọc tên trường C++ / kiểu / lớp khai báo...": "Filter C++ field name / type / declaring class...",
    "Đang đặt": "Set only",
    "+ Thêm": "+ Add",
    "+ Gắn": "+ Attach",
    "Toàn bộ LevelModuleProperties khác": "All other LevelModuleProperties",
    "(Chưa có đợt nào)": "(No waves yet)",
    "Tìm alias / objclass...": "Search alias / objclass...",
    "+ Tạo Object": "+ Create Object",
    "Tìm tên lớp C++ / trường / enum...": "Search C++ class / field / enum...",
    "+ Tạo vào màn": "+ Instantiate in level",
    "LevelDefinition (Toàn bộ trường C++)": "LevelDefinition (All C++ fields)",
    "Đã đổi thứ tự Modules": "Reordered Modules",
    "Bản sao cục bộ": "Clone to local",
    "Sao chép từ LEVELMODULES.json vào @CurrentLevel để tùy biến riêng":
      "Copy from LEVELMODULES.json into @CurrentLevel to customize",
    "Gỡ khỏi LevelDefinition.Modules": "Remove from LevelDefinition.Modules",
    "Đã cập nhật LevelDefinition": "Updated LevelDefinition",
    "Đã cập nhật StarChallengeModuleProperties": "Updated StarChallengeModuleProperties",
    "Đã cập nhật WaveManagerProperties": "Updated WaveManagerProperties",
    "Màn chơi hiện chưa có StarChallengeModuleProperties. Chọn một lớp phía trên và bấm [+ Thêm] để khởi tạo.":
      "This level has no StarChallengeModuleProperties yet. Select a class above and click [+ Add] to create one.",
    // level settings panel (level_settings.js)
    "Cài đặt màn": "Level settings",
    "Mở trình chỉnh màn: cài đặt, lõi ELM, tổng kết và JSON (Ctrl+,)": "Open the level editor: settings, ELM core, summary and JSON (Ctrl+,)",
    "Tìm cài đặt: tên, khóa JSON, mô tả...": "Search settings: name, JSON key, description...",
    "Giao diện": "UI",
    "Đóng (Esc)": "Close (Esc)",
    "Màn chơi": "Level",
    "Sân và stage": "Lawn and stage",
    "Bộ bài": "Seed bank",
    "Đợt quái": "Waves",
    "Sự kiện (18)": "Events (18)",
    "Mục tiêu": "Objectives",
    "Tổng kết": "Summary",
    "Từ điển giá": "Cost dictionary",
    "Module khác": "Other modules",
    "Thông tin màn và kinh tế": "Level info and economy",
    "Stage, module mở đầu và xe cắt cỏ": "Stage, intro module and lawn mowers",
    "ELM: thiết lập đầu màn": "ELM: initial setup",
    "Bộ bài và giới hạn ô bài": "Seed bank and seed slot limits",
    "Nhịp đợt và Escalation": "Wave pacing and Escalation",
    "Điều kiện kích hoạt đợt kế tiếp": "Next wave trigger conditions",
    "Lõi ELM: Point Guide và ma trận đợt": "ELM core: Point Guide and wave matrix",
    "Ma trận": "Matrix",
    "Danh sách đợt và action": "Wave list and actions",
    "Mục tiêu và chế độ": "Objectives and modes",
    "Trường phụ của module": "Extra module fields",
    "Schema đầy đủ": "Full schema",
    "Xem khóa này trong JSON": "Show this key in the JSON",
    "Tên màn hiện khi vào trận; để trống thì bỏ khóa.": "Level name shown when the level starts; leave empty to drop the key.",
    "Dòng mô tả phụ dưới tên màn.": "Subtitle line under the level name.",
    "Số thứ tự màn trong thế giới.": "Level number within its world.",
    "Phần thưởng khi thắng (RTID).": "Reward for winning (RTID).",
    "Nhạc nền; để trống thì theo stage.": "Background music; empty follows the stage.",
    "Sun lúc bắt đầu màn.": "Sun at the start of the level.",
    "Plant Food có sẵn lúc bắt đầu.": "Plant Food held at the start.",
    "Cấp sức mạnh của quái.": "Zombie power level.",
    "Tốc độ rơi Sun từ trời.": "Rate of sun falling from the sky.",
    "Module kích hoạt nhạc Jam (Neon Mixtape).": "Module that triggers music Jams (Neon Mixtape).",
    "Bỏ hẳn module Sun rơi.": "Remove the falling-sun module entirely.",
    "Cấm dùng boost cây.": "Disallow plant boosts.",
    "Cấm mua Plant Food trong trận.": "Disallow buying Plant Food during the level.",
    "Stage của màn (LEVELMODULES).": "Stage of the level (LEVELMODULES).",
    "Module mở đầu màn.": "Level intro module.",
    "Loại xe cắt cỏ.": "Lawn mower type.",
    "Tự chọn, khóa sẵn hoặc băng chuyền (ConveyorSeedBankProperties).": "Player choice, preset or conveyor (ConveyorSeedBankProperties).",
    "Ghi đè số ô bài.": "Override the number of seed slots.",
    "Số đợt của màn.": "Number of waves in the level.",
    "Cứ bao nhiêu đợt thì có một đợt cờ (điểm ×2.5).": "A flag wave every this many waves (points ×2.5).",
    "Số giây trước đợt 1.": "Seconds before wave 1.",
    "Số giây trước đợt 1 khi dùng băng chuyền.": "Seconds before wave 1 with a conveyor.",
    "Tỉ lệ máu quái còn lại tối thiểu để gọi đợt kế.": "Minimum share of zombie health left that calls the next wave.",
    "Tỉ lệ máu quái còn lại tối đa để gọi đợt kế.": "Maximum share of zombie health left that calls the next wave.",
    "Đợt cờ không có zombie cầm cờ.": "Flag waves have no flag zombie.",
    "Bật module Escalation (đợt cộng thêm điểm theo thời gian).": "Enable the Escalation module (waves gain points over time).",
    "Số cờ của Escalation.": "Escalation flag count.",
    "Số đợt mỗi cờ.": "Waves per flag.",
    "Điểm khởi đầu.": "Starting points.",
    "Điểm cộng thêm mỗi đợt.": "Points added per wave.",
    "Số Plant Food rơi.": "Plant Food dropped.",
    "Tên mục tiêu qua màn.": "Name of the beat-the-level objective.",
    "Mô tả mục tiêu qua màn.": "Description of the beat-the-level objective.",
    "Chế độ Last Stand (dựng thế trận trước khi quái tới).": "Last Stand mode (set up before the zombies come).",
    "Sun cho Last Stand.": "Sun for Last Stand.",
    "Plant Food cho Last Stand.": "Plant Food for Last Stand.",
    "Sun nổ khi rơi.": "Sun explodes when it lands.",
    "Sát thương Sun nổ lên cây.": "Sun bomb damage to plants.",
    "Sát thương Sun nổ lên quái.": "Sun bomb damage to zombies.",
    "Bỏ xe cắt cỏ.": "Remove the lawn mowers.",
    "Mục tiêu không mất xe cắt cỏ.": "Objective: lose no lawn mowers.",
    "Mục tiêu không dùng Plant Food.": "Objective: use no Plant Food.",
    "Quái không được vượt vạch hoa.": "Zombies must not cross the flower line.",
    "Phải sản xuất đủ Sun.": "Produce at least this much sun.",
    "Không được tiêu quá số Sun.": "Spend no more than this much sun.",
    "Không tiêu Sun trong số giây đầu.": "Spend no sun for the first seconds.",
    "Không mất quá số cây.": "Lose no more than this many plants.",
    "Không có quá số cây cùng lúc.": "Have no more than this many plants at once.",
    "Số quái phải hạ trong thời gian.": "Zombies to defeat within the time.",
    "Thời gian để hạ số quái đó.": "Time to defeat those zombies.",
    "Giới hạn thời gian màn.": "Level time limit.",
    "Điểm số cần đạt.": "Score to reach.",
    "Số hiệu ứng phải gây lên quái.": "Zombie conditions to apply.",
    "Loại quái phải hạ.": "Zombie types to defeat.",
    "Số quái loại đó phải hạ.": "Number of those zombies to defeat.",
    "Loại vật cản phải phá.": "Grid item type to destroy.",
    "Số vật cản phải phá.": "Number of grid items to destroy.",
    "Số cây phải bảo vệ.": "Plants that must be protected.",
    "Đợt có điểm dùng lớn hơn ngân sách Point Guide": "Waves that use more points than the Point Guide budget",
    "Chưa có dữ liệu đợt.": "No wave data yet.",
    "Tính cả quái Sự kiện": "Count Event zombies",
    "Số zombie (đợt và sự kiện)": "Zombie count (waves and events)",
    "Phân bố điểm theo hàng": "Point distribution by row",
    "Theo từng đợt": "Per wave",
    "Giá": "Cost",
    "Ngẫu nhiên": "Random",
    "Ngẫu nhiên:": "Random:",
    "Tổng": "Total",
    "Tổng:": "Total:",
    "Đợt": "Wave",
    "Ghi chú đợt": "Wave comment",
    "Sự kiện": "Events",
    "Cờ": "Flag",
    "Đã dùng": "Used",
    "Ngân sách": "Budget",
    "Còn dư": "Left",
  };

  function translateSingleLine(norm) {
    if (!norm) return null;
    if (Object.prototype.hasOwnProperty.call(DICT, norm)) return DICT[norm];
    for (const [re, rep] of RULES) {
      if (re.test(norm)) return norm.replace(re, rep);
    }
    return null;
  }

  // Dynamic strings composed by app.js / schema_inspector.js / server.py / apk_classes
  const RULES = [
    [/^Đã thêm (.+) -> Hàng (.+) \(Đợt (\d+)\)$/, "Added $1 -> row $2 (wave $3)"],
    [/^Đã thả (.+) -> Hàng (.+) \(Đợt (\d+)\)$/, "Dropped $1 -> row $2 (wave $3)"],
    [/^Đã thêm (.+) -> Hàng (\d+), Trễ ([\d.]+)s \(Đợt (\d+)\)$/, "Added $1 -> row $2, delay $3s (wave $4)"],
    [/^Đã thả (.+) -> Hàng (\d+), Trễ ([\d.]+)s \(Đợt (\d+)\)$/, "Dropped $1 -> row $2, delay $3s (wave $4)"],
    [/^(APK .+) \| (\d+) cây \| (\d+) quái \| (\d+) màn$/, "$1 | $2 plants | $3 zombies | $4 levels"],
    [/^Cọ: \[Chọn ô trên sân — Đợt #(\d+)\]$/, "Brush: [Pick lawn tiles — wave #$1]"],
    [/^Cọ: \[Chọn ô mọc Mộ — Đợt #(\d+)\]$/, "Brush: [Pick gravestone tiles — wave #$1]"],
    [/^Cọ: (.*) \[Bậc (\d+)\]$/, "Brush: $1 [Tier $2]"],
    [/^Cọ: (.*) \[Trống\]$/, "Brush: $1 [Unset]"],
    [/^Cọ: (.*)$/, "Brush: $1"],
    [/^Đã lưu: (.+)$/, "Saved: $1"],
    [/^Đã đẩy ADB -> (.+)$/, "Pushed over ADB -> $1"],
    [/^W (\d+\/\d+) \(([^)]*)\+(\d+) trễ\)$/, "W $1 ($2+$3 delayed)"],
    [/^Quái: (\d+) \((.+) HP\)(.*)$/, "Zombies: $1 ($2 HP)$3"],
    [/^\+(\d+) trễ$/, "+$1 delayed"],
    [/^Thất bại: (.*)$/, "Failed: $1"],
    [/^Sun SX:(.*) \| Tiêu:(.*)$/, "Sun made: $1 | Spent: $2"],
    [/^Tất cả nhóm \((\d+)\)$/, "All groups ($1)"],
    [/^Xem mã C\+\+ \((.+)\)$/, "View C++ Source ($1)"],
    [/^Trang phục \((\d+\/\d+)\)$/, "Costume ($1)"],
    [/^Mã C\+\+ \((.+)\)$/, "C++ ($1)"],
    [/^\((\d+) bậc\)$/, "($1 tiers)"],
    [/^(.+) \[(.+)\] — (Trống|Auto\(-1\)|T\d+\([^)]+\)|Lv[^ ]+)( \((\d+) bậc\))?$/, (_m, nm, id, lv, _bWrap, tc) =>
      `${nm} [${id}] — ${lv === "Trống" ? "Unset" : lv}${tc ? ` (${tc} tiers)` : ""}`],
    [/^Giá: (.+) Sun \| Máu: (.+) \| Hồi: (.+)s \| Khởi hồi: (.+?)s( \| Extra: .+)?$/,
      "Cost: $1 sun | HP: $2 | Recharge: $3s | Initial cooldown: $4s$5"],
    [/^Giá: (.+) Sun \| Máu: (.+) \| ST: (.+) \((.+)s\) \| Hồi: (.+)s$/,
      "Cost: $1 sun | HP: $2 | Damage: $3 ($4s) | Recharge: $5s"],
    [/^Máu: (.+?)( \+ .+ \((.+)\))? \| Tốc: (.+) \| Cắn: (.+)\/s \| Điểm: (.+?)( \| Extra: .+)?$/, (m, hp, armor, _t, sp, eat, pts, ext) =>
      `HP: ${hp}${armor ? armor.replace("(Giáp)", "(Armor)") : ""} | Speed: ${sp} | Bite: ${eat}/s | Points: ${pts}${ext || ""}`],
    [/^Máu vật cản: (.+?) \| Cao: (.+?)( \| PowerTile: .+?)? \| Phân lớp: (.*)$/,
      "Obstacle HP: $1 | Height: $2$3 | Class: $4"],
    [/^Máu vật cản: (.+) \| Phân lớp: (.*)$/, "Obstacle HP: $1 | Class: $2"],
    [/^(.+):Trống(\(w=.+\))?$/, "$1:Unset$2"],
    [/^(\[R\d+,C\d+\] .+):Trống$/, "$1:Unset"],
    [/^Bậc (\d+)$/, "Tier $1"],
    [/^Đợt (\d+) \((\d+) quái, (\d+) actions\)( — Đợt Cờ)?$/, (m, w, n, ac, flag) =>
      `Wave ${w} (${n} zombies, ${ac} actions)${flag ? " — Flag wave" : ""}`],
    [/^Đợt (\d+) \((\d+) quái\)( — Đợt Cờ)?$/, (m, w, n, flag) => `Wave ${w} (${n} zombies)${flag ? " — Flag wave" : ""}`],
    [/^Hàng (\d+)( \(int\))?$/, "Row $1$2"],
    [/^Dùng chung x(\d+)$/, "Shared x$1"],
    [/^Chọn ô \((\d+)\)$/, "Pick tiles ($1)"],
    [/^LevelDefinition\.fields đang đặt \((\d+)\):$/, "Set LevelDefinition.fields ($1):"],
    [/^WaveManagerProperties\.fields đang đặt \((\d+)\):$/, "Set WaveManagerProperties.fields ($1):"],
    [/^Tự đồng bộ \((\d+) dòng · (.+)\)$/, "Auto-synced ($1 lines · $2)"],
    [/^LỖI CÚ PHÁP JSON \(dòng (\d+), cột (\d+)\): (.*)$/s, "JSON SYNTAX ERROR (line $1, col $2): $3"],
    [/^LỖI CÚ PHÁP JSON: (.*)$/s, "JSON SYNTAX ERROR: $1"],
    [/^JSON không hợp lệ: (.*)$/s, "Invalid JSON: $1"],
    [/^Lỗi cập nhật Schema: (.*)$/s, "Schema update error: $1"],
    [/^Không nạp được \/api\/schema: (.*)$/s, "Could not load /api/schema: $1"],
    [/^Không tìm thấy tệp dịch ngược: (.+)$/, "Decompiled file not found: $1"],
    [/^Không tìm thấy file: (.+)$/, "File not found: $1"],
    [/^File '(.+)' nằm trong danh sách bảo vệ\. Hãy lưu sang tên mới \(ví dụ (.+)\)\.$/,
      "File '$1' is protected. Please save under a new name (e.g. $2)."],
    [/^LỖI: (.*)$/s, "ERROR: $1"],
    [/^Hợp lệ \(Cảnh báo: (.*)\)$/s, "Valid (warnings: $1)"],
    [/^Hợp lệ chuẩn OBB Solstice \((\d+) objects\)$/, "Valid Solstice OBB format ($1 objects)"],
    [/^Mã nguồn APK \(718\/718 tệp\) & OBB \(2,324 RSGP \/ 5,711 tệp\) — (\d+) tệp mã nguồn khả dụng$/,
      "Decompiled APK (718/718 files) & OBB (2,324 RSGP / 5,711 files) — $1 source files available"],
    [/^Hiển thị (\d+) \/ (\d+) khớp$/, "Showing $1 / $2 matches"],
    [/^(\d+) \/ (\d+) tệp$/, "$1 / $2 files"],
    [/^(.+) · (\d+) dòng$/, "$1 · $2 lines"],
    [/^Đã tải toàn bộ: (.+)$/, "Full file loaded: $1"],
    [/^Đã nhảy tới dòng (\d+)\.$/, "Jumped to line $1."],
    [/^Đã nhảy tới định nghĩa (.+) tại dòng (\d+)\.$/, "Jumped to definition $1 at line $2."],
    [/^\/\/ Đang tải (.+) \.\.\.$/, "// Loading $1 ..."],
    [/^Đã mở: (.+) \((\d+) đợt\)$/, "Opened: $1 ($2 waves)"],
    [/^\[Đường H(\d)\]$/, "[Street R$1]"],
    [/^\[(\d+) phần tử\]$/, "[$1 items]"],
    [/^\+ Tạo LevelModule cục bộ \((\d+) lớp C\+\+\)\.\.\.$/, "+ Create local LevelModule ($1 C++ classes)..."],
    [/^\+ Gắn @LevelModules có sẵn \((\d+) gói OBB\)\.\.\.$/, "+ Attach @LevelModules preset ($1 OBB entries)..."],
    [/^\+ Thêm lớp StarChallenge \((\d+) chuẩn \/ (\d+) tổng\)\.\.\.$/, "+ Add StarChallenge class ($1 standard / $2 total)..."],
    [/^Đợt #(\d+) \((\d+) actions\)$/, "Wave #$1 ($2 actions)"],
    [/^\+ Thêm WaveAction \((\d+) lớp\)\.\.\.$/, "+ Add WaveAction ($1 classes)..."],
    [/^Mọi object @CurrentLevel \((\d+)\)$/, "All @CurrentLevel objects ($1)"],
    [/^Tên lớp C\+\+ \((\d+) lớp khởi tạo được\)\.\.\.$/, "C++ class name ($1 instantiable classes)..."],
    [/^DANH SÁCH LEVELDEFINITION\.MODULES \((\d+)\)$/, "LEVELDEFINITION.MODULES LIST ($1)"],
    [/^Kế thừa: (.*)$/, "Inheritance: $1"],
    [/^Đã thêm module (.+)$/, "Added module $1"],
    [/^Đã gắn @LevelModules: (.+)$/, "Attached @LevelModules: $1"],
    [/^Đã thêm StarChallenge (.+)$/, "Added StarChallenge $1"],
    [/^Đã thêm (.+) vào Đợt #(\d+)$/, "Added $1 to Wave #$2"],
    [/^Đã tạo object (.+)$/, "Created object $1"],
    [/^Đã tách bản sao cục bộ cho (.+)$/, "Cloned local copy for $1"],
    [/^Đã tạo bản sao cục bộ (.+)$/, "Created local copy $1"],
    [/^Đã gỡ module (.+)$/, "Removed module $1"],
    [/^Đã xóa StarChallenge (.+)$/, "Deleted StarChallenge $1"],
    [/^Đã nhân bản object (.+)$/, "Duplicated object $1"],
    [/^Đã xóa object #(\d+)$/, "Deleted object #$1"],
    [/^Đã khởi tạo (.+) trong @CurrentLevel$/, "Instantiated $1 in @CurrentLevel"],
    [/^Đã cập nhật (.+)$/, "Updated $1"],
    // level settings panel (level_settings.js)
    [/^(\d+) đợt$/, "$1 waves"],
    [/^(\d+) cờ$/, "$1 flags"],
    [/^Điểm (.+) \/ (.+)$/, "Points $1 / $2"],
    [/^(\d+) đợt vượt ngân sách$/, "$1 waves over budget"],
    [/^(\d+) đợt trống$/, "$1 empty waves"],
    [/^Theo danh sách Zombies Present của ELM \((\d+)\)$/, "From the ELM Zombies Present list ($1)"],
    [/^Hàng (\d+):$/, "Row $1:"],
    [/^Hàng (\d+): (.+)$/, "Row $1: $2"],
    [/^Ngẫu nhiên: (.+)$/, "Random: $1"],
    [/^Đợt (\d+): (.+)$/, "Wave $1: $2"],
  ];

  const VI_RE = /[àáạảãâầấậẩẫăằắặẳẵèéẹẻẽêềếệểễìíịỉĩòóọỏõôồốộổỗơờớợởỡùúụủũưừứựửữỳýỵỷỹđÀÁẠẢÃÂẦẤẬẨẪĂẰẮẶẲẴÈÉẸẺẼÊỀẾỆỂỄÌÍỊỈĨÒÓỌỎÕÔỒỐỘỔỖƠỜỚỢỞỠÙÚỤỦŨƯỪỨỰỬỮỲÝỴỶỸĐ]/;
  const ATTRS = ["title", "placeholder", "label", "aria-label"];
  const STORE_KEY = "solstice_editor_lang";

  function translate(vi) {
    if (typeof vi !== "string") return null;
    if (vi.indexOf("\n") >= 0) {
      const parts = vi.split("\n");
      let anyChanged = false;
      const mapped = parts.map((ln) => {
        const normLn = ln.replace(/\s+/g, " ").trim();
        if (!normLn) return ln;
        const trLn = translateSingleLine(normLn);
        if (trLn !== null) {
          anyChanged = true;
          return trLn;
        }
        return ln;
      });
      if (anyChanged) return mapped.join("\n");
    }
    const norm = vi.replace(/\s+/g, " ").trim();
    return translateSingleLine(norm);
  }

  let lang = "en";
  try {
    lang = localStorage.getItem(STORE_KEY) === "vi" ? "vi" : "en";
  } catch (_) {}

  const origText = new WeakMap();
  const setText = new WeakMap();
  const origAttr = new WeakMap();

  function isInsideRawCode(node) {
    let cur = node && node.nodeType === 1 ? node : node ? node.parentNode : null;
    while (cur && cur.nodeType === 1) {
      if (cur.getAttribute && cur.getAttribute("data-raw-code") === "1") return true;
      if (cur.id === "rawJsonArea" || cur.id === "decompCodeViewer") return true;
      cur = cur.parentNode;
    }
    return false;
  }

  function touchParentSelectIfOption(textNode) {
    const p = textNode && textNode.parentNode;
    if (!p || p.tagName !== "OPTION") return;
    const grpOrSel = p.parentNode;
    const sel = grpOrSel && grpOrSel.tagName === "OPTGROUP" ? grpOrSel.parentNode : grpOrSel;
    if (sel && sel.tagName === "SELECT" && typeof sel.selectedIndex === "number") {
      sel.selectedIndex = sel.selectedIndex;
    }
  }

  function doText(node) {
    if (isInsideRawCode(node)) return;
    const cur = node.nodeValue;
    if (!cur) return;
    if (setText.get(node) === cur) return;
    if (!VI_RE.test(cur)) return;
    const en = translate(cur);
    if (en == null) return;
    const lead = cur.match(/^\s*/)[0];
    const trail = cur.match(/\s*$/)[0];
    const out = lead + en + trail;
    origText.set(node, cur);
    setText.set(node, out);
    node.nodeValue = out;
    touchParentSelectIfOption(node);
  }

  function doAttrs(el) {
    if (isInsideRawCode(el)) return;
    for (const a of ATTRS) {
      const v = (el.getAttribute && el.getAttribute(a)) || (a === "label" && el.label ? String(el.label) : null);
      if (!v || !VI_RE.test(v)) continue;
      const en = translate(v);
      if (en == null) continue;
      const m = origAttr.get(el) || {};
      if (!Object.prototype.hasOwnProperty.call(m, a)) {
        m[a] = v;
      }
      origAttr.set(el, m);
      if (el.setAttribute) el.setAttribute(a, en);
      if (a === "label" && "label" in el) el.label = en;
    }
  }

  function walk(root) {
    if (!root) return;
    if (root.nodeType === 3) {
      doText(root);
      return;
    }
    if (
      root.nodeType !== 1 ||
      root.tagName === "SCRIPT" ||
      root.tagName === "STYLE" ||
      root.tagName === "CANVAS" ||
      isInsideRawCode(root)
    ) {
      return;
    }
    doAttrs(root);
    const tw = document.createTreeWalker(root, NodeFilter.SHOW_ELEMENT | NodeFilter.SHOW_TEXT, null);
    let n = tw.nextNode();
    while (n) {
      if (n.nodeType === 3) doText(n);
      else doAttrs(n);
      n = tw.nextNode();
    }
  }

  function restoreVi(root) {
    const tw = document.createTreeWalker(root, NodeFilter.SHOW_ELEMENT | NodeFilter.SHOW_TEXT, null);
    let n = tw.nextNode();
    while (n) {
      if (n.nodeType === 3) {
        const o = origText.get(n);
        if (o != null && setText.get(n) === n.nodeValue) {
          n.nodeValue = o;
          touchParentSelectIfOption(n);
        }
        setText.delete(n);
      } else {
        const m = origAttr.get(n);
        if (m) {
          for (const a of Object.keys(m)) {
            if (n.setAttribute) n.setAttribute(a, m[a]);
            if (a === "label" && "label" in n) n.label = m[a];
          }
        }
        origAttr.delete(n);
      }
      n = tw.nextNode();
    }
  }

  const obs = new MutationObserver((muts) => {
    if (lang !== "en") return;
    for (const m of muts) {
      if (m.type === "characterData") doText(m.target);
      else if (m.type === "attributes") doAttrs(m.target);
      else for (const n of m.addedNodes) walk(n);
    }
  });

  function syncButtons() {
    document.querySelectorAll("[data-lang-btn]").forEach((b) => b.classList.toggle("active", b.dataset.langBtn === lang));
    document.documentElement.lang = lang;
  }

  function setLang(l) {
    lang = l === "vi" ? "vi" : "en";
    try {
      localStorage.setItem(STORE_KEY, lang);
    } catch (_) {}
    if (lang === "en") walk(document.body);
    else restoreVi(document.body);
    syncButtons();
    try { window.dispatchEvent(new CustomEvent("solstice-lang-changed", { detail: { lang } })); } catch (_) {}
  }

  if (typeof window.alert === "function") {
    const nativeAlert = window.alert.bind(window);
    window.alert = (msg) =>
      nativeAlert(lang === "en" && typeof msg === "string" && VI_RE.test(msg) ? translate(msg) ?? msg : msg);
  }
  if (typeof window.confirm === "function") {
    const nativeConfirm = window.confirm.bind(window);
    window.confirm = (msg) =>
      nativeConfirm(lang === "en" && typeof msg === "string" && VI_RE.test(msg) ? translate(msg) ?? msg : msg);
  }

  function init() {
    document.querySelectorAll("[data-lang-btn]").forEach((b) => {
      b.addEventListener("click", () => setLang(b.dataset.langBtn));
    });
    obs.observe(document.body, {
      subtree: true,
      childList: true,
      characterData: true,
      attributes: true,
      attributeFilter: ATTRS,
    });
    setLang(lang);
  }

  window.SolsticeI18n = { setLang, getLang: () => lang, translate };
  if (document.readyState === "loading") document.addEventListener("DOMContentLoaded", init);
  else init();
})();
