/* Objective workshop: the guide page.  Each entry is [vi, en]. */
export const GUIDE = [
  {
    title: ["Làm mục tiêu đầu tiên trong 1 phút", "Your first objective in one minute"],
    steps: [
      ["Mở tab \"Mẫu có sẵn\", bấm một mẫu bất kỳ.", "Open \"Ready-made\" and press any recipe."],
      ["Sửa vài con số nếu muốn. Bên phải là thẻ mục tiêu y như trong game.", "Change a few numbers if you like. The card on the right looks like the one in the game."],
      ["Bấm \"Gắn vào màn\". Không thích thì bấm ↶ để quay lại như cũ.", "Press \"Add to level\". Press ↶ to undo."],
      ["Bấm \"Chơi thử\" để vào trận ngay, hoặc lưu màn như bình thường.", "Press \"Play it\" to try it right away, or save the level as usual."],
    ],
  },
  {
    title: ["Tự chế một mục tiêu mới", "Make an objective of your own"],
    steps: [
      ["Tab \"Tạo mới\": chọn người chơi phải làm gì.", "\"Create\" tab: pick what the player has to do."],
      ["Chọn con zombie hoặc vật cản bằng hình.", "Pick the zombie or object by picture."],
      ["Đặt con số. Xưởng cho biết màn đang có bao nhiêu con.", "Set the number. The workshop tells you how many the level has."],
      ["Viết lời cho người chơi, rồi bấm gắn vào màn.", "Write the text, then add it to the level."],
      ["Muốn khó hơn thì tạo thêm cái nữa. Các mục tiêu chạy cùng lúc.", "Want it harder? Create another. They all run at the same time."],
    ],
  },
  {
    title: ["Dựng cả một màn mới trong 3 bước", "Build a whole new level in 3 steps"],
    steps: [
      ["Tab \"Dựng màn\", hoặc nút \"Dựng màn\" cạnh nút \"Màn mới\". Chọn thế giới.", "\"Build a level\" tab, or the button next to \"New level\". Pick a world."],
      ["Kéo độ khó (đo theo màn chiến dịch), chọn độ dài và zombie chủ đạo. Xưởng tự xếp nhịp đợt: dâng lên, cho nghỉ, rồi cờ. Bấm một con để không cho nó ra, bấm \"Xếp lại\" để có bản khác.", "Set the difficulty (measured against campaign levels), the length and the signature zombie. The workshop paces the waves: build up, breathe, flag. Press a zombie to keep it out, \"Shuffle\" for another version."],
      ["Muốn khác đi thì đổi \"Kiểu chơi\": băng chuyền, hoặc Trụ vững có sẵn nhiều Sun.", "For something different change the \"Play style\": conveyor belt, or Last Stand with lots of Sun."],
      ["Chọn thử thách hoặc \"Chỉ cần sống sót\", đặt tên, bấm \"Tạo màn này\".", "Pick a challenge or \"Just survive\", name it and press \"Build this level\"."],
      ["Lười nữa thì bấm \"Làm hộ tôi cả màn\" ngay ở bước 1.", "Lazier still: \"Make me a level\" in step 1."],
      ["Bấm \"Chơi thử\". Ưng thì bấm Lưu trên thanh nút của editor.", "Press \"Play it\". Press Save in the editor's toolbar to keep it."],
    ],
  },
  {
    title: ["Chỉnh cả màn một lượt", "Change the whole level at once"],
    points: [
      ["Tab \"Chỉnh cả màn\" vẽ mọi đợt thành cột. Bấm vào cột để thêm, bớt từng con trong đợt đó.", "The \"Whole level\" tab draws every wave as a bar. Press a bar to add or remove zombies in that wave."],
      ["Màn khó quá thì bấm \"Dễ hơn chút\", dễ quá thì \"Khó hơn chút\". Mục tiêu nào không còn đạt được thì số tự giảm theo.", "Too hard? Press \"A bit easier\". Too easy? \"A bit harder\". Objectives that can no longer be met are lowered."],
      ["Đổi một con thành con khác ở mọi đợt, mục tiêu đang đếm con cũ cũng đổi theo.", "Swap one zombie for another everywhere. Objectives that count the old one follow."],
      ["Gắn sự kiện: bấm vào một cột rồi \"Gắn sự kiện\", có bão cát, bão tuyết, mưa Imp, nhảy dù, gió lạnh, khủng long...", "Events: press a bar, then \"Add an event\": sandstorm, snowstorm, imp rain, parachutes, cold wind, dinosaurs..."],
      ["Chuyển màn sang thế giới khác: mũ nón thành mũ nón, Gargantuar thành Gargantuar.", "Move the level to another world: coneheads stay coneheads, Gargantuars stay Gargantuars."],
    ],
  },
  {
    title: ["Màn tự làm bằng tay mà game không chạy đúng", "A hand-made level that does not run right"],
    points: [
      ["Nút \"Màn mới\" của editor cho ra màn trống: chưa có sân, thanh cây, luật thắng, luật thua.", "The editor's \"New level\" is empty: no stage, seed bank, or rules for winning and losing."],
      ["Vào tab \"Kiểm tra màn\". Xưởng liệt kê phần còn thiếu và có nút \"Thêm giúp tôi\".", "Open \"Check level\". The workshop lists what is missing, with a button that adds it."],
    ],
  },
  {
    title: ["Mượn mục tiêu của các màn có sẵn", "Borrow objectives from the game's levels"],
    steps: [
      ["Tab \"Mẫu có sẵn\", bấm \"Mượn của mod\". Lần đầu xưởng đọc hết các màn nên mất một lúc, lần sau mở ra là có.", "\"Ready-made\" tab, \"Borrow from the mod\". The first time it reads every level, which takes a while. After that the list is there at once."],
      ["Tìm theo tên zombie, theo lời hoặc theo tên màn.", "Search by zombie, words or level name."],
      ["\"Gắn luôn\", hoặc \"Xem và chỉnh\" để đổi số và lời trước.", "\"Add it\", or \"Look and adjust\" to change the number and the words first."],
    ],
  },
  {
    title: ["Bí ý tưởng? Để xưởng nghĩ hộ", "Out of ideas? Let the workshop think"],
    steps: [
      ["Tab \"Mẫu có sẵn\", bấm \"Tung xúc xắc\". Có ngay 3 ý tưởng hợp với màn đang mở.", "\"Ready-made\" tab, press \"Roll\". You get 3 ideas that fit the open level."],
      ["Thích thì bấm \"Gắn luôn\". Muốn sửa số trước thì bấm \"Xem và chỉnh\".", "Press \"Add it\" if you like one, or \"Look and adjust\" to change the numbers first."],
      ["Không ưng cái nào thì tung lại, bao nhiêu lần cũng được.", "Roll again as often as you like."],
    ],
  },
  {
    title: ["Đặt con số cho vừa sức", "Pick a number that fits"],
    steps: [
      ["Tab \"Kiểm tra màn\", bấm \"Đo thử màn\". Máy chạy nhanh cả màn trong vài giây, sân của bạn không bị đụng tới.", "\"Check\" tab, press \"Measure the level\". The level is played very fast in the background, your lawn is not touched."],
      ["Xưởng cho biết có bao nhiêu zombie, được khoảng bao nhiêu điểm, màn dài bao lâu.", "You see how many zombies come, how many points they give and how long it takes."],
      ["Khi đặt con số, bấm Dễ, Vừa hoặc Khó để lấy số gợi ý.", "When you set the number, press Easy, Medium or Hard for a suggestion."],
    ],
  },
  {
    title: ["Mẹo ghép ra mục tiêu trông như mới", "Tricks that make old objectives feel new"],
    points: [
      ["Đổi lời: \"Hạ 60 bong bóng\" thật ra là đếm zombie khí cầu. Người chơi chỉ thấy lời bạn viết.", "Change the words: \"Pop 60 balloons\" really counts balloon zombies. The player only sees your text."],
      ["Dùng một con zombie làm \"đồng hồ đếm\": cho nó xuất hiện đúng lúc điều bạn muốn xảy ra, rồi đếm số lần nó bị hạ.", "Use a zombie as a counter: have it appear when the thing you want happens, then count how often it falls."],
      ["Dùng vật cản làm \"đồng hồ đếm\": ô lá súng mất đi vì bất cứ lý do gì cũng tính, kể cả bị xẻng.", "Use an object as a counter: a lily pad that disappears counts for any reason, the shovel too."],
      ["Ghép một mục tiêu \"phải đạt\" với một mục tiêu \"không được phạm\" là có cảm giác hoàn toàn khác.", "Pair one goal with one limit and the level feels completely different."],
    ],
  },
  {
    title: ["Luật riêng: khi… thì…", "Rules: when… then…"],
    steps: [
      ["Tab \"Luật riêng\": lấy một mẫu, hoặc bấm \"+ Tự tạo luật\".", "\"Rules\" tab: start from a sample or press \"+ New rule\"."],
      ["KHI: trồng cây vào ô, zombie đi vào ô, hay cứ mỗi vài giây. Kéo chuột trên sân nhỏ để chọn ô.", "WHEN: a plant goes on a tile, a zombie steps on one, or every few seconds. Drag on the little lawn to pick tiles."],
      ["THÌ: gọi zombie, mọc vật cản, bắn cây hoặc zombie, gắn hiệu ứng, rơi mặt trời. Câu bên dưới đọc lại đúng điều sẽ xảy ra.", "THEN: send zombies, raise objects, shoot plants or zombies, add an effect, drop sun. The sentence below says exactly what will happen."],
      ["Lưu, rồi bấm \"Chơi thử\". Mỗi màn được tối đa 10 luật (mod chỉ có 10 loại bẫy).", "Save, then \"Play it\". A level takes up to 10 rules (the mod has ten trap types)."],
    ],
  },
  {
    title: ["Đồ tự chế: zombie và vật riêng của màn", "Custom zombies and objects"],
    steps: [
      ["Tab \"Tự chế\": bấm \"+ Zombie tự chế\" hoặc \"+ Vật tự chế\", chọn con hoặc vật gốc bằng hình.", "\"Custom\" tab: \"+ New zombie\" or \"+ New object\", then pick what it starts from."],
      ["Chỉnh máu, tốc, cắn, giáp, miễn nhiễm; với vật thì chỉnh nó nhả ra gì. Ô nào không hiện thì nằm ở \"Tất cả thông số khác\".", "Set HP, speed, bite, armour, immunities, or what the object gives out. Everything else is under \"All other fields\"."],
      ["Bấm \"Thêm vào đợt\" hoặc \"Đặt lên sân\". Trong khay bên phải chúng nằm ở nhóm \"Tự chế trong màn\".", "Then \"Add to a wave\" or \"Place\"; the palette has them under Custom."],
      ["Vật tự chế chiếm một khe của game (ví dụ bia mộ có 3 khe, cổng 5 khe), nên mỗi loại có giới hạn.", "Custom objects use the game's spare slots, so each kind has a limit."],
    ],
  },
  {
    title: ["Cái gì được đếm, cái gì không", "What counts and what doesn't"],
    points: [
      ["Zombie bị xe cắt cỏ cán không tính vào \"Hạ đủ số zombie\".", "Zombies hit by a lawn mower don't count for \"Defeat zombies\"."],
      ["Zombie bị thôi miên đang đứng về phe cây cũng không tính.", "Hypnotised zombies on your side don't count either."],
      ["Màn có mục tiêu điểm mà quên phần tính điểm thì điểm luôn bằng 0. Xưởng tự gắn phần này.", "A score goal without the scoring part always stays at 0. The workshop adds it for you."],
      ["Tên zombie phải đúng từng chữ hoa, chữ thường. Chọn bằng hình thì không lo sai.", "Zombie names must match letter by letter. Picking by picture avoids mistakes."],
      ["\"Phải đạt\" chỉ xét khi hết màn. \"Không được phạm\" thì phạm là thua ngay.", "Goals are judged at the end of the level. Limits lose the level at once."],
    ],
  },
  {
    title: ["Xưởng làm được tới đâu", "What the workshop can't do"],
    points: [
      ["Game chỉ biết đếm những thứ có trong danh sách 17 loại này. Ghép và đổi lời thì tuỳ ý.", "The game can only count the 17 things listed here. Mixing them and changing the words is up to you."],
      ["Một cách đếm hoàn toàn mới, ví dụ \"trồng cây theo hình chữ X\", phải sửa file chương trình của game, editor không làm được.", "A brand new way of counting, such as \"plant in an X shape\", needs a change to the game program itself. An editor can't do that."],
      ["Xem thử trong editor gần giống game, không giống hẳn. Trước khi phát hành, hãy chơi thử trong game thật.", "The preview is close to the game, not identical. Try the level in the real game before you release it."],
    ],
  },
];
