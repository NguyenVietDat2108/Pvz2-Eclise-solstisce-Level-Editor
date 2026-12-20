// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ArcadeModule | VTable: 0x24bc6f8 (19 virtual slots) | type_info 0x24bc790
// C++ name: ArcadeModule
// Inheritance (RTTI primary bases): ArcadeModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class ArcadeModule : public LevelModule {
public:
    // vtable[0] @ 0x12cb59c (104 bytes, 26 instructions)
    // strings: ["ArcadeModule"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fcf0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258fcf0) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("ArcadeModule", call_1_2, g_data_0x12cb604);
            sub_12cb67c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fcf0));
        }
        return x0;
        // 0x12cb59c..0x12cb604: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12cb748 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12cb748..0x12cb750: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12ccce0 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x12ccce0..0x12ccd1c: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x12cb8dc (464 bytes, 116 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_90 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x12cbaac);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xa8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_68) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_68) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_90;
            *(int64_t*)((char*)(x0) + 0xa8) = (*(int64_t*)((char*)(x0) + 0xa8) + 48);
        } else {
            sub_5c433c((x0 + 160), &local_68);
        }
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x12cbad0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe60c, &local_38);
        auto call_3_2 = sub_10b921c(this);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x12cbaec);
        x0 = (int64_t)(call_3_2);
        x8 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x188));
        if (*(int64_t*)((char*)(x0) + 0x188) != *(int64_t*)((char*)(x0) + 0x190)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x8) = (x21 + 16);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_30;
            *(int64_t*)((char*)(x0) + 0x188) = (*(int64_t*)((char*)(x0) + 0x188) + 48);
        } else {
            auto call_5_1 = sub_5c433c((x0 + 384), &local_8);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x12cb8dc..0x12cbaac: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x12cc1e4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12cbcf8(this);
        // 0x12cc1e4..0x12cc1e8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x68561c (1104 bytes, 276 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68561c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_685944;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_6856b4;
                goto loc_6856c4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_6856b4:
            memcpy@plt(x23, x22, x20);
            loc_6856c4:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x20 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_68594c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_685740;
                goto loc_685750;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_685740:
            memcpy@plt(x24, x23, x22);
            loc_685750:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_685954;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_6857cc;
                goto loc_6857dc;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_6857cc:
            memcpy@plt(x25, x24, x23);
            loc_6857dc:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x23 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_68595c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_685858;
                goto loc_685868;
            }
            auto call_33_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x24;
            *(int64_t*)((char*)(arg0) + 0x58) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_33_1);
            loc_685858:
            memcpy@plt(x26, x25, x24);
            loc_685868:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60)));
        sub_6865a8((arg0 + 104), (arg1 + 104));
        *(int64_t*)((arg0 + 0xa0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xa0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xa0));
        x25 = (int64_t)((arg0 + 0xa0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_685964;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb0));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x28 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_685904;
                goto loc_685914;
            }
            auto call_42_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xa8) = x26;
            *(int64_t*)((char*)(arg0) + 0xb0) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0xa0) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_42_1);
            loc_685904:
            memcpy@plt(x28, x27, x26);
            loc_685914:
            *(uint8_t*)((char*)(x28) + x26) = 0;
        }
        auto call_45_1 = sub_686718((arg0 + 184), (arg1 + 184));
        return call_45_1;
        loc_685944:
        throw_length_error_0x5ac64c(arg0);
        loc_68594c:
        throw_length_error_0x5ac64c(x20);
        loc_685954:
        throw_length_error_0x5ac64c(x22);
        loc_68595c:
        throw_length_error_0x5ac64c(x23);
        loc_685964:
        throw_length_error_0x5ac64c(x25);
        // 0x68561c..0x685a6c: 276 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 75 basic blocks (6 unwind)
    }

    // helper @ 0x686018 (268 bytes, 67 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686018(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            if (x20 != x21) {
                do {
                    sub_686f14((x20 - 200));
                    x20 = (int64_t)((x20 - 200));
                } while (x21 != x20);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
                goto loc_686060;
            }
            x0 = (int64_t)(x21);
            loc_686060:
            *(int64_t*)((char*)(arg0) + 0xc0) = x21;
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xa0))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) != 0) goto loc_6860c0;
            loc_686078: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) != 0) goto loc_6860d0;
            loc_686080: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_6860e0;
            loc_686088: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_6860f0;
            loc_686090: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_686100;
            loc_686098: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_686110;
            loc_6860a0: // loop header
            return x0;
        }
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xb0));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x80))) & 1) == 0) goto loc_686078;
        loc_6860c0:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x90));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) goto loc_686080;
        loc_6860d0:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_686088;
        loc_6860e0:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_686090;
        loc_6860f0:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_686098;
        loc_686100:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_6860a0;
        loc_686110:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x686018..0x686124: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x8a2910 (44 bytes, 11 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        sub_138b7bc();
        return call_0_1;
        // 0x8a2910..0x8a293c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8a2ba4 (224 bytes, 56 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_138cfbc(*(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_138bc64(x8, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_138c0ac(x8, arg1);
            x0 = (int64_t)(call_2_1);
        }
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_8a2c7c;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_8a2c58;
                goto loc_8a2c68;
            }
            auto call_9_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_9_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_9_1);
            loc_8a2c58:
            auto call_10_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_10_1);
            loc_8a2c68:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_8a2c7c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x8a2ba4..0x8a2c84: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8a2dcc (160 bytes, 40 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8a2ba4(arg0, /* sret_x8= */ sp);
        auto call_0_2 = sub_a914b0(arg1, sp, (*(int64_t*)(arg0) + 1072));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        // 0x8a2dcc..0x8a2e6c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x8a3544 (160 bytes, 40 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a3544(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_8a2ba4(arg0, /* sret_x8= */ sp);
        auto call_0_2 = sub_a9166c(arg1, sp, (*(int64_t*)(arg0) + 1072));
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return ((int32_t)x19);
        // 0x8a3544..0x8a35e4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa9166c (432 bytes, 108 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a9166c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_c = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_4 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_3, 0x811c9dc5);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x22 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(*(int64_t*)(arg2));
        x26 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x25 != x26) {
            x22 = (int64_t)(((char*)(&local_10) + 16));
            x27 = (int64_t)(&vtable_ArcadePackProgress);
            loc_a91714: // loop header
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x25) + 0x8))));
            sub_8a4304(x22, (x25 + 16));
            x8 = (int64_t)(local_18);
            if (((int32_t)(x8)) == ((int32_t)x19)) {
                if (x24 == x8) goto loc_a91768;
                x9 = (int64_t)(x24);
                do {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x21)) goto loc_a917c4;
                    x9 = (int64_t)((x9 + 24));
                } while (x8 != x9);
                goto loc_a91768;
            }
            loc_a91768:
            x20 = 0;
            loc_a9176c: // loop header
            local_10 = (int64_t)((x27 + 16));
            if (x24 != 0) {
                if (x23 != x24) {
                    do {
                        ((RtObject*)((x23 - 0x18)))->vfunc_0();
                        x23 = (int64_t)((x23 - 0x18));
                    } while (x24 != x23);
                    x0 = (int64_t)(local_20);
                    goto loc_a917a8;
                }
                x0 = (int64_t)(x24);
                loc_a917a8:
                operator_delete@plt(x0);
            }
            if (((int32_t)x20) == 0) {
                x25 = (int64_t)((x25 + 40));
                if (x25 != x26) goto loc_a91714;
                goto loc_a917e0;
            }
            x0 = (int64_t)(local_c);
            goto loc_a917e8;
        }
        loc_a917e4:
        x0 = 0;
        loc_a917e8:
        return x0;
        loc_a917c4:
        local_c = (int64_t)(((int32_t)(*(uint16_t*)((char*)(x9) + 0xe))));
        x20 = 1;
        goto loc_a9176c;
        loc_a917e0:
        goto loc_a917e4;
        // 0xa9166c..0xa9181c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0xaa133c (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa133c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x308) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0xaa133c..0xaa1348: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xca3830 (12 bytes, 3 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca3830(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x19a) = 1;
        return;
        // 0xca3830..0xca383c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12456b0 (172 bytes, 43 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12456b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1455ebc();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(arg2);
        if (x0 != 0) {
            x0 = (int64_t)((x20 + 32));
            if (x0 != arg2) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v2_1);
            }
            *(int32_t*)((char*)(x20) + 0x44) = ((int32_t)x21);
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_5_1 = sub_111b214(x21);
            *(int64_t*)((char*)(x20) + 0x38) = call_5_1;
            *(int32_t*)((char*)(x20) + 0x40) = ((int32_t)x19);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x12456b0..0x124575c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x12cb67c (204 bytes, 51 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cb67c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ArcadeModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x12cb750, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12cb67c..0x12cb748: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12cbcf8 (836 bytes, 209 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto sub_12cbcf8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        sub_12cc270();
        std::string sso_30 = "UIPowerupHolder";
        auto call_0_2 = sub_5beb44(&sso_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (call_0_2 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        sub_ca3830(x19);
        auto call_6_3 = sub_138b7bc();
        sub_8bf6fc();
        sub_1240f14(/* sret_x8= */ &local_30);
        sub_14cf3cc(&local_30, /* sret_x8= */ &local_10);
        x19 = (int64_t)(call_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_8_1 = sub_138bc64(x19, &local_10);
        local_40 = 0;
        local_30 = 0;
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(x0);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_12cbf68;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_30 | 1));
                if (x20 != 0) goto loc_12cbea4;
                goto loc_12cbeb4;
            }
            auto call_14_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_14_1);
            loc_12cbea4:
            memcpy@plt(x22, x21, x20);
            loc_12cbeb4:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_17_1 = sub_138cfbc(x19, &local_10);
        if (((call_17_1) & 1) != 0) {
            auto call_18_1 = sub_8a2910();
            auto call_18_2 = sub_8a3544(sp, &local_10);
            x19 = (int64_t)(((int32_t)(call_18_2)));
        } else {
            x19 = 0;
        }
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2574520)) + 0x1340))) == 0) {
            auto call_21_1 = sub_8bf6fc();
            sub_12456b0(call_21_1, &local_30, &local_10, 1, ((int32_t)x19));
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_26_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_26_1);
        return x0;
        loc_12cbf68:
        throw_length_error_0x5ac64c(&local_30);
        // 0x12cbcf8..0x12cc03c: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 54 basic blocks (9 unwind)
    }

    // helper @ 0x12cc270 (236 bytes, 59 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cc270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_8bf6fc();
        auto call_0_2 = sub_138b7bc();
        sub_8a293c(&local_20, call_0_1, call_0_2);
        sub_8bf6fc();
        sub_1240f14(/* sret_x8= */ &local_30);
        sub_14cf3cc(&local_30, /* sret_x8= */ &local_8);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_2_1 = sub_8a2dcc(&local_20, &local_8);
        auto call_2_2 = sub_aa133c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), (((int32_t)(call_2_1)) & 1));
        x0 = (int64_t)(call_2_2);
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x12cc270..0x12cc35c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x138bc64 (220 bytes, 55 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138bc64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x19 != x21) {
            do {
                auto call_1_1 = sub_138bd40(x19, arg1);
                if (((call_1_1) & 1) != 0) {
                    loc_138bcb8:
                    return x19;
                }
                x19 = (int64_t)((x19 + 208));
            } while (x21 != x19);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592450), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x19 = (int64_t)(g_data_0x2592380);
            goto loc_138bcb8;
        }
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x2592450);
        x19 = (int64_t)(g_data_0x2592380);
        if (((int32_t)(call_6_1)) == 0) goto loc_138bcb8;
        *(__int128*)((char*)(x19) + 0x88) = 0.0;
        *(__int128*)((char*)(x19) + 0x78) = 0.0;
        *(__int128*)((char*)(x19) + 0x68) = 0.0;
        memset@plt(x19, 0, 97);
        *(int64_t*)((char*)(x19) + 0xc0) = 0;
        *(int64_t*)((char*)(x19) + 0xc8) = 0;
        *(int64_t*)((char*)(x19) + 0xb0) = 0;
        *(int64_t*)((char*)(x19) + 0xb8) = 0;
        *(int32_t*)((char*)(x19) + 0x98) = 1;
        *(int64_t*)((char*)(x19) + 0xa0) = 0;
        *(int64_t*)((char*)(x19) + 0xa8) = 0;
        __cxa_atexit@plt(g_data_0x686018, x19, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592450);
        goto loc_138bcb8;
        // 0x138bc64..0x138bd40: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x138bd40 (388 bytes, 97 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138bd40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x68)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x68))) >> 1) : *(int64_t*)((char*)((arg0 + 0x68)) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)((arg0 + 0x68));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x68)));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)((arg0 + 0x68))) >> 1));
        x11 = (int64_t)(*(uint8_t*)(arg1));
        x21 = (int64_t)(arg0);
        if (x2 == v0_2) {
            x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_138be78;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_138bdfc;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_138be78;
            }
            if (x2 == 0) goto loc_138be78;
            auto call_8_1 = memcmp@plt();
            if (((int32_t)(call_8_1)) == 0) goto loc_138be78;
        }
        loc_138bdfc:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x20 != x24) {
            x21 = (int64_t)((sp + 144));
            do {
                sub_686818(sp, x20);
                if (x22 != x25) {
                    do {
                        auto call_12_1 = sub_75c2b8();
                        auto call_12_2 = sub_75c7c0(call_12_1, x22);
                        if (((call_12_2) & 1) == 0) goto loc_138be54;
                        x22 = (int64_t)((x22 + 24));
                    } while (x25 != x22);
                }
                auto call_14_1 = sub_138e2f4(x21, arg1);
                if (((call_14_1) & 1) != 0) goto loc_138be70;
                loc_138be54:
                sub_686f14(sp);
                x20 = (int64_t)((x20 + 200));
            } while (x20 != x24);
        }
        x0 = 0;
        loc_138be7c:
        return x0;
        loc_138be70:
        sub_686f14(sp);
        loc_138be78:
        x0 = 1;
        goto loc_138be7c;
        // 0x138bd40..0x138bec4: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x138cfbc (452 bytes, 113 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138cfbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x20 != x22) {
            do {
                auto call_1_1 = sub_138bd40(x20, arg1);
                if (((call_1_1) & 1) != 0) goto loc_138d024;
                x20 = (int64_t)((x20 + 208));
            } while (x22 != x20);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2592450), __ATOMIC_ACQUIRE))) & 1) != 0) {
            x20 = (int64_t)(g_data_0x2592380);
            loc_138d024: // loop header
            sub_68561c(&local_8, x20);
            auto v5_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x2 = (int64_t)(v5_2);
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            x10 = (int64_t)(local_70);
            x22 = (int64_t)(&local_8);
            if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_78)) {
                x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? local_80 : ((x22 + 104) + 1)));
                if ((((int32_t)x8) & 1) != 0) goto loc_138d0bc;
                if (x2 == 0) goto loc_138d0d0;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x9));
                loc_138d090: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_138d090;
                    goto loc_138d0d0;
                }
            }
            x19 = 0;
            loc_138d0d4:
            sub_686018(&local_8);
            return ((int32_t)x19);
        }
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x2592450);
        x20 = (int64_t)(g_data_0x2592380);
        if (((int32_t)(call_18_1)) == 0) goto loc_138d024;
        *(__int128*)((char*)(x20) + 0x88) = 0.0;
        *(__int128*)((char*)(x20) + 0x78) = 0.0;
        *(__int128*)((char*)(x20) + 0x68) = 0.0;
        memset@plt(x20, 0, 97);
        *(int64_t*)((char*)(x20) + 0xc0) = 0;
        *(int64_t*)((char*)(x20) + 0xc8) = 0;
        *(int64_t*)((char*)(x20) + 0xb0) = 0;
        *(int64_t*)((char*)(x20) + 0xb8) = 0;
        *(int32_t*)((char*)(x20) + 0x98) = 1;
        *(int64_t*)((char*)(x20) + 0xa0) = 0;
        *(int64_t*)((char*)(x20) + 0xa8) = 0;
        __cxa_atexit@plt(g_data_0x686018, x20, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x2592450);
        goto loc_138d024;
        loc_138d0bc:
        if (x2 != 0) {
            auto call_14_1 = memcmp@plt();
            x19 = (int64_t)((((int32_t)(call_14_1)) == 0));
        } else {
            loc_138d0d0:
            x19 = 1;
        }
        goto loc_138d0d4;
        // 0x138cfbc..0x138d180: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1455ebc (456 bytes, 114 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1455ebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1453a98();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x130));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x138));
        if (*(int64_t*)((char*)(x19) + 0x130) != *(int64_t*)((char*)(x19) + 0x138)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)(v1_1);
            do {
                x8 = (int64_t)(*(uint8_t*)((char*)(x21) + 0x8));
                if (((x8) & 1) == 0) {
                    x0 = (int64_t)((x21 + 9));
                    x26 = (int64_t)(((uint64_t)(x8) >> 1));
                } else {
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                }
                if ((((uint64_t)(x25) < (uint64_t)(x26)) ? x25 : x26) != 0) {
                    auto call_6_1 = memcmp@plt(x0, x22);
                    if (((int32_t)(call_6_1)) != 0) goto loc_1455f4c;
                }
                if (x26 == x25) goto loc_1456014;
                loc_1455f4c:
                x21 = (int64_t)((x21 + 72));
            } while (x24 != x21);
        }
        Sexy_RtObject_InitVtable_0x1639f68(sp);
        local_0 = (int64_t)(&vtable_ArcadeLastPlayData);
        local_8 = 0;
        local_30 = 0;
        local_18 = 0;
        local_20 = 0;
        x0 = (int64_t)((sp + 8));
        x21 = (int64_t)(&vtable_ArcadeLastPlayData);
        if (x0 != arg1) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v10_1);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x138));
        if (x0 != *(int64_t*)((char*)(x19) + 0x140)) {
            sub_145db48(x0, sp);
            *(int64_t*)((char*)(x19) + 0x138) = (*(int64_t*)((char*)(x19) + 0x138) + 72);
            x20 = (int64_t)((*(int64_t*)((char*)(x19) + 0x138) + 72));
        } else {
            sub_145d99c((x19 + 304), sp);
            x20 = (int64_t)(*(int64_t*)((char*)(x19) + 0x138));
        }
        local_0 = (int64_t)((x21 + 16));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x21 = (int64_t)((x20 - 72));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        Sexy_RtObject_vfunc_2_0x163b344(sp);
        loc_1456014:
        return x21;
        // 0x1455ebc..0x1456084: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24bc6f8) ---
    //   [0] 0x12cb59c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12cb748  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x640cb8  inherited, implemented by LevelModule; introduced by Sexy::RtObject
    //   [3] 0x12ccce0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x12cb8dc  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x12cc1e4  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
