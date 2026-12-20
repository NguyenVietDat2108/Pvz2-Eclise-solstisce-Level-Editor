# PvZ2 ECLISE: Solstice 1.0.2 — Standalone APK-Architecture Level Editor & 60FPS Sandbox (v61)

## Kiến trúc Runtime (`sandbox/static/apk_classes/**`)
- Toàn bộ runtime mô phỏng 60FPS và trình biên tập màn chơi chạy trực tiếp trên cây kế thừa class C++ của `libPVZ2.so` & `libSnowie.so` (`Sexy::RtObject`, `Board`, `PopAnimRig`, `StageModule`, `SeedBankModule`, `WaveManagerModule`, `GridItem`, `Projectile`, `PlantFramework`, `PlantXShot`, `PlantSunFamily`, `ZombieAction`, `Zombie`, `Collectable`, `BoardHud`).
- Dữ liệu schema, rig, catalog thực thể, font, âm thanh và hoạt ảnh `.PAM` v6 được đọc trực tiếp từ tài nguyên gốc của `Solstice 1.0.2` (`com.ea.game.pvz2_sol`).
- Bảo toàn tuyệt đối cấu trúc AST (`100% Lossless Round-Trip`) trên toàn bộ `1,512` màn chơi OBB.

## Hướng dẫn khởi chạy trên Windows
1. Chạy `LINK_OBB_READONLY.bat` một lần (hoặc kéo-thả thư mục chứa `obb` gốc vào file `.bat`) để liên kết chỉ-đọc tới file `.obb`.
2. Chạy `START_NEW_SANDBOX_8766.bat` để mở giao diện Level Editor & 60FPS Sandbox tại `http://127.0.0.1:8766`.

## Xin lưu ý tất cả đều đã được sự cho phép của EA và chủ mod. Mọi chi tiết xem: https://help.ea.com/en/articles/plants-vs-zombies/mod-policy/
