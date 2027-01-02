# Bàn giao: Rise of the Lawn cho mod ECLISE Solstice

Cập nhật 02/01/2027, chiều. Tên màn trong game là **Change of Scene-datngvi**. File này viết cho người hoặc AI làm tiếp, đọc một mình là đủ. Nhánh `minigame/rise-of-the-lawn`, PR #37.

Đọc theo thứ tự: việc cần làm ngay, yêu cầu của chủ dự án, những điều không được làm lại. Phần còn lại để tra khi cần.

## Việc cần làm ngay

Phần dở của bản 15:00 ngày 01/01 đã làm xong tối cùng ngày: độ khó ba thời kỳ đầu, xung đột với master, và lượt chạy trọn năm đợt của Jurassic Marsh và Ancient Egypt trên code thật (xem "Đã kiểm tra"). Còn lại:

1. **Đưa file màn cho chủ dự án chơi thử trên Nox.** Chưa ai chơi bản này trên máy thật. Chưa merge PR #37 cho tới khi họ nói màn chơi ổn.
2. Hai điều chủ dự án từng báo mà chưa tái hiện được: plant food phá trigger, và nghe nhạc Jurassic dù chưa cài gói nhạc. Nếu còn gặp thì hỏi cây nào, thời kỳ nào, và tên màn đang hiện.

**Đã chốt (01/01, 15:57): không sửa file nào của mod, và cả màn phát Ultimate Battle của Modern Day.** Bản hiện tại đúng như vậy. Hai bản vá trong `tools/mod_swap_fix` và `tools/mod_music_fix` chỉ giữ lại làm tài liệu, đừng đề nghị lại.

**Đã dò xong (01/01, tối): file màn không thả được seed packet theo ý mình.** Xem "Seed packet rơi ra sân" bên dưới, đừng dò lại.

Chủ dự án báo các điều sau từ 14:38 tới 14:48 ngày 01/01, bản trong nhánh đã sửa hết:

- **Bonk Choy tier 2**, và Lost City bớt vài zombie vì tier 2 chỉ có 100 máu.
- **Đầu Dark Ages ít Jester:** đợt 16 không có, đợt 17 một con.
- **Thanh sun phải đáng kể.** Trước đây sun dư mang sang là lấp được ngay. Nay thanh là 1250 ở ba thời kỳ đầu, 2250 từ Dark Ages trở đi (xem "Thanh sun").
- **Primal Potato Mine dành cho con to:** Bully ở hàng 1 đợt 3, Bully ở hàng 5 đợt 4, Gargantuar ở hàng 3 đợt 5. Zombie nhỏ từ đợt 3 đi hàng 2 và 4 để không ai giẫm mìn trước.
- **Bão phải có sức:** bão cát chở giáp nón, giáp xô, Pharaoh xuống cột 4 tới 7; bão tuyết chở giáp nón và giáp xô.
- **Chữ:** mỗi thời kỳ, kể cả Jurassic, chỉ báo số sun cần lấp đầy. `Name` và `Description` đúng như chủ dự án gửi.
- **Zombie bay lọt qua máy cắt cỏ** (bot thua vì lỗi này, chủ dự án chưa báo): đã vá bằng `RL_Fly`, xem "Máy cắt cỏ".

Bản trước đó (14:27) sửa các điều báo từ 13:20 tới 13:27:

- **Mỗi thời kỳ đúng một thẻ, lấy từ thế giới đó của mod.** Căn cứ là `HomeWorld` trong `PLANTTYPES.json`, và cây nào cũng là quà mở khoá ở một màn của chính thế giới đó. Dark Ages dùng Endurian tier 2 vì sạc nhanh nhất (15 giây, tier 1 là 25, tier 3 là 30) để chặn Jester. Bonk Choy dùng tier 2 theo ý chủ dự án (14:38 ngày 01/01). Bonk Choy và Spikeweed cùng của Lost City nên chỉ giữ Bonk Choy.
- **Bỏ gói Snow Pea** ở Ancient Egypt và Time Rift.
- **Máy cắt cỏ đã chạy thì thời kỳ sau không hiện lại** (state `rl_mower0` tới `rl_mower4`).
- **Máy cắt cỏ nổ máy rồi mới chạy** (xem "Máy cắt cỏ").
- **Vật ẩn không bị phá:** máu từ 100 lên 10000, chỗ dính đòn của máy cắt cỏ dời từ sát sân ra x = 48000.
- **Tên màn**, và mỗi thời kỳ chỉ báo số sun cần lấp đầy.
- **Nghe nhạc Jurassic dù chưa cài gói nhạc:** không tìm ra lỗi ở màn. Trên code thật, bản 12:25 chỉ gọi `Modern` và `MiniGame_A`. Nhiều khả năng Nox còn chạy file màn cũ. Thấy tên "Change of Scene-datngvi" trong game là đúng file mới; đúng tên mà vẫn nghe Jurassic thì mới là lỗi.

Nguyên tắc chọn thẻ, giữ khi sửa tiếp:

- Mỗi thời kỳ một thẻ, của đúng thế giới đó trong mod (test giữ bảng `HomeWorld`). Thanh thẻ chỉ có chín ô cho mười thời kỳ, nên Modern Day không có thẻ riêng.
- Wave của thời kỳ xoay quanh zombie bị thẻ khắc; zombie thường chỉ để lấp chỗ. Test "the waves of a period are about the zombies its plants beat" giữ điều này.
- Modern Day mở cổng về tám thời kỳ trước nên mở lại tám thẻ cũ. Time Rift mở cả chín.

Các phần sửa hôm 31/12 giữ nguyên: thẻ không trồng được thì đóng băng, máy cắt cỏ chạy ra đúng máy đang đứng, không có cây bắn đạn tự dò, nước ở Pirate Seas dìm cả zombie lẫn cây, cờ 11 Time Rift dọn sạch đồ trên sân.

Cần nhìn kỹ trên máy thật, vì máy mô phỏng không cho thấy hình: khối băng nằm đúng trên thẻ không, tấm ván và nước ở Pirate Seas, máy cắt cỏ lúc nổ máy và lúc chạy.

## Yêu cầu của chủ dự án

Mới nhất đè lên cũ nhất.

