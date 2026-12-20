// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN9PVZCheats25UncompleteAllArcadeLevelsEvE3$_2NS_9allocatorIS3_EEFvRKN26ArcadePropertySheetHelpers11ArcadeLevelEEEE | VTable: 0x2423458 (9 virtual slots) | type_info 0x24234a0
// C++ name: std::__ndk1::__function::__func<PVZCheats::UncompleteAllArcadeLevels()::$_2, std::__ndk1::allocator<PVZCheats::UncompleteAllArcadeLevels()::$_2>, void (ArcadePropertySheetHelpers::ArcadeLevel const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN9PVZCheats25UncompleteAllArcadeLevelsEvE3$_2NS_9allocatorIS3_EEFvRKN26ArcadePropertySheetHelpers11ArcadeLevelEEEE -> NSt6__ndk110__function6__baseIFvRKN26ArcadePropertySheetHelpers11ArcadeLevelEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PVZCheats_UncompleteAllArcadeLevels_2_std_ndk1_allocator_PVZCheats_UncompleteAllArcadeLevels_2_void_ArcadePropertySheetHelpers_ArcadeLevel_const : public std_function_base_F_void_const_ArcadePropertySheetHelpers_ArcadeLevel {
public:
    // Member Fields (4 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14

    // vtable[0] @ 0xce3e90 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xce3e90..0xce3e94: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xce3e94 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xce3e94..0xce3e98: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xce3e98 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        auto v0_2 = &vtable_std_function_func_PVZCheats_UncompleteAllArcadeLevels_2_std_allocator_PVZCheats_UncompleteAllArcadeLevels_2_void_ArcadePropertySheetHelpers_ArcadeLevel_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        return call_0_1;
        // 0xce3e98..0xce3ed4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xce3ed4 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PVZCheats_UncompleteAllArcadeLevels_2_std_allocator_PVZCheats_UncompleteAllArcadeLevels_2_void_ArcadePropertySheetHelpers_ArcadeLevel_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        return;
        // 0xce3ed4..0xce3ef0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xce3ef0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xce3ef0..0xce3ef4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0xce3ef4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xce3ef4..0xce3ef8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0xce3ef8 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_138cfbc(*(int64_t*)(this->ptr_10));
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_8a2c84(this->ptr_8, arg1);
        // 0xce3ef8..0xce3f3c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xce3f3c (28 bytes, 7 instructions)
    // strings: ["ZN9PVZCheats25UncompleteAllArcadeLevelsEvE3$_2"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN9PVZCheats25UncompleteAllArcadeLevelsEvE3$_2") ? (this + 8) : 0);
        return v0_1;
        // 0xce3f3c..0xce3f58: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xce3f58 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0xce3f58..0xce3f64: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x68561c (1104 bytes, 276 instructions, role=helper_d2, classCallers=10)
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

    // helper @ 0x686018 (268 bytes, 67 instructions, role=helper_d2, classCallers=14)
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

    // helper @ 0x6865a8 (368 bytes, 92 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6865a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6866ec;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_686634;
                goto loc_686644;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_686634:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_686644:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_6866f4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_6866bc;
                goto loc_6866cc;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_6866bc:
            auto call_16_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_6866cc:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        return x0;
        loc_6866ec:
        throw_length_error_0x5ac64c(arg0);
        loc_6866f4:
        throw_length_error_0x5ac64c(x21);
        // 0x6865a8..0x686718: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x686718 (256 bytes, 64 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0x8f5c28f5c28f5c29));
            if ((uint64_t)(x21) >= (uint64_t)(0x147ae147ae147af)) goto loc_6867c4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 200));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_686818(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 200);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 200));
                    x21 = (int64_t)((x21 + 200));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_6867c4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x686718..0x686818: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x686818 (1384 bytes, 346 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_686818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x22 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_686bd0;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_6868b0;
                goto loc_6868c0;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_6868b0:
            memcpy@plt(x23, x21, x20);
            loc_6868c0:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        sub_603560((arg0 + 24), (arg1 + 24));
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x21 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_686bd8;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x21 + 0x1));
                if (x23 != 0) goto loc_68694c;
                goto loc_68695c;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_68694c:
            memcpy@plt(x25, x24, x23);
            loc_68695c:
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
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_686be0;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_6869d8;
                goto loc_6869e8;
            }
            auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x24;
            *(int64_t*)((char*)(arg0) + 0x58) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_24_1);
            loc_6869d8:
            memcpy@plt(x26, x25, x24);
            loc_6869e8:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x24 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_686be8;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_686a64;
                goto loc_686a74;
            }
            auto call_33_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x25;
            *(int64_t*)((char*)(arg0) + 0x70) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_33_1);
            loc_686a64:
            memcpy@plt(x27, x26, x25);
            loc_686a74:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x78));
        x25 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_686bf0;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x28 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_686af8;
                goto loc_686b08;
            }
            auto call_42_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x80) = x26;
            *(int64_t*)((char*)(arg0) + 0x88) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x28 = (int64_t)(call_42_1);
            loc_686af8:
            memcpy@plt(x28, x27, x26);
            loc_686b08:
            *(uint8_t*)((char*)(x28) + x26) = 0;
        }
        auto call_45_1 = sub_686d80((arg0 + 144), (arg1 + 144));
        *(int64_t*)((arg0 + 0xb0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0xb0)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xa8)));
        x0 = (int64_t)(call_45_1);
        x8 = (int64_t)((arg1 + 0xb0));
        x27 = (int64_t)((arg0 + 0xb0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb8));
            if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_686bfc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc0));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((x28 << 1)));
                x27 = (int64_t)((x27 + 0x1));
                if (x28 != 0) goto loc_686b9c;
                goto loc_686bac;
            }
            auto call_51_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xb8) = x28;
            *(int64_t*)((char*)(arg0) + 0xc0) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0xb0) = (((x28 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_51_1);
            loc_686b9c:
            auto call_52_1 = memcpy@plt(x27, x22, x28);
            x0 = (int64_t)(call_52_1);
            loc_686bac:
            *(uint8_t*)((char*)(x27) + x28) = 0;
        }
        return x0;
        loc_686bd0:
        throw_length_error_0x5ac64c(arg0);
        loc_686bd8:
        throw_length_error_0x5ac64c(x21);
        loc_686be0:
        throw_length_error_0x5ac64c(x23);
        loc_686be8:
        throw_length_error_0x5ac64c(x24);
        loc_686bf0:
        throw_length_error_0x5ac64c(x25);
        loc_686bfc:
        throw_length_error_0x5ac64c(x27);
        // 0x686818..0x686d80: 346 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 101 basic blocks (8 unwind)
    }

    // helper @ 0x8a2a8c (280 bytes, 70 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x21) >= (uint64_t)(0x666666666666667)) goto loc_8a2b4c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 40));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                x22 = (int64_t)(&vtable_ArcadePackProgress);
                do {
                    *(int64_t*)(x0) = x22;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    sub_8a4304((x0 + 16), (x21 + 16));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x21 = (int64_t)((x21 + 40));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_8a2b4c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a2a8c..0x8a2ba4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x8a2ba4 (224 bytes, 56 instructions, role=helper_d2, classCallers=13)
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

    // helper @ 0x8a2c84 (328 bytes, 82 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a2c84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        sub_8a2a8c(&local_20, (*(int64_t*)(arg0) + 1072));
        sub_8a2ba4(arg0, arg1, /* sret_x8= */ &local_8);
        sub_a90fac(arg1, &local_8, &local_20);
        auto call_0_4 = sub_124c990(*(int64_t*)(arg0), &local_20);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg0);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (arg1 != 0) {
            if (arg0 != arg1) {
                do {
                    ((RtObject*)((x19 - 0x28)))->vfunc_0();
                    x19 = (int64_t)((x19 - 0x28));
                } while (arg1 != x19);
                x0 = (int64_t)(local_20);
                goto loc_8a2d30;
            }
            x0 = (int64_t)(arg1);
            loc_8a2d30:
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x8a2c84..0x8a2dcc: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x8a4304 (272 bytes, 68 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a4304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_8a43c0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 24));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(call_2_1);
            x9 = (int64_t)(*(int64_t*)(arg1));
            x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x9 != x10) {
                x11 = (int64_t)(&vtable_ArcadeLevelProgress);
                do {
                    *(int64_t*)(x8) = x11;
                    *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x9) + 0x8)));
                    *(int64_t*)((char*)(x8) + 0xc) = *(int64_t*)((char*)(x9) + 0xc);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x9 = (int64_t)((x9 + 24));
                } while (x10 != x9);
            }
        }
        return x0;
        loc_8a43c0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8a4304..0x8a4414: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x9f43e4 (580 bytes, 145 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f43e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xcccccccccccccccd));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x24 == 0) goto loc_9f4560;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x24) goto loc_9f4548;
            do {
                ((RtObject*)((x22 - 0x28)))->vfunc_0();
                x22 = (int64_t)((x22 - 0x28));
            } while (x24 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f454c;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x25 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        x26 = (int64_t)(v5_1);
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x9));
        if (x26 != arg1) {
            x22 = (int64_t)((x24 + 16));
            do {
                *(int32_t*)((char*)(x22) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                if (x21 != (x22 - 16)) {
                    auto call_8_1 = sub_9f4628(x22, *(int64_t*)((char*)(x21) + 0x10), *(int64_t*)((char*)(x21) + 0x18));
                    x0 = (int64_t)(call_8_1);
                }
                x21 = (int64_t)((x21 + 40));
                x22 = (int64_t)((x22 + 40));
            } while (x26 != x21);
            x24 = (int64_t)((x22 - 16));
        }
        if ((uint64_t)(x23) > (uint64_t)(x27)) {
            if (x26 == arg2) {
                loc_9f4604:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(&vtable_ArcadePackProgress);
            do {
                *(int64_t*)(x8) = x21;
                *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x8)));
                auto call_14_1 = sub_8a4304((x8 + 16), (x25 + 16));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                x0 = (int64_t)(call_14_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                x25 = (int64_t)((x25 + 40));
            } while (arg2 != x25);
            goto loc_9f4604;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                auto vcall_17_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                x0 = (int64_t)(vcall_17_1);
                x20 = (int64_t)((x20 - 0x28));
            } while (x24 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f4604;
        loc_9f4548:
        x0 = (int64_t)(x24);
        loc_9f454c:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f4560:
        x9 = 0x666666666666666;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xcccccccccccccccd));
            if ((uint64_t)(x8) <= (uint64_t)(0x333333333333332)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_24_1 = operator_new@plt(((x9 + (x9 << 2)) << 3));
            *(int64_t*)(arg0) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_24_1 + ((x9 + (x9 << 2)) << 3));
            x0 = (int64_t)(call_24_1);
            if (arg1 != arg2) {
                x22 = (int64_t)(&vtable_ArcadePackProgress);
                do {
                    *(int64_t*)(x0) = x22;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    sub_8a4304((x0 + 16), (x21 + 16));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 40);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 40));
                    x21 = (int64_t)((x21 + 40));
                } while (arg2 != x21);
            }
            goto loc_9f4604;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f43e4..0x9f4628: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (0 unwind)
    }

    // helper @ 0xa90e14 (372 bytes, 93 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a90e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(*(int64_t*)(arg1));
        x20 = (int64_t)(arg1);
        if (x19 != x8) {
            do {
                if (((int32_t)(*(int32_t*)((char*)(x19) + 0x8))) == ((int32_t)x0)) goto loc_a90f08;
                x19 = (int64_t)((x19 + 40));
            } while (x8 != x19);
        }
        local_10 = 0;
        local_0 = (int64_t)(&vtable_ArcadePackProgress);
        x9 = (int64_t)(&vtable_ArcadePackProgress);
        x19 = (int64_t)(&vtable_ArcadePackProgress);
        if (x8 != *(int64_t*)((char*)(arg1) + 0x10)) {
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x0);
            *(int64_t*)(x8) = x9;
            sub_8a4304((x8 + 16), (sp + 16));
            *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 40);
            x8 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) + 40));
        } else {
            sub_a92b50(arg1, sp);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        local_0 = (int64_t)((x19 + 16));
        x19 = (int64_t)((x8 - 40));
        if (x22 != 0) {
            if (arg1 != x22) {
                do {
                    ((RtObject*)((x20 - 0x18)))->vfunc_0();
                    x20 = (int64_t)((x20 - 0x18));
                } while (x22 != x20);
                x0 = (int64_t)(local_10);
                goto loc_a90f00;
            }
            x0 = (int64_t)(x22);
            loc_a90f00:
            operator_delete@plt(x0);
        }
        loc_a90f08:
        return x19;
        // 0xa90e14..0xa90f88: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xa90fac (996 bytes, 249 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a90fac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_0_2 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v0_1, 0x811c9dc5);
        auto call_0_3 = sub_a90e14(call_0_2, arg2);
        auto v0_4 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_5 = EA_StdC_FNV1@plt((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v0_4, 0x811c9dc5);
        x0 = (int64_t)(call_0_5);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(call_0_3);
        x21 = (int64_t)((call_0_3 + 0x10));
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x18));
        x24 = (int64_t)(*(int64_t*)((call_0_3 + 0x10)));
        if (*(int64_t*)((char*)(x20) + 0x18) != *(int64_t*)((x20 + 0x10))) {
            loc_a91048: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x8))) != ((int32_t)x0)) {
                x24 = (int64_t)((x24 + 24));
                if (x22 != x24) goto loc_a91048;
            }
            if (x22 != x24) {
                x8 = (int64_t)((x24 + 24));
                if (x8 != x22) {
                    do {
                        x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
                        if (((int32_t)(x9)) != ((int32_t)x0)) {
                            *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)x9);
                            *(int64_t*)((char*)(x24) + 0xc) = *(int64_t*)((char*)(x8) + 0xc);
                            x24 = (int64_t)((x24 + 24));
                        }
                        x8 = (int64_t)((x8 + 24));
                    } while (x22 != x8);
                    x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                }
            }
        }
        if (x24 != x22) {
            x8 = (int64_t)((x22 - x24));
            if ((x24 + x8) != x22) {
                auto v11_1 = (((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab) + ((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab) << 1)) << 3);
                x8 = (int64_t)((x22 + (-((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab) * 24))));
                x9 = (int64_t)(v11_1);
                do {
                    *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x9 + x24)) + 0x8)));
                    *(int64_t*)((char*)(x24) + 0xc) = *(int64_t*)((char*)((x9 + x24)) + 0xc);
                    x24 = (int64_t)((x24 + 24));
                } while (x8 != x24);
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            }
            if (x22 != x24) {
                do {
                    ((RtObject*)((x22 - 0x18)))->vfunc_0();
                    x22 = (int64_t)((x22 - 0x18));
                } while (x24 != x22);
            }
            *(int64_t*)((char*)(x20) + 0x18) = x24;
        }
        local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x8))));
        sub_8a4304(((char*)(&local_30) + 16), x21);
        sub_8a4304(((char*)(&local_8) + 16), ((char*)(&local_30) + 16));
        x20 = (int64_t)(*(int64_t*)(arg2));
        x22 = (int64_t)(((char*)(&local_30) + 16));
        x23 = (int64_t)(&vtable_ArcadePackProgress);
        x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if (x25 != x20) {
            loc_a9117c: // loop header
            if (*(int64_t*)((char*)(x20) + 0x10) != *(int64_t*)((char*)(x20) + 0x18)) {
                x20 = (int64_t)((x20 + 40));
                if (x25 != x20) goto loc_a9117c;
            }
            if (x25 != x20) {
                x10 = (int64_t)((x20 + 40));
                if (x10 != x25) {
                    x26 = (int64_t)(x20);
                    do {
                        x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x38));
                        x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x40));
                        x22 = (int64_t)(x10);
                        if (x8 != x9) {
                            *(int32_t*)((char*)((x20 + 0x10)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x26) + 0x30)));
                            x23 = (int64_t)((x20 + 0x10));
                            x24 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                            x27 = (int64_t)((x26 + 56));
                            if (*(int64_t*)(x23) != 0) {
                                x21 = (int64_t)(*(int64_t*)((x20 + 0x18)));
                                x28 = (int64_t)((x20 + 0x18));
                                if (x21 == x24) goto loc_a9120c;
                                do {
                                    ((RtObject*)((x21 - 0x18)))->vfunc_0();
                                    x21 = (int64_t)((x21 - 0x18));
                                } while (x24 != x21);
                                x0 = (int64_t)(*(int64_t*)(x23));
                                goto loc_a91210;
                            }
                            x28 = (int64_t)((x20 + 24));
                            loc_a91224:
                            *(int64_t*)((char*)(x20) + 0x10) = x8;
                            *(int64_t*)(x28) = x9;
                            *(int64_t*)((char*)(x20) + 0x20) = *(int64_t*)((char*)(x26) + 0x48);
                            *(int64_t*)(x27) = 0;
                            *(int64_t*)((char*)(x27) + 0x8) = 0;
                            *(int64_t*)((char*)(x27) + 0x10) = 0;
                            x20 = (int64_t)((x20 + 40));
                        }
                        x10 = (int64_t)((x22 + 40));
                        x26 = (int64_t)(x22);
                    } while (x10 != x25);
                }
            }
        }
        local_8 = (int64_t)(&vtable_ArcadePackProgress);
        x24 = (int64_t)(&vtable_ArcadePackProgress);
        if (x22 != 0) {
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x18)))->vfunc_0();
                    x21 = (int64_t)((x21 - 0x18));
                } while (x22 != x21);
                x0 = (int64_t)(local_18);
                goto loc_a9129c;
            }
            x0 = (int64_t)(x22);
            loc_a9129c:
            operator_delete@plt(x0);
        }
        auto call_39_1 = sub_a91390(arg2, x20, *(int64_t*)((char*)(arg2) + 0x8));
        local_30 = (int64_t)((x24 + 16));
        x0 = (int64_t)(call_39_1);
        if (x20 != 0) {
            if (arg2 != x20) {
                do {
                    ((RtObject*)((x19 - 0x18)))->vfunc_0();
                    x19 = (int64_t)((x19 - 0x18));
                } while (x20 != x19);
                x0 = (int64_t)(local_40);
                goto loc_a912f4;
            }
            x0 = (int64_t)(x20);
            loc_a912f4:
            auto call_44_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_44_1);
        }
        return x0;
        loc_a9120c:
        x0 = (int64_t)(x24);
        loc_a91210:
        *(int64_t*)(x28) = x24;
        operator_delete@plt(x0);
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x10) = 0;
        *(int64_t*)(x23) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x38));
        x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x40));
        goto loc_a91224;
        // 0xa90fac..0xa91390: 249 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 55 basic blocks (1 unwind)
    }

    // helper @ 0xa91390 (288 bytes, 72 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a91390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x2 = (int64_t)(arg2);
        if (arg1 != x2) {
            x21 = (int64_t)((arg1 + (x2 - arg1)));
            x23 = (int64_t)(arg1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 != x24) {
                do {
                    *(int32_t*)((char*)((x23 + 0x10)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    x25 = (int64_t)((x21 + 16));
                    x27 = (int64_t)((x23 + 0x10));
                    x28 = (int64_t)(*(int64_t*)((x23 + 0x10)));
                    if (*(int64_t*)(x27) != 0) {
                        x22 = (int64_t)(*(int64_t*)((x23 + 0x18)));
                        x26 = (int64_t)((x23 + 0x18));
                        if (x22 == x28) goto loc_a91424;
                        do {
                            ((RtObject*)((x22 - 0x18)))->vfunc_0();
                            x22 = (int64_t)((x22 - 0x18));
                        } while (x28 != x22);
                        x0 = (int64_t)(*(int64_t*)(x27));
                        goto loc_a91428;
                    }
                    x26 = (int64_t)((x23 + 24));
                    loc_a91438:
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                    *(int64_t*)(x26) = *(int64_t*)((char*)(x21) + 0x18);
                    *(int64_t*)((char*)(x23) + 0x20) = *(int64_t*)((char*)(x21) + 0x20);
                    *(int64_t*)(x25) = 0;
                    *(int64_t*)((char*)(x25) + 0x8) = 0;
                    *(int64_t*)((char*)(x25) + 0x10) = 0;
                    x21 = (int64_t)((x21 + 40));
                    x23 = (int64_t)((x23 + 40));
                } while (x21 != x24);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            if (x21 != x23) {
                do {
                    ((RtObject*)((x21 - 0x28)))->vfunc_0();
                    x21 = (int64_t)((x21 - 0x28));
                } while (x23 != x21);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
        }
        return arg1;
        loc_a91424:
        x0 = (int64_t)(x28);
        loc_a91428:
        *(int64_t*)(x26) = x28;
        operator_delete@plt(x0);
        *(int64_t*)(x27) = 0;
        *(int64_t*)((char*)(x27) + 0x8) = 0;
        *(int64_t*)((char*)(x27) + 0x10) = 0;
        goto loc_a91438;
        // 0xa91390..0xa914b0: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x124c990 (100 bytes, 25 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124c990(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 1072));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            sub_9f43e4(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x124c990..0x124c9f4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x138bc64 (220 bytes, 55 instructions, role=helper_d3, classCallers=11)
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

    // helper @ 0x138bd40 (388 bytes, 97 instructions, role=helper_d2, classCallers=9)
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

    // helper @ 0x138c0ac (212 bytes, 53 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138c0ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x19 != x21) {
            do {
                auto call_1_1 = sub_138bd40(x19, arg1);
                if (((call_1_1) & 1) != 0) goto loc_138c110;
                x19 = (int64_t)((x19 + 208));
            } while (x21 != x19);
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25925f0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_138c0f8: // loop header
            return g_data_0x2592528;
        }
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x25925f0);
        if (((int32_t)(call_6_1)) == 0) goto loc_138c0f8;
        *(int64_t*)((char*)(g_data_0x2592528) + 0xb0) = 0;
        *(int64_t*)((char*)(g_data_0x2592528) + 0xb8) = 0;
        *(int64_t*)((char*)(g_data_0x2592528) + 0xc0) = 0;
        memset@plt(g_data_0x2592528, 0, 172);
        __cxa_atexit@plt(g_data_0x686f14, g_data_0x2592528, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x25925f0);
        goto loc_138c0f8;
        loc_138c110:
        return sub_138c180(x19, arg1);
        // 0x138c0ac..0x138c180: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x138cfbc (452 bytes, 113 instructions, role=helper_d1, classCallers=15)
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

    // helper @ 0x138e2f4 (468 bytes, 117 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_138e2f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x25 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x25 != x26) {
            x27 = (int64_t)((sp | 1));
            x28 = (int64_t)((arg1 + 1));
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x25);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_138e4bc;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x27);
                        if (x20 != 0) goto loc_138e3ac;
                        goto loc_138e3bc;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_138e3ac:
                    memcpy@plt(x22, x21, x20);
                    loc_138e3bc:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto v11_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x8 = (int64_t)(local_0);
                x9 = (int64_t)(((uint64_t)(local_0) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v11_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_138e450;
                    if (x2 == 0) goto loc_138e488;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x27);
                    loc_138e418: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_138e418;
                        x20 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_138e468;
                        goto loc_138e470;
                    }
                }
                x20 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_138e468:
                    operator_delete@plt(local_10);
                }
                loc_138e470:
                if (((int32_t)x20) != 0) goto loc_138e488;
                x25 = (int64_t)((x25 + 24));
            } while (x25 != x26);
        }
        x0 = 0;
        loc_138e48c:
        return x0;
        loc_138e450:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            if (((int32_t)(call_22_1)) != 0) {
                x20 = 0;
                goto loc_138e468;
            }
        }
        x20 = 1;
        goto loc_138e468;
        loc_138e488:
        x0 = 1;
        goto loc_138e48c;
        loc_138e4bc:
        throw_length_error_0x5ac64c(sp);
        // 0x138e2f4..0x138e4c8: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x2423458) ---
    //   [0] 0xce3e90  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN9PVZCheats25UncompleteAllArcadeLevelsEvE3$_2NS_9allocatorIS3_EEFvRKN26ArcadePropertySheetHelpers11ArcadeLevelEEEE
    //   [1] 0xce3e94  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN9PVZCheats25UncompleteAllArcadeLevelsEvE3$_2NS_9allocatorIS3_EEFvRKN26ArcadePropertySheetHelpers11ArcadeLevelEEEE; deleting destructor (calls operator delete)
    //   [2] 0xce3e98  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN9PVZCheats25UncompleteAllArcadeLevelsEvE3$_2NS_9allocatorIS3_EEFvRKN26ArcadePropertySheetHelpers11ArcadeLevelEEEE
    //   [3] 0xce3ed4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN9PVZCheats25UncompleteAllArcadeLevelsEvE3$_2NS_9allocatorIS3_EEFvRKN26ArcadePropertySheetHelpers11ArcadeLevelEEEE
    //   [4] 0xce3ef0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN9PVZCheats25UncompleteAllArcadeLevelsEvE3$_2NS_9allocatorIS3_EEFvRKN26ArcadePropertySheetHelpers11ArcadeLevelEEEE
    //   [5] 0xce3ef4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN9PVZCheats25UncompleteAllArcadeLevelsEvE3$_2NS_9allocatorIS3_EEFvRKN26ArcadePropertySheetHelpers11ArcadeLevelEEEE
    //   [6] 0xce3ef8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN9PVZCheats25UncompleteAllArcadeLevelsEvE3$_2NS_9allocatorIS3_EEFvRKN26ArcadePropertySheetHelpers11ArcadeLevelEEEE
    //   [7] 0xce3f3c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN9PVZCheats25UncompleteAllArcadeLevelsEvE3$_2NS_9allocatorIS3_EEFvRKN26ArcadePropertySheetHelpers11ArcadeLevelEEEE
    //   [8] 0xce3f58  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN9PVZCheats25UncompleteAllArcadeLevelsEvE3$_2NS_9allocatorIS3_EEFvRKN26ArcadePropertySheetHelpers11ArcadeLevelEEEE
};
