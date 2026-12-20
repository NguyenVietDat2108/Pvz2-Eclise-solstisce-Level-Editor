// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_NewsButton | VTable: 0x23aefa0 (48 virtual slots) | type_info 0x23af1c0
// C++ name: WorldMap_NewsButton
// Inheritance (RTTI primary bases): WorldMap_NewsButton -> WorldMap_BaseSettingsButton -> UIButtonWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x23af130 (offset_to_top -16, 4 slots): 0x903298, 0x9032fc, 0xd117f0, 0x5c2384
// Secondary vtable 0x23af160 (offset_to_top -24, 3 slots): 0x903368, 0x9033cc, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_NewsButton : public WorldMap_BaseSettingsButton {
public:
    // Member Fields (6 RtClass / accessed offsets):
    __int128 u8_10; // +0x10
    uint8_t u8_1c0; // +0x1c0
    int64_t ptr_1d0; // +0x1d0
    uint8_t u8_1d8; // +0x1d8
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f8; // +0x1f8

    // vtable[0] @ 0x902ad0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_902a20(this);
        // 0x902ad0..0x902ad4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x902c1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x902c1c..0x902c24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x90322c (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = &vtable_UIButtonWidget;
        this->u8_10 = fv0_1;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x90322c..0x903298: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x902d88 (140 bytes, 35 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(296);
        sub_a0ec6c();
        this->ptr_1f8 = call_0_1;
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(call_0_1);
        sub_1555b3c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380), this->ptr_1f8);
        sub_a13204(this->ptr_1f8);
        return sub_a13028(this->ptr_1f8);
        // 0x902d88..0x902e14: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67e7c4 (100 bytes, 25 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_16690b4(arg0, &local_4);
        auto v0_2 = ((((call_0_1) & 1) != 0) ? ((int32_t)((((int32_t)(local_4)) != 0))) : ((int32_t)(((int32_t)(arg1)))));
        x8 = (int64_t)(v0_2);
        return (((int32_t)x8) & 1);
        // 0x67e7c4..0x67e828: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6b27dc (324 bytes, 81 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b27dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_6b28fc;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_6b2888;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_6b2888:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_6b2894: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6b28fc:
        x23 = 0;
        goto loc_6b2894;
        // 0x6b27dc..0x6b2920: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x6efb8c (412 bytes, 103 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6efb8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x25 = 0xaaaaaaaaaaaaaaa;
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x25)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x19)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x25 == 0) goto loc_6efd00;
            }
            auto call_3_1 = operator_new@plt(((x25 + (x25 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_1);
            loc_6efc1c: // loop header
            *(int64_t*)((char*)((x23 + (x21 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x23 + (x21 * 24))) + 0x10) = 0;
            *(int64_t*)((x23 + (x21 * 24))) = 0;
            x21 = (int64_t)((x23 + (x21 * 24)));
            x26 = 24;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x21) = *(__int128*)(arg1);
            } else {
                auto call_6_1 = sub_5b5b84(x21, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_1);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x23 + (x25 * x26)));
            x9 = (int64_t)((x21 + 24));
            if (x24 != x19) {
                do {
                    *(int64_t*)((char*)(x21) - 0x8) = *(int64_t*)((char*)(x24) - 0x8);
                    *(__int128*)((char*)(x21) - 0x18) = *(__int128*)((char*)(x24) - 0x18);
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x10) = 0;
                    *(int64_t*)((char*)(x24) - 0x8) = 0;
                    x21 = (int64_t)((x21 - 24));
                    x24 = (int64_t)((x24 - 24));
                } while (x19 != x24);
                x19 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x19) {
                x20 = (int64_t)(x24);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_13_1);
                    }
                    x24 = (int64_t)(x20);
                } while (x19 != x24);
            }
            if (x19 != 0) {
                return operator_delete@plt(x19);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6efd00:
        x23 = 0;
        goto loc_6efc1c;
        // 0x6efb8c..0x6efd28: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x902190 (224 bytes, 56 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_902190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("WorldMap_BaseSettingsButton") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("WorldMap_BaseSettingsButton");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x902278, 0x200, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x902190..0x902270: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x902a20 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto sub_902a20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573530));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2573530) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2573520));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x520) = call_2_1;
                auto call_2_2 = sub_d10f80();
                call_2_1->vfunc_8("WorldMap_BaseSettingsButton", call_2_2, g_data_0x902150);
                sub_902190();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x520));
            }
            ((auto(*)(...))(x22))(x19, "WorldMap_NewsButton", x2, g_data_0x902ad4);
            sub_902b54();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573530));
        }
        return x0;
        // 0x902a20..0x902ad0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x902b54 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_902b54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WorldMap_NewsButton";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x902c24, 0x200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x902b54..0x902c1c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x94d038 (720 bytes, 180 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94d038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_3 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 4;
        local_1 = 28261;
        local_3 = 0;
        auto call_0_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x7c8), sp);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x7c8)) + 0x1e4));
        x23 = 0x2593760;
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)x22) == ((int32_t)x20)) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            x8 = 4;
            x9 = 28261;
        } else {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 4;
            local_1 = 25956;
            local_3 = 0;
            auto call_4_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
            x0 = (int64_t)(call_4_1);
            x20 = (int64_t)(((int32_t)(call_4_1)));
            if (((local_0) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_5_1);
            }
            if (((int32_t)x22) == ((int32_t)x20)) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                x8 = 4;
                x9 = 25956;
            } else {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                local_0 = 4;
                local_1 = 29286;
                local_3 = 0;
                auto call_8_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
                x0 = (int64_t)(call_8_1);
                x20 = (int64_t)(((int32_t)(call_8_1)));
                if (((local_0) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_9_1);
                }
                if (((int32_t)x22) == ((int32_t)x20)) {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    x8 = 4;
                    x9 = 29286;
                } else {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 4;
                    local_1 = 29801;
                    local_3 = 0;
                    auto call_12_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
                    x0 = (int64_t)(call_12_1);
                    x20 = (int64_t)(((int32_t)(call_12_1)));
                    if (((local_0) & 1) != 0) {
                        auto call_13_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_13_1);
                    }
                    if (((int32_t)x22) == ((int32_t)x20)) {
                        *(int64_t*)(sret_x8) = 0;
                        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                        x8 = 4;
                        x9 = 29801;
                    } else {
                        local_0 = 0;
                        local_8 = 0;
                        local_10 = 0;
                        local_0 = 4;
                        local_1 = 29808;
                        local_3 = 0;
                        auto call_16_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
                        x0 = (int64_t)(call_16_1);
                        x20 = (int64_t)(((int32_t)(call_16_1)));
                        if (((local_0) & 1) != 0) {
                            auto call_17_1 = operator_delete@plt(local_10);
                            x0 = (int64_t)(call_17_1);
                        }
                        if (((int32_t)x22) == ((int32_t)x20)) {
                            *(int64_t*)(sret_x8) = 0;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                            x8 = 4;
                            x9 = 29808;
                        } else {
                            local_0 = 0;
                            local_8 = 0;
                            local_10 = 0;
                            local_0 = 4;
                            local_1 = 29541;
                            local_3 = 0;
                            auto call_20_1 = sub_164d6f8(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x7c8), sp);
                            x0 = (int64_t)(call_20_1);
                            x20 = (int64_t)(((int32_t)(call_20_1)));
                            if (((local_0) & 1) != 0) {
                                auto call_21_1 = operator_delete@plt(local_10);
                                x0 = (int64_t)(call_21_1);
                            }
                            *(int64_t*)(sret_x8) = 0;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                            if (((int32_t)x22) != ((int32_t)x20)) goto loc_94d2cc;
                            x8 = 4;
                            x9 = 29541;
                        }
                    }
                }
            }
        }
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint16_t*)((char*)(sret_x8) + 0x1) = ((int32_t)x9);
        x19 = (int64_t)((sret_x8 + 3));
        loc_94d2a0: // loop header
        *(uint8_t*)(x19) = 0;
        return x0;
        loc_94d2cc:
        *(uint8_t*)(sret_x8) = 0;
        x19 = (int64_t)((sret_x8 + 0x1));
        goto loc_94d2a0;
        // 0x94d038..0x94d308: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (4 unwind)
    }

    // helper @ 0x9a8574 (340 bytes, 85 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a8574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)((arg0 + 64));
        if ((x0 + 64) != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x20, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x60));
        if ((((int32_t)(x8)) & (1ULL << 3)) != 0) {
            x9 = (int64_t)(*(uint8_t*)(x20));
            if (((x9) & 1) == 0) {
                int64_t prev_x9_4 = x9;
                x9 = (int64_t)((x20 + 4));
                x10 = (int64_t)(((x20 + 4) + ((prev_x9_4 << 1) & 0x1fc)));
            } else {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x50) + (*(int64_t*)((char*)(arg0) + 0x48) << 2)));
            }
            *(int64_t*)((char*)(arg0) + 0x58) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x9;
            *(int64_t*)((char*)(arg0) + 0x20) = x10;
        }
        if ((((int32_t)x8) & (1ULL << 4)) != 0) {
            x8 = (int64_t)(*(uint8_t*)(x20));
            if (((x8) & 1) == 0) {
                *(int64_t*)((char*)(arg0) + 0x58) = ((x20 + (((uint64_t)(x8) >> 1) << 2)) + 4);
                x1 = (int64_t)((4 - ((uint64_t)(x8) >> 1)));
                x9 = 4;
                x21 = (int64_t)(((uint64_t)(x8) >> 1));
                if ((uint64_t)(x1) > (uint64_t)(0)) goto loc_9a865c;
                loc_9a861c: // loop header
                if ((((int32_t)x8) & 1) != 0) goto loc_9a867c;
                *(int32_t*)((char*)((x20 + (x9 << 2))) + 0x4) = 0;
                *(uint8_t*)(x20) = ((int32_t)((x9 << 1)));
                x9 = (int64_t)(*(uint8_t*)(x20));
                if (((x9) & 1) == 0) goto loc_9a8670;
                goto loc_9a8690;
            }
            *(int64_t*)((char*)(arg0) + 0x58) = (*(int64_t*)((char*)(arg0) + 0x50) + (*(int64_t*)((char*)(arg0) + 0x48) << 2));
            x1 = (int64_t)((((*(int64_t*)((char*)(arg0) + 0x40) & 0xfffffffffffffffe) - 1) - *(int64_t*)((char*)(arg0) + 0x48)));
            x9 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x40) & 0xfffffffffffffffe) - 1));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            if ((uint64_t)(x1) <= (uint64_t)(0)) goto loc_9a861c;
            loc_9a865c:
            auto call_14_1 = sub_9a84a4(x20, x1, 0);
            x0 = (int64_t)(call_14_1);
            x9 = (int64_t)(*(uint8_t*)(x20));
            if (((x9) & 1) == 0) {
                loc_9a8670: // loop header
                x8 = (int64_t)((x20 + 4));
                x9 = (int64_t)(((uint64_t)(x9) >> 1));
            } else {
                loc_9a8690:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
            }
            *(int64_t*)((char*)(arg0) + 0x28) = x8;
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
            *(int64_t*)((char*)(arg0) + 0x38) = (x8 + (x9 << 2));
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 3) != 0) {
                *(int64_t*)((char*)(arg0) + 0x30) = (x8 + ((int64_t)((x21 << 32)) >> 30));
            }
        }
        return x0;
        loc_9a867c:
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x50)) + (x9 << 2)) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = x9;
        x9 = (int64_t)(*(uint8_t*)(x20));
        if (((x9) & 1) == 0) goto loc_9a8670;
        goto loc_9a8690;
        // 0x9a8574..0x9a86c8: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0xa0ec6c (4860 bytes, 1215 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0ec6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_8 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_SettingsDialog + 824)), 1, (&vtable_SettingsDialog + 880));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)(arg0) = &vtable_SettingsDialog;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_SettingsDialog + 968)), 1, (&vtable_SettingsDialog + 1016));
        *(__int128*)((char*)(arg0) + 0xc8) = fv0_3;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        local_8 = (int64_t)((arg0 + 0xd8));
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        std::string sso_b0 = "UI_MainMenu";
        sub_949798(*(int64_t*)(0x2593760), &sso_b0);
        x20 = 0x2593760;
        local_d0 = 1;
        *(__int128*)(&local_b8) = simd_insert_u64(0.0, 0, g_data_0xa0ff68);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a3c, &local_b0);
        local_d0 = 1;
        *(__int128*)(&local_b8) = simd_insert_u64(0.0, 0, g_data_0xa0ff74);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x134f07c, &local_b0);
        *(uint16_t*)((char*)(arg0) + 0x124) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        auto call_2_3 = sub_75c2b8();
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        auto call_2_4 = operator_new@plt(32);
        local_c0 = (int64_t)(call_2_4);
        *(__int128*)(&local_b0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_30) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)((char*)(call_2_4) + 0xb) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)(&local_10) = *(__int128*)("InboxReleaseNotesInSettings");
        *(__int128*)(call_2_4) = *(__int128*)("InboxReleaseNotesInSettings");
        *(uint8_t*)((char*)(call_2_4) + 0x1b) = 0;
        auto call_2_5 = sub_75c7c0(call_2_3, &local_b0);
        x21 = (int64_t)(((int32_t)(call_2_5)));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        s9 = (float)((((((int32_t)x21) & 1) != 0) ? 545.0f : 415.0f)); // 0xa0ee84
        s0 = (float)((((((int32_t)x21) & 1) != 0) ? 600.0f : 470.0f)); // 0xa0ee88
        auto call_4_1 = sub_6d0e88(*(int64_t*)(0x25a4618), s0, 545.0f, 470.0f, 600.0f);
        auto call_4_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 505.0f);
        s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x20)) + 0xf4))); // 0xa0eec0
        s2 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x20)) + 0xf8))); // 0xa0eec8
        arg0->vfunc_52(((int32_t)(((s1 - call_4_1) * 0.5f))), ((int32_t)(((s2 - call_4_2) * 0.5f))), ((int32_t)(call_4_1)), ((int32_t)(call_4_2)), call_4_2, ((s1 - call_4_1) * 0.5f), ((s2 - call_4_2) * 0.5f));
        auto call_4_4 = operator_new@plt(216);
        local_90 = 0;
        local_a0 = 0;
        sub_5b5b84(&local_90, "[", 16);
        sub_a160cc(call_4_4, &local_90);
        x22 = (int64_t)(call_4_4);
        x28 = 0x25a4618;
        s14 = (float)(0.5f);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        x22->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        arg0->vfunc_11(local_a8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xe8)) {
            *(int64_t*)(x8) = local_a8;
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 8);
        } else {
            sub_a16e4c(local_8, &local_a8);
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        auto call_9_1 = operator_new@plt(240);
        sub_a163f4(call_9_1);
        *(int64_t*)((char*)(arg0) + 0xf0) = call_9_1;
        auto call_9_3 = sub_6d0e88(*(int64_t*)(x28), 31.0f);
        auto call_9_4 = sub_6d0e88(*(int64_t*)(x28), 72.0f);
        auto call_9_5 = sub_6d0e88(*(int64_t*)(x28), d9);
        auto call_9_6 = sub_6d0e88(*(int64_t*)(x28), 380.0f);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf0)))->vfunc_52(((int32_t)(((int32_t)(call_9_3)))), ((int32_t)(((int32_t)(call_9_4)))), ((int32_t)(((int32_t)(call_9_5)))), ((int32_t)(((int32_t)(call_9_6)))));
        auto call_9_8 = sub_1674d14();
        s0 = (float)(((((call_9_8) & 1) != 0) ? 44.0f : 65.0f)); // 0xa0f044
        sub_6d0e88(*(int64_t*)(x28), s0, 44.0f);
        auto call_9_10 = sub_75c2b8();
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        auto call_9_11 = operator_new@plt(32);
        local_c0 = (int64_t)(call_9_11);
        *(uint8_t*)((char*)(call_9_11) + 0x1b) = 0;
        *(__int128*)(&local_b0) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_9_11) + 0xb) = *(__int128*)(&local_30);
        *(__int128*)(call_9_11) = *(__int128*)(&local_10);
        auto call_9_12 = sub_75c7c0(call_9_10, &local_b0);
        x21 = (int64_t)(((int32_t)(call_9_6)));
        x22 = (int64_t)(((int32_t)(call_9_5)));
        x23 = (int64_t)(((int32_t)(call_9_3)));
        x24 = (int64_t)(((int32_t)(call_9_4)));
        x25 = (int64_t)(((int32_t)(call_9_12)));
        s8 = (float)(72.0f);
        s10 = (float)(31.0f);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        if ((((int32_t)x25) & 1) != 0) {
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            sub_5b5b84(&local_b0, "[", 21);
            auto call_12_2 = sub_5e7aa4(g_data_0x2576aa0);
            auto call_12_3 = sub_5e7aa4(g_data_0x2576ac8);
            auto call_12_4 = sub_a0ff78(arg0, 3, &local_b0, call_12_2, call_12_3);
            x25 = (int64_t)(call_12_4);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            auto call_14_1 = sub_6d0e74(*(int64_t*)(x28), 0);
            sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_14_1))))));
        }
        auto vcall_15_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_59();
        local_80 = 0x3f800000;
        local_b0 = 0;
        auto v15_2 = ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(x20)) + 0xbdc))) == 0) ? ((int32_t)(std::bit_cast<uint32_t>(((float)(vcall_15_1))))) : 0);
        local_58 = (int64_t)(((int32_t)(v15_2)));
        nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)(v15_2))), 1.0f); // 0xa0f17c
        nzcv = arm64_fcmp_nzcv(*(float*)(((std::bit_cast<float>(((int32_t)(v15_2))) < 1.0f) ? &local_58 : &local_80)), 0.0f); // 0xa0f18c
        auto v15_3 = ((*(float*)(((std::bit_cast<float>(((int32_t)(v15_2))) < 1.0f) ? &local_58 : &local_80)) > 0.0f) ? ((std::bit_cast<float>(((int32_t)(v15_2))) < 1.0f) ? &local_58 : &local_80) : &local_b0);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_58 = (int64_t)(((int32_t)(*(int32_t*)(v15_3))));
        sub_5b5b84(&local_b0, "[", 21, *(float*)(((std::bit_cast<float>(((int32_t)(v15_2))) < 1.0f) ? &local_58 : &local_80)));
        auto call_15_5 = sub_a1038c(arg0, 4, &local_b0, std::bit_cast<float>(((int32_t)(*(int32_t*)(v15_3)))));
        x25 = (int64_t)(call_15_5);
        s11 = (float)(1.0f);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_17_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_17_1))))));
        auto vcall_17_3 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_60();
        local_80 = 0x3f800000;
        nzcv = arm64_fcmp_nzcv(((float)(vcall_17_3)), s11); // 0xa0f228
        *(float*)(&local_58) = ((float)(vcall_17_3));
        local_b0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)(((((float)(vcall_17_3)) < s11) ? &local_58 : &local_80)), 0.0f); // 0xa0f240
        auto v17_4 = ((*(float*)(((((float)(vcall_17_3)) < s11) ? &local_58 : &local_80)) > 0.0f) ? ((((float)(vcall_17_3)) < s11) ? &local_58 : &local_80) : &local_b0);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_58 = (int64_t)(((int32_t)(*(int32_t*)(v17_4))));
        sub_5b5b84(&local_b0, "[", 17, *(float*)(((((float)(vcall_17_3)) < s11) ? &local_58 : &local_80)));
        auto call_17_6 = sub_a1038c(arg0, 5, &local_b0, std::bit_cast<float>(((int32_t)(*(int32_t*)(v17_4)))));
        x25 = (int64_t)(call_17_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_19_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_19_1))))));
        auto call_19_3 = sub_1292df8((*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xb68) + 112));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 24);
        auto call_19_5 = sub_a10688(arg0, 29, &local_b0, (((int32_t)(((int32_t)(call_19_3)))) & 1), 0);
        x25 = (int64_t)(call_19_5);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_21_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_21_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5ba964(&local_b0, "[", 29);
        auto call_21_4 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_21_5 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_21_6 = sub_a0ff78(arg0, 6, &local_b0, call_21_4, call_21_5);
        auto call_21_7 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), call_21_6, 0, ((float)((int32_t)(((int32_t)(call_21_7))))));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 21);
        auto call_23_2 = sub_5e7aa4(g_data_0x2576c58);
        auto call_23_3 = sub_5e7aa4(g_data_0x2576c80);
        auto call_23_4 = sub_a0ff78(arg0, 7, &local_b0, call_23_2, call_23_3);
        x25 = (int64_t)(call_23_4);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_25_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_25_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 21);
        auto call_25_4 = sub_5e7aa4(g_data_0x2576c58);
        auto call_25_5 = sub_5e7aa4(g_data_0x2576c80);
        auto call_25_6 = sub_a0ff78(arg0, 8, &local_b0, call_25_4, call_25_5);
        x25 = (int64_t)(call_25_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_27_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_27_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 24);
        auto call_27_4 = sub_5e7aa4(g_data_0x2576c58);
        auto call_27_5 = sub_5e7aa4(g_data_0x2576c80);
        auto call_27_6 = sub_a0ff78(arg0, 9, &local_b0, call_27_4, call_27_5);
        x25 = (int64_t)(call_27_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_29_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_29_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 22);
        auto call_29_4 = sub_5e7aa4(g_data_0x2576c58);
        auto call_29_5 = sub_5e7aa4(g_data_0x2576c80);
        auto call_29_6 = sub_a0ff78(arg0, 10, &local_b0, call_29_4, call_29_5);
        x25 = (int64_t)(call_29_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_31_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_31_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 28);
        auto call_31_4 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_31_5 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_31_6 = sub_a0ff78(arg0, 12, &local_b0, call_31_4, call_31_5);
        x25 = (int64_t)(call_31_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_33_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_33_1))))));
        sub_12a3de4();
        auto call_33_4 = sub_12a4170();
        if (((call_33_4) & 1) != 0) {
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            sub_5b5b84(&local_b0, "[", 20);
            auto call_34_2 = sub_5e7aa4(g_data_0x2576aa0);
            auto call_34_3 = sub_5e7aa4(g_data_0x2576ac8);
            auto call_34_4 = sub_a0ff78(arg0, 26, &local_b0, call_34_2, call_34_3);
            x25 = (int64_t)(call_34_4);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            auto call_36_1 = sub_6d0e74(*(int64_t*)(x28), 0);
            sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_36_1))))));
        }
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 28);
        auto call_37_2 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_37_3 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_37_4 = sub_a0ff78(arg0, 24, &local_b0, call_37_2, call_37_3);
        x25 = (int64_t)(call_37_4);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_39_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_39_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 32);
        auto call_39_4 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_39_5 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_39_6 = sub_a0ff78(arg0, 15, &local_b0, call_39_4, call_39_5);
        x25 = (int64_t)(call_39_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_41_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_41_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 35);
        auto call_41_4 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_41_5 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_41_6 = sub_a0ff78(arg0, 18, &local_b0, call_41_4, call_41_5);
        x25 = (int64_t)(call_41_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_43_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_43_1))))));
        auto call_43_3 = sub_75c2b8();
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        auto call_43_4 = operator_new@plt(32);
        local_c0 = (int64_t)(call_43_4);
        *(__int128*)(&local_b0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_43_4) + 0xf) = *(__int128*)((char*)("EnableAccountDeletionForAndroid") + 0xf);
        *(__int128*)(call_43_4) = *(__int128*)("EnableAccountDeletionForAndroid");
        *(uint8_t*)((char*)(call_43_4) + 0x1f) = 0;
        auto call_43_5 = sub_75c7c0(call_43_3, &local_b0);
        x25 = (int64_t)(((int32_t)(call_43_5)));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        if ((((int32_t)x25) & 1) != 0) {
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            sub_5b5b84(&local_b0, "[", 33);
            auto call_46_2 = sub_5e7aa4(g_data_0x2576aa0);
            auto call_46_3 = sub_5e7aa4(g_data_0x2576ac8);
            auto call_46_4 = sub_a0ff78(arg0, 21, &local_b0, call_46_2, call_46_3);
            x25 = (int64_t)(call_46_4);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            auto call_48_1 = sub_6d0e74(*(int64_t*)(x28), 0);
            sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_48_1))))));
        }
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (*(int64_t*)((char*)(x25) + 0xd0) != 0) {
            x25->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd0));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            *(int64_t*)((char*)(x25) + 0xd0) = 0;
        }
        *(int64_t*)((char*)(x25) + 0xd0) = x26;
        if (x26 != 0) {
            x25->vfunc_11(x26);
        }
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf0)))->vfunc_52(((int32_t)x23), ((int32_t)x24), ((int32_t)x22), ((int32_t)x21));
        auto call_55_2 = operator_new@plt(712);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, g_data_0x1c48058, 0);
        sub_153bc90(&local_58, 1);
        auto call_55_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_55_2, 0, (arg0 + 192), &local_b0, &local_58, call_55_5);
        x20 = 0x2575a10;
        x21 = (int64_t)((arg0 + 192));
        x22 = (int64_t)(call_55_2);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_57_1 = sub_6d0e88(*(int64_t*)(x28), (s9 + s10));
        auto call_57_2 = sub_5d7904(g_data_0x2576af0);
        auto call_57_3 = sub_6d0e88(*(int64_t*)(x28), d8);
        auto call_57_4 = sub_5d7904(g_data_0x2576af0);
        auto call_57_5 = sub_5d7904(g_data_0x2576af0);
        auto call_57_6 = sub_5d7904(g_data_0x2576af0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_57_2) + 0x48))); // 0xa0fac8
        s1 = (float)(simd_scvtf(*(float*)((char*)(call_57_4) + 0x4c))); // 0xa0facc
        local_80 = (int64_t)(((int32_t)(((int32_t)((call_57_1 - s0))))));
        local_84 = (int64_t)(((int32_t)(((int32_t)(((call_57_3 - s1) * s14))))));
        local_88 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_57_5) + 0x48))));
        local_8c = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_57_6) + 0x4c))));
        x22->vfunc_53(&local_80, ((call_57_3 - s1) * s14), (call_57_3 - s1));
        sub_637758(&local_b0, g_data_0x2576af0, 1);
        sub_637758(&local_58, g_data_0x2576b18, 1);
        sub_12ba628(x22, &local_b0, &local_58);
        local_a8->vfunc_11(x22);
        auto call_57_12 = operator_new@plt(216);
        local_40 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, g_data_0x1c48058, 0);
        sub_a160cc(call_57_12, &local_40);
        x22 = (int64_t)(call_57_12);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x22->vfunc_52(*(int32_t*)((char*)(arg0) + 0x4c), 0, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))), *(int32_t*)((char*)(arg0) + 0x50));
        arg0->vfunc_11(local_a8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xe8)) {
            *(int64_t*)(x8) = local_a8;
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 8);
        } else {
            sub_a16e4c(local_8, &local_a8);
        }
        auto call_62_1 = operator_new@plt(712);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, g_data_0x1c48058, 0);
        sub_153bc90(&local_58, 1);
        auto call_62_4 = sub_78dc64(*(int64_t*)(x20));
        sub_12b9e5c(call_62_1, 1, x21, &local_b0, &local_58, call_62_4);
        x22 = (int64_t)(call_62_1);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_64_1 = sub_6d0e88(*(int64_t*)(x28), 31.0f);
        auto call_64_2 = sub_6d0e88(*(int64_t*)(x28), d8);
        auto call_64_3 = sub_5d7904(g_data_0x2576a50);
        auto call_64_4 = sub_5d7904(g_data_0x2576a50);
        auto call_64_5 = sub_5d7904(g_data_0x2576a50);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_64_3) + 0x4c))); // 0xa0fcac
        local_80 = (int64_t)(((int32_t)(((int32_t)(call_64_1)))));
        local_84 = (int64_t)(((int32_t)(((int32_t)(((call_64_2 - s0) * s14))))));
        local_88 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_64_4) + 0x48))));
        local_8c = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_64_5) + 0x4c))));
        x22->vfunc_53(&local_80, ((call_64_2 - s0) * s14));
        sub_637758(&local_b0, g_data_0x2576a50, 1);
        sub_637758(&local_58, g_data_0x2576a78, 1);
        sub_12ba628(x22, &local_b0, &local_58);
        auto vcall_64_10 = local_a8->vfunc_11(x22);
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = *(int64_t*)((char*)(arg0) + 0x108);
        x0 = (int64_t)(vcall_64_10);
        return x0;
        // 0xa0ec6c..0xa0ff68: 1215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 161 basic blocks (78 unwind)
    }

    // helper @ 0xa0ff78 (716 bytes, 179 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0ff78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_4 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_1674d14(arg0);
        s8 = (float)(((((call_0_1) & 1) != 0) ? 44.0f : 65.0f)); // 0xa0ffd4
        sub_a10dcc(65.0f, 44.0f);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto call_0_4 = sub_6d0e88(*(int64_t*)(0x25a4618), s8);
        local_38 = 0;
        local_44 = (int64_t)(((int32_t)(((int32_t)(call_0_4)))));
        auto call_0_5 = operator_new@plt(240);
        sub_a16a0c(call_0_5, arg2);
        call_0_5->vfunc_53(&local_38);
        auto call_0_8 = operator_new@plt(232);
        sub_63773c(&local_10, arg3, 1);
        sub_a10e9c();
        auto call_0_11 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto v0_12 = ((((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) : (((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) + 1));
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_0_11)))));
        local_4 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v0_12))) >> 1))));
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x48))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c))));
        sub_c2eed4(call_0_8, &local_10, sp);
        auto call_0_14 = operator_new@plt(232);
        sub_63773c(&local_10, arg4, 1);
        sub_a10e9c();
        auto call_0_17 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto v0_18 = ((((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) : (((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) + 1));
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_0_17)))));
        local_4 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v0_18))) >> 1))));
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x48))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c))));
        sub_c2eed4(call_0_14, &local_10, sp);
        *(int64_t*)((char*)(call_0_5) + 0xd8) = call_0_8;
        *(int64_t*)((char*)(call_0_5) + 0xe0) = call_0_14;
        call_0_5->vfunc_11(call_0_8);
        call_0_5->vfunc_11(call_0_14);
        auto call_0_22 = operator_new@plt(712);
        local_10 = 0;
        local_20 = 0;
        sub_5b5b84(&local_10, g_data_0x1c48058, 0);
        sub_153bc90(sp, 1);
        auto call_0_25 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_22, ((int32_t)(((int32_t)(arg1)))), (arg0 + 192), &local_10, sp, call_0_25);
        x20 = (int64_t)(call_0_5);
        x22 = (int64_t)(call_0_22);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x22->vfunc_53(&local_38);
        x20->vfunc_11(x22);
        *(int64_t*)((char*)(x20) + 0xe8) = x22;
        return x20;
        // 0xa0ff78..0xa10244: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 14 basic blocks (4 unwind)
    }

    // helper @ 0xa10244 (328 bytes, 82 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a10244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0;
        s0 = (float)(farg0);
        if (((arg2) & 1) != 0) {
            auto v1_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
            x23 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1_1))) >> 1)))))) + s0))));
        } else {
            x23 = 0;
        }
        auto call_3_1 = sub_1693178(*(int64_t*)((char*)(arg0) + 0xc0));
        x21 = (int64_t)(call_3_1);
        x22 = (int64_t)((arg0 + 0xc8));
        if (*(int64_t*)((char*)(x22) + 0x8) == *(int64_t*)(x22)) {
            x25 = 0;
        } else {
            x25 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        auto call_6_1 = sub_5d7904(g_data_0x2576b68);
        arg1->vfunc_54(((int32_t)x23), (((int32_t)(*(int32_t*)((char*)(call_6_1) + 0x4c))) + ((int32_t)x25)));
        x21->vfunc_11(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xd8)) {
            *(int64_t*)(x8) = arg1;
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 8);
        } else {
            sub_6b27dc(x22, sp);
        }
        auto vcall_9_1 = x21->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), (((int32_t)(*(int32_t*)((char*)(local_0) + 0x50))) + ((int32_t)x25)));
        x0 = (int64_t)(vcall_9_1);
        return x0;
        // 0xa10244..0xa1038c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xa1038c (764 bytes, 191 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a1038c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_c = 0;
        auto call_0_1 = sub_1674d14(arg0);
        s9 = (float)(((((call_0_1) & 1) != 0) ? 44.0f : 65.0f)); // 0xa103e4
        sub_a10dcc(65.0f, 44.0f);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto call_0_4 = sub_6d0e88(*(int64_t*)(0x25a4618), s9);
        local_c = (int64_t)(((int32_t)(((int32_t)(call_0_4)))));
        auto call_0_5 = operator_new@plt(240);
        sub_a16a0c(call_0_5, arg2);
        call_0_5->vfunc_53(sp);
        auto call_0_8 = operator_new@plt(368);
        auto call_0_9 = sub_5e7aa4(g_data_0x2576b90);
        auto call_0_10 = sub_5e7aa4(g_data_0x2576be0);
        sub_163b934(call_0_8, call_0_9, call_0_10, ((int32_t)(((int32_t)(arg1)))), (arg0 + 200));
        auto call_0_12 = sub_5e7aa4(g_data_0x2576bb8);
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        sub_163baac(call_0_8, call_0_12, ((int32_t)(call_0_13)));
        call_0_8->vfunc_92(((double)(farg0)));
        auto call_0_16 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        *(int32_t*)((char*)(call_0_8) + 0x164) = ((int32_t)(call_0_16));
        sub_163bed8(call_0_8, 1);
        sub_163beec(call_0_8, -8.0f);
        sub_163bef4(call_0_8, 1);
        auto call_0_20 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_0_21 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto v0_22 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((int32_t)(call_0_20)))))))) | (((uint64_t)(uint32_t)(((int32_t)(call_0_21)))) << 32));
        *(int64_t*)((char*)(call_0_8) + 0x158) = v0_22;
        auto call_0_23 = sub_5d7904(g_data_0x2576be0);
        auto call_0_24 = sub_6d0e88(*(int64_t*)(0x25a4618), 165.0f);
        auto call_0_25 = sub_75c2b8();
        auto call_0_26 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_26);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_26) + 0xb) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)(call_0_26) = *(__int128*)("InboxReleaseNotesInSettings");
        *(uint8_t*)((char*)(call_0_26) + 0x1b) = 0;
        auto call_0_27 = sub_75c7c0(call_0_25, &local_10);
        s9 = (float)(simd_scvtf(*(float*)((char*)(call_0_23) + 0x4c))); // 0xa105a0
        s0 = (float)(simd_scvtf(*(float*)(&local_c))); // 0xa105a4
        x19 = (int64_t)(call_0_5);
        x20 = (int64_t)(call_0_8);
        x21 = (int64_t)(((int32_t)(call_0_24)));
        x22 = (int64_t)(((int32_t)(call_0_27)));
        x23 = (int64_t)(((int32_t)(((s0 - s9) * 0.5f))));
        x25 = 0x25a4618;
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_0_8)) + 0x1a0));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        s0 = (float)((((((int32_t)x22) & 1) != 0) ? 345.0f : 225.0f)); // 0xa105e4
        auto call_2_1 = sub_6d0e88(*(int64_t*)(x25), s0, 345.0f);
        ((auto(*)(...))(x26))(x20, ((int32_t)x21), ((int32_t)x23), ((int32_t)(call_2_1)), ((int32_t)(s9)));
        x19->vfunc_11(x20);
        return x19;
        // 0xa1038c..0xa10688: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0xa10688 (572 bytes, 143 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a10688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        float s0 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_24 = 0, local_8 = 0;
        auto call_0_1 = sub_1674d14(arg0);
        s9 = (float)(((((call_0_1) & 1) != 0) ? 44.0f : 65.0f)); // 0xa106e4
        sub_a10dcc(65.0f, 44.0f);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618));
        s10 = (float)(((((int32_t)(((int32_t)(arg4)))) == 0) ? call_0_3 : ((float)((int32_t)(((int32_t)(((int32_t)(arg4))))))))); // 0xa10710
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 8, ((float)((int32_t)(((int32_t)(((int32_t)(arg4))))))));
        auto call_0_5 = sub_6d0e88(*(int64_t*)(0x25a4618), s9);
        local_18 = 0;
        local_24 = (int64_t)(((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_6 = operator_new@plt(240);
        sub_a16a0c(call_0_6, arg2);
        call_0_6->vfunc_53(&local_18);
        *(uint8_t*)((char*)(call_0_6) + 0xd4) = 1;
        *(int32_t*)((char*)(call_0_6) + 0xd0) = ((int32_t)(((int32_t)(s10))));
        auto call_0_9 = operator_new@plt(408);
        sub_12bd054(call_0_9, ((int32_t)(((int32_t)(arg1)))), (arg0 + 192), (arg0 + 208));
        auto call_0_11 = sub_5e7aa4(g_data_0x2576c08, (call_0_3 - s10), ((float)((int32_t)(((int32_t)(((int32_t)(call_0_4))))))));
        auto call_0_12 = sub_5e7aa4(g_data_0x2576c30);
        sub_12bd09c(call_0_9, call_0_11, call_0_12, (((int32_t)(((int32_t)(arg3)))) & 1), 0, 0);
        auto call_0_14 = sub_5d7904(g_data_0x2576c08);
        auto v0_15 = ((((int32_t)((((int32_t)(local_24)) - ((int32_t)(*(int32_t*)((char*)(call_0_14) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(local_24)) - ((int32_t)(*(int32_t*)((char*)(call_0_14) + 0x4c)))))) : (((int32_t)((((int32_t)(local_24)) - ((int32_t)(*(int32_t*)((char*)(call_0_14) + 0x4c)))))) + 1));
        sub_a10e9c();
        auto call_0_17 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto call_0_18 = sub_5d7904(g_data_0x2576c08);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_0_18) + 0x48))); // 0xa10814
        auto v0_19 = ((int32_t)(((call_0_17 + s0) - ((call_0_3 - s10) + ((float)((int32_t)(((int32_t)(((int32_t)(call_0_4)))))))))));
        auto call_0_20 = sub_5d7904(g_data_0x2576c08, ((call_0_17 + s0) - ((call_0_3 - s10) + ((float)((int32_t)(((int32_t)(((int32_t)(call_0_4))))))))));
        local_8 = 0;
        call_0_9->vfunc_53(&local_8);
        sub_12bd0b8(call_0_9, 1);
        call_0_6->vfunc_11(call_0_9);
        x19 = (int64_t)(call_0_6);
        return x19;
        // 0xa10688..0xa108c4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xa10dcc (208 bytes, 52 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a10dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("InboxReleaseNotesInSettings");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        s0 = (float)((((((int32_t)x19) & 1) != 0) ? 545.0f : 415.0f)); // 0xa10e60
        return x0;
        // 0xa10dcc..0xa10e9c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa10e9c (208 bytes, 52 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a10e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("InboxReleaseNotesInSettings");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        s0 = (float)((((((int32_t)x19) & 1) != 0) ? 485.0f : 365.0f)); // 0xa10f30
        return x0;
        // 0xa10e9c..0xa10f6c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa11104 (268 bytes, 67 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a11104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0;
        float s0 = 0.0f;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 2) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(v0_1)) - 1));
        x10 = (int64_t)(v0_1);
        s0 = (float)(farg0);
        if (x9 >= 0) {
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((int32_t)x9));
            x11 = (int64_t)(((int32_t)(prev_x10_1)));
            x12 = (int64_t)(((x8 + ((int64_t)(int32_t)(((int32_t)prev_x10_1)) * (int64_t)(int32_t)(12))) - 8));
            loc_a11144: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)(x12), s0); // 0xa11148
            if (*(float*)(x12) > s0) {
                x10 = (int64_t)((((int32_t)x10) - 1));
                x11 = (int64_t)((x11 - 1));
                x12 = (int64_t)((x12 - 12));
                if (x11 >= 1) goto loc_a11144;
                x10 = -1;
            }
            if ((((int32_t)x10) & (1ULL << 31)) == 0) {
                x19 = (int64_t)((x8 + ((int64_t)(int32_t)(((int32_t)x10)) * (int64_t)(int32_t)(12))));
                if (((int32_t)x10) == ((int32_t)x9)) goto loc_a111f8;
                float fv7_1 = (*(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x10) - *(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x4));
                nzcv = arm64_fcmp_nzcv(((s0 - *(float*)((char*)((x8 + (((int32_t)(x10)) * 12))) + 0x4)) / fv7_1), 0.0f); // 0xa1119c
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)((x8 + (((int32_t)(x10)) * 12)));
                s0 = (float)(((s0 - *(float*)((char*)((prev_x8_7 + (((int32_t)(x10)) * 12))) + 0x4)) / fv7_1));
                if (((s0 - *(float*)((char*)(x8) + 0x4)) / fv7_1) <= 0.0f) goto loc_a111f8;
                nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xa111ac
                x0 = (int64_t)(*(int32_t*)((char*)(x8) + 0x8));
                x20 = (int64_t)((x8 + 12));
                if (s0 >= 1.0f) goto loc_a111dc;
                auto call_9_1 = sub_7ca638();
                x0 = (int64_t)(call_9_1);
                goto loc_a111fc;
            }
        }
        loc_a111fc: // loop header
        return x0;
        loc_a111dc:
        if ((uint64_t)(((int32_t)x0)) <= (uint64_t)(14)) {
            if ((((int32_t)((1 << (((int32_t)x0) & 31)))) & 30464) != 0) {
                loc_a111f8:
                goto loc_a111fc;
            }
        }
        goto loc_a111fc;
        // 0xa11104..0xa11210: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xa13028 (476 bytes, 119 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a13028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x120))) == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf0)) + 0xc8));
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf0)) + 0xd0));
            if (*(int64_t*)((char*)(x8) + 0xc8) != *(int64_t*)((char*)(x8) + 0xd0)) {
                do {
                    ((RtObject*)(*(int64_t*)(x21)))->vfunc_17(1);
                    ((RtObject*)(*(int64_t*)(x21)))->vfunc_50(1);
                    x21 = (int64_t)((x21 + 0x8));
                } while (x22 != x21);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
            }
            ((RtObject*)(*(int64_t*)((char*)(x8) + 0xc0)))->vfunc_44(0);
            *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) + 1)));
            x20 = (int64_t)((arg0 + 256));
            x21 = (int64_t)TimeMgr::GetInstance();
            auto call_6_1 = sub_a11104(x20, *(float*)((char*)(x21) + 0x18));
            *(float*)((char*)(arg0) + 0x100) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x110) = *(int64_t*)((char*)(arg0) + 0x108);
            x20 = (int64_t)((arg0 + 264));
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            d8 = (double)(call_6_1);
            if (x21 == 0) {
                auto call_7_1 = operator_new@plt(104);
                memset@plt(call_7_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_7_1;
                *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_7_1);
            }
            auto call_8_1 = sub_a171bc(x20, 1);
            *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) - 0xc) = s8;
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x110)) - 0x4) = 4;
            x0 = (int64_t)(call_8_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            x24 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x110) - *(int64_t*)((char*)(arg0) + 0x108)));
            if (x21 == 0) {
                auto call_9_1 = operator_new@plt(104);
                auto call_9_2 = memset@plt(call_9_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_9_1;
                *(int64_t*)(call_9_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_9_2);
                x21 = (int64_t)(call_9_1);
            }
            s8 = (float)((*(float*)((char*)(x21) + 0x18) + 0.2f));
            if (x24 == -12) {
                *(int64_t*)((char*)(arg0) + 0x110) = x23;
                x8 = (int64_t)(x23);
            } else {
                auto call_12_1 = sub_a171bc(x20, 1);
                x0 = (int64_t)(call_12_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x110));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
            }
            *(int32_t*)((char*)((x23 + (x8 - x23))) - 0xc) = 0xbf800000;
            *(float*)((char*)((x23 + (x8 - x23))) - 0x8) = s8;
            *(int32_t*)((char*)((x23 + (x8 - x23))) - 0x4) = 4;
        }
        return x0;
        // 0xa13028..0xa13204: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xa13204 (2740 bytes, 685 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a13204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        int64_t local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_13c = 0, local_13e = 0, local_140 = 0, local_144 = 0, local_146 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        local_120 = 0;
        local_130 = 0;
        sub_5b5b84(&local_120, "[", 21);
        sub_14a2e4c(&local_120, /* sret_x8= */ &local_90);
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0x8));
        x20 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xd8)) + 0x8) + 0xb8));
        if ((((int32_t)(*(uint8_t*)((x19 + 0xb8)))) & 1) == 0) {
            *(int32_t*)((char*)(x20) + 0x4) = 0;
            *(uint8_t*)(x20) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(x19) + 0xc8)) = 0;
            *(int64_t*)((char*)(x19) + 0xc0) = 0;
        }
        sub_5b5f6c(x20, 0);
        *(int64_t*)((char*)(x20) + 0x10) = local_a0;
        *(__int128*)(x20) = *(__int128*)(&local_90);
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        auto call_5_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 31.0f);
        auto call_5_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        auto call_5_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 72.0f);
        sub_a10dcc();
        auto call_5_5 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto call_5_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto call_5_7 = sub_6d0e88(*(int64_t*)(0x25a4618), 380.0f);
        auto call_5_8 = operator_new@plt(240);
        sub_a163f4();
        local_38 = (int64_t)(((int32_t)(((int32_t)(call_5_7)))));
        local_3c = (int64_t)(((int32_t)(((int32_t)((call_5_1 + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_2)))))))))))));
        call_5_8->vfunc_52(((int32_t)((call_5_1 + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_2)))))))))), ((int32_t)(((int32_t)(call_5_3)))), ((int32_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))))), ((int32_t)(call_5_7)), (call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))));
        auto call_5_11 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto v5_12 = (((int32_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))))) - ((int32_t)(call_5_11)));
        auto call_5_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 8);
        auto call_5_14 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_5_15 = sub_6d0e74(*(int64_t*)(0x25a4618), 22);
        local_110 = (int64_t)(((int32_t)(((int32_t)(call_5_13)))));
        sub_94d038(*(int64_t*)(0x2593760), /* sret_x8= */ &local_e0);
        sub_140ca54(&local_e0, /* sret_x8= */ &local_f8);
        local_2c = (int64_t)(((int32_t)(((int32_t)(call_5_3)))));
        x19 = 0x25a4618;
        x20 = (int64_t)(call_5_8);
        x22 = (int64_t)(((int32_t)(call_5_3)));
        x24 = (int64_t)(((int32_t)((call_5_5 - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6)))))))))));
        if (((local_e0) & 1) != 0) {
            operator_delete@plt(local_f0);
        }
        x21 = (int64_t)(local_f8);
        if (x21 != local_100) {
            local_20 = (int64_t)((&local_60 | 1));
            local_18 = (int64_t)((&local_48 | 1));
            x22 = (int64_t)("^");
            do {
                local_c8 = 0;
                local_d0 = 0;
                local_c0 = 0;
                x8 = (int64_t)((x21 + 0x8));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_d0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_c0) = *(__int128*)(x8);
                } else {
                    x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                    if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_a13ab0;
                    x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                    if ((uint64_t)(x26) < (uint64_t)(23)) {
                        local_c0 = (int64_t)(((int32_t)((x26 << 1))));
                        if (x26 != 0) goto loc_a134f0;
                        goto loc_a13500;
                    }
                    auto call_19_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                    local_c0 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                    x27 = (int64_t)(call_19_1);
                    loc_a134f0:
                    memcpy@plt(x27, x25, x26);
                    loc_a13500:
                    *(uint8_t*)((char*)(x27) + x26) = 0;
                }
                if (((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) != 0) {
                    sub_105cb38(&local_c0, /* sret_x8= */ &local_138);
                    auto call_23_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_138);
                    if (((call_23_2) & 1) != 0) {
                        x26 = (int64_t)RtWeakPtr_Resolve(&local_138);
                        if (x25 != 0) {
                            auto call_29_1 = operator_new@plt(232);
                            x28 = (int64_t)(call_29_1);
                            x26 = (int64_t)RtWeakPtr_Resolve(&local_138);
                            sub_63773c(&local_90, x25, 2);
                            auto call_33_3 = sub_6d0e74(*(int64_t*)(x19), 40);
                            x27 = (int64_t)(((int32_t)(call_33_3)));
                            x26 = (int64_t)RtWeakPtr_Resolve(&local_138);
                            auto call_37_2 = sub_1523624(x25);
                            x26 = (int64_t)(((int32_t)(call_37_2)));
                            s8 = (float)(*(float*)((char*)(x21) + 0x20));
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_138);
                            auto call_41_2 = sub_152362c(x25);
                            local_78 = (int64_t)(((int32_t)x27));
                            sub_c2eed4(x28, &local_90, &local_78, (*(float*)((char*)(x21) + 0x20) * ((float)((int32_t)(((int32_t)(call_41_2)))))), ((float)((int32_t)(((int32_t)(call_41_2))))), *(float*)((char*)(x21) + 0x20));
                            auto call_41_4 = sub_6d0e74(*(int64_t*)(x19), 0);
                            sub_a10244(x20, x28, 0, ((float)((int32_t)(((int32_t)(call_41_4))))));
                        }
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_138);
                }
                sub_111b898(*(int64_t*)(x21), /* sret_x8= */ &local_78);
                auto call_43_2 = sub_7bd5d8(&local_78, 0, x22, 14);
                local_a0 = (int64_t)(*(int64_t*)((char*)(call_43_2) + 0x10));
                *(__int128*)(&local_90) = *(__int128*)(call_43_2);
                *(int64_t*)(call_43_2) = 0;
                *(int64_t*)((char*)(call_43_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_43_2) + 0x10) = 0;
                auto call_43_3 = sub_5b7308(&local_90, "\n", 1);
                local_146 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(call_43_3) + 0x7))));
                local_144 = (int64_t)(((int32_t)(*(uint16_t*)((char*)(call_43_3) + 0x5))));
                local_140 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_43_3) + 0x1))));
                *(int64_t*)(call_43_3) = 0;
                *(int64_t*)((char*)(call_43_3) + 0x8) = 0;
                *(int64_t*)((char*)(call_43_3) + 0x10) = 0;
                x25 = (int64_t)(*(uint8_t*)(call_43_3));
                x26 = (int64_t)(*(int64_t*)((char*)(call_43_3) + 0x8));
                x28 = (int64_t)(*(int64_t*)((char*)(call_43_3) + 0x10));
                if (((local_90) & 1) != 0) {
                    operator_delete@plt(local_a0);
                }
                if (((local_78) & 1) != 0) {
                    operator_delete@plt(local_88);
                }
                sub_153bc10(&local_78, 0, 64, 64);
                auto call_47_2 = sub_78dc64(*(int64_t*)(0x2575978));
                local_60 = 0;
                local_70 = 0;
                x0 = (int64_t)(call_47_2);
                if ((((int32_t)x25) & 1) == 0) {
                    local_60 = (int64_t)(((int32_t)x25));
                    *(uint8_t*)((char*)(local_20) + 0x6) = ((int32_t)(local_146));
                    *(uint16_t*)((char*)(local_20) + 0x4) = ((int32_t)(local_144));
                    *(int32_t*)(local_20) = ((int32_t)(local_140));
                } else {
                    auto call_49_1 = sub_5b5b84(&local_60, x28, x26);
                    x0 = (int64_t)(call_49_1);
                }
                sub_a14eb8(x0, x1, x20, &local_60, &local_110, &local_78);
                x25 = (int64_t)((((int32_t)x25) & 1));
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
                sub_14cfa34((x21 + 40), /* sret_x8= */ &local_90);
                auto call_52_2 = sub_5b7308(&local_90, "\n", 3);
                local_13e = (int64_t)(((int32_t)(*(uint8_t*)((char*)(call_52_2) + 0x7))));
                local_13c = (int64_t)(((int32_t)(*(uint16_t*)((char*)(call_52_2) + 0x5))));
                local_138 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_52_2) + 0x1))));
                *(int64_t*)(call_52_2) = 0;
                *(int64_t*)((char*)(call_52_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_52_2) + 0x10) = 0;
                x23 = (int64_t)(*(uint8_t*)(call_52_2));
                x26 = (int64_t)(*(int64_t*)((char*)(call_52_2) + 0x8));
                x27 = (int64_t)(*(int64_t*)((char*)(call_52_2) + 0x10));
                if (((local_90) & 1) != 0) {
                    operator_delete@plt(local_a0);
                }
                auto call_54_1 = sub_78dc64(*(int64_t*)(0x2575a00));
                local_48 = 0;
                local_58 = 0;
                x0 = (int64_t)(call_54_1);
                if ((((int32_t)x23) & 1) == 0) {
                    local_48 = (int64_t)(((int32_t)x23));
                    *(uint8_t*)((char*)(local_18) + 0x6) = ((int32_t)(local_13e));
                    *(uint16_t*)((char*)(local_18) + 0x4) = ((int32_t)(local_13c));
                    *(int32_t*)(local_18) = ((int32_t)(local_138));
                } else {
                    auto call_56_1 = sub_5b5b84(&local_48, x27, x26);
                    x0 = (int64_t)(call_56_1);
                }
                sub_a14eb8(x0, x1, x20, &local_48, &local_110, 0x25758c8);
                x23 = (int64_t)((((int32_t)x23) & 1));
                if (((local_48) & 1) != 0) goto loc_a13450;
                if (((int32_t)x23) != 0) goto loc_a1345c;
                loc_a13930:
                if (((int32_t)x25) != 0) goto loc_a13468;
                loc_a13934:
                if (((local_c0) & 1) != 0) {
                    loc_a1393c:
                    operator_delete@plt(local_d0);
                }
                loc_a13944:
                x21 = (int64_t)((x21 + 64));
            } while (x21 != local_100);
        }
        x20->vfunc_52(local_3c, local_2c, ((int32_t)x24), local_38);
        auto call_63_2 = sub_6d0e74(*(int64_t*)(x19), 10);
        auto call_63_3 = sub_1693178(*(int64_t*)((char*)(x20) + 0xc0));
        x0 = (int64_t)(call_63_3);
        s0 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_63_2))))))));
        s1 = (float)(0.0f);
        if (*(int64_t*)((char*)(x20) + 0xd0) != *(int64_t*)((char*)(x20) + 0xc8)) {
            s1 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x50))); // 0xa139a4
        }
        x0->vfunc_52(0, 0, *(int32_t*)((char*)(x20) + 0x4c), ((int32_t)((s1 + s0))), (s1 + s0));
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(local_30) + 0xd8)) + 0x8));
        if (*(int64_t*)((char*)(x19) + 0xd0) != 0) {
            x19->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0xd0));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            *(int64_t*)((char*)(x19) + 0xd0) = 0;
        }
        *(int64_t*)((char*)(x19) + 0xd0) = x20;
        x19->vfunc_11(x20);
        auto call_69_2 = sub_140d69c();
        x0 = (int64_t)(call_69_2);
        x19 = (int64_t)(local_f8);
        if (x19 != 0) {
            x20 = (int64_t)(local_100);
            if (x20 != x19) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x18))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x8));
                    }
                    x21 = (int64_t)((x20 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                    }
                    x20 = (int64_t)(x21);
                } while (x19 != x20);
                x0 = (int64_t)(local_f8);
                goto loc_a13a70;
            }
            x0 = (int64_t)(x19);
            loc_a13a70:
            local_100 = (int64_t)(x19);
            auto call_78_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_78_1);
        }
        return x0;
        loc_a13450: // loop header
        operator_delete@plt(local_58);
        if (((int32_t)x23) != 0) {
            loc_a1345c: // loop header
            operator_delete@plt(x27);
            if (((int32_t)x25) == 0) goto loc_a13934;
            loc_a13468: // loop header
            operator_delete@plt(x28);
            if (((local_c0) & 1) != 0) goto loc_a1393c;
            goto loc_a13944;
        }
        goto loc_a13930;
        loc_a13ab0:
        throw_length_error_0x5ac64c(&local_c0);
        // 0xa13204..0xa13cb8: 685 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 147 basic blocks (21 unwind)
    }

    // helper @ 0xa14eb8 (1724 bytes, 431 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a14eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_138 = 0, local_14 = 0, local_148 = 0, local_160 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_9c = 0, local_a0 = 0, local_a4 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        local_18 = (int64_t)(arg2);
        local_20 = (int64_t)(arg5);
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIwNS_11char_traitsIwEENS_9allocatorIwEEEE0_NS_13basic_istreamIwS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIwNS_11char_traitsIwEENS_9allocatorIwEEEE0_NS_13basic_istreamIwS2_EE + 64);
        local_c8 = 0;
        local_d0 = 0;
        local_d8 = 0;
        local_160 = (int64_t)(v0_2);
        *(__int128*)(&local_e0) = simd_insert_u64(0.0, 0, v0_1);
        std_ios_base_init@plt(((char*)(&local_e0) + 128), ((char*)(&local_e0) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_wchar_t + 64)), 1, (vtable_for_std_basic_streambuf_wchar_t + 16));
        local_e0 = (int64_t)((vtable_for_std_basic_stringstream_wchar_t + 24));
        local_160 = (int64_t)((vtable_for_std_basic_stringstream_wchar_t + 104));
        *(__int128*)(&local_f0) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_e0) + 32));
        *(__int128*)((char*)(&local_e0) + 0x48) = 0.0;
        *(__int128*)((char*)(&local_e0) + 0x38) = 0.0;
        *(__int128*)((char*)(&local_e0) + 0x28) = 0.0;
        local_f8 = (int64_t)((vtable_for_std_basic_stringbuf_wchar_t + 16));
        *(__int128*)((char*)(&local_e0) + 0x68) = 0.0;
        *(__int128*)((char*)(&local_e0) + 0x58) = 0.0;
        sub_9a8574(((char*)(&local_e0) + 24), arg3);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        x19 = (int64_t)(((char*)(&local_e0) + 128));
        x20 = (int64_t)(((char*)(&local_e0) + 32));
        x21 = (int64_t)(&local_e0);
        x24 = (int64_t)(std_ctype_wchar_t_id);
        x26 = 5;
        x27 = (int64_t)(vtable_for_std_basic_stringbuf_wchar_t);
        x28 = (int64_t)(vtable_for_std_basic_stringstream_wchar_t);
        loc_a14ffc: // loop header
        std_ios_base_getloc@plt((x21 + *(int64_t*)((char*)(local_e0) - 0x18)), /* sret_x8= */ &local_80);
        auto call_3_2 = std_locale_use_facet@plt(&local_80, x24);
        auto vcall_3_3 = call_3_2->vfunc_11(10);
        std_locale_locale_dtor@plt(&local_80);
        auto call_3_5 = sub_a16f90(&local_e0, &local_b0, ((int32_t)(((int32_t)(vcall_3_3)))));
        if ((((int32_t)(*(uint8_t*)((char*)((call_3_5 + *(int64_t*)((char*)(*(int64_t*)(call_3_5)) - 0x18))) + 0x20))) & ((int32_t)x26)) == 0) {
            x0 = (int64_t)(local_d0);
            if (x0 != local_d8) {
                *(int64_t*)((char*)(x0) + 0x8) = 0;
                *(int64_t*)((char*)(x0) + 0x10) = 0;
                *(int64_t*)(x0) = 0;
                if (((local_b0) & 1) != 0) goto loc_a14ff0;
                *(int64_t*)((char*)(x0) + 0x10) = local_c0;
                *(__int128*)(x0) = *(__int128*)(&local_b0);
                goto loc_a14fe0;
            }
            sub_6efb8c(&local_c8, &local_b0);
            goto loc_a14ffc;
        }
        *(__int128*)(&local_a0) = *(__int128*)(arg4);
        x8 = (int64_t)(local_c8);
        if (local_d0 == x8) {
            x26 = 0;
            loc_a150b8: // loop header
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            local_e0 = (int64_t)((x28 + 24));
            local_160 = (int64_t)((x28 + 104));
            local_f0 = (int64_t)((x28 + 64));
            local_f8 = (int64_t)((x27 + 16));
            x21 = (int64_t)(vtable_for_std_basic_streambuf_wchar_t);
            if (((local_138) & 1) != 0) {
                operator_delete@plt(local_148);
            }
            local_f8 = (int64_t)((x21 + 16));
            std_locale_locale_dtor@plt(x20);
            std_ios_base_ios_base_dtor@plt(x19);
            if (x19 == 0) goto loc_a15398;
            x8 = (int64_t)(local_d0);
            if (x8 == x19) goto loc_a1538c;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (x19 != x8);
            x0 = (int64_t)(local_c8);
            goto loc_a15390;
        }
        x21 = 0;
        x24 = 0;
        x26 = 0;
        do {
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            x8 = (int64_t)((x8 + x24));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(x8);
            } else {
                sub_5b5b84(&local_80, *(int64_t*)((char*)(x8) + 0x10), *(int64_t*)((char*)(x8) + 0x8));
            }
            auto call_25_1 = sub_78dc64(*(int64_t*)(0x2575a00));
            local_60 = 0;
            local_70 = 0;
            x25 = (int64_t)(call_25_1);
            if (((local_80) & 1) == 0) {
                local_70 = (int64_t)(local_90);
                *(__int128*)(&local_60) = *(__int128*)(&local_80);
            } else {
                sub_5b5b84(&local_60, local_90, local_88);
            }
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg4) + 0x8))); // 0xa151d8
            sub_16b5010(x25, &local_60, &local_98, &local_9c, s0);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            sub_78dc64(*(int64_t*)(0x2575a00));
            auto call_30_2 = sub_16b5470();
            s1 = (float)(simd_scvtf(*(float*)(&local_9c))); // 0xa15218
            nzcv = arm64_fcmp_nzcv(call_30_2, s1); // 0xa1521c
            local_14 = (int64_t)(((int32_t)x26));
            if (call_30_2 > s1) {
                sub_78dc64(*(int64_t*)(0x2575a00));
                auto call_31_2 = sub_16b5470();
                local_9c = (int64_t)(((int32_t)(((int32_t)(call_31_2)))));
                x8 = (int64_t)(((int32_t)(call_31_2)));
            } else {
                x8 = (int64_t)(local_9c);
            }
            local_ac = (int64_t)(((int32_t)((((int32_t)x8) + 2))));
            auto call_33_1 = operator_new@plt(208);
            sub_1650e44(call_33_1);
            call_33_1->vfunc_53(&local_a0);
            auto call_33_4 = sub_78dc64(*(int64_t*)(0x2575a00));
            local_50 = 0;
            local_40 = 0;
            x25 = (int64_t)(call_33_1);
            x26 = (int64_t)(call_33_4);
            s8 = (float)(*(float*)(&local_a0));
            s9 = (float)(*(float*)(&local_a4));
            s10 = (float)(*(float*)(&local_a8));
            s11 = (float)(*(float*)(&local_ac));
            if (((local_80) & 1) == 0) {
                local_50 = (int64_t)(local_90);
                *(__int128*)(&local_40) = *(__int128*)(&local_80);
            } else {
                sub_5b5b84(&local_40, local_90, local_88);
            }
            sub_153bb9c(&local_30, local_20);
            s0 = (float)(simd_scvtf(s8)); // 0xa152d4
            s1 = (float)(simd_scvtf(s9)); // 0xa152d8
            s2 = (float)(simd_scvtf(s10)); // 0xa152dc
            s3 = (float)(simd_scvtf(s11)); // 0xa152e0
            auto call_36_2 = sub_16b8ef0(x26, &local_40, 0, 0, &local_30, s0, s1, s2, s3);
            sub_1650f00(x25, call_36_2);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_38_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            sub_a10244(local_18, x25, 0, ((float)((int32_t)(((int32_t)(call_38_1))))));
            x26 = (int64_t)(((((int32_t)(local_9c)) > ((int32_t)(local_14))) ? ((int32_t)(local_9c)) : ((int32_t)(local_14))));
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            x8 = (int64_t)(local_c8);
            x21 = (int64_t)((x21 + 1));
            x24 = (int64_t)((x24 + 24));
        } while ((uint64_t)((((int64_t)((local_d0 - x8)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x21));
        goto loc_a150b8;
        loc_a14fe0: // loop header
        local_d0 = (int64_t)((local_d0 + 24));
        goto loc_a14ffc;
        loc_a14ff0: // loop header
        sub_5b5b84(x0, local_c0, local_b8);
        goto loc_a14fe0;
        loc_a1538c:
        x0 = (int64_t)(x19);
        loc_a15390:
        operator_delete@plt(x0);
        loc_a15398:
        return ((int32_t)x26);
        // 0xa14eb8..0xa15574: 431 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 85 basic blocks (9 unwind)
    }

    // helper @ 0xa160cc (324 bytes, 81 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a160cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)(arg0) = &vtable_SettingsDialogPane;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_14a2e4c(sp, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        auto call_6_1 = sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_30;
        *(__int128*)(arg0) = *(__int128*)(&local_20);
        x0 = (int64_t)(call_6_1);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xa160cc..0xa16210: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0xa163f4 (464 bytes, 116 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a163f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((arg0 + 0xb8)) = (&vtable_SettingsWidgetList + 784);
        *(int64_t*)(arg0) = &vtable_SettingsWidgetList;
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int32_t*)((char*)(arg0) + 0xe4) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe8) = 0;
        *(int32_t*)((char*)(arg0) + 0xec) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe0) = 0;
        auto call_0_2 = operator_new@plt(528);
        sub_12bd3d0(call_0_2, (arg0 + 0xb8));
        *(int64_t*)((char*)(arg0) + 0xc0) = call_0_2;
        auto call_0_4 = operator_new@plt(184);
        sub_14cbe14(call_0_4);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_11(call_0_4);
        sub_1692a6c(*(int64_t*)((char*)(arg0) + 0xc0), 2);
        sub_1692ed4(*(int64_t*)((char*)(arg0) + 0xc0), 1);
        auto call_0_9 = sub_5e7aa4(g_data_0x2576ca8);
        auto call_0_10 = sub_5e7aa4(g_data_0x2576cd0);
        sub_1692ea4(*(int64_t*)((char*)(arg0) + 0xc0), call_0_9, call_0_10);
        auto call_0_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_14 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        sub_155dfd0(&local_8, 0, ((int32_t)(((int32_t)(call_0_12)))), ((int32_t)(((int32_t)(call_0_13)))), ((int32_t)(call_0_14)));
        sub_1692eac(*(int64_t*)((char*)(arg0) + 0xc0), &local_8);
        auto vcall_0_17 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc0));
        x0 = (int64_t)(vcall_0_17);
        return x0;
        // 0xa163f4..0xa165c4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0xa16a0c (236 bytes, 59 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a16a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)(arg0) = &vtable_SettingsWidget;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        auto call_3_1 = sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_10;
        *(__int128*)(arg0) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(arg0) + 0xd4) = 0;
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0xa16a0c..0xa16af8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xa16e4c (324 bytes, 81 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a16e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_a16f6c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a16ef8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a16ef8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a16f04: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a16f6c:
        x23 = 0;
        goto loc_a16f04;
        // 0xa16e4c..0xa16f90: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xa16f90 (556 bytes, 139 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a16f90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20));
        x20 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) != 0) {
            std_ios_base_clear@plt(x0, (((int32_t)x9) | 4));
        } else {
            if (*(int64_t*)((char*)(x0) + 0x88) != 0) {
                sub_9a8a80();
                x8 = (int64_t)(*(int64_t*)(arg0));
                if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x20))) != 0) {
                    loc_a17188:
                    return arg0;
                }
            }
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int32_t*)((arg1 + 0x4)) = 0;
                *(uint8_t*)(arg1) = 0;
                x24 = (int64_t)((arg1 + 0x10));
                x25 = (int64_t)((arg1 + 0x4));
                x26 = (int64_t)((arg1 + 8));
            } else {
                *(int32_t*)(*(int64_t*)((arg1 + 0x10))) = 0;
                *(int64_t*)((arg1 + 0x8)) = 0;
                x24 = (int64_t)((arg1 + 0x10));
                x25 = (int64_t)(((arg1 + 0x8) - 4));
                x26 = (int64_t)((arg1 + 0x8));
            }
            x23 = 0;
            x27 = 0x3fffffffffffffef;
            loc_a17044:
            bool cond_9 = (*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x18) == *(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x20));
            x0 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(x8) - 0x18))) + 0x28)) + 0x18));
            if (!cond_9) {
                *(int64_t*)((char*)(x0) + 0x18) = (x8 + 4);
                x22 = (int64_t)(*(int32_t*)(x8));
                if (((int32_t)(x22)) != -1) goto loc_a1708c;
                goto loc_a17130;
            }
            auto vcall_12_1 = x0->vfunc_10();
            x22 = (int64_t)(((int32_t)(vcall_12_1)));
            if (((int32_t)(x22)) != -1) {
                loc_a1708c:
                x23 = (int64_t)((x23 + 1));
                if (((int32_t)x22) == ((int32_t)x20)) goto loc_a17138;
                x8 = (int64_t)(*(uint8_t*)(arg1));
                if (((x8) & 1) != 0) {
                    x1 = (int64_t)(((*(int64_t*)(arg1) & 0xfffffffffffffffe) - 1));
                    x28 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if (x28 == x1) goto loc_a170d8;
                    loc_a170b4: // loop header
                    if ((((int32_t)x8) & 1) == 0) goto loc_a170fc;
                    loc_a170b8: // loop header
                    *(int64_t*)(x26) = (x28 + 1);
                    x8 = (int64_t)(*(int64_t*)(x24));
                    goto loc_a1710c;
                }
                x1 = 4;
                x28 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x28 != 4) goto loc_a170b4;
                loc_a170d8:
                sub_9a8328(arg1, x1, 1, x1, x1, 0, 0);
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_a170b8;
                loc_a170fc:
                *(uint8_t*)(arg1) = ((int32_t)((((int32_t)((((int32_t)x28) << 1))) + 2)));
                x8 = (int64_t)(x25);
                loc_a1710c:
                *(int32_t*)((x8 + (x28 << 2))) = ((int32_t)x22);
                *(int32_t*)((char*)((x8 + (x28 << 2))) + 0x4) = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) goto loc_a17040;
                if (*(int64_t*)((char*)(arg1) + 0x8) != x27) goto loc_a17040;
                x8 = 4;
                goto loc_a1713c;
            }
            loc_a17130:
            x8 = 2;
            loc_a1713c:
            auto v26_1 = (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | ((int32_t)(((x23 == 0) ? ((int32_t)((((int32_t)x8) | 4))) : ((int32_t)x8)))));
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), v26_1);
        }
        goto loc_a17188;
        loc_a17040: // loop header
        x8 = (int64_t)(*(int64_t*)(arg0));
        goto loc_a17044;
        loc_a17138:
        x8 = 0;
        goto loc_a1713c;
        // 0xa16f90..0xa171bc: 139 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0xc2eed4 (144 bytes, 36 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c2eed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIImageWidget;
        sub_63772c((arg0 + 0xb8));
        *(int32_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)((arg0 + 0xb8)) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)((arg0 + 0xb8)) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((arg0 + 0xb8)) = *(__int128*)(arg1);
        auto vcall_0_3 = arg0->vfunc_53(arg2);
        return vcall_0_3;
        // 0xc2eed4..0xc2ef64: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd110fc (196 bytes, 49 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d110fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "UIButtonWidget";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xd111c8, 0x1f8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd110fc..0xd111c0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x105cb38 (256 bytes, 64 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cb38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0;
        sub_105cc38(arg0, 1, /* sret_x8= */ sret_x8);
        auto call_0_2 = sub_5d8abc(sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            std::string sso_8 = "IMAGE_MISSING_IMAGE";
            sub_105cc38(&sso_8, 0, /* sret_x8= */ &local_20);
            sub_14d91c8(sret_x8, &local_20);
            auto call_1_3 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_1_3);
        }
        return x0;
        // 0x105cb38..0x105cc38: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x105cc38 (212 bytes, 53 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105cc38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1640d3c(arg0);
        ((RtObject*)(*(int64_t*)(0x2574500)))->vfunc_2(call_0_1, arg0, (((int32_t)(((int32_t)(arg1)))) & 1), /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x105cc38..0x105cd0c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x111b898 (324 bytes, 81 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_111b898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = (int64_t)(arg0);
        auto call_0_1 = setlocale@plt(6, 0);
        sub_14d5a1c("Locale is: %s\n", call_0_1);
        auto call_0_3 = localtime@plt(&local_20);
        strftime@plt(&local_28, 255, "%Ec", call_0_3);
        local_8 = 0;
        local_18 = 0;
        auto call_0_5 = strlen@plt(&local_28);
        x20 = (int64_t)(call_0_5);
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_8 = (int64_t)(((int32_t)((x20 << 1))));
                x21 = (int64_t)((&local_8 | 1));
                if (x20 != 0) goto loc_111b95c;
                goto loc_111b96c;
            }
            auto call_4_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_8 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_4_1);
            loc_111b95c:
            memcpy@plt(x21, &local_28, x20);
            loc_111b96c:
            *(uint8_t*)((char*)(x21) + x20) = 0;
            auto call_6_1 = sub_14cfd1c(&local_8, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_6_1);
            if (((local_8) & 1) != 0) {
                auto call_7_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_7_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_8);
        // 0x111b898..0x111b9dc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1292df8 (172 bytes, 43 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        std::string sso_0 = "AllowNotifications";
        auto call_0_1 = sub_67e7c4(sp, 1);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        return (((int32_t)x19) & 1);
        // 0x1292df8..0x1292ea4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12a3de4 (228 bytes, 57 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a3de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ef28), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_12a3e00: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258ef40), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_12a3e44;
            loc_12a3e10: // loop header
            return g_data_0x258ef30;
        }
        auto call_3_1 = __cxa_guard_acquire@plt(g_data_0x258ef28);
        if (((int32_t)(call_3_1)) == 0) goto loc_12a3e00;
        __cxa_guard_release@plt(g_data_0x258ef28);
        goto loc_12a3e00;
        loc_12a3e44:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x258ef40);
        if (((int32_t)(call_5_1)) == 0) goto loc_12a3e10;
        if (*(int64_t*)(&g_data_0x256d228) == 0) {
            auto call_7_1 = operator_new@plt(0x180);
            sub_105d5e8(call_7_1);
        }
        auto call_8_1 = sub_105d80c();
        *(int64_t*)(g_data_0x258ef30) = call_8_1;
        *(int64_t*)((char*)(g_data_0x258ef30) + 0x8) = &vtable_TimeWrapper;
        __cxa_guard_release@plt(g_data_0x258ef40);
        goto loc_12a3e10;
        // 0x12a3de4..0x12a3ec8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x12a4170 (376 bytes, 94 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a4170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        auto call_0_2 = sub_75c7c0(call_0_1, &local_20);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            std::string sso_8 = "AgeGateReset";
            auto call_1_2 = sub_75c7c0(call_1_1, &sso_8);
            x21 = (int64_t)((((int32_t)(call_1_2)) ^ 1));
            if (((local_8) & 1) != 0) goto loc_12a4234;
            if (((local_20) & 1) != 0) goto loc_12a4244;
            loc_12a4218: // loop header
            if ((((int32_t)x21) & 1) == 0) goto loc_12a4250;
            loc_12a421c: // loop header
            x0 = 0;
            goto loc_12a4274;
        }
        x21 = 1;
        if (((local_20) & 1) == 0) goto loc_12a4218;
        loc_12a4244:
        operator_delete@plt(local_30);
        if ((((int32_t)x21) & 1) != 0) goto loc_12a421c;
        loc_12a4250:
        auto call_9_1 = sub_1458bc8();
        auto vcall_9_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_2();
        x0 = (int64_t)(((call_9_1 + 600) <= vcall_9_2));
        loc_12a4274:
        return x0;
        loc_12a4234:
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_12a4218;
        goto loc_12a4244;
        // 0x12a4170..0x12a42e8: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x12ba058 (152 bytes, 38 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_12ba0d8;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                }
                x22 = (int64_t)((x21 - 168));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x88))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x78));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_12ba0dc;
        }
        return x0;
        loc_12ba0d8:
        x0 = (int64_t)(x20);
        loc_12ba0dc:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x12ba058..0x12ba0f0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x12bd054 (72 bytes, 18 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_165d8c0(arg0);
        *(int64_t*)((char*)(arg0) + 0x190) = arg3;
        *(uint8_t*)((char*)(arg0) + 0x180) = 0;
        *(uint8_t*)((char*)(arg0) + 0x18c) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UICheckBox;
        *(int64_t*)((arg0 + 388)) = 0;
        return call_0_1;
        // 0x12bd054..0x12bd09c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bd09c (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd09c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xd8) = arg2;
        *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)(arg4));
        *(uint8_t*)((char*)(arg0) + 0x180) = ((int32_t)((((int32_t)(arg3)) & 1)));
        *(int32_t*)((char*)(arg0) + 0x188) = ((int32_t)(arg5));
        return;
        // 0x12bd09c..0x12bd0b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bd0b8 (12 bytes, 3 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x18c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x12bd0b8..0x12bd0c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bd3d0 (84 bytes, 21 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1692500(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIScrollingWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIScrollingWidget + 776);
        auto call_0_2 = sub_63772c((arg0 + 488));
        return call_0_2;
        // 0x12bd3d0..0x12bd424: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x140ca54 (1548 bytes, 387 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140ca54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x21 = (int64_t)(call_1_1);
        }
        local_58 = 0;
        local_68 = 0;
        local_58 = 16;
        sub_14cf60c(&local_58, /* sret_x8= */ &local_18);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_18) & 1) == 0) ? (&local_18 | 4) : x23));
        local_70 = (int64_t)(((int32_t)(call_2_3)));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, local_70);
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, local_70);
        local_78 = (int64_t)(call_2_7);
        sub_140d060(x21, 57, &local_70, /* sret_x8= */ &local_80);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_70);
        local_78 = (int64_t)(g_data_0x1c48058);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        auto call_6_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_80);
        if (((call_6_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
                int64_t prev_x21_16 = x21;
                x21 = (int64_t)(((char*)(&local_18) + 8));
                x22 = (int64_t)(((char*)(&local_18) + 40));
                x28 = (int64_t)(*(int64_t*)((char*)(prev_x21_16) + 0x20));
                loc_140ccb8:
                x23 = (int64_t)RtWeakPtr_Resolve(&local_80);
                if (x28 != *(int64_t*)((char*)(x23) + 0x28)) {
                    local_18 = (int64_t)(*(int64_t*)(x28));
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    x8 = (int64_t)((x28 + 0x8));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                        *(__int128*)(x21) = *(__int128*)(x8);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_140ced8;
                        x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x18));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_140cd98;
                            goto loc_140cda8;
                        }
                        auto call_29_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_29_1);
                        loc_140cd98:
                        memcpy@plt(x25, x24, x23);
                        loc_140cda8:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    auto call_32_1 = sub_140d178((x28 + 40), arg0);
                    *(int64_t*)((char*)(x22) + 0x8) = 0;
                    *(int64_t*)((char*)(x22) + 0x10) = 0;
                    *(int64_t*)(x22) = 0;
                    x0 = (int64_t)(call_32_1);
                    if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
                        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
                        *(__int128*)(x22) = *(__int128*)(x0);
                    } else {
                        x23 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_140cee0;
                        x24 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_40 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_140ce30;
                            goto loc_140ce40;
                        }
                        auto call_38_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_38_1);
                        loc_140ce30:
                        memcpy@plt(x25, x24, x23);
                        loc_140ce40:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if (x0 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                        sub_140e720(x0, &local_18);
                        *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 64);
                        if (((local_40) & 1) != 0) goto loc_140ce84;
                        goto loc_140ce8c;
                    }
                    sub_140e514(sret_x8, &local_18);
                    if (((local_40) & 1) != 0) {
                        loc_140ce84:
                        operator_delete@plt(local_50);
                    }
                    loc_140ce8c:
                    if (((local_20) & 1) == 0) goto loc_140ccb4;
                    operator_delete@plt(local_30);
                    goto loc_140ccb4;
                }
            }
        }
        auto call_48_1 = RtWeakPtr_Reset_0x14d9154(&local_80);
        x0 = (int64_t)(call_48_1);
        return x0;
        loc_140ccb4: // loop header
        x28 = (int64_t)((x28 + 64));
        goto loc_140ccb8;
        loc_140ced8:
        throw_length_error_0x5ac64c(x21);
        loc_140cee0:
        throw_length_error_0x5ac64c(x22);
        // 0x140ca54..0x140d060: 387 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 95 basic blocks (17 unwind)
    }

    // helper @ 0x140d060 (280 bytes, 70 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140d060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0x140d060..0x140d178: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x140d178 (372 bytes, 93 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140d178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_140ddb4(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(104);
            *(int64_t*)((call_1_1 + 0x20)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            x0 = (int64_t)((call_1_1 + 0x20));
            x19 = (int64_t)(call_1_1);
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg1);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_140d2d4;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_140d23c;
                    goto loc_140d24c;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_140d23c:
                memcpy@plt(x24, x23, x22);
                loc_140d24c:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
            *(__int128*)((char*)(x19) + 0x58) = 0.0;
            *(__int128*)((char*)(x19) + 0x48) = 0.0;
            *(__int128*)((char*)(x19) + 0x38) = 0.0;
            *(int64_t*)((char*)(x19) + 0x10) = local_0;
            *(int64_t*)(x21) = x19;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return (x19 + 56);
        loc_140d2d4:
        throw_length_error_0x5ac64c();
        // 0x140d178..0x140d2ec: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x140d2ec (900 bytes, 225 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140d2ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        sub_14cf60c(sp, /* sret_x8= */ &local_18);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_18) & 1) == 0) ? (&local_18 | 4) : x22));
        local_30 = (int64_t)(((int32_t)(call_2_3)));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, local_30);
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, local_30);
        local_38 = (int64_t)(call_2_7);
        sub_140d060(x19, 57, &local_30, /* sret_x8= */ &local_40);
        auto call_2_9 = sub_14d8788();
        sub_14d89ec(call_2_9, local_30);
        local_38 = (int64_t)(g_data_0x1c48058);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_6_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_40);
        if (((call_6_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_40);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_40);
            int64_t prev_x19_17 = x19;
            x19 = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(prev_x19_17) + 0x20));
            loc_140d52c:
            x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
            if (x22 != *(int64_t*)((char*)(x20) + 0x28)) goto loc_140d520;
        }
        goto loc_140d590;
        loc_140d520: // loop header
        x19 = (int64_t)(((*(int64_t*)(x22) > x19) ? *(int64_t*)(x22) : x19));
        x22 = (int64_t)((x22 + 0x40));
        goto loc_140d52c;
        // 0x140d2ec..0x140d670: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 44 basic blocks (9 unwind)
    }

    // helper @ 0x140d69c (60 bytes, 15 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140d69c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_14591c0();
        auto call_0_2 = sub_140d2ec();
        x0 = (int64_t)(call_0_2);
        if (x0 > call_0_1) {
            sub_140d2ec();
            return sub_1459198();
        }
        return x0;
        // 0x140d69c..0x140d6d8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x140e514 (524 bytes, 131 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140e514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6));
        if (((uint64_t)(x8) >> 58) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 6)) <= (uint64_t)(0x1fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 5)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 5)));
                if (x25 == 0) goto loc_140e6e4;
                if (((uint64_t)(x25) >> 58) == 0) goto loc_140e5c0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3ffffffffffffff;
            loc_140e5c0:
            auto call_6_1 = operator_new@plt((x25 << 6));
            x20 = (int64_t)(call_6_1);
            loc_140e5cc: // loop header
            auto call_7_1 = sub_140e720((x20 + (x23 << 6)), arg1);
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)((x20 + (x25 << 6)));
            x9 = (int64_t)(((x20 + (x23 << 6)) + 64));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((x20 + (x23 << 6)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x24) {
                x11 = (int64_t)(((x23 - 1) - ((uint64_t)(((x10 - 64) - x24)) >> 6)));
                x12 = 0;
                x13 = (int64_t)((x24 - x10));
                do {
                    *(int64_t*)((char*)((x21 + x12)) - 0x40) = *(int64_t*)((char*)((x10 + x12)) - 0x40);
                    *(int64_t*)((char*)((x21 + x12)) - 0x28) = *(int64_t*)((char*)((x10 + x12)) - 0x28);
                    *(__int128*)((char*)((x21 + x12)) - 0x38) = *(__int128*)((char*)((x10 + x12)) - 0x38);
                    *(int64_t*)((char*)((x10 + x12)) - 0x38) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x30) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x28) = 0;
                    *(int32_t*)((char*)((x21 + x12)) - 0x20) = ((int32_t)(*(int32_t*)((char*)((x10 + x12)) - 0x20)));
                    *(int64_t*)((char*)((x21 + x12)) - 0x8) = *(int64_t*)((char*)((x10 + x12)) - 0x8);
                    *(__int128*)((char*)((x21 + x12)) - 0x18) = *(__int128*)((char*)((x10 + x12)) - 0x18);
                    *(int64_t*)((char*)((x10 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 64));
                } while (x13 != x12);
                x21 = (int64_t)((x20 + (x11 << 6)));
                x22 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_140e66c;
            }
            x22 = (int64_t)(x24);
            loc_140e66c:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x22) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_14_1);
                    }
                    x19 = (int64_t)((x24 - 64));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x38))) & 1) != 0) {
                        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x28));
                        x0 = (int64_t)(call_16_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x22 != x24);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_140e6e4:
        x20 = 0;
        goto loc_140e5cc;
        // 0x140e514..0x140e720: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x140e720 (392 bytes, 98 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_140e720(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_140e87c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_140e7c0;
                goto loc_140e7d0;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_140e7c0:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_140e7d0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x28)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        x8 = (int64_t)((arg1 + 0x28));
        x22 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_140e884;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_140e850;
                goto loc_140e860;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x23;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_140e850:
            auto call_16_1 = memcpy@plt(x22, x21, x23);
            x0 = (int64_t)(call_16_1);
            loc_140e860:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        return x0;
        loc_140e87c:
        throw_length_error_0x5ac64c(arg0);
        loc_140e884:
        throw_length_error_0x5ac64c(x22);
        // 0x140e720..0x140e8a8: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x1458bc8 (32 bytes, 8 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb8));
        }
        return x0;
        // 0x1458bc8..0x1458be8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1459198 (40 bytes, 10 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1459198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1457830(1);
        *(int64_t*)((char*)(call_0_1) + 0xf8) = arg0;
        return sub_14574ac();
        // 0x1459198..0x14591c0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14591c0 (32 bytes, 8 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14591c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0xf8));
        }
        return x0;
        // 0x14591c0..0x14591e0: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14829e8 (148 bytes, 37 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14829e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1babde0) /* rodata 0x1babde0: i32x4={16, 0, 1, 0} */;
        auto call_0_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x145e8e8, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x14829e8..0x1482a7c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x155dfd0 (12 bytes, 3 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155dfd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(arg0) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x4) = ((int32_t)(arg2));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(arg3));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(arg4));
        return;
        // 0x155dfd0..0x155dfdc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163b934 (252 bytes, 63 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163b934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xb8) = arg4;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int32_t*)((char*)(arg0) + 0xc8) = ((int32_t)(((int32_t)(arg3))));
        *(int64_t*)((char*)(arg0) + 0xd0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xd8) = arg2;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int32_t*)((char*)(arg0) + 0x108) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe0) = 1;
        *(int64_t*)(arg0) = &vtable_Sexy_Slider;
        sub_153bc90((arg0 + 288), 1);
        sub_153bc10((arg0 + 304), 80, 80, 80);
        auto call_0_4 = sub_153bc90((arg0 + 320), 1);
        *(double*)((char*)(arg0) + 0x158) = 0.0f;
        *(double*)((char*)(arg0) + 0xe4) = 0.0f;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(uint8_t*)((char*)(arg0) + 0x168) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe1) = 0;
        *(uint8_t*)((char*)(arg0) + 0xfc) = 1;
        *(uint16_t*)((char*)(arg0) + 0x104) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(uint8_t*)((char*)(arg0) + 0x10c) = 0;
        *(int32_t*)((char*)(arg0) + 0x150) = 5;
        *(int32_t*)((char*)(arg0) + 0x100) = ((int32_t)(0x3c23d70a /* 0.01f */));
        *(double*)((char*)(arg0) + 0x110) = 5e-324;
        *(uint8_t*)((char*)(arg0) + 0x154) = 0;
        return call_0_4;
        // 0x163b934..0x163ba30: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x163baac (12 bytes, 3 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163baac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xf0) = arg1;
        *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)(arg2));
        return;
        // 0x163baac..0x163bab8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163bed8 (20 bytes, 5 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163bed8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x160) = (((float)((int32_t)(((int32_t)(arg1))))) * 0.5f);
        return;
        // 0x163bed8..0x163beec: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163beec (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163beec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x108) = farg0;
        return;
        // 0x163beec..0x163bef4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x163bef4 (36 bytes, 9 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163bef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x154) = ((int32_t)((((int32_t)(arg1)) & 1)));
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) | 8))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) & 8))));
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)(v0_1));
        return;
        // 0x163bef4..0x163bf18: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x164d6f8 (444 bytes, 111 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164d6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)((((uint64_t)(v0_1) < (uint64_t)(2)) ? v0_1 : 2));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if ((uint64_t)(x19) < (uint64_t)(-16)) {
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((sp | 1));
                if (x19 != 0) goto loc_164d784;
                goto loc_164d794;
            }
            auto call_4_1 = operator_new@plt(16);
            local_0 = 17;
            x21 = (int64_t)(call_4_1);
            loc_164d784:
            memcpy@plt(x21, x20, x19);
            loc_164d794:
            *(uint8_t*)((char*)(x21) + x19) = 0;
            x8 = (int64_t)(local_0);
            x19 = 0x454e5553; /* 3301.3328f */
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) == 2) {
                x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10));
                if (((int32_t)(*(uint16_t*)(x9))) != 28261) {
                    if (((int32_t)(*(uint16_t*)(x9))) != 29286) {
                        if (((int32_t)(*(uint16_t*)(x9))) == 29541) goto loc_164d87c;
                        if (((int32_t)(*(uint16_t*)(x9))) == 29801) goto loc_164d888;
                        if (((int32_t)(*(uint16_t*)(x9))) == 25956) goto loc_164d898;
                        x19 = (int64_t)(((((int32_t)(*(uint16_t*)(x9))) == 29808) ? 0x50544252 : ((int32_t)x19)));
                        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
                        goto loc_164d854;
                    }
                    x19 = 0x46524652; /* 13457.58f */
                }
            }
            if ((((int32_t)x8) & 1) != 0) {
                loc_164d84c: // loop header
                operator_delete@plt(local_10);
            }
            loc_164d854: // loop header
            return ((int32_t)x19);
        }
        throw_length_error_0x5ac64c(sp);
        loc_164d87c:
        x19 = (int64_t)((((int32_t)x19) + 0x4f000));
        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
        goto loc_164d854;
        loc_164d888:
        x19 = 0x49544954;
        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
        goto loc_164d854;
        loc_164d898:
        x19 = 0x44454445; /* 789.0667f */
        if ((((int32_t)x8) & 1) != 0) goto loc_164d84c;
        goto loc_164d854;
        // 0x164d6f8..0x164d8b4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x1650e44 (92 bytes, 23 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650e44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(uint8_t*)((char*)(arg0) + 0x65) = 0;
        *(uint8_t*)((char*)(arg0) + 0xcc) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_PrimeTextWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        auto call_0_2 = Sexy_WidgetContainer_vfunc_18_0x163fbc8(arg0, 1);
        return call_0_2;
        // 0x1650e44..0x1650ea0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1650f00 (96 bytes, 24 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1650f00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_1();
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
            x0 = (int64_t)(vcall_1_1);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
            if (x21 != 0) {
                sub_16b5c2c(x21);
                auto call_2_2 = operator_delete@plt(x21);
                *(int64_t*)((char*)(arg0) + 0xb8) = 0;
                x0 = (int64_t)(call_2_2);
            }
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        return x0;
        // 0x1650f00..0x1650f60: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x165d8c0 (208 bytes, 52 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165d8c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int32_t*)((char*)(arg0) + 0xb8) = ((int32_t)(((int32_t)(arg1))));
        *(uint8_t*)((char*)(arg0) + 0x64) = 1;
        *(int64_t*)(arg0) = &vtable_Sexy_ButtonWidget;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint16_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0xdc) = 0;
        *(int32_t*)((char*)(arg0) + 0xe4) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = arg2;
        *(__int128*)((char*)(arg0) + 0x170) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((char*)(arg0) + 0x120) = 0.0;
        *(__int128*)((char*)(arg0) + 0xcc) = 0.0;
        *(__int128*)((char*)(arg0) + 0xbc) = 0.0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        auto call_0_2 = Sexy_Widget_vfunc_45_0x14cc084(arg0, g_data_0x2555588, 6);
        *(int32_t*)((char*)(arg0) + 0x140) = -1;
        return call_0_2;
        // 0x165d8c0..0x165d990: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1664f64 (72 bytes, 18 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1664f64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = arg0->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
        x0 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_1)) & 255))) != 1) {
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        return x0;
        // 0x1664f64..0x1664fac: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1668f74 (160 bytes, 40 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_38(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1668f74..0x1669014: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1674d14 (96 bytes, 24 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x20 = 0x25a4628;
        if (*(int64_t*)(x20) != 0) {
            auto call_1_1 = sub_1664e60();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 == 0) {
                loc_1674d68:
                return x0;
            }
            auto call_2_1 = sub_1664f64(x19);
            auto call_2_2 = sub_1668f74(x19, call_2_1, *(int64_t*)((char*)(*(int64_t*)(x20)) + 0xc0));
            x0 = (int64_t)(((((int32_t)(call_2_2)) & 255) != 0));
            goto loc_1674d68;
        }
        x0 = 0;
        goto loc_1674d68;
        // 0x1674d14..0x1674d74: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1692a6c (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)(arg1));
        return sub_169292c(arg0);
        // 0x1692a6c..0x1692a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ea4 (8 bytes, 2 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xe0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xe8) = arg2;
        return;
        // 0x1692ea4..0x1692eac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692eac (16 bytes, 4 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 392)) = *(__int128*)(arg1);
        return;
        // 0x1692eac..0x1692ebc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ed4 (36 bytes, 9 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        s0 = (float)(((((arg1) & 1) != 0) ? 1.0f : 0.0f)); // 0x1692ee8
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(((((arg1) & 1) != 0) ? 0x7fffffff : 0)));
        *(float*)((char*)(arg0) + 0x1a0) = s0;
        return;
        // 0x1692ed4..0x1692ef8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1693178 (8 bytes, 2 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0xc8);
        // 0x1693178..0x1693180: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b5470 (108 bytes, 27 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5470..0x16b54dc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b8ef0 (320 bytes, 80 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b8ef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(96);
        memset@plt(call_0_1, 0, 96);
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialText;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        sub_153bb8c((call_0_1 + 64));
        *(int32_t*)((char*)(call_0_1) + 0x28) = ((int32_t)(((int32_t)(farg0))));
        *(int32_t*)((char*)(call_0_1) + 0x2c) = ((int32_t)(((int32_t)(farg1))));
        *(int64_t*)(call_0_1) = &vtable_Sexy_PrimeText_PotentialFormattedText;
        *(int64_t*)((char*)(call_0_1) + 0x8) = arg0;
        *(int32_t*)((char*)(call_0_1) + 0x5c) = 0;
        *(float*)((char*)(call_0_1) + 0x54) = 1.0f;
        *(float*)((char*)(call_0_1) + 0x58) = 1.0f;
        *(int32_t*)((char*)(call_0_1) + 0x30) = ((int32_t)(((int32_t)(farg2))));
        *(int32_t*)((char*)(call_0_1) + 0x34) = ((int32_t)(((int32_t)(farg3))));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)((call_0_1 + 64));
        x25 = (int64_t)((call_0_1 + 0x10));
        if ((x19 + 0x10) != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5ba964(x25, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_1);
        }
        *(int32_t*)((char*)(x19) + 0x38) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x3c) = ((int32_t)x21);
        *(__int128*)(x24) = *(__int128*)(arg4);
        *(int32_t*)((char*)(x19) + 0x5c) = 3;
        return x19;
        // 0x16b8ef0..0x16b9030: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x23aefa0) ---
    //   [0] 0x902ad0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x902c1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e70f4  inherited, implemented by UIButtonWidget; introduced by Sexy::RtObject
    //   [3] 0x90322c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0xd115f0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xd11400  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [16] 0xd113e0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [17] 0xd113f0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x902630  inherited, implemented by WorldMap_BaseSettingsButton; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
    //   [46] 0xd11410  inherited, implemented by UIButtonWidget; introduced by UIButtonWidget
    //   [47] 0x902d88  own implementation (rendered above); introduced by UIButtonWidget
};