- **Một màn duy nhất**, 10 lá cờ đầu là 10 thời kỳ xếp theo dòng thời gian, **cờ 11 là Time Rift** trộn lại tất cả (31/12, 23:08). Không làm mười màn nối nhau.
- Vào Time Rift thì dọn hết đồ đặt trên sân. Cây được giữ lại.
- Sang Pirate Seas, zombie và cây đứng ở chỗ thành nước đều rơi xuống nước.
- Thẻ không trồng được ở thời kỳ đang chơi phải nhìn ra là bị khoá. Chỉ dùng cây mod đã mở tới Neon Mixtape Tour 10-10.
- **Tập trung vào bản một file json** chạy trong mod gốc: cây đặc trưng từng thời kỳ, wave đe dọa thật, nhiều gimmick riêng hơn.
- **Giữ bản mở khoá thẻ thành một màn riêng** trong PR, chạy được cả level editor lẫn game gốc, vì chủ dự án muốn tự làm màn mới từ cơ chế đổi sân và mở khoá đó.
- **Seed packet tự đổi khi sang thời kỳ mới.** Không dùng băng chuyền, phải là seed packet.
- **Nhạc là nhạc riêng của từng thế giới**, đổi ngay giữa trận. Không mở đầu bằng nhạc Neon Mixtape Tour, không lấy các bản jam thay cho nhạc thế giới. Máy nào không đổi được nhạc thì cả màn phát Ultimate Battle của Modern Day (yêu cầu 01/01, 12:14).
- Sang thời kỳ mới thì cả bộ thẻ được nâng cấp sang cây xịn hơn.
- Tier bị khóa và tăng dần theo thời kỳ, không lấy tier trong almanac.
- Thẻ phải hợp thời kỳ và ăn khớp với wave (01/01, 06:58). Mỗi thời kỳ lấy đúng thẻ của thế giới đó, không dùng hai cây cùng một thế giới cho hai thời kỳ; Dark Ages là Endurian tier sạc nhanh nhất (01/01, 13:20).
- Máy cắt cỏ đã chạy thì các thời kỳ sau không hiện lại, và lúc chạy phải có animation. Vật ẩn không được bị plant food phá (01/01, 13:20).
- Tên màn là `Change of Scene-datngvi`. `Description` là `Fill the sun bar in every age before its flag comes.` Mỗi thời kỳ chỉ báo số sun cần lấp đầy, không hướng dẫn gì, cả ở Jurassic (01/01, 14:48).
- Vào đầu một thời kỳ không được đủ sun để lấp thanh ngay (01/01, 14:41).
- Mìn Primal là để cho Bully hoặc Gargantuar (14:43). Bão cát phải đáng sợ (14:43). Đầu Dark Ages không dồn Jester, Bonk Choy là tier 2 (14:38).
- Mỗi thời kỳ có gimmick đặc biệt, zombie cầm cờ, máy cắt cỏ, nền sân của thế giới đó. Sân không được lòi mép thế giới khác.
- Zombie rớt sun khi bị hạ. Cấm cây tạo sun và cấm mặt trời rơi.
- Thanh sun phải đầy trước khi hết thời kỳ. Đầy thì biến mất, sang thời kỳ mới hiện lại từ đầu.
- Mọi hình, nhạc, cây, zombie đều lấy từ game, và phải chạy được trong mod gốc chứ không chỉ sandbox.
- Chữ trong màn viết tiếng Anh. Không dùng Pea Pod.
- Code port không dùng tên kiểu `vfunc_N`; số slot chỉ để trong comment.
- Phải đọc engine và thử trước khi đưa file. Vài bản đầu từng làm sập game trên máy chủ dự án.
- Chưa merge PR #37 cho tới khi chủ dự án nói màn chơi ổn.

Ý tưởng gốc (29/12) là màn kiểu Age of Empires: hạ zombie lấy sun, dùng sun mua quân và lên đời, đổi sân theo thế giới, có nâng cấp.

- Băng (`slider_up`, `slider_down`) phải biến mất khi hết Frostbite Caves (01/01, 08:42; ý này thay cho ý 31/12 muốn băng ở lại). Mộ của Dark Ages cũng phải dọn khi hết thời kỳ.
- Wild West phải có Under-dancers và xe ray (01/01, 08:42).

## Đang có gì trong nhánh

| Chỗ | Là gì |
|---|---|
| `sandbox/minigames/build_rise_of_the_lawn.py` | script tạo màn, các bảng ở đầu file |
| `sandbox/minigames/rise_of_the_lawn_unlock.json` | màn mở khoá thẻ, chạy trong mod gốc. Đừng sửa tay, sửa script rồi chạy lại |
| `sandbox/tests/rise_of_the_lawn.test.mjs` | 33 test của màn |
| `docs/rise-of-the-lawn/tools/` | công cụ thử, mục "Công cụ" bên dưới |

| Cờ | Thời kỳ | Cơ chế riêng | Thanh sun | Thẻ trồng được (tier) và zombie nó khắc |
|---|---|---|---|---|
| 1 | Jurassic Marsh | raptor, stego, ptero, tyranno, trứng | 1250 | Primal Peashooter (1) làm choáng đám imp. Có sẵn năm cây đó ở cột 2 và bốn Primal Potato Mine ở cột 6 và 7: hàng 1 và 5 mỗi hàng một quả chờ Bully, hàng 3 hai quả chờ Gargantuar |
| 2 | Frostbite Caves | ô băng trượt, gió lạnh, bão tuyết | 1250 | Pepper-pult (1) giữ ấm cho cây trước gió và thợ săn |
| 3 | Ancient Egypt | bia mộ, bão cát chở zombie giáp và Pharaoh | 1250 | Bloomerang (1) xuyên đoàn lạc đà; mỗi đợt nhiều nhất một Explorer |
| 4 | Dark Ages | mộ, mộ có plant food, zombie chui ra từ mộ | 2250 | Endurian (2), sạc 15 giây: đứng chặn Jester, gai đâm ngược, không có đạn để bị hất lại |
| 5 | Lost City | nhảy dù, thợ đào chui lên | 2250 | Bonk Choy (2) hạ Bug thì zombie không kịp thả; đấm đau nhất (30) mà chỉ có 100 máu, nên đứng sau Endurian trồng từ Dark Ages |
| 6 | Pirate Seas | ván ở hàng 1, 3, 5; hàng 2 và 4 là nước từ cột 6; cướp biển đu dây, mưa imp | 2250 | Fume-shroom (2) quét đám dồn trên ván |
| 7 | Wild West | hai xe ray ở cột 9, cao bồi chui lên, đàn bò, đàn gà, Under-dancers ở đợt 34 và 35 | 2250 | Split Pea (2) bắn ngược Prospector, mỗi viên sau lưng 100 |
| 8 | Neon Mixtape Tour | mỗi đợt một bản jam, loa và punk trồi lên | 2250 | Electric Blueberry (2) giật zombie đặc biệt trước |
| 9 | Modern Day | cổng về tám thời kỳ trước | 2250 | mở lại tám thẻ cũ, vì thanh thẻ hết ô |
| 10 | Far Future | mưa robot, cổng tương lai | 2250 | Citron (3) bắn robot, 3595 một phát |
| 11 | Time Rift | mỗi đợt trộn hai thời kỳ, đợt cuối có zombie cầm cờ của cả mười | 2250 | cả chín thẻ |

Sun đầu màn là 850. Chín thẻ nằm trên thanh từ đầu, các loại khóa ẩn (`LOCKS`, `LOCKED`) quyết định thẻ nào trồng được ở thời kỳ nào. Time Rift không có khóa nào. Trên mod gốc cả màn phát Ultimate Battle của Modern Day (`ONE_SONG`: `MusicSuffix` là `Modern` ở stage, `MusicType` là `MiniGame_A` ở `LevelDefinition`); có bản vá nhạc thì mỗi thời kỳ một bài (`SONGS`). Các bản trước nằm trong lịch sử của nhánh: `e05496c` là bản trước khi làm lại, `7866a745` là bản thẻ mở khoá đầu tiên, `2b0516a4` là bản băng chuyền đã bị từ chối.

**Đồ đặt lên sân.** Ô nào cũng có khóa ẩn, nên `SpawnGravestonesWaveActionProps` và `SpawnModernPortalsWaveActionProps` phải để `RandomPlacement: false`, nếu không game coi là ô đã có đồ và bỏ qua (`0xd03278`, `0xaa2d10`). `GridClassesToDestroy` dọn cả lớp con (`0xd02e10`): dọn `GridItemGravestone` thì trứng và mộ Ai Cập còn sót cũng đi theo. Bảng `SWEPT` ghi thứ nào được dọn.

