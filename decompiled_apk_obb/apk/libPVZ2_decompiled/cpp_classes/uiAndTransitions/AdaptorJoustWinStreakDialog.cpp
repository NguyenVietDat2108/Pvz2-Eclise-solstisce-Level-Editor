// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustWinStreakDialog | VTable: 0x2420650 (101 virtual slots) | type_info 0x2420a00
// C++ name: AdaptorJoustWinStreakDialog
// Inheritance (RTTI primary bases): AdaptorJoustWinStreakDialog -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2420988 (offset_to_top -184, 9 slots): 0xc94508, 0xc94564, 0x5afa00, 0x5afa04, 0xc94440, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24209e0 (offset_to_top -192, 4 slots): 0xc945c8, 0xc94624, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustWinStreakDialog : public HotUIAdaptor {
public:
    // Member Fields (6 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_118; // +0x118
    int64_t ptr_128; // +0x128
    int64_t ptr_158; // +0x158
    int32_t i32_168; // +0x168

    // vtable[0] @ 0xc93a6c (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustWinStreakDialog"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582958));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582958) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorJoustWinStreakDialog", call_1_2, g_data_0xc93ad4);
            sub_c93b78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582958));
        }
        return x0;
        // 0xc93a6c..0xc93ad4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc93c58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc93c58..0xc93c60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc94448 (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustWinStreakDialog + 840)), 1, (&vtable_AdaptorJoustWinStreakDialog + 928));
        this->vtable = &vtable_AdaptorJoustWinStreakDialog;
        this->u8_b8 = fv0_1;
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        RtWeakPtr_Reset_0x14d9154((this + 272));
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0xc94448..0xc944a4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc944a4 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustWinStreakDialog + 840)), 1, (&vtable_AdaptorJoustWinStreakDialog + 928));
        this->vtable = &vtable_AdaptorJoustWinStreakDialog;
        this->u8_b8 = fv0_1;
        if (((this->u8_118) & 1) != 0) {
            operator_delete@plt(this->ptr_128);
        }
        RtWeakPtr_Reset_0x14d9154((this + 272));
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0xc944a4..0xc94508: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xc94334 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(1) /* AdaptorJoustWinStreakDialog::vfunc_94 */;
        return 1;
        // 0xc94334..0xc94358: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0xc94358 (232 bytes, 58 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 1) {
            sub_5c967c((this + 272));
            auto call_1_2 = sub_14d9170((this + 272));
            x0 = (int64_t)(call_1_2);
            x21 = (int64_t)((this + 272));
            if (x0 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                x0 = (int64_t)(call_6_1);
                if (x20 != 0) {
                    auto vcall_7_1 = ((auto(*)(...))(this->ptr_158))((this + 304));
                    x0 = (int64_t)(vcall_7_1);
                }
            }
        }
        return x0;
        // 0xc94358..0xc94440: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // vtable[98] @ 0xc93df0 (252 bytes, 63 instructions)
    // strings: ["JoustResultsScreenWinStreak"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x20 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("JoustResultsScreenWinStreak") + 0xb);
        *(__int128*)(call_2_1) = *(__int128*)("JoustResultsScreenWinStreak");
        *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
        auto call_2_2 = sub_d1c3c8(x20, sp);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_c93eec(this);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xc93df0..0xc93eec: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x74aeb0 (116 bytes, 29 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74aeb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f930));
        if (x8 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x8) + 0x34))) == 0) goto loc_74aef4;
            loc_74aed0: // loop header
            x0 = 0;
            goto loc_74af04;
        }
        operator_new@plt(584);
        sub_8db6ac();
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(&g_data_0x256f930)) + 0x34))) != 0) goto loc_74aed0;
        loc_74aef4:
        auto call_4_1 = sub_74af24();
        nzcv = arm64_fcmp_nzcv(call_4_1, 1.0f); // 0x74aefc
        x0 = (int64_t)((call_4_1 >= 1.0f));
        loc_74af04:
        return x0;
        // 0x74aeb0..0x74af24: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x74af24 (128 bytes, 32 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_071dbd0-07585dc.asm | functions_cpp/libPVZ2_071dbd0-07585dc.cpp
    static auto sub_74af24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        float s0 = 0.0f;
        auto call_0_1 = sub_ce4d8c();
        auto call_0_2 = sub_1303eb0();
        auto call_0_3 = sub_aab864(call_0_1, call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x28));
        } else {
            x20 = 0;
        }
        auto call_3_1 = sub_ce4d8c();
        auto call_3_2 = sub_6dec30();
        auto call_3_3 = sub_aab864(call_3_1, call_3_2);
        x0 = (int64_t)(call_3_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_3_3) + 0x18));
        if (x20 != 0) {
        } else {
            s0 = (float)(((x8 == 0) ? 0.0f : 1.0f)); // 0x74af94
        }
        return x0;
        // 0x74af24..0x74afa4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc93b78 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c93b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("AdaptorJoustWinStreakDialog") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustWinStreakDialog");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xc93c60, 368, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xc93b78..0xc93c58: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xc93eec (900 bytes, 225 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    auto sub_c93eec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        if (x0->ptr_e8 != 0) {
            std::string sso_30 = "ContinueButton";
            auto call_1_1 = sub_125bf1c(x19, &sso_30);
            x21 = (int64_t)(call_1_1);
            sub_a3b324(x21, 1, (this + 184));
            local_30 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, g_data_0x1c48058, 0);
            x8 = (int64_t)(this->i32_168);
            if (((int32_t)(x8)) != 1) {
                if (((int32_t)x8) != 2) goto loc_c94000;
                auto v5_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2582900))) & 1) == 0) ? (g_data_0x2582900 + 4) : *(int64_t*)((char*)(g_data_0x2582900) + 0x10));
                auto v5_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2582900))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2582900)) >> 1) : *(int64_t*)((char*)(g_data_0x2582900) + 0x8));
                sub_5ba964(&local_30, v5_1, v5_2);
                goto loc_c9412c;
            }
            auto v6_1 = (((((int32_t)(*(uint8_t*)(g_data_0x25828e0))) & 1) == 0) ? (g_data_0x25828e0 + 4) : *(int64_t*)((char*)(g_data_0x25828e0) + 0x10));
            auto v6_2 = (((((int32_t)(*(uint8_t*)(g_data_0x25828e0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x25828e0)) >> 1) : *(int64_t*)((char*)(g_data_0x25828e0) + 0x8));
            sub_5ba964(&local_30, v6_1, v6_2);
            loc_c9412c:
            sub_14a2e4c(&local_30, /* sret_x8= */ &local_18);
            std::string sso_0 = "DialogTitle";
            auto call_16_2 = sub_125bf1c(x19, sp);
            x19 = (int64_t)(call_16_2);
            auto vcall_18_1 = x19->vfunc_103(&local_18);
            x0 = (int64_t)(vcall_18_1);
            if (((local_18) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_19_1);
            }
            if (((local_30) & 1) != 0) {
                auto call_21_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_21_1);
            }
        }
        return x0;
        loc_c94000:
        std::string sso_18 = "WinStreakHolder";
        auto call_7_1 = sub_125bf1c(x19, &sso_18);
        x20 = (int64_t)(*(int64_t*)((char*)(call_7_1) + 0x210));
        auto call_9_1 = sub_74aeb0();
        if (((call_9_1) & 1) != 0) {
            auto v10_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2582920))) & 1) == 0) ? (g_data_0x2582920 + 4) : *(int64_t*)((char*)(g_data_0x2582920) + 0x10));
            auto v10_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2582920))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2582920)) >> 1) : *(int64_t*)((char*)(g_data_0x2582920) + 0x8));
            sub_5ba964(&local_30, v10_1, v10_2);
            sub_14a2e4c(g_data_0x2582940, /* sret_x8= */ &local_18);
            sso_0 = "DialogCurrentWinstreak";
            auto call_10_5 = sub_125bf1c(x19, sp);
            x21 = (int64_t)(call_10_5);
            x21->vfunc_103(&local_18);
            if (((local_18) & 1) == 0) goto loc_c94124;
            operator_delete@plt(local_28);
            goto loc_c94124;
        }
        auto v14_1 = (((((int32_t)(*(uint8_t*)(g_data_0x25828c0))) & 1) == 0) ? (g_data_0x25828c0 + 4) : *(int64_t*)((char*)(g_data_0x25828c0) + 0x10));
        auto v14_2 = (((((int32_t)(*(uint8_t*)(g_data_0x25828c0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x25828c0)) >> 1) : *(int64_t*)((char*)(g_data_0x25828c0) + 0x8));
        sub_5ba964(&local_30, v14_1, v14_2);
        loc_c94124:
        sub_11285d4(x20);
        goto loc_c9412c;
        // 0xc93eec..0xc94270: 225 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 43 basic blocks (6 unwind)
    }

    // helper @ 0x1128318 (700 bytes, 175 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1128318(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_11 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = sub_74adb8(arg0);
        std::string sso_10 = "EntryList";
        auto call_0_2 = sub_125bf1c(*(int64_t*)((char*)(arg0) + 0xe8), &sso_10);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(call_0_2);
        auto v2_1 = (((uint64_t)(((int32_t)(x21))) / (uint64_t)(*(int64_t*)((char*)(x22) + 0x18))) * *(int64_t*)((char*)(x22) + 0x18));
        x23 = (int64_t)(v2_1);
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
        x28 = (int64_t)(((int32_t)(x21)));
        if ((uint64_t)(x27) <= (uint64_t)(x28)) {
            if ((x28 - x23) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) {
                    x23 = (int64_t)((((int32_t)x23) - ((int32_t)x27)));
                }
            }
        }
        auto call_6_1 = sub_75c2b8();
        auto call_6_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("ShiftingWinstreakDisplay") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("ShiftingWinstreakDisplay");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto call_6_3 = sub_75c7c0(call_6_1, &local_10);
        x0 = (int64_t)(call_6_3);
        x22 = (int64_t)((((int32_t)x21) - 3));
        x24 = (int64_t)((((int32_t)(((((int32_t)x21) - 3) > 0))) & ((int32_t)(call_6_3))));
        if (((local_10) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_7_1);
        }
        x8 = (int64_t)(((((int32_t)x24) != 0) ? ((int32_t)x22) : ((int32_t)x23)));
        if (x27 != 0) {
            local_8 = (int64_t)(((((int32_t)x8) & (~((int32_t)(((int32_t)x8)) >> 31))) + (1 - ((int32_t)x21))));
            x22 = (int64_t)("WinStreakEntry%d");
            x25 = 0;
            x26 = (int64_t)((((int32_t)x8) & (~((int32_t)(((int32_t)x8)) >> 31))));
            do {
                sub_14d5764(x22, ((int32_t)((x25 + 1))), /* sret_x8= */ &local_30);
                auto call_10_2 = sub_125bf1c(x20, &local_30);
                local_28 = 0;
                local_11 = 0;
                local_10 = (int64_t)(((int32_t)(((x26 + x25) < x28))));
                x23 = (int64_t)((x25 + 1));
                x24 = (int64_t)(*(int64_t*)((char*)(call_10_2) + 0x210));
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) {
                    auto call_11_1 = sub_74aeb0();
                    x0 = (int64_t)(call_11_1);
                    if (((int32_t)x21) >= 1) {
                        local_11 = (int64_t)(((int32_t)((((int32_t)((((int32_t)((local_8 + x25))) == 0))) & ((int32_t)((((int32_t)x0) ^ 1)))))));
                    }
                }
                auto call_13_1 = sub_749f0c();
                if (((call_13_1) & 1) != 0) {
                    auto call_14_1 = sub_74c8ac();
                    auto call_14_2 = sub_751958(call_14_1, ((int32_t)((x26 + x25))));
                    local_28 = (int64_t)(call_14_2);
                    auto call_14_3 = sub_751ba4(((int32_t)((x26 + x25))));
                    auto call_14_4 = sub_74c8ac();
                    auto call_14_5 = sub_751a74(call_14_4, ((int32_t)((x26 + x25))));
                    local_20 = (int64_t)(((int32_t)(call_14_5)));
                }
                auto call_15_1 = sub_dba14c(x24, &local_10);
                x0 = (int64_t)(call_15_1);
                if (((local_30) & 1) != 0) {
                    auto call_16_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_16_1);
                }
                x25 = (int64_t)(x23);
            } while ((uint64_t)(x27) > (uint64_t)(x25));
        }
        return x0;
        // 0x1128318..0x11285d4: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x11285d4 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_11285d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x110) = 1;
        return sub_1128318(arg0);
        // 0x11285d4..0x11285e0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x2420650) ---
    //   [0] 0xc93a6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc93c58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc94448  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc944a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x81c60c  inherited, implemented by HotUIAdaptor; introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0xc94334  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0xc94358  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0xc93df0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x6dc0c4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
