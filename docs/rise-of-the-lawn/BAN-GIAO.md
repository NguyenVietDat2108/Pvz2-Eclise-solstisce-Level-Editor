# Bàn giao: Rise of the Lawn cho mod ECLISE Solstice

Cập nhật 31/12/2026, 20:10. File này viết cho người hoặc AI làm tiếp, đọc một mình là đủ. Nhánh `minigame/rise-of-the-lawn`, PR #37.

Đọc theo thứ tự: việc cần làm ngay, yêu cầu của chủ dự án, những điều không được làm lại. Phần còn lại để tra khi cần.

## Việc cần làm ngay

Làm lại bản một file json (`sandbox/minigames/rise_of_the_lawn_unlock.json`, sinh ra từ `build_rise_of_the_lawn.py`). Chủ dự án xem xong bản hiện tại và chê ba điểm (31/12, 19:53):

1. Cây được chọn không thể hiện đặc trưng của từng thời kỳ.
2. Các wave không đe dọa chút nào.
3. Gimmick riêng của từng thời kỳ chưa đủ.

Phần này mới khảo sát xong, chưa sửa dòng nào. Gợi ý nằm ở mục "Vật liệu để làm lại bản một file json".

## Yêu cầu của chủ dự án

Mới nhất đè lên cũ nhất.

- **Một màn duy nhất**, 10 lá cờ là 10 thời kỳ xếp theo dòng thời gian. Không làm mười màn nối nhau.
- **Tập trung vào bản một file json** chạy trong mod gốc: cây đặc trưng từng thời kỳ, wave đe dọa thật, nhiều gimmick riêng hơn.
- **Giữ bản mở khoá thẻ thành một màn riêng** trong PR, chạy được cả level editor lẫn game gốc, vì chủ dự án muốn tự làm màn mới từ cơ chế đổi sân và mở khoá đó.
- **Seed packet tự đổi khi sang thời kỳ mới.** Không dùng băng chuyền, phải là seed packet.
- **Nhạc là nhạc riêng của từng thế giới**, đổi ngay giữa trận. Không mở đầu bằng nhạc Neon Mixtape Tour, không lấy các bản jam thay cho nhạc thế giới.
- Sang thời kỳ mới thì cả bộ thẻ được nâng cấp sang cây xịn hơn.
- Tier bị khóa và tăng dần theo thời kỳ, không lấy tier trong almanac.
- Mỗi thời kỳ có gimmick đặc biệt, zombie cầm cờ, máy cắt cỏ, nền sân của thế giới đó. Sân không được lòi mép thế giới khác.
- Zombie rớt sun khi bị hạ. Cấm cây tạo sun và cấm mặt trời rơi.
- Thanh sun phải đầy trước khi hết thời kỳ. Đầy thì biến mất, sang thời kỳ mới hiện lại từ đầu.
- Mọi hình, nhạc, cây, zombie đều lấy từ game, và phải chạy được trong mod gốc chứ không chỉ sandbox.
- Chữ trong màn viết tiếng Anh. Không dùng Pea Pod.
- Code port không dùng tên kiểu `vfunc_N`; số slot chỉ để trong comment.
- Phải đọc engine và thử trước khi đưa file. Vài bản đầu từng làm sập game trên máy chủ dự án.
- Chưa merge PR #37 cho tới khi chủ dự án nói màn chơi ổn.

Ý tưởng gốc (29/12) là màn kiểu Age of Empires: hạ zombie lấy sun, dùng sun mua quân và lên đời, đổi sân theo thế giới, có nâng cấp.

## Đang có gì trong nhánh

| Chỗ | Là gì |
|---|---|
| `sandbox/minigames/build_rise_of_the_lawn.py` | script tạo màn, các bảng ở đầu file |
| `sandbox/minigames/rise_of_the_lawn_unlock.json` | màn mở khoá thẻ, chạy trong mod gốc. Đừng sửa tay, sửa script rồi chạy lại |
| `sandbox/tests/rise_of_the_lawn.test.mjs` | 16 test của màn |
| `docs/rise-of-the-lawn/tools/` | công cụ thử, mục "Công cụ" bên dưới |