**Lớp vẽ.** Tấm nền sân nằm ở lớp 300002. Đồ sát đất của game (ô trượt 236001, `plank` 220000) nằm dưới lớp đó nên bị nền che, dù vẫn hoạt động. Vì vậy mỗi ô băng có thêm một hình ở lớp 401000 (`ice_pictures()`), còn ván là hình cùng loại với tấm nền, bắn ra ngay sau nền (`planks()`). Hai hình cùng lớp thì game xếp theo địa chỉ bộ nhớ (`0x135a648`), nên ván được lót ba lần cho chắc. Mộ, trứng và cổng nằm ở lớp trên 400000 nên không bị che.

**Xe ray (`rails()`).** Đường ray chỉ có từ module `RailcartProperties` (`0x108568c`), nên các ô của nó là ô ray suốt màn: không có xe thì không cây nào trồng được (lý do 24, `0x1086010`). Vì vậy ray nằm ở cột 9, cột ít dùng nhất, và cột này không trồng được ở mọi thời kỳ khác. Xe là `railcart_cowboy` do đợt 31 đặt ở hàng 2 và 4, hết Wild West thì `SWEPT` dọn. Xe kéo theo mọi vật ẩn trong ô của nó, khóa cũng đi theo; script phá khóa theo cả hàng nên không sót. Game vẽ ray ở lớp 199999, dưới mọi tấm nền, nên Jurassic Marsh nay cũng có tấm nền riêng (chỉ phần giữa, `traptile_9`, bắn ngay khung hình đầu) để che ray, còn Wild West lót thêm năm hình `IMAGE_RAILCART_COWBOY_MID` sau tấm nền. Hình ray có vật chắn riêng ở cột 11. Trap chỉ bắn một lần, nên Time Rift đặt bộ trap mới cùng loại.

**Under-dancers (`under_dancers()`).** Chép nguyên cách làm của mod (`COWBOY11` và mười bảy màn khác): một piano vô hình chui ra từ `crater` ở cột 9 hàng 9, ngoài sân, và khi nó còn đi thì cao bồi nhảy đổi hàng. Không cây nào phá được nó.

**Khoá trên thẻ (`frozen_cards()`).** Thanh thẻ vẽ ở lớp 700000. Đạn không lên tới đó được vì hàng của đạn bị kẹp ở 0 tới 4, còn vật loại `GridItemEntityTargeting` thì vẽ ở 401000 + 16000 × hàng, nên vật đặt ở hàng 20 nằm trên thẻ. Mỗi thẻ có một khối băng như vậy, hình được dời về đúng chỗ của thẻ. Vị trí tính cho màn hình 16:9: thẻ bám mép trái màn hình còn hình thì bám theo sân, nên máy có màn hình dài hơn sẽ thấy băng lệch sang phải. Muốn phá khối băng phải dùng đạn riêng `RL_Thaw` bán kính lớn, vì đạn lan chỉ tính từ giữa hàng 0 tới 4 (`0xc9ff2c`).

**Nước ở Pirate Seas (`drown()`).** Chỉ `PirateStage` mới có nước thật (`0x11ded0c`). Ở đây một trap bắn `RL_Drown` phủ cột 6 tới 9 của hàng 2 và 4 mỗi 0,4 giây khi còn ván. Đạn rơi xuyên qua mặt đất nên tự ra khỏi bàn sau một thoáng. Cờ `instantly_fatal` là đúng cú chết đuối của game (`0xc3e460`), và đạn này trúng cả cây. Khóa loại 6 (`WATER_LOCK`) đặt lên các ô đó nên không ai trồng được trên nước. Zombie đi bộ của thời kỳ này có `Row` 1, 3 hoặc 5.

**Dọn sân.** Đợt 11 dọn `GridItemSliderTile`; hình của băng do script của thời kỳ 3 phá. Đừng dọn `GridItemEntityTargeting`, vì khóa ẩn cũng thuộc lớp đó và sẽ mất theo (test bắt được). Đợt 21 dọn mộ, đợt 36 dọn xe ray. Time Rift: `GridClassesToDestroy: ["GridItem"]` ở đợt 51. Lệnh này chỉ quét 9 × 5 ô (`0xd02e10`), nên cụm trap ẩn, máy cắt cỏ và băng trên thẻ không bị đụng tới.

## Vật liệu để làm lại bản một file json

**Cây.** Mod này xếp lại thế giới của cây, nên đặc trưng của thời kỳ phải xem `HomeWorld` trong `PLANTTYPES.json`, không theo PvZ2 gốc. Giá sun theo tier 1/2/3 trong mod:

- Jurassic (`dino`): primalpeashooter 300/475/750, hurrikale 300/175/100, homingthistle 150/600/1000, garlic 50/150/75, primalpotatomine 125/50/200, dusklobber 75/275/475
- Frostbite (`iceage`): pepperpult 200/500/800, firepeashooter 400/600/850, hotpotato 50/25/0, stunion 50/75/150, bowlingbulb 300/350/425, phatbeet 200/425/700
- Egypt: bloomerang 250/475/700, repeater 200/300/600, snowpea 175/425/125, cabbagepult 100/350/475, iceburg 0/25/75, torchwood 175/175/225
- Dark Ages (`dark`): puffshroom 0, endurian 200/125/300, sporeshroom 175/100/50, squash 100/150/0, gravebuster 25/50/100
- Lost City (`lostcity`): bonkchoy 150/250/350, starfruit 150/300/550, kernelpult 100/275/425, spikeweed 125/75/50, jalapeno 125/150/200
- Pirate: snapdragon 400/550/750, threepeater 325/150/750, melonpult 650/1000/1600, fumeshroom 300/425/600, perfumeshroom 100/150/200, gumnut 125/225/75
- Wild West (`cowboy`): splitpea 125/200/250, chilibean 100/50/150, tallnut 125/150/225, chomper 150/300/200, celerystalker 50/125/25
- Neon (`eighties`): redstinger 150/625/275, electricblueberry 400/250/325, guacodile 50/125/250, bombegranate 150/300/500, pokra 700/475/1250
- Modern: nightshade 100/150/350, cactus 375/600/975, lightningreed 75, grimrose 225/100/25, spikerock 250/200/150, primalwallnut 100/150/200, wasabiwhip 250/450/700
- Far Future (`future`): citron 400/600/850, laser_bean 500/750/925, coconutcannon 500/750/1250, wintermelon 800/400/1800, holonut 100/50/250, empea 50/75/175

Tier ở mod này là biến thể chứ không phải lúc nào cũng mạnh lên: có cây tier 2 rẻ hơn tier 1.

**Giới hạn thẻ.** Thanh thẻ xếp dọc, không cuộn, mod chỉ dùng tối đa 9 thẻ (`OverrideSeedSlotsCount`). Khóa là sáu loại vật ẩn (`custom_spend_3` tới `8`), mỗi ô có một tới ba loại chồng nhau; bộ thẻ là phần chung của các danh sách (`LOCKS`, `LOCKED`). Đổi thẻ thì phải tìm lại hai bảng này, thử ngẫu nhiên là ra. Mọi loại đồ vật đều có `PlantingRestrictions`, nên `gravestone_1..3` và `gravestonePlantOnDestruction_1..5` cũng dùng làm khóa được nếu cần mười bộ. Loại đồ vật màn tự đặt tên mới thì `Hidden` không tìm ra và game sập lúc nạp.

