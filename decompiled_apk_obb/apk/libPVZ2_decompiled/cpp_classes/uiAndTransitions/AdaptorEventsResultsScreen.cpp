// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorEventsResultsScreen | VTable: 0x2381650 (101 virtual slots) | type_info 0x2381ab0
// C++ name: AdaptorEventsResultsScreen
// Inheritance (RTTI primary bases): AdaptorEventsResultsScreen -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2381988 (offset_to_top -184, 9 slots): 0x653e6c, 0x653ea0, 0x5afa00, 0x5afa04, 0x654310, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x23819e0 (offset_to_top -192, 4 slots): 0x653e74, 0x653ec8, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorEventsResultsScreen : public HotUIAdaptor {
public:
    // Member Fields (14 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e8; // +0xe8
    uint8_t u8_110; // +0x110
    uint8_t u8_120; // +0x120
    int64_t ptr_130; // +0x130
    uint8_t u8_178; // +0x178
    int64_t ptr_188; // +0x188
    uint8_t u8_1d0; // +0x1d0
    int64_t ptr_1e0; // +0x1e0
    int64_t ptr_220; // +0x220
    int64_t ptr_228; // +0x228
    int64_t ptr_238; // +0x238
    int32_t i32_240; // +0x240
    int64_t ptr_248; // +0x248

    // vtable[0] @ 0x65358c (104 bytes, 26 instructions)
    // strings: ["AdaptorEventsResultsScreen"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b900));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256b900) = call_1_1;
            auto call_1_2 = sub_81bcec();
            call_1_1->vfunc_8("AdaptorEventsResultsScreen", call_1_2, g_data_0x6535f4);
            sub_653634();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b900));
        }
        return x0;
        // 0x65358c..0x6535f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x653714 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x653714..0x65371c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x653b18 (852 bytes, 213 instructions) - deleting destructor (calls operator delete)
    // strings: ["l>e","t>e","ProgressBackground"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorEventsResultsScreen + 840)), 1, (&vtable_AdaptorEventsResultsScreen + 928));
        this->u8_b8 = fv0_1;
        this->vtable = &vtable_AdaptorEventsResultsScreen;
        std::string sso_10 = "ProgressBackground";
        auto call_0_2 = sub_125bf1c(this->ptr_e8, &sso_10);
        x20 = (int64_t)(call_0_2);
        x20->vfunc_16(0, 0);
        x20 = (int64_t)(this->ptr_220);
        x22 = (int64_t)(this->ptr_228);
        if (x20 != x22) {
            do {
                sub_81c4d8(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
            x20 = (int64_t)(this->ptr_220);
        }
        this->ptr_228 = x20;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this->ptr_238 + 8));
        auto call_5_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        if (((call_5_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(this->ptr_220);
        if (x0 != 0) {
            this->ptr_228 = x0;
            operator_delete@plt(x0);
        }
        if (((this->u8_1d0) & 1) != 0) {
            operator_delete@plt(this->ptr_1e0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 456));
        if (((this->u8_178) & 1) != 0) {
            operator_delete@plt(this->ptr_188);
        }
        RtWeakPtr_Reset_0x14d9154((this + 368));
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        RtWeakPtr_Reset_0x14d9154((this + 280));
        auto call_26_2 = HotUIAdaptor_vfunc_2_0x81c200(this);
        x0 = (int64_t)(call_26_2);
        return x0;
        loc_653c68:
        x20 = 0;
        loc_653c6c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (this->ptr_238 + 8));
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_8aeb28(x20);
            goto loc_653cfc;
        }
        goto loc_653d00;
        // 0x653b18..0x653e6c: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 48 basic blocks (11 unwind)
    }

    // vtable[3] @ 0x653e7c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        AdaptorEventsResultsScreen_vfunc_2_0x653b18(this);
        return operator_delete@plt(this);
        // 0x653e7c..0x653ea0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0x655d94 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        HotUIAdaptor_vfunc_33_0x81c60c(this);
        if (this->ptr_238 != 0) {
            sub_5bd5c0();
        }
        x0 = (int64_t)(this->ptr_248);
        if (x0 != 0) {
            return x0->vfunc_33();
        }
        return x0;
        // 0x655d94..0x655ddc: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x655ddc (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        Sexy_Widget_vfunc_37_0x14cc070(this);
        sub_154e9ac(arg1);
        sub_1551be4(arg1);
        x0 = (int64_t)(this->ptr_238);
        if (x0 != 0) {
            x0->vfunc_13(arg1);
        }
        auto call_2_1 = sub_154eb48(arg1);
        return call_2_1;
        // 0x655ddc..0x655e4c: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[41] @ 0x653ef0 (28 bytes, 7 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_655c8c(this, (this + 280));
        return 1;
        // 0x653ef0..0x653f0c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x653f14 (992 bytes, 248 instructions)
    // strings: ["energy_bank"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 0) goto loc_654210;
            auto call_2_1 = sub_655c8c(this, (this + 280));
            x0 = (int64_t)(call_2_1);
            goto loc_654210;
        }
        sub_13ff070(this->i32_240, /* sret_x8= */ &local_40);
        auto call_3_2 = sub_d6f850();
        local_20 = 0;
        local_30 = 0;
        x20 = (int64_t)(call_3_2);
        if (((local_40) & 1) == 0) {
            local_30 = (int64_t)(local_50);
            *(__int128*)(&local_20) = *(__int128*)(&local_40);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_654240;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_653fe4;
                goto loc_653ff4;
            }
            auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_9_1);
            loc_653fe4:
            memcpy@plt(x23, x22, x21);
            loc_653ff4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_d7511c(x20, &local_20, /* sret_x8= */ &local_38);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_14_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
        if (((call_14_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
                if (x20 != 0) {
                    auto call_25_1 = sub_68fd80();
                    x20->vfunc_4(call_25_1);
                } else {
                }
                auto call_27_1 = sub_68d620();
                auto call_27_2 = sub_13fd538(this->i32_240, ((int32_t)(call_27_1)));
                auto call_27_3 = sub_8bf6fc();
                auto call_27_4 = sub_123fdc0(call_27_3, this->i32_240);
                if (((int32_t)(call_27_4)) < ((int32_t)(((int32_t)(call_27_2))))) {
                    sub_5bfbbc(this->ptr_238, 0);
                    local_8 = 0;
                    local_8 = 22;
                    local_58 = (int64_t)(&vtable_Sexy_Delegate0);
                    local_18 = 0;
                    *(__int128*)(&local_60) = simd_insert_u64(0.0, 0, g_data_0x6542f4);
                    std::string sso_8 = "energy_bank";
                    sub_943d58(*(int64_t*)(0x2593760), this->i32_240, &sso_8, 0, &local_58);
                    if (((local_8) & 1) == 0) goto loc_6541f8;
                    operator_delete@plt(local_18);
                    goto loc_6541f8;
                }
                if (((int32_t)(this->u8_110)) != 0) {
                    sub_655c8c(this, (this + 368));
                } else {
                    sub_655c8c(this, (this + 456));
                }
            }
        }
        loc_6541f8:
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_33_1);
        if (((local_40) & 1) != 0) {
            auto call_34_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_34_1);
        }
        loc_654210:
        return x0;
        loc_654240:
        throw_length_error_0x5ac64c(&local_20);
        // 0x653f14..0x6542f4: 248 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 59 basic blocks (11 unwind)
    }

    // vtable[98] @ 0x654d88 (244 bytes, 61 instructions)
    // strings: ["EventsResultsScreen"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_98(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        if (x8 == 0) {
            operator_new@plt(40);
            sub_d1b8a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569d48));
        }
        std::string sso_0 = "EventsResultsScreen";
        auto call_2_1 = sub_d1c3c8(x8, sp);
        x20 = (int64_t)(call_2_1);
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_654e7c(this);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x654d88..0x654e7c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[99] @ 0x654fb0 (288 bytes, 72 instructions)
    // strings: ["ContinueButton","EventsMenuButton"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_99(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "ContinueButton";
        auto call_0_1 = sub_125bf1c(this->ptr_e8, sp);
        x19 = (int64_t)(this->ptr_e8);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_1);
        sub_a3b324(x21, 1, (this + 184));
        sso_0 = "EventsMenuButton";
        auto call_2_2 = sub_125bf1c(x19, sp);
        x19 = (int64_t)(call_2_2);
        x20 = (int64_t)((this + 184));
        auto call_4_1 = sub_a3b324(x19, 0, x20);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x654fb0..0x6550d0: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bd5c0 (100 bytes, 25 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5bd5c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)((arg0 + 280));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        do {
            if (*(int64_t*)((char*)(arg0) + 0x130) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x120) == 0) goto loc_5bd608;
            }
            x20->vfunc_40();
            bool cond_3 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) != ((int32_t)x21));
            x21 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))));
        } while (cond_3);
        loc_5bd608:
        return arg0->vfunc_25();
        // 0x5bd5c0..0x5bd624: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x653634 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_653634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("AdaptorEventsResultsScreen") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorEventsResultsScreen");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x65371c, 592, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x653634..0x653714: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x653aa0 (24 bytes, 6 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_653aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x653aa0..0x653ab8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x653ab8 (96 bytes, 24 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_653ab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc0))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd0));
        }
        RtWeakPtr_Reset_0x14d9154((arg0 + 184));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        }
        RtWeakPtr_Reset_0x14d9154((arg0 + 96));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x20));
        }
        return RtWeakPtr_Reset_0x14d9154((arg0 + 8));
        // 0x653ab8..0x653b18: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x654e7c (308 bytes, 77 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_654e7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = operator_new@plt(304);
        sub_12ddf3c();
        std::string sso_0 = "ProgressBackground";
        auto call_0_3 = sub_125bf1c(this->ptr_e8, sp);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_3);
        sso_0 = "ThymedEventLevelSpine";
        sub_81c1b4(x20, x21, sp);
        *(int32_t*)((char*)(x20) + 0x12c) = ((int32_t)(this->i32_240));
        auto call_4_1 = sub_81c3a0(x20);
        this->ptr_248 = x20;
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x654e7c..0x654fb0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x655c8c (264 bytes, 66 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto sub_655c8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        sub_5c967c(arg1);
        auto call_0_2 = sub_14d9170(arg1);
        if (call_0_2 != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            if (x21 != 0) {
                auto vcall_6_1 = ((RtObject*)((arg1 + 32)))->vfunc_9();
                x0 = (int64_t)(vcall_6_1);
                goto loc_655d54;
            }
        }
        this->vfunc_44(0) /* HotUIAdaptor::vfunc_44 */;
        sub_81c54c(this);
        sub_ce4d8c();
        auto call_7_4 = sub_aa49bc();
        x0 = (int64_t)(call_7_4);
        loc_655d54:
        return x0;
        // 0x655c8c..0x655d94: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x68cf6c (196 bytes, 49 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68cf6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "EpicQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x68d038, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x68cf6c..0x68d030: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x68d620 (544 bytes, 136 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68d620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x88)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x88))) >> 1) : *(int64_t*)((char*)((arg0 + 0x88)) + 0x8));
        x19 = (int64_t)((arg0 + 0x88));
        if (v0_1 != 0) {
            auto call_1_1 = sub_68e7a8(arg0);
            x26 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x1a0));
            x27 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x1a8));
            if (x26 == x27) goto loc_68d7ec;
            x19 = 1;
            x25 = (int64_t)((&local_10 | 1));
            x28 = (int64_t)((arg0 + 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x26);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_68d834;
                    x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x25);
                        if (x21 != 0) goto loc_68d704;
                        goto loc_68d714;
                    }
                    auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_9_1);
                    loc_68d704:
                    memcpy@plt(x23, x22, x21);
                    loc_68d714:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto v12_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x88)) >> 1) : *(int64_t*)((char*)(arg0) + 0x90));
                x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x8 = (int64_t)(local_10);
                x9 = (int64_t)(((uint64_t)(local_10) >> 1));
                x10 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x88));
                if (x2 == v12_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x98)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_68d7bc;
                    if (x2 == 0) goto loc_68d7fc;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x25);
                    loc_68d770: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_68d770;
                        x21 = 0;
                        if ((((int32_t)x8) & 1) == 0) goto loc_68d7b4;
                        loc_68d798: // loop header
                        operator_delete@plt(local_20);
                        if ((((int32_t)x21) & 1) != 0) goto loc_68d7d4;
                        goto loc_68d7fc;
                    }
                }
                x19 = (int64_t)((((int32_t)x19) + 1));
                x21 = 1;
                if ((((int32_t)x8) & 1) != 0) goto loc_68d798;
                loc_68d7b4:
                if (((int32_t)x21) == 0) {
                    goto loc_68d7fc;
                }
                loc_68d7d4:
                x26 = (int64_t)((x26 + 24));
            } while (x26 != x27);
            goto loc_68d7fc;
        }
        x19 = 0;
        loc_68d7fc:
        return ((int32_t)x19);
        loc_68d7bc:
        if (x2 != 0) {
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) != 0) {
                operator_delete@plt(x21);
                x19 = (int64_t)((((int32_t)x19) + 1));
                goto loc_68d7d4;
            }
        }
        operator_delete@plt(x21);
        goto loc_68d7fc;
        loc_68d7ec:
        x19 = 1;
        goto loc_68d7fc;
        loc_68d834:
        throw_length_error_0x5ac64c(&local_10);
        // 0x68d620..0x68d840: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0x68e414 (252 bytes, 63 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68e414(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1315400(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            sub_1314adc(arg0, /* sret_x8= */ &local_8);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)((x19 + 192));
        goto loc_68e4b8;
        // 0x68e414..0x68e510: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x68e7a8 (264 bytes, 66 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68e7a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1314adc(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            auto call_5_1 = sub_6c6fc4();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x68e7a8..0x68e8b0: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0x68fd80 (176 bytes, 44 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68fd80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca98));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256ca98) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256ca88));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0xa88) = call_2_1;
                auto call_2_2 = sub_1314120();
                call_2_1->vfunc_8("EpicQuest", call_2_2, g_data_0x68cf2c);
                sub_68cf6c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa88));
            }
            ((auto(*)(...))(x22))(x19, "ThymedEventQuest", x2, g_data_0x68fe34);
            sub_68fe84();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ca98));
        }
        return x0;
        // 0x68fd80..0x68fe30: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x68fe84 (192 bytes, 48 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_68fe84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ThymedEventQuest";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x68ff4c, 168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x68fe84..0x68ff44: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6c6fc4 (176 bytes, 44 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c6fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256d660));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256d660) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256d5d0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x5d0) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("QuestData", call_2_2, g_data_0x6bd6fc);
                sub_6bd704();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x5d0));
            }
            ((auto(*)(...))(x22))(x19, "EpicQuestData", x2, g_data_0x6c7078);
            sub_6c7160();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256d660));
        }
        return x0;
        // 0x6c6fc4..0x6c7074: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x81c1b4 (76 bytes, 19 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_81c1b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((arg0 + 208));
        x2 = (int64_t)(arg2);
        if (x0 != x2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        *(int64_t*)((char*)(arg0) + 0xc8) = arg1;
        return x0;
        // 0x81c1b4..0x81c200: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x943d58 (284 bytes, 71 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_943d58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        sub_13fff18(((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg4) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg4) + 0x8);
        sub_942bd8(arg0, 8, sp, arg2, (((int32_t)(((int32_t)(arg3)))) & 1), &local_18);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_9430c0(arg0, 8);
        x0 = (int64_t)(call_2_1);
        x20 = (int64_t)(*(int64_t*)(call_2_1));
        if (*(int64_t*)(x0) != 0) {
            auto call_3_1 = sub_1166f14();
            auto vcall_3_2 = x20->vfunc_4(call_3_1);
            x0 = (int64_t)(vcall_3_2);
            if (((x0) & 1) != 0) {
                auto call_4_1 = sub_11677b8(x20, ((int32_t)x19));
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0x943d58..0x943e74: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x947a70 (280 bytes, 70 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        x8 = (int64_t)(((int32_t)(arg3)));
        x9 = (int64_t)(((int32_t)(arg2)));
        if (*(int64_t*)((char*)(arg0) + 0xb58) == 0) {
            *(int64_t*)((char*)(arg0) + 0xb58) = arg1;
            auto v1_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x9)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x9)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x9)))) + 1));
            auto v1_2 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x8)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x8)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x8)))) + 1));
            arg1->vfunc_52(((int32_t)(((int32_t)(v1_1))) >> 1), ((int32_t)(((int32_t)(v1_2))) >> 1), ((int32_t)x9), ((int32_t)x8));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(arg1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(arg1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
            sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), arg1);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(arg1);
        }
        return arg0->vfunc_115();
        // 0x947a70..0x947b88: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa52efc (188 bytes, 47 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a52efc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 56), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_a52f6c;
            }
        }
        x19 = 0;
        loc_a52f6c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0xa52efc..0xa52fb8: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xaa49bc (4420 bytes, 1105 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa49bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_0 = 0, local_16c = 0, local_190 = 0, local_194 = 0, local_1a8 = 0, local_1d8 = 0, local_208 = 0, local_238 = 0, local_24 = 0, local_268 = 0, local_28 = 0, local_298 = 0, local_2c8 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_7c = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_m38 = 0, local_m68 = 0, local_m98 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) - 7));
        x19 = (int64_t)(arg0);
        x28 = (int64_t)(__tp_idr_el0());
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) - 7)))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcbf4c) + (x8 << 2)) + g_data_0x1bcbf4c)))))) { // jump table @ 0x1bcbf4c
                case 0: goto loc_aa4a10;
                case 1: case 2: goto loc_aa5948;
                case 3: goto loc_aa4a60;
                case 4: goto loc_aa4a58;
                case 5: goto loc_aa4ac4;
                default: goto loc_aa5948;
            }
            loc_aa4a10:
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3b8));
            x23 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x12b));
            x24 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x128));
            x25 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x12a));
            x26 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x129));
            x27 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x127));
            x28 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3b8)) + 0x126));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x130))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)((x8 + 304)) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)((x8 + 304));
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x138));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_aa59a0;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x140));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((x20 << 1))));
                    x22 = (int64_t)((&local_80 | 1));
                    if (x20 != 0) goto loc_aa4e6c;
                    goto loc_aa4e7c;
                }
                local_24 = (int64_t)(((int32_t)x27));
                auto call_29_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                local_80 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                x19 = (int64_t)(arg0);
                x22 = (int64_t)(call_29_1);
                x23 = (int64_t)(((int32_t)x23));
                x25 = (int64_t)(((int32_t)x25));
                x26 = (int64_t)(((int32_t)x26));
                x27 = (int64_t)(local_24);
                loc_aa4e6c:
                memcpy@plt(x22, x21, x20);
                loc_aa4e7c:
                *(uint8_t*)((char*)(x22) + x20) = 0;
            }
            x20 = (int64_t)((x19 + 920));
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x398))) & 1) == 0) {
                *(uint16_t*)(x20) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x3a8)) = 0;
                *(int64_t*)((char*)(x19) + 0x3a0) = 0;
            }
            sub_5c4644(x20, 0);
            *(int64_t*)((char*)(x20) + 0x10) = local_90;
            *(__int128*)(x20) = *(__int128*)(&local_80);
            *(int32_t*)((char*)(x19) + 0x3b4) = 1;
            auto call_35_2 = sub_aa5b14(x19);
            x0 = (int64_t)(call_35_2);
            x21 = 1;
            if (((int32_t)x24) != 0) {
                *(uint8_t*)((char*)(x19) + 0x38c) = ((int32_t)x21);
            }
            if (((int32_t)x28) != 0) {
                *(uint8_t*)((char*)(x19) + 0x38d) = 1;
            }
            if (((int32_t)x27) != 0) {
                *(uint8_t*)((char*)(x19) + 0x38e) = 1;
            }
            if (((int32_t)x26) != 0) {
                *(uint8_t*)((char*)(x19) + 0x38f) = 1;
            }
            if (((int32_t)x25) != 0) {
                *(uint8_t*)((char*)(x19) + 0x390) = 1;
            }
            if (((int32_t)x23) != 0) {
                *(uint8_t*)((char*)(x19) + 0x391) = 1;
            }
        }
        loc_aa5948:
        return x0;
        loc_aa4a58:
        x8 = 1;
        loc_aa4ac8:
        *(int32_t*)((char*)(arg0) + 0x3b4) = ((int32_t)x8);
        auto call_9_1 = sub_aa5b14(arg0);
        x0 = (int64_t)(call_9_1);
        goto loc_aa5948;
        loc_aa4a60:
        x21 = (int64_t)((arg0 + 984));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        auto call_11_3 = operator_new@plt(608);
        sub_1081a0c(call_11_3, ((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x130))) ^ 1))) & 255))));
        auto call_11_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 600);
        auto call_11_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 570);
        sub_947a70(*(int64_t*)(0x2593760), call_11_3, ((int32_t)(((int32_t)(call_11_5)))), ((int32_t)(call_11_6)));
        sub_10dec14(call_11_3, 7);
        x24 = 0x2593760;
        x25 = 0x25a4618;
        x26 = (int64_t)(call_11_3);
        x21 = (int64_t)RtWeakPtr_Resolve(x21);
        x22 = (int64_t)(&local_2c8);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b4))) != 0) {
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_5b5b84(&local_80, "[", 18);
            *(__int128*)((char*)(x22) + 0x98) = simd_insert_u64(0.0, 0, g_data_0xaa63fc);
            local_m38 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_16_2 = sub_10dd298(x26, &local_80, &local_m38, 3);
            x20 = (int64_t)(g_data_0xabe6d4);
            x21 = (int64_t)(call_16_2);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            auto call_18_1 = sub_c5e294();
            auto vcall_18_2 = call_18_1->vfunc_9();
            x0 = (int64_t)(vcall_18_2);
            if (((x0) & 1) == 0) goto loc_aa5948;
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_5b5b84(&local_80, "[", 11);
            auto call_19_2 = sub_6d0e74(*(int64_t*)(x25), 400);
            auto call_19_3 = sub_6d0e74(*(int64_t*)(x25), 400);
            auto call_19_4 = sub_5e7aa4(g_data_0x2578018);
            auto call_19_5 = sub_5e7aa4(g_data_0x2578040);
            local_0 = -1;
            auto call_19_6 = sub_12c00a0(&local_80, ((int32_t)(((int32_t)(call_19_2)))), ((int32_t)(((int32_t)(call_19_3)))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f0))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f4))), call_19_4, call_19_5);
            x21 = (int64_t)(call_19_6);
            x27 = (int64_t)(x26);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            *(__int128*)((char*)(&local_2c8) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xaa6630);
            local_m68 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_21_1 = sub_10dd458(x27, x21, &local_m68, /* sret_x8= */ &local_2c8);
            x0 = (int64_t)(call_21_1);
            goto loc_aa5948;
        }
        auto call_26_1 = sub_6300f4();
        if (((call_26_1) & 1) != 0) {
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_5b5b84(&local_80, "[", 13);
            *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xaa6f84);
            local_m98 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_27_2 = sub_10dd298(x26, &local_80, &local_m98, 3);
            x0 = (int64_t)(call_27_2);
            if (((local_80) & 1) == 0) goto loc_aa5948;
            auto call_28_1 = operator_delete@plt(local_90);
            x0 = (int64_t)(call_28_1);
            goto loc_aa5948;
        }
        auto call_47_1 = sub_ce4d8c();
        auto call_47_2 = sub_12cb534();
        auto call_47_3 = sub_a84a1c(*(int64_t*)((char*)(call_47_1) + 0x3e0), call_47_2);
        auto call_47_4 = sub_947870(*(int64_t*)(x24), 4);
        x0 = (int64_t)(call_47_4);
        x21 = (int64_t)(call_47_3);
        x23 = (int64_t)(&local_1a8);
        if (x21 == 0) {
            if ((((int32_t)x0) & 1) != 0) {
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                sub_5b5b84(&local_80, "[", 13);
                *(__int128*)((char*)(x22) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xaa6f84);
                local_2c8 = (int64_t)(&vtable_Sexy_Delegate0);
                auto call_49_2 = sub_10dd298(x26, &local_80, &local_2c8, 3);
                x22 = (int64_t)(call_49_2);
                goto loc_aa5034;
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sub_5b5b84(&local_80, "[", 14);
        *(__int128*)((char*)(x23) + 0xf8) = simd_insert_u64(0.0, 0, g_data_0xaa6f84);
        local_298 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_50_2 = sub_10dd298(x26, &local_80, &local_298, 3);
        x22 = (int64_t)(call_50_2);
        loc_aa5034:
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_53_1 = sub_75c2b8();
        std::string sso_80 = "ZenGarden";
        auto call_53_2 = sub_75c7c0(call_53_1, &sso_80);
        x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x128));
        if (((call_53_2) & 1) != 0) {
            auto call_54_1 = sub_13ab928();
            x22 = (int64_t)(((int32_t)(call_54_1)));
            if (x21 != 0) goto loc_aa51bc;
            if ((((int32_t)((((int32_t)x22) ^ 1))) & 1) != 0) goto loc_aa51bc;
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            sub_5b5b84(&local_80, g_data_0x1c48058, 0);
            *(__int128*)((char*)(x23) + 0xc8) = simd_insert_u64(0.0, 0, g_data_0xaa6fc0);
            local_268 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_58_2 = sub_10dd298(x26, &local_80, &local_268, 8);
            x21 = (int64_t)(call_58_2);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            sub_12ba538(x21, 3);
            x21->vfunc_8(/* sret_x8= */ &local_80);
            auto call_60_3 = sub_5d7904(g_data_0x2578018);
            s1 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x50))); // 0xaa517c
            float fv60_4 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_60_3) + 0x4c)))))))));
            float prev_s1_60_5 = s1;
            s1 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x174))); // 0xaa5194
            x21->vfunc_52(local_80, ((int32_t)((((prev_s1_60_5 + (((float)((int32_t)(((int32_t)(local_8c))))) * -1.35f)) + fv60_4) + s1))), local_88, local_8c, (((prev_s1_60_5 + (((float)((int32_t)(((int32_t)(local_8c))))) * -1.35f)) + fv60_4) + s1), s1, *(float*)((char*)(x26) + 0x174));
            goto loc_aa51bc;
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        loc_aa51bc:
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2575d38));
        if (x21 == 0) {
            operator_new@plt(24);
            sub_dd9274();
            x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd38));
        }
        auto call_65_1 = sub_8bf6fc();
        sub_ddbfa0(x21, call_65_1, &local_190, &local_194, /* sret_x8= */ &local_80);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd38));
        if (x0 == 0) {
            auto call_66_1 = operator_new@plt(24);
            sub_dd9274(call_66_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xd38));
        }
        auto call_67_1 = sub_ddc18c(x0, &local_7c);
        auto call_67_2 = sub_a52efc(*(int64_t*)((char*)(arg0) + 0x3e0));
        x21 = (int64_t)(call_67_2);
        x22 = (int64_t)(((int32_t)(call_67_1)));
        if (((int32_t)(local_194)) != 0) {
            if (((int32_t)(local_16c)) > ((int32_t)x22)) {
                if (x21 != 0) {
                    if (((int32_t)(local_7c)) != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) != 0) {
                            local_60 = 0;
                            local_68 = 0;
                            local_70 = 0;
                            sub_5b5b84(&local_60, "[", 17);
                            auto call_72_2 = sub_6d0e74(*(int64_t*)(x25), 400);
                            auto call_72_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
                            auto call_72_4 = sub_5e7aa4(g_data_0x2578018);
                            sub_5e7aa4(g_data_0x2578040);
                            local_8 = -1;
                            local_0 = (int64_t)(local_28);
                            auto call_72_6 = sub_12bf9d8(&local_60, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x504))), ((int32_t)(((int32_t)(call_72_2)))), ((int32_t)(((int32_t)(call_72_3)))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f0))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f4))), call_72_4);
                            x20 = (int64_t)(x26);
                            x22 = (int64_t)(call_72_6);
                            if (((local_60) & 1) != 0) {
                                operator_delete@plt(local_70);
                            }
                            *(__int128*)((char*)(&local_1a8) + 0x98) = simd_insert_u64(0.0, 0, g_data_0xaa6438);
                            local_238 = (int64_t)(&vtable_Sexy_Delegate0);
                            sub_10dd458(x20, x22, &local_238);
                            x25 = 0x25a4618;
                            x26 = (int64_t)(x20);
                            goto loc_aa5718;
                        }
                    }
                }
            }
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x504))) != 0) {
            auto call_76_1 = sub_75c2b8();
            std::string sso_60 = "ReplayForAds";
            auto call_76_2 = sub_75c7c0(call_76_1, &sso_60);
            x22 = (int64_t)(((int32_t)(call_76_2)));
            if ((((int32_t)x22) & 1) == 0) goto loc_aa55f8;
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            sub_5b5b84(&local_60, "[", 7);
            *(__int128*)((char*)(x23) + 0x68) = simd_insert_u64(0.0, 0, g_data_0xaa6a90);
            local_208 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_79_2 = sub_10dd298(x26, &local_60, &local_208, 0);
            x22 = (int64_t)(call_79_2);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            *(int32_t*)((char*)(arg0) + 0x6fc) = ((int32_t)(*(int32_t*)((char*)(x22) + 0xb8)));
            goto loc_aa5718;
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 7);
        *(__int128*)((char*)(x23) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xaa63fc);
        local_1a8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_82_2 = sub_10dd298(x26, &local_60, &local_1a8, 0);
        x22 = (int64_t)(call_82_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sub_12ba538(x22, 3);
        auto v84_2 = ((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) : (((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + 1));
        auto v84_3 = ((((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) + 1));
        auto call_84_4 = sub_5d7904(g_data_0x2578018);
        float fv84_5 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + ((int32_t)(((int32_t)(v84_2))) >> 1)))))));
        auto v84_6 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + ((int32_t)(((int32_t)(v84_2))) >> 1)))) - ((int32_t)(*(int32_t*)((char*)(call_84_4) + 0x4c))));
        s0 = (float)(simd_scvtf(*(float*)((char*)(x26) + 0x50))); // 0xaa5534
        float fv84_7 = (((s0 + (fv84_5 * -1.35f)) + ((float)((int32_t)(((int32_t)(v84_6)))))) + ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x26) + 0x174))) << 1)))))));
        x22->vfunc_52(*(int32_t*)((char*)(x22) + 0x44), ((int32_t)(fv84_7)), (((int32_t)(((int32_t)(((int32_t)(v84_3))) >> 1))) + ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c)))), (((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) + ((int32_t)(((int32_t)(v84_2))) >> 1)), fv84_7, ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x26) + 0x174))) << 1)))))), ((float)((int32_t)(((int32_t)(v84_6))))));
        x26->vfunc_8(/* sret_x8= */ &local_60);
        auto v84_10 = ((((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))) + 3))) : ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))));
        x26->vfunc_52((((int32_t)(local_60)) - ((int32_t)(((int32_t)(v84_10))) >> 2)), local_64, (((int32_t)(local_68)) + ((int32_t)(((int32_t)(((int32_t)(v84_3))) >> 1)))), local_6c);
        sub_12ba860(x22, /* sret_x8= */ &local_38);
        auto v84_13 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) - ((int32_t)(local_44))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) - ((int32_t)(local_44))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x50))) - ((int32_t)(local_44))))) + 1));
        local_50 = (int64_t)(((int32_t)(local_38)));
        local_58 = (int64_t)(((int32_t)((((int32_t)(local_40)) + ((int32_t)(((int32_t)(((int32_t)(v84_3))) >> 1)))))));
        sub_12ba960(x22, &local_50);
        x25 = 0x25a4618;
        loc_aa5718:
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_89_1 = operator_new@plt(232);
            sub_9ea554(call_89_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0xfa8));
        }
        auto vcall_90_1 = x0->vfunc_3();
        auto call_90_2 = sub_75c2b8();
        sso_60 = "WatchAdsForPowerups";
        auto call_90_3 = sub_75c7c0(call_90_2, &sso_60);
        x22 = (int64_t)(vcall_90_1);
        if (((call_90_3) & 1) != 0) {
            auto call_91_1 = sub_c5e294();
            auto vcall_91_2 = call_91_1->vfunc_9();
            if (((vcall_91_2) & 1) == 0) goto loc_aa5824;
            auto call_92_1 = sub_1454704(x22);
            auto call_92_2 = sub_c5e294();
            auto vcall_92_3 = call_92_2->vfunc_20();
            if (((int32_t)(((int32_t)(call_92_1)))) <= ((int32_t)(vcall_92_3))) {
                auto call_93_1 = sub_1243d60(x22, 22);
                if (((call_93_1) & 1) != 0) {
                    sub_aa8858(arg0, /* sret_x8= */ &local_38);
                    x8 = (int64_t)(local_38);
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) != 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b3))) == 0) goto loc_aa5978;
                    }
                    x20 = 0;
                    if ((((int32_t)x8) & 1) == 0) goto loc_aa5828;
                    goto loc_aa5988;
                }
            }
        }
        x20 = 0;
        if (((local_60) & 1) != 0) {
            loc_aa5814: // loop header
            operator_delete@plt(local_70);
            if (((int32_t)x20) == 0) goto loc_aa58e8;
            goto loc_aa5834;
        }
        loc_aa5830: // loop header
        if (((int32_t)x20) != 0) {
            loc_aa5834:
            auto call_104_1 = sub_aa8ba4(arg0, x26);
            x26->vfunc_8(/* sret_x8= */ &local_60);
            call_104_1->vfunc_8(/* sret_x8= */ &local_38);
            auto call_104_4 = sub_6d0e74(*(int64_t*)(x25), 10);
            call_104_1->vfunc_8(/* sret_x8= */ &local_50);
            auto call_104_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
            auto v104_7 = (((int32_t)(local_60)) - ((int32_t)(((int32_t)(((((int32_t)(local_40)) >= 0) ? ((int32_t)(local_40)) : (((int32_t)(local_40)) + 1))))) >> 1));
            x26->vfunc_52((((int32_t)(v104_7)) - ((int32_t)(((int32_t)(call_104_4))))), ((int32_t)(local_64)), (((int32_t)((((int32_t)(local_58)) + ((int32_t)(local_68))))) + ((int32_t)(call_104_6))), local_6c);
        }
        loc_aa58e8:
        auto v105_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1a8) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1a0));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1a0));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        x20 = (int64_t)((((int64_t)(v105_1) >> 4) * 0xaaaaaaaaaaaaaaab));
        if (((int32_t)(x20)) >= 1) {
            x0->vfunc_5();
            x20 = (int64_t)(((x20 & 0xffffffff) - 1));
            if (x20 != 0) {
                x21 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x19) + 0x1a0) + x21) - 0x28)))->vfunc_52();
                    x20 = (int64_t)((x20 - 1));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != 0);
            }
        }
        auto call_109_1 = LevelOfTheDayEventEntry_vfunc_2_0x8aa984(&local_80);
        x0 = (int64_t)(call_109_1);
        goto loc_aa5948;
        loc_aa4ac4:
        x8 = 4;
        goto loc_aa4ac8;
        loc_aa55f8:
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 17);
        auto call_85_2 = sub_6d0e74(*(int64_t*)(x25), 400);
        auto call_85_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
        auto call_85_4 = sub_5e7aa4(g_data_0x2578018);
        sub_5e7aa4(g_data_0x2578040);
        local_8 = -1;
        auto call_85_6 = sub_12bf9d8(&local_60, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x504))), ((int32_t)(((int32_t)(call_85_2)))), ((int32_t)(((int32_t)(call_85_3)))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f0))), ((int32_t)(*(int32_t*)((char*)(x26) + 0x1f4))), call_85_4);
        x20 = (int64_t)(x26);
        x21 = (int64_t)(x24);
        x22 = (int64_t)(call_85_6);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        *(__int128*)((char*)(&local_1a8) + 0x38) = simd_insert_u64(0.0, 0, g_data_0xaa6438);
        local_1d8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd458(x20, x22, &local_1d8);
        x25 = 0x25a4618;
        x26 = (int64_t)(x20);
        goto loc_aa5718;
        loc_aa5824:
        x20 = 0;
        loc_aa5828: // loop header
        if (((local_60) & 1) != 0) goto loc_aa5814;
        goto loc_aa5830;
        loc_aa5978:
        x20 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1b5))) == 0));
        if ((((int32_t)x8) & 1) == 0) goto loc_aa5828;
        loc_aa5988:
        operator_delete@plt(local_48);
        if (((local_60) & 1) == 0) goto loc_aa5830;
        goto loc_aa5814;
        loc_aa59a0:
        throw_length_error_0x5ac64c(&local_80);
        // 0xaa49bc..0xaa5b00: 1105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 169 basic blocks (39 unwind)
    }

    // helper @ 0xaa5b14 (2264 bytes, 566 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa5b14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xe0));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 13) {
            loc_aa5b50: // loop header
            return x0;
        }
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3b0))) - 3)))) <= (uint64_t)(1)) {
            if (((int32_t)x8) == 5) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x120)), 60.0f); // 0xaa5bf0
                if ((((TimeMgr*)(x20))->m_curTime - *(float*)((char*)(arg0) + 0x120)) < 60.0f) goto loc_aa5c10;
                goto loc_aa5c18;
            }
            loc_aa5c10:
            loc_aa5c18:
            sub_96c79c();
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x708))) != -1) {
            auto call_13_1 = sub_8bf6fc();
            auto call_13_2 = sub_123fdc0(call_13_1, *(int32_t*)((char*)(arg0) + 0x708));
            auto vcall_13_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe720);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_13_3));
            x22 = (int64_t)(((int32_t)(call_13_2)));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_13_3) + 0x8));
            if (x21 != x24) {
                s8 = (float)(((float)((int32_t)x22)));
                do {
                    x21->vfunc_5(d8);
                    x21 = (int64_t)((x21 + 48));
                } while (x24 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
        }
        sub_a9b244(arg0, 13);
        auto v19_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c8) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c0));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x1c0));
        x8 = (int64_t)((((int64_t)(v19_2) >> 4) * 0xaaaaaaaaaaaaaaab));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
        if (((int32_t)(x8)) >= 1) {
            x0->vfunc_5();
            x21 = (int64_t)(((x8 & 0xffffffff) - 1));
            if (x21 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x1c0) + x22) - 0x28)))->vfunc_56();
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe638);
        x20 = (int64_t)((arg0 + 984));
        x22 = 0x2513070;
        x24 = 0;
        loc_aa5d40:
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0xa8) - *(int64_t*)((char*)(x21) + 0xa0))) >> 3)) > (uint64_t)(x24)) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(x21) + 0xa0) + (x24 << 3)));
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x21 == 0) goto loc_aa5d34;
            auto call_39_1 = sub_1130530();
            auto vcall_39_2 = x21->vfunc_4(call_39_1);
            if (((vcall_39_2) & 1) == 0) goto loc_aa5d34;
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            if (x21 != 0) {
                auto call_45_1 = sub_1131890();
                auto vcall_45_2 = x21->vfunc_4(call_45_1);
                if (((vcall_45_2) & 1) != 0) goto loc_aa5d34;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            auto call_50_2 = sub_1130530();
            auto vcall_50_3 = x21->vfunc_4(call_50_2);
            x8 = (int64_t)(*(int64_t*)((char*)(((((vcall_50_3) & 1) != 0) ? x21 : 0)) + 0xa0));
            x21 = (int64_t)(((((vcall_50_3) & 1) != 0) ? x21 : 0));
            if (*(int64_t*)((char*)(x21) + 0xa8) == x8) goto loc_aa5d34;
            x25 = 0;
            x26 = 24;
            do {
                sub_14a0ba8(*(int32_t*)((char*)(x8) + x26));
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xa0));
                x25 = (int64_t)((x25 + 1));
                x26 = (int64_t)((x26 + 32));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0xa8) - x8)) >> 5)) > (uint64_t)(x25));
            goto loc_aa5d34;
        }
        auto call_54_1 = sub_6300f4();
        if (((call_54_1) & 1) != 0) {
            sub_96c79c(*(int64_t*)(x22), 0x5fe63c);
            sub_62febc((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3b0))) == 1));
            sub_6335c8();
        }
        sub_96cad4(*(int64_t*)(x22), arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_57_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_57_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_57_1;
            *(int64_t*)((char*)(call_57_1) + 0x88) = 0;
            *(int64_t*)(call_57_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_57_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_57_1 + 0x80)) = 0;
            memset@plt((call_57_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_57_1) + 0x78) = (call_57_1 + 0x80);
            *(int64_t*)((call_57_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_57_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_57_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_57_1) + 0x90) = (call_57_1 + 0x98);
            *(int32_t*)((char*)(call_57_1) + 0xa8) = 141;
            x20 = (int64_t)(call_57_1);
        }
        sub_11bf088(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x20 == 0) {
            auto call_59_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_59_1) + 0x8) = 100;
            *(int64_t*)((char*)(x21) + 0xd8) = call_59_1;
            *(int64_t*)((char*)(call_59_1) + 0x88) = 0;
            *(int64_t*)(call_59_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_59_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_59_1 + 0x80)) = 0;
            memset@plt((call_59_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_59_1) + 0x78) = (call_59_1 + 0x80);
            *(int64_t*)((call_59_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_59_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_59_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_59_1) + 0x90) = (call_59_1 + 0x98);
            *(int32_t*)((char*)(call_59_1) + 0xa8) = 141;
            x20 = (int64_t)(call_59_1);
        }
        sub_11bf240(x20);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd8));
        if (x20 == 0) {
            auto call_61_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_61_1;
            *(int32_t*)((char*)(call_61_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_61_1) + 0x88) = 0;
            *(int64_t*)(call_61_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_61_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_61_1 + 0x80)) = 0;
            memset@plt((call_61_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_61_1) + 0x78) = (call_61_1 + 0x80);
            *(int64_t*)((call_61_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_61_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_61_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_61_1) + 0x90) = (call_61_1 + 0x98);
            *(int32_t*)((char*)(call_61_1) + 0xa8) = 141;
            x20 = (int64_t)(call_61_1);
        }
        sub_11bf318(x20);
        sub_aa955c(arg0);
        sub_5bf5f8();
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e8));
        if (x20 != 0) {
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            if (x22 != 0) {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                if (x21 != x22) {
                    do {
                        ((RtObject*)((x21 - 0x30)))->vfunc_2();
                        x21 = (int64_t)((x21 - 0x30));
                    } while (x22 != x21);
                    x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                    goto loc_aa620c;
                }
                x0 = (int64_t)(x22);
                loc_aa620c:
                *(int64_t*)((char*)(x20) + 0x20) = x22;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)(x20));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x8) = x0;
                operator_delete@plt(x0);
            }
            operator_delete@plt(x20);
            *(int64_t*)((char*)(arg0) + 0x3e8) = 0;
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_73_1 = operator_new@plt(72);
            memset@plt(call_73_1, 0, 72);
            *(int64_t*)(call_73_1) = &vtable_AudioMgr;
            *(int64_t*)((call_73_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_73_1;
            *(int64_t*)((char*)(call_73_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x10) = (call_73_1 + 0x18);
            auto call_73_3 = operator_new@plt(16);
            *(int32_t*)(call_73_3) = 0;
            *(int64_t*)((char*)(call_73_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_73_1 + 56)), call_73_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_73_1 + 48)), call_73_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_73_1) + 0x28) = call_73_3;
            *(int64_t*)((char*)(call_73_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a389cc(x8);
        sub_a8726c(*(int64_t*)((char*)(arg0) + 0x3e0));
        sub_957370(*(int64_t*)(0x2593760), (arg0 + 296));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x128));
        if (x8 != x20) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x130) = x20;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        auto vcall_81_1 = x0->vfunc_3();
        auto call_81_2 = sub_1454458(vcall_81_1, (arg0 + 232));
        x0 = (int64_t)(call_81_2);
        goto loc_aa5b50;
        loc_aa5d34: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x24 = (int64_t)((x24 + 1));
        goto loc_aa5d40;
        // 0xaa5b14..0xaa63ec: 566 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 106 basic blocks (12 unwind)
    }

    // helper @ 0xaa8858 (844 bytes, 211 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa8858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x218))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x22 + 536)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x22 + 536));
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x220));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_aa8b14;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x228));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((sret_x8 + 0x1));
                if (x21 != 0) goto loc_aa896c;
                goto loc_aa897c;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
            *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_10_1);
            loc_aa896c:
            memcpy@plt(x23, x22, x21);
            loc_aa897c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) goto loc_aa8aa0;
            goto loc_aa89a4;
        }
        if (*(int64_t*)((char*)(sret_x8) + 0x8) == 0) {
            loc_aa89a4:
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
            x20 = (int64_t)RtWeakPtr_Resolve((x21 + 128));
            x8 = (int64_t)((x20 + 512));
            if (x8 != sret_x8) {
                auto v26_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x200))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x210) : (x8 + 1));
                auto v26_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x200))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x200)) >> 1) : *(int64_t*)((char*)(x20) + 0x208));
                sub_5afa28(sret_x8, v26_1, v26_2);
            }
        }
        loc_aa8aa0:
        sub_1404ff0(sret_x8, /* sret_x8= */ sp);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_30_1 = sub_5c4644(sret_x8, 0);
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_10;
        *(__int128*)(sret_x8) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_30_1);
        return x0;
        loc_aa8b14:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xaa8858..0xaa8ba4: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 51 basic blocks (7 unwind)
    }

    // helper @ 0xaa8ba4 (2432 bytes, 608 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa8ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_118 = 0, local_128 = 0, local_140 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_3c = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_68 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b4 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_m30 = 0, local_m38 = 0;
        auto call_0_1 = sub_c5e294(arg0);
        call_0_1->vfunc_21(/* sret_x8= */ &local_90);
        sub_8e2170(&local_90);
        sub_8e22dc(/* sret_x8= */ &local_88);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_5);
        x22 = (int64_t)(arg0);
        x28 = (int64_t)(__tp_idr_el0());
        x19 = (int64_t)RtWeakPtr_Resolve(&local_88);
        sub_5b5dd8((x21 + 56), *(int32_t*)(0x2574508), /* sret_x8= */ &local_c0);
        RtWeakPtr_InitNull_0x14d90dc(&local_80);
        RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_c0);
        RtWeakPtr_Reset_0x14d9154(&local_c0);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_80);
        sub_63773c(&local_58, x21, 1);
        auto call_8_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        local_c0 = 0;
        local_d0 = 0;
        sub_5b5b84(&local_c0, "[", 22);
        *(__int128*)(&local_m30) = simd_insert_u64(0.0, 0, g_data_0xaa80c8);
        local_m38 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_8_5 = sub_10dd298(arg1, &local_c0, &local_m38, 32);
        x20 = (int64_t)(call_8_5);
        x21 = (int64_t)(((int32_t)(call_8_3)));
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        x20->vfunc_8(/* sret_x8= */ &local_48);
        x23 = (int64_t)(local_4c);
        x24 = (int64_t)(call_10_2);
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x1a0));
        x26 = (int64_t)(local_50);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto call_14_2 = sub_5d7904(g_data_0x2578090);
        auto v14_3 = ((((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(x24) + 0x48))) + 1));
        auto v14_4 = (((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x21)))) + ((int32_t)(((int32_t)(v14_3))) >> 1)))) + ((int32_t)(*(int32_t*)((char*)(call_14_2) + 0x48))));
        ((auto(*)(...))(x25))(x20, ((int32_t)x22), ((int32_t)x23), v14_4, local_54);
        sub_12ba860(x20, /* sret_x8= */ &local_38);
        auto call_14_7 = sub_5d7904(g_data_0x2578090);
        local_c0 = (int64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_14_7) + 0x48))) + ((int32_t)(local_38))))));
        *(int64_t*)((char*)(&local_c0) + 0x4) = local_3c;
        sub_12ba960(x20, &local_c0);
        *(__int128*)(&local_c0) = *(__int128*)(&local_58);
        *(__int128*)(&local_d0) = *(__int128*)(&local_68);
        x23 = (int64_t)(*(int32_t*)((char*)(x20) + 0x4c));
        x25 = (int64_t)(&local_c0);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto call_18_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_2, &local_80, /* sret_x8= */ &local_20);
        auto call_18_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        int64_t prev_x22_18 = x22;
        x22 = (int64_t)(call_18_2);
        x24 = (int64_t)(*(int32_t*)((char*)(prev_x22_18) + 0x48));
        x26 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        if (((call_18_4) & 1) == 0) {
            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_19_1)));
            x0 = (int64_t)(call_19_2);
            if (x0 != 0) {
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_20_1);
                goto loc_aa8f54;
            }
        }
        x22 = 0;
        loc_aa8f54:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto v22_2 = ((((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c)))))) : (((int32_t)((((int32_t)x26) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x4c)))))) + 1));
        x26 = (int64_t)(v22_2);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto call_26_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_26_2, &local_80, /* sret_x8= */ &local_20);
        auto call_26_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        int64_t prev_x22_26 = x22;
        x22 = (int64_t)(call_26_2);
        x27 = (int64_t)(*(int32_t*)((char*)(prev_x22_26) + 0x48));
        if (((call_26_4) & 1) == 0) {
            auto call_27_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_27_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_27_1)));
            x0 = (int64_t)(call_27_2);
            if (x0 != 0) {
                auto call_28_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_28_1);
                goto loc_aa9018;
            }
        }
        x22 = 0;
        loc_aa9018:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_a8 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x23) + ((int32_t)x21)))) - ((int32_t)x24)))));
        local_ac = (int64_t)(((int32_t)(((int32_t)(((int32_t)x26)) >> 1))));
        local_b0 = (int64_t)(((int32_t)x27));
        local_b4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x4c))));
        sub_12ba664(x20, &local_c0, &local_a8);
        sub_637758(&local_c0, g_data_0x2578090, 1);
        auto call_30_4 = sub_5d7904(g_data_0x2578090);
        auto v30_5 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_30_4) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_30_4) + 0x4c)))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) - ((int32_t)(*(int32_t*)((char*)(call_30_4) + 0x4c)))))) + 1));
        auto call_30_6 = sub_5d7904(g_data_0x2578090);
        auto call_30_7 = sub_5d7904(g_data_0x2578090);
        local_a8 = (int64_t)(((int32_t)x21));
        local_ac = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v30_5))) >> 1))));
        local_b0 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_30_6) + 0x48))));
        local_b4 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_30_7) + 0x4c))));
        sub_12ba664(x20, &local_c0, &local_a8);
        auto v30_9 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        auto v30_10 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        local_140 = (int64_t)(v30_9);
        *(__int128*)(&local_c0) = simd_insert_u64(0.0, 0, v30_10);
        std_ios_base_init@plt(((char*)(&local_c0) + 128), ((char*)(&local_c0) + 24));
        double fv30_12 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_c0 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_140 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_d0) = fv30_12;
        std_locale_locale_ctor@plt(((char*)(&local_c0) + 32));
        local_a8 = 0;
        local_b0 = 0;
        *(__int128*)((char*)(x25) + 0x48) = 0.0;
        *(__int128*)((char*)(x25) + 0x38) = 0.0;
        *(__int128*)((char*)(x25) + 0x28) = 0.0;
        local_d8 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)((char*)(x25) + 0x68) = 0.0;
        *(__int128*)((char*)(x25) + 0x58) = 0.0;
        local_b8 = 0;
        sub_637210(((char*)(&local_c0) + 24), &local_a8);
        x22 = (int64_t)(((char*)(&local_c0) + 128));
        x23 = (int64_t)(((char*)(&local_c0) + 32));
        x24 = (int64_t)(((char*)(&local_c0) + 24));
        x26 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        x27 = (int64_t)(x28);
        x28 = (int64_t)(vtable_for_std_basic_stringstream_char);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        auto vcall_32_1 = x19->vfunc_19();
        sub_85ff68(((char*)(&local_c0) + 16), ((int32_t)(vcall_32_1)), /* sret_x8= */ &local_c0);
        x25 = (int64_t)RtWeakPtr_Resolve(&local_80);
        auto v36_2 = ((((int32_t)(*(int32_t*)((char*)(x25) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x25) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(x25) + 0x48))) + 1));
        sub_637518(x24, /* sret_x8= */ &local_20);
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_a8);
        auto v36_5 = (((int32_t)((((int32_t)x21) - ((int32_t)(((int32_t)(((int32_t)(v36_2))) >> 1)))))) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x4c))));
        auto v36_6 = ((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) : (((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        local_10 = (int64_t)(((int32_t)(v36_5)));
        sub_12bb13c(x20, &local_a8, &local_10, 0);
        if (((local_a8) & 1) != 0) {
            operator_delete@plt(local_b8);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        *(uint8_t*)((char*)(x20) + 0x65) = 0;
        local_c0 = (int64_t)((x28 + 24));
        local_140 = (int64_t)((x28 + 104));
        local_d0 = (int64_t)((x28 + 64));
        local_d8 = (int64_t)((x26 + 16));
        if (((local_118) & 1) != 0) {
            operator_delete@plt(local_128);
        }
        local_d8 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x23);
        std_ios_base_ios_base_dtor@plt(x22);
        RtWeakPtr_Reset_0x14d9154(&local_80);
        RtWeakPtr_Reset_0x14d9154(&local_88);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        return x20;
        // 0xaa8ba4..0xaa9524: 608 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 102 basic blocks (31 unwind)
    }

    // helper @ 0xd7104c (424 bytes, 106 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7104c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != x24) {
            x25 = (int64_t)((arg1 + 1));
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_6_2 = sub_68e414(x22);
                auto v6_3 = (((((int32_t)(*(uint8_t*)(call_6_2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(call_6_2)) >> 1) : *(int64_t*)((char*)(call_6_2) + 0x8));
                auto v6_4 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x0 = (int64_t)(call_6_2);
                x2 = (int64_t)(v6_3);
                x9 = (int64_t)(*(uint8_t*)(call_6_2));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(call_6_2)) >> 1));
                x11 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v6_4) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x8 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_d7118c;
                        x8 = (int64_t)((x0 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_d71174;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_d7118c;
                    }
                    if (x2 == 0) goto loc_d7118c;
                    auto call_14_1 = memcmp@plt(x8);
                    if (((int32_t)(call_14_1)) == 0) goto loc_d7118c;
                }
                loc_d71174:
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x24);
        }
        auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_d711a0:
        return x0;
        loc_d7118c:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_17_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_17_2);
        goto loc_d711a0;
        // 0xd7104c..0xd711f4: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0xd7511c (356 bytes, 89 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7511c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x2584cf8));
        x21 = (int64_t)(arg1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(80);
            *(int64_t*)(call_1_1) = &vtable_ActiveQuestMgr;
            *(int64_t*)((char*)(x22) + 0xcf8) = call_1_1;
            memset@plt((call_1_1 + 0x8), 0, 72);
            x20 = (int64_t)(call_1_1);
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_d7525c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_d751f8;
                goto loc_d75208;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_d751f8:
            memcpy@plt(x23, x21, x22);
            loc_d75208:
            *(uint8_t*)((char*)(x23) + x22) = 0;
        }
        auto call_11_1 = sub_d7104c(x20, sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_11_1);
        if (((local_0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_d7525c:
        throw_length_error_0x5ac64c(sp);
        // 0xd7511c..0xd75280: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xdd9274 (148 bytes, 37 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_dd9274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(int64_t*)(&g_data_0x2575d38) = arg0;
        *(int64_t*)(arg0) = &vtable_LevelOfTheDaySystem;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return x0;
        // 0xdd9274..0xdd9308: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xddbfa0 (492 bytes, 123 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddbfa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x23 = 0;
        int64_t local_4 = 0;
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            auto call_1_1 = sub_1245190(x1);
            auto call_1_2 = sub_ddbdf4(call_1_1, ((int32_t)(call_1_1)));
            local_4 = 0;
            x20 = (int64_t)(call_1_2);
            if (x20 == 0) goto loc_ddc008;
            if (*(int64_t*)((char*)(x20) + 0x48) != *(int64_t*)((char*)(x20) + 0x40)) goto loc_ddc0a8;
            x23 = 0;
            goto loc_ddc0c4;
        }
        local_4 = 0;
        loc_ddc008:
        *(int32_t*)(arg2) = -1;
        do {
            *(uint8_t*)(arg3) = 0;
            sub_8ae3a8(sret_x8);
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
            *(int64_t*)(sret_x8) = &vtable_LevelOfTheDayEventEntry;
            memset@plt((sret_x8 + 40), 0, 96);
            *(uint8_t*)((char*)(sret_x8) + 0x70) = 14;
            *(int64_t*)((char*)(sret_x8) + 0x71) = 0x746c7561666544;
            auto call_6_3 = memset@plt((sret_x8 + 136), 0, 96);
            *(int64_t*)((char*)(sret_x8) + 0xf8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x100) = 0;
            *(int64_t*)((char*)(sret_x8) + 0xf0) = 0;
            *(double*)((char*)(sret_x8) + 0xe8) = simd_splat_imm(0xffffffffffffffff);
            x0 = (int64_t)(call_6_3);
            loc_ddc080: // loop header
            return x0;
            loc_ddc0a8:
            auto call_9_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
            auto call_9_2 = sub_ddc200(call_9_1, *(int64_t*)((char*)(x20) + 0x40), ((int32_t)(call_9_1)), &local_4);
            x23 = (int64_t)(call_9_2);
            loc_ddc0c4:
            auto call_10_1 = sub_c6fe58(*(int64_t*)((char*)(x20) + 0x18));
            *(int32_t*)(arg2) = ((int32_t)(call_10_1));
        } while (x23 == 0);
        *(uint8_t*)(arg3) = 1;
        auto call_11_1 = sub_8ab308(sret_x8, x23);
        x0 = (int64_t)(call_11_1);
        x8 = (int64_t)((x20 + 0x70));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x70)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_ddc108;
            goto loc_ddc12c;
        }
        if (*(int64_t*)((char*)(x20) + 0x78) != 0) {
            loc_ddc108:
            x0 = (int64_t)((sret_x8 + 160));
            if (x0 != x8) {
                auto call_16_1 = sub_5afa28(x0, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x80) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x20) + 0x78)));
                x0 = (int64_t)(call_16_1);
            }
        }
        loc_ddc12c:
        x8 = (int64_t)((x20 + 0x88));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x88)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) != 0) goto loc_ddc14c;
            goto loc_ddc080;
        }
        if (*(int64_t*)((char*)(x20) + 0x90) == 0) goto loc_ddc080;
        loc_ddc14c:
        x0 = (int64_t)((sret_x8 + 184));
        if (x0 == x8) goto loc_ddc080;
        auto call_22_1 = sub_5afa28(x0, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x98) : (x8 + 1)), (((((int32_t)x9) & 1) == 0) ? ((uint64_t)(x9) >> 1) : *(int64_t*)((char*)(x20) + 0x90)));
        x0 = (int64_t)(call_22_1);
        goto loc_ddc080;
        // 0xddbfa0..0xddc18c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0xddc18c (116 bytes, 29 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto sub_ddc18c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_8bf6fc();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_1245190();
            auto call_1_2 = sub_ddbdf4(call_1_1, ((int32_t)(call_1_1)));
            *(uint8_t*)(arg1) = 0;
            x0 = (int64_t)(call_1_2);
            if (x0 == 0) {
                loc_ddc1f0:
                return -1;
            }
            auto call_2_1 = sub_c6fe58(*(int64_t*)((char*)(x0) + 0x18));
            sub_8bf6fc();
            auto call_2_3 = sub_1244f48();
            if (((int32_t)(((int32_t)(call_2_1)))) != ((int32_t)(call_2_3))) goto loc_ddc1f0;
            *(uint8_t*)(arg1) = 1;
            sub_8bf6fc();
            return sub_1245070();
        }
        *(uint8_t*)(arg1) = 0;
        goto loc_ddc1f0;
        // 0xddc18c..0xddc200: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1081a0c (292 bytes, 73 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1081a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_10dc9b4(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_GameOverDialog;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_Sexy_GameOverDialog + 808);
        *(__int128*)((arg0 + 552)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x240) = &vtable_OwnedResourceManager;
        *(uint8_t*)((char*)(arg0) + 0x238) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) == 0)));
        *(int64_t*)((char*)(arg0) + 0x258) = 0;
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        std::string sso_0 = "UI_GameOver";
        auto call_0_2 = sub_1346874((arg0 + 576), sp);
        x0 = (int64_t)(call_0_2);
        *(int32_t*)((char*)(arg0) + 0x23c) = 0;
        *(int32_t*)((char*)(arg0) + 0x224) = 0x7f7fffff;
        return x0;
        // 0x1081a0c..0x1081b30: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x10dd458 (300 bytes, 75 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_20 = 0, local_40 = 0, local_c = 0;
        *(__int128*)(&local_c) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)(&local_0) = *(__int128*)((char*)(arg2) + 0x8);
        local_40 = 0;
        auto call_0_1 = operator_new@plt(56);
        *(int64_t*)((char*)(call_0_1) + 0x30) = *(int64_t*)((char*)(arg2) + 0x28);
        *(int64_t*)(call_0_1) = &vtable_std_function_func_Sexy_Delegate0_std_allocator_Sexy_Delegate0_void;
        *(int64_t*)((char*)(call_0_1) + 0x8) = &vtable_Sexy_Delegate0;
        *(__int128*)((char*)(call_0_1) + 0x1c) = *(__int128*)(&local_c);
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)(&local_0);
        local_40 = (int64_t)(call_0_1);
        sub_7da694(*(int64_t*)((char*)(arg0) + 0xe8), arg1, &local_20, (arg0 + 184));
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_10dd51c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10dd518;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10dd518:
        ((auto(*)(...))(x8))(x0);
        loc_10dd51c:
        return arg1;
        // 0x10dd458..0x10dd584: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x10dec14 (8 bytes, 2 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dec14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x178) = ((int32_t)(arg1));
        return;
        // 0x10dec14..0x10dec1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x116669c (176 bytes, 44 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116669c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8c8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c8c8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x258c8c0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x8c0) = call_2_1;
                auto call_2_2 = sub_9fbf64();
                call_2_1->vfunc_8("AdaptorMarket_QuickStore", call_2_2, g_data_0x1165928);
                sub_1165968();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8c0));
            }
            ((auto(*)(...))(x22))(x19, "AdaptorMarket_QuickStore_PennyFuel", x2, g_data_0x1166750);
            sub_11667bc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8c8));
        }
        return x0;
        // 0x116669c..0x116674c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1166f14 (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1166f14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c8d0) = call_1_1;
            auto call_1_2 = sub_116669c();
            call_1_1->vfunc_8("AdaptorMarket_QuickStore_EventEnergy", call_1_2, g_data_0x1166fe4);
            sub_1167068();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c8d0));
        }
        return x0;
        // 0x1166f14..0x1166f7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1167068 (228 bytes, 57 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1167068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int32_t*)((char*)(call_2_1) + 0x20) = 0x79677265;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorMarket_QuickStore_EventEnergy");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorMarket_QuickStore_EventEnergy") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1167154, 728, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1167068..0x116714c: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11677b8 (40 bytes, 10 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11677b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x2b0) = ((int32_t)(arg1));
        sub_11677e0(arg0);
        return sub_1167988(arg0);
        // 0x11677b8..0x11677e0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11677e0 (424 bytes, 106 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11677e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_14d8788(arg0);
        auto call_0_2 = sub_14d8934(call_0_1, "U");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_3 = sub_14d8788();
        sub_14d89c4(call_0_3, ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_5 = sub_14d8788();
        auto call_0_6 = sub_14d896c(call_0_5, ((int32_t)(((int32_t)(call_0_2)))));
        local_10 = (int64_t)(call_0_6);
        auto call_0_7 = sub_5beed8(&local_8, 1);
        x20 = (int64_t)(call_0_7);
        if (x20 != 0) {
            auto call_1_1 = sub_1256c44();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x8 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        } else {
            x8 = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x2b8) = x8;
        auto call_3_1 = sub_14d8788();
        sub_14d89ec(call_3_1, local_8);
        local_10 = (int64_t)(g_data_0x1c48058);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2b8));
        if (x0 != 0) {
            sub_5bfbbc(x0, 1);
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b8)) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b8)) + 0x90))) | 10)));
            sub_1257074(*(int64_t*)((char*)(arg0) + 0x2b8), *(int32_t*)((char*)(arg0) + 0x2b0));
            auto call_4_3 = sub_5bdc04(*(int64_t*)((char*)(arg0) + 0x2b8));
            auto call_4_4 = sub_6d0e74(*(int64_t*)(0x25a4618), -220);
            auto call_4_5 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)(call_4_3));
            auto call_4_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 7);
            auto call_4_7 = sub_6d0e88(*(int64_t*)(0x25a4618), *(float*)((char*)(call_4_3) + 0x4));
            auto call_4_8 = sub_5c1a08(*(int64_t*)((char*)(arg0) + 0x2b8), (call_4_5 + ((float)((int32_t)(((int32_t)(call_4_4)))))), (call_4_7 + ((float)((int32_t)(((int32_t)(call_4_6)))))));
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b8)) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2b8)) + 0x90))) & 0xfffffffb)));
            x0 = (int64_t)(call_4_8);
        }
        return x0;
        // 0x11677e0..0x1167988: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1167988 (852 bytes, 213 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1167988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        std::string sso_70 = "UIWorldMapGemBank";
        local_58 = 0;
        local_60 = 0;
        auto call_0_1 = sub_5beb44(&sso_70);
        *(int64_t*)((char*)(arg0) + 0x2c0) = call_0_1;
        sub_5ac6ac(&local_58, &sso_70);
        if (*(int64_t*)((char*)(arg0) + 0x2c0) != 0) {
            auto call_1_1 = sub_5bdc04();
            *(int64_t*)((char*)(arg0) + 0x2c8) = *(int64_t*)(call_1_1);
            x8 = 0;
        } else {
            x8 = 1;
        }
        *(uint8_t*)((char*)(arg0) + 0x2d0) = ((int32_t)x8);
        local_40 = 0;
        local_50 = 0;
        local_28 = 0;
        local_20 = 0;
        local_8 = 0;
        local_10 = 0;
        local_38 = 0;
        sub_644574(((char*)(&local_8) + 24), local_58, local_60);
        local_38 = 0;
        sub_5afa28(((char*)(&local_8) + 56), "EnergyQuickStore", 16);
        sub_7d97d4(sp, &local_8);
        auto call_3_4 = sub_5beb44(&sso_70);
        *(int64_t*)((char*)(arg0) + 0x2c0) = call_3_4;
        x0 = (int64_t)(call_3_4);
        if (x8 != arg0) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    auto call_6_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    x0 = (int64_t)(call_6_1);
                }
                x8 = (int64_t)(x21);
            } while (arg0 != x8);
        }
        if (((local_40) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_9_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_28);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_20);
                goto loc_1167af4;
            }
            x0 = (int64_t)(arg0);
            loc_1167af4:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_8);
                goto loc_1167b3c;
            }
            x0 = (int64_t)(arg0);
            loc_1167b3c:
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        if (arg0 != 0) {
            x8 = (int64_t)(local_60);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_58);
                goto loc_1167b84;
            }
            x0 = (int64_t)(arg0);
            loc_1167b84:
            auto call_36_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_36_1);
        }
        return x0;
        // 0x1167988..0x1167cdc: 213 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 76 basic blocks (2 unwind)
    }

    // helper @ 0x123fdc0 (60 bytes, 15 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fdc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x170) - *(int64_t*)((char*)(arg0) + 0x168))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x9 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(v0_1) > (uint64_t)(x9)) {
            return *(int32_t*)((char*)((x8 + (x9 * 24))) + 0x4);
        }
        return 0;
        // 0x123fdc0..0x123fdfc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12ba538 (240 bytes, 60 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x2c4) = ((int32_t)(arg1));
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 1) {
            sub_637758(&local_30, g_data_0x258f9b0, 3);
            sub_637758(&local_8, g_data_0x258f9d8, 3);
            *(int64_t*)((char*)(arg0) + 0x1f0) = local_50;
            *(__int128*)((char*)(arg0) + 0x1e0) = *(__int128*)(&local_40);
            *(__int128*)((char*)(arg0) + 0x1d0) = *(__int128*)(&local_30);
            *(int64_t*)((char*)(arg0) + 0x240) = local_28;
            *(__int128*)((char*)(arg0) + 0x230) = *(__int128*)(&local_18);
            *(int32_t*)((char*)(arg0) + 0x1a4) = 3;
            *(uint8_t*)((char*)(arg0) + 0x65) = 0;
            *(uint8_t*)((char*)(arg0) + 0x289) = 0;
            *(__int128*)((char*)(arg0) + 0x220) = *(__int128*)(&local_8);
            sub_12baec0(arg0);
            sub_5afa28((arg0 + 656), "Play_UI_Button_Click_Press", 26);
            auto call_1_5 = sub_5afa28((arg0 + 680), "Play_UI_Button_Click_Release", 28);
            x0 = (int64_t)(call_1_5);
        }
        return x0;
        // 0x12ba538..0x12ba628: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12ba860 (44 bytes, 11 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ba860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x260));
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0x260))) & (1ULL << 31)) == 0) {
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x264));
            if ((((int32_t)(x10)) & (1ULL << 31)) == 0) {
                d0 = (double)(*(double*)((char*)(x0) + 0x258));
                goto loc_12ba880;
            }
        }
        x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x4c));
        x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x50));
        s0 = (float)(0.0f);
        loc_12ba880:
        *(double*)(x8) = d0;
        *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x9);
        *(int32_t*)((char*)(x8) + 0xc) = ((int32_t)x10);
        return x0;
        // 0x12ba860..0x12ba88c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12bf9d8 (396 bytes, 99 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bf9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_110 = 0, local_28 = 0, local_50 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        sub_14d5980("%", /* sret_x8= */ &local_90);
        sub_14a4c04(arg0, "{", &local_90, /* sret_x8= */ &local_78);
        sub_63773c(&local_50, arg6, 3);
        sub_63773c(&local_28, arg7, 3);
        auto call_0_5 = sub_5e7aa4(g_data_0x258fa28);
        auto call_0_6 = sub_12bf488(&local_78, local_110, ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), ((int32_t)(((int32_t)(arg5)))), &local_50, 0.95f);
        x19 = (int64_t)(call_0_6);
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        return x19;
        // 0x12bf9d8..0x12bfb64: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x12c00a0 (236 bytes, 59 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c00a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_28 = 0, local_50 = 0;
        sub_63773c(&local_50, arg5, 3);
        sub_63773c(&local_28, arg6, 3);
        auto call_0_3 = sub_5e7aa4(g_data_0x258faa0);
        auto call_0_4 = sub_12bf488(arg0, arg7, ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))), ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))), &local_50, 0.95f);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x12c00a0..0x12c018c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12cb534 (104 bytes, 26 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12cb534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x12cb534..0x12cb59c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12ddf3c (80 bytes, 20 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12ddf3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_81c094(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorThymedEventLevelSpine + 840)), 1, (&vtable_AdaptorThymedEventLevelSpine + 928));
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)(arg0) = &vtable_AdaptorThymedEventLevelSpine;
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int32_t*)((char*)(arg0) + 0x128) = 0;
        return call_0_1;
        // 0x12ddf3c..0x12ddf8c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13ab928 (28 bytes, 7 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab928(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_8bf6fc();
        return sub_1246048(call_0_1, g_data_0x2593210);
        // 0x13ab928..0x13ab944: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13fcd70 (460 bytes, 115 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fcd70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        auto call_2_2 = sub_14d8934(call_2_1, "T");
        local_8 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        sub_13fcf3c(x19, 130, &local_8, /* sret_x8= */ &local_18);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_6_3 = sub_14d8788();
        sub_14d89ec(call_6_3, local_8);
        return x19;
        // 0x13fcd70..0x13fcf3c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13fd054 (524 bytes, 131 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x23) + 0xd8) = call_1_1;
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
        sub_11beef0(x21, 129, /* sret_x8= */ &local_8);
        loc_13fd110: // loop header
        auto call_3_1 = sub_14ea3cc(&local_8);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_8, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) == ((int32_t)x20)) goto loc_13fd1d0;
            RtWeakPtr_Reset_0x14d9154(sret_x8);
            sub_14ea3b0(&local_8);
            goto loc_13fd110;
        }
        sub_14ea1fc(&local_8);
        auto call_10_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_10_2);
        loc_13fd1d8:
        return x0;
        loc_13fd1d0:
        auto call_11_1 = sub_14ea1fc(&local_8);
        x0 = (int64_t)(call_11_1);
        goto loc_13fd1d8;
        // 0x13fd054..0x13fd260: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (5 unwind)
    }

    // helper @ 0x13fd434 (208 bytes, 52 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_13fd4c4;
        // 0x13fd434..0x13fd504: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x13fd538 (592 bytes, 148 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fd538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_13fd054(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_13fd434(&local_8);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x22 = (int64_t)(((int32_t)(x19)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x20) + 0x70) - *(int64_t*)((char*)(x20) + 0x68))) >> 2)) > (uint64_t)(x22)) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &local_8, /* sret_x8= */ &local_10);
            auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_7_1);
            if (((call_7_3) & 1) != 0) goto loc_13fd680;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_13fd680;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x19 = (int64_t)(call_9_1);
            goto loc_13fd684;
        }
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x70) - *(int64_t*)((char*)(x20) + 0x68))) >> 2) - 1));
        loc_13fd704:
        x19 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x68)) + (x22 << 2)));
        goto loc_13fd70c;
        loc_13fd680:
        x19 = 0;
        loc_13fd684:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_13fd704;
        // 0x13fd538..0x13fd788: 148 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // helper @ 0x13fe2a8 (392 bytes, 98 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fe2a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_13fcd70(arg0);
        x19 = (int64_t)(((int32_t)(arg0)));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b408(x21);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x21 = (int64_t)(call_2_1);
        if (*(int64_t*)((char*)(x20) + 0x28) != x8) {
            do {
                x23 = (int64_t)((x8 - 304));
                if (((int32_t)(*(uint8_t*)((char*)(x8) - 0x8))) == 0) {
                    if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xe0)) <= (uint64_t)(x21)) {
                        if ((uint64_t)(*(int64_t*)((char*)(x8) - 0xd8)) > (uint64_t)(x21)) {
                            x8 = (int64_t)(local_10);
                            if (x8 != local_18) {
                                *(int64_t*)(x8) = x23;
                                local_10 = (int64_t)((local_10 + 8));
                            } else {
                                sub_1401c90(&local_8, &local_20);
                            }
                        }
                    }
                }
                x8 = (int64_t)(x23);
            } while (x8 != *(int64_t*)((char*)(x20) + 0x28));
            x0 = (int64_t)(local_8);
            x8 = (int64_t)(local_10);
            if (x0 == x8) goto loc_13fe3d0;
            x9 = (int64_t)(x0);
            loc_13fe3a4: // loop header
            bool cond_12 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x9)) + 0x48))) == ((int32_t)x19));
            int64_t prev_x9_12 = x9;
            x9 = (int64_t)((x9 + 0x8));
            x20 = (int64_t)(*(int64_t*)(prev_x9_12));
            if (!cond_12) {
                if (x8 != x9) goto loc_13fe3a4;
                x20 = 0;
            }
            if (x0 != 0) goto loc_13fe3d8;
            goto loc_13fe3e0;
        }
        x20 = 0;
        loc_13fe3e0:
        return x20;
        loc_13fe3d0:
        x20 = 0;
        if (x0 != 0) {
            loc_13fe3d8:
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_13fe3e0;
        // 0x13fe2a8..0x13fe430: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x13ff070 (188 bytes, 47 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ff070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_13fe2a8();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        if (x0 != 0) {
            if ((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) goto loc_13ff0b8;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
            goto loc_13ff114;
        }
        *(uint16_t*)(sret_x8) = 0;
        loc_13ff114:
        return x0;
        loc_13ff0b8:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_13ff100;
                goto loc_13ff110;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_13ff100:
            auto call_9_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_13ff110:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_13ff114;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x13ff070..0x13ff12c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x13fff18 (16 bytes, 4 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13fff18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14d5764("EventEnergy%dQuickStore", (((int32_t)(arg0)) + 1));
        // 0x13fff18..0x13fff28: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1401c90 (324 bytes, 81 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_1401c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_1401db0;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_1401d3c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_1401d3c:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_1401d48: // loop header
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
        loc_1401db0:
        x23 = 0;
        goto loc_1401d48;
        // 0x1401c90..0x1401dd4: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1454704 (24 bytes, 6 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return *(int32_t*)((char*)(call_0_1) + 0x1a0);
        // 0x1454704..0x145471c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x2381650) ---
    //   [0] 0x65358c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x653714  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x653b18  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x653e7c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0x655d94  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x655ddc  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x653ef0  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x653f14  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x654d88  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x654fb0  own implementation (rendered above); introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
