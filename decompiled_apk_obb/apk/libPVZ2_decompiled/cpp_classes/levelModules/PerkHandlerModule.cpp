// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PerkHandlerModule | VTable: 0x2435fe0 (19 virtual slots) | type_info 0x2436080
// C++ name: PerkHandlerModule
// Inheritance (RTTI primary bases): PerkHandlerModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class PerkHandlerModule : public LevelModule {
public:
    // vtable[0] @ 0xdc1408 (104 bytes, 26 instructions)
    // strings: ["PerkHandlerModule"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585758));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2585758) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("PerkHandlerModule", call_1_2, g_data_0xdc1470);
            sub_dc14e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585758));
        }
        return x0;
        // 0xdc1408..0xdc1470: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xdc15ac (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xdc15ac..0xdc15b4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xdc1740 (804 bytes, 201 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_48 = 0;
        this->vtable = &vtable_PerkHandlerModule;
        if (*(int64_t*)(&g_data_0x256b2a8) == 0) {
            auto call_1_1 = operator_new@plt(56);
            sub_9ac9b4(call_1_1);
            x21 = (int64_t)(call_1_1);
        }
        sub_9ad060(/* sret_x8= */ &local_28);
        if (x20 != x28) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, x20);
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256b2a8));
                if (x21 == 0) {
                    auto call_5_1 = operator_new@plt(56);
                    sub_9ac9b4(call_5_1);
                    x21 = (int64_t)(*(int64_t*)(&g_data_0x256b2a8));
                }
                x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
                local_20 = 0;
                local_10 = 0;
                x8 = (int64_t)((x23 + 0x28));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x8);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_dc199c;
                    x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x38));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        if (x22 != 0) goto loc_dc18cc;
                        goto loc_dc18dc;
                    }
                    auto call_16_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_16_1);
                    loc_dc18cc:
                    memcpy@plt(x24, x23, x22);
                    loc_dc18dc:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                sub_9ae3a8(x21, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                RtWeakPtr_Reset_0x14d9154(&local_48);
                x20 = (int64_t)((x20 + 16));
            } while (x20 != x28);
        }
        if (x20 != 0) {
            if (x21 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 16));
                    x21 = (int64_t)((x21 - 16));
                } while (x20 != x21);
                x0 = (int64_t)(local_28);
                goto loc_dc1944;
            }
            x0 = (int64_t)(x20);
            loc_dc1944:
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        auto call_29_2 = GameObject_vfunc_2_0x8ae3f4(this);
        x0 = (int64_t)(call_29_2);
        return x0;
        loc_dc199c:
        throw_length_error_0x5ac64c(&local_10);
        // 0xdc1740..0xdc1a64: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 53 basic blocks (8 unwind)
    }

    // vtable[3] @ 0xdc1a64 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PerkHandlerModule_vfunc_2_0xdc1740(this);
        return operator_delete@plt(this);
        // 0xdc1a64..0xdc1a88: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xdc1a88 (248 bytes, 62 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xdc1b80);
        local_30 = (int64_t)(g_data_0xdc2520);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe708, &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_PennyPerk);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xdc1dd0);
        local_30 = (int64_t)(g_data_0xdc253c);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0x1373a44, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xdc1a88..0xdc1b80: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62ed44 (100 bytes, 25 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_62ed44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_8bf6fc();
        auto call_0_2 = sub_123fa0c();
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_13a19f0();
            auto call_1_2 = sub_13a30d0(call_1_1, x20);
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_139f014((x0 + 16));
                x0 = (int64_t)(call_2_1);
                if (x0 != 0) {
                    return sub_62eda8(sret_x8, (x0 + 40));
                }
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return x0;
        // 0x62ed44..0x62eda8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x63589c (264 bytes, 66 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_63589c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x20) >> 60) != 0) goto loc_635938;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 4));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x8)));
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 16));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
                } while (x20 != x22);
            }
        }
        return x0;
        loc_635938:
        throw_length_error_0x5ac8b8(arg0);
        // 0x63589c..0x6359a4: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x998a08 (380 bytes, 95 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_998a08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(arg2);
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_998b5c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_998abc;
                goto loc_998acc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_998abc:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_998acc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x20) == *(int64_t*)((char*)(x20) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x20_9 = x20;
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        x21 = (int64_t)(*(int64_t*)(prev_x20_9));
        if (!cond_9) {
            do {
                auto vcall_10_1 = x21->vfunc_5(sp);
                x0 = (int64_t)(vcall_10_1);
                x21 = (int64_t)((x21 + 48));
            } while (x20 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_13_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_13_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        loc_998b5c:
        throw_length_error_0x5ac64c(sp);
        // 0x998a08..0x998b84: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x9ac9b4 (376 bytes, 94 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ac9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(&g_data_0x256b2a8) = arg0;
        *(int64_t*)(arg0) = &vtable_PennyPerkMgr;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        sub_9acb2c(arg0);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x9acb2c);
        auto call_0_2 = sub_96c4d8(*(int64_t*)(0x2513070), 0xa25cdc, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x9ac9b4..0x9acb2c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x9acb2c (812 bytes, 203 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9acb2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x19) + 0x10) != *(int64_t*)((char*)(x19) + 0x8)) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 16));
                x20 = (int64_t)((x20 - 16));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x10) = x21;
        sub_62ed44(/* sret_x8= */ &local_50);
        auto call_2_2 = sub_8bf6fc();
        x0 = (int64_t)(call_2_2);
        x20 = (int64_t)(call_2_2);
        x28 = (int64_t)(local_58);
        if (x28 != local_50) {
            x26 = (int64_t)(x28);
            x27 = (int64_t)((&local_30 | 1));
            do {
                local_40 = 0;
                local_30 = 0;
                x28 = (int64_t)((x28 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                    local_40 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                    *(__int128*)(&local_30) = *(__int128*)(x28);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) - 0x18));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9acd90;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) - 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_30 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x27);
                        if (x21 != 0) goto loc_9acc24;
                        goto loc_9acc34;
                    }
                    auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_30 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_10_1);
                    loc_9acc24:
                    memcpy@plt(x23, x22, x21);
                    loc_9acc34:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_13_1 = sub_123f328(x20);
                x21 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                if (((int32_t)(call_13_1)) >= ((int32_t)(((uint64_t)(x21) >> 32)))) {
                    local_10 = 0;
                    local_20 = 0;
                    if (((local_30) & 1) == 0) {
                        local_20 = (int64_t)(local_40);
                        *(__int128*)(&local_10) = *(__int128*)(&local_30);
                    } else {
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_9acd98;
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_10 = (int64_t)(((int32_t)((x21 << 1))));
                            if (x21 != 0) goto loc_9accc4;
                            goto loc_9accd4;
                        }
                        auto call_20_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_20_1);
                        loc_9accc4:
                        memcpy@plt(x23, x22, x21);
                        loc_9accd4:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    sub_9af194(arg0, &local_10, local_48);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                }
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                x26 = (int64_t)(x28);
            } while (x26 != local_50);
            goto loc_9acd20;
        }
        if (x28 != 0) {
            loc_9acd20:
            x8 = (int64_t)(local_58);
            if (x8 != x28) {
                x19 = (int64_t)(x8);
                do {
                    x19 = (int64_t)((x19 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x19);
                } while (x28 != x8);
                x0 = (int64_t)(local_50);
                goto loc_9acd58;
            }
            x0 = (int64_t)(x28);
            loc_9acd58:
            auto call_37_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        loc_9acd90:
        throw_length_error_0x5ac64c(&local_30);
        loc_9acd98:
        throw_length_error_0x5ac64c(&local_10);
        // 0x9acb2c..0x9ace58: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 64 basic blocks (4 unwind)
    }

    // helper @ 0x9ad060 (12 bytes, 3 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ad060(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_63589c(sret_x8, (arg0 + 32));
        // 0x9ad060..0x9ad06c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ae3a8 (980 bytes, 245 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ae3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (*(int64_t*)((char*)(x0) + 0x28) != *(int64_t*)((char*)(x0) + 0x20)) {
            x22 = (int64_t)((arg1 + 1));
            x26 = 0;
            do {
                x21 = (int64_t)RtWeakPtr_Resolve((x23 + (x26 << 4)));
                auto v6_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1) : *(int64_t*)((char*)((x21 + 0x28)) + 0x8));
                auto v6_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_1);
                x2 = (int64_t)(v6_2);
                x8 = (int64_t)((x21 + 0x28));
                x9 = (int64_t)(*(uint8_t*)((x21 + 0x28)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x28))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_3) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x38) : (x8 + 1)));
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x22 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_9ae4e8;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9ae4cc;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_9ae4e8;
                    }
                    if (x2 == 0) goto loc_9ae4e8;
                    auto call_14_1 = memcmp@plt();
                    x0 = (int64_t)(call_14_1);
                    if (((int32_t)(x0)) == 0) goto loc_9ae4e8;
                }
                loc_9ae4cc:
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x26 = (int64_t)((x26 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x28) - x23)) >> 4)) > (uint64_t)(x26));
        }
        loc_9ae700:
        return x0;
        loc_9ae4e8:
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x20) + (x26 << 4)));
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((x22 + 0x40));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
            if (((local_20) & 1) != 0) {
                loc_9ae56c: // loop header
                operator_delete@plt(local_30);
            }
            loc_9ae574: // loop header
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + (x26 << 4)));
            x22 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x20) + (x26 << 4)) + 16));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if ((x21 + 16) != x24) {
                do {
                    sub_14d91c8(x21, (x21 + 16));
                    *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
                    bool cond_25 = ((x21 + 32) != x24);
                    int64_t prev_x21_25 = x21;
                    x21 = (int64_t)((x21 + 16));
                    x23 = (int64_t)((prev_x21_25 + 16));
                } while (cond_25);
                x21 = (int64_t)(x23);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                if (x22 == x21) goto loc_9ae5d4;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x22 - 16));
                x22 = (int64_t)((x22 - 16));
            } while (x21 != x22);
            loc_9ae5d4:
            *(int64_t*)((char*)(arg0) + 0x28) = x21;
            local_10 = 0;
            local_0 = 0;
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) goto loc_9ae638;
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
            goto loc_9ae6dc;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x50));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_9ae688;
                goto loc_9ae698;
            }
            auto call_38_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_38_1);
            loc_9ae688:
            memcpy@plt(x23, x22, x21);
            loc_9ae698:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (((local_20) & 1) != 0) goto loc_9ae56c;
            goto loc_9ae574;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_9ae638:
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_9ae6c8;
                goto loc_9ae6d8;
            }
            auto call_42_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_42_1);
            loc_9ae6c8:
            memcpy@plt(x22, x19, x21);
            loc_9ae6d8:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            loc_9ae6dc:
            auto call_45_1 = sub_998a08(x20, g_data_0x9ac9a4, sp);
            x0 = (int64_t)(call_45_1);
            if (((local_0) & 1) != 0) {
                auto call_46_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_46_1);
            }
            goto loc_9ae700;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x9ae3a8..0x9ae77c: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 57 basic blocks (3 unwind)
    }

    // helper @ 0x9af194 (712 bytes, 178 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9af194(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x8));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg1);
        x28 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((char*)((x0 + 0x8)) + 0x8) == *(int64_t*)((x0 + 0x8))) {
            x27 = (int64_t)(*(uint8_t*)(arg1));
            loc_9af1e4: // loop header
            local_0 = 0;
            local_10 = 0;
            if ((((int32_t)x27) & 1) != 0) goto loc_9af308;
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
            goto loc_9af36c;
        }
        x24 = 0;
        x25 = (int64_t)((arg1 + 1));
        do {
            x23 = (int64_t)RtWeakPtr_Resolve((x28 + (x24 << 4)));
            auto v9_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto v9_3 = (((((int32_t)(*(uint8_t*)((x23 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x28))) >> 1) : *(int64_t*)((char*)((x23 + 0x28)) + 0x8));
            x0 = (int64_t)(call_9_1);
            x2 = (int64_t)(v9_2);
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            x9 = (int64_t)((x23 + 0x28));
            x10 = (int64_t)(*(uint8_t*)((x23 + 0x28)));
            x27 = (int64_t)(*(uint8_t*)(arg1));
            if (x2 == v9_3) {
                x0 = (int64_t)((((((int32_t)x27) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x38) : (x9 + 1)));
                if ((((int32_t)x27) & 1) == 0) {
                    if (x2 == 0) goto loc_9af3d4;
                    x8 = (int64_t)((-x8));
                    x9 = (int64_t)(x25);
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9af2ec;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != 0);
                    goto loc_9af3d4;
                }
                if (x2 == 0) goto loc_9af3d4;
                auto call_17_1 = memcmp@plt();
                x0 = (int64_t)(call_17_1);
                if (((int32_t)(x0)) == 0) goto loc_9af3d4;
            }
            loc_9af2ec:
            x24 = (int64_t)((x24 + 1));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x28)) >> 4)) > (uint64_t)(x24));
        goto loc_9af1e4;
        loc_9af308:
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_9af358;
                goto loc_9af368;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_24_1);
            loc_9af358:
            auto call_25_1 = memcpy@plt(x24, x22, x23);
            x0 = (int64_t)(call_25_1);
            loc_9af368:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            loc_9af36c:
            sub_9af45c(x0, sp, ((int32_t)x21), /* sret_x8= */ &local_18);
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x18))) {
                sub_14d90ec(x21, &local_18);
                *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(local_20));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 16);
            } else {
                sub_9afb18(arg0, &local_18);
            }
            auto call_30_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_30_1);
            if (((local_0) & 1) != 0) {
                auto call_31_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_31_1);
            }
            loc_9af3d4:
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x9af194..0x9af45c: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 41 basic blocks (2 unwind)
    }

    // helper @ 0xdc14e8 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dc14e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PerkHandlerModule";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xdc15b4, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xdc14e8..0xdc15ac: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x123f328 (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123f328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x140);
        // 0x123f328..0x123f330: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x2435fe0) ---
    //   [0] 0xdc1408  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xdc15ac  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xdc1740  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xdc1a64  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xdc1a88  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x63c4fc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