**Gimmick có sẵn trong mod theo thế giới** (đã đếm trong 1.500 màn của mod):

- Jurassic: `DinoWaveActionProps` có năm loài `raptor`, `stego`, `ptero`, `tyranno`, `ankylo`; mới dùng `raptor`. Còn có đồ vật `egg`, `boardshake`.
- Frostbite: `iceage_dodo`, `iceage_weaselhoarder`, `iceage_troglobite` đẩy băng, ô trượt `slider_up`, `slider_down` (lớp `GridItemSliderTile`, dọn được bằng `GridClassesToDestroy`).
- Egypt: `ra` hút sun, `tomb_raiser`, `pharaoh`, `camel_onehump`, `explorer_veteran`, bia `gravestone_egypt`.
- Dark Ages: `dark_king`, `dark_wizard`, `dark_juggler`, bia `gravestoneSunOnDestruction`, `gravestonePlantfoodOnDestruction`, `sheepforce`.
- Lost City: `lostcity_crystalskull` hút sun rồi bắn laser, `lostcity_jane`, `lostcity_bug`, `lostcity_relichunter`, `lostcity_impporter`, `bugspreader`. Đừng dùng `goldtile` vì nó tạo sun.
- Pirate: `cannon`, `pirate_captain`, `seagull`, `pelican`, `barrel_air`, `cannonball_trap`.
- Wild West: `prospector`, `piano`, `west_bull`, `west_bullrider`, `poncho`, `chicken_farmer`.
- Neon: `eighties_glitter`, `eighties_boombox`, `eighties_breakdancer`, `eighties_arcade`, `eighties_8bit`, `speaker_zomboss`.
- Modern: nhiều cổng một lúc, `modern_superfanimp`, `modern_balloon`, `modern_newspaper`, `modern_allstar`.
- Far Future: `disco_mech`, `future_jetpack`, `future_protector`, `mech_cone`, `future_gargantuar`, các `zombieportal_future_*`.
- Dùng chung: `SpawnZombiesFromGroundSpawnerProps` (chui lên giữa sân), `StormZombieSpawnerProps`, `ZombieHeroSpawnerProps`, `ForcedCondition` cho cả đợt.

**Thanh sun.** Sun chỉ tới từ zombie nên tổng sun mỗi thời kỳ cố định (`PLAN`): 2550, 3050, 2900, 3100, 4000, 3450, 3600, 3700, 4650, 4900, 3850. Thẻ bị chặn bởi thời gian sạc, mỗi thời kỳ dài chừng 135 giây, nên số sun thẻ tiêu được cũng có trần (Endurian 1125, Bonk Choy 1750, Electric Blueberry 750). Thanh lấy phần thẻ không tiêu hết: 5 nấc hoặc 9 nấc, mỗi nấc 250. Chỉ có hai cỡ vì chỉ còn hai slot `custom_spend` cho bình sun. Bot vào thời kỳ mới thường chỉ còn vài trăm sun. Đổi thẻ hay đổi `PLAN` thì tính lại.

**Độ khó hiện tại.** Mỗi thời kỳ chỉ còn một thẻ và máy cắt cỏ không đặt lại, nên wave được chỉnh theo. Sun đầu màn 850.

- **Jurassic Marsh:** một quả mìn trừ 2400, Gargantuar có 5400 máu, nên hàng 3 có hai quả. Trước đó nó thường sống sang Frostbite Caves và phá luôn hàng giữa. Zombie nhỏ đi hàng 2 và 4, mỗi đợt chỉ một hai imp đi hàng bất kỳ.
- **Frostbite Caves:** đợt nào cũng có thợ săn, đợt 10 hai con. Chủ dự án chọn cho khó lại (02/01, 13:18): đợt 9 có hai giáp nón, đợt 10 có hai giáp nón và một giáp xô đi bộ, bão tuyết đợt 10 chở thêm hai giáp nón và một giáp xô, gió lạnh đợt 9 thổi cả hàng giữa và đợt 10 thổi cả năm hàng. Hôm 01/01 phần này từng bị bớt vì bot hay thua ở đây, nhưng lúc đó sandbox còn để băng chặn đạn.
- **Ancient Egypt:** đợt 12 bão cát chở ba giáp nón, từ đợt 14 mới có giáp xô và Pharaoh. Đợt 13 bớt một lạc đà.
- **Sun đợt cuối của thời kỳ 2 và 3 ít hơn các đợt khác,** vì đó là phần mang sang thời kỳ sau. Bot vào Frostbite với 50 tới 250 sun, vào Egypt với 650 tới 900, vào Dark Ages với 750 tới 1300, không lần nào lấp được thanh ngay.
- **Dark Ages** mở đầu nhẹ (đợt 16 không có Jester, đợt 17 một con), vì Endurian sạc 15 giây nên trồng đủ một hàng mất 75 giây.
- **Lost City và đầu Pirate Seas** bớt giáp xô và bọ: Bonk Choy tier 2 chỉ có 100 máu.
- **Neon Mixtape Tour:** Electric Blueberry sạc 50 giây ở cả ba tier nên chỉ trồng được khoảng ba cây, sức đánh ở đó là nhờ cây cũ trên sân.

**Độ khó của bản trước.** Bot thua ở đợt 29 tới 48 với thẻ cũ. Số sun rất nhạy: bớt 50 tới 100 sun mỗi đợt ở thời kỳ 2 tới 5 là bot thua ở đợt 25 tới 29.

**Seed packet rơi ra sân: không dùng được nếu không sửa mod.** Script có lệnh `spawn_collectable`, và `Type:vasebreaker_packet` thả ra một seed packet thật, miễn phí, chạm vào là trồng được. Nhưng nó luôn là Snow Pea tier 1, và file màn không đổi được cả hai:

- **Cây.** libSnowie `0xa6f7c` lấy cây từ danh sách `PlantTypes` của loại packet, danh sách trống thì là Snow Pea. Game dựng bảng loại đồ nhặt đúng một lần lúc mở app (`0x9506d4`, chỉ được gọi từ `LawnApp` `0x949a38`), trước khi đọc bất kỳ file màn nào. Mọi chỗ thả đồ, kể cả lệnh của script, đều tra bảng đó bằng tên (`0xaa3bc0`), nên loại do màn tự định nghĩa không bao giờ có trong bảng: tên lạ thì game thả đồng xu bạc, tên trùng thì game dùng bản của mod. Mod chỉ có một loại packet trồng được và nó không có `PlantTypes`. Lệnh `spawn_collectable` chỉ nhận tên và vị trí.
- **Tier.** Khi trồng, game lấy tier từ ô seed packet trên thanh thẻ mà con trỏ đang gắn vào (`0x10c697c`). Packet nhặt dưới sân không gắn với ô nào nên tier là 0, tức tier 1. Chỉ `FixedPlantLevel` đổi được, mà nó ép mọi cây trong màn về một tier.
- **Bình của Vasebreaker** chứa được cây tùy chọn (`VaseBreakerPresetProperties`), nhưng chỉ vỡ khi ngón tay chạm vào (`0xa3083c` là chỗ duy nhất gọi `0xa322b8`), không có đường cho script; game xáo ngẫu nhiên bình nào nằm ô nào (`0x11eeb04`), chỉ đặt một lần đầu màn, và cây ra vẫn là tier 1.

