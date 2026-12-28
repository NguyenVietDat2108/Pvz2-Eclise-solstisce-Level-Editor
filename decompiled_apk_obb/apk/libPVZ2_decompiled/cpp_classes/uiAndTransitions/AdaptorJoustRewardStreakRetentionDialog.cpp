// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AdaptorJoustRewardStreakRetentionDialog | VTable: 0x24a01c0 (101 virtual slots) | type_info 0x24a0570 | sizeof: 0x1c8 (456 bytes)
// C++ name: AdaptorJoustRewardStreakRetentionDialog
// Inheritance (RTTI primary bases): AdaptorJoustRewardStreakRetentionDialog -> HotUIAdaptor -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x24a04f8 (offset_to_top -184, 9 slots): 0x116e11c, 0x116e190, 0x5afa00, 0x5afa04, 0x116e024, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24a0550 (offset_to_top -192, 4 slots): 0x116e20c, 0x116e280, 0x5afa20, 0x5afa24
#pragma once
#include "../../arm64_intrinsics.h"

class AdaptorJoustRewardStreakRetentionDialog : public HotUIAdaptor {
public:
    // Member Fields (9 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    uint8_t u8_c0; // +0xc0
    int32_t i32_110; // +0x110
    uint8_t u8_120; // +0x120
    int64_t ptr_130; // +0x130
    int64_t ptr_160; // +0x160
    uint8_t u8_178; // +0x178
    int64_t ptr_188; // +0x188
    int64_t ptr_1b8; // +0x1b8