| Cờ | Thời kỳ | Cơ chế riêng | Thanh sun | Thẻ mở ra (tier) |
|---|---|---|---|---|
| 1 | Jurassic Marsh | khủng long hất zombie lên trước | 500 | Peashooter, Wall-nut, Potato Mine (1) |
| 2 | Frostbite Caves | gió lạnh | 500 | Pepper-pult (1) |
| 3 | Ancient Egypt | bão cát | 1250 | |
| 4 | Dark Ages | bia mộ, zombie chui ra từ mộ | 1250 | Kernel-pult, Snapdragon (2) |
| 5 | Lost City | zombie nhảy dù | 1250 | |
| 6 | Pirate Seas | cướp biển đu dây | 1250 | Melon-pult (2), Tall-nut (3) |
| 7 | Wild West | đàn bò, đàn gà | 1250 | |
| 8 | Neon Mixtape Tour | mỗi đợt một bản jam | 2500 | Threepeater (3) |
| 9 | Modern Day | cổng dịch chuyển | 2500 | |
| 10 | Far Future | mưa robot | 2500 | |

Sun đầu màn là 500. Thẻ cũ đóng dần khi bộ mới mở nhưng vẫn nằm trên thanh. Nhạc là nhạc Jurassic từ đầu tới cuối. Các bản trước nằm trong lịch sử của nhánh: `7866a745` là bản thẻ mở khoá đầu tiên, `2b0516a4` là bản băng chuyền đã bị từ chối.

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

**Giới hạn thẻ.** Thanh thẻ xếp dọc, không cuộn, mod chỉ dùng tối đa 9 thẻ (`OverrideSeedSlotsCount`). Mỗi bộ thẻ cần một loại vật ẩn (`custom_spend_4` tới `8` đang dùng, tối đa năm bộ). Mọi loại đồ vật đều có `PlantingRestrictions`, nên `gravestone_1..3` và `gravestonePlantOnDestruction_1..5` cũng dùng làm khóa được nếu cần mười bộ. Loại đồ vật màn tự đặt tên mới thì `Hidden` không tìm ra và game sập lúc nạp.

**Gimmick có sẵn trong mod theo thế giới** (đã đếm trong 1.500 màn của mod):

- Jurassic: `DinoWaveActionProps` có năm loài `raptor`, `stego`, `ptero`, `tyranno`, `ankylo`; mới dùng `raptor`. Còn có đồ vật `egg`, `boardshake`.
- Frostbite: `iceage_dodo`, `iceage_weaselhoarder`, `iceage_troglobite` đẩy băng, ô trượt `slider_up`, `slider_down` (chưa có cách gỡ khi hết thời kỳ).
- Egypt: `ra` hút sun, `tomb_raiser`, `pharaoh`, `camel_onehump`, `explorer_veteran`, bia `gravestone_egypt`.
- Dark Ages: `dark_king`, `dark_wizard`, `dark_juggler`, bia `gravestoneSunOnDestruction`, `gravestonePlantfoodOnDestruction`, `sheepforce`.
- Lost City: `lostcity_crystalskull` hút sun rồi bắn laser, `lostcity_jane`, `lostcity_bug`, `lostcity_relichunter`, `lostcity_impporter`, `bugspreader`. Đừng dùng `goldtile` vì nó tạo sun.
- Pirate: `cannon`, `pirate_captain`, `seagull`, `pelican`, `barrel_air`, `cannonball_trap`.
- Wild West: `prospector`, `piano`, `west_bull`, `west_bullrider`, `poncho`, `chicken_farmer`.
- Neon: `eighties_glitter`, `eighties_boombox`, `eighties_breakdancer`, `eighties_arcade`, `eighties_8bit`, `speaker_zomboss`.
- Modern: nhiều cổng một lúc, `modern_superfanimp`, `modern_balloon`, `modern_newspaper`, `modern_allstar`.
- Far Future: `disco_mech`, `future_jetpack`, `future_protector`, `mech_cone`, `future_gargantuar`, các `zombieportal_future_*`.
- Dùng chung: `SpawnZombiesFromGroundSpawnerProps` (chui lên giữa sân), `StormZombieSpawnerProps`, `ZombieHeroSpawnerProps`, `ForcedCondition` cho cả đợt.

**Độ khó hiện tại.** Bot thử (chỉ biết trồng đủ hàng rào) thắng cả 50 đợt hai lần liền, đóng đủ mọi thanh sun, không mất cái máy cắt cỏ nào, dư hơn 8.000 sun cuối màn. Mốc nên nhắm: bot này phải mất máy cắt cỏ từ giữa màn và thua phần lớn các lần. Cần gạt: `PLAN` (số zombie), `SUN` và `CROWD_SUN` (thu nhập), `taps` (thanh sun), `ZombieCountdown...` và `MinNextWaveHealthPercentage` của `WaveManagerProperties` (nhịp đợt), zombie `armor3`, `armor4`, gargantuar.