## Đổi thẻ và nhạc tự động: cần sửa một file của mod

File màn không tự làm được: game nạp seed packet và chọn nhạc thế giới một lần lúc vào màn. Đã dò hết các chỗ nạp thẻ và phát nhạc.

- `libSnowie.so` có sẵn lệnh `SeedBankWaveAction` để đổi thẻ giữa trận, nhưng tác giả mod để dở. Bốn lỗi: ba lớp của nó không bao giờ được đăng ký (`0x6e0d4`, `0x6e730`, `0x6f060` không ai gọi), đối tượng cấp thiếu bộ nhớ (`0x6f208` cấp `0x70`, cần `0xa0`), hàm hủy là một cái bẫy, và thân lệnh `0x6e8d0` đọc con trỏ rỗng.
- `tools/mod_swap_fix/patch_libsnowie.py` viết lại thân lệnh và bật nó lên. Đổi 528 byte, dung lượng file giữ nguyên, phần còn lại của mod không đụng tới. File `.so` đã sửa không nằm trong PR, chạy script là có.
- Cách dùng trong màn: `ReplaceIndex` bằng 100 × tier cộng số thứ tự thẻ, `NewType` là cây mới. Một dòng có `ReplaceIndex` là -1 thì đổi nhạc, tên thế giới để ở `TypeToReplace`: `Dino`, `IceAge`, `Egypt`, `DarkAges`, `LostCity`, `Pirate`, `WildWest`, `Eighties`, `Modern`, `Future`.
- `tools/mod_swap_fix/make_swap_level.py` tạo màn thử với mười bộ sáu thẻ.
- Đã thử trên code thật của game trong máy mô phỏng: sáu thẻ đổi cùng lúc ở đợt đầu thời kỳ, tier đúng với những cây có trong bảng rút gọn, nhạc dừng rồi phát lại đúng thế giới (Frostbite, Lost City, Pirate, Far Future), không sập.
- Chưa thử trên máy thật: chưa nghe tiếng, chưa thấy hình thẻ, chưa rõ hình cây mới có nạp kịp không.
- Cài vào Nox (chưa thử): bật Root trong cài đặt Nox rồi chép đè `libSnowie.so` trong thư mục lib của app, nhớ giữ bản gốc. Cách khác là ký lại APK, nhưng phải gỡ app nên có thể mất save.
- Màn dùng lệnh này sẽ sập lúc nạp nếu mở bằng mod chưa sửa, nên phải để thành màn riêng. Chủ dự án đã chọn không sửa file của mod (01/01, 15:57).

**Nhạc, đã chốt từ kho âm thanh của game:** các event `Play_MusicWorld_Track_...` vẫn còn nhưng bài mà chúng gọi đã bị gỡ, nên im lặng. Nhạc thế giới chỉ nằm dưới `Play_Music_World`, chọn bằng công tắc `LevelStarted`, và công tắc đó chỉ được đặt khi stage bắt đầu (`0x8226b0`, `0x1412734`). Một màn chỉ chọn được một bài bằng `MusicSuffix`.

**Dò lại lần nữa ngày 01/01, sau khi chủ dự án hỏi vì sao nhạc không theo thời kỳ:** `LevelStarted` chỉ có đúng hai chỗ đặt, là hàm bật nhạc của stage. Trong màn không có gì gọi lại hàm đó: mỗi stage nghe một trong hai tín hiệu đầu màn (`0x82156c`, `0x821584`), và chỗ thứ ba là màn Vasebreaker (`0x13702a4`). Thêm stage thứ hai vào `Modules` thì bài sau đè bài trước ngay từ đầu. `JamsToMusicSwitches` chỉ đổi được `Music_Genre_Eighties`. `LawnSwapWaveAction` của libSnowie không được đăng ký và chỉ đổi hình nền. Vậy file màn không đổi được nhạc.

**Bản vá nhạc (`tools/mod_music_fix/patch_music.py`).** Vá 400 byte của `libSnowie.so`. Khi script của màn thêm state tên `music_<MusicSuffix>` mà trước đó chưa có, stage dừng bài đang phát rồi bật bài của thế giới đó, bằng chính hàm của game: dừng `0x82159c`, bật qua ô `0xb0` của bảng hàm với `MusicSuffix` tạm thay (trả lại ngay sau đó), rồi vào đoạn nhạc trong trận `0x8222b8(stage, 2)` nếu trận đã bắt đầu. Màn đặt `MusicType` là `MiniGame_A` nên bản vá tạm thay luôn `MusicSuffixMinigame` bằng một tên không có trong `MiniGameMusicEnableList`, để mỗi thời kỳ phát nhạc chính chứ không phải bản Ultimate Battle của nó. Nhờ vậy nhịp của các bản jam vẫn nối với zombie. Trên mod gốc, lệnh này chỉ thêm một state không ai đọc, nên cùng một file màn chạy được ở cả hai. Gói cài cho Nox nằm trong thư mục `nhac/` giao cho chủ dự án, không để trong PR. Đã thử trên code thật (`cases/t_song.py`): thời kỳ nào cũng dừng bài cũ một lần rồi gọi đúng bài mới, không sập; chưa nghe được tiếng. Bản vá này và `tools/mod_swap_fix` dùng chung một khoảng trống trong file, nên chỉ cài được một trong hai.

## Màn chạy thế nào

- **Bộ thẻ:** `SeedBankProperties` kiểu `preset`, chín thẻ, `Level` cố định. Mỗi ô sân có một tới ba vật ẩn, `PlantingRestrictions` của mỗi vật là danh sách cây được trồng; cây phải được mọi vật trong ô cho phép. Sang bộ mới thì script phá vật ẩn cũ và đặt vật ẩn mới.
- **Sun:** chỉ zombie mang (`suncarrier50`, `100`, `250`).
- **Thanh sun:** bình sun dưới sân là `sunobjective_setup`, mỗi lần bấm trả 250. Đạn vô hình rơi vào trap ẩn ngoài sân, script của trap (`RL_Script`) ghi trạng thái chung `rl_leftN`, `rl_full`, `rl_aheadN`. Ở đợt cờ, nếu thanh còn thì gọi `death_cannon`, tức là thua.
- **Sang thời kỳ mới:** đợt đầu đặt một "đồng hồ" (`custom_spend_9`) cạnh cụm trap ẩn ở cột 30 trở đi (Time Rift ở cột 23). Cụm đó bắn ba tấm nền (trái, giữa, phải), đặt thanh sun mới, đổi máy cắt cỏ, đổi bộ thẻ, rồi phá đồng hồ. Tấm nền cũ bị một vật chắn 3 máu (`custom_spend_10`) đón và biến mất.
- **Máy cắt cỏ:** mỗi hàng có một máy cho cả màn. State `rl_mower<hàng>` có từ đầu và mất khi máy hàng đó chạy, nên thời kỳ sau chỉ đặt hình máy mới (`entity_targeting_N`) ở hàng còn state. Zombie còn cách máy 6 đơn vị thì trap `RL_mow_start` bắn `RL_MowerStart` trừ 1 máu của máy, và máy phát `transition` (`PopAnimHitAnim`, `0x1329c28`), đúng clip nổ máy của `LawnMower` (`0xc69934`). Chạm máy thì `traptile_10` bắn `RL_Script`: script phá hình máy, bỏ state, đọc `rl_eraN` rồi đặt một dấu, và trap của thời kỳ đó bắn `RL_Mower_N` chạy clip `attack` lặp lại. Cờ sát thương là `mower` nên zombie chết đúng kiểu bị máy cán. Time Rift dùng máy của Modern Day, như `RiftStage` của game.
- **Zombie đang bay và máy cắt cỏ:** ô bẫy bỏ qua zombie có cờ bay (`0xa83d78` gọi `0xc3e430`), còn `LawnMower` thật thì cán cả chúng. Trước 01/01 15:00, bọ, hải âu, bồ nông bay thẳng vào nhà qua một máy còn nguyên. Nay mỗi hàng có một viên đạn đứng yên không ai thấy (`RL_Fly`, trap `RL_fly` ở cột 19 tự kích hoạt chính nó ở đợt 1). Chỉ zombie trên không chạm được nó; chạm thì nó bắn `InstantTrapTriggerProj` vào `traptile_10` của hàng, nên mỗi hàng vẫn chỉ một lần chạy. Đã chạy đúng trên code thật (`cases/t_fly.py`).
- **Vật ẩn:** `Teams` phải là `["plants"]`. Bỏ trống thì trên code thật đạn `SunObjectiveKillProjectile` của script không phá được chúng nữa, và không thời kỳ nào đổi được; sandbox không bắt được lỗi này.

