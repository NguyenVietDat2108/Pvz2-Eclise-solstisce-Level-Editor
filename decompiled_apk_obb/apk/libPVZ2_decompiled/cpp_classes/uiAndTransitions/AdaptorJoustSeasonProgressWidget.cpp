// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustSeasonProgressWidget | VTable: 0x2488570 (101 virtual slots) | type_info 0x2488920
// C++ name: AdaptorJoustSeasonProgressWidget
// Inheritance (RTTI primary bases): AdaptorJoustSeasonProgressWidget -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24888a8 (offset_to_top -184, 9 slots): 0x1044050, 0x1044058, 0x5afa00, 0x5afa04, 0x5ba47c, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x2488900 (offset_to_top -192, 4 slots): 0x1044080, 0x1044088, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustSeasonProgressWidget : public HotUIAdaptor {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_e8; // +0xe8
    int32_t i32_110; // +0x110
    uint8_t u8_114; // +0x114

    // vtable[0] @ 0x10431d4 (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustSeasonProgressWidget"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588fc0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2588fc0) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorJoustSeasonProgressWidget", call_1_2, g_data_0x104323c);
            sub_10432ac();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588fc0));
        }
        return x0;
        // 0x10431d4..0x104323c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1043384 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1043384..0x104338c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x104402c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x104402c..0x1044050: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x1043ab4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1043834(this);
        // 0x1043ab4..0x1043ab8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[99] @ 0x104351c (792 bytes, 198 instructions)
    // strings: ["FeaturedPlantImage"]
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0;
        sub_74a454(this, /* sret_x8= */ &local_30);
        std::string sso_18 = "FeaturedPlantImage";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, &sso_18);
        x20 = (int64_t)(call_0_2);
        if (x20 != 0) {
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_30);
            if (((call_3_1) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
                if (x21 != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    local_10 = 0;
                    local_0 = 0;
                    x8 = (int64_t)((x22 + 0x8));
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_0) = *(__int128*)(x8);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_10437c8;
                        x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_0 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)((sp | 1));
                            if (x21 != 0) goto loc_10436dc;
                            goto loc_10436ec;
                        }
                        auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_19_1);
                        loc_10436dc:
                        memcpy@plt(x23, x22, x21);
                        loc_10436ec:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    sub_125eb40(x20, sp);
                    if (((local_0) & 1) != 0) {
                        operator_delete@plt(local_10);
                    }
                    x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x1b8));
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    ((auto(*)(...))(x22))(x20, 0, ((int32_t)((*(float*)((char*)(x21) + 0xe4) * *(float*)((char*)(x20) + 0x288)))), (*(float*)((char*)(x21) + 0xe4) * *(float*)((char*)(x20) + 0x288)), *(float*)((char*)(x20) + 0x288));
                }
            }
        }
        sub_1043834(this);
        auto call_29_2 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_29_2);
        return x0;
        loc_10437c8:
        throw_length_error_0x5ac64c(sp);
        // 0x104351c..0x1043834: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 45 basic blocks (7 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b7c9c (284 bytes, 71 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b7c9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_LevelOfTheDay_RewardItemType;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        sub_5afa28((arg0 + 0x28), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 0x40), g_data_0x1c7dc30, 0);
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        auto call_0_4 = sub_5afa28((arg0 + 0x60), g_data_0x1c7dc30, 0);
        return call_0_4;
        // 0x5b7c9c..0x5b7db8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x5b8044 (224 bytes, 56 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b8044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 8), v1_1, v1_2);
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            auto v1_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? (arg1 + 41) : *(int64_t*)((char*)(arg1) + 0x38));
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x28)) >> 1) : *(int64_t*)((char*)(arg1) + 0x30));
            sub_5afa28((arg0 + 40), v1_4, v1_5);
            auto v1_7 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? (arg1 + 65) : *(int64_t*)((char*)(arg1) + 0x50));
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x40))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x40)) >> 1) : *(int64_t*)((char*)(arg1) + 0x48));
            sub_5afa28((arg0 + 64), v1_7, v1_8);
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
            auto v1_10 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_11 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_10, v1_11);
        } else {
            *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
            *(int64_t*)((char*)(arg0) + 0x58) = *(int64_t*)((char*)(arg1) + 0x58);
        }
        return arg0;
        // 0x5b8044..0x5b8124: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x667fd4 (804 bytes, 201 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_667fd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_66826c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_66807c;
                goto loc_66808c;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_66807c:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_66808c:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_LevelOfTheDay_RewardItemType;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x28)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        x8 = (int64_t)((arg1 + 0x28));
        x21 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_668274;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_668120;
                goto loc_668130;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x22;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_668120:
            auto call_16_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_668130:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x40)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x40));
        x22 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_66827c;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_6681ac;
                goto loc_6681bc;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x48) = x23;
            *(int64_t*)((char*)(arg0) + 0x50) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x40) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_6681ac:
            auto call_25_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_25_1);
            loc_6681bc:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x58);
        x8 = (int64_t)((arg1 + 0x60));
        x23 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_668284;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_66823c;
                goto loc_66824c;
            }
            auto call_33_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x24;
            *(int64_t*)((char*)(arg0) + 0x70) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_33_1);
            loc_66823c:
            auto call_34_1 = memcpy@plt(x23, x20, x24);
            x0 = (int64_t)(call_34_1);
            loc_66824c:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        return x0;
        loc_66826c:
        throw_length_error_0x5ac64c(arg0);
        loc_668274:
        throw_length_error_0x5ac64c(x21);
        loc_66827c:
        throw_length_error_0x5ac64c(x22);
        loc_668284:
        throw_length_error_0x5ac64c(x23);
        // 0x667fd4..0x6682f8: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 51 basic blocks (4 unwind)
    }

    // helper @ 0x7365dc (84 bytes, 21 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7365dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x9 != x8) {
            x10 = (int64_t)(x8);
            loc_7365ec: // loop header
            if (*(int64_t*)(x10) != x1) {
                x10 = (int64_t)((x10 + 64));
                if (x9 != x10) goto loc_7365ec;
                goto loc_736618;
            }
            x10 = (int64_t)((x10 - x8));
            if ((x10 & (1ULL << 37)) == 0) {
                x10 = (int64_t)((((int64_t)((uint64_t)(x10) << 26)) >> 32));
                goto loc_736628;
            }
        }
        loc_736618:
        x0 = 0;
        x10 = 0;
        if (x8 != x9) {
            loc_736628:
            x0 = (int64_t)((x8 + (x10 << 6)));
        }
        return x0;
        // 0x7365dc..0x736630: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x7366fc (460 bytes, 115 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7366fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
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
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "J");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_7368c8(x19, 109, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x7366fc..0x7368c8: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x736a68 (572 bytes, 143 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_736a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x20 = (int64_t)(arg0);
        if (x19 == 0) {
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
            x19 = (int64_t)(call_1_1);
        }
        sub_14cfa34((arg0 + 16), /* sret_x8= */ sp);
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, ((((local_0) & 1) == 0) ? (sp | 4) : x23));
        local_18 = (int64_t)(((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        auto call_2_7 = sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        local_20 = (int64_t)(call_2_7);
        sub_736ca4(x19, 110, &local_18, /* sret_x8= */ &local_28);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_18);
        local_20 = (int64_t)(g_data_0x1c48058);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x736a68..0x736ca4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0x73717c (268 bytes, 67 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_73717c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_737264;
            x22 = 0;
            x23 = (int64_t)((x20 - x21));
            x24 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            x25 = (int64_t)(&vtable_ObjectTypeDescriptor);
            do {
                *(int64_t*)((char*)((x21 + x22)) - 0x80) = x24;
                x26 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x26) - 0x10));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x26) - 0x40))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x30));
                }
                x27 = (int64_t)((x21 + x22));
                if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x58))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x27) - 0x48));
                }
                *(int64_t*)((char*)(x26) - 0x80) = x25;
                if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x78))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)((x21 + x22)) - 0x68));
                }
                Sexy_RtObject_vfunc_2_0x163b344(((x21 + x22) - 128));
                x22 = (int64_t)((x22 - 136));
            } while (x23 != x22);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_737268;
        }
        return x0;
        loc_737264:
        x0 = (int64_t)(x20);
        loc_737268:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x73717c..0x737288: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x737288 (364 bytes, 91 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_737288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0, x22 = 0;
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(arg0) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x18)) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
        }
        sub_5c4644(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)((arg1 + 8)) + 0x10);
        *(__int128*)(arg0) = *(__int128*)((arg1 + 8));
        *(int64_t*)((char*)((arg1 + 8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 8)) + 0x10) = 0;
        *(int64_t*)((arg1 + 8)) = 0;
        *(int32_t*)((char*)((arg0 + 0x28)) - 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        x22 = (int64_t)((arg0 + 0x28));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x38)) = 0;
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg1 + 40)) + 0x10);
        *(__int128*)(x22) = *(__int128*)((arg1 + 40));
        *(int64_t*)((char*)((arg1 + 40)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 40)) + 0x10) = 0;
        *(int64_t*)((arg1 + 40)) = 0;
        x21 = (int64_t)((arg0 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 0;
            *(int64_t*)((char*)(arg0) + 0x48) = 0;
        }
        sub_5c4644(x21, 0);
        *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)((arg1 + 64)) + 0x10);
        *(__int128*)(x21) = *(__int128*)((arg1 + 64));
        *(int64_t*)((char*)((arg1 + 64)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 64)) + 0x10) = 0;
        *(int64_t*)((arg1 + 64)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) - 0x8) = *(int64_t*)((char*)(arg1) + 0x58);
        x22 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x70)) = 0;
            *(int64_t*)((char*)(arg0) + 0x68) = 0;
        }
        sub_5c4644(x22, 0);
        *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)((arg1 + 96)) + 0x10);
        *(__int128*)(x22) = *(__int128*)((arg1 + 96));
        *(int64_t*)((arg1 + 96)) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 96)) + 0x10) = 0;
        return arg0;
        // 0x737288..0x7373f4: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x74a454 (1432 bytes, 358 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74a454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_108 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0;
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x21 = (int64_t)(&local_b0);
        x22 = (int64_t)(__tp_idr_el0());
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x27) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_b0 = 18;
        *(uint16_t*)((char*)(x21) + 0x9) = 114;
        *(int64_t*)((char*)(x21) + 0x1) = *(int64_t*)("sunflower");
        auto call_2_1 = sub_5badac((x20 + 8), &local_b0);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_7_1 = sub_74a9ec();
        x0 = (int64_t)(call_7_1);
        x21 = (int64_t)(call_7_1);
        if (x0 != 0) {
            sub_5b7c9c(((char*)(&local_b0) + 8), /* sret_x8= */ &local_b0);
            local_b0 = 0;
            sub_5b7c9c(&local_30);
            sub_737288(((char*)(&local_b0) + 8), &local_30);
            local_30 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            x20 = (int64_t)(((char*)(&local_b0) + 8));
            if (((local_90) & 1) != 0) goto loc_74a808;
            if (((local_70) & 1) != 0) goto loc_74a818;
            loc_74a59c: // loop header
            if (((local_58) & 1) != 0) {
                loc_74a5a4: // loop header
                operator_delete@plt(local_68);
            }
            loc_74a5ac: // loop header
            local_30 = (int64_t)(&vtable_ObjectTypeDescriptor);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            Sexy_RtObject_vfunc_2_0x163b344(&local_30);
            local_130 = 0;
            x25 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x26 = (int64_t)(((char*)(&local_b0) + 48));
            x28 = 0;
            do {
                local_b0 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)((char*)(x21) + 0x28) + x28)))));
                sub_5b8044(x20, ((*(int64_t*)((char*)(x21) + 0x28) + x28) + 0x8));
                local_130 = (int64_t)(((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x21) + 0x28) + x28)) + 0x80))));
                x8 = (int64_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(x21) + 0x28) + x28)) + 0x80));
                x22 = (int64_t)((*(int64_t*)((char*)(x21) + 0x28) + x28));
                if (((int32_t)(x8)) != 0) {
                    local_30 = 0;
                    local_38 = 0;
                    local_40 = 0;
                    if (((local_e0) & 1) == 0) {
                        local_40 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                        *(__int128*)(&local_30) = *(__int128*)(x26);
                        x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                        if (x22 != 0) goto loc_74a700;
                        goto loc_74a6d0;
                    }
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_74a82c;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_74a6b4;
                        goto loc_74a6c4;
                    }
                    auto call_23_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x19 = (int64_t)(x27);
                    x24 = (int64_t)(call_23_1);
                    loc_74a6b4:
                    memcpy@plt(x24, x23, x22);
                    loc_74a6c4:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    if (x22 == 0) {
                        loc_74a6d0:
                        auto call_26_1 = operator_new@plt(64);
                        *(int64_t*)((char*)(call_26_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_26_1) + 0x20) = 0;
                        *(int64_t*)((call_26_1 + 0x10)) = 0;
                        *(int64_t*)(call_26_1) = x25;
                        *(int64_t*)((char*)(call_26_1) + 0x8) = (call_26_1 + 0x10);
                        *(int64_t*)((char*)(x27) + 0x18) = call_26_1;
                        *(int64_t*)((char*)(call_26_1) + 0x28) = 0;
                        *(int64_t*)((char*)(call_26_1) + 0x30) = 0;
                        *(uint8_t*)((char*)(call_26_1) + 0x38) = 0;
                        *(int32_t*)((char*)(call_26_1) + 0x3c) = -1;
                        x22 = (int64_t)(call_26_1);
                    }
                    loc_74a700:
                    auto call_27_1 = sub_5badac((x22 + 8), &local_30);
                    x23 = (int64_t)(call_27_1);
                    if ((x22 + 16) != x23) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x23 + 56));
                    } else {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    }
                    sub_14d91c8(x19, &local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    if (((local_30) & 1) != 0) {
                        operator_delete@plt(local_40);
                    }
                    x8 = (int64_t)(local_130);
                }
                x28 = (int64_t)((x28 + 136));
            } while (((int32_t)x8) == 0);
            local_b8 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
            if (((local_118) & 1) != 0) {
                operator_delete@plt(local_128);
            }
            if (((local_f8) & 1) != 0) {
                operator_delete@plt(local_108);
            }
            if (((local_e0) & 1) != 0) {
                operator_delete@plt(local_f0);
            }
            local_b8 = (int64_t)(&vtable_ObjectTypeDescriptor);
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            auto call_42_1 = Sexy_RtObject_vfunc_2_0x163b344(x20);
            x0 = (int64_t)(call_42_1);
        }
        return x0;
        loc_74a808:
        operator_delete@plt(local_a0);
        if (((local_70) & 1) == 0) goto loc_74a59c;
        loc_74a818:
        operator_delete@plt(local_80);
        if (((local_58) & 1) != 0) goto loc_74a5a4;
        goto loc_74a5ac;
        loc_74a82c:
        throw_length_error_0x5ac64c(&local_30);
        // 0x74a454..0x74a9ec: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 86 basic blocks (8 unwind)
    }

    // helper @ 0x74a9ec (108 bytes, 27 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74a9ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        }
        auto call_2_1 = sub_7366fc();
        auto call_2_2 = sub_7365dc(call_2_1, *(int64_t*)((char*)(x8) + 0x230));
        x0 = (int64_t)(call_2_2);
        if (x0 != 0) {
            return sub_736a68();
        }
        return x0;
        // 0x74a9ec..0x74aa58: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x74fef0 (620 bytes, 155 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74fef0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x230));
            if (x20 != 0) goto loc_74ff54;
            goto loc_74ffc0;
        }
        auto call_3_1 = operator_new@plt(584);
        sub_8db6ac(call_3_1);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x230));
        if (x20 != 0) {
            loc_74ff54:
            auto call_4_1 = sub_7366fc();
            auto call_4_2 = sub_7365dc(call_4_1, x20);
            if (call_4_2 != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                if (x8 == 0) {
                    auto call_6_1 = operator_new@plt(584);
                    sub_8db6ac(call_6_1);
                    x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
                }
                auto call_7_1 = sub_7366fc();
                auto call_7_2 = sub_7365dc(call_7_1, *(int64_t*)((char*)(x8) + 0x230));
                sub_14cfd1c((call_7_2 + 40), /* sret_x8= */ &local_8);
                sub_14a2e4c(&local_8, /* sret_x8= */ &local_20);
                if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_750020;
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
                goto loc_75002c;
            }
        }
        loc_74ffc0:
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_12_1 = sub_5b5f6c(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        x0 = (int64_t)(call_12_1);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) != 0) {
            loc_750014: // loop header
            if (*(int64_t*)((char*)(sret_x8) + 0x8) != 0) goto loc_7500bc;
            goto loc_750070;
        }
        loc_750068:
        if (((uint64_t)(x8) >> 1) == 0) {
            loc_750070:
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            }
            auto call_23_1 = sub_5b5f6c(sret_x8, 0);
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
            *(__int128*)(sret_x8) = *(__int128*)(&local_20);
            x0 = (int64_t)(call_23_1);
        }
        loc_7500bc:
        return x0;
        loc_750020:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        loc_75002c:
        auto call_16_1 = sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x0 = (int64_t)(call_16_1);
        if (((local_8) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_17_1);
        }
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) != 0) goto loc_750014;
        goto loc_750068;
        // 0x74fef0..0x75015c: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 39 basic blocks (6 unwind)
    }

    // helper @ 0x7509ac (160 bytes, 40 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7509ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x20 == 0) {
            operator_new@plt(584);
            sub_8db6ac();
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x930));
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_4_1 = sub_111b408(x19);
        auto v4_2 = ((*(int64_t*)((char*)(x20) + 0x240) - call_4_1) & (~((int64_t)((*(int64_t*)((char*)(x20) + 0x240) - call_4_1)) >> 63)));
        return v4_2;
        // 0x7509ac..0x750a4c: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x750f9c (216 bytes, 54 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_750f9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xf0f0f0f0f0f0f0f1));
            if ((uint64_t)(x21) >= (uint64_t)(0x1e1e1e1e1e1e1e2)) goto loc_751054;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 136));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(call_2_1);
            x21 = (int64_t)(*(int64_t*)(arg1));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x21 != x22) {
                do {
                    *(int32_t*)(x20) = ((int32_t)(*(int32_t*)(x21)));
                    auto call_3_1 = sub_667fd4((x20 + 0x8), (x21 + 0x8));
                    *(uint8_t*)((char*)(x20) + 0x80) = ((int32_t)(*(uint8_t*)((char*)((x21 + 0x8)) + 0x78)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 136);
                    x0 = (int64_t)(call_3_1);
                    x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 136));
                    x21 = (int64_t)(((x21 + 0x8) + 128));
                } while (x21 != x22);
            }
        }
        return x0;
        loc_751054:
        throw_length_error_0x5ac8b8(arg0);
        // 0x750f9c..0x751074: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc6ef30 (740 bytes, 185 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6ef30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            x20 = (int64_t)("Audio");
            x28 = (int64_t)((sp | 1));
            do {
                local_8 = 0;
                local_10 = 0;
                local_0 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_c6f184;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_c6f06c;
                        goto loc_c6f07c;
                    }
                    auto call_17_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_17_1);
                    loc_c6f06c:
                    auto call_18_1 = memcpy@plt(x23, x22, x21);
                    x0 = (int64_t)(call_18_1);
                    loc_c6f07c:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                x8 = (int64_t)(((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
                x22 = (int64_t)(((((local_0) & 1) == 0) ? x28 : local_10));
                if (x8 >= 5) {
                    x0 = (int64_t)(x22);
                    x23 = (int64_t)((x22 + x8));
                    loc_c6f0a8: // loop header
                    if ((x8 - 4) != 0) {
                        auto call_23_1 = memchr@plt(x0, 65);
                        x0 = (int64_t)(call_23_1);
                        x21 = (int64_t)(call_23_1);
                        if (x0 != 0) {
                            auto call_24_1 = memcmp@plt(x21, x20, 5);
                            x0 = (int64_t)(call_24_1);
                            if (((int32_t)(x0)) != 0) {
                                x0 = (int64_t)((x21 + 1));
                                x8 = (int64_t)((x23 - (x21 + 1)));
                                if ((x23 - x0) >= 5) goto loc_c6f0a8;
                                goto loc_c6f0fc;
                            }
                            if (x21 != x23) {
                                if ((x21 - x22) != -1) goto loc_c6f138;
                            }
                        }
                    }
                }
                loc_c6f0fc:
                x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                if (x21 != *(int64_t*)((char*)(sret_x8) + 0x10)) {
                    *(int64_t*)((char*)(x21) + 0x8) = 0;
                    *(int64_t*)((char*)(x21) + 0x10) = 0;
                    *(int64_t*)(x21) = 0;
                    if (((local_0) & 1) != 0) goto loc_c6ef88;
                    *(int64_t*)((char*)(x21) + 0x10) = local_10;
                    *(__int128*)(x21) = *(__int128*)(&local_0);
                    goto loc_c6efe4;
                }
                auto call_32_1 = sub_5ac6ac(sret_x8, sp);
                x0 = (int64_t)(call_32_1);
                loc_c6f138:
                if (((local_0) & 1) != 0) {
                    loc_c6f140:
                    auto call_34_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_34_1);
                }
                loc_c6f148:
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x27);
        }
        return x0;
        loc_c6ef88: // loop header
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_c6efd0;
                goto loc_c6efe0;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_6_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_c6efd0:
            auto call_7_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_c6efe0:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_c6efe4: // loop header
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 24);
            if (((local_0) & 1) == 0) {
                goto loc_c6f148;
            }
            goto loc_c6f140;
        }
        throw_length_error_0x5ac64c(x21);
        loc_c6f184:
        throw_length_error_0x5ac64c(sp);
        // 0xc6ef30..0xc6f214: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 56 basic blocks (2 unwind)
    }

    // helper @ 0xce6564 (776 bytes, 194 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6564(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_14a2f54("[", /* sret_x8= */ &local_20);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        auto v3_2 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x1845c8a0ce512957) >> 64))) >> 63);
        auto v3_3 = ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x1845c8a0ce512957) >> 64))) >> 13);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        std_to_wstring@plt((((int32_t)(v3_3)) + ((int32_t)(v3_2))), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        auto v6_2 = ((int64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 10);
        auto v6_3 = (v6_2 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x48d159e26af37c05) >> 64))) >> 63));
        auto v6_4 = (((int32_t)(((int64_t)(((int64_t)(int32_t)(((int32_t)(v6_3))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 34))) + ((int32_t)(((uint64_t)(((int64_t)(int32_t)(((int32_t)(v6_3))) * (int64_t)(int32_t)(0x2aaaaaab))) >> 63))));
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x21 = (int64_t)((((int32_t)(v6_3)) - (((int32_t)(v6_4)) * 24)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x21), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        auto v11_2 = ((int64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 5);
        auto v11_3 = (v11_2 + ((uint64_t)((((int64_t)(((__int128)(int64_t)(arg0) * (__int128)0x8888888888888889) >> 64)) + arg0)) >> 63));
        auto v11_4 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v11_3) * (__int128)0x8888888888888889) >> 64)) + v11_3)) >> 63);
        auto v11_5 = ((uint64_t)((((int64_t)(((__int128)(int64_t)(v11_3) * (__int128)0x8888888888888889) >> 64)) + v11_3)) >> 5);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x20 = (int64_t)((((int32_t)(v11_3)) - (((int32_t)((((int32_t)(v11_5)) + ((int32_t)(v11_4))))) * 60)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std_to_wstring@plt(((int32_t)x20), /* sret_x8= */ &local_8);
        sub_14a4c04(sret_x8, "{", &local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_16_1 = sub_5b5f6c(sret_x8, 0);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_30;
        *(__int128*)(sret_x8) = *(__int128*)(&local_20);
        local_30 = 0;
        x0 = (int64_t)(call_16_1);
        if (((local_8) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0xce6564..0xce686c: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // helper @ 0x10432ac (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10432ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustSeasonProgressWidget");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorJoustSeasonProgressWidget") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x104338c, 280, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x10432ac..0x1043384: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1043834 (640 bytes, 160 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    auto sub_1043834(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(this);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x8->vfunc_3();
        auto call_2_2 = sub_123ec08();
        x20 = (int64_t)(((int32_t)(call_2_2)));
        if (((int32_t)(this->u8_114)) != 0) {
            if (((int32_t)x20) == ((int32_t)(this->i32_110))) {
                x19 = (int64_t)((this + 232));
                goto loc_10439b0;
            }
        }
        this->u8_114 = 1;
        sub_1043ab8(this, ((int32_t)x20));
        this->i32_110 = ((int32_t)x20);
        std::string sso_20 = "SeasonNameLabel";
        auto call_5_2 = sub_125bf1c(*(int64_t*)((this + 0xe8)), &sso_20);
        x19 = (int64_t)((this + 0xe8));
        x20 = (int64_t)(call_5_2);
        sub_74fef0(/* sret_x8= */ &local_20);
        x20->vfunc_103(&local_20);
        std::string sso_8 = "SeasonTimerLabel";
        auto call_7_3 = sub_125bf1c(*(int64_t*)(x19), &sso_8);
        x20 = (int64_t)(call_7_3);
        sub_14a2f54("[", /* sret_x8= */ &local_8);
        x20->vfunc_103(&local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        loc_10439b0:
        sso_20 = "SeasonTimer";
        auto call_13_1 = sub_125bf1c(*(int64_t*)(x19), &sso_20);
        x19 = (int64_t)(call_13_1);
        sub_7509ac();
        sub_ce6564(/* sret_x8= */ &local_20);
        auto vcall_15_3 = x19->vfunc_103(&local_20);
        x0 = (int64_t)(vcall_15_3);
        if (((local_20) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        // 0x1043834..0x1043ab4: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x1043ab8 (1396 bytes, 349 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1043ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        auto call_0_1 = sub_74a9ec(arg0);
        sub_750f9c(&local_58, (call_0_1 + 40));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x22 != x24) {
            x19 = (int64_t)(((char*)(&local_70) + 8));
            loc_1043b28: // loop header
            local_70 = (int64_t)(((int32_t)(*(int32_t*)(x22))));
            sub_667fd4(x19, (x22 + 0x8));
            local_f0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)((x22 + 0x8)) + 0x78))));
            int64_t prev_x22_2 = x22;
            x22 = (int64_t)((x22 + 0x8));
            x27 = (int64_t)(*(uint8_t*)((char*)((prev_x22_2 + 0x8)) + 0x78));
            x28 = (int64_t)(local_70);
            if (((local_d8) & 1) == 0) {
                if (((local_b8) & 1) != 0) goto loc_1043bac;
                loc_1043b5c: // loop header
                if (((local_a0) & 1) != 0) {
                    loc_1043b64: // loop header
                    operator_delete@plt(local_b0);
                }
                loc_1043b6c: // loop header
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                Sexy_RtObject_vfunc_2_0x163b344(x19);
                x22 = (int64_t)((x22 + 128));
                if (x22 == x24) goto loc_1043bc8;
                if (((int32_t)x27) == 0) goto loc_1043b28;
                goto loc_1043bc8;
            }
            operator_delete@plt(local_e8);
            if (((local_b8) & 1) == 0) goto loc_1043b5c;
            loc_1043bac:
            operator_delete@plt(local_c8);
            if (((local_a0) & 1) != 0) goto loc_1043b64;
            goto loc_1043b6c;
        }
        x24 = 0;
        loc_1043bd4:
        local_70 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) - 0x88))));
        sub_667fd4(((char*)(&local_70) + 8), (x22 - 128));
        local_f0 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(x22) - 0x8))));
        x19 = (int64_t)(((char*)(&local_70) + 8));
        if (((int32_t)(local_70)) <= ((int32_t)x21)) {
            std::string sso_40 = "PlantUnlockedLabel";
            sub_14a2f54("[", /* sret_x8= */ &local_28);
            sub_81c924(arg0, &sso_40, &local_28);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
        }
        sso_40 = "CheckmarkContainer";
        sub_81cc84(arg0, &sso_40, (((int32_t)x24) <= ((int32_t)x21)));
        sso_40 = "PlantUnlockedLabel";
        sub_81cc84(arg0, &sso_40, (((int32_t)x24) <= ((int32_t)x21)));
        sso_40 = "PointsToUnlockLabel";
        sub_81cc84(arg0, &sso_40, ((int32_t)(((((int32_t)x24) - ((int32_t)x21)) > 0))));
        int64_t prev_x21_25 = x21;
        x21 = (int64_t)((((int32_t)x24) - ((int32_t)x21)));
        x22 = (int64_t)(((((int32_t)x24) - ((int32_t)prev_x21_25)) > 0));
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 40;
        local_51 = 0x6c696174;
        *(__int128*)(&local_10) = *(__int128*)("PointsToUnlockDetail");
        sso_40 = "PointsToUnlockDetail";
        sub_81cc84(arg0, &sso_40, ((int32_t)x22));
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 40;
        local_51 = 0x6c696174;
        *(__int128*)(&local_41) = *(__int128*)(&local_10);
        auto call_29_1 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &local_40);
        x20 = (int64_t)(call_29_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std_to_string@plt(((int32_t)x21), /* sret_x8= */ &local_28);
        sub_14cfa34(&local_28, /* sret_x8= */ &local_40);
        x20->vfunc_103(&local_40);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_78 = (int64_t)(&vtable_LevelOfTheDay_RewardItemType);
        if (((local_d8) & 1) == 0) {
            if (((local_b8) & 1) != 0) goto loc_1043eec;
            loc_1043e6c: // loop header
            if (((local_a0) & 1) != 0) {
                loc_1043e74: // loop header
                operator_delete@plt(local_b0);
            }
            loc_1043e7c: // loop header
            local_78 = (int64_t)(&vtable_ObjectTypeDescriptor);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            Sexy_RtObject_vfunc_2_0x163b344(x19);
            auto call_41_2 = sub_73717c(&local_58);
            x0 = (int64_t)(call_41_2);
            return x0;
        }
        operator_delete@plt(local_e8);
        if (((local_b8) & 1) == 0) goto loc_1043e6c;
        loc_1043eec:
        operator_delete@plt(local_c8);
        if (((local_a0) & 1) != 0) goto loc_1043e74;
        goto loc_1043e7c;
        loc_1043bc8:
        x24 = (int64_t)(((((int32_t)x27) == 0) ? 0 : ((int32_t)x28)));
        goto loc_1043bd4;
        // 0x1043ab8..0x104402c: 349 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 79 basic blocks (10 unwind)
    }

    // helper @ 0x123ec08 (8 bytes, 2 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ec08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x3d8);
        // 0x123ec08..0x123ec10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x125eb40 (584 bytes, 146 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125eb40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 664));
        x20 = (int64_t)(arg1);
        if (x0 != x20) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x21 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(call_4_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_c6ef30(x20, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 752));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
        if (x23 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
            x21 = (int64_t)((arg0 + 760));
            if (x8 == x23) goto loc_125ecc4;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            x0 = (int64_t)(*(int64_t*)(x20));
            goto loc_125ecc8;
        }
        x21 = (int64_t)((arg0 + 760));
        loc_125ecd8:
        *(int64_t*)((char*)(arg0) + 0x2f0) = local_0;
        *(int64_t*)(x21) = local_8;
        *(int64_t*)((char*)(arg0) + 0x300) = local_10;
        sub_956c78(*(int64_t*)(0x2593760), x20);
        arg0->vfunc_103();
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_21_3);
        return x0;
        loc_125ecc4:
        x0 = (int64_t)(x23);
        loc_125ecc8:
        *(int64_t*)(x21) = x23;
        operator_delete@plt(x0);
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = 0;
        goto loc_125ecd8;
        // 0x125eb40..0x125ed88: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x2488570) ---
    //   [0] 0x10431d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1043384  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x81c200  inherited, implemented by HotUIAdaptor; introduced by Sexy::RtObject
    //   [3] 0x104402c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5af9b4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [8] 0x163e4ac  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [9] 0x163e4bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [10] 0x163e4c8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [11] 0x163e588  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [12] 0x163e78c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [13] 0x163e754  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [14] 0x163fb58  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [15] 0x163fb5c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [16] 0x163e40c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [17] 0x163f148  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [18] 0x163fbc8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [19] 0x163fb60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [20] 0x163ead0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [21] 0x163eb20  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [22] 0x163eb84  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [23] 0x163ec70  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [24] 0x163ed60  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [25] 0x163ee94  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [26] 0x163efd8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [27] 0x163f19c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [28] 0x163f1c4  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [29] 0x163f1ec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [30] 0x163f3d0  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [31] 0x163f050  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [32] 0x163f0bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [33] 0x1043ab4  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x5ba470  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x81c678  inherited, implemented by HotUIAdaptor; introduced by Sexy::Widget
    //   [45] 0x14cc084  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [46] 0x14cc13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [47] 0x14cc1f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [48] 0x14cc27c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [49] 0x14cc328  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [50] 0x14cc450  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [51] 0x14cc544  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [52] 0x14cc354  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [53] 0x14cc404  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [54] 0x14cc41c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [55] 0x14cc42c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [56] 0x14cc448  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [57] 0x14cc074  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [58] 0x14cc078  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [59] 0x14cc4e4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [60] 0x14cc4f0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [61] 0x14cc500  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [62] 0x14cc504  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [63] 0x14cc53c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [64] 0x14cc540  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [65] 0x14cc568  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [66] 0x14cc56c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [67] 0x14cc570  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [68] 0x14cc574  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [69] 0x14cc5b8  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [70] 0x14cc5bc  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [71] 0x14cc5c0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [72] 0x14cc650  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [73] 0x14cc654  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [74] 0x14cc658  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [75] 0x14cc008  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [76] 0x14cd124  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [77] 0x14cd13c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [78] 0x14cd150  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [79] 0x14cd168  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [80] 0x14cd16c  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [81] 0x14cd170  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [82] 0x5af9d4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [83] 0x14cc674  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [84] 0x14cc764  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [85] 0x14cc908  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [86] 0x14cca94  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [87] 0x14ccc28  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [88] 0x14ccd20  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [89] 0x14cccf0  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [90] 0x14cce80  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [91] 0x14cced4  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [92] 0x5af9dc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [93] 0x5af9f0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [94] 0x5ba478  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x692054  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [99] 0x104351c  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
