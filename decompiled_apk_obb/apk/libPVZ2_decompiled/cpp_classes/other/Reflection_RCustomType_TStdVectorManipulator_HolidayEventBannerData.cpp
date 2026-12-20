// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: N10Reflection11RCustomType21TStdVectorManipulatorI22HolidayEventBannerDataEE | VTable: 0x24c4a98 (4 virtual slots) | type_info 0x24c4ac0
// C++ name: Reflection::RCustomType::TStdVectorManipulator<HolidayEventBannerData>
// Inheritance (RTTI primary bases): N10Reflection11RCustomType21TStdVectorManipulatorI22HolidayEventBannerDataEE -> Reflection::RCustomType::IStdManipulator
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Reflection_RCustomType_TStdVectorManipulator_HolidayEventBannerData : public Reflection_RCustomType_IStdManipulator {
public:
    // vtable[0] @ 0x5b243c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5b243c..0x5b2440: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1331d1c (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1331d1c..0x1331d20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1331d20 (640 bytes, 160 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10))) != 0) {
            auto call_1_1 = sub_5b2aa4(*(int64_t*)(arg2), x8);
            x0 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)(arg2));
            x23 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(((int32_t)(x0)))) == 0) goto loc_1331f50;
            auto call_2_1 = sub_14fedcc(x22, ((int32_t)x23));
            if (((call_2_1) & 1) == 0) goto loc_1331e64;
            local_0 = (int64_t)(((int32_t)x23));
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) goto loc_1331e6c;
            *(int64_t*)(x8) = local_0;
            *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) + 8);
            goto loc_1331e78;
        }
        auto v5_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0xc18f9c19 /* -17.95122f */)));
        sub_5b2440(*(int64_t*)((char*)(arg2) + 0x8), x8, v5_1, 253);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != x21) {
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11(x23, arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x23 = (int64_t)((x23 + 328));
            } while (x21 != x23);
        }
        *(int64_t*)((char*)(x22) + 0x10) = (*(int64_t*)((char*)(x22) + 0x10) - 1);
        local_0 = 254;
        sub_14f8794(*(int64_t*)(x22), sp, 1);
            loc_1331f7c:
        x0 = 1;
        loc_1331f60:
        return x0;
        loc_1331e64:
        x0 = 0;
        loc_1331f50:
        goto loc_1331f60;
        loc_1331e6c:
        sub_5b2bb0((x22 + 16), sp);
        loc_1331e78:
        auto call_13_1 = sub_14fee04(x22, ((int32_t)x23));
        x0 = (int64_t)(call_13_1);
        if (((int32_t)(x0)) != 0) {
            x8 = (int64_t)(*(int64_t*)(arg1));
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3) * 0x8f9c18f9c18f9c19));
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x25 = (int64_t)(((int32_t)x0));
            if ((uint64_t)((((int64_t)((x23 - x8)) >> 3) * 0x8f9c18f9c18f9c19)) < (uint64_t)(x25)) {
                sub_1331fbc(arg1, (x25 - x9));
            } else {
                if ((nzcv & 6u) == 2u) {
                    x26 = (int64_t)((x8 + (x25 * 328)));
                    if (x26 != x23) {
                        do {
                            sub_dde27c((x23 - 328));
                            x23 = (int64_t)((x23 - 328));
                        } while (x26 != x23);
                    }
                    *(int64_t*)((char*)(arg1) + 0x8) = x26;
                }
            }
            x23 = 0;
            x26 = 0;
            do {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                arg4->vfunc_11((*(int64_t*)(arg1) + x23), arg2, sp);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x23 = (int64_t)((x23 + 328));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(x26) < (uint64_t)(x25));
        }
        *(int64_t*)((char*)(x22) + 0x18) = (*(int64_t*)((char*)(x22) + 0x18) - 8);
        x0 = 1;
        goto loc_1331f50;
        // 0x1331d20..0x1331fa0: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1331fa0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1))) >> 3))) * ((int32_t)(0xc18f9c19 /* -17.95122f */)));
        return v0_1;
        // 0x1331fa0..0x1331fbc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xddddd4 (1192 bytes, 298 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddddd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(uint8_t*)(arg0) = 14;
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(uint8_t*)((char*)(arg0) + 0x7) = 116;
        *(uint16_t*)((char*)(arg0) + 0x5) = 27765;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int32_t*)((char*)(arg0) + 0x1) = 0x61666544;
        *(uint8_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x28) = call_0_1;
        *(__int128*)(&local_50) = *(__int128*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH");
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(__int128*)((char*)(arg0) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x1e) = *(int64_t*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH") + 0x1e);
        *(__int128*)(call_0_1) = *(__int128*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x26) = 0;
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(__int128*)(&local_40) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH") + 0x10);
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        *(uint8_t*)((char*)((arg0 + 0x30)) + 0x1) = 0;
        *(int32_t*)((char*)((arg0 + 0x30)) + 0x18) = 0;
        *(int64_t*)(((arg0 + 0x30) + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x30) = 0;
        auto call_0_2 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x60) = call_0_2;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_30) = *(__int128*)((char*)("IMAGE_UI_GENERIC_LOD_PINATA") + 0xb);
        *(__int128*)((char*)(arg0) + 0x50) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("IMAGE_UI_GENERIC_LOD_PINATA") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("IMAGE_UI_GENERIC_LOD_PINATA");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(__int128*)(&local_10) = *(__int128*)("IMAGE_UI_GENERIC_LOD_PINATA");
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        auto call_0_3 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x78) = call_0_3;
        *(__int128*)((char*)(arg0) + 0x68) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(uint16_t*)((char*)(call_0_3) + 0x20) = 12883;
        *(__int128*)(call_0_3) = *(__int128*)("IMAGE_UI_HUD_WORLDMAP_LOD_ZOMBIES2");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_ZOMBIES2") + 0x10);
        *(uint8_t*)((char*)(call_0_3) + 0x22) = 0;
        *(int64_t*)((arg0 + 0x80)) = 0;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x80)) + 0x10) = 0;
        auto call_0_4 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x90) = call_0_4;
        *(__int128*)((char*)(arg0) + 0x80) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xa) = *(__int128*)((char*)("[WORLDMAP_EVENT_LOD_TITLE]") + 0xa);
        *(__int128*)(call_0_4) = *(__int128*)("[WORLDMAP_EVENT_LOD_TITLE]");
        *(uint8_t*)((char*)(call_0_4) + 0x1a) = 0;
        *(int64_t*)((arg0 + 0x98)) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x98)) + 0x10) = 0;
        auto call_0_5 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0xa8) = call_0_5;
        *(__int128*)((char*)(arg0) + 0x98) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_5) + 0x9) = *(__int128*)((char*)("[WORLDMAP_EVENT_LOD_DESC]") + 0x9);
        *(__int128*)(call_0_5) = *(__int128*)("[WORLDMAP_EVENT_LOD_DESC]");
        *(uint8_t*)((char*)(call_0_5) + 0x19) = 0;
        *(int64_t*)((arg0 + 0xb0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x10) = 0;
        auto call_0_6 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_0_6;
        *(__int128*)((char*)(arg0) + 0xb0) = *(__int128*)(&local_60);
        *(int64_t*)((char*)(call_0_6) + 0x1e) = *(int64_t*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_STRETCH") + 0x1e);
        *(uint8_t*)((char*)(call_0_6) + 0x26) = 0;
        *(__int128*)((char*)(call_0_6) + 0x10) = *(__int128*)(&local_40);
        *(__int128*)(call_0_6) = *(__int128*)(&local_50);
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x10) = 0;
        *(uint8_t*)((char*)((arg0 + 0xc8)) + 0x1) = 0;
        *(int32_t*)((char*)((arg0 + 0xc8)) + 0x18) = 0;
        *(int64_t*)(((arg0 + 0xc8) + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x28) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x30) = 0;
        auto call_0_7 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0xf8) = call_0_7;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(__int128*)((char*)(arg0) + 0xe8) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_0_7) + 0x1b) = 0;
        *(__int128*)((char*)(call_0_7) + 0xb) = *(__int128*)(&local_30);
        *(__int128*)(call_0_7) = *(__int128*)(&local_10);
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        auto call_0_8 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x110) = call_0_8;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(__int128*)((char*)(arg0) + 0x100) = *(__int128*)(&local_70);
        *(uint8_t*)((char*)(call_0_8) + 0x22) = 0;
        *(uint16_t*)((char*)(call_0_8) + 0x20) = 20545;
        *(__int128*)(call_0_8) = *(__int128*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_CAP");
        *(__int128*)((char*)(call_0_8) + 0x10) = *(__int128*)((char*)("IMAGE_UI_HUD_WORLDMAP_LOD_MINI_CAP") + 0x10);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        auto call_0_9 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x128) = call_0_9;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(__int128*)((arg0 + 280)) = *(__int128*)(&local_70);
        *(uint16_t*)((char*)(call_0_9) + 0x20) = 23875;
        *(uint8_t*)((char*)(call_0_9) + 0x22) = 0;
        *(__int128*)(call_0_9) = *(__int128*)("[WORLDMAP_EVENT_LOD_UPCOMING_DESC]");
        *(__int128*)((char*)(call_0_9) + 0x10) = *(__int128*)((char*)("[WORLDMAP_EVENT_LOD_UPCOMING_DESC]") + 0x10);
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        auto call_0_10 = operator_new@plt(48);
        *(int64_t*)((char*)(arg0) + 0x140) = call_0_10;
        *(__int128*)((char*)(arg0) + 0x130) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(uint8_t*)((char*)(call_0_10) + 0x22) = 93;
        *(uint16_t*)((char*)(call_0_10) + 0x20) = 17740;
        *(__int128*)(call_0_10) = *(__int128*)("[WORLDMAP_EVENT_LOD_UPCOMING_TITLE]");
        *(__int128*)((char*)(call_0_10) + 0x10) = *(__int128*)((char*)("[WORLDMAP_EVENT_LOD_UPCOMING_TITLE]") + 0x10);
        *(uint8_t*)((char*)(call_0_10) + 0x23) = 0;
        return call_0_10;
        // 0xddddd4..0xdde27c: 298 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 41 basic blocks (10 unwind)
    }

    // helper @ 0xdde27c (340 bytes, 85 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dde27c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x130))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) != 0) goto loc_dde310;
            loc_dde29c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) != 0) goto loc_dde320;
            loc_dde2a4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) & 1) != 0) goto loc_dde330;
            loc_dde2ac: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) != 0) goto loc_dde340;
            loc_dde2b4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) goto loc_dde350;
            loc_dde2bc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x98))) & 1) != 0) goto loc_dde360;
            loc_dde2c4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) goto loc_dde370;
            loc_dde2cc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) != 0) goto loc_dde380;
            loc_dde2d4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) != 0) goto loc_dde390;
            loc_dde2dc: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_dde3a0;
            loc_dde2e4: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_dde3b0;
            loc_dde2ec: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_dde3c0;
            loc_dde2f4: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x140));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) == 0) goto loc_dde29c;
        loc_dde310:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x128));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) & 1) == 0) goto loc_dde2a4;
        loc_dde320:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x110));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe8))) & 1) == 0) goto loc_dde2ac;
        loc_dde330:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xf8));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) == 0) goto loc_dde2b4;
        loc_dde340:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) == 0) goto loc_dde2bc;
        loc_dde350:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc0));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x98))) & 1) == 0) goto loc_dde2c4;
        loc_dde360:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa8));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) goto loc_dde2cc;
        loc_dde370:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) goto loc_dde2d4;
        loc_dde380:
        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_22_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) == 0) goto loc_dde2dc;
        loc_dde390:
        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x60));
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_dde2e4;
        loc_dde3a0:
        auto call_24_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_24_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_dde2ec;
        loc_dde3b0:
        auto call_25_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_25_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_dde2f4;
        loc_dde3c0:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0xdde27c..0xdde3d0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x1331fbc (900 bytes, 225 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1331fbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0x8f9c18f9c18f9c19);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0x8f9c18f9c18f9c19;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(arg1);
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(((((int64_t)((x20 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x10 = (int64_t)(*(int64_t*)(arg0));
            x20 = (int64_t)((((int64_t)((x20 - *(int64_t*)(arg0))) >> 3) * prev_x9_1));
            x24 = 0xc7ce0c7ce0c7ce;
            if ((uint64_t)(x9) > (uint64_t)(x24)) goto loc_1332304;
            x8 = (int64_t)((((int64_t)((x8 - x10)) >> 3) * 0x8f9c18f9c18f9c19));
            if ((uint64_t)(x8) <= (uint64_t)(0x63e7063e7063e6)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x24 == 0) goto loc_13322b8;
            }
            auto call_4_1 = operator_new@plt((x24 * 328));
            x22 = (int64_t)(call_4_1);
            loc_1332080: // loop header
            int64_t prev_x20_5 = x20;
            x20 = (int64_t)((x22 + (x20 * 328)));
            x23 = (int64_t)((x22 + (prev_x20_5 * 328)));
            x24 = (int64_t)((x22 + (x24 * 328)));
            do {
                memset@plt(x20, 0, 328);
                auto call_6_2 = sub_ddddd4(x20);
                x0 = (int64_t)(call_6_2);
                x20 = (int64_t)((x20 + 328));
                x21 = (int64_t)((x21 - 1));
            } while (x21 != 0);
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == x21) goto loc_13322c0;
            x8 = 0;
            x10 = (int64_t)((x21 - x9));
            do {
                *(int64_t*)(((x23 + x8) - 312)) = *(int64_t*)(((x9 + x8) - 312));
                *(__int128*)(((x23 + x8) - 328)) = *(__int128*)(((x9 + x8) - 328));
                *(int64_t*)(((x9 + x8) - 312)) = 0;
                *(int64_t*)(((x9 + x8) - 320)) = 0;
                *(int64_t*)(((x9 + x8) - 328)) = 0;
                *(int64_t*)(((x23 + x8) - 288)) = *(int64_t*)(((x9 + x8) - 288));
                *(__int128*)(((x23 + x8) - 304)) = *(__int128*)(((x9 + x8) - 304));
                *(int64_t*)(((x9 + x8) - 288)) = 0;
                *(int64_t*)(((x9 + x8) - 296)) = 0;
                *(int64_t*)(((x9 + x8) - 304)) = 0;
                *(int64_t*)(((x23 + x8) - 264)) = *(int64_t*)(((x9 + x8) - 264));
                *(__int128*)(((x23 + x8) - 280)) = *(__int128*)(((x9 + x8) - 280));
                *(int64_t*)(((x9 + x8) - 272)) = 0;
                *(int64_t*)(((x9 + x8) - 280)) = 0;
                *(int64_t*)(((x9 + x8) - 264)) = 0;
                *(int32_t*)((char*)((x23 + x8)) - 0x100) = ((int32_t)(*(int32_t*)((char*)((x9 + x8)) - 0x100)));
                *(int64_t*)((char*)((x23 + x8)) - 0xe8) = *(int64_t*)((char*)((x9 + x8)) - 0xe8);
                *(__int128*)((char*)((x23 + x8)) - 0xf8) = *(__int128*)((char*)((x9 + x8)) - 0xf8);
                *(int64_t*)((char*)((x9 + x8)) - 0xf8) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xf0) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xe8) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0xd0) = *(int64_t*)((char*)((x9 + x8)) - 0xd0);
                *(__int128*)((char*)((x23 + x8)) - 0xe0) = *(__int128*)((char*)((x9 + x8)) - 0xe0);
                *(int64_t*)((char*)((x9 + x8)) - 0xd8) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xd0) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xe0) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0xb8) = *(int64_t*)((char*)((x9 + x8)) - 0xb8);
                *(__int128*)((char*)((x23 + x8)) - 0xc8) = *(__int128*)((char*)((x9 + x8)) - 0xc8);
                *(int64_t*)((char*)((x9 + x8)) - 0xc8) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xc0) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xb8) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0xa0) = *(int64_t*)((char*)((x9 + x8)) - 0xa0);
                *(__int128*)((char*)((x23 + x8)) - 0xb0) = *(__int128*)((char*)((x9 + x8)) - 0xb0);
                *(int64_t*)((char*)((x9 + x8)) - 0xa8) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xa0) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0xb0) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x88) = *(int64_t*)((char*)((x9 + x8)) - 0x88);
                *(__int128*)((char*)((x23 + x8)) - 0x98) = *(__int128*)((char*)((x9 + x8)) - 0x98);
                *(int64_t*)((char*)((x9 + x8)) - 0x90) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x88) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x98) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x70) = *(int64_t*)((char*)((x9 + x8)) - 0x70);
                *(__int128*)((char*)((x23 + x8)) - 0x80) = *(__int128*)((char*)((x9 + x8)) - 0x80);
                *(int64_t*)((char*)((x9 + x8)) - 0x78) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x70) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x80) = 0;
                *(int32_t*)((char*)((x23 + x8)) - 0x68) = ((int32_t)(*(int32_t*)((char*)((x9 + x8)) - 0x68)));
                *(int64_t*)((char*)((x23 + x8)) - 0x50) = *(int64_t*)((char*)((x9 + x8)) - 0x50);
                *(__int128*)((char*)((x23 + x8)) - 0x60) = *(__int128*)((char*)((x9 + x8)) - 0x60);
                *(int64_t*)((char*)((x9 + x8)) - 0x60) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x58) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x50) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x38) = *(int64_t*)((char*)((x9 + x8)) - 0x38);
                *(__int128*)((char*)((x23 + x8)) - 0x48) = *(__int128*)((char*)((x9 + x8)) - 0x48);
                *(int64_t*)((char*)((x9 + x8)) - 0x40) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x38) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x48) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x20) = *(int64_t*)((char*)((x9 + x8)) - 0x20);
                *(__int128*)((char*)((x23 + x8)) - 0x30) = *(__int128*)((char*)((x9 + x8)) - 0x30);
                *(int64_t*)((char*)((x9 + x8)) - 0x30) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x28) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x20) = 0;
                *(int64_t*)((char*)((x23 + x8)) - 0x8) = *(int64_t*)((char*)((x9 + x8)) - 0x8);
                *(__int128*)((char*)((x23 + x8)) - 0x18) = *(__int128*)((char*)((x9 + x8)) - 0x18);
                *(int64_t*)((char*)((x9 + x8)) - 0x10) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x8) = 0;
                *(int64_t*)((char*)((x9 + x8)) - 0x18) = 0;
                x8 = (int64_t)((x8 - 328));
            } while (x10 != x8);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            x23 = (int64_t)((x23 + x8));
            goto loc_13322c4;
        }
        do {
            memset@plt(x20, 0, 328);
            auto call_11_2 = sub_ddddd4(x20);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 328);
            x0 = (int64_t)(call_11_2);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 328));
            x21 = (int64_t)((x21 - 1));
        } while (x21 != 0);
        do {
            return x0;
            loc_13322b8:
            x22 = 0;
            goto loc_1332080;
            loc_13322c0:
            x22 = (int64_t)(x21);
            loc_13322c4:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x21 != x22) {
                do {
                    auto call_16_1 = sub_dde27c((x21 - 328));
                    x0 = (int64_t)(call_16_1);
                    x21 = (int64_t)((x21 - 328));
                } while (x22 != x21);
            }
        } while (x22 == 0);
        return operator_delete@plt(x22);
        loc_1332304:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1331fbc..0x1332340: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24c4a98) ---
    //   [0] 0x5b243c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22HolidayEventBannerDataEE
    //   [1] 0x1331d1c  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22HolidayEventBannerDataEE; deleting destructor (calls operator delete)
    //   [2] 0x1331d20  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22HolidayEventBannerDataEE; deleting destructor (calls operator delete)
    //   [3] 0x1331fa0  own implementation (rendered above); introduced by N10Reflection11RCustomType21TStdVectorManipulatorI22HolidayEventBannerDataEE
};