Muốn làm màn mới từ cơ chế này: sửa `PERIODS`, `CARDS`, `LOCKS`, `LOCKED`, `PLAN`, `GIMMICKS` rồi chạy lại script. Làm tay trong level editor thì mở màn, lưu tên khác; toàn bộ việc đổi sân, thanh sun, máy cắt cỏ và bộ thẻ nằm trong action `Wnn_Clock`, dời nó sang đợt khác thì mọi thứ đổi ở đợt đó, chỉ cần giữ đúng thứ tự thời kỳ.

**Đã dò hết các đường phát thẻ giữa trận trong mod gốc (01/01), không đường nào dùng được:** thanh thẻ chỉ nạp một lần lúc vào màn và xếp cố định 60 đơn vị một thẻ (`0x12d3608`), thẻ thứ mười nằm ngoài màn hình; seed packet rơi ra sân chỉ lấy tên cây từ bình của Vasebreaker (`0xa32560`) hoặc mặc định là Snow Pea (libSnowie `0xa6f7c`); loại đồ nhặt tìm theo tên trong danh mục chung (`0xaa3bc0`) nên màn không tự định nghĩa được; mộ nhả cây (`GridItemGravestonePlantOnDestruction`) chọn được cây nhưng lấy tier trong almanac (`0x9bb1e0`).

## Những điều không được làm lại

1. **Đừng quay lại băng chuyền** và đừng tách thành nhiều màn. Cả hai đã bị từ chối.
2. **Đừng dùng `SeedBankWaveActionProps` với mod chưa sửa.** Game sập lúc nạp màn.
3. **Đừng dùng `FixedPlantLevel` của `LevelDefinition`.** Nó ép mọi cây về một tier.
4. **Đừng dùng `Play_MusicWorld_Track_...`.** Im lặng.
5. **Loại đồ vật màn tự định nghĩa không được trùng `TypeName` với món đặt theo tên trong `Hidden`.** Trùng thì game lấy nhầm và nền sân không hiện.
6. **Trap ẩn phải cùng hàng với đồng hồ** (`0xa83fc0`).
7. **Đừng dùng script để `destroy` một cây khi trong ô còn cây khác.** Vòng lặp ở libSnowie `0xb1760` làm sập game.
8. **Đừng dùng `transform` hoặc `spawn_plant` để nâng cây trên sân.** Hai lệnh này luôn lấy tier trong almanac (`0xaee4c`).
9. **Đừng dùng cổng có `PortalType` "1" hoặc "2".** Game sập lúc nạp (`0x7e51d4`).
10. **Đừng chép tay `Custom.json` vào máy.** File chép tay từng nằm đó mà game không đọc được, và app sập ngay lúc mở. Dùng `adb push` như bên dưới.
11. **Sandbox không bắt được hết lỗi.** Script nào đụng vào cây hoặc đồ ẩn phải thử bằng code thật của game.

12. **Đừng cho script `spawn_projectile` một loại đạn do màn tự định nghĩa.** Game sập (`0xaae5b4`). Muốn bắn đạn riêng thì đặt trap như `lawns()` và `planks()`.
13. **Đừng dùng cây bắn đạn tự dò** (`PlantHomingThistle`: Homing Thistle, Dusklobber). Hết zombie là đạn quay sang mọi vật phá được trên bàn, kể cả vật ẩn (`0x1272590`), và phá hết khóa, đồng hồ, thanh sun.
14. **Đừng dùng cây mod chưa mở.** Nightshade bị tắt, Dusklobber không được tặng ở màn nào.
15. **Đừng đặt cụm trap của một thời kỳ ở quá cột 106.** Thử ở cột 110 thì đồng hồ đứng đó mà không trap nào bắn trên code thật, dù sandbox vẫn chạy. Cụm của Time Rift nằm ở cột 23.
16. **Đừng đặt vật ẩn có vùng trúng đạn chồng lên cột của trap.** Khóa bắt đầu ở x = 9200, hình băng trượt ở 17200, băng trên thẻ ở 20000 trở đi, mỗi khối cách nhau 3000.
17. **`SpawnZombiesFromGroundSpawnerProps` không được có `ColumnStart` bằng `ColumnEnd`.** Zombie hiện ra ở tọa độ rác.
18. **Đừng để zombie hút sun (`lostcity_crystalskull`, `ra`) còn sống lúc nước của Pirate Seas tới.** Sun nó đang hút sẽ treo giữa không trung mãi.
19. **Đừng đặt đồng hồ ở cột 105.** Trap ở cột 94 tới 104 vẫn chạy, nhưng đồng hồ ở cột 105 không trap nào thấy trên code thật.
20. **Đừng trông vào `Lifetime` của đạn.** Game không để ý tới nó: đạn đứng yên sẽ nằm lại tới hết màn, dù sandbox có cho nó biến mất.
21. **Đừng để trống `Teams` của vật ẩn.** Xem "Vật ẩn" ở mục trên.

## Chép vào Nox

```
set A="D:\Program Files\Nox\bin\nox_adb.exe"
set L=/sdcard/Android/data/com.ea.game.pvz2_sol/files/No_Backup/CDN.9.6/levels
%A% push "%USERPROFILE%\Desktop\Custom.json" %L%/Custom.json
```

`Custom.json` là bản chép của `sandbox/minigames/rise_of_the_lawn_unlock.json`.

## Đã kiểm tra