**Seed packet rơi ra sân, mới thử một nửa.** Script của màn có lệnh `spawn_collectable`. Trên code gốc của game, `Type:vasebreaker_packet` thả ra một seed packet thật, chạm vào là trồng được, miễn phí và luôn là tier 1. Vấn đề còn lại: packet đó luôn là Snow Pea. libSnowie `0xa6f7c` lấy cây từ danh sách `PlantTypes` của loại packet, nhưng loại do màn tự định nghĩa chưa được nhận: tên mới thì thành món đồ thường, còn trùng tên `vasebreaker_packet` thì game vẫn dùng bản của mod. Nếu tìm được cách cho màn đưa `PlantTypes` vào, mỗi thời kỳ sẽ có bộ seed packet riêng mà không phải sửa mod. Sandbox chưa có phần này.

## Đổi thẻ và nhạc tự động: cần sửa một file của mod

File màn không tự làm được: game nạp seed packet và chọn nhạc thế giới một lần lúc vào màn. Đã dò hết các chỗ nạp thẻ và phát nhạc.

- `libSnowie.so` có sẵn lệnh `SeedBankWaveAction` để đổi thẻ giữa trận, nhưng tác giả mod để dở. Bốn lỗi: ba lớp của nó không bao giờ được đăng ký (`0x6e0d4`, `0x6e730`, `0x6f060` không ai gọi), đối tượng cấp thiếu bộ nhớ (`0x6f208` cấp `0x70`, cần `0xa0`), hàm hủy là một cái bẫy, và thân lệnh `0x6e8d0` đọc con trỏ rỗng.
- `tools/mod_swap_fix/patch_libsnowie.py` viết lại thân lệnh và bật nó lên. Đổi 528 byte, dung lượng file giữ nguyên, phần còn lại của mod không đụng tới. File `.so` đã sửa không nằm trong PR, chạy script là có.
- Cách dùng trong màn: `ReplaceIndex` bằng 100 × tier cộng số thứ tự thẻ, `NewType` là cây mới. Một dòng có `ReplaceIndex` là -1 thì đổi nhạc, tên thế giới để ở `TypeToReplace`: `Dino`, `IceAge`, `Egypt`, `DarkAges`, `LostCity`, `Pirate`, `WildWest`, `Eighties`, `Modern`, `Future`.
- `tools/mod_swap_fix/make_swap_level.py` tạo màn thử với mười bộ sáu thẻ.
- Đã thử trên code thật của game trong máy mô phỏng: sáu thẻ đổi cùng lúc ở đợt đầu thời kỳ, tier đúng với những cây có trong bảng rút gọn, nhạc dừng rồi phát lại đúng thế giới (Frostbite, Lost City, Pirate, Far Future), không sập.
- Chưa thử trên máy thật: chưa nghe tiếng, chưa thấy hình thẻ, chưa rõ hình cây mới có nạp kịp không.
- Cài vào Nox (chưa thử): bật Root trong cài đặt Nox rồi chép đè `libSnowie.so` trong thư mục lib của app, nhớ giữ bản gốc. Cách khác là ký lại APK, nhưng phải gỡ app nên có thể mất save.
- Màn dùng lệnh này sẽ sập lúc nạp nếu mở bằng mod chưa sửa, nên phải để thành màn riêng. Chủ dự án chưa chọn có sửa file của mod hay không.

**Nhạc, đã chốt từ kho âm thanh của game:** các event `Play_MusicWorld_Track_...` vẫn còn nhưng bài mà chúng gọi đã bị gỡ, nên im lặng. Nhạc thế giới chỉ nằm dưới `Play_Music_World`, chọn bằng công tắc `LevelStarted`, và công tắc đó chỉ được đặt khi stage bắt đầu (`0x8226b0`, `0x1412734`). Một màn chỉ chọn được một bài bằng `MusicSuffix`.

## Màn chạy thế nào

- **Bộ thẻ:** `SeedBankProperties` kiểu `preset`, chín thẻ, `Level` cố định. Mỗi ô sân có một vật ẩn, `PlantingRestrictions` của nó là danh sách cây được trồng. Sang bộ mới thì script phá vật ẩn cũ và đặt vật ẩn mới.
- **Sun:** chỉ zombie mang (`suncarrier50`, `100`, `250`).
- **Thanh sun:** bình sun dưới sân là `sunobjective_setup`, mỗi lần bấm trả 250. Đạn vô hình rơi vào trap ẩn ngoài sân, script của trap (`RL_Script`) ghi trạng thái chung `rl_leftN`, `rl_full`, `rl_aheadN`. Ở đợt cờ, nếu thanh còn thì gọi `death_cannon`, tức là thua.
- **Sang thời kỳ mới:** đợt đầu đặt một "đồng hồ" (`custom_spend_9`) cạnh cụm trap ẩn ở cột 30 trở đi. Cụm đó bắn ba tấm nền (trái, giữa, phải), đặt thanh sun mới, đổi máy cắt cỏ, đổi bộ thẻ, rồi phá đồng hồ. Tấm nền cũ bị một vật chắn 3 máu (`custom_spend_10`) đón và biến mất.
- **Máy cắt cỏ:** mỗi thời kỳ đặt năm hình máy của thế giới đó (`entity_targeting_N`), `traptile_10` thấy zombie tới sát nhà thì bắn `RL_Mower` quét sạch hàng.

