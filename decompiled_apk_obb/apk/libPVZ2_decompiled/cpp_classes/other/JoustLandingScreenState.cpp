// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustLandingScreenState | VTable: 0x23895a0 (18 virtual slots) | type_info 0x2389630
// C++ name: JoustLandingScreenState
// Inheritance (RTTI primary bases): JoustLandingScreenState -> PVZHotUIGameState -> PVZGameState -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustLandingScreenState : public PVZHotUIGameState {
public:
    // vtable[0] @ 0x6b084c (104 bytes, 26 instructions)
    // strings: ["JoustLandingScreenState"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d2e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d2e0) = call_1_1;
            auto call_1_2 = sub_11e1598();
            call_1_1->vfunc_8("JoustLandingScreenState", call_1_2, g_data_0x6b08b4);
            sub_6b0904();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d2e0));
        }
        return x0;
        // 0x6b084c..0x6b08b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6b09e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6b09e4..0x6b09ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6b12a0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x6b12a0..0x6b12c4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x6b12c4 (88 bytes, 22 instructions)
    // strings: ["Play_Joust_Dashboard_Music"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xa) = *(__int128*)((char*)("Play_Joust_Dashboard_Music") + 0xa);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Joust_Dashboard_Music");
        *(uint8_t*)((char*)(call_0_1) + 0x1a) = 0;
        return call_0_1;
        // 0x6b12c4..0x6b131c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x6b131c (88 bytes, 22 instructions)
    // strings: ["Stop_Joust_Dashboard_Music"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xa) = *(__int128*)((char*)("Stop_Joust_Dashboard_Music") + 0xa);
        *(__int128*)(call_0_1) = *(__int128*)("Stop_Joust_Dashboard_Music");
        *(uint8_t*)((char*)(call_0_1) + 0x1a) = 0;
        return call_0_1;
        // 0x6b131c..0x6b1374: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x6b1298 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_c5a2fc(this);
        // 0x6b1298..0x6b129c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x6b129c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_11561e8(this);
        // 0x6b129c..0x6b12a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x6b0b74 (1828 bytes, 457 instructions)
    // strings: ["CollectableCommon","UI_Seasons_Shield","UI_Sprouts","UI_Seasons","UI_Seasons_Max","UI_Joust_Winstreak","UI_AlmanacButton","UI_WorldMap","UI_SettingsButton","UI_SeedPackets","UI_Leagues","Joust_Winstreak_Explosion","UI_Joust_Icicles","UI_Joust_Leaderboard","UI_Avatars"]
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_108 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_138 = 0, local_140 = 0, local_150 = 0, local_158 = 0, local_168 = 0, local_170 = 0, local_18 = 0, local_180 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_20 = 16;
        std::string sso_8 = "CollectableCommon";
        std::string sso_38 = "UI_Sprouts";
        std::string sso_50 = "UI_Seasons";
        local_78 = 0;
        local_80 = 0;
        std::string sso_68 = "UI_Seasons_Max";
        local_90 = 0;
        *(__int128*)(&sso_81) = *(__int128*)("UI_Seasons_Shield");
        local_8 = 34;
        local_30 = 0;
        local_38 = 20;
        local_50 = 20;
        local_68 = 28;
        local_80 = 34;
        local_98 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_98 = 36;
        *(__int128*)((char*)(&local_8) + 0x91) = *(__int128*)("UI_Joust_Winstreak");
        *(uint16_t*)((char*)(&local_8) + 0xa1) = 27489;
        local_c0 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_c0 = (int64_t)(call_0_1);
        *(__int128*)((char*)(&local_8) + 0xa8) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_c8) = 0.0;
        local_c8 = 22;
        *(__int128*)(&local_d8) = 0.0;
        *(int32_t*)((char*)(&local_8) + 0xc9) = 0x70614d;
        *(int64_t*)((char*)(&local_8) + 0xc1) = *(int64_t*)("UI_WorldMap");
        *(__int128*)(&local_e8) = 0.0;
        local_e0 = 32;
        *(__int128*)((char*)(&local_8) + 0xd9) = *(__int128*)("UI_AlmanacButton");
        local_f8 = 0;
        local_f8 = 34;
        *(__int128*)((char*)(&local_8) + 0xf8) = 0.0;
        *(__int128*)((char*)(&local_8) + 0xf1) = *(__int128*)("UI_SettingsButton");
        local_120 = 0;
        local_128 = 0;
        local_110 = 28;
        *(int64_t*)(((char*)(&local_8) + 271)) = *(int64_t*)((char*)("UI_SeedPackets") + 0x6);
        *(int64_t*)(((char*)(&local_8) + 265)) = *(int64_t*)("UI_SeedPackets");
        local_138 = 0;
        local_128 = 20;
        *(uint16_t*)(((char*)(&local_8) + 297)) = 29541;
        *(int64_t*)(((char*)(&local_8) + 289)) = *(int64_t*)("UI_Leagues");
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("Joust_Winstreak_Explosion") + 0x9);
        local_140 = 0;
        local_140 = 32;
        local_150 = 0;
        local_158 = 0;
        *(__int128*)(((char*)(&local_8) + 313)) = *(__int128*)("UI_Joust_Icicles");
        local_158 = 40;
        *(__int128*)(call_0_1) = *(__int128*)("Joust_Winstreak_Explosion");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        local_168 = 0;
        *(__int128*)(((char*)(&local_8) + 337)) = *(__int128*)("UI_Joust_Leaderboard");
        *(int32_t*)(((char*)(&local_8) + 353)) = 0x6472616f;
        local_170 = 0;
        local_180 = 0;
        local_170 = 20;
        *(uint16_t*)(((char*)(&local_8) + 369)) = 29554;
        *(int64_t*)(((char*)(&local_8) + 361)) = *(int64_t*)("UI_Avatars");
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_2 = operator_new@plt(0x180, /* sret_x8= */ ((char*)(&local_8) + 337));
        *(int64_t*)(sret_x8) = call_0_2;
        *(int64_t*)((char*)(sret_x8) + 0x8) = call_0_2;
        *(int64_t*)((char*)(sret_x8) + 0x10) = (call_0_2 + 384);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(call_0_2);
        x25 = 0;
        x26 = (int64_t)(&local_8);
        do {
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            x8 = (int64_t)((x26 + x25));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x21) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_6b10bc;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x21) = ((int32_t)((x20 << 1)));
                    x21 = (int64_t)((x21 + 0x1));
                    if (x20 != 0) goto loc_6b0ee4;
                    goto loc_6b0ef4;
                }
                auto call_7_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x21) + 0x8) = x20;
                *(int64_t*)((char*)(x21) + 0x10) = call_7_1;
                *(int64_t*)(x21) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x21 = (int64_t)(call_7_1);
                loc_6b0ee4:
                auto call_8_1 = memcpy@plt(x21, x22, x20);
                x0 = (int64_t)(call_8_1);
                loc_6b0ef4:
                *(uint8_t*)((char*)(x21) + x20) = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            }
            *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + 24);
            x21 = (int64_t)((x21 + 24));
            x25 = (int64_t)((x25 + 24));
        } while (x25 != 384);
        if (((local_170) & 1) == 0) {
            if (((local_158) & 1) != 0) goto loc_6b0fd8;
            loc_6b0f20: // loop header
            if (((local_140) & 1) != 0) goto loc_6b0fe8;
            loc_6b0f28: // loop header
            if (((local_128) & 1) != 0) goto loc_6b0ff8;
            loc_6b0f30: // loop header
            if (((local_110) & 1) != 0) goto loc_6b1008;
            loc_6b0f38: // loop header
            if (((local_f8) & 1) != 0) goto loc_6b1018;
            loc_6b0f40: // loop header
            if (((local_e0) & 1) != 0) goto loc_6b1028;
            loc_6b0f48: // loop header
            if (((local_c8) & 1) != 0) goto loc_6b1038;
            loc_6b0f50: // loop header
            if (((local_b0) & 1) != 0) goto loc_6b1048;
            loc_6b0f58: // loop header
            if (((local_98) & 1) != 0) goto loc_6b1058;
            loc_6b0f60: // loop header
            if (((local_80) & 1) != 0) goto loc_6b1068;
            loc_6b0f68: // loop header
            if (((local_68) & 1) != 0) goto loc_6b1078;
            loc_6b0f70: // loop header
            if (((local_50) & 1) != 0) goto loc_6b1088;
            loc_6b0f78: // loop header
            if (((local_38) & 1) != 0) goto loc_6b1098;
            loc_6b0f80: // loop header
            if (((local_20) & 1) != 0) goto loc_6b10a8;
            loc_6b0f88: // loop header
            if (((local_8) & 1) != 0) {
                loc_6b0f90: // loop header
                auto call_27_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_27_1);
            }
            loc_6b0f98: // loop header
            return x0;
        }
        auto call_30_1 = operator_delete@plt(local_180);
        x0 = (int64_t)(call_30_1);
        if (((local_158) & 1) == 0) goto loc_6b0f20;
        loc_6b0fd8:
        auto call_31_1 = operator_delete@plt(local_168);
        x0 = (int64_t)(call_31_1);
        if (((local_140) & 1) == 0) goto loc_6b0f28;
        loc_6b0fe8:
        auto call_32_1 = operator_delete@plt(local_150);
        x0 = (int64_t)(call_32_1);
        if (((local_128) & 1) == 0) goto loc_6b0f30;
        loc_6b0ff8:
        auto call_33_1 = operator_delete@plt(local_138);
        x0 = (int64_t)(call_33_1);
        if (((local_110) & 1) == 0) goto loc_6b0f38;
        loc_6b1008:
        auto call_34_1 = operator_delete@plt(local_120);
        x0 = (int64_t)(call_34_1);
        if (((local_f8) & 1) == 0) goto loc_6b0f40;
        loc_6b1018:
        auto call_35_1 = operator_delete@plt(local_108);
        x0 = (int64_t)(call_35_1);
        if (((local_e0) & 1) == 0) goto loc_6b0f48;
        loc_6b1028:
        auto call_36_1 = operator_delete@plt(local_f0);
        x0 = (int64_t)(call_36_1);
        if (((local_c8) & 1) == 0) goto loc_6b0f50;
        loc_6b1038:
        auto call_37_1 = operator_delete@plt(local_d8);
        x0 = (int64_t)(call_37_1);
        if (((local_b0) & 1) == 0) goto loc_6b0f58;
        loc_6b1048:
        auto call_38_1 = operator_delete@plt(local_c0);
        x0 = (int64_t)(call_38_1);
        if (((local_98) & 1) == 0) goto loc_6b0f60;
        loc_6b1058:
        auto call_39_1 = operator_delete@plt(local_a8);
        x0 = (int64_t)(call_39_1);
        if (((local_80) & 1) == 0) goto loc_6b0f68;
        loc_6b1068:
        auto call_40_1 = operator_delete@plt(local_90);
        x0 = (int64_t)(call_40_1);
        if (((local_68) & 1) == 0) goto loc_6b0f70;
        loc_6b1078:
        auto call_41_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_41_1);
        if (((local_50) & 1) == 0) goto loc_6b0f78;
        loc_6b1088:
        auto call_42_1 = operator_delete@plt(local_60);
        x0 = (int64_t)(call_42_1);
        if (((local_38) & 1) == 0) goto loc_6b0f80;
        loc_6b1098:
        auto call_43_1 = operator_delete@plt(local_48);
        x0 = (int64_t)(call_43_1);
        if (((local_20) & 1) == 0) goto loc_6b0f88;
        loc_6b10a8:
        auto call_44_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_44_1);
        if (((local_8) & 1) != 0) goto loc_6b0f90;
        goto loc_6b0f98;
        loc_6b10bc:
        throw_length_error_0x5ac64c(x21);
        // 0x6b0b74..0x6b1298: 457 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 91 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6b0904 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b0904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("JoustLandingScreenState") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("JoustLandingScreenState");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6b09ec, 32, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6b0904..0x6b09e4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc341e0 (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c341e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582070));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582070) = call_1_1;
            auto call_1_2 = sub_14cba4c();
            call_1_1->vfunc_8("PVZGameStateTopHUDController", call_1_2, g_data_0xc342b0);
            sub_c342b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582070));
        }
        return x0;
        // 0xc341e0..0xc34248: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc342b8 (224 bytes, 56 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c342b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("PVZGameStateTopHUDController") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("PVZGameStateTopHUDController");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xc343a0, 192, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xc342b8..0xc34398: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc5a2fc (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    auto sub_c5a2fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582320));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582320) = call_1_1;
            auto call_1_2 = sub_c341e0();
            call_1_1->vfunc_8("JoustLandingScreenTopHUD", call_1_2, g_data_0xc5a3cc);
            sub_c5a41c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582320));
        }
        return x0;
        // 0xc5a2fc..0xc5a364: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc5a41c (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5a41c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("JoustLandingScreenTopHUD") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("JoustLandingScreenTopHUD");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xc5a504, 192, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xc5a41c..0xc5a4fc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11561e8 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_11561e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c3d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c3d0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorJoustScreen", call_1_2, g_data_0x11562b8);
            sub_11562f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c3d0));
        }
        return x0;
        // 0x11561e8..0x1156250: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11562f8 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11562f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AdaptorJoustScreen";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11563c8, 312, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11562f8..0x11563c0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11e13d8 (204 bytes, 51 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e13d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PVZGameState";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11e14ac, 8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11e13d8..0x11e14a4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11e1598 (176 bytes, 44 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e1598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d640));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d640) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258d638));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x638) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("PVZGameState", call_2_2, g_data_0x11e13d0);
                sub_11e13d8();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x638));
            }
            ((auto(*)(...))(x22))(x19, "PVZHotUIGameState", x2, g_data_0x11e164c);
            sub_11e1654();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d640));
        }
        return x0;
        // 0x11e1598..0x11e1648: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11e1654 (196 bytes, 49 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11e1654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PVZHotUIGameState";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11e1720, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11e1654..0x11e1718: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23895a0) ---
    //   [0] 0x6b084c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6b09e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x6b12a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x11e1850  inherited, implemented by PVZHotUIGameState; introduced by PVZGameState
    //   [8] 0x11e1860  inherited, implemented by PVZHotUIGameState; introduced by PVZGameState
    //   [9] 0x11e18d0  inherited, implemented by PVZHotUIGameState; introduced by PVZGameState
    //   [10] 0x11e2000  inherited, implemented by PVZHotUIGameState; introduced by PVZGameState
    //   [11] 0x6b12c4  own implementation (rendered above); introduced by PVZGameState
    //   [12] 0x6b131c  own implementation (rendered above); introduced by PVZGameState
    //   [13] 0x11e18e4  inherited, implemented by PVZHotUIGameState; introduced by PVZHotUIGameState
    //   [14] 0x6b1298  own implementation (rendered above); introduced by PVZHotUIGameState
    //   [15] 0x6b129c  own implementation (rendered above); introduced by PVZHotUIGameState
    //   [16] 0x6b0b74  own implementation (rendered above); introduced by PVZHotUIGameState
    //   [17] 0x6b1374  inherited, implemented by PVZHotUIGameState; introduced by PVZHotUIGameState
};
