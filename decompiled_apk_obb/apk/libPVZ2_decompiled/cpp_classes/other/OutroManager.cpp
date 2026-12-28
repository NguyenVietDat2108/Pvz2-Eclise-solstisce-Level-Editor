// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OutroManager | VTable: 0x24954c0 (7 virtual slots) | type_info 0x2495500 | sizeof: 0x8 (8 bytes)
// C++ name: OutroManager
// Inheritance (RTTI primary bases): OutroManager -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OutroManager : public Sexy_RtObject {
public:
    // vtable[0] @ 0x10f01c0 (104 bytes, 26 instructions)
    // strings: ["OutroManager"]
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258afd8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258afd8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("OutroManager", call_1_2, &OutroManager_construct_0x10f0228);
            OutroManager_registerClass_0x10f0278();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258afd8));
        }
        return x0;
        // 0x10f01c0..0x10f0228: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x10f0344 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10f0344..0x10f034c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10f0cc8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10f0cc8..0x10f0cec: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x89ea9c (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89ea9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_1();
        // 0x89ea9c..0x89eaa4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10f0158 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto OutroManager_getRtClass_0x10f0158(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258afd8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258afd8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("OutroManager", call_1_2, &OutroManager_construct_0x10f0228);
            OutroManager_registerClass_0x10f0278();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258afd8));
        }
        return x0;
        // 0x10f0158..0x10f01c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10f0228 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    auto OutroManager_construct_0x10f0228(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(8);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_OutroManager;
        return call_0_1;
        // 0x10f0228..0x10f0278: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x10f0278 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto OutroManager_registerClass_0x10f0278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "OutroManager";
                auto vcall_2_1 = x0->vfunc_5(sp, &OutroManager_buildSymbols_0x10f034c, 8, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x10f0278..0x10f0344: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10f034c (516 bytes, 129 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto OutroManager_buildSymbols_0x10f034c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258afd8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258afd8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("OutroManager", call_1_2, &OutroManager_construct_0x10f0228);
            OutroManager_registerClass_0x10f0278();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258afd8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258afd8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258afd8) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("OutroManager", call_3_2, &OutroManager_construct_0x10f0228);
            OutroManager_registerClass_0x10f0278();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258afd8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x258b040), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_10f0424: // loop header
            std::string sso_0 = "VerifyEntries";
            auto vcall_5_1 = arg0->vfunc_7(3, 1);
            auto call_5_2 = sub_161be6c(arg0, 6, 0, vcall_5_1, 0);
            auto vcall_5_3 = arg0->vfunc_15(arg1, sp, g_data_0x258b010, call_5_2, 0);
            x0 = (int64_t)(vcall_5_3);
            return x0;
        }
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x258b040);
        if (((int32_t)(call_9_1)) == 0) goto loc_10f0424;
        *(int64_t*)((char*)(g_data_0x258b010) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x258b010) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x258b010) + 0x20) = 0;
        *(int64_t*)(g_data_0x258b010) = &vtable_Sexy_Delegate0wRet_bool;
        *(int64_t*)((char*)(g_data_0x258b010) + 0x8) = g_data_0x10f073c;
        *(int64_t*)((char*)(g_data_0x258b010) + 0x28) = g_data_0x89ea9c;
        __cxa_guard_release@plt(g_data_0x258b040);
        goto loc_10f0424;
        // 0x10f034c..0x10f0550: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x10f073c (1420 bytes, 355 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10f073c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        x21 = (int64_t)((&local_48 | 1));
        x22 = (int64_t)((g_data_0x258afe0 + 8));
        x23 = (int64_t)((&local_18 | 1));
        x25 = 1;
        x28 = 0xffffffffffffffff;
        loc_10f078c: // loop header
        sub_14d90fc(&local_68, x22);
        auto call_1_2 = sub_14d90d0(&local_68);
        auto call_1_3 = sub_14d8788();
        sub_14d89c4(call_1_3, ((int32_t)(((int32_t)(call_1_2)))));
        auto call_1_5 = sub_14d8788();
        sub_14d896c(call_1_5, ((int32_t)(((int32_t)(call_1_2)))));
        auto call_1_7 = sub_14d90c4(&local_68);
        auto call_1_8 = sub_14d8788();
        sub_14d89c4(call_1_8, ((int32_t)(((int32_t)(call_1_7)))));
        auto call_1_10 = sub_14d8788();
        sub_14d896c(call_1_10, ((int32_t)(((int32_t)(call_1_7)))));
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_68);
        auto call_1_14 = RtObjectIdMgr_GetInstance_0x14d925c(&local_60);
        x19 = (int64_t)(((int32_t)(call_1_2)));
        x20 = (int64_t)(((int32_t)(call_1_7)));
        if (((call_1_14) & 1) != 0) {
            x24 = (int64_t)RtWeakPtr_Resolve(&local_60);
            if (x24 != 0) {
                auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &local_60, /* sret_x8= */ &local_48);
                auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_48);
                x24 = (int64_t)(call_7_1);
                if (((call_7_3) & 1) != 0) goto loc_10f09f8;
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_10f09f8;
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
                x24 = (int64_t)(call_9_1);
                goto loc_10f09fc;
            }
        }
        auto call_10_1 = sub_14d8788();
        auto call_10_2 = sub_14d896c(call_10_1, ((int32_t)x19));
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_10_3 = wcslen@plt(call_10_2);
        sub_5b5b84(&local_30, call_10_2, call_10_3);
        sub_14cf760(&local_30, 0, /* sret_x8= */ &local_48);
        auto call_10_6 = sub_14d8788();
        auto call_10_7 = sub_14d896c(call_10_6, ((int32_t)x20));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_10_8 = wcslen@plt(call_10_7);
        sub_5b5b84(sp, call_10_7, call_10_8);
        sub_14cf760(sp, 0, /* sret_x8= */ &local_18);
        sub_14d5a1c(" - [%d] '%s'@'%s' could not be found!\n", (((int32_t)x28) + 1), ((((local_48) & 1) == 0) ? x21 : local_58), ((((local_18) & 1) == 0) ? x23 : local_28));
        loc_10f095c: // loop header
        if (((local_18) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_10f09d4;
            loc_10f096c: // loop header
            if (((local_48) & 1) != 0) goto loc_10f09e4;
            loc_10f0974: // loop header
            if (((local_30) & 1) != 0) {
                loc_10f097c: // loop header
                operator_delete@plt(local_40);
            }
            loc_10f0984: // loop header
            x25 = 0;
            loc_10f0988: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_60);
            auto call_17_2 = sub_14d8788();
            sub_14d89ec(call_17_2, ((int32_t)x20));
            auto call_17_4 = sub_14d8788();
            sub_14d89ec(call_17_4, ((int32_t)x19));
            RtWeakPtr_Reset_0x14d9154(&local_68);
            x22 = (int64_t)((x22 + 16));
            x28 = (int64_t)((x28 + 1));
            if ((uint64_t)(x28) < (uint64_t)(2)) goto loc_10f078c;
            goto loc_10f0b48;
        }
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_10f096c;
        loc_10f09d4:
        operator_delete@plt(local_10);
        if (((local_48) & 1) == 0) goto loc_10f0974;
        loc_10f09e4:
        operator_delete@plt(local_58);
        if (((local_30) & 1) != 0) goto loc_10f097c;
        goto loc_10f0984;
        loc_10f09f8:
        x24 = 0;
        loc_10f09fc:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto call_24_2 = OutroModuleProperties_getRtClass_0x105f4cc();
        auto vcall_24_3 = x24->vfunc_4(call_24_2);
        if (((vcall_24_3) & 1) != 0) goto loc_10f0988;
        auto call_25_1 = sub_14d8788();
        auto call_25_2 = sub_14d896c(call_25_1, ((int32_t)x19));
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_25_3 = wcslen@plt(call_25_2);
        sub_5b5b84(&local_30, call_25_2, call_25_3);
        sub_14cf760(&local_30, 0, /* sret_x8= */ &local_48);
        auto call_25_6 = sub_14d8788();
        auto call_25_7 = sub_14d896c(call_25_6, ((int32_t)x20));
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_25_8 = wcslen@plt(call_25_7);
        sub_5b5b84(sp, call_25_7, call_25_8);
        sub_14cf760(sp, 0, /* sret_x8= */ &local_18);
        x25 = (int64_t)(((((local_18) & 1) == 0) ? x23 : local_28));
        x26 = (int64_t)(call_25_11);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_60);
        auto vcall_29_2 = x26->vfunc_0();
        sub_14d5a1c(" - [%d] '%s'@'%s' does not point to a OutroModuleProperties object! Actual object type is %s! \n", (((int32_t)x28) + 1), x24, x25, *(int64_t*)((char*)(vcall_29_2) + 0x8));
        goto loc_10f095c;
        loc_10f0b48:
        return (((int32_t)x25) & 1);
        // 0x10f073c..0x10f0cc8: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 71 basic blocks (17 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24954c0) ---
    //   [0] 0x10f01c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x10f0344  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x10f0cc8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
