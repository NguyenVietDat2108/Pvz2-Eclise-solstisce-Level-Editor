(function () {
  "use strict";
  // Editor-only language switch (EN default / VI). The game canvas is never touched: in-level text and buttons stay English.
  // Works on the live DOM: every text node / title / placeholder / label whose (whitespace-normalised) Vietnamese text is in
  // the dictionary, or matches one of the RULES (dynamic status lines built by app.js / schema_inspector.js), is swapped; the
  // Vietnamese original is remembered so switching back restores it. A MutationObserver handles everything rendered later.

  const DICT = {

    // page newer than the running server
    "Máy chủ đang chạy bản cũ": "The server is still running an old version",
    "Lưu màn, đóng hẳn cửa sổ editor rồi mở lại từ biểu tượng ECLISE Solstice. Tải lại trang (Ctrl+F5) là không đủ.": "Save your level, close the editor window and open it again from the ECLISE Solstice icon. Reloading the page (Ctrl+F5) is not enough.",

    // update from GitHub (installed copies)
    "Tự cập nhật: Bật": "Auto-update: On",
    "Tự cập nhật: Tắt": "Auto-update: Off",
    "Có bản mới": "New version",
    "Bật/tắt tự cập nhật từ GitHub mỗi lần mở editor": "Turn updating from GitHub at every start on or off",
    "Có bản mới trên GitHub. Mở lại editor để cập nhật.": "A newer version is on GitHub. Reopen the editor to update.",
    "Có bản mới trên GitHub. Bật tự cập nhật rồi mở lại editor.": "A newer version is on GitHub. Turn auto-update on, then reopen the editor.",

    // key mapping (keymap.mjs)
    "Phím tắt": "Keys",
    "Gán phím tắt cho các nút trong trận, như trên giả lập": "Bind keys to the battle buttons, like an emulator",
    "Hiện phím khi chơi": "Show keys while playing",
    "Xẻng": "Shovel",
    "Thức ăn cây": "Plant Food",
    "Tua nhanh": "Fast forward",
    "LET'S ROCK / Tiếp tục": "LET'S ROCK / Continue",
    "Điểm chạm": "Tap spot",
    "Bỏ thay đổi": "Discard changes",
    "Lưu": "Save",
    "Ẩn phím": "Hide keys",
    "Để bot chơi": "Let the bot play",
    "Dừng bot": "Stop the bot",
    "Bot tự chọn cây và chơi màn đang mở từ đầu": "The bot picks its plants and plays the open level from the start",
    "Bot đang đọc màn chơi...": "The bot is reading the level...",
    "Bot đang chơi. Bấm Dừng bot để tự chơi tiếp.": "The bot is playing. Press Stop the bot to take over.",
    "Bot đã thắng màn này.": "The bot won this level.",
    "Bot thua màn này. Bấm lại để bot thử đội hình khác.": "The bot lost this level. Press again to let it try another deck.",
    "Bot đã dừng, bạn chơi tiếp được.": "The bot has stopped, you can play on.",
    "Quay video": "Record",
    "Dừng quay": "Stop",
    "Quay lại trận đấu (hình và tiếng) thành video": "Record the battle (picture and sound) to a video",
    "Trình duyệt này không quay được video.": "This browser cannot record video.",
    "Đang quay video trận đấu (cả tiếng). Bấm Dừng quay để lưu.": "Recording the battle (with sound). Press Stop to save it.",
    "Hiện phím": "Show keys",
    "Ẩn / hiện phím trên nút (phím `)": "Hide / show the keys on the buttons (` key)",
    "Điều khiển trò chơi": "Game controls",
    "Thêm điều khiển": "Add controls",
    "Kéo thả ra màn hình, hoặc bấm vào chỗ trống trên sân.": "Drag onto the screen, or click an empty spot on the lawn.",
    "Hiển thị": "Display",
    "Độ đậm": "Opacity",
    "Bấm vòng tròn rồi gõ phím mới. × hoặc Delete để xoá, kéo điểm chạm để dời. Trước khi bấm LET'S ROCK còn bấm thẳng vào phím trên nút để đổi được; vào trận rồi chỉ đổi ở bảng này.": "Click a circle and press the new key. × or Delete removes it, drag a tap spot to move it. Before LET'S ROCK you can also click a key on its button to change it; in battle only this panel changes keys.",
    "Gõ phím mới · Esc huỷ · Del xoá": "Press a key · Esc cancels · Del removes",
    "Xoá phím": "Remove key",
    "Đã hiện phím trên nút": "Keys shown on the buttons",
    "Đã ẩn phím trên nút (bấm ` để hiện lại)": "Keys hidden (press ` to show them)",
    "Xong": "Done",
    "Vào trận rồi mới chỉnh phím tắt được": "Start a battle before editing keys",

    // === v284 Complete Bilingual UI & 9-State Animated Cursor Config ===
    "Lưu tệp (Ctrl+S)": "Save file (Ctrl+S)",
    "Hoàn tác (Ctrl+Z)": "Undo (Ctrl+Z)",
    "Làm lại (Ctrl+Y)": "Redo (Ctrl+Y)",
    "Cúp nâng cấp hồ sơ (Sun khởi đầu, ô hạt, Plant Food, xẻng hoàn Sun, First Aid, máy cắt cỏ) — dùng cho cả Thiết kế & Vào trận":
      "Profile upgrades (starting sun, seed slots, Plant Food, shovel refund, First Aid, mowers) — active in both Design & Battle",
    "Bật / Tắt âm thanh PvZ2 (chỉnh chi tiết trong Menu Tạm dừng)": "Toggle PvZ2 audio (fine-tune in the Pause Menu)",
    "Âm thanh": "Audio",
    "Tắt tiếng": "Muted",
    "Xóa đối tượng (hỗ trợ Nhấn giữ & Quét liên tục hoặc giữ Chuột phải)":
      "Delete objects (supports Press-and-Hold continuous sweep or holding Right-Click)",
    "Kích hoạt Event thật của màn (kèm tên Zom + Hàng/Cột) hoặc Event thử nhanh ngay trên sân":
      "Trigger actual level events (with Zombie names + Row/Col) or quick sandbox test events on the lawn",
    "Xem chi tiết toàn bộ Event của màn: tên từng Zombie, Hàng (R1..R5), Cột (C1..C9), Plant Food và kích hoạt 1 chạm":
      "Inspect all level events: Zombie names, Row (R1..R5), Col (C1..C9), Plant Food, and 1-click trigger",
    "Trong trận (Đặt tự do): thả khủng long đã thuần hóa (Charmed) hoặc thuần hóa khủng long đang đứng trên hàng":
      "In battle (Free placement): spawn a charmed dinosaur or charm an active dinosaur on that lane",
    "FlagWaveInterval (Số đợt mỗi Cờ)": "FlagWaveInterval (waves per Flag)",
    "Đổi nhanh bậc Tier (T1 -> T2 -> T3) cho cọ đang chọn, gói hạt và cây trên sân (hoặc Shift+Click vào cây)":
      "Cycle Tier (T1 -> T2 -> T3) for the active brush, seed packets, and lawn plants (or Shift+Click a plant)",
    "Đổi Tier: T1": "Switch Tier: T1",
    "Đổi Tier: T2": "Switch Tier: T2",
    "Đổi Tier: T3": "Switch Tier: T3",
    "Mất kết nối máy chủ Sandbox (:8766)": "Lost connection to Sandbox server (:8766)",
    "Hãy chạy": "Please run",
    "(hoặc": "(or",
    "). Trang sẽ tự nạp lại ngay khi cổng 8766 mở lại...": "). The page will reload automatically once port 8766 is back online...",
    "Đợt đang chọn:": "Selected wave:",
    "Hàng mặc định:": "Default row:",
    "DANH SÁCH ĐỢT": "WAVE LIST",

    // === wave bar over the lawn (drop zombies to design waves) ===
    "Đợt zombie": "Zombie waves",
    "Cờ mỗi": "Flag every",
    "đợt": "waves",
    "Chọn zombie ở khay Quái: thả vào sân = phục kích, thả ngoài sân (bên phải) = đi bộ vào":
      "Pick a zombie: drop it on the lawn to ambush, right of the lawn to walk in",
    "WAVE ACTIONS TRONG ĐỢT": "WAVE ACTIONS IN WAVE",
    "Bảo toàn thứ tự Waves[].actions, hỗ trợ Row: \"prev\", AdditionalPlantfood, DynamicPlantfood, ZombieSpawnerPattern và mọi trường C++ Reflection.":
      "Preserves Waves[].actions order; supports Row: \"prev\", AdditionalPlantfood, DynamicPlantfood, ZombieSpawnerPattern, and all C++ Reflection fields.",
    "Cây khóa sẵn trên khay": "Locked pre-picked plants",
    "Cây cấm dùng": "Banned plants (Blacklist)",
    "Chỉ cho phép": "Allowed plants only (Whitelist)",
    "Băng chuyền dọc": "Conveyor belt packets",
    "Bể Quái Escalation": "Escalation zombie pool",
    "Cây cần bảo vệ": "Endangered plants to protect",

    // 9-State Animated Cursor Configuration Modal
    "Bật hoặc tắt con trỏ chuột tuỳ chỉnh (.cur / .ani / .png)": "Enable or disable custom mouse cursors (.cur / .ani / .webp / .png)",
    "Con trỏ tuỳ chỉnh": "Custom cursor",
    "Cài đặt con trỏ...": "Cursor settings...",
    "Cài đặt đủ 9 trạng thái con trỏ chuột động (.ANI / .WEBP / .CUR / .PNG / Lưới 3×3)":
      "9-State Animated Mouse Cursor Settings (.ANI / .WEBP / .CUR / .PNG / 3×3 Sheet)",
    "Bật con trỏ tuỳ chỉnh": "Enable custom cursors",
    "Áp dụng toàn bộ trạng thái con trỏ động (Thường, Ngắm/Xẻng, Di chuyển, Cấm, Nút...) trên sân 9x5":
      "Apply all animated cursor states (Normal, Aim/Shovel, Move, Unavailable, Select...) on the 9x5 lawn",
    "Áp dụng trên sân cỏ (Canvas)": "Apply on lawn (Canvas)",
    "Giữ nguyên độ phân giải gốc của tệp .cur / .ani (tối đa 128×128 px)": "Keep native resolution of .cur / .ani files (up to 128×128 px)",
    "Giữ kích thước gốc (.cur/.ani)": "Keep native size (.cur/.ani)",
    "Tắt làm mịn khi thu phóng cho con trỏ Pixel Art": "Disable interpolation for crisp Pixel Art cursors",
    "Pixel sắc nét": "Crisp pixels",
    "Nạp nhanh cả bộ 9 trạng thái (.ani / .webp hoặc ảnh 3×3)...":
      "Quick-load all 9 cursor states (.ani / .webp or 3×3 sprite sheet)...",
    "Ctrl+A chọn cả 9 tệp": "Press Ctrl+A to select all 9 files",
    "(hoặc chọn thẳng tệp": "(or pick a",
    "lưới 3×3) để tự gán đủ 9 trạng thái!": "3×3 sprite sheet) to auto-assign all 9 states!",
    "Kích thước ảnh (.webp/.png/.gif):": "Raster size (.webp/.png/.gif):",
    "Nhấp thẻ này để xem hoạt ảnh & chỉnh điểm mũi Hotspot bên phải":
      "Click this card to preview animation & adjust the Hotspot tip on the right",
    "Chọn...": "Browse...",
    "Xoá": "Clear",
    "Mặc định hệ thống": "System default",
    "Chưa nạp tệp con trỏ": "No cursor file loaded",
    "01. Chọn thường (Normal)": "01. Normal Select",
    "Chọn thường (Normal)": "Normal Select",
    "01. Chọn thường": "01. Normal Select",
    "01. Thường": "01. Normal",
    "02. Ngắm / Cọ & Xẻng (+)": "02. Precision / Brush & Shovel (+)",
    "Ngắm / Cọ & Xẻng (+)": "Precision / Brush & Shovel (+)",
    "02. Ngắm / Xẻng (+)": "02. Aim / Shovel (+)",
    "02. Ngắm / Xẻng": "02. Aim / Shovel",
    "02. Ngắm (+)": "02. Precision (+)",
    "03. Đang bận / Chờ (Busy)": "03. Busy / Wait",
    "Đang bận / Chờ (Busy)": "Busy / Wait",
    "03. Đang bận": "03. Busy",
    "03. Bận": "03. Busy",
    "04. Nhập chữ (Text / I)": "04. Text Select (I-Beam)",
    "Nhập chữ (Text / I-Beam)": "Text Select (I-Beam)",
    "04. Văn bản (I)": "04. Text (I)",
    "04. Văn bản": "04. Text",
    "04. Chữ (I)": "04. Text (I)",
    "05. Kéo / Di chuyển (Move)": "05. Move / Drag",
    "Kéo / Di chuyển (Move)": "Move / Drag",
    "05. Di chuyển": "05. Move",
    "05. Kéo": "05. Move",
    "06. Bấm nút / Thẻ (Pointer)": "06. Link / Button Select (Pointer)",
    "Bấm nút / Thẻ (Pointer)": "Link / Button Select (Pointer)",
    "06. Nút bấm": "06. Select (Btn)",
    "07. Không khả dụng (Cấm)": "07. Unavailable (Not Allowed)",
    "Không khả dụng (Cấm)": "Unavailable (Not Allowed)",
    "07. Cấm (X)": "07. Disabled (X)",
    "07. Cấm": "07. Unavailable",
    "08. Trợ giúp (Help ?)": "08. Help Select (?)",
    "Trợ giúp (Help ?)": "Help Select (?)",
    "08. Trợ giúp (?)": "08. Help (?)",
    "08. Trợ giúp": "08. Help",
    "Trợ giúp (?)": "Help (?)",
    "09. Chạy nền (Background)": "09. Working in Background",
    "Chạy nền (Background)": "Working in Background",
    "09. Chạy nền": "09. Background",
    "Vùng thử trực tiếp đủ 9 trạng thái hoạt ảnh (Rê chuột qua từng ô để kiểm tra):":
      "Live 9-state animated cursor test pad (hover over each tile to verify):",
    "Nhấp lên ảnh phóng đại để chọn toạ độ mũi nhọn (Hotspot X, Y)":
      "Click on the magnified preview to set the exact click tip (Hotspot X, Y)",
    "Nhấp thẻ bên trái hoặc số 01–09 để xem hoạt ảnh & đặt mũi click Hotspot.":
      "Click a slot card on the left or tabs 01–09 to preview animation & set Hotspot X/Y.",
    "Khôi phục mặc định hệ thống": "Reset all to system defaults",
    "Hoạt ảnh 60Hz phần cứng OS · Đủ 9 trạng thái · Hỗ trợ kéo-thả tệp trực tiếp vào hộp thoại":
      "OS hardware cursor animation · All 9 states · Drag & drop files directly into this dialog",
    "Đã nạp con trỏ": "Loaded cursor",
    "Đã tách tự động đủ 9 trạng thái chuột động từ lưới 3×3": "Auto-sliced all 9 animated cursor states from 3×3 sheet",
    "Đã nạp nhanh": "Batch-loaded",
    "trạng thái con trỏ động!": "animated cursor states!",
    "Lỗi đọc tệp con trỏ": "Failed to read cursor file",
    "Lỗi đọc bộ con trỏ": "Failed to read cursor pack",
    "Đã khôi phục toàn bộ 9 trạng thái con trỏ về mặc định hệ thống.": "Reset all 9 cursor states to system defaults.",

    // Upgrades, Dropdowns, WaveActions & Inspector strings in app.js
    "+25 Sun khởi đầu": "+25 starting Sun",
    "Ô hạt thứ 7": "7th seed slot",
    "Ô hạt thứ 8": "8th seed slot",
    "Trồng đè cây phòng thủ bị hỏng để hồi đầy máu": "Plant over damaged defensive plants to restore full HP",
    "Giữ máy cắt cỏ để phóng, 1 lần mỗi màn": "Hold a lawn mower to launch manually (once per level)",
    "Phóng máy cắt cỏ thủ công không giới hạn": "Unlimited manual lawn mower launches",
    "Mở khoá Plant Food; bỏ tick thì không có PF (không ô PF, không lá PF, không dùng được)":
      "Unlock Plant Food; uncheck to disable PF completely (no PF bar, no PF drops, cannot use PF)",
    "Hoàn lại 25% giá Sun khi đào cây": "Refund 25% Sun cost when shoveling a plant",
    "Hoàn lại 50% giá Sun khi đào cây": "Refund 50% Sun cost when shoveling a plant",
    "Hoàn lại 75% giá Sun khi đào cây": "Refund 75% Sun cost when shoveling a plant",
    "+1 ô chứa Plant Food": "+1 Plant Food slot",
    "+1 Plant Food khởi đầu": "+1 starting Plant Food",
    "Màn chơi tặng": "Awarded by mod levels",
    "Không màn nào tặng (có trong dữ liệu gốc)": "Unused in campaign (present in OBB data)",
    "Tất cả": "All",
    "Bỏ hết": "None",
    "Mặc định": "Default",
    "Áp dụng & Chơi lại": "Apply & Restart",
    "Áp dụng Sun khởi đầu & ô hạt từ đầu màn": "Apply starting Sun & seed slots from level start",
    "(Mặc định sân cỏ gốc)": "(Default base lawn stage)",
    "(Không dùng module mở đầu)": "(No intro module)",
    "(Không dùng xe cỏ)": "(No lawn mowers)",
    "(Không đặt Loot)": "(No loot module)",
    "(Mặc định theo Sân)": "(Default for stage)",
    "(Tắt / Không gắn SunDropper)": "(Disabled / No SunDropper)",
    "(Tắt)": "(Off)",
    "+ Thêm WaveAction...": "+ Add WaveAction...",
    "Sự kiện của màn (Tên Zom + Hàng/Cột)": "Level Events (Zombie Names + Row/Col)",
    "Thử nhanh Sandbox (Vị trí chuẩn OBB)": "Quick Sandbox Tests (Authentic OBB Coords)",
    "Ground Ambush (Trồi đất) [R? C4..C7]": "Ground Ambush [R? C4..C7]",
    "Necromancy (Trồi mộ) [GridItems / R2C6, R4C7]": "Necromancy [GridItems / R2C6, R4C7]",
    "Sandstorm (Bão cát) [R? C5..C8]": "Sandstorm [R? C5..C8]",
    "Snowstorm (Bão tuyết) [R? C5..C8]": "Snowstorm [R? C5..C8]",
    "Frost Wind (Gió lạnh) [R1..R5 ←]": "Frost Wind [R1..R5 ←]",
    "Parachute Rain (Nhảy dù) [LostPilot R? C4..C8 x4]": "Parachute Rain [LostPilot R? C4..C8 x4]",
    "Raiding Party (Đu dây) [Swashbuckler R? C5..C6 x4]": "Raiding Party [Swashbuckler R? C5..C6 x4]",
    "Bug Bot Rain (Thả máy) [FutureImp R? C4..C8 x5]": "Bug Bot Rain [FutureImp R? C4..C8 x5]",
    "Low Tide! (phục kích) [R? C5..C8 x3]": "Low Tide! (ambush) [R? C5..C8 x3]",
    "Đổi thủy triều [mực nước 5 cột]": "Tide change [sea covers 5 columns]",
    "World Portal (Cổng rạn) [R3C7]": "World Portal [R3C7]",
    "Màn hiện tại không có Event phụ ngoài đợt quái chính. Nhấn vào đây hoặc nút Event màn để đóng.":
      "This level has no secondary wave events besides main zombie spawns. Click here or Level Events to close.",
    "Kích hoạt ngay": "Trigger now",
    "Hiệu ứng sân / Không triệu hồi quái trực tiếp": "Stage effect / No direct zombie spawns",
    "Giáp": "Armor",
    "Ô này đã có cây cùng lớp — hãy dùng Xẻng/Tẩy trước khi đặt cây khác.":
      "This tile already has a plant in the same layer — use the Shovel/Eraser first.",
    "Ô đích đã có cây cùng lớp — không thể đặt đè hai cây cùng lớp.":
      "Destination tile already has a plant in the same layer — cannot stack same-layer plants.",
    "Đổi trang phục hiển thị của cây này": "Cycle visual costume for this plant",
    "Nhập trực tiếp chỉ số Level PLANTLEVELS (-1..1502)": "Enter exact PLANTLEVELS index (-1..1502)",
    "Level: Trống": "Level: None",
    "Đóng băng": "Frozen",
    "Bảo vệ": "Endangered",
    "Xóa": "Delete",
    "Đóng": "Close",
    "Mảng 5 làn": "5-Lane Array",
    "Chọn ô": "Pick tiles",
    "Xong chọn": "Done picking",
    "Bấm vào ô trên sân bên trái để chọn trực tiếp Hàng / Cột cho sự kiện này":
      "Click lawn tiles on the left to pick Row / Column coordinates for this event",
    "Hàng:": "Row:",
    "Quái:": "Zombie:",
    "Cột:": "Col:",
    "Nhóm:": "Group:",
    "Cột đáp:": "Landing cols:",
    "Bão:": "Storm:",
    "Cột trồi lên:": "Spawn cols:",
    "Loại cổng:": "Portal type:",
    "Khủng long:": "Dinosaur:",
    "Làn:": "Lane:",
    "Số đợt tồn tại:": "Duration (waves):",
    "Hướng gió lạnh:": "Wind direction:",
    "Hàng thổi:": "Wind row:",
    "Kiểu thủy triều:": "Tide mode:",
    "Số cột nước (từ phải):": "Water columns (from right):",
    "Nhạc Jam (Eighties NotificationEvents):": "80s Jam (NotificationEvents):",
    "Điều khiển làn rơi/đáp trong Sandbox mà không làm bẩn schema RTON gốc":
      "Controls drop/landing lane in Sandbox without polluting native RTON schema",
    "Điều khiển cột đáp dây thừng trong Sandbox": "Controls rope-swing landing columns in Sandbox",
    "Ngẫu": "Rand",
    "Click khi đang cầm cọ Quái (hoặc kéo-thả Quái vào thẻ này) để đổi loại Quái":
      "Click while holding a Zombie brush (or drag a Zombie onto this chip) to change Zombie type",
    "Bão cát (sandstorm)": "Sandstorm (sandstorm)",
    "Bão tuyết (snowstorm)": "Snowstorm (snowstorm)",
    "Chọn cột": "Pick column",
    "Chọn ô trên sân": "Pick tile on lawn",
    "Chọn làn trên sân": "Pick lane on lawn",
    "Raptor (Đá quái tiến lên)": "Raptor (Kicks zombies forward)",
    "Stegosaurus (Quất đuôi sang làn ngẫu nhiên)": "Stegosaurus (Fling zombies to random lanes)",
    "Pterodactyl (Quắp quái ra cột 1 đi ngược)": "Pterodactyl (Carries zombie to col 1 walking backward)",
    "T. Rex (Gầm tăng tốc cả làn)": "T. Rex (Roars to speed up lane)",
    "Ankylosaurus (Đập quái đẩy dây cây)": "Ankylosaurus (Knocks zombie into plant row)",
    "0 = dùng Timeout mặc định trong OBB (30s-45s)": "0 = use default OBB timeout (30s–45s)",
    "Phải → Trái (right)": "Right → Left (right)",
    "Trái → Phải (left)": "Left → Right (left)",
    "Tuyệt đối (absolute)": "Absolute (absolute)",
    "Tương đối (relative)": "Relative (relative)",
    "— Giữ nguyên Jam hiện tại —": "— Keep current Jam —",
    "jam_punk (Punk — Punk Zombie + tốc độ)": "jam_punk (Punk — Punk Zombie + speed)",
    "jam_pop (SynthPop — Glitter cầu vồng)": "jam_pop (SynthPop — Glitter rainbow)",
    "jam_8bit (8-Bit — Arcade đẩy máy game)": "jam_8bit (8-Bit — Arcade push)",
    "jam_metal (Hair Metal — Gargantuar sóng âm)": "jam_metal (Hair Metal — Gargantuar shockwave)",
    "jam_none (Tắt nhạc Jam)": "jam_none (Stop Jam music)",
    "Màn chơi hiện có 0 đợt. Bấm": "This level currently has 0 waves. Click",
    "[+ Đợt]": "[+ Wave]",
    "để thêm đợt mới.": "to add a wave.",
    "Quái (Thứ tự gốc)": "Zombie (Native Order)",
    "SL": "Qty",
    "Thao tác": "Actions",
    "Trống (Ngẫu)": "Blank (Random)",
    "Đưa lên": "Move up",
    "Đưa xuống": "Move down",
    "Xóa dòng này": "Delete row",
    "Đổi Level (Trống / -1 / 0 / 1 / 2)": "Cycle Level (None / -1 / 0 / 1 / 2)",
    "Đổi Level": "Cycle Level",
    "(không có)": "(none)",
    "JSON không hợp lệ:": "Invalid JSON:",
    "LỖI:": "ERROR:",
    "Đã hoàn tác (Undo).": "Undid last change.",
    "Đã làm lại (Redo).": "Redid change.",
    "Xác nhận màn mới?": "Confirm new level?",
    "Giá trị JSON (vd: 100, true, \"abc\", [])": "JSON value (e.g. 100, true, \"abc\", [])",
    "Lỗi cập nhật Schema:": "Schema update error:",
    "[OBB extra key — ngoài C++ Reflection]": "[OBB extra key — outside C++ Reflection]",
    "Đang nạp bảng C++ Reflection (3,037 lớp)...": "Loading C++ Reflection table (3,037 classes)...",

    // Level Settings (level_settings.js) full bilingual dictionary
    "Cài đặt màn": "Level Settings",
    "Mở trình chỉnh màn: cài đặt, lõi ELM, tổng kết và JSON (Ctrl+,)":
      "Open Level Settings: properties, ELM studio, summary & JSON (Ctrl+,)",
    "Tìm cài đặt: tên, khóa JSON, mô tả...": "Search settings: name, JSON key, description...",
    "Giao diện": "Inspector",
    "Đóng (Esc)": "Close (Esc)",
    "Màn chơi": "Level & Economy",
    "Sân và stage": "Lawn & Stage",
    "Bộ bài": "Seed Bank",
    "Đợt quái": "Waves",
    "Sự kiện (18)": "Events (18)",
    "Mục tiêu": "Objectives",
    "Tổng kết": "Summary",
    "Từ điển giá": "Cost Dictionary",
    "Module khác": "Extra Modules",
    "Thông tin màn và kinh tế": "Level info & economy",
    "Stage, module mở đầu và xe cắt cỏ": "Stage, intro module & lawn mowers",
    "ELM: thiết lập đầu màn": "ELM: initial lawn setup",
    "Bộ bài và giới hạn ô bài": "Seed bank & slot limits",
    "Nhịp đợt và Escalation": "Wave pacing & Escalation",
    "Điều kiện kích hoạt đợt kế tiếp": "Next-wave trigger thresholds",
    "Lõi ELM: Point Guide và ma trận đợt": "ELM Core: Point Guide & wave matrix",
    "Ma trận": "5-Row Matrix",
    "Danh sách đợt và action": "Wave list & actions",
    "Mục tiêu và chế độ": "Objectives & minigame modes",
    "Trường phụ của module": "Extra module fields",
    "Schema đầy đủ": "Full C++ Schema",
    "Xem khóa này trong JSON": "Jump to this key in JSON",
    "Chưa có dữ liệu đợt.": "No wave data yet.",
    "Đợt có điểm dùng lớn hơn ngân sách Point Guide": "Waves whose used points exceed the Point Guide budget",
    "Tính cả quái Sự kiện": "Include Event zombies",
    "Số zombie (đợt và sự kiện)": "Zombie counts (waves & events)",
    "Giá": "Cost",
    "Hàng 1": "Row 1",
    "Hàng 2": "Row 2",
    "Hàng 3": "Row 3",
    "Hàng 4": "Row 4",
    "Hàng 5": "Row 5",
    "Ngẫu nhiên": "Random",
    "Tổng": "Total",
    "Phân bố điểm theo hàng": "Point distribution by row",
    "Ngẫu nhiên:": "Random:",
    "Tổng:": "Total:",
    "Theo từng đợt": "Wave-by-wave breakdown",
    "Đợt": "Wave",
    "Ghi chú đợt": "Wave note",
    "Sự kiện": "Events",
    "Cờ": "Flag",
    "Đã dùng": "Used",
    "Ngân sách": "Budget",
    "Còn dư": "Rem",
    "Tên màn hiện khi vào trận; để trống thì bỏ khóa.": "Level title shown at start; leave blank to omit key.",
    "Dòng mô tả phụ dưới tên màn.": "Subtitle description shown under the level name.",
    "Số thứ tự màn trong thế giới.": "Stage number within the world.",
    "Phần thưởng khi thắng (RTID).": "Victory reward module (RTID).",
    "Nhạc nền; để trống thì theo stage.": "Background music; leave blank for stage default.",
    "Sun lúc bắt đầu màn.": "Starting Sun at level start.",
    "Plant Food có sẵn lúc bắt đầu.": "Starting Plant Food count.",
    "Cấp sức mạnh của quái.": "Global zombie level.",
    "Tốc độ rơi Sun từ trời.": "Sky Sun dropper cadence.",
    "Module kích hoạt nhạc Jam (Neon Mixtape).": "80s Neon Mixtape Jam activator module.",
    "Bỏ hẳn module Sun rơi.": "Remove sky Sun dropper module completely.",
    "Cấm dùng boost cây.": "Disable Zen Garden / pre-battle plant boosts.",
    "Cấm mua Plant Food trong trận.": "Disable buying Plant Food with coins.",
    "Stage của màn (LEVELMODULES).": "Lawn stage module (LEVELMODULES).",
    "Module mở đầu màn.": "Pre-battle intro sequence module.",
    "Loại xe cắt cỏ.": "Lawn mower module.",
    "Tự chọn, khóa sẵn hoặc băng chuyền (ConveyorSeedBankProperties).": "Chooser, Pre-picked/Preset, or Conveyor belt.",
    "Ghi đè số ô bài.": "Override maximum seed slots.",
    "Số đợt của màn.": "Declared total wave count.",
    "Cứ bao nhiêu đợt thì có một đợt cờ (điểm ×2.5).": "Waves per Flag wave (×2.5 budget).",
    "Số giây trước đợt 1.": "Countdown seconds before Wave 1.",
    "Số giây trước đợt 1 khi dùng băng chuyền.": "Countdown seconds before Wave 1 in Conveyor levels.",
    "Tỉ lệ máu quái còn lại tối thiểu để gọi đợt kế.": "Minimum remaining wave HP fraction to trigger next wave.",
    "Tỉ lệ máu quái còn lại tối đa để gọi đợt kế.": "Maximum remaining wave HP fraction to trigger next wave.",
    "Đợt cờ không có zombie cầm cờ.": "Suppress Flag Zombie spawn on Flag waves.",
    "Bật module Escalation (đợt cộng thêm điểm theo thời gian).": "Enable Escalation procedural wave generator.",
    "Số cờ của Escalation.": "Escalation flag count.",
    "Số đợt mỗi cờ.": "Waves per flag in Escalation.",
    "Điểm khởi đầu.": "Starting wave points.",
    "Điểm cộng thêm mỗi đợt.": "Point increment added per wave.",
    "Số Plant Food rơi.": "Total Plant Food drops to distribute.",
    "Tên mục tiêu qua màn.": "Custom objective header title.",
    "Mô tả mục tiêu qua màn.": "Custom objective description banner.",
    "Chế độ Last Stand (dựng thế trận trước khi quái tới).": "Last Stand mode (set up defenses before waves start).",
    "Sun cho Last Stand.": "Starting Sun budget for Last Stand.",
    "Plant Food cho Last Stand.": "Starting Plant Food for Last Stand.",
    "Sun nổ khi rơi.": "Purple Sun Bombs explode if tapped too early.",
    "Sát thương Sun nổ lên cây.": "Sun Bomb explosion damage to plants.",
    "Sát thương Sun nổ lên quái.": "Sun Bomb explosion damage to zombies.",
    "Bỏ xe cắt cỏ.": "Remove all lawn mowers.",
    "Mục tiêu không mất xe cắt cỏ.": "Star challenge: do not lose any lawn mowers.",
    "Mục tiêu không dùng Plant Food.": "Star challenge: do not use Plant Food.",
    "Quái không được vượt vạch hoa.": "Star challenge: do not let zombies trample the flowers.",
    "Phải sản xuất đủ Sun.": "Star challenge: produce at least X Sun.",
    "Không được tiêu quá số Sun.": "Star challenge: spend no more than X Sun.",
    "Không tiêu Sun trong số giây đầu.": "Star challenge: do not spend Sun for X seconds.",
    "Không mất quá số cây.": "Star challenge: lose no more than X plants.",
    "Không có quá số cây cùng lúc.": "Star challenge: have no more than X simultaneous plants.",
    "Số quái phải hạ trong thời gian.": "Star challenge: defeat X zombies within Y seconds.",
    "Thời gian để hạ số quái đó.": "Time window (seconds) to defeat those zombies.",
    "Giới hạn thời gian màn.": "Level survival / completion time limit (seconds).",
    "Điểm số cần đạt.": "Target score required to win.",
    "Số hiệu ứng phải gây lên quái.": "Number of status conditions to apply to zombies.",
    "Loại quái phải hạ.": "Specific zombie codename(s) required to defeat.",
    "Số quái loại đó phải hạ.": "Count of specific zombies to defeat.",
    "Loại vật cản phải phá.": "Specific grid item codename required to destroy.",
    "Số vật cản phải phá.": "Count of specific grid items to destroy.",
    "Số cây phải bảo vệ.": "Number of endangered plants to protect.",

    "Màn mới": "New level",
    "Mở màn...": "Open level...",
    "Tên tệp JSON lưu trong thư mục solstisce": "JSON file name saved in the solstisce folder",
    "Lưu tệp": "Save file",
    "Xuất JSON": "Export JSON",
        "Nhập ELM (.xlsx)": "Import ELM (.xlsx)",
    "Xuất ELM (.xlsx)": "Export ELM (.xlsx)",
    "Nhập bảng tính ELM Ver-9.2 (.xlsx) trực tiếp vào Editor & Sandbox": "Import an ELM Ver-9.2 (.xlsx) workbook directly into the Editor & Sandbox",
    "Xuất màn chơi hiện tại ra bảng tính ELM Ver-9.2 (.xlsx)": "Export the current level to an ELM Ver-9.2 (.xlsx) workbook",
    "Bộ công cụ ELM Ver-9.2: Autopoints Point Guide, Ma trận 5 hàng + ngẫu nhiên, 18 Event ELM, Sân mở rộng & Bảng Tổng Kết": "ELM Ver-9.2 Suite: Autopoints Point Guide, 5-Row + Random Matrix, 18 ELM Events, Extended Grid & Summary",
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
    "Đẩy Custom.json sang giả lập qua ADB nếu có kết nối": "Push Custom.json to the emulator over ADB when connected",
    "Đẩy ADB": "ADB push",
    "Đẩy giả lập": "Emulator push",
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
    "VÀO TRẬN": "PLAY",
    "Chọn bài": "Test Chooser",
    "Chạy thử từ màn chọn cây (Seed Chooser)": "Test level from the Seed Chooser",
    "Đang thử từ màn chọn cây (Seed Chooser).": "Testing from Seed Chooser.",
    "Về Thiết kế": "Back to Editor",
    "Quay lại chế độ Thiết kế màn chơi": "Return to Level Design mode",
    "Bỏ qua Intro": "Skip Intro",
    "Bỏ qua hoạt cảnh mở đầu vào thẳng trận": "Skip intro pan straight to gameplay",
    "Ẩn / Hiện khay Modder bên phải để phóng to sân chơi": "Hide / show the right-hand modder tray to enlarge the lawn",
    "Ẩn khay": "Hide tray",
    "Vô hình": "Invisible",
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
    "Chưa vào trận nên chưa gọi được đợt zombie": "No wave to call before the battle starts",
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
    "Tự nạp PF": "Auto-fill PF",
    "Luôn đầy Plant Food: dùng lá nào nạp lại lá đó": "Plant Food stays full: each leaf you use is put back",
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
    "Hộp nhạc": "Jukebox",
    "Mở Wwise Jukebox: nghe thử & khóa nhạc Sân, 5 pha đợt quái, MiniGame_A/B, Ambient và 80s Jam":
      "Open Wwise Jukebox: audition & lock Stage music, 5 wave phases, MiniGame_A/B, Ambient, and 80s Jams",
    "Hộp nhạc Wwise & Điều phối 5 Pha Nhạc Động": "Wwise Jukebox & 5-Phase Dynamic Music Router",
    "Đóng cửa sổ Hộp nhạc": "Close Jukebox modal",
    "Phòng nhạc": "Music room",
    "Nhạc của màn": "Level music",
    "Chọn một bài để nghe": "Pick a piece to listen to",
    "Bài trước": "Previous",
    "Phát / Tạm dừng": "Play / Pause",
    "Dừng": "Stop",
    "Bài tiếp": "Next",
    "Âm lượng": "Volume",
    "Tua tới đoạn bất kỳ": "Seek to any point",
    "Trạng thái phát trực tiếp:": "Live Playback Telemetry:",
    "(Đang chờ vào trận / Audition)": "(Idle — enter battle or click Audition)",
    "Sân thế giới (StageModule):": "World Stage (StageModule):",
    "Chủ đề nhạc / Minigame:": "Music Theme / Minigame:",
    "Pha cường độ đợt quái:": "Wave Intensity Phase:",
    "Nhạc Jam thập niên 80 (80s Jam):": "Neon Mixtape 80s Jam:",
    "Bật kênh âm thanh môi trường sân (AmbientAudioSuffix)": "Enable stage ambient loop channel (AmbientAudioSuffix)",
    "Khôi phục Tự động OBB": "Reset to OBB Auto",
    "Dừng nghe thử": "Stop Audition",
    "Ghi vào JSON màn": "Apply to Level JSON",
    "▶ Nghe thử ngay": "▶ Audition Live",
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
    "Minigame có sẵn": "Built-in minigames",
    "Nhập tên tệp màn chơi...": "Enter level file name...",
    "Chọn tệp...": "Choose file...",
    "Chọn thư mục...": "Choose folder...",
    "Thư mục của editor chưa có tệp .json nào. Chọn tệp ở nơi khác trên máy, hoặc kéo thả tệp vào đây.":
      "There is no .json file in the editor's folder yet. Choose a file from anywhere on this computer, or drop it here.",
    "Mở tệp .json hoặc ELM .xlsx ở bất kỳ đâu trên máy (kéo thả vào cũng được)": "Open a .json or ELM .xlsx file from anywhere on this computer (drag and drop works too)",
    "Liệt kê các tệp màn chơi trong một thư mục trên máy": "List the level files in a folder on this computer",
    "Thư mục không có tệp màn chơi (.json hoặc .xlsx).": "No level files (.json or .xlsx) in that folder.",
    "Chỉ mở được tệp màn chơi .json hoặc ELM .xlsx.": "Only .json level files and ELM .xlsx workbooks can be opened.",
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
    "Đang đẩy Custom.json sang giả lập...": "Pushing Custom.json to emulator...",
    "Con trỏ tuỳ chỉnh": "Custom cursor",
    "Bật hoặc tắt con trỏ chuột tuỳ chỉnh (.cur / .ani / .png)": "Enable or disable custom mouse cursor (.cur / .ani / .png)",
    "Cài đặt con trỏ...": "Cursor settings...",
    "Cài đặt con trỏ chuột tuỳ chỉnh (.CUR / .ANI / .PNG / .WEBP / .SVG)": "Custom Mouse Cursor Settings (.CUR / .ANI / .PNG / .WEBP / .SVG)",
    "Bật con trỏ tuỳ chỉnh": "Enable custom cursor",
    "Áp dụng trên sân cỏ (Canvas)": "Apply on lawn (Canvas)",
    "Áp dụng con trỏ tuỳ chỉnh cả khi rê chuột trên sân cỏ 9x5": "Use custom cursor when hovering over the 9x5 lawn canvas",
    "Giữ kích thước gốc (.cur/.ani)": "Keep native size (.cur/.ani)",
    "Giữ nguyên độ phân giải gốc của tệp .cur / .ani (tối đa 128×128 px)": "Preserve native pixel dimensions of .cur / .ani files (up to 128×128 px)",
    "Pixel sắc nét": "Crisp pixel art",
    "Tắt làm mịn khi thu phóng cho con trỏ Pixel Art": "Disable bilinear smoothing when scaling pixel-art cursors",
    "Kích thước ảnh (.png/.webp/.svg):": "Image size (.png/.webp/.svg):",
    "1. Con trỏ thường (Normal)": "1. Normal cursor",
    "2. Con trỏ bấm (Pointer / Nút)": "2. Pointer / Button cursor",
    "Mặc định hệ thống": "System default",
    "Chọn tệp...": "Choose file...",
    "Xoá": "Clear",
    "Vùng thử con trỏ trực tiếp": "Live cursor test pad",
    "Thử trỏ nút bấm": "Hover test button",
    "Thử trỏ ô nhập chữ...": "Hover text input...",
    "Điểm mũi: Thường": "Hotspot: Normal",
    "Điểm mũi: Bấm": "Hotspot: Pointer",
    "Nhấp lên ảnh phóng đại để chọn toạ độ mũi nhọn (Hotspot X, Y)": "Click on the magnified preview to set hotspot coordinates (X, Y)",
    "Nhấp trực tiếp vào khung phóng đại để đặt mũi click (tự đọc sẵn từ tệp .cur / .ani).": "Click directly on the magnifier to pick the click hotspot (auto-read from .cur / .ani).",
    "Khôi phục mặc định hệ thống": "Reset to system default",
    "Render phần cứng OS (0ms trễ · Lưu tự động trên trình duyệt)": "OS hardware cursor (0ms latency · Auto-saved in browser)",
    "Chưa nạp tệp con trỏ": "No cursor file loaded",
    "Đã nạp con trỏ": "Loaded cursor",
    "Lỗi đọc tệp con trỏ": "Failed to read cursor file",
    "Đã khôi phục con trỏ mặc định hệ thống.": "Restored system default cursor.",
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

    [/^Ô cây (\d+)$/, (_, n) => `Seed slot ${n}`],
    [/^Đã gán phím (.+)$/, (_, k) => `Bound ${k}`],
    [/^Đã lưu video (.+) vào thư mục Tải xuống\.$/, (_, f) => `Saved video ${f} to your Downloads folder.`],
    [/^Chưa đủ xu để lật lá thứ tư: cần (.+), đang có (.+)$/, (_, a, b) => `Not enough coins for the fourth card: it costs ${a}, you have ${b}`],
    [/^Không tạo được màn Danger Room: (.+)$/, (_, e) => `Could not generate the Danger Room level: ${e}`],
    // === v284 Dynamic Status, Wave, ELM, Cursor & Level Settings Patterns ===
    [/^APK (\d+\/\d+) \+ OBB (\d+\/\d+) \| (\d+) cây \| (\d+) quái \| (\d+) màn$/, (_, a, o, p, z, l) => `APK ${a} + OBB ${o} | ${p} plants | ${z} zombies | ${l} levels`],
    [/^(\d+) cây \| (\d+) quái \| (\d+) màn$/, (_, p, z, l) => `${p} plants | ${z} zombies | ${l} levels`],
    [/^Đã kích hoạt: (.+)$/, (_, s) => `Triggered: ${s}`],
    [/^Đã kích hoạt Event: (.+)$/, (_, s) => `Triggered event: ${s}`],
    // lawn ambushes (before the generic "-> Hàng" rules below, which would match them too)
    [/^Đã thêm (.+) phục kích -> Hàng (\d+), Cột (\d+) \(Đợt (\d+)\)$/, (_, n, r, c, w) => `Added ${n} ambushing -> Row ${r}, Column ${c} (Wave ${w})`],
    [/^Đã chuyển (.+) phục kích -> Hàng (\d+), Cột (\d+) \(Đợt (\d+)\)$/, (_, n, r, c, w) => `Moved ${n} to ambush -> Row ${r}, Column ${c} (Wave ${w})`],
    [/^(.+) đi bộ vào từ ngoài sân -> Hàng (\d+) \(Đợt (\d+)\)$/, (_, n, r, w) => `${n} now walks in -> Row ${r} (Wave ${w})`],
    [/^Đã thêm khủng long (.+) -> Hàng (\S+) \(Đợt (\d+)\)$/, (_, n, r, w) => `Added dinosaur ${n} -> Row ${r} (Wave ${w})`],
    [/^Đã thả khủng long (.+) -> Hàng (\S+) \(Đợt (\d+)\)$/, (_, n, r, w) => `Dropped dinosaur ${n} -> Row ${r} (Wave ${w})`],
    [/^Đã thêm (.+) -> Hàng (\S+) \(Đợt (\d+)\)$/, (_, n, r, w) => `Added ${n} -> Row ${r} (Wave ${w})`],
    [/^Đã thả (.+) -> Hàng (\S+) \(Đợt (\d+)\)$/, (_, n, r, w) => `Dropped ${n} -> Row ${r} (Wave ${w})`],
    [/^Cọ: \[Chọn ô trên sân — Đợt #(\d+)\]$/, (_, w) => `Brush: [Pick lawn tiles — Wave #${w}]`],
    [/^Cọ: (.+)$/, (_, s) => `Brush: ${s}`],
    [/^Đổi Tier: T(\d+)$/, (_, t) => `Switch Tier: T${t}`],
    [/^Trang phục \((\d+\/\d+)\)$/, (_, c) => `Costume (${c})`],
    [/^Đã lưu: (.+)$/, (_, f) => `Saved: ${f}`],
    [/^Đã đẩy sang giả lập -> (.+)$/, (_, d) => `Pushed to emulator -> ${d}`],
    [/^\+(\d+) trễ$/, (_, n) => `+${n} queued`],
    [/^W (\d+\/\d+) \+(\d+) trễ$/, (_, w, q) => `W ${w} +${q} queued`],
    [/^Quái: (\d+)(?: \((.+)\))?$/, (_, n, hp) => hp ? `Zombies: ${n} (${hp})` : `Zombies: ${n}`],
    [/^Thất bại: (.+)$/, (_, r) => `Failed: ${r}`],
    [/^Sun SX:(\d+) \| Tiêu:(\d+)$/, (_, p, u) => `Sun Prod:${p} | Spent:${u}`],
    [/^Gọi sự kiện \((\d+) Event màn\)\.\.\.$/, (_, n) => `Trigger event (${n} level events)...`],
    [/^Event của màn \((\d+)\)$/, (_, n) => `Level Events (${n})`],
    [/^Đang đọc bảng tính ELM: (.+)\.\.\.$/, (_, f) => `Reading ELM workbook: ${f}...`],
    [/^Đã nhập ELM \.xlsx: (.+) \((\d+) đợt, (\d+) quái, Ramp (.*)\)$/, (_, f, w, z, r) => `Imported ELM .xlsx: ${f} (${w} waves, ${z} zombies, Ramp ${r})`],
    [/^Lỗi đọc ELM \.xlsx: (.+)$/, (_, e) => `ELM .xlsx import error: ${e}`],
    [/^Đã xuất bảng tính ELM: (.+)$/, (_, f) => `Exported ELM workbook: ${f}`],
    [/^Lỗi xuất ELM \.xlsx: (.+)$/, (_, e) => `ELM .xlsx export error: ${e}`],
    [/^Đã nạp JSON từ ô Level Code!D9 \((\d+) đợt\)\.$/, (_, w) => `Loaded JSON from Level Code!D9 (${w} waves).`],
    [/^Lỗi cú pháp JSON D9: (.+)$/, (_, e) => `D9 JSON syntax error: ${e}`],
    [/^Tất cả nhóm \((\d+)\)$/, (_, n) => `All groups (${n})`],
    [/^\((\d+) bậc\)$/, (_, n) => `(${n} tiers)`],
    [/^Giá: (.+) Sun \| Máu: (.+) \| Hồi: (.+)s \| Khởi hồi: (.+)s(.*)$/, (_, c, hp, cd, scd, rest) => {
      const r = rest.replace(/\| Choáng: ([0-9.]+)s/g, "| Stun: $1s").replace(/\| Sát thương: /g, "| Dmg: ");
      return `Cost: ${c} Sun | HP: ${hp} | Recharge: ${cd}s | Start CD: ${scd}s${r}`;
    }],
    [/^Máu: (.+) \+ (\d+) \((.+)\)(.*)$/, (_, hp, ahp, albl, rest) => {
      const lbl = albl === "Giáp" ? "Armor" : albl;
      return `HP: ${hp} + ${ahp} (${lbl})${rest}`;
    }],
    [/^DinoType: "([^"]+)" \| Tốc: ([^|]+) \| Cột kích hoạt: ([^|]+) \| Số lượt: ([^|]+) \| Timeout: (.+)$/, (_, dt, spd, ax, mu, to) =>
      `DinoType: "${dt}" | Speed: ${spd.trim()} | Trigger col: ${ax.trim()} | Max uses: ${mu.trim()} | Timeout: ${to.trim()}`],
    [/^Đợt #(\d+)(\[Cờ ×2\.5\]| \[Cờ ×2\.5\])? — ELM: ([^/]+)\/([^ ]+) đ \(([^)]+) dư\) · (\d+) quái$/, (_, w, fl, u, t, rem, z) =>
      `Wave #${w}${fl ? " [Flag ×2.5]" : ""} — ELM: ${u}/${t} pts (${rem} rem) · ${z} zombies`],
    [/^Hàng (\d+)( \(int\))?$/, (_, r, sfx) => `Row ${r}${sfx || ""}`],
    [/^Hàng (\d+): (.+)$/, (_, r, v) => `Row ${r}: ${v}`],
    [/^Hàng (\d+):$/, (_, r) => `Row ${r}:`],
    [/^Ngẫu nhiên: (.+)$/, (_, v) => `Random: ${v}`],
    [/^Đợt (\d+): (.+)$/, (_, w, v) => `Wave ${w}: ${v}`],
    [/^Chọn ô \((\d+)\)$/, (_, n) => `Pick tiles (${n})`],
    [/^Dùng chung x(\d+)$/, (_, n) => `Shared ×${n}`],
    [/^LỖI CÚ PHÁP JSON \(dòng (\d+), cột (\d+)\): (.+)$/, (_, l, c, d) => `JSON SYNTAX ERROR (line ${l}, col ${c}): ${d}`],
    [/^LevelDefinition\.fields đang đặt \((\d+)\):$/, (_, n) => `LevelDefinition.fields set (${n}):`],
    [/^WaveManagerProperties\.fields đang đặt \((\d+)\):$/, (_, n) => `WaveManagerProperties.fields set (${n}):`],
    [/^Hợp lệ chuẩn OBB Solstice \((\d+) objects\)$/, (_, n) => `Valid OBB Solstice JSON (${n} objects)`],
    [/^Hợp lệ \(Cảnh báo: (.+)\)$/, (_, w) => `Valid (Warning: ${w})`],
    [/^Tự đồng bộ \((\d+) dòng · (.+)\)$/, (_, l, sz) => `Auto-synced (${l} lines · ${sz})`],
    [/^Mã nguồn APK \(718\/718 tệp\) & OBB \(2,324 RSGP \/ 5,711 tệp\) — (\d+) tệp mã nguồn khả dụng$/, (_, n) =>
      `Decompiled APK (718/718 files) & OBB (2,324 RSGP / 5,711 files) — ${n} source files indexed`],
    [/^Hiển thị (\d+) \/ (\d+) khớp$/, (_, a, b) => `Showing ${a} / ${b} matches`],
    [/^(\d+) \/ (\d+) tệp$/, (_, a, b) => `${a} / ${b} files`],
    [/^(.+) · (\d+) dòng$/, (_, sz, l) => `${sz} · ${l} lines`],
    [/^Đã tải toàn bộ: (.+)$/, (_, s) => `Loaded full file: ${s}`],
    [/^Đã nhảy tới dòng (\d+)\.$/, (_, l) => `Jumped to line ${l}.`],
    [/^Đã nhảy tới định nghĩa (.+) tại dòng (\d+)\.$/, (_, v, l) => `Jumped to definition ${v} at line ${l}.`],
    [/^Đã mở: (.+) \((\d+) đợt\)$/, (_, p, w) => `Opened: ${p} (${w} waves)`],
    [/^Thư mục: (.+)$/, (_, f) => `Folder: ${f}`],
    [/^Lỗi cú pháp JSON trong (.+?) \(dòng (\d+), cột (\d+)\): (.+)$/, (_, f, l, c, d) => `JSON syntax error in ${f} (line ${l}, column ${c}): ${d}`],
    [/^Lỗi cú pháp JSON trong (.+?): (.+)$/, (_, f, d) => `JSON syntax error in ${f}: ${d}`],
    [/^(.+) không phải tệp màn chơi \(không có "objects"\)\.$/, (_, f) => `${f} is not a level file (no "objects").`],
    [/^Lỗi kết nối server \(:8766\): (.+)$/, (_, e) => `Server connection error (:8766): ${e}`],
    [/^(\d+) đợt$/, (_, n) => `${n} waves`],
    [/^(\d+) cờ$/, (_, n) => `${n} flags`],
    [/^Điểm (.+) \/ (.+)$/, (_, u, t) => `Pts ${u} / ${t}`],
    [/^(\d+) đợt vượt ngân sách$/, (_, n) => `${n} over-budget waves`],
    [/^(\d+) đợt trống$/, (_, n) => `${n} empty waves`],
    [/^Theo danh sách Zombies Present của ELM \((\d+)\)$/, (_, n) => `Filtered by ELM Zombies Present (${n})`],
    [/^\[(\d+) phần tử\]$/, (_, n) => `[${n} items]`],
    [/^Không nạp được \/api\/schema: (.+)$/, (_, e) => `Failed to load /api/schema: ${e}`],
    [/^\+ Tạo LevelModule cục bộ \((\d+) lớp C\+\+\)\.\.\.$/, (_, n) => `+ Create local LevelModule (${n} C++ classes)...`],
    [/^\+ Gắn @LevelModules có sẵn \((\d+) gói OBB\)\.\.\.$/, (_, n) => `+ Attach shared @LevelModules (${n} OBB modules)...`],
    [/^\+ Thêm lớp StarChallenge \((\d+) chuẩn \/ (\d+) tổng\)\.\.\.$/, (_, a, b) => `+ Add StarChallenge class (${a} standard / ${b} total)...`],
    [/^Đợt #(\d+) \((\d+) actions\)$/, (_, w, a) => `Wave #${w} (${a} actions)`],
    [/^\+ Thêm WaveAction \((\d+) lớp\)\.\.\.$/, (_, n) => `+ Add WaveAction (${n} classes)...`],
    [/^Đã thêm (.+) vào Đợt #(\d+)$/, (_, c, w) => `Added ${c} to Wave #${w}`],
    [/^Mọi object @CurrentLevel \((\d+)\)$/, (_, n) => `All @CurrentLevel objects (${n})`],
    [/^Tên lớp C\+\+ \((\d+) lớp khởi tạo được\)\.\.\.$/, (_, n) => `C++ class name (${n} instantiable classes)...`],
    [/^DANH SÁCH LEVELDEFINITION\.MODULES \((\d+)\)$/, (_, n) => `LEVELDEFINITION.MODULES LIST (${n})`],
    [/^Đã xóa object #(\d+)$/, (_, n) => `Deleted object #${n}`],
    [/^(\d+) ô$/, (_, n) => `${n} slots`],

    [/^Đã thêm (.+) -> Hàng (.+) \(Đợt (\d+)\)$/, "Added $1 -> row $2 (wave $3)"],
    [/^Bấm ô sân: (.+) phục kích · Bấm ngoài sân: đi bộ vào · Chuột phải để bớt$/, "Click a lawn tile: $1 ambushes · Outside the lawn: walks in · Right-click removes"],
    [/^Đợt (\d+): (\d+) zombie$/, "Wave $1: $2 zombies"],
    [/^Đã bớt (.+) \(Đợt (\d+)\)$/, "Removed $1 (wave $2)"],
    [/^Đã chuyển (.+) -> Hàng (\d+) \(Đợt (\d+)\)$/, "Moved $1 -> row $2 (wave $3)"],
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
    [/^Đã đẩy sang giả lập -> (.+)$/, "Pushed to emulator -> $1"],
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
    // Level objects the mod built from plants (firefly jar, cloaking tile)
    [/^(.+) \[(.+)\] — Vật trong màn$/, "$1 [$2] — Level object"],
    [/^Máu: (.+) \| Đặt kèm cloaking tile: zombie không ăn hay đập được; không xúc được, không cho Plant Food được$/,
      "HP: $1 | Placed with its cloaking tile: zombies cannot eat or smash it; cannot be shoveled or given Plant Food"],
    [/^Máu: (.+) \| Vô hình trong trận; zombie không ăn hay đập được gì chung ô$/,
      "HP: $1 | Invisible in battle; zombies cannot eat or smash anything on its tile"],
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
  const ATTRS = ["title", "placeholder", "label", "aria-label", "value"];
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
    const normCheck = cur.replace(/\s+/g, " ").trim();
    if (!normCheck) return;
    if (!Object.prototype.hasOwnProperty.call(DICT, normCheck) && !VI_RE.test(normCheck)) return;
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
      if (a === "value" && !(el.tagName === "INPUT" && el.hasAttribute && el.hasAttribute("readonly"))) continue;
      const v = (el.getAttribute && el.getAttribute(a)) || (a === "label" && el.label ? String(el.label) : null);
      if (!v) continue;
      const normV = v.replace(/\s+/g, " ").trim();
      if (!Object.prototype.hasOwnProperty.call(DICT, normV) && !VI_RE.test(normV)) continue;
      const en = translate(v);
      if (en == null) continue;
      const m = origAttr.get(el) || {};
      if (!Object.prototype.hasOwnProperty.call(m, a)) {
        m[a] = v;
      }
      origAttr.set(el, m);
      if (el.setAttribute) el.setAttribute(a, en);
      if (a === "label" && "label" in el) el.label = en;
      if (a === "value" && "value" in el) el.value = en;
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
            if (a === "value" && "value" in n) n.value = m[a];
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

  function tr(str) {
    if (typeof str !== "string" || !str) return str;
    if (lang !== "en") return str;
    return translate(str) ?? str;
  }

  function init() {
    document.addEventListener("click", (ev) => {
      const btn = ev.target && ev.target.closest ? ev.target.closest("[data-lang-btn]") : null;
      if (btn && btn.dataset && btn.dataset.langBtn) {
        setLang(btn.dataset.langBtn);
      }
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

  window.SolsticeI18n = { setLang, getLang: () => lang, translate, tr };
  if (document.readyState === "loading") document.addEventListener("DOMContentLoaded", init);
  else init();
})();