Muốn làm màn mới từ cơ chế này: sửa `PERIODS`, `CARDS`, `DECKS`, `PLAN`, `SUN`, `gimmick()` rồi chạy lại script. Làm tay trong level editor thì mở màn, lưu tên khác; toàn bộ việc đổi sân, thanh sun, máy cắt cỏ và bộ thẻ nằm trong action `Wnn_Clock`, dời nó sang đợt khác thì mọi thứ đổi ở đợt đó, chỉ cần giữ đúng thứ tự thời kỳ.

## Những điều không được làm lại

1. **Đừng quay lại băng chuyền** và đừng tách thành mười màn. Cả hai đã bị từ chối.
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

## Chép vào Nox

```
set A="D:\Program Files\Nox\bin\nox_adb.exe"
set L=/sdcard/Android/data/com.ea.game.pvz2_sol/files/No_Backup/CDN.9.6/levels
%A% push "%USERPROFILE%\Desktop\Custom.json" %L%/Custom.json
```

`Custom.json` là bản chép của `sandbox/minigames/rise_of_the_lawn_unlock.json`.

## Đã kiểm tra

- 1224 test của repo đều qua, sau khi gộp master v546.
- `libPVZ2.so` và `libSnowie.so` thật, chạy với hình thay thế và đợt zombie tới nhanh hơn: qua cả mười thời kỳ, tới đợt 49, không sập. Các thời kỳ sau được nhảy thẳng tới.
- Chưa ai chơi thử bản này trên máy thật.

## Công cụ

Tất cả là script viết riêng cho việc này, không có dữ liệu game. Đường dẫn viết cứng: repo ở `/home/claude/pvz2-eclise-solstisce-level-editor`, dữ liệu game giải nén ở `/home/claude/pkgs/PACKAGES`, `native_run/` ở `/home/claude/emu`, `bots/` ở `/home/claude/harness`. Đổi bằng `sed` nếu để chỗ khác. Cần `pip install unicorn capstone pyelftools keystone-engine`.

- `native_run/`: chạy `libPVZ2.so` và `libSnowie.so` thật trong Unicorn. Chạy `make_small_tables.py` một lần, mở `srv.py` (nạp khoảng hai phút, để chạy nền), rồi `rl.sh TÊN script giây file_màn`. `make_runs.py` (chép `run_template.py` thành `/tmp/z0.py`, `run_hooks.py` thành `/tmp/n1.py`) tạo mười script `/tmp/f0.py` tới `/tmp/f9.py`, mỗi cái nhảy tới một thời kỳ, và `/tmp/v6.json`. `srv2.py` cùng `rl2.sh` làm y vậy với bản `libSnowie.so` đã sửa trong `/tmp/plib`.
- `native_run/make_packet_drop_level.py`, `try_packet_drop.py`: thử seed packet rơi ra sân.
- `bots/`: `state.py màn.json state.json`, rồi `node bot12.mjs state.json 1 v 0.8 400`. Cần `/home/claude/catalog.json`, lấy từ `obb_catalog.build_full_catalog()`.
- `reverse/`: `fn.py PVZ2 0xđịa_chỉ` in code dịch ngược, `dsm.py` in lệnh máy, `who.py` tìm chỗ gọi kèm tên lớp, `sx.py` tìm chỗ gọi trong libSnowie.
- `sound/`: đọc các file `.BNK`. `lay-am-thanh.py` chạy trên máy có OBB để lấy danh mục âm thanh.

```
python3 sandbox/minigames/build_rise_of_the_lawn.py
node --test sandbox/tests/rise_of_the_lawn.test.mjs
```

## Câu mở đầu để dán cho AI khác

> Đọc `docs/rise-of-the-lawn/BAN-GIAO.md` ở nhánh `minigame/rise-of-the-lawn` (PR #37, repo NguyenVietDat2108/Pvz2-Eclise-solstisce-Level-Editor) rồi làm mục "Việc cần làm ngay". Trước khi sửa màn, đọc mục "Những điều không được làm lại".