    // vtable[0] @ 0x116d388 (104 bytes, 26 instructions)
    // strings: ["AdaptorJoustRewardStreakRetentionDialog"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c9c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c9c0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustRewardStreakRetentionDialog", call_1_2, &AdaptorJoustRewardStreakRetentionDialog_construct_0x116d3f0);
            AdaptorJoustRewardStreakRetentionDialog_registerClass_0x116d4e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c9c0));
        }
        return x0;
        // 0x116d388..0x116d3f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x116d5c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x116d5c8..0x116d5d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x116e02c (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustRewardStreakRetentionDialog + 840)), 1, (&vtable_AdaptorJoustRewardStreakRetentionDialog + 928));
        this->vtable = &vtable_AdaptorJoustRewardStreakRetentionDialog;
        this->u8_b8 = fv0_1;
        if (((this->u8_178) & 1) != 0) {
            operator_delete@plt(this->ptr_188);
        }
        RtWeakPtr_Reset_0x14d9154((this + 368));
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        RtWeakPtr_Reset_0x14d9154((this + 280));
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x116e02c..0x116e0a0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x116e0a0 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustRewardStreakRetentionDialog + 840)), 1, (&vtable_AdaptorJoustRewardStreakRetentionDialog + 928));
        this->vtable = &vtable_AdaptorJoustRewardStreakRetentionDialog;
        this->u8_b8 = fv0_1;
        if (((this->u8_178) & 1) != 0) {
            operator_delete@plt(this->ptr_188);
        }
        RtWeakPtr_Reset_0x14d9154((this + 368));
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        RtWeakPtr_Reset_0x14d9154((this + 280));
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x116e0a0..0x116e11c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[41] @ 0x116dc40 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vfunc_94(1) /* AdaptorJoustRewardStreakRetentionDialog::vfunc_94 */;
        return 1;
        // 0x116dc40..0x116dc64: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[94] @ 0x116dc64 (492 bytes, 123 instructions)
    // strings: ["PointOfLoss"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 3) {
            if (((int32_t)x1) != 2) {
                if (((int32_t)x1) != 1) goto loc_116ddec;
                sub_5c967c((this + 280));
                auto call_3_2 = sub_14d9170((this + 280));
                x0 = (int64_t)(call_3_2);
                x21 = (int64_t)((this + 280));
                if (x0 == 0) goto loc_116ddec;
                auto call_4_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_1, x21, /* sret_x8= */ sp);
                auto call_4_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_4_1);
                if (((call_4_3) & 1) != 0) goto loc_116ddb4;
                auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_5_1)));
                x0 = (int64_t)(call_5_2);
                if (x0 == 0) goto loc_116ddb4;
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_6_1);
                goto loc_116ddb8;
            }
            auto call_7_1 = sub_116de50(this);
            x0 = (int64_t)(call_7_1);
            if (((x0) & 1) == 0) goto loc_116ddec;
            sub_5c967c((this + 368));
            auto call_8_2 = sub_14d9170((this + 368));
            x0 = (int64_t)(call_8_2);
            x21 = (int64_t)((this + 368));
            if (x0 == 0) goto loc_116ddec;
            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, x21, /* sret_x8= */ sp);
            auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_9_1);
            if (((call_9_3) & 1) != 0) goto loc_116ddd0;
            auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
            x0 = (int64_t)(call_10_2);
            if (x0 == 0) goto loc_116ddd0;
            auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x20 = (int64_t)(call_11_1);
            goto loc_116ddd4;
        }
        std::string sso_0 = "PointOfLoss";
        auto call_12_1 = sub_ce4b58(sp);
        x0 = (int64_t)(call_12_1);
        loc_116ddec:
        return x0;
        loc_116ddb4:
        x20 = 0;
        loc_116ddb8:
        auto call_15_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_15_1);
        if (x20 != 0) {
            x0 = (int64_t)((this + 312));
            x8 = (int64_t)(this->ptr_160);
            loc_116dde8:
            auto vcall_20_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_20_1);
        }
        goto loc_116ddec;
        loc_116ddd0:
        x20 = 0;
        loc_116ddd4:
        auto call_18_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_18_1);
        if (x20 != 0) {
            x0 = (int64_t)((this + 400));
            x8 = (int64_t)(this->ptr_1b8);
            goto loc_116dde8;
        }
        goto loc_116ddec;
        // 0x116dc64..0x116de50: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // vtable[98] @ 0x116d760 (252 bytes, 63 instructions)
    // strings: ["JoustRewardStreakRetention"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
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
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("JoustRewardStreakRetention") + 0xa);
        *(__int128*)(call_2_1) = *(__int128*)("JoustRewardStreakRetention");
        *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
        auto call_2_2 = sub_d1c3c8(x20, sp);
        x20 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_81c5cc(this, x20);
        auto call_4_2 = sub_116d85c(this);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x116d760..0x116d85c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9435c0 (204 bytes, 51 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9435c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0;
        local_0 = 0;
        local_0 = 26;
        std::string sso_0 = "GemQuickStore";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(arg0, 2, sp, arg1, (((int32_t)(arg2)) & 1), &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x9435c0..0x94368c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa3a9b4 (16 bytes, 4 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a3a9b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 616)) = *(__int128*)(arg1);
        return sub_a3a9c4(arg0);
        // 0xa3a9b4..0xa3a9c4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4b58 (32 bytes, 8 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4b58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9435c0(*(int64_t*)(0x2593760), arg0, 0);
        // 0xce4b58..0xce4b78: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x113f5fc (400 bytes, 100 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_113f5fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        sub_12bb76c(*(int64_t*)((char*)(arg0) + 0x248));
        auto call_0_2 = sub_6b0520(arg0);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(call_0_2) + 0x388));
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(call_0_2) + 0x38c));
        auto call_0_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_30 = 0;
        local_20 = 0;
        x21 = (int64_t)(((int32_t)(call_0_3)));
        x22 = (int64_t)(((int32_t)(call_0_4)));
        x23 = (int64_t)(*(int32_t*)((char*)(call_0_2) + 0x390));
        x24 = (int64_t)(call_0_5);
        x26 = 0x25a4618;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        auto call_3_1 = sub_16b5150(x24, &local_20);
        x24 = (int64_t)(((int32_t)(call_3_1)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_5_1 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)x23));
        if (((int32_t)x24) > ((int32_t)(call_5_1))) {
            auto call_6_1 = sub_6d0e74(*(int64_t*)(x26), ((int32_t)x23));
            x24 = (int64_t)(((int32_t)(call_6_1)));
        }
        local_10 = (int64_t)(((int32_t)x21));
        sub_12bb13c(*(int64_t*)((char*)(arg0) + 0x248), arg1, &local_10, 0);
        sub_155dfc8(sp);
        local_0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x24) + ((int32_t)x21)))) + ((int32_t)(local_0))))));
        auto call_7_3 = sub_a3a9b4(arg0, sp);
        x0 = (int64_t)(call_7_3);
        return x0;
        // 0x113f5fc..0x113f78c: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x116d320 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto AdaptorJoustRewardStreakRetentionDialog_getRtClass_0x116d320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c9c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c9c0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustRewardStreakRetentionDialog", call_1_2, &AdaptorJoustRewardStreakRetentionDialog_construct_0x116d3f0);
            AdaptorJoustRewardStreakRetentionDialog_registerClass_0x116d4e8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c9c0));
        }
        return x0;
        // 0x116d320..0x116d388: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x116d3f0 (248 bytes, 62 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorJoustRewardStreakRetentionDialog_construct_0x116d3f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(456);
        sub_81c094();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustRewardStreakRetentionDialog + 840)), 1, (&vtable_AdaptorJoustRewardStreakRetentionDialog + 928));
        *(int64_t*)(call_0_1) = &vtable_AdaptorJoustRewardStreakRetentionDialog;
        *(__int128*)((char*)(call_0_1) + 0xb8) = fv0_3;
        sub_14d90e4((call_0_1 + 280), 0);
        *(int64_t*)((char*)(call_0_1) + 0x120) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x128) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x148) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x150) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x158) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x168) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x130) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x138) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x140) = 0;
        sub_14d90e4((call_0_1 + 368), 0);
        *(int64_t*)((char*)(call_0_1) + 0x178) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x180) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1a0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1a8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x190) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x198) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x1b0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x188) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x1c0) = 0;
        return call_0_1;
        // 0x116d3f0..0x116d4e8: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (3 unwind)
    }

    // helper @ 0x116d4e8 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto AdaptorJoustRewardStreakRetentionDialog_registerClass_0x116d4e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1f) = *(int64_t*)((char*)("AdaptorJoustRewardStreakRetentionDialog") + 0x1f);
                *(__int128*)(call_2_1) = *(__int128*)("AdaptorJoustRewardStreakRetentionDialog");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("AdaptorJoustRewardStreakRetentionDialog") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x27) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AdaptorJoustRewardStreakRetentionDialog_buildSymbols_0x116d5d0, 456, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x116d4e8..0x116d5c8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x116d5d0 (400 bytes, 100 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto AdaptorJoustRewardStreakRetentionDialog_buildSymbols_0x116d5d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c9c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c9c0) = call_1_1;
            auto call_1_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_1_1->vfunc_8("AdaptorJoustRewardStreakRetentionDialog", call_1_2, &AdaptorJoustRewardStreakRetentionDialog_construct_0x116d3f0);
            AdaptorJoustRewardStreakRetentionDialog_registerClass_0x116d4e8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c9c0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258c9c0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258c9c0) = call_3_1;
            auto call_3_2 = HotUIAdaptor_getRtClass_0x81bcec();
            call_3_1->vfunc_8("AdaptorJoustRewardStreakRetentionDialog", call_3_2, &AdaptorJoustRewardStreakRetentionDialog_construct_0x116d3f0);
            AdaptorJoustRewardStreakRetentionDialog_registerClass_0x116d4e8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258c9c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "HotUIAdaptor";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x116d5d0..0x116d760: 100 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x116d85c (524 bytes, 131 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_116d85c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (*(int64_t*)((char*)(x0) + 0xe8) != 0) {
            std::string sso_20 = "NotNowButton";
            auto call_1_1 = sub_125bf1c(x20, &sso_20);
            x22 = (int64_t)(call_1_1);
            sub_a3b324(x22, 1, (arg0 + 184));
            sso_20 = "AcceptGemsButton";
            auto call_3_2 = sub_125bf1c(x20, &sso_20);
            x21 = (int64_t)((arg0 + 184));
            x22 = (int64_t)(call_3_2);
            sub_a3b324(x22, 2, x21);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x110), /* sret_x8= */ &local_20);
            sub_113f5fc(x22, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sso_20 = "AddMoreCurrencyButton";
            auto call_7_1 = sub_125bf1c(x20, &sso_20);
            x20 = (int64_t)(call_7_1);
            sub_a3b324(x20, 3, x21);
            sub_14d5980("%", *(int32_t*)((char*)(arg0) + 0x114), /* sret_x8= */ &local_8);
            auto call_9_3 = sub_a3b33c(x20, &local_8);
            x0 = (int64_t)(call_9_3);
            if (((local_8) & 1) != 0) {
                auto call_10_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_10_1);
            }
        }
        return x0;
        // 0x116d85c..0x116da68: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // helper @ 0x116de50 (308 bytes, 77 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto sub_116de50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_124050c();
        x20 = (int64_t)(vcall_2_1);
        if (((int32_t)(call_2_2)) < ((int32_t)(this->i32_110))) {
            std::string sso_0 = "PointOfLoss";
            sub_ce4b58(sp);
            x0 = 0;
            goto loc_116df30;
        }
        sub_12405fc(x20);
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        sub_9ebcec();
        x0 = 1;
        loc_116df30:
        return x0;
        // 0x116de50..0x116df84: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x116e024 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorJoustRewardStreakRetentionDialog_0xb8_vfunc_4_0x116e024(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return AdaptorJoustRewardStreakRetentionDialog_vfunc_94_0x116dc64((this - 184));
        // 0x116e024..0x116e02c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x116e11c (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorJoustRewardStreakRetentionDialog_0xb8_vfunc_0_0x116e11c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorJoustRewardStreakRetentionDialog;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustRewardStreakRetentionDialog + 840)), 1, (&vtable_AdaptorJoustRewardStreakRetentionDialog + 928));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_c0) & 1) != 0) {
            operator_delete@plt(this->ptr_188);
        }
        RtWeakPtr_Reset_0x14d9154((this + 368));
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        RtWeakPtr_Reset_0x14d9154((this + 280));
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x116e11c..0x116e190: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x116e190 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorJoustRewardStreakRetentionDialog_0xb8_vfunc_1_0x116e190(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xb8)) = &vtable_AdaptorJoustRewardStreakRetentionDialog;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustRewardStreakRetentionDialog + 840)), 1, (&vtable_AdaptorJoustRewardStreakRetentionDialog + 928));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0xb8));
        if (((this->u8_c0) & 1) != 0) {
            operator_delete@plt(this->ptr_188);
        }
        RtWeakPtr_Reset_0x14d9154((this + 368));
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        RtWeakPtr_Reset_0x14d9154((this + 280));
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x116e190..0x116e20c: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x116e20c (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorJoustRewardStreakRetentionDialog_0xc0_vfunc_0_0x116e20c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorJoustRewardStreakRetentionDialog;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustRewardStreakRetentionDialog + 840)), 1, (&vtable_AdaptorJoustRewardStreakRetentionDialog + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x178))) & 1) != 0) {
            operator_delete@plt(this->ptr_188);
        }
        RtWeakPtr_Reset_0x14d9154((this + 368));
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        RtWeakPtr_Reset_0x14d9154((this + 280));
        return HotUIAdaptor_vfunc_2_0x81c200(this);
        // 0x116e20c..0x116e280: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x116e280 (124 bytes, 31 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto AdaptorJoustRewardStreakRetentionDialog_0xc0_vfunc_1_0x116e280(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0xc0)) = &vtable_AdaptorJoustRewardStreakRetentionDialog;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_AdaptorJoustRewardStreakRetentionDialog + 840)), 1, (&vtable_AdaptorJoustRewardStreakRetentionDialog + 928));
        *(__int128*)((char*)((this - 0xc0)) + 0xb8) = fv0_1;
        x19 = (int64_t)((this - 0xc0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x178))) & 1) != 0) {
            operator_delete@plt(this->ptr_188);
        }
        RtWeakPtr_Reset_0x14d9154((this + 368));
        if (((this->u8_120) & 1) != 0) {
            operator_delete@plt(this->ptr_130);
        }
        RtWeakPtr_Reset_0x14d9154((this + 280));
        HotUIAdaptor_vfunc_2_0x81c200(this);
        return operator_delete@plt(this);
        // 0x116e280..0x116e2fc: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x12405fc (224 bytes, 56 instructions, role=helper_d2, classCallers=710)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12405fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c))) < ((int32_t)(arg1))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c))) : ((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c))) - ((int32_t)(v0_1)))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cbc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_0_2));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x20 != x22) {
            x21 = (int64_t)((-((int32_t)x21)));
            do {
                x20->vfunc_5(((int32_t)x21), 0);
                x20 = (int64_t)((x20 + 48));
            } while (x22 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x12405fc..0x12406dc: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (101 slots of 0x24a01c0) ---
    //   [0] 0x116d388  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x116d5c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x116e02c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x116e0a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [41] 0x116dc40  own implementation (rendered above); introduced by Sexy::WidgetContainer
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
    //   [94] 0x116dc64  own implementation (rendered above); introduced by HotUIAdaptor
    //   [95] 0x5af9f4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [96] 0x5af9f8  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [97] 0x81c6c0  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [98] 0x116d760  own implementation (rendered above); introduced by HotUIAdaptor
    //   [99] 0x6dc0c4  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
    //   [100] 0x5af9fc  inherited, implemented by HotUIAdaptor; introduced by HotUIAdaptor
};
