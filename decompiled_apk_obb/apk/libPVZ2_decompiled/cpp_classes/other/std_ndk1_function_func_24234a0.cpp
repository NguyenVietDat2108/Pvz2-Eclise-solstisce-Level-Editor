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
    // helper @ 0x8a2a8c (280 bytes, 70 instructions, role=helper_d2, classCallers=710)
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

    // helper @ 0x9f43e4 (580 bytes, 145 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x9f4628 (528 bytes, 132 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f4628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if ((uint64_t)((((int64_t)((x20 - x21)) >> 3) * x9)) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3) * x9))) {
            if (x24 == 0) goto loc_9f4780;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x22 == x24) goto loc_9f4768;
            do {
                ((RtObject*)((x22 - 0x18)))->vfunc_0();
                x22 = (int64_t)((x22 - 0x18));
            } while (x24 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_9f476c;
        }
        auto v5_1 = (((uint64_t)(x23) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)) : arg2);
        x8 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x24)));
        int64_t prev_x9_5 = x9;
        x9 = (int64_t)(v5_1);
        x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x24)) >> 3) * prev_x9_5));
        if (x9 != arg1) {
            do {
                *(int32_t*)((char*)(x24) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                *(int64_t*)((char*)(x24) + 0xc) = *(int64_t*)((char*)(x21) + 0xc);
                x21 = (int64_t)((x21 + 24));
                x24 = (int64_t)((x24 + 24));
            } while (x9 != x21);
        }
        if ((uint64_t)(x23) > (uint64_t)(x10)) {
            if (x9 == arg2) {
                loc_9f481c:
                return x0;
            }
            x9 = (int64_t)(&vtable_ArcadeLevelProgress);
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            do {
                *(int64_t*)(x10) = x9;
                *(int32_t*)((char*)(x10) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x8) + 0x8)));
                *(int64_t*)((char*)(x10) + 0xc) = *(int64_t*)((char*)(x8) + 0xc);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x8 = (int64_t)((x8 + 24));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
            } while (arg2 != x8);
            goto loc_9f481c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x24) {
            do {
                auto vcall_13_1 = ((RtObject*)((x20 - 0x18)))->vfunc_0();
                x0 = (int64_t)(vcall_13_1);
                x20 = (int64_t)((x20 - 0x18));
            } while (x24 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        goto loc_9f481c;
        loc_9f4768:
        x0 = (int64_t)(x24);
        loc_9f476c:
        *(int64_t*)((char*)(arg0) + 0x8) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        x8 = 0;
        loc_9f4780:
        x9 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(x23) <= (uint64_t)(x9)) {
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x23)) ? x23 : (x8 << 1)));
            }
            auto call_20_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_20_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_20_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_20_1);
            if (arg1 != arg2) {
                x8 = (int64_t)(&vtable_ArcadeLevelProgress);
                do {
                    *(int64_t*)(x0) = x8;
                    *(int32_t*)((char*)(x0) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x8)));
                    *(int64_t*)((char*)(x0) + 0xc) = *(int64_t*)((char*)(x21) + 0xc);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                    x21 = (int64_t)((x21 + 24));
                } while (arg2 != x21);
            }
            goto loc_9f481c;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x9f4628..0x9f4838: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0xa90e14 (372 bytes, 93 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0xa92b50 (440 bytes, 110 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_a92b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x23 = 0x666666666666666;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_a92ce0;
            }
            auto call_3_1 = operator_new@plt(((x23 + (x23 << 2)) << 3));
            x21 = (int64_t)(call_3_1);
            loc_a92be0: // loop header
            *(int64_t*)((x21 + (x22 * 40))) = &vtable_ArcadePackProgress;
            *(int32_t*)((char*)((x21 + (x22 * 40))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            auto call_4_1 = sub_8a4304(((x21 + (x22 * 40)) + 16), (arg1 + 16));
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x21 + (x23 * 40)));
            x9 = (int64_t)(((x21 + (x22 * 40)) + 40));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x21 + (x22 * 40)));
            x24 = (int64_t)(&vtable_ArcadePackProgress);
            if (x11 != x20) {
                x10 = 0;
                x12 = (int64_t)((x20 - x11));
                x13 = (int64_t)((x24 + 16));
                do {
                    *(int64_t*)((char*)((x22 + x10)) - 0x28) = x13;
                    *(int64_t*)((char*)((x22 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = 0;
                    *(int64_t*)((char*)((x22 + x10)) - 0x18) = 0;
                    *(int32_t*)((char*)((x22 + x10)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x11 + x10)) - 0x20)));
                    *(__int128*)((char*)((x22 + x10)) - 0x18) = *(__int128*)((char*)((x11 + x10)) - 0x18);
                    *(int64_t*)((char*)((x22 + x10)) - 0x8) = *(int64_t*)((char*)((x11 + x10)) - 0x8);
                    *(int64_t*)((char*)((x11 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x11 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 40));
                } while (x12 != x10);
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)((x22 + x10));
                goto loc_a92c80;
            }
            x21 = (int64_t)(x20);
            loc_a92c80:
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x20 != x21) {
                do {
                    auto vcall_10_1 = ((RtObject*)((x20 - 0x28)))->vfunc_0();
                    x0 = (int64_t)(vcall_10_1);
                    x20 = (int64_t)((x20 - 0x28));
                } while (x21 != x20);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a92ce0:
        x21 = 0;
        goto loc_a92be0;
        // 0xa92b50..0xa92d08: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x124c990 (100 bytes, 25 instructions, role=helper_d2, classCallers=5)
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
