// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WinSingleJoustMatchQuest | VTable: 0x2378bd0 (43 virtual slots) | type_info 0x2378d30
// C++ name: WinSingleJoustMatchQuest
// Inheritance (RTTI primary bases): WinSingleJoustMatchQuest -> Quest -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WinSingleJoustMatchQuest : public Quest {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int32_t i32_8; // +0x8

    // vtable[0] @ 0x5d56cc (104 bytes, 26 instructions)
    // strings: ["WinSingleJoustMatchQuest"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a2c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a2c8) = call_1_1;
            auto call_1_2 = sub_1314120();
            call_1_1->vfunc_8("WinSingleJoustMatchQuest", call_1_2, g_data_0x5d5734);
            sub_5d5784();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a2c8));
        }
        return x0;
        // 0x5d56cc..0x5d5734: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5d5864 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5d5864..0x5d586c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5d5d80 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Quest_vfunc_2_0x13148c0(this);
        return operator_delete@plt(this);
        // 0x5d5d80..0x5d5da4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x5d59f0 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp, arg2);
        Quest_vfunc_16_0x13151c8(this, arg1, sp);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        this->i32_8 = 1;
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x5d59f0..0x5d5a80: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x5d5b3c (512 bytes, 128 instructions)
    // strings: ["Enter Joust from Landing"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = sub_74b38c();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_74b394();
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_74afa4();
                if (((call_2_1) & 1) != 0) {
                    auto call_3_1 = sub_7565cc();
                    if (((call_3_1) & 1) == 0) {
                        auto call_4_1 = sub_756a84();
                        if (((call_4_1) & 1) == 0) goto loc_5d5bb4;
                    }
                }
            }
        }
        auto call_5_1 = sub_ce4dc8();
        sub_caca6c(call_5_1, 0, 0);
        loc_5d5b90: // loop header
        return 1;
        loc_5d5bb4:
        local_50 = 0;
        local_50 = 14;
        local_38 = 0;
        local_38 = 10;
        local_60 = 0;
        local_48 = 0;
        local_30 = 0;
        local_20 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_8_1);
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        local_8 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("Enter Joust from Landing") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("Enter Joust from Landing");
        local_18 = 0;
        sub_115f60c(&local_50, &local_38, &local_20, &local_8);
        if (((local_8) & 1) == 0) {
            if (((local_20) & 1) != 0) goto loc_5d5c98;
            loc_5d5c64: // loop header
            if (((local_38) & 1) != 0) goto loc_5d5ca8;
            loc_5d5c6c: // loop header
            if (((local_50) & 1) != 0) {
                loc_5d5c74: // loop header
                operator_delete@plt(local_60);
            }
            loc_5d5c7c: // loop header
            sub_ce4dc8();
            sub_cac7c4();
            goto loc_5d5b90;
        }
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_5d5c64;
        loc_5d5c98:
        operator_delete@plt(local_30);
        if (((local_38) & 1) == 0) goto loc_5d5c6c;
        loc_5d5ca8:
        operator_delete@plt(local_48);
        if (((local_50) & 1) != 0) goto loc_5d5c74;
        goto loc_5d5c7c;
        // 0x5d5b3c..0x5d5d3c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // vtable[28] @ 0x5d6020 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x5d6020..0x5d602c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[35] @ 0x5d6090 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x5d6090..0x5d6098: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0x5d61c4 (88 bytes, 22 instructions)
    // strings: ["WinSingleJoustMatchQuest"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0x10) = *(int64_t*)((char*)("WinSingleJoustMatchQuest") + 0x10);
        *(__int128*)(call_0_1) = *(__int128*)("WinSingleJoustMatchQuest");
        *(uint8_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x5d61c4..0x5d621c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0x5d5a80 (156 bytes, 39 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Delegate2_int_bool);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x5d5b1c);
        auto call_0_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x749768, &local_8);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x5d5a80..0x5d5b1c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5d5784 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5d5784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("WinSingleJoustMatchQuest") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("WinSingleJoustMatchQuest");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x5d586c, 128, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x5d5784..0x5d5864: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x715bf0 (460 bytes, 115 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_715bf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        sub_715dbc(x19, 107, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x715bf0..0x715dbc: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x74afa4 (36 bytes, 9 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74afa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_ce4214();
        if (((call_0_1) & 1) != 0) {
            return sub_74afc8();
        }
        return 0;
        // 0x74afa4..0x74afc8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x74afc8 (288 bytes, 72 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74afc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_141cb38();
        if (((call_0_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_3_1 = x0->vfunc_3();
            local_0 = 0;
            local_10 = 0;
            local_0 = 16;
            auto call_3_2 = sub_1241534(vcall_3_1, sp);
            x19 = (int64_t)(((int32_t)(call_3_2)));
            if (((local_0) & 1) == 0) goto loc_74b074;
            operator_delete@plt(local_10);
            goto loc_74b074;
        }
        auto call_5_1 = sub_74b0e8();
        if (((int32_t)(call_5_1)) > 0) {
            x19 = 0;
            loc_74b074:
                loc_74b0b8:
            x0 = (int64_t)((((int32_t)x19) & 1));
            loc_74b088: // loop header
            return x0;
        }
        auto call_10_1 = sub_8a5258();
        x0 = (int64_t)(call_10_1);
            x0 = (int64_t)((((int32_t)x0) & 1));
            goto loc_74b088;
        }
        goto loc_74b0b8;
        // 0x74afc8..0x74b0e8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x74b0e8 (640 bytes, 160 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b0e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_715bf0();
        sub_8bf6fc();
        sub_1242b3c(/* sret_x8= */ sp);
        x20 = (int64_t)(call_0_1);
        if (x19 != x25) {
            x24 = 0;
            x27 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x28 = -1;
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x18));
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x26) + 0x18) = call_3_1;
                    *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                    *(int64_t*)(call_3_1) = x27;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int32_t*)((char*)(call_3_1) + 0x3c) = ((int32_t)x28);
                    x21 = (int64_t)(call_3_1);
                }
                auto call_4_1 = sub_5badac((x21 + 8), x19);
                x22 = (int64_t)(call_4_1);
                if ((x21 + 16) != x22) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                }
                auto call_7_1 = sub_5d8abc(&local_18);
                if (((call_7_1) & 1) != 0) {
                    auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, &local_18, /* sret_x8= */ &local_20);
                    auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                    x21 = (int64_t)(call_8_1);
                    if (((call_8_3) & 1) != 0) goto loc_74b21c;
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 == 0) goto loc_74b21c;
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x21 = (int64_t)(call_10_1);
                    goto loc_74b220;
                }
                x21 = 0;
                loc_74b234:
                RtWeakPtr_Reset_0x14d9154(&local_18);
                x19 = (int64_t)((x19 + 24));
                x24 = (int64_t)((x24 + (((int32_t)x21) & 1)));
            } while (x25 != x19);
            x20 = (int64_t)(*(int32_t*)((char*)(x20) + 0x130));
            if (x19 != 0) goto loc_74b26c;
            goto loc_74b2ac;
        }
        x20 = (int64_t)(*(int32_t*)((char*)(x20) + 0x130));
        x24 = 0;
        if (x19 != 0) {
            loc_74b26c:
            x8 = (int64_t)(local_8);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_0);
                goto loc_74b2a4;
            }
            x0 = (int64_t)(x19);
            loc_74b2a4:
            operator_delete@plt(x0);
        }
        loc_74b2ac:
        return (((int32_t)x20) - ((int32_t)x24));
        loc_74b21c:
        x21 = 0;
        loc_74b220:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_13_2 = sub_c6e200(x21);
        x21 = (int64_t)(((int32_t)(call_13_2)));
        goto loc_74b234;
        // 0x74b0e8..0x74b368: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 44 basic blocks (3 unwind)
    }

    // helper @ 0x74b38c (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_108e6e0(arg0);
        // 0x74b38c..0x74b390: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x74b394 (380 bytes, 95 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("JoustDisabledForMaintenance") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("JoustDisabledForMaintenance");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        if (((call_0_3) & 1) != 0) {
            x19 = 1;
            if (((local_0) & 1) != 0) {
                loc_74b40c: // loop header
                operator_delete@plt(local_10);
            }
            loc_74b414: // loop header
            return ((int32_t)x19);
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_7_1 = sub_111b408(x19);
        x19 = (int64_t)(call_7_1);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x20 == 0) {
            auto call_8_1 = operator_new@plt(104);
            memset@plt(call_8_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
            *(int64_t*)(call_8_1) = &vtable_TimeMgr;
            x20 = (int64_t)(call_8_1);
        }
        auto call_9_1 = sub_111b26c(x20);
        if (((call_9_1) & 1) != 0) {
            auto call_10_1 = sub_74b5c8();
            x19 = (int64_t)((x19 < call_10_1));
            if (((local_0) & 1) != 0) goto loc_74b40c;
            goto loc_74b414;
        }
        x19 = 0;
        if (((local_0) & 1) != 0) goto loc_74b40c;
        goto loc_74b414;
        // 0x74b394..0x74b510: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x74b5c8 (284 bytes, 71 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74b5c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_106b140();
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x20);
        auto call_2_2 = sub_106af84(x19, call_2_1);
        x19 = (int64_t)(((int32_t)(call_2_2)));
        if (((int32_t)(x19)) != -1) {
            auto call_3_1 = sub_106b140();
            auto call_3_2 = sub_106afe8(call_3_1, ((int32_t)x19));
            auto call_3_3 = sub_715bf0();
            x20 = (int64_t)(*(int64_t*)(call_3_2));
            x21 = (int64_t)(*(int32_t*)((char*)(call_3_3) + 0x134));
            x22 = (int64_t)(*(int32_t*)((char*)(call_3_3) + 0x138));
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_5_1 = sub_9f086c();
            float fv5_2 = ((((float)((uint32_t)(((int32_t)(call_5_1))))) / 100.0f) * ((float)((int32_t)(((int32_t)((((int32_t)x22) - ((int32_t)x21))))))));
            x0 = (int64_t)((x20 + ((int64_t)((fv5_2 + ((float)((int32_t)x21)))))));
            goto loc_74b6b8;
        }
        x0 = 0;
        loc_74b6b8:
        return x0;
        // 0x74b5c8..0x74b6e4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7565cc (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_7565cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8();
        local_8 = 0;
        local_18 = 0;
        local_8 = 10;
        auto call_0_2 = sub_75c7c0(call_0_1, &local_8);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_ce4214();
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_74afc8();
                if (((call_2_1) & 1) != 0) {
                    auto call_3_1 = sub_8bf6fc();
                    std::string sso_20 = "nar_joust_unlock";
                    auto call_3_2 = sub_1246048(call_3_1, &sso_20);
                    x19 = (int64_t)(((int32_t)(call_3_2)));
                    x19 = (int64_t)((((int32_t)x19) ^ 1));
                    if (((local_8) & 1) != 0) goto loc_75668c;
                    goto loc_756694;
                }
            }
        }
        x19 = 0;
        if (((local_8) & 1) != 0) {
            loc_75668c:
            operator_delete@plt(local_18);
        }
        loc_756694:
        return (((int32_t)x19) & 1);
        // 0x7565cc..0x756708: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x756a84 (312 bytes, 78 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_756a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_ce4214();
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_74afc8();
            x19 = (int64_t)(((int32_t)(call_1_1)));
        } else {
            x19 = 0;
        }
        auto call_3_1 = sub_8bf6fc();
        std::string sso_0 = "nar_joust_unlock";
        auto call_3_2 = sub_1246048(call_3_1, sp);
        x20 = (int64_t)(((int32_t)(call_3_2)));
        auto call_5_1 = sub_8bf6fc();
        sso_0 = "nar_joust_unlock_anim";
        auto call_5_2 = sub_1246048(call_5_1, sp);
        x21 = (int64_t)(((int32_t)(call_5_2)));
        if ((((int32_t)x19) & 1) != 0) {
                loc_756b98:
            x0 = (int64_t)((((int32_t)((((int32_t)x20) & ((int32_t)((((int32_t)x21) ^ 1)))))) & 1));
            goto loc_756b84;
        }
            x0 = 0;
            loc_756b84:
            return x0;
        }
        goto loc_756b98;
        // 0x756a84..0x756bbc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x8a5258 (148 bytes, 37 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8a5258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x0->vfunc_3();
        auto call_2_2 = sub_147d6e4();
        x19 = (int64_t)(vcall_2_1);
        if (((call_2_2) & 1) != 0) {
            auto call_3_1 = sub_1245b9c(x19, 20);
            if (((call_3_1) & 1) == 0) {
                return 0;
            }
            goto loc_8a52b8;
        }
        loc_8a52b8:
        return sub_1245b9c(x19);
        // 0x8a5258..0x8a52ec: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9f086c (532 bytes, 133 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9f086c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_5(/* sret_x8= */ &local_40);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x19) + 0xd0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        std::string sso_8 = "FakeTestIdSeedKey";
        auto call_2_1 = sub_87d38c();
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)((call_2_1 + 0x58));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x58)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_9f0a28;
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x19 << 1))));
                x21 = (int64_t)((&local_20 | 1));
                if (x19 != 0) goto loc_9f0994;
                goto loc_9f09a4;
            }
            auto call_8_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_8_1);
            loc_9f0994:
            memcpy@plt(x21, x20, x19);
            loc_9f09a4:
            *(uint8_t*)((char*)(x21) + x19) = 0;
        }
        *(double*)(&local_8) = 2.12199579097e-312;
        auto call_12_1 = sub_d900bc(&local_8, &local_20, &local_40);
        x19 = (int64_t)(((int32_t)(call_12_1)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        return ((int32_t)x19);
        loc_9f0a28:
        throw_length_error_0x5ac64c(&local_20);
        // 0x9f086c..0x9f0a80: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xcac7c4 (32 bytes, 8 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cac7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        return sub_665140(*(int64_t*)((char*)(arg0) + 0x8), 21, 0, 0);
        // 0xcac7c4..0xcac7e4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcaca6c (312 bytes, 78 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_caca6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208))) == 16) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b0));
            x22 = 0x2593760;
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) != 0) {
                loc_cacab0: // loop header
                if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                    auto call_3_1 = operator_new@plt(64);
                    *(int64_t*)(call_3_1) = &vtable_CheatManager;
                    *(int64_t*)((call_3_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                    *(int64_t*)((call_3_1 + 0x28)) = 0;
                    *(int64_t*)((char*)(x23) + 0xd0) = call_3_1;
                    *(int32_t*)((char*)(call_3_1) + 0x38) = 1;
                    *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x20) = (call_3_1 + 0x28);
                    *(uint8_t*)((char*)(call_3_1) + 0x3c) = 0;
                }
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 5063))) != 0) goto loc_cacb3c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9b0));
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10c))) == 0) goto loc_cacb68;
                loc_cacb1c: // loop header
                goto loc_cacb84;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
            if (x0 != 0) {
                auto vcall_8_1 = x0->vfunc_3();
                if (((vcall_8_1) & 1) != 0) goto loc_cacab0;
            }
        }
        loc_cacb3c:
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        loc_cacb54: // loop header
        return sub_665140();
        loc_cacb68:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x238));
        if (x0 != 0) {
            auto vcall_12_1 = x0->vfunc_3();
            if (((vcall_12_1) & 1) != 0) goto loc_cacb1c;
        }
        loc_cacb84:
        *(int32_t*)((char*)(arg0) + 0x12d0) = 23;
        *(int32_t*)((char*)(arg0) + 0x12b8) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1208)));
        goto loc_cacb54;
        // 0xcaca6c..0xcacba4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x106af84 (100 bytes, 25 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106af84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x30) - *(int64_t*)((char*)(arg0) + 0x28)));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x8 != 0) {
            x11 = (int64_t)(x9);
            x12 = (int64_t)(x9);
            do {
                x11 = (int64_t)((x11 - 0x88));
                if ((uint64_t)(*(int64_t*)(x11)) < (uint64_t)(x1)) {
                    auto v6_1 = (((int32_t)((-((int32_t)((((int32_t)(((uint64_t)((x9 - x12)) >> 3))) * 0xf0f0f0f1)))))) + (((int32_t)(((uint64_t)(x8) >> 3))) * 0xf0f0f0f1));
                    return (((int32_t)(v6_1)) - 1);
                }
                x12 = (int64_t)(x11);
            } while (x10 != x12);
            return -1;
        }
        return -1;
        // 0x106af84..0x106afe8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x106afe8 (68 bytes, 17 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106afe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(x0) + 0x30) - *(int64_t*)((char*)(x0) + 0x28))) >> 3) * 0xf0f0f0f0f0f0f0f1);
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
            x9 = (int64_t)(((int32_t)(x1)));
            if ((uint64_t)(v1_1) <= (uint64_t)(x9)) {
                return 0;
            }
            return (x8 + (x9 * 136));
        }
        return 0;
        // 0x106afe8..0x106b02c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x108e6e0 (96 bytes, 24 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_108e6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x25a4618)) + 0x38)))->vfunc_4();
        x19 = 0x25a4618;
        if (((int32_t)(vcall_0_1)) == 2) {
            x0 = 1;
        } else {
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x38)))->vfunc_4();
            x0 = (int64_t)((((int32_t)(vcall_2_1)) == 1));
        }
        return x0;
        // 0x108e6e0..0x108e740: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (43 slots of 0x2378bd0) ---
    //   [0] 0x5d56cc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5d5864  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13148c0  inherited, implemented by Quest; introduced by Sexy::RtObject
    //   [3] 0x5d5d80  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d5da4  inherited, implemented by Quest; introduced by Quest
    //   [8] 0x5d5e80  inherited, implemented by Quest; introduced by Quest
    //   [9] 0x1315578  inherited, implemented by Quest; introduced by Quest
    //   [10] 0x13155b4  inherited, implemented by Quest; introduced by Quest
    //   [11] 0x1315e7c  inherited, implemented by Quest; introduced by Quest
    //   [12] 0x5d5f70  inherited, implemented by Quest; introduced by Quest
    //   [13] 0x5d5fb0  inherited, implemented by Quest; introduced by Quest
    //   [14] 0x1314988  inherited, implemented by Quest; introduced by Quest
    //   [15] 0x1314c08  inherited, implemented by Quest; introduced by Quest
    //   [16] 0x5d59f0  own implementation (rendered above); introduced by Quest
    //   [17] 0x5d5b3c  own implementation (rendered above); introduced by Quest
    //   [18] 0x1315714  inherited, implemented by Quest; introduced by Quest
    //   [19] 0x5d5ff0  inherited, implemented by Quest; introduced by Quest
    //   [20] 0x5d5ff4  inherited, implemented by Quest; introduced by Quest
    //   [21] 0x5d5ff8  inherited, implemented by Quest; introduced by Quest
    //   [22] 0x5d5ffc  inherited, implemented by Quest; introduced by Quest
    //   [23] 0x5d6004  inherited, implemented by Quest; introduced by Quest
    //   [24] 0x5d600c  inherited, implemented by Quest; introduced by Quest
    //   [25] 0x5d6010  inherited, implemented by Quest; introduced by Quest
    //   [26] 0x5d6018  inherited, implemented by Quest; introduced by Quest
    //   [27] 0x5d601c  inherited, implemented by Quest; introduced by Quest
    //   [28] 0x5d6020  own implementation (rendered above); introduced by Quest
    //   [29] 0x5d602c  inherited, implemented by Quest; introduced by Quest
    //   [30] 0x5d604c  inherited, implemented by Quest; introduced by Quest
    //   [31] 0x5d6054  inherited, implemented by Quest; introduced by Quest
    //   [32] 0x5d6074  inherited, implemented by Quest; introduced by Quest
    //   [33] 0x5d6080  inherited, implemented by Quest; introduced by Quest
    //   [34] 0x5d6088  inherited, implemented by Quest; introduced by Quest
    //   [35] 0x5d6090  own implementation (rendered above); introduced by Quest
    //   [36] 0x5d6098  inherited, implemented by Quest; introduced by Quest
    //   [37] 0x5d61b8  inherited, implemented by Quest; introduced by Quest
    //   [38] 0x5d61c4  own implementation (rendered above); introduced by Quest
    //   [39] 0x5d621c  inherited, implemented by Quest; introduced by Quest
    //   [40] 0x5d6220  inherited, implemented by Quest; introduced by Quest
    //   [41] 0x5d6224  inherited, implemented by Quest; introduced by Quest
    //   [42] 0x5d5a80  own implementation (rendered above); introduced by Quest
};