- Bản 02/01, Frostbite Caves khó lại, đã gộp master `b32c2952`:
  - Test: 33 test của màn và 1256 test còn lại đều qua sau lần gộp cuối.
  - Code thật: trọn năm đợt của Frostbite Caves chạy trên file mới, không sập. Jurassic Marsh, Ancient Egypt và Lost City không đổi từ lần chạy ngày 01/01.
  - Bot `bot17.mjs`: chín trong mười ván qua được Frostbite Caves, hai ván mất một máy cắt cỏ ở đợt 9 hoặc 10. Ở đợt 10 con gần nhất trung bình vào tới cột 3, bản trước là cột 4.
  - Bốn ván từ đầu: thua ở đợt 11, 17 và 30; ván thứ tư tới đợt 40 (hết Neon Mixtape Tour) còn bốn máy thì dừng.
  - Hai ván bắt đầu từ Pirate Seas (`late_level.py 6`): còn đủ năm máy tới hết Far Future, rồi thua ở đợt 54 và 55 của Time Rift. Chưa bot nào thắng trọn màn.
  - Vẽ nền sân, ray và ván nay dùng `drawBackgroundShadows` của master; `GroundImageRender.mjs` của nhánh này đã bỏ.
- Hai lỗi chủ dự án báo lúc 18:54 ngày 01/01, **đều là lỗi của sandbox, file màn không đổi**:
  - **Ray hiện ra lúc vừa vào màn.** Game cho vật trên sân chạy từ khung hình đầu, cả khi camera còn lia (state 3), nên nền của Jurassic che ray ngay (`cases/t_rift.py`: đồng hồ vỡ ở khung 1, nền được vẽ khi state còn là 3). Sandbox chỉ cho trap ẩn chạy khi trận bắt đầu. Nay có `stepBoardBeforeStart`. Ở chế độ chỉnh sửa của level editor thì ray vẫn hiện, vì màn có ray thật.
  - **Đạn thẳng bị băng chặn.** Hình băng (`RL_ice_*`) dùng chung `TypeName` với `nae13_destroyable_1`, và sandbox lấy bảng thuộc tính của món đó thay cho bảng của màn, nên vùng trúng đạn nằm ngay trên ô băng. Trên code thật vùng đó ở x = 17520 (`0x806550`), ngoài đường đạn. Đã sửa trong `GridItemRuntime.mjs`.
  - Các số đo của bot ở dưới là lúc đạn còn bị băng chặn, nên khó hơn thật. Sau khi sửa, ba ván bot đều qua ba thời kỳ đầu, không mất máy cắt cỏ nào.
- Bản tối 01/01, sau khi gộp master:
  - Test: toàn bộ test của repo, kể cả 33 test của màn, đều qua (1276 test, tính cả hai test mới cho ray và băng).
  - Code thật (`cases/t_rift.py`): trọn năm đợt của Jurassic Marsh, Frostbite Caves, Ancient Egypt và Lost City trên đúng file cuối, không sập. Ca thử không trả thanh sun, nên trận nào cũng kết thúc bằng thua ở đợt cờ, đúng như thiết kế.
  - Mìn: với bốn quả, cả hai Bully và Gargantuar giẫm đúng mìn của mình ở hai trong ba ván, và Gargantuar chết ở hai quả mìn hàng 3.
  - Bot `bot17.mjs`, ba thời kỳ đầu: tám trong mười một ván của ba bản cuối (chỉ khác nhau một hai zombie giáp ở Frostbite) qua được, phần lớn còn bốn tới năm máy. Ván thua đều gãy ở đợt 8 tới 10, và một phần là do bot chỉ trồng cột 1 tới 4.
  - Bot, file cuối, từ đầu: ba ván thua ở đợt 10, 15 và 40. Ván tới đợt 40 còn đủ năm máy cho tới giữa Neon Mixtape Tour.
  - Bot bắt đầu từ Pirate Seas với sân mạnh (`late_level.py 6`): một ván thua ở đợt 55 là đợt cuối, một ván thua ở đợt 40. Chưa bot nào thắng trọn màn ở bản này. Hàng 2 và 4 ở Neon dễ gãy nhất, vì nước ở Pirate Seas đã lấy mất cây của hai hàng đó.
- `libPVZ2.so` và `libSnowie.so` thật, chạy với hình thay thế:
  - Chạy liền đợt đầu của chín thời kỳ đầu (hết giờ ở Modern Day), rồi Pirate Seas, Wild West và Time Rift, rồi Modern Day, Far Future và Time Rift, rồi đủ năm đợt Time Rift: không sập. Mỗi thời kỳ chỉ có ba tấm nền của nó, ván mất ở đợt 31. Khi ca thử nhảy cóc thời kỳ, vật chắn đặt cho tấm nền bị bỏ qua sẽ phá nhầm nền của thời kỳ sau; chơi liền mạch thì không có chuyện này.
  - Băng trên thẻ vẽ ở lớp 720992 trở lên, thẻ ở 700000. Pepper-pult hết băng ở đợt 6, các thẻ đóng hết băng ở đợt 51.
  - Pirate Seas: zombie và bốn cây đứng trên nước chết ngay lúc đổi sân, cây ở cột 5 và trên ván còn sống. Hết Pirate Seas không còn đạn nước nào.
  - Máy cắt cỏ: thử ở Jurassic và Far Future, máy chạy hết hàng, zombie chết với cờ `mower`.
  - Vào Time Rift: hai ô băng, hai hình băng, trứng, mộ và cổng đặt sẵn đều mất, cây còn đủ.
- Bản sửa trưa 01/01, trên code thật:
  - Sun: sun của zombie thường chết đuối nằm ở mặt đất và cú chạm qua đúng đường của game (`0x71ba58`) nhặt được. Cho `lostcity_crystalskull` đang hút sun chết đuối (`cases/t_skull.py`) thì sun đứng yên trên không, không hết hạn.
  - Băng: sang Ancient Egypt không còn ô trượt hay hình băng nào, khóa ẩn còn đủ.
  - Xe ray (`cases/t_west.py`): Split Pea trồng được trên xe, không trồng được trên ray trống; kéo xe thì cây đi theo; sang Neon thì xe và ray mất, cây còn. Time Rift có hai xe và ray như vậy. Jurassic tới Pirate không thấy ray.
  - Under-dancers (`cases/t_dance.py`): piano ngoài sân sống, mỗi nhịp cao bồi đổi hàng.
  - Chạy liền Pirate Seas, Wild West, Neon, và trọn năm đợt Time Rift: không sập.
  - Bot trong sandbox không lặp lại y hệt dù cùng seed, nên so hai bản phải chạy cùng lúc và nhiều ván. Bốn ván bản này: thua ở đợt 9, 9, 21, một ván còn sống ở đợt 20. Ba ván bản trước chạy cùng lúc đều thua ở đợt 9.
- Bản chiều 01/01, trên code thật:
  - Máy cắt cỏ (`cases/t_mow3.py`): ba hàng chạy máy ở Jurassic thì sang Frostbite ba hàng đó trống, hai hàng kia đổi sang máy của Frostbite. Hình máy đứng yên mất đúng khung hình mà máy chạy xuất hiện.
  - Animation (`cases/t_manim.py`, hình thay thế có clip dài 15 khung): zombie đi bộ tới gần thì máy phát `transition`, 0,5 tới 0,6 giây sau chạm máy thì máy chạy phát `attack` và lặp lại tới khi ra khỏi sân.
  - Plant food (`cases/t_pf.py`): bấm plant food cho mười hai cây, lúc có zombie và lúc không, hơn 700 viên đạn bay khắp sân. Không vật ẩn nào mất máu, ở bản này lẫn bản trước, nên chưa tái hiện được lỗi chủ dự án thấy.
  - Đợt đầu của đủ mười một thời kỳ và đủ năm đợt Time Rift: không sập, mỗi thời kỳ đúng nền của nó.
