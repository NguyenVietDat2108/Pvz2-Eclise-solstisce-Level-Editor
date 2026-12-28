// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ActionShowQuestFeatureItemPopup | VTable: 0x2378848 (11 virtual slots) | type_info 0x23788a0 | sizeof: 0x10 (16 bytes)
// C++ name: ActionShowQuestFeatureItemPopup
// Inheritance (RTTI primary bases): ActionShowQuestFeatureItemPopup -> WorldMapAction -> CustomAction -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ActionShowQuestFeatureItemPopup : public WorldMapAction {
public:
    // vtable[0] @ 0x5d4664 (168 bytes, 42 instructions)
    // strings: ["WorldMapAction","ActionShowQuestFeatureItemPopup"]
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a290));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a290) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a200));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x200) = call_2_1;
                auto call_2_2 = CustomAction_getRtClass_0x12ce8b4();
                call_2_1->vfunc_8("WorldMapAction", call_2_2, &WorldMapAction_construct_0x5d0ac4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
            }
            ((auto(*)(...))(x22))(x19, "ActionShowQuestFeatureItemPopup", x2, &ActionShowQuestFeatureItemPopup_construct_0x5d470c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a290));
        }
        return x0;
        // 0x5d4664..0x5d470c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x5d4760 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x5d4760..0x5d4768: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x5d5190 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CustomAction;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x5d5190..0x5d51f0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x5d4768 (1100 bytes, 275 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        auto call_0_2 = sub_d6e584();
        auto call_0_3 = sub_d7920c(call_0_2, 3, &local_48);
        x19 = (int64_t)(call_0_2);
        if (((call_0_3) & 1) != 0) {
            sub_d793a8(x19, 3);
            sub_d6f850();
            sub_d6f728();
            x19 = (int64_t)RtWeakPtr_Resolve(&local_48);
            sub_1314adc(x19, /* sret_x8= */ &local_28);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_28);
            sub_6c0c30(x19, /* sret_x8= */ &local_30);
            sub_7e6f20(&local_30, /* sret_x8= */ &local_50);
            auto call_9_4 = RtObjectIdMgr_GetInstance_0x14d925c(&local_50);
            if (((call_9_4) & 1) != 0) {
                auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, &local_50, /* sret_x8= */ &local_10);
                auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_10_1);
                if (((call_10_3) & 1) != 0) goto loc_5d48f4;
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 == 0) goto loc_5d48f4;
                auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_12_1);
                goto loc_5d48f8;
            }
            x19 = 0;
            loc_5d4908:
            RtWeakPtr_Reset_0x14d9154(&local_50);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (((int32_t)x19) != 0) {
                local_30 = 0;
                local_40 = 0;
                local_30 = 16;
                x20 = (int64_t)(call_19_1);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_48);
                sub_1314adc(x20, /* sret_x8= */ &local_8);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_6c0c30(x20, /* sret_x8= */ &local_10);
                sub_9442dc(x19, &local_30, 1, &local_10, 0);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
            }
        }
        auto call_31_1 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_31_1);
        return x0;
        loc_5d48f4:
        x19 = 0;
        loc_5d48f8:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)((x19 != 0));
        goto loc_5d4908;
        // 0x5d4768..0x5d4bb4: 275 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 64 basic blocks (13 unwind)
    }

    // vtable[8] @ 0x5d4bb4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xab0) != 0) {
            return x0;
        }
        *(uint8_t*)((char*)(x0) + 0x9) = 1;
        return x0;
        // 0x5d4bb4..0x5d4bd8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5d45bc (168 bytes, 42 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto ActionShowQuestFeatureItemPopup_getRtClass_0x5d45bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a290));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256a290) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x256a200));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x200) = call_2_1;
                auto call_2_2 = CustomAction_getRtClass_0x12ce8b4();
                call_2_1->vfunc_8("WorldMapAction", call_2_2, &WorldMapAction_construct_0x5d0ac4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x200));
            }
            ((auto(*)(...))(x22))(x19, "ActionShowQuestFeatureItemPopup", x2, &ActionShowQuestFeatureItemPopup_construct_0x5d470c);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a290));
        }
        return x0;
        // 0x5d45bc..0x5d4664: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x5d470c (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    auto ActionShowQuestFeatureItemPopup_construct_0x5d470c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(uint16_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)(call_0_1) = &vtable_ActionShowQuestFeatureItemPopup;
        return call_0_1;
        // 0x5d470c..0x5d4760: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x6c0c30 (176 bytes, 44 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6c0c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x108))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 264)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x0 + 264));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x110));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_6c0cd8;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x118));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_6c0cb4;
                goto loc_6c0cc4;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_6c0cb4:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_6c0cc4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_6c0cd8:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x6c0c30..0x6c0ce0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x9442dc (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9442dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x9442dc..0x9442e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd7920c (412 bytes, 103 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d7920c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                auto vcall_5_2 = x22->vfunc_14();
                if (((int32_t)(vcall_5_2)) == ((int32_t)x21)) {
                    x22 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto vcall_10_2 = x22->vfunc_12();
                    if (((vcall_10_2) & 1) != 0) goto loc_d7936c;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8(arg2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x0 = 0;
        loc_d79344: // loop header
        return x0;
        loc_d7936c:
        RtWeakPtr_CopyAssign_0x14d920c(arg2, x20);
        x0 = 1;
        goto loc_d79344;
        // 0xd7920c..0xd793a8: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xd793a8 (348 bytes, 87 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d793a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_5_2 = x21->vfunc_14();
                x0 = (int64_t)(vcall_5_2);
                if (((int32_t)(x0)) == ((int32_t)x20)) {
                    x21 = (int64_t)RtWeakPtr_Resolve(x19);
                    auto vcall_10_2 = x21->vfunc_13();
                    x0 = (int64_t)(vcall_10_2);
                }
                x19 = (int64_t)((x19 + 8));
            } while (x23 != x19);
        }
        return x0;
        // 0xd793a8..0xd79504: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x2378848) ---
    //   [0] 0x5d4664  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x5d4760  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5d50d8  inherited, implemented by CustomAction; introduced by Sexy::RtObject
    //   [3] 0x5d5190  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x5d4768  own implementation (rendered above); introduced by CustomAction
    //   [8] 0x5d4bb4  own implementation (rendered above); introduced by CustomAction
    //   [9] 0x5d4c40  inherited, implemented by CustomAction; introduced by CustomAction
    //   [10] 0x5d4c44  inherited, implemented by WorldMapAction; introduced by WorldMapAction
};