- Bản 15:00 ngày 01/01:
  - Mìn: `bots/mine.mjs` chơi bốn ván Jurassic, mìn hàng 1 và 5 nổ vào Bully, mìn hàng 3 nổ vào Gargantuar, cả bốn ván.
  - Zombie bay, trên code thật (`cases/t_fly.py`): hải âu, bọ và một zombie được gắn cờ bay tới cửa nhà ở ba hàng, máy của cả ba hàng chạy và cán chết chúng, mỗi hàng một lần.
  - Bot từ Dark Ages với thẻ Bonk Choy tier 2 tới được đợt 28 còn bốn máy.
- Số đợt của bot dưới đây là của bản 14:27.
- Bot `bot15.mjs` của bản 14:27 chơi ba ván từ đầu trên file chiều 01/01: thua ở đợt 11, thua ở đợt 23, ván thứ ba còn đủ năm máy ở đợt 30 thì dừng. Chơi từ Dark Ages (`late_level.py 3`): thua ở đợt 25, hai ván kia tới đợt 30 còn đủ năm máy. Chơi từ Wild West: thua ở đợt 47. Bản trước, hai ván từ đầu với `bot14.mjs` thua ở đợt 21 và 25.
- Endurian và Jester trong sandbox: Jester dừng lại gặm Endurian, chết sau khoảng 17 giây, Endurian mất chừng 1300 trong 3000 máu.
- Bản thẻ sáng 01/01 (bộ thẻ trước) chạy trên code thật: đợt đầu của đủ mười một thời kỳ (`t_all.py`, chia hai lượt), thêm một lượt Egypt rồi Modern Day để thẻ 1 đóng rồi mở lại. Không sập, mỗi thời kỳ chỉ có nền của nó, băng của đúng thẻ tan (Modern Day: sáu thẻ cùng lúc).
- Từng cây đấu với zombie nó khắc, trên code thật, cũng với bộ thẻ trước nên còn Spikeweed (`cases/t_deck.py`, zombie đứng yên vì hình thay thế không có bước đi):
  - Citron tier 3 một phát trừ 3595 trong 4000 máu của `mech_cone`, và hạ luôn zombie đội xô. Bloomerang hạ lạc đà, Split Pea hạ Prospector sau lưng, Bonk Choy đấm 30 mỗi cú.
  - Spikeweed đâm người đẩy thùng 15 máu mỗi nhịp; piano lăn qua thì vỡ và mất cây đó.
  - Fume-shroom trừ 40 máu của Jester mỗi lần phun, không có gì bị hất lại. Ca này gọi thẳng hàm phun (`0xe11068`), vì cây không tự phun trên máy mô phỏng.
  - Cây nào cũng không làm hỏng khóa ẩn hay vật ẩn. Sandbox cũng vậy sau 40 giây.
- Máy mô phỏng báo lỗi khi vẽ gói Snow Pea vì thiếu hình nền của gói. Lỗi này có với mọi cây. Chủ dự án đã chơi qua Ancient Egypt trên Nox ở bản trước mà không báo sập.
- Sandbox, 01/01: xe ray do wave đặt (`WaveManagerModule.mjs`), dọn xe bằng `GridClassesToDestroy` (`NativeGridWaveEffect.mjs`), hình ray bắn bằng trap và thứ tự vẽ ray so với tấm nền (nay dùng bản của master: `drawBackgroundShadows`, `BoardRender.mjs`).
- Sandbox: `ProjectilePipeline.mjs` được sửa để đạn của trap trúng cây theo đúng `CollisionRect` của nó, như code gốc (`0xca2dc8`).
- Chưa ai chơi bản này trên máy thật.

## Công cụ

Tất cả là script viết riêng cho việc này, không có dữ liệu game. Đường dẫn viết cứng: repo ở `/home/claude/pvz2-eclise-solstisce-level-editor`, dữ liệu game giải nén ở `/home/claude/pkgs/PACKAGES`, `native_run/` ở `/home/claude/emu`, `bots/` ở `/home/claude/harness`. Đổi bằng `sed` nếu để chỗ khác. Cần `pip install unicorn capstone pyelftools keystone-engine`.

- `native_run/`: chạy `libPVZ2.so` và `libSnowie.so` thật trong Unicorn. Chạy `make_small_tables.py` một lần, mở `srv.py` (nạp khoảng hai phút, để chạy nền), rồi `rl.sh TÊN script giây file_màn`. `make_runs.py` (chép `run_template.py` thành `/tmp/z0.py`, `run_hooks.py` thành `/tmp/n1.py`) tạo mười script `/tmp/f0.py` tới `/tmp/f9.py`, mỗi cái nhảy tới một thời kỳ, và `/tmp/v6.json`. `native_run/cases/` là các ca thử của bản này (chép vào `/tmp/tst`): `t_all.py` chạy liền mười một thời kỳ, `t_shut.py` băng trên thẻ, `t_sink.py` nước ở Pirate Seas, `t_mow.py` và `t_mow2.py` máy cắt cỏ, `t_rift.py` Time Rift, `t_deck.py ĐỢT FRAME TÊN CÂY [bare]` cho cây đấu với zombie (`bare` bỏ hết vật ẩn cho nhanh). `t_deck.py` đặt `CMD=1` để hình thay thế phát lệnh `use_action`, `use_special`; thiếu hai lệnh đó thì cây không bắn. `srv2.py` cùng `rl2.sh` làm y vậy với bản `libSnowie.so` đã sửa trong `/tmp/plib`.
- `native_run/make_packet_drop_level.py`, `try_packet_drop.py`: thử seed packet rơi ra sân.
- `bots/`: `state.py màn.json state.json`, rồi `node bot12.mjs state.json 1 v 0.8 400`. `bot17.mjs state.json 1 v 0.8 1500 decks.json` chia tiền giữa cây và thanh sun như người chơi, và biết bộ thẻ từng thời kỳ của bản này (`decks.json` là bảng `DECKS` của script); `STOP=17` thì dừng ở đợt 17; mỗi lần máy cắt cỏ chạy và lúc thua nó in từng hàng có cây gì, zombie nào. `bot13.mjs` tới `bot16.mjs` là của các bản trước. `late_level.py 3 late.json` tạo màn bắt đầu từ thời kỳ thứ tư và in ra số đợt phải cộng thêm, đưa vào cuối lệnh chạy bot. Cần `/home/claude/catalog.json`, lấy từ `obb_catalog.build_full_catalog()`.
- `reverse/`: `fn.py PVZ2 0xđịa_chỉ` in code dịch ngược, `dsm.py` in lệnh máy, `who.py` tìm chỗ gọi kèm tên lớp, `sx.py` tìm chỗ gọi trong libSnowie.
- `sound/`: đọc các file `.BNK`. `lay-am-thanh.py` chạy trên máy có OBB để lấy danh mục âm thanh.

```
python3 sandbox/minigames/build_rise_of_the_lawn.py
node --test sandbox/tests/rise_of_the_lawn.test.mjs
```

## Câu mở đầu để dán cho AI khác

> Đọc `docs/rise-of-the-lawn/BAN-GIAO.md` ở nhánh `minigame/rise-of-the-lawn` (PR #37, repo NguyenVietDat2108/Pvz2-Eclise-solstisce-Level-Editor) rồi làm mục "Việc cần làm ngay". Trước khi sửa màn, đọc mục "Những điều không được làm lại".
