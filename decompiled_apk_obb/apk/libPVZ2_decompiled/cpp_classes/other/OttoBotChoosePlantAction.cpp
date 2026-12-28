// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: OttoBotChoosePlantAction | VTable: 0x24a53c0 (4 virtual slots) | type_info 0x24a53e0
// C++ name: OttoBotChoosePlantAction
// Inheritance (RTTI primary bases): OttoBotChoosePlantAction -> OttoBotAction
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class OttoBotChoosePlantAction : public OttoBotAction {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    uint8_t u8_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x11d66d8 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // strings: ["0zc"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_OttoBotChoosePlantAction;
        x0 = (int64_t)(this);
        if (((x0->u8_20) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_30);
            x0 = (int64_t)(call_1_1);
        }
        this->vtable = &vtable_OttoBotAction;
        if (((this->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(this->ptr_18);
        // 0x11d66d8..0x11d673c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11d673c (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // strings: ["0zc"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_OttoBotChoosePlantAction;
        if (((this->u8_20) & 1) != 0) {
            operator_delete@plt(this->ptr_30);
        }
        this->vtable = &vtable_OttoBotAction;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x11d673c..0x11d679c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11d6578 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_ce4d8c(this);
        auto call_0_2 = sub_aa1d10();
        return sub_987950(call_0_2, (this + 32));
        // 0x11d6578..0x11d65a0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11d65a0 (312 bytes, 78 instructions) - deleting destructor (calls operator delete)
    // strings: ["(",")"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_66f5bc((this + 8), "(", /* sret_x8= */ &local_8);
        auto call_0_2 = sub_60fb50(&local_8, ((((this->u8_20) & 1) == 0) ? (this + 33) : this->ptr_30), ((((this->u8_20) & 1) == 0) ? ((uint64_t)(this->u8_20) >> 1) : this->ptr_28));
        local_30 = (int64_t)(*(int64_t*)((char*)(call_0_2) + 0x10));
        *(__int128*)(&local_20) = *(__int128*)(call_0_2);
        *(int64_t*)(call_0_2) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        auto call_0_3 = sub_60fb50(&local_20, ")", 1);
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_3) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_3);
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)(call_0_3) = 0;
        x0 = (int64_t)(call_0_3);
        if (((local_20) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x11d65a0..0x11d66d8: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b3fd8 (516 bytes, 129 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b3fd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569eb8, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc(arg0);
        RtWeakPtr_CopyAssign_0x14d920c(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569ee0, /* sret_x8= */ sp);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        auto call_0_9 = operator_new@plt(32);
        *(int64_t*)((char*)(arg0) + 0x20) = call_0_9;
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_0_9) + 0xc) = *(__int128*)((char*)("Play_UI_Menu_Buy_Coins_Press") + 0xc);
        *(__int128*)(call_0_9) = *(__int128*)("Play_UI_Menu_Buy_Coins_Press");
        *(uint8_t*)((char*)(call_0_9) + 0x1c) = 0;
        *(int64_t*)((arg0 + 0x28)) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x28)) + 0x10) = 0;
        auto call_0_10 = operator_new@plt(32);
        *(__int128*)((char*)(arg0) + 0x28) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(int64_t*)((char*)(arg0) + 0x38) = call_0_10;
        *(__int128*)((char*)(call_0_10) + 0xe) = *(__int128*)((char*)("Play_UI_Menu_Buy_Coins_Release") + 0xe);
        *(__int128*)(call_0_10) = *(__int128*)("Play_UI_Menu_Buy_Coins_Release");
        *(uint8_t*)((char*)(call_0_10) + 0x1e) = 0;
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(uint8_t*)((char*)((arg0 + 0x48)) - 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        auto call_0_11 = RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0x48) + 24));
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0x5b3fd8..0x5b41dc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (8 unwind)
    }

    // helper @ 0x5b41dc (2568 bytes, 642 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b41dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        sub_5b3fd8(sret_x8);
        sub_d14de4(arg0, /* sret_x8= */ &local_18);
        sub_14a2e4c(&local_18, /* sret_x8= */ &local_30);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)((sret_x8 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x58)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x50) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_30 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_40;
        *(__int128*)(sret_x8) = *(__int128*)(&local_30);
        local_40 = 0;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_14 = 0;
        local_10 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        sub_109b150(&local_8, &local_14, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((int32_t)(local_14)) != 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) goto loc_5b4310;
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
            goto loc_5b431c;
        }
        if (((int32_t)(local_10)) != 0) {
            sub_14a2f54("[", /* sret_x8= */ &local_30);
            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
                *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
                *(uint8_t*)(sret_x8) = 0;
            } else {
                *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x58)) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x50) = 0;
            }
            sub_5b5f6c(sret_x8, 0);
            loc_5b4344:
            *(int64_t*)((char*)(sret_x8) + 0x10) = local_40;
            *(__int128*)(sret_x8) = *(__int128*)(&local_30);
            *(uint8_t*)((char*)(sret_x8) + 0x40) = 1;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_20_2 = x22->vfunc_16();
        if (((vcall_20_2) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_14d91c8(sret_x8, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_14d91c8((sret_x8 + 8), &local_18);
        } else {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 != 0) {
                if (*(int64_t*)((char*)(x8) + 0xa8) == 0) goto loc_5b45a4;
                loc_5b4458: // loop header
                if (x8 == 0) {
                    auto call_25_1 = operator_new@plt(232);
                    sub_9ea554(call_25_1);
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
                }
                x23 = (int64_t)(call_26_1);
                x22 = (int64_t)RtWeakPtr_Resolve(arg0);
                x23->vfunc_21(/* sret_x8= */ &local_30);
                auto call_30_3 = sub_11844d8(x22, &local_30);
                x22 = (int64_t)(((int32_t)(call_30_3)));
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                if ((((int32_t)x22) & 1) == 0) goto loc_5b45a4;
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                sub_14d91c8(sret_x8, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                sub_14d91c8((sret_x8 + 8), &local_18);
                goto loc_5b4914;
            }
            auto call_34_1 = operator_new@plt(232);
            sub_9ea554(call_34_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
            if (*(int64_t*)((char*)(x8) + 0xa8) != 0) goto loc_5b4458;
            loc_5b45a4:
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto vcall_39_2 = x21->vfunc_11();
            x0 = (int64_t)(vcall_39_2);
            if ((uint64_t)(((int32_t)(x0))) > (uint64_t)(6)) goto loc_5b491c;
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1b8ce70
                case 0: case 5: case 6: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    break;
                }
                case 1: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569eb8, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569ee0, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    break;
                }
                case 2: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f58, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 96), &local_18);
                    break;
                }
                case 3: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f08, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f30, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    break;
                }
                case 4: {
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8(sret_x8, &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 8), &local_18);
                    RtWeakPtr_Reset_0x14d9154(&local_18);
                    RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f80, /* sret_x8= */ &local_30);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_30);
                    RtWeakPtr_Reset_0x14d9154(&local_30);
                    sub_14d91c8((sret_x8 + 96), &local_18);
                    break;
                }
                default: goto loc_5b491c;
            }
        }
        loc_5b4914:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_5b491c:
        if (((int32_t)x20) == 1) {
            sub_5afa28((sret_x8 + 16), "Play_UI_Menu_Almanac_Buy_Press", 30);
            auto call_48_2 = sub_5afa28((sret_x8 + 40), "Play_UI_Menu_Almanac_Buy_Release", 32);
            x0 = (int64_t)(call_48_2);
        } else {
            x0 = (int64_t)((sret_x8 + 16));
            if (((int32_t)x20) == 2) {
                sub_5afa28(x0, "Play_UI_Menu_Buy_Coins_Press", 28);
                auto call_50_2 = sub_5afa28((sret_x8 + 40), "Play_UI_Menu_Buy_Coins_Complete", 31);
                x0 = (int64_t)(call_50_2);
            } else {
                sub_5afa28(x0, "Play_UI_Menu_Buy_Coins_Press", 28);
                auto call_51_2 = sub_5afa28((sret_x8 + 40), "Play_UI_Menu_Buy_Coins_Release", 30);
                x0 = (int64_t)(call_51_2);
            }
        }
        return x0;
        loc_5b4310:
        *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x58)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x50) = 0;
        loc_5b431c:
        sub_5b5f6c(sret_x8, 0);
        goto loc_5b4344;
        // 0x5b41dc..0x5b4be4: 642 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 147 basic blocks (75 unwind)
    }

    // helper @ 0x5b4be4 (264 bytes, 66 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b4be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        sub_153bc90(&local_30, 1);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg0)))), arg1, arg2, &local_30, call_0_3);
        sub_12ba800(call_0_1, "Play_UI_Menu_Button_General_Press", "Play_UI_Menu_Button_General_Release");
        sub_637758(&local_30, g_data_0x2569e18, 3);
        sub_637758(&local_8, g_data_0x2569e40, 3);
        sub_12ba628(call_0_1, &local_30, &local_8);
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x5b4be4..0x5b4cec: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5b4fc8 (812 bytes, 203 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b4fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        local_40 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, g_data_0x1c48058, 0);
        sub_153bc90(&local_18, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg1)))), arg2, &local_40, &local_18, call_0_4);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        sub_63773c(&local_40, x21, 3);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 8));
        sub_63773c(&local_18, x21, 3);
        sub_12ba628(x19, &local_40, &local_18);
        auto v10_4 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) & 1) == 0) ? (arg0 + 17) : *(int64_t*)((char*)(arg0) + 0x20));
        auto v10_5 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) & 1) == 0) ? (arg0 + 41) : *(int64_t*)((char*)(arg0) + 0x38));
        sub_12ba800(x19, v10_4, v10_5);
        x19->vfunc_50(*(uint8_t*)((char*)(arg0) + 0x40));
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        auto call_10_9 = sub_5ab660((arg0 + 96), &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        x21 = (int64_t)((arg0 + 96));
        if ((((int32_t)(((int32_t)(call_10_9)))) & 1) != 0) {
            x19->vfunc_94((arg0 + 72));
        } else {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_63773c(&local_40, x21, 1);
            auto call_16_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
            local_8 = 0;
            sub_12bb320(x19, (arg0 + 72), &local_40, ((int32_t)(call_16_3)), &local_8, 0, 1.0f);
        }
        return x19;
        // 0x5b4fc8..0x5b52f4: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // helper @ 0x5b5394 (396 bytes, 99 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b5394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
        sub_5b41dc(sp, ((int32_t)(((int32_t)(arg3)))), /* sret_x8= */ &local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_5 = sub_5b4fc8(&local_10, ((int32_t)(((int32_t)(arg1)))), arg2);
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_10) + 96));
        x19 = (int64_t)(call_0_5);
        if (((local_58) & 1) == 0) {
            if (((local_38) & 1) != 0) goto loc_5b548c;
            loc_5b542c: // loop header
            if (((local_20) & 1) != 0) {
                loc_5b5434: // loop header
                operator_delete@plt(local_30);
            }
            loc_5b543c: // loop header
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_10) + 8), /* sret_x8= */ &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            return x19;
        }
        operator_delete@plt(local_68);
        if (((local_38) & 1) == 0) goto loc_5b542c;
        loc_5b548c:
        operator_delete@plt(local_48);
        if (((local_20) & 1) != 0) goto loc_5b5434;
        goto loc_5b543c;
        // 0x5b5394..0x5b5520: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x5b5520 (1044 bytes, 261 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b5520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_b8 = 0;
        sub_5b3fd8(&local_60);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e68, /* sret_x8= */ &local_48);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        sub_14d91c8(&local_60, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569e90, /* sret_x8= */ &local_48);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        sub_14d91c8(((char*)(&local_60) + 8), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_5afa28(((char*)(&local_60) + 16), "Play_UI_Menu_Buy_Coins_Press", 28);
        sub_5afa28(((char*)(&local_60) + 40), "Play_UI_Menu_Buy_Coins_Release", 30, /* sret_x8= */ &local_60);
        sub_14a2f54("[", /* sret_x8= */ &local_30);
        std_to_wstring@plt(((int32_t)(((int32_t)(arg0)))), /* sret_x8= */ sp);
        local_28 = 0;
        local_18 = 0;
        auto call_0_18 = wcslen@plt(((((local_0) & 1) == 0) ? (sp | 4) : local_10));
        sub_5b5b84(&local_18, ((((local_0) & 1) == 0) ? (sp | 4) : local_10), call_0_18);
        sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ &local_48);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((char*)(&local_60) + 8));
        x22 = (int64_t)(((char*)(&local_60) + 72));
        if (((local_a8) & 1) == 0) {
            local_a8 = 0;
        } else {
            *(int32_t*)(local_b8) = 0;
        }
        sub_5b5f6c(x22, 0);
        local_48 = 0;
        *(int64_t*)((char*)(x22) + 0x10) = local_58;
        *(__int128*)(x22) = *(__int128*)(&local_48);
        local_58 = 0;
        if (((local_18) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_5b57bc;
            loc_5b56d8: // loop header
            if (((local_30) & 1) != 0) {
                loc_5b56e0: // loop header
                operator_delete@plt(local_40);
            }
            loc_5b56e8: // loop header
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2569f58, /* sret_x8= */ &local_48);
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_48);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            sub_14d91c8(((char*)(&local_60) + 96), &local_30, /* sret_x8= */ &local_60);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            auto call_7_7 = sub_5b4fc8(&local_60, ((int32_t)x20), arg2);
            RtWeakPtr_Reset_0x14d9154(((char*)(&local_60) + 96));
            x19 = (int64_t)(call_7_7);
            if (((local_a8) & 1) != 0) goto loc_5b57d0;
            if (((local_88) & 1) != 0) goto loc_5b57e0;
            loc_5b575c: // loop header
            if (((local_70) & 1) != 0) {
                loc_5b5764: // loop header
                operator_delete@plt(local_80);
            }
            loc_5b576c: // loop header
            RtWeakPtr_Reset_0x14d9154(x21);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            return x19;
        }
        operator_delete@plt(local_28);
        if (((local_0) & 1) == 0) goto loc_5b56d8;
        loc_5b57bc:
        operator_delete@plt(local_10);
        if (((local_30) & 1) != 0) goto loc_5b56e0;
        goto loc_5b56e8;
        loc_5b57d0:
        operator_delete@plt(local_b8);
        if (((local_88) & 1) == 0) goto loc_5b575c;
        loc_5b57e0:
        operator_delete@plt(local_98);
        if (((local_70) & 1) != 0) goto loc_5b5764;
        goto loc_5b576c;
        // 0x5b5520..0x5b5934: 261 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 54 basic blocks (15 unwind)
    }

    // helper @ 0x5b5934 (412 bytes, 103 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5b5934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, g_data_0x1c48058, 0);
        sub_153bc90(&local_8, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg2)))), arg3, &local_30, &local_8, call_0_4);
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(arg0)));
        x23 = (int64_t)(arg5);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sub_12ba800(x19, "Play_UI_Menu_Button_General_Press", "Play_UI_Menu_Button_General_Release");
        sub_63773c(&local_30, arg4, 1);
        sub_63773c(&local_8, arg5, 1);
        sub_12ba628(x19, &local_30, &local_8);
        auto call_2_5 = sub_1523624(arg4);
        auto call_2_6 = sub_152362c(arg4);
        local_38 = (int64_t)(((int32_t)(((int32_t)(call_2_5)))));
        local_30 = 0;
        sub_12ba960(x19, &local_30);
        *(int32_t*)((char*)(x19) + 0x44) = ((int32_t)x22);
        *(int32_t*)((char*)(x19) + 0x48) = ((int32_t)x21);
        auto call_2_8 = sub_1523624(arg4);
        *(int32_t*)((char*)(x19) + 0x4c) = ((int32_t)(call_2_8));
        auto call_2_9 = sub_152362c(arg4);
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)(call_2_9));
        return x19;
        // 0x5b5934..0x5b5ad0: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x637920 (64 bytes, 16 instructions, role=helper_d5, classCallers=27)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_637920(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)(arg0));
        if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x0))) - 1)))) >= (uint64_t)(3)) {
            if (((int32_t)x8) == 4) goto loc_63794c;
            if (((int32_t)x8) != 5) {
                return 0;
            }
        }
        return sub_152362c(*(int64_t*)((x0 + 8)));
        loc_63794c:
        return sub_152362c(*(int64_t*)((x0 + 16)));
        // 0x637920..0x637960: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x6e38e4 (52 bytes, 13 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e38e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        float fv0_2 = ((*(float*)((char*)(call_0_1) + 0x98) * ((float)((int32_t)(((int32_t)(((int32_t)(arg1)))))))) + 1.0f);
        return call_0_1;
        // 0x6e38e4..0x6e3918: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6e3918 (1064 bytes, 266 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e3918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_5f5ebc(arg0);
        if (*(int64_t*)((char*)(call_0_1) + 0x88) == *(int64_t*)((char*)(call_0_1) + 0x80)) {
            x20 = 0;
            loc_6e3958: // loop header
            return ((int32_t)x20);
        }
        auto call_4_1 = sub_aa1d10(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x0 = (int64_t)(call_4_1);
        x24 = 0x2593760;
        if (x0 != 0) {
            local_18 = 0;
            sub_987368(x0, &local_18);
            if (x21 == x25) goto loc_6e3a6c;
            x20 = 0;
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_11_2 = sub_6e7258(arg0, (x22 + 8));
                RtWeakPtr_Reset_0x14d9154(&local_10, (call_11_2 + ((float)((int32_t)x20))), ((float)((int32_t)x20)));
                x20 = (int64_t)(((int32_t)((call_11_2 + ((float)((int32_t)x20))))));
                x21 = (int64_t)((x21 + 8));
            } while (x25 != x21);
            if (x21 != 0) goto loc_6e3a74;
            goto loc_6e3aa8;
        }
        x20 = 0;
        loc_6e3aa8:
        auto call_21_1 = sub_aa1be8(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8));
        x21 = (int64_t)(call_21_1);
        if (x21 == 0) goto loc_6e3958;
        local_10 = 0;
        x24 = (int64_t)(*(int8_t*)((char*)(x21) + 0x1f8));
        if (((int32_t)(x24)) < 1) goto loc_6e3958;
        do {
            sub_12d2374(x21, &local_10, /* sret_x8= */ &local_30);
            auto call_23_2 = sub_5d8abc(&local_30);
            if (((call_23_2) & 1) != 0) {
                x22 = (int64_t)RtWeakPtr_Resolve(&local_30);
                sub_1225590(x22, /* sret_x8= */ &local_8);
                auto call_28_3 = sub_5d8abc(&local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                if ((((int32_t)(((int32_t)(call_28_3)))) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    sub_1225590(x22, /* sret_x8= */ sp);
                    x22 = (int64_t)RtWeakPtr_Resolve(sp);
                    auto call_37_2 = sub_6e7258(arg0, (x22 + 8));
                    RtWeakPtr_Reset_0x14d9154(sp, (call_37_2 + ((float)((int32_t)x20))), ((float)((int32_t)x20)));
                    x20 = (int64_t)(((int32_t)((call_37_2 + ((float)((int32_t)x20))))));
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            local_10 = (int64_t)(((int32_t)((((int32_t)(local_10)) + 1))));
        } while (((int32_t)((((int32_t)(local_10)) + 1))) < ((int32_t)x24));
        goto loc_6e3958;
        loc_6e3a6c:
        x20 = 0;
        if (x21 != 0) {
            loc_6e3a74:
            if (x22 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x21 != x22);
                x0 = (int64_t)(local_18);
                goto loc_6e3aa0;
            }
            x0 = (int64_t)(x21);
            loc_6e3aa0:
            operator_delete@plt(x0);
        }
        goto loc_6e3aa8;
        // 0x6e3918..0x6e3d40: 266 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 65 basic blocks (10 unwind)
    }

    // helper @ 0x6e7258 (772 bytes, 193 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e7258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0;
        auto call_0_1 = sub_5f5ebc();
        local_10 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x88));
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x80));
        s8 = (float)(0.0f);
        if (*(int64_t*)((char*)(x0) + 0x80) != *(int64_t*)((char*)(x0) + 0x88)) {
            local_18 = (int64_t)(((char*)(&local_38) + 8));
            x25 = (int64_t)((arg1 + 1));
            x28 = (int64_t)((&local_20 | 1));
            loc_6e72c0: // loop header
            local_38 = (int64_t)(((int32_t)(*(int32_t*)(x26))));
            auto call_2_1 = sub_603560(local_18, (x26 + 0x8));
            x0 = (int64_t)(call_2_1);
            if (x20 != x27) {
                do {
                    local_28 = 0;
                    local_30 = 0;
                    local_20 = 0;
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                        local_30 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        *(__int128*)(&local_20) = *(__int128*)(x20);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6e74f8;
                        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x21 << 1))));
                            x23 = (int64_t)(x28);
                            if (x21 != 0) goto loc_6e7350;
                            goto loc_6e7360;
                        }
                        auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x23 = (int64_t)(call_9_1);
                        loc_6e7350:
                        auto call_10_1 = memcpy@plt(x23, x22, x21);
                        x0 = (int64_t)(call_10_1);
                        loc_6e7360:
                        *(uint8_t*)((char*)(x23) + x21) = 0;
                    }
                    auto v12_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                    x8 = (int64_t)(local_20);
                    x9 = (int64_t)(((uint64_t)(local_20) >> 1));
                    x10 = (int64_t)(*(uint8_t*)(arg1));
                    if (x2 == v12_1) {
                        x0 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x28 : x21));
                        x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                        if ((((int32_t)x8) & 1) != 0) goto loc_6e73ec;
                        if (x2 == 0) goto loc_6e740c;
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x28);
                        loc_6e73bc: // loop header
                        if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                            x1 = (int64_t)((x1 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                            if (x9 != 0) goto loc_6e73bc;
                            goto loc_6e740c;
                        }
                    }
                    x22 = 0;
                    if ((((int32_t)x8) & 1) != 0) {
                        loc_6e741c:
                        loc_6e7420:
                        auto call_25_1 = operator_delete@plt(x21);
                        x0 = (int64_t)(call_25_1);
                    }
                    loc_6e7428:
                    if (((int32_t)x22) != 0) goto loc_6e7454;
                    x20 = (int64_t)((x20 + 24));
                } while (x20 != x27);
                x21 = 0;
                if (x20 != 0) goto loc_6e7460;
                goto loc_6e74a0;
            }
            x21 = 0;
            if (x20 == 0) {
            } else {
                loc_6e7460:
                x8 = (int64_t)(local_48);
                if (x8 != x20) {
                    x22 = (int64_t)(x8);
                    do {
                        x22 = (int64_t)((x22 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x22);
                    } while (x20 != x8);
                    x0 = (int64_t)(local_40);
                    goto loc_6e7498;
                }
                x0 = (int64_t)(x20);
                loc_6e7498:
                auto call_40_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_40_1);
            }
            loc_6e74a0:
            if (((int32_t)x21) == 0) {
                x26 = (int64_t)((x26 + 32));
                if (x26 != local_10) goto loc_6e72c0;
                goto loc_6e74bc;
            }
            d8 = (double)(d9);
            loc_6e74bc:
        }
        return d8;
        loc_6e73ec:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            s0 = (float)(simd_scvtf(*(float*)(&local_38))); // 0x6e7400
            s9 = (float)(((((int32_t)(call_22_1)) == 0) ? s0 : s9)); // 0x6e7404
            x22 = (int64_t)((((int32_t)(call_22_1)) == 0));
        } else {
            loc_6e740c:
            s9 = (float)(simd_scvtf(*(float*)(&local_38))); // 0x6e7414
            x22 = 1;
            if ((((int32_t)x8) & 1) == 0) goto loc_6e7428;
            goto loc_6e741c;
        }
        goto loc_6e7420;
        loc_6e7454:
        x21 = 1;
        if (x20 == 0) goto loc_6e74a0;
        goto loc_6e7460;
        loc_6e74f8:
        throw_length_error_0x5ac64c(&local_20);
        // 0x6e7258..0x6e755c: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 60 basic blocks (1 unwind)
    }

    // helper @ 0x6e755c (32 bytes, 8 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6e755c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return (*(int64_t*)((char*)(call_0_1) + 0x88) != *(int64_t*)((char*)(call_0_1) + 0x80));
        // 0x6e755c..0x6e757c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7eddec (156 bytes, 39 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7eddec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ sp);
        x19 = (int64_t)((arg0 + 360));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x168))) & 1) == 0) {
            *(int32_t*)((char*)(x19) + 0x4) = 0;
            *(uint8_t*)(x19) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x178)) = 0;
            *(int64_t*)((char*)(arg0) + 0x170) = 0;
        }
        auto call_3_1 = sub_5b5f6c(x19, 0);
        *(int64_t*)((char*)(x19) + 0x10) = local_10;
        *(__int128*)(x19) = *(__int128*)(&local_0);
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0x7eddec..0x7ede88: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x7ee438 (140 bytes, 35 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ee438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1558104(arg0);
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)(arg0) = &vtable_NewLawnButton;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        auto call_0_2 = Sexy_Widget_vfunc_45_0x14cc084(arg0, g_data_0x2513028, 5);
        *(int64_t*)(arg0) = &vtable_StretchableNewLawnButton;
        *(int32_t*)((char*)(arg0) + 0x1e8) = 10;
        *(double*)((char*)(arg0) + 0x1e0) = 2.12199579097e-313;
        return call_0_2;
        // 0x7ee438..0x7ee4c4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x822bfc (24 bytes, 6 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_822bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_5f5ebc();
        return (call_0_1 + 176);
        // 0x822bfc..0x822c14: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8c23c4 (500 bytes, 125 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8c23c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        x20 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            if (x21 != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg0);
                auto call_10_2 = sub_c6d86c(x21);
                if (((call_10_2) & 1) != 0) {
                    if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                        auto call_12_1 = operator_new@plt(64);
                        *(int64_t*)(call_12_1) = &vtable_CheatManager;
                        *(int64_t*)((call_12_1 + 0x10)) = 0;
                        *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
                        *(int64_t*)((call_12_1 + 0x28)) = 0;
                        *(int64_t*)((char*)(x21) + 0xd0) = call_12_1;
                        *(int32_t*)((char*)(call_12_1) + 0x38) = 1;
                        *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
                        *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
                        *(int64_t*)((char*)(call_12_1) + 0x20) = (call_12_1 + 0x28);
                        *(uint8_t*)((char*)(call_12_1) + 0x3c) = 0;
                    }
                    auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, arg0, /* sret_x8= */ sp);
                    auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x21 = (int64_t)(call_13_1);
                    if (((call_13_3) & 1) != 0) goto loc_8c2570;
                    auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                    x0 = (int64_t)(call_14_2);
                    if (x0 == 0) goto loc_8c2570;
                    auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x20 = (int64_t)(call_15_1);
                    goto loc_8c2574;
                }
            }
        }
        x0 = 0;
        loc_8c2548: // loop header
        return (((int32_t)x0) & 1);
        loc_8c2570:
        x20 = 0;
        loc_8c2574:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_20_2 = sub_12429e8(arg1, (x20 + 8));
        x0 = (int64_t)(call_20_2);
        goto loc_8c2548;
        // 0x8c23c4..0x8c25b8: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // helper @ 0x90d6f8 (180 bytes, 45 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25738b0, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_14d91c8((arg0 + 488), &local_8);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x90d6f8..0x90d7ac: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x90d7ac (180 bytes, 45 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d7ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25738d8, /* sret_x8= */ &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_14d91c8((arg0 + 488), &local_8);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x90d7ac..0x90d860: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x90fc74 (188 bytes, 47 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90fc74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x1e0) == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_637758(&local_10, g_data_0x25739f8, 1);
            sub_c2eed4(call_1_1, &local_10, sp);
            *(int64_t*)((char*)(arg0) + 0x1e0) = call_1_1;
            *(uint8_t*)((char*)(call_1_1) + 0x71) = 0;
            auto vcall_1_4 = arg0->vfunc_11(call_1_1);
            x0 = (int64_t)(vcall_1_4);
        }
        return x0;
        // 0x90fc74..0x90fd30: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x910174 (1356 bytes, 339 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_910174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UISeedChooserPreviewDisplay;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int32_t*)((char*)(arg0) + 0x10c) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        x21 = (int64_t)((arg0 + 0xd0));
        x22 = (int64_t)((arg0 + 280));
        x23 = (int64_t)((arg0 + 304));
        x25 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = operator_new@plt(0x1f0);
        sub_90ba24(call_4_2, x25, 1);
        *(int64_t*)((char*)(arg0) + 0xf8) = call_4_2;
        *(uint8_t*)((char*)(call_4_2) + 0xca) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0xce) = 0;
        *(uint8_t*)((char*)(call_4_2) + 0xd8) = 1;
        auto call_4_4 = sub_14a0cc4((x25 + 8));
        *(uint8_t*)((char*)(call_4_2) + 0xd0) = ((int32_t)((((int32_t)(call_4_4)) & 1)));
        x26 = (int64_t)(call_4_2);
        if (((call_4_4) & 1) != 0) {
            sub_90fc74(x26);
        }
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf8)) + 0xdc) = *(int64_t*)((char*)(x25) + 0xcc);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xf8));
        auto call_6_2 = sub_5e7aa4(g_data_0x25739d0);
        *(int64_t*)((char*)(arg0) + 0x100) = call_6_2;
        sub_c6f2f8(x25, /* sret_x8= */ &local_40);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_50;
        *(__int128*)(arg0) = *(__int128*)(&local_40);
        sub_c6f410(x25, /* sret_x8= */ &local_40);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xe0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_50;
        *(__int128*)(arg0) = *(__int128*)(&local_40);
        *(uint8_t*)((char*)(arg0) + 0x110) = 0;
        *(int32_t*)((char*)(arg0) + 0x108) = -1;
        auto call_12_2 = sub_75c2b8();
        std::string sso_40 = "ZenGarden";
        auto call_12_3 = sub_75c7c0(call_12_2, &sso_40);
        x25 = (int64_t)(((int32_t)(call_12_3)));
        if ((((int32_t)x25) & 1) != 0) {
            x25 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
            if (x25 == 0) {
                auto call_16_1 = operator_new@plt(72);
                sub_10cc164(call_16_1);
                x25 = (int64_t)(*(int64_t*)((char*)(x26) + 0x50));
            }
            auto call_17_1 = sub_1182b6c();
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, arg1);
            auto call_17_4 = sub_1182bfc(call_17_1, &local_38);
            *(int32_t*)((char*)(arg0) + 0x108) = ((int32_t)(call_17_4));
            RtWeakPtr_Reset_0x14d9154(&local_38);
            auto call_17_6 = sub_10cc5b8(x25, *(int32_t*)((char*)(arg0) + 0x108));
            *(uint8_t*)((char*)(arg0) + 0x110) = ((int32_t)((((int32_t)(call_17_6)) & 1)));
            if (((call_17_6) & 1) != 0) {
                sub_10cd388(x25, *(int32_t*)((char*)(arg0) + 0x108), /* sret_x8= */ &local_8);
                sub_14cfe88(&local_8, /* sret_x8= */ &local_20);
                sub_14a2e4c(&local_20, /* sret_x8= */ &local_40);
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                    *(int32_t*)((char*)(x22) + 0x4) = 0;
                    *(uint8_t*)(x22) = 0;
                } else {
                    *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x128)) = 0;
                    *(int64_t*)((char*)(arg0) + 0x120) = 0;
                }
                sub_5b5f6c(x22, 0);
                *(int64_t*)((char*)(x22) + 0x10) = local_50;
                *(__int128*)(x22) = *(__int128*)(&local_40);
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
                sub_90d7ac(*(int64_t*)((char*)(arg0) + 0xf8));
                sub_10ccfc8(x25, *(int32_t*)((char*)(arg0) + 0x108), /* sret_x8= */ &local_8);
                sub_14cfe88(&local_8, /* sret_x8= */ &local_20);
                sub_14a2e4c(&local_20, /* sret_x8= */ &local_40);
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    *(int32_t*)((char*)(x23) + 0x4) = 0;
                    *(uint8_t*)(x23) = 0;
                } else {
                    *(int32_t*)(*(int64_t*)((char*)(arg0) + 0x140)) = 0;
                    *(int64_t*)((char*)(arg0) + 0x138) = 0;
                }
                sub_5b5f6c(x23, 0);
                *(int64_t*)((char*)(x23) + 0x10) = local_50;
                *(__int128*)(x23) = *(__int128*)(&local_40);
                local_40 = 0;
                local_48 = 0;
                local_50 = 0;
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
            }
        }
        auto call_32_1 = sub_9106c0(arg0);
        x0 = (int64_t)(call_32_1);
        return x0;
        // 0x910174..0x9106c0: 339 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 72 basic blocks (14 unwind)
    }

    // helper @ 0x9106c0 (1464 bytes, 366 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9106c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_100 = 0, local_110 = 0, local_118 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 20);
        auto call_0_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 47);
        local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf8)) + 0x44))));
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf8)) + 0x4c))));
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        local_2c = (int64_t)(((int32_t)(call_0_4)));
        auto call_0_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 52.0f);
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))));
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))));
        local_1c = (int64_t)(((int32_t)(call_0_6)));
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_8 = operator_new@plt(208);
        auto call_0_9 = sub_78dc64(*(int64_t*)(0x2575978));
        local_118 = (int64_t)(((int32_t)(((int32_t)(call_0_1)))));
        local_100 = 0;
        local_110 = 0;
        x8 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10c));
        x22 = (int64_t)(((int32_t)(call_0_7)));
        x23 = (int64_t)(call_0_8);
        x26 = (int64_t)(call_0_9);
        x28 = 0x25a4618;
        d8 = (double)(call_0_5);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_110 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_100) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_100, *(int64_t*)((char*)(arg0) + 0xc8), *(int64_t*)((char*)(arg0) + 0xc0));
        }
        sub_153bc90(&local_f0, 1);
        auto call_3_2 = sub_16b8dec(x26, &local_118, &local_100, 1, 1, &local_f0);
        sub_1650ea0(x23, call_3_2);
        *(int64_t*)((char*)(arg0) + 0xe8) = x23;
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        auto call_5_1 = operator_new@plt(208);
        auto call_5_2 = sub_78dc64(*(int64_t*)(0x25759e8));
        local_c0 = 0;
        local_d0 = 0;
        local_e0 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_20)) + ((int32_t)(local_28))))) + ((int32_t)(local_2c))))));
        auto v5_3 = (((int32_t)((((int32_t)((((int32_t)(local_18)) - ((int32_t)(((int32_t)(s8))))))) - ((int32_t)x22)))) - ((int32_t)x21));
        auto v5_4 = (((int32_t)(local_24)) - ((int32_t)((((int32_t)((((int32_t)(local_20)) + ((int32_t)(local_28))))) + ((int32_t)(local_2c))))));
        x8 = (int64_t)((arg0 + 0xd0));
        x20 = (int64_t)(((int32_t)(s8)));
        x22 = (int64_t)(v5_3);
        x23 = (int64_t)(call_5_1);
        x24 = (int64_t)(call_5_2);
        x25 = (int64_t)((((int32_t)((((int32_t)(local_20)) + ((int32_t)(local_28))))) + ((int32_t)(local_2c))));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_d0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_c0) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_c0, *(int64_t*)((char*)(arg0) + 0xe0), *(int64_t*)((char*)(arg0) + 0xd8));
        }
        sub_153bb9c(&local_b0, 0x25758c8);
        auto call_8_2 = sub_16b8dec(x24, &local_e0, &local_c0, 0, 0, &local_b0);
        sub_1650ea0(x23, call_8_2);
        *(int64_t*)((char*)(arg0) + 0xf0) = x23;
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xe8));
        auto vcall_10_2 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xf0));
        x0 = (int64_t)(vcall_10_2);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) != 0) {
            auto call_11_1 = sub_6d0e74(*(int64_t*)(x28), 27);
            auto call_11_2 = sub_6d0e74(*(int64_t*)(x28), 90);
            auto call_11_3 = sub_6d0e74(*(int64_t*)(x28), 27);
            auto call_11_4 = sub_6d0e74(*(int64_t*)(x28), 90);
            local_24 = (int64_t)(((int32_t)(call_11_4)));
            auto call_11_5 = sub_6d0e74(*(int64_t*)(x28), 3);
            auto call_11_6 = sub_6d0e74(*(int64_t*)(x28), 27);
            local_2c = (int64_t)(((int32_t)(call_11_6)));
            auto call_11_7 = sub_6d0e74(*(int64_t*)(x28), 27);
            local_28 = (int64_t)(((int32_t)(call_11_7)));
            auto call_11_8 = operator_new@plt(208);
            auto call_11_9 = sub_78dc64(*(int64_t*)(0x2575a20));
            local_80 = 0;
            local_90 = 0;
            local_a0 = (int64_t)(((int32_t)x25));
            x20 = (int64_t)((((int32_t)((((int32_t)x22) + ((int32_t)x20)))) - ((int32_t)(((int32_t)(call_11_1))))));
            x21 = (int64_t)(((int32_t)(call_11_3)));
            x23 = (int64_t)(((int32_t)(call_11_2)));
            x24 = (int64_t)(((int32_t)(call_11_5)));
            x26 = (int64_t)(call_11_8);
            x28 = (int64_t)(call_11_9);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x118))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)((arg0 + 280)) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)((arg0 + 280));
            } else {
                sub_5b5b84(&local_80, *(int64_t*)((char*)(arg0) + 0x128), *(int64_t*)((char*)(arg0) + 0x120));
            }
            sub_153bb9c(&local_70, 0x2575928);
            auto call_14_2 = sub_16b8dec(x28, &local_a0, &local_80, 0, 1, &local_70);
            sub_1650ea0(x26, call_14_2);
            *(int64_t*)((char*)(arg0) + 0x148) = x26;
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            auto call_16_1 = operator_new@plt(208);
            auto call_16_2 = sub_78dc64(*(int64_t*)(0x2575a00));
            float fv16_3 = (((float)((int32_t)x25)) + ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)(local_24)))))))));
            float fv16_4 = (((float)((int32_t)x23)) - ((float)((int32_t)(((int32_t)((((int32_t)x24) + ((int32_t)(local_24)))))))));
            local_60 = (int64_t)(((int32_t)(((int32_t)(fv16_3)))));
            local_40 = 0;
            local_50 = 0;
            x26 = (int64_t)(call_16_1);
            x27 = (int64_t)(call_16_2);
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) & 1) == 0) {
                local_50 = (int64_t)(*(int64_t*)((char*)((arg0 + 304)) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)((arg0 + 304));
            } else {
                sub_5b5b84(&local_40, *(int64_t*)((char*)(arg0) + 0x140), *(int64_t*)((char*)(arg0) + 0x138));
            }
            sub_153bb9c(&local_30, 0x25758c8);
            auto call_19_2 = sub_16b8dec(x27, &local_60, &local_40, 0, 1, &local_30);
            sub_1650ea0(x26, call_19_2);
            *(int64_t*)((char*)(arg0) + 0x150) = x26;
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x148));
            auto vcall_21_2 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x150));
            x0 = (int64_t)(vcall_21_2);
        }
        return x0;
        // 0x9106c0..0x910c78: 366 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 41 basic blocks (7 unwind)
    }

    // helper @ 0x911254 (60 bytes, 15 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_911254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 208));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5ba964(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? (x1 + 4) : *(int64_t*)((char*)(x1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x911254..0x911290: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x911290 (24 bytes, 6 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_911290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10c) = ((int32_t)(arg1));
        return arg0->vfunc_52(*(int32_t*)((char*)(arg0) + 0x44), *(int32_t*)((char*)(arg0) + 0x48), *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        // 0x911290..0x9112a8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9112a8 (172 bytes, 43 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9112a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf8)) + 0x4c))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xf8)) + 0x44))));
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 52.0f);
        auto v0_4 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)((((int32_t)(v0_1)) + ((int32_t)(call_0_2))))));
        auto call_0_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto v0_7 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) - ((int32_t)(((int32_t)(call_0_3))))))) - ((int32_t)(call_0_6)));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(v0_1)) + ((int32_t)(call_0_2)))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(call_0_3))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)((((int32_t)(v0_4)) - ((int32_t)(call_0_5)))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(v0_7));
        return call_0_6;
        // 0x9112a8..0x911354: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x911f2c (208 bytes, 52 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_911f2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_911ffc(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)(arg0) = &vtable_PVZ2UISeedChooserUpgradeDisplayer;
        auto call_0_5 = sub_90d6f8(*(int64_t*)((char*)(arg0) + 0xb8));
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0xdc) = 0x3f400000;
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0xd8) = 1;
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x911f2c..0x911ffc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x911ffc (828 bytes, 207 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_911ffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacUpgradeDisplayer;
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        x21 = (int64_t)((arg0 + 0xc0));
        x22 = (int64_t)(call_0_2);
        x24 = (int64_t)(arg1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        operator_new@plt(0x1f0);
        x25 = (int64_t)(call_4_3);
        x23 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_90ba24(x23, x24, 1);
        *(int64_t*)((char*)(arg0) + 0xb8) = x23;
        arg0->vfunc_11(x23);
        auto call_8_4 = sub_ce46e4((x22 + 104));
        x23 = (int64_t)((x22 + 104));
        if (((call_8_4) & 1) == 0) {
            *(uint16_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0xcd) = 257;
            auto call_9_1 = sub_1457c5c(*(int32_t*)(x23));
            if (((call_9_1) & 1) != 0) {
                *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0xd4) = 3;
            }
        }
        sub_14cfa34((x22 + 32), /* sret_x8= */ &local_8);
        sub_14a2e4c(&local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xd0)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        }
        sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_30;
        *(__int128*)(arg0) = *(__int128*)(&local_20);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cfa34((x22 + 56), /* sret_x8= */ &local_8);
        sub_14a2e4c(&local_8, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xe8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        }
        auto call_19_1 = sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_30;
        *(__int128*)(arg0) = *(__int128*)(&local_20);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x0 = (int64_t)(call_19_1);
        if (((local_8) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_20_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x100) = 1;
        return x0;
        // 0x911ffc..0x912338: 207 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 45 basic blocks (7 unwind)
    }

    // helper @ 0x95c740 (520 bytes, 130 instructions, role=helper_d7, classCallers=29)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_95c740(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_95c8b4;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_95c7ec;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_95c7ec:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_95c7f8: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x20 << 3)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x20 << 3)), arg1);
            x0 = (int64_t)(call_7_2);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 3)));
            x22 = (int64_t)(((x19 + (prev_x20_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_95c854;
            }
            x24 = (int64_t)(x23);
            loc_95c854:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_95c8b4:
        x19 = 0;
        goto loc_95c7f8;
        // 0x95c740..0x95c948: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x975598 (296 bytes, 74 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_975598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s1 = 0.0f, s8 = 0.0f;
        int64_t local_38 = 0, local_3c = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_54 = (int64_t)(((int32_t)(arg1)));
        sub_ce4d8c();
        auto call_0_2 = sub_aa1be8();
        sub_12d2374(call_0_2, &local_54, /* sret_x8= */ &local_48);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_48);
        sub_5bd458(x19, /* sret_x8= */ &local_38);
        sub_ce6d84(/* sret_x8= */ &local_8);
        auto call_4_4 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_4_4);
        x19 = (int64_t)(local_38);
        x21 = (int64_t)(local_8);
        s8 = (float)(*(float*)(&local_3c));
        s1 = (float)(simd_scvtf(s8)); // 0x975668
        return ((float)((int32_t)(((int32_t)((((int32_t)x19) - ((int32_t)x21)))))));
        // 0x975598..0x9756c0: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x977468 (4036 bytes, 1009 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_977468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s1 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0, local_c = 0;
        sub_97c844(arg0, arg1, 0);
        x20 = (int64_t)(arg1);
        x25 = (int64_t)(__tp_idr_el0());
        x26 = 0;
        if (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x90) == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88)) {
            loc_9774b8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
            x27 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
            if (((int32_t)(x27)) < ((int32_t)(*(int32_t*)((char*)(arg0) + 0x23c)))) {
                if ((uint64_t)(((int32_t)x8)) < (uint64_t)(2)) goto loc_977504;
            }
            if (((int32_t)x8) == 3) goto loc_977788;
            if (((int32_t)x8) != 9) goto loc_9777fc;
            auto call_5_1 = sub_980adc(arg0);
            if (((call_5_1) & 1) != 0) {
                sub_97c844(arg0, arg1, 0);
            }
            x27 = 0;
            loc_977504:
            local_18 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, ((*(int64_t*)((char*)(arg0) + 0x220) + (((int32_t)(x27)) << 6)) + 40));
            x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
            x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x220) + (((int32_t)(x27)) << 6)) + 40));
            x28 = (int64_t)(((int32_t)(x27)));
            if (((int32_t)(x8)) == 9) goto loc_97773c;
            if (((int32_t)x8) != 1) goto loc_977854;
            auto call_10_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_1, &local_58, /* sret_x8= */ &local_20);
            auto call_10_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_10_1);
            if (((call_10_3) & 1) != 0) goto loc_977804;
            auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_11_1)));
            x0 = (int64_t)(call_11_2);
            if (x0 == 0) goto loc_977804;
            auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x22 = (int64_t)(call_12_1);
            goto loc_977808;
        }
        x22 = 0;
        x26 = 0;
        do {
            x21 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x208) + (*(int32_t*)((char*)(arg1) + 0x20) << 6)) + 40));
            sub_1225590(x21, /* sret_x8= */ &local_60);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_60);
            auto v22_2 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
            auto v22_3 = *(int64_t*)((char*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88) + (x22 << 5))) + 0x8);
            auto v22_4 = ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88) + (x22 << 5)))) >> 1);
            auto v22_5 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88) + (x22 << 5))))) & 1) == 0) ? v22_4 : v22_3);
            x2 = (int64_t)(v22_2);
            x8 = (int64_t)((x21 + 0x8));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1));
            x10 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
            x11 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88) + (x22 << 5)));
            x12 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88) + (x22 << 5))));
            if (x2 == v22_5) {
                x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x11) + 0x10) : (x11 + 1)));
                if ((((int32_t)x10) & 1) != 0) goto loc_9776f4;
                if (x2 == 0) goto loc_977710;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x9));
                loc_9776c4: // loop header
                if (((int32_t)(*(uint8_t*)(x8))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x9 != 0) goto loc_9776c4;
                    goto loc_977710;
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_60);
            loc_97771c:
            auto v35_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x90) - *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88));
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)(v35_1) >> 5)) > (uint64_t)(x22));
        goto loc_9774b8;
        loc_9776f4:
        if (x2 != 0) {
            auto call_31_1 = memcmp@plt();
            RtWeakPtr_Reset_0x14d9154(&local_60);
            if (((int32_t)(((int32_t)(call_31_1)))) != 0) goto loc_97771c;
            goto loc_977718;
        }
        loc_977710:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        loc_977718:
        x26 = 1;
        goto loc_97771c;
        loc_97773c:
        x22 = (int64_t)RtWeakPtr_Resolve(&local_58);
        *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) | 0x100000)));
        loc_977854:
        auto call_50_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_50_1, (arg1 + 40), /* sret_x8= */ &local_20);
        auto call_50_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        local_8 = (int64_t)(((int32_t)x26));
        x22 = (int64_t)((arg1 + 40));
        x23 = (int64_t)(call_50_1);
        if (((call_50_3) & 1) == 0) {
            auto call_51_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_51_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_51_1)));
            x0 = (int64_t)(call_51_2);
            if (x0 != 0) {
                auto call_52_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_52_1);
                goto loc_9778b0;
            }
        }
        x23 = 0;
        loc_9778b0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x1e8))));
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        *(uint8_t*)((char*)((local_18 + (x28 << 6))) + 0x34) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x34)));
        x25 = (int64_t)(call_58_2);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_58);
        auto v62_2 = ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x34))) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x1c0))) | 0x100))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x25) + 0x1c0))) & 0xfffffeff))));
        *(int32_t*)((char*)(x25) + 0x1c0) = ((int32_t)(v62_2));
        x8 = (int64_t)(*(uint8_t*)((char*)(arg1) + 0x34));
        if (((int32_t)x27) != 0) {
            if (((int32_t)x8) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, ((*(int64_t*)((char*)(arg0) + 0x220) + (x28 << 6)) - 24));
                auto call_64_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_64_3, &local_58, /* sret_x8= */ &local_20);
                auto call_64_5 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x23 = (int64_t)(call_64_3);
                if (((call_64_5) & 1) != 0) goto loc_977abc;
                auto call_65_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_65_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_65_1)));
                x0 = (int64_t)(call_65_2);
                if (x0 == 0) goto loc_977abc;
                auto call_66_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x23 = (int64_t)(call_66_1);
                goto loc_977ac0;
            }
        }
        x25 = (int64_t)RtWeakPtr_Resolve(x21);
        x26 = (int64_t)(call_71_2);
        x23 = (int64_t)RtWeakPtr_Resolve(x22);
        sub_1225590(x26, /* sret_x8= */ &local_40);
        ((auto(*)(...))(x23))(x25, &local_40);
        loc_977c34:
        RtWeakPtr_Reset_0x14d9154();
        x25 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_1228b38(x25, 1);
        x25 = (int64_t)RtWeakPtr_Resolve(x22);
        auto call_98_2 = sub_5bdc04(x22);
        *(int64_t*)(local_10) = *(int64_t*)(call_98_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_5c1a08(x22, *(float*)(local_10), *(float*)((char*)((local_18 + (x28 << 6))) + 0x4));
        *(int64_t*)((char*)((local_18 + (x28 << 6))) + 0x10) = *(int64_t*)(local_10);
        x22 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)((local_18 + (x28 << 6))) + 0x8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
        *(int32_t*)(((local_18 + (x28 << 6)) + 0x24)) = ((int32_t)x27);
        *(int32_t*)((char*)(((local_18 + (x28 << 6)) + 0x24)) + 0xc) = 2;
        *(float*)((char*)(((local_18 + (x28 << 6)) + 0x24)) - 0x18) = (((TimeMgr*)(x22))->m_curTime + 0.5f);
        *(int32_t*)((char*)(((local_18 + (x28 << 6)) + 0x24)) - 0x4) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x20)));
        auto call_104_1 = RtObjectIdMgr_GetInstance_0x14ead90((((TimeMgr*)(x22))->m_curTime + 0.5f), 0.5f);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_104_1, x21, /* sret_x8= */ &local_20);
        auto call_104_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x22 = (int64_t)(call_104_1);
        x25 = (int64_t)(((local_18 + (x28 << 6)) + 0x24));
        if (((call_104_3) & 1) == 0) {
            auto call_105_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_105_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_105_1)));
            x0 = (int64_t)(call_105_2);
            if (x0 != 0) {
                auto call_106_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_106_1);
                goto loc_977e48;
            }
        }
        x22 = 0;
        loc_977e48:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_1228688(x22, local_c);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_122891c(x22, ((int32_t)x24));
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) & 0xffffbfff)));
        auto call_116_2 = sub_975598(call_116_1, *(int32_t*)(x25));
        *(float*)((char*)((local_18 + (x28 << 6))) + 0x18) = call_116_2;
        *(float*)((char*)((local_18 + (x28 << 6))) + 0x1c) = s1;
        *(int32_t*)((char*)(arg0) + 0x238) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x238))) + 1)));
        *(int32_t*)((char*)(arg1) + 0x30) = 8;
        x21 = (int64_t)(local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        auto v120_2 = (((((int32_t)x21) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) | 2))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) & 0xfffffffd))));
        *(int32_t*)((char*)(x20) + 0x1c0) = ((int32_t)(v120_2));
        sub_97ee8c(arg0);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        loc_977fd4:
        x20 = 1;
        loc_977fd8:
        x22 = -1;
        loc_977fdc: // loop header
        sub_980ff8(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        if (x0 != 0) {
            x0->vfunc_50((((int32_t)(*(int32_t*)((char*)(arg0) + 0x238))) != ((int32_t)(*(int32_t*)((char*)(arg0) + 0x23c)))));
        }
        auto call_125_1 = sub_75c2b8();
        auto call_125_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_125_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_125_2) + 0x9) = *(__int128*)((char*)("SeedChooserAutoSelectSlot") + 0x9);
        *(__int128*)(call_125_2) = *(__int128*)("SeedChooserAutoSelectSlot");
        *(uint8_t*)((char*)(call_125_2) + 0x19) = 0;
        auto call_125_3 = sub_75c7c0(call_125_1, &local_20);
        x21 = (int64_t)(((int32_t)(call_125_3)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if ((((int32_t)x21) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x248)) + 0xb4))) == 0) {
                if ((((int32_t)((((int32_t)x20) ^ 1))) & 1) == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x228) - *(int64_t*)((char*)(arg0) + 0x220)));
                    if ((*(int64_t*)((char*)(arg0) + 0x228) - x8) != 0) {
                        x9 = 0;
                        x10 = (int64_t)(((int64_t)(x10) >> 6));
                        loc_978094: // loop header
                        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x30))) != 5) {
                            x8 = (int64_t)((x8 + 64));
                            x9 = (int64_t)((x9 + 1));
                            if ((uint64_t)(x10) > (uint64_t)(x9)) goto loc_978094;
                            goto loc_9780c0;
                        }
                        sub_97e80c(arg0, x8);
                    }
                }
            }
        }
        loc_9780c0:
        if ((((int32_t)x22) & (1ULL << 31)) == 0) {
            sub_977468(arg0, (*(int64_t*)((char*)(arg0) + 0x220) + (((int32_t)(x22)) << 6)));
        }
        return ((int32_t)x20);
        loc_977788:
        if ((((int32_t)x26) & 1) == 0) {
            sub_980db0(arg0, *(int32_t*)((char*)(arg1) + 0x20));
            RtWeakPtr_InitNull_0x14d90dc(&local_58);
            RtWeakPtr_CopyAssign_0x14d920c(&local_58, (arg1 + 40));
            auto call_41_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_41_4, &local_58, /* sret_x8= */ &local_20);
            auto call_41_6 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x20 = (int64_t)(call_41_4);
            x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
            if (((call_41_6) & 1) != 0) goto loc_97810c;
            auto call_42_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_42_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_42_1)));
            x0 = (int64_t)(call_42_2);
            if (x0 == 0) goto loc_97810c;
            auto call_43_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x20 = (int64_t)(call_43_1);
            goto loc_978110;
        }
        goto loc_977fd4;
        loc_9777fc:
        x20 = 0;
        goto loc_977fd8;
        loc_977804:
        x22 = 0;
        loc_977808:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) | 0x2000)));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x340));
        if (((int32_t)(*(int32_t*)((char*)(x22) + 0x1d8))) != ((int32_t)(x8))) {
            *(int32_t*)((char*)(x22) + 0x1d8) = ((int32_t)x8);
            sub_122500c(x22);
        }
        goto loc_977854;
        loc_977abc:
        x23 = 0;
        loc_977ac0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x178));
        x24 = (int64_t)RtWeakPtr_Resolve(&local_50);
        sub_1225590(x24, /* sret_x8= */ &local_48);
        ((auto(*)(...))(x25))(x23, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_50);
        auto call_85_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_85_2, &local_50, /* sret_x8= */ &local_20);
        auto call_85_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(x23) + 0x1e8))));
        x24 = (int64_t)(call_85_2);
        if (((call_85_4) & 1) == 0) {
            auto call_86_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_86_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_86_1)));
            x0 = (int64_t)(call_86_2);
            if (x0 != 0) {
                auto call_87_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x24 = (int64_t)(call_87_1);
                goto loc_977c24;
            }
        }
        x24 = 0;
        loc_977c24:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x24 = (int64_t)(*(int32_t*)((char*)(x24) + 0x1ec));
        goto loc_977c34;
        loc_97810c:
        x20 = 0;
        loc_978110:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int32_t*)((char*)(x20) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) & 0xffffdfff)));
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x1d8))) != 0) {
            *(int32_t*)((char*)(x20) + 0x1d8) = 0;
            sub_122500c(x20);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
        x9 = (int64_t)((x22 + 1));
        if (((int32_t)(x9)) < ((int32_t)(x8))) {
            auto v144_1 = ((((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + (x9 << 6))) + 0x34))) != 0) ? ((int32_t)x22) : (~0));
            x21 = (int64_t)(((int32_t)(x9)));
            x22 = (int64_t)(v144_1);
            x23 = (int64_t)((((int64_t)((uint64_t)(x9) << 32)) >> 26));
            do {
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x24) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x24))) - 1)));
                if (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x30))) == 2) {
                    auto call_146_1 = sub_975598();
                    *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x18) = call_146_1;
                    *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x1c) = s1;
                } else {
                    auto call_147_1 = sub_975598();
                    *(float*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) = call_147_1;
                    *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x4) = s1;
                    x20 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x220) + x23) + 40));
                    sub_5c1a08(x20, *(float*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)), *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x4));
                }
                *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) - 0x20) = *(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x20);
                *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) - 0x40) = *(__int128*)((*(int64_t*)((char*)(arg0) + 0x220) + x23));
                *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) - 0x30) = *(__int128*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x10);
                RtWeakPtr_CopyAssign_0x14d920c(((*(int64_t*)((char*)(arg0) + 0x220) + x23) - 24), ((*(int64_t*)((char*)(arg0) + 0x220) + x23) + 40));
                *(uint8_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) - 0xc) = ((int32_t)(*(uint8_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x34)));
                *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) - 0x10) = ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + x23)) + 0x30)));
                RtWeakPtr_CopyAssign_0x14d920c(((*(int64_t*)((char*)(arg0) + 0x220) + x23) - 8), ((*(int64_t*)((char*)(arg0) + 0x220) + x23) + 56));
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
                x21 = (int64_t)((x21 + 1));
                x23 = (int64_t)((x23 + 64));
            } while (x21 < x8);
            goto loc_978278;
        }
        x22 = -1;
        loc_978278:
        *(int32_t*)((char*)(arg0) + 0x238) = ((int32_t)((((int32_t)(x8)) - 1)));
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + ((((int32_t)(x8)) - 1) << 6))) + 0x30) = 8;
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x220) + ((((int32_t)(x8)) - 1) << 6))) + 0x24) = ((int32_t)((((int32_t)(x8)) - 1)));
        RtWeakPtr_CopyAssign_0x14d920c(((*(int64_t*)((char*)(arg0) + 0x220) + ((((int32_t)(x8)) - 1) << 6)) + 40), &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        x20 = 1;
        goto loc_977fdc;
        // 0x977468..0x97842c: 1009 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 224 basic blocks (54 unwind)
    }

    // helper @ 0x97c844 (8136 bytes, 2034 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_97c844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_9 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c = 0, local_c0 = 0, local_c8 = 0, local_cc = 0, local_d0 = 0, local_d4 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m38 = 0, local_m3b = 0, local_m40 = 0, local_m48 = 0, local_m4c = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m70 = 0, local_m74 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 680), (arg1 + 56));
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_2, (arg1 + 40), /* sret_x8= */ &local_m50);
        auto call_0_4 = RtWeakPtr_IsNull_0x14d926c(&local_m50);
        x20 = (int64_t)((arg1 + 40));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_2);
        x23 = (int64_t)((arg1 + 56));
        x24 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(__tp_idr_el0());
        if (((call_0_4) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m50);
                x22 = (int64_t)(call_2_1);
                goto loc_97c8e4;
            }
        }
        x22 = 0;
        loc_97c8e4:
        RtWeakPtr_Reset_0x14d9154(&local_m50);
        sub_1225590(x22, /* sret_x8= */ &local_m58);
        auto call_4_3 = sub_5d8abc((arg0 + 824));
        x22 = (int64_t)((arg0 + 824));
        if (((call_4_3) & 1) != 0) {
            if ((((int32_t)x24) & 1) == 0) {
                x24 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_1227ff0(x24, /* sret_x8= */ &local_m60);
                x24 = (int64_t)RtWeakPtr_Resolve(x22);
                sub_1227ff0(x24, /* sret_x8= */ &local_m90);
                auto call_14_3 = sub_5ab660(&local_m60, &local_m90);
                RtWeakPtr_Reset_0x14d9154(&local_m90);
                RtWeakPtr_Reset_0x14d9154(&local_m60);
                if ((((int32_t)(((int32_t)(call_14_3)))) & 1) != 0) goto loc_97e140;
            }
            x24 = (int64_t)RtWeakPtr_Resolve(x22);
            *(int32_t*)((char*)(x24) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x1c0))) & 0xffffff7f)));
        }
        RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
        x24 = (int64_t)RtWeakPtr_Resolve(x22);
        *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) | 128)));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        }
        auto call_26_1 = operator_new@plt(344);
        RtWeakPtr_InitNull_0x14d90dc(&local_m68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_m68, &local_m58);
        sub_910174(call_26_1, &local_m68);
        *(int64_t*)((char*)(arg0) + 0x308) = call_26_1;
        RtWeakPtr_Reset_0x14d9154(&local_m68);
        *(int64_t*)((char*)(arg0) + 0x2f8) = *(int64_t*)((char*)(arg0) + 0x308);
        local_m78 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328))));
        local_m74 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c))));
        *(__int128*)(&local_20) = *(double*)((char*)(arg0) + 0x330);
        *(double*)(&local_m70) = *(double*)((char*)(arg0) + 0x330);
        auto call_26_6 = sub_6d0e88(*(int64_t*)(0x25a4618), 18.0f);
        local_m78 = (int64_t)(((int32_t)(((int32_t)((call_26_6 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328))))))))))));
        auto call_26_7 = sub_6d0e88(*(int64_t*)(0x25a4618), 15.0f, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328)))))));
        local_m74 = (int64_t)(((int32_t)(((int32_t)((call_26_7 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c))))))))))));
        auto call_26_8 = sub_6d0e88(*(int64_t*)(0x25a4618), 36.0f, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c)))))));
        auto v26_9 = ((int32_t)((((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_20))))))) - call_26_8)));
        local_m70 = (int64_t)(((int32_t)(v26_9)));
        auto call_26_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 188, (((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_20))))))) - call_26_8), ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_20))))))));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x2f8)))->vfunc_53(&local_m78);
        *(int32_t*)((char*)(arg0) + 0x300) = 2;
        x26 = 0x25a4618;
        x22 = (int64_t)RtWeakPtr_Resolve(&local_m58);
        auto call_30_2 = sub_97fdc4(arg0, (x22 + 8));
        x22 = (int64_t)(&local_f0);
        if (((call_30_2) & 1) != 0) {
            local_m50 = 0;
            local_m48 = 0;
            local_m40 = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x310));
            x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x118));
            if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x118))) & 1) == 0) {
                if (((uint64_t)(x9) >> 1) == 0) goto loc_97cce4;
                loc_97cc58: // loop header
                sub_14a2f54("[", /* sret_x8= */ &local_f0);
                local_110 = 0;
                local_118 = 0;
                local_108 = 0;
                auto call_33_2 = wcslen@plt(((((local_f0) & 1) == 0) ? (&local_f0 | 4) : local_100));
                sub_5b5b84(&local_108, ((((local_f0) & 1) == 0) ? (&local_f0 | 4) : local_100), call_33_2);
                sub_14cfd1c((*(int64_t*)((char*)(arg0) + 0x310) + 280), /* sret_x8= */ &local_d8);
                sub_14a4c04(&local_108, "{", &local_d8, /* sret_x8= */ &local_m90);
                if (((local_m50) & 1) != 0) goto loc_97cd78;
                local_m4c = 0;
                local_m50 = 0;
                goto loc_97cd84;
            }
            if (*(int64_t*)((char*)(x8) + 0x120) != 0) goto loc_97cc58;
            loc_97cce4:
            sub_14a2f54("[", /* sret_x8= */ &local_f0);
            local_110 = 0;
            local_118 = 0;
            local_108 = 0;
            auto call_36_2 = wcslen@plt(((((local_f0) & 1) == 0) ? (&local_f0 | 4) : local_100));
            sub_5b5b84(&local_108, ((((local_f0) & 1) == 0) ? (&local_f0 | 4) : local_100), call_36_2);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_m58);
            sub_c6f2f8(x22, /* sret_x8= */ &local_d8);
            sub_14a4c04(&local_108, "{", &local_d8, /* sret_x8= */ &local_m90);
            if (((local_m50) & 1) == 0) {
                local_m4c = 0;
                local_m50 = 0;
            } else {
                *(int32_t*)(local_m40) = 0;
                local_m48 = 0;
            }
            sub_5b5f6c(&local_m50, 0);
            local_m90 = 0;
            local_m88 = 0;
            local_m40 = (int64_t)(local_m80);
            *(__int128*)((char*)(&local_f0) + 0x70) = *(__int128*)((char*)(&local_f0) + 0x30);
            local_m80 = 0;
            x22 = (int64_t)(&local_f0);
            if (((local_d8) & 1) == 0) {
                if (((local_108) & 1) != 0) goto loc_97cfb8;
                loc_97cf9c: // loop header
                if (((local_f0) & 1) != 0) goto loc_97cfc8;
                goto loc_97cfd0;
            }
            operator_delete@plt(local_e8);
            if (((local_108) & 1) == 0) goto loc_97cf9c;
            loc_97cfb8:
            operator_delete@plt(local_118);
            if (((local_f0) & 1) != 0) {
                loc_97cfc8:
                x0 = (int64_t)(local_100);
                loc_97cfcc:
                operator_delete@plt(x0);
            }
            loc_97cfd0:
            sub_911254(*(int64_t*)((char*)(arg0) + 0x308), &local_m50);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x258) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x260) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x278) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x280) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c8));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2c8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2b8));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2b8) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2d0));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2d0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x288) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x290));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x290) = 0;
        }
        sub_9112a8(*(int64_t*)((char*)(arg0) + 0x308), /* sret_x8= */ &local_c8);
        auto call_92_2 = sub_6d0e74(*(int64_t*)(x26), 132);
        auto call_92_3 = sub_6d0e74(*(int64_t*)(x26), 38);
        auto v92_4 = (((int32_t)((((int32_t)((((int32_t)(local_c8)) + ((int32_t)(local_m78))))) - ((int32_t)(((int32_t)(call_92_2))))))) + ((int32_t)(local_d0)));
        local_1c = (int64_t)(((int32_t)(v92_4)));
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
        x24 = (int64_t)(((int32_t)(call_92_3)));
        x25 = (int64_t)((((int32_t)(local_c8)) + ((int32_t)(local_m78))));
        x27 = (int64_t)(((int32_t)(call_92_2)));
        x28 = (int64_t)(local_d0);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            auto v93_1 = (((int32_t)((((int32_t)((((int32_t)(local_m74)) - ((int32_t)x24)))) + ((int32_t)(local_cc))))) + ((int32_t)(local_d4)));
            local_18 = (int64_t)(((int32_t)(v93_1)));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bbe408) + (x8 << 2)) + g_data_0x1bbe408)))))) { // jump table @ 0x1bbe408
                case 0: case 3: case 4: case 8: goto loc_97d164;
                case 1: case 2: goto loc_97db04;
                case 5: goto loc_97d35c;
                case 6: goto loc_97d28c;
                case 7: goto loc_97d310;
                default: goto loc_97db04;
            }
            loc_97d164:
            x23 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_1225590(x23, /* sret_x8= */ &local_108);
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, &local_108);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                auto call_99_1 = operator_new@plt(232);
                sub_9ea554(call_99_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
            }
            auto vcall_100_1 = x0->vfunc_3();
            auto call_100_2 = sub_8c23c4(&local_60, vcall_100_1);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            auto call_100_4 = sub_75c2b8();
            local_m50 = 0;
            local_m48 = 0;
            local_m50 = 40;
            local_m40 = 0;
            *(int32_t*)((char*)(&local_f0) + 0x81) = 0x73657469;
            *(__int128*)((char*)(&local_f0) + 0x71) = *(__int128*)("SeedChooserFavorites");
            local_m3b = 0;
            auto call_100_5 = sub_75c7c0(call_100_4, &local_m50, /* sret_x8= */ &local_f0);
            x23 = (int64_t)(((int32_t)(call_100_2)));
            x27 = (int64_t)(((int32_t)(call_100_5)));
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            if ((((int32_t)x27) & 1) != 0) {
                if ((((int32_t)x23) & 1) != 0) {
                    sub_98039c(arg0);
                } else {
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
                    if (x0 != 0) {
                        x0->vfunc_3();
                        *(int64_t*)((char*)(arg0) + 0x278) = 0;
                    }
                }
            }
            auto call_117_1 = sub_75c2b8();
            local_m50 = 0;
            local_m48 = 0;
            local_m50 = 38;
            local_m40 = 0;
            *(__int128*)((char*)(&local_f0) + 0x71) = *(__int128*)("GroupPlantsByFamily");
            *(int32_t*)((char*)(&local_f0) + 0x81) = 0x796c69;
            auto call_117_2 = sub_75c7c0(call_117_1, &local_m50, /* sret_x8= */ &local_f0);
            x27 = (int64_t)(((int32_t)(call_117_2)));
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            if ((((int32_t)x27) & 1) != 0) {
                sub_9804b8(arg0);
            }
            if ((((int32_t)x23) & 1) != 0) {
                auto call_122_1 = sub_147d6e4();
                if (((call_122_1) & 1) != 0) {
                    sub_147d698();
                    x27 = (int64_t)(call_123_2);
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_108);
                    auto call_140_2 = sub_14800ec(x23, (x27 + 8));
                    if (((call_140_2) & 1) != 0) {
                        auto call_141_1 = sub_147d698();
                        auto call_141_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_141_2, &local_108, /* sret_x8= */ &local_m90);
                        auto call_141_4 = RtWeakPtr_IsNull_0x14d926c(&local_m90);
                        x23 = (int64_t)(call_141_1);
                        x27 = (int64_t)(call_141_2);
                        if (((call_141_4) & 1) != 0) goto loc_97d848;
                        auto call_142_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m90);
                        auto call_142_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_142_1)));
                        x0 = (int64_t)(call_142_2);
                        if (x0 == 0) goto loc_97d848;
                        auto call_143_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m90);
                        x27 = (int64_t)(call_143_1);
                        goto loc_97d84c;
                    }
                    sub_147d698();
                    x27 = (int64_t)(call_148_2);
                    x23 = (int64_t)RtWeakPtr_Resolve(&local_108);
                    auto call_156_2 = sub_147ef24(x23, (x27 + 8));
                    if (((call_156_2) & 1) != 0) {
                        sub_147d698();
                        x27 = (int64_t)(call_157_2);
                        x23 = (int64_t)RtWeakPtr_Resolve(&local_108);
                        auto call_179_2 = sub_14804c0(x23, (x27 + 8));
                        if (((call_179_2) & 1) != 0) {
                            auto call_180_1 = sub_147d698();
                            auto call_180_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_180_2, &local_108, /* sret_x8= */ &local_m90);
                            auto call_180_4 = RtWeakPtr_IsNull_0x14d926c(&local_m90);
                            x23 = (int64_t)(call_180_1);
                            x27 = (int64_t)(call_180_2);
                            if (((call_180_4) & 1) != 0) goto loc_97e180;
                            auto call_181_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m90);
                            auto call_181_2 = RtObjectIdMgr_GetTable_0x14f31a4(x27, ((int32_t)(call_181_1)));
                            x0 = (int64_t)(call_181_2);
                            if (x0 == 0) goto loc_97e180;
                            auto call_182_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m90);
                            x27 = (int64_t)(call_182_1);
                            goto loc_97e184;
                        }
                    }
                }
            }
            loc_97dafc:
            loc_97db00:
            RtWeakPtr_Reset_0x14d9154();
        }
        loc_97db04:
        auto call_185_1 = sub_75c2b8();
        local_m50 = 0;
        local_m48 = 0;
        local_m50 = 18;
        local_m40 = 0;
        *(uint16_t*)((char*)(&local_f0) + 0x79) = 110;
        *(int64_t*)((char*)(&local_f0) + 0x71) = *(int64_t*)("ZenGarden");
        auto call_185_2 = sub_75c7c0(call_185_1, &local_m50);
        x23 = (int64_t)(((int32_t)(call_185_2)));
        x28 = (int64_t)(&local_f0);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        if ((((int32_t)x23) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x2a0) = 0;
            }
            auto call_190_1 = sub_13ab998();
            if (((call_190_1) & 1) != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                sub_1225590(x23, /* sret_x8= */ &local_m90);
                x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
                x21 = (int64_t)RtWeakPtr_Resolve(&local_m58);
                sub_97fdc4(arg0, (x21 + 8));
                x23 = (int64_t)(call_199_3);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_m90);
                auto call_203_2 = sub_c6cd8c(x23, -1, -1, 0);
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
                x25 = (int64_t)(*(int64_t*)((char*)(call_203_2) + 0x120));
                x27 = (int64_t)(*(int64_t*)((char*)(call_203_2) + 0x128));
                if (x23 == 0) {
                    auto call_204_1 = operator_new@plt(72);
                    sub_10cc164(call_204_1);
                    x23 = (int64_t)(*(int64_t*)((char*)(x24) + 0x50));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, &local_m90);
                auto call_205_3 = sub_10cc6f4(x23, &local_58);
                RtWeakPtr_Reset_0x14d9154(&local_58);
                auto call_205_5 = sub_ce4d8c();
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_205_5 + 984));
                auto call_205_8 = sub_5d8abc(&local_50);
                x23 = (int64_t)(((int32_t)(call_205_3)));
                x24 = (int64_t)((call_205_5 + 984));
                if (((call_205_8) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, x24);
                    auto call_206_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_206_3, &local_48, /* sret_x8= */ &local_m50);
                    auto call_206_5 = RtWeakPtr_IsNull_0x14d926c(&local_m50);
                    x24 = (int64_t)(call_206_3);
                    if (((call_206_5) & 1) != 0) goto loc_97dd9c;
                    auto call_207_1 = RtWeakPtr_GetTableId_0x14d9178(&local_m50);
                    auto call_207_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_207_1)));
                    x0 = (int64_t)(call_207_2);
                    if (x0 == 0) goto loc_97dd9c;
                    auto call_208_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_m50);
                    x24 = (int64_t)(call_208_1);
                    goto loc_97dda0;
                }
                x24 = 0;
                loc_97ddbc:
                RtWeakPtr_Reset_0x14d9154(&local_50);
                auto v212_2 = (((int32_t)((((int32_t)(((uint64_t)(((int32_t)((((int32_t)x22) - 5)))) < (uint64_t)(3)))) | ((int32_t)x21)))) | ((int32_t)((x25 == x27))));
                x25 = (int64_t)(((uint64_t)(((int32_t)((((int32_t)x22) - 5)))) < (uint64_t)(3)));
                if ((((int32_t)((((int32_t)(v212_2)) | ((int32_t)x23)))) & 1) == 0) {
                    if ((((int32_t)x24) & 1) == 0) {
                        sub_14a2f54("[", /* sret_x8= */ &local_m50);
                        x21 = (int64_t)(*(int64_t*)(&g_data_0x2569d98));
                        if (x21 == 0) {
                            auto call_215_1 = operator_new@plt(88);
                            sub_119fd68(call_215_1);
                            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0xd98));
                        }
                        RtWeakPtr_InitNull_0x14d90dc(&local_40);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_m90);
                        auto call_216_3 = sub_11a273c(x21, &local_40);
                        RtWeakPtr_Reset_0x14d9154(&local_40);
                        auto call_216_5 = operator_new@plt(0x200);
                        sub_d4fd18(call_216_5, 102, (arg0 + 504), &local_m50, ((int32_t)(((int32_t)(call_216_3)))));
                        *(int64_t*)((char*)(arg0) + 0x2a0) = call_216_5;
                        auto v216_7 = (((int32_t)((((int32_t)(local_m74)) - ((int32_t)(*(int32_t*)((char*)(call_216_5) + 0x50)))))) + ((int32_t)(local_cc)));
                        call_216_5->vfunc_52(local_1c, (((int32_t)(v216_7)) + ((int32_t)(local_d4))), *(int32_t*)((char*)(call_216_5) + 0x4c), *(int32_t*)((char*)(call_216_5) + 0x50));
                        sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x2a0)) + 0x50));
                        if (((local_m50) & 1) != 0) {
                            operator_delete@plt(local_m40);
                        }
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_m90);
            }
        }
        auto call_219_1 = sub_147d6e4();
        if (((call_219_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_1225590(x20, /* sret_x8= */ &local_f0);
            auto call_224_3 = operator_new@plt(216);
            sub_a2b5b0(call_224_3);
            *(int64_t*)((char*)(arg0) + 0x2c8) = call_224_3;
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_f0);
            sub_a2b6b8(call_224_3, &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            auto call_224_9 = sub_6d0e88(*(int64_t*)(x26), 127.0f);
            auto call_224_10 = sub_6d0e88(*(int64_t*)(x26), 232.0f);
            auto call_224_11 = sub_6d0e88(*(int64_t*)(x26), 151.5f);
            auto call_224_12 = sub_6d0e88(*(int64_t*)(x26), 20.0f);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x2c8)))->vfunc_52(((int32_t)(call_224_9)), ((int32_t)(call_224_10)), ((int32_t)(call_224_11)), ((int32_t)(call_224_12)));
            operator_new@plt(240);
            local_m90 = 0;
            local_m88 = 0;
            local_m50 = 0;
            local_m48 = 0;
            local_m40 = 0;
            auto call_224_15 = operator_new@plt(48);
            local_m40 = (int64_t)(call_224_15);
            *(uint8_t*)((char*)(call_224_15) + 0x20) = 69;
            *(__int128*)((char*)(x28) + 0x70) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_224_15) = *(__int128*)("POPANIM_UI_LEVELING_UPGRADE_BADGE");
            *(__int128*)((char*)(call_224_15) + 0x10) = *(__int128*)((char*)("POPANIM_UI_LEVELING_UPGRADE_BADGE") + 0x10);
            *(uint8_t*)((char*)(call_224_15) + 0x21) = 0;
            sub_105cef0(&local_m50, /* sret_x8= */ &local_d8);
            x21 = (int64_t)(call_224_17);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_d8);
            auto call_228_2 = PopAnimRig_getRtClass_0x9d8dac();
            auto call_228_3 = sub_9da144(x21, call_228_2);
            sub_a288b0(x20, &local_m90, call_228_3);
            *(int64_t*)((char*)(arg0) + 0x2d0) = x20;
            RtWeakPtr_Reset_0x14d9154(&local_d8);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            auto call_230_1 = sub_a28e6c(*(int64_t*)((char*)(arg0) + 0x2d0), 0);
            local_m50 = 0;
            local_m48 = 0;
            local_m50 = 8;
            local_m40 = 0;
            *(int32_t*)((char*)(x28) + 0x71) = 0x656c6469;
            local_m38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            sub_9dbedc(call_230_1, &local_m50, 0, &local_m38);
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            RtWeakPtr_Reset_0x14d9154(&local_f0);
        }
        loc_97e140:
        auto call_233_1 = RtWeakPtr_Reset_0x14d9154(&local_m58);
        x0 = (int64_t)(call_233_1);
        return x0;
        loc_97cd78:
        *(int32_t*)(local_m40) = 0;
        local_m48 = 0;
        loc_97cd84:
        sub_5b5f6c(&local_m50, 0);
        local_m90 = 0;
        local_m88 = 0;
        local_m40 = (int64_t)(local_m80);
        *(__int128*)((char*)(&local_f0) + 0x70) = *(__int128*)((char*)(&local_f0) + 0x30);
        local_m80 = 0;
        if (((local_d8) & 1) == 0) {
            if (((local_108) & 1) != 0) goto loc_97cea4;
            loc_97cdbc: // loop header
            if (((local_f0) & 1) != 0) {
                loc_97cdc4: // loop header
                operator_delete@plt(local_100);
            }
            loc_97cdcc: // loop header
            local_110 = 0;
            local_118 = 0;
            local_108 = 0;
            auto call_44_1 = wcslen@plt(((((local_m50) & 1) == 0) ? (&local_m50 | 4) : local_m40));
            sub_5b5b84(&local_108, ((((local_m50) & 1) == 0) ? (&local_m50 | 4) : local_m40), call_44_1);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_m58);
            sub_c6f2f8(x22, /* sret_x8= */ &local_f0);
            sub_14a4c04(&local_108, "{", &local_f0, /* sret_x8= */ &local_m90);
            if (((local_m50) & 1) != 0) goto loc_97ceb8;
            local_m4c = 0;
            local_m50 = 0;
            goto loc_97cec4;
        }
        operator_delete@plt(local_e8);
        if (((local_108) & 1) == 0) goto loc_97cdbc;
        loc_97cea4:
        operator_delete@plt(local_118);
        if (((local_f0) & 1) != 0) goto loc_97cdc4;
        goto loc_97cdcc;
        loc_97ceb8:
        *(int32_t*)(local_m40) = 0;
        local_m48 = 0;
        loc_97cec4:
        sub_5b5f6c(&local_m50, 0);
        local_m90 = 0;
        local_m88 = 0;
        local_m40 = (int64_t)(local_m80);
        *(__int128*)((char*)(&local_f0) + 0x70) = *(__int128*)((char*)(&local_f0) + 0x30);
        local_m80 = 0;
        x22 = (int64_t)(&local_f0);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        if (((local_108) & 1) != 0) {
            x0 = (int64_t)(local_118);
            goto loc_97cfcc;
        }
        goto loc_97cfd0;
        loc_97d28c:
        sub_6d0e74(*(int64_t*)(x26), 30);
        local_10 = (int64_t)(((int32_t)(local_m78)));
        local_c = (int64_t)(((int32_t)(local_c8)));
        local_18 = (int64_t)(((int32_t)(local_cc)));
        local_14 = (int64_t)(((int32_t)(local_d4)));
        auto call_105_2 = sub_1429ba8();
        x24 = (int64_t)(call_105_2);
        x25 = (int64_t)(call_105_3);
        x27 = (int64_t)(local_m74);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_m58);
        auto call_132_2 = sub_d95a2c(x24, (x25 + 8));
        x0 = (int64_t)(call_132_2);
        if (x0 != 0) {
            sub_d94610(*(int64_t*)((char*)(x0) + 0x168), /* sret_x8= */ &local_m50);
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            auto call_133_2 = operator_new@plt(32);
            local_100 = (int64_t)(call_133_2);
            *(__int128*)(x22) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
            *(__int128*)((char*)(call_133_2) + 0xf) = *(__int128*)((char*)("[SEED_CHOOSER_UNOWNED_IN_SPINE]") + 0xf);
            *(__int128*)(call_133_2) = *(__int128*)("[SEED_CHOOSER_UNOWNED_IN_SPINE]");
            *(uint8_t*)((char*)(call_133_2) + 0x1f) = 0;
            sub_14cfd1c(&local_f0, /* sret_x8= */ &local_108);
            sub_14a2e4c(&local_108, /* sret_x8= */ &local_m90);
            if (((local_108) & 1) != 0) {
                operator_delete@plt(local_118);
            }
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            local_f8 = 0;
            local_100 = 0;
            local_f0 = 0;
            auto call_137_1 = wcslen@plt(((((local_m90) & 1) == 0) ? (&local_m90 | 4) : local_m80));
            sub_5b5b84(&local_f0, ((((local_m90) & 1) == 0) ? (&local_m90 | 4) : local_m80), call_137_1);
            local_e8 = 0;
            local_d8 = 0;
            auto call_137_3 = wcslen@plt(((((local_m50) & 1) == 0) ? (&local_m50 | 4) : local_m40));
            sub_5b5b84(&local_d8, ((((local_m50) & 1) == 0) ? (&local_m50 | 4) : local_m40), call_137_3);
            sub_14a4c04(&local_f0, "{", &local_d8, /* sret_x8= */ &local_108);
            if (((local_m90) & 1) == 0) {
                local_m90 = 0;
            } else {
                *(int32_t*)(local_m80) = 0;
                local_m88 = 0;
            }
            sub_5b5f6c(&local_m90, 0);
            local_108 = 0;
            local_110 = 0;
            local_m80 = (int64_t)(local_118);
            *(__int128*)((char*)(x22) + 0x30) = *(__int128*)((char*)(&local_9) + 0xff);
            local_118 = 0;
            if (((local_d8) & 1) != 0) {
                operator_delete@plt(local_e8);
            }
            if (((local_f0) & 1) != 0) {
                operator_delete@plt(local_100);
            }
            auto call_165_1 = operator_new@plt(208);
            auto call_165_2 = sub_78dc64(*(int64_t*)(0x25759e8));
            local_90 = 0;
            local_a0 = (int64_t)(((int32_t)((((int32_t)(local_c)) + ((int32_t)(local_10))))));
            auto v165_3 = (((int32_t)((((int32_t)((((int32_t)x27) - ((int32_t)x23)))) + ((int32_t)(local_18))))) + ((int32_t)(local_14)));
            local_80 = 0;
            x24 = (int64_t)(call_165_1);
            x25 = (int64_t)(call_165_2);
            if (((local_m90) & 1) == 0) {
                local_90 = (int64_t)(local_m80);
                *(__int128*)(&local_80) = *(__int128*)((char*)(x22) + 0x30);
            } else {
                sub_5b5b84(&local_80, local_m80, local_m88);
            }
            sub_153bb9c(&local_70, 0x25758c8);
            auto call_168_2 = sub_16b8dec(x25, &local_a0, &local_80, 0, 1, &local_70);
            sub_1650ea0(x24, call_168_2);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            *(int64_t*)((char*)(arg0) + 0x2f0) = x24;
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
        }
        goto loc_97db04;
        loc_97d310:
        x23 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_1225590(x23, /* sret_x8= */ &local_m90);
        RtWeakPtr_InitNull_0x14d90dc(&local_68);
        RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_m90);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_128_1 = operator_new@plt(232);
            sub_9ea554(call_128_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
        }
        auto vcall_129_1 = x0->vfunc_3();
        auto call_129_2 = sub_8c23c4(&local_68, vcall_129_1);
        if (((call_129_2) & 1) != 0) {
            RtWeakPtr_Reset_0x14d9154(&local_68);
        } else {
            auto call_144_1 = sub_147d6e4();
            RtWeakPtr_Reset_0x14d9154(&local_68);
            if ((((int32_t)(((int32_t)(call_144_1)))) & 1) != 0) {
                auto call_145_1 = sub_980264(arg0, ((int32_t)x25), local_18, ((int32_t)x24));
                *(int64_t*)((char*)(arg0) + 0x290) = call_145_1;
                sub_147d698();
                x24 = (int64_t)(call_145_3);
                x23 = (int64_t)RtWeakPtr_Resolve(&local_m90);
                auto call_175_2 = sub_147ffdc(x23, (x24 + 8));
                if (((call_175_2) & 1) == 0) {
                    ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x290)))->vfunc_50(1);
                }
            }
        }
        goto loc_97db00;
        loc_97d35c:
        RtWeakPtr_InitNull_0x14d90dc(&local_b0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b0, x23);
        RtWeakPtr_InitNull_0x14d90dc(&local_b8);
        *(double*)(&local_c0) = simd_splat_imm(0xffffffff00000000);
        RtWeakPtr_CopyAssign_0x14d920c(&local_b8, &local_b0);
        auto call_111_5 = sub_5b5394(&local_b8, 101, (arg0 + 504), 0);
        *(int64_t*)((char*)(arg0) + 0x258) = call_111_5;
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x258)))->vfunc_52(local_1c, local_18, ((int32_t)x27), ((int32_t)x24));
        sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x258)) + 0x50));
        auto call_111_10 = sub_75c2b8();
        local_m50 = 0;
        local_m48 = 0;
        local_m50 = 40;
        local_m40 = 0;
        *(int32_t*)((char*)(&local_f0) + 0x81) = 0x746e616c;
        *(__int128*)((char*)(&local_f0) + 0x71) = *(__int128*)("SeedChooserRentPlant");
        local_m3b = 0;
        auto call_111_11 = sub_75c7c0(call_111_10, &local_m50, /* sret_x8= */ &local_f0);
        x23 = (int64_t)((arg0 + 504));
        x28 = (int64_t)(((int32_t)(call_111_11)));
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        if ((((int32_t)x28) & 1) != 0) {
            auto call_114_1 = sub_5b5520(*(int32_t*)((char*)(arg0) + 0x340), 103, x23);
            *(int64_t*)((char*)(arg0) + 0x260) = call_114_1;
            call_114_1->vfunc_52(((int32_t)x25), local_18, ((int32_t)x27), ((int32_t)x24));
            sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x260)) + 0x50));
        }
        goto loc_97db04;
        loc_97d848:
        x27 = 0;
        loc_97d84c:
        RtWeakPtr_Reset_0x14d9154(&local_m90);
        sub_148118c(x23, (x27 + 8), /* sret_x8= */ &local_m50);
        auto call_152_3 = sub_980658(arg0, &local_m50, 0, ((int32_t)x25), local_18, ((int32_t)x24));
        *(int64_t*)((char*)(arg0) + 0x288) = call_152_3;
        sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(call_152_3) + 0x50));
        loc_97d894: // loop header
        x0 = (int64_t)(local_m50);
        if (x0 != 0) {
            local_m48 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        goto loc_97dafc;
        loc_97dd9c:
        x24 = 0;
        loc_97dda0:
        RtWeakPtr_Reset_0x14d9154(&local_m50);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        x24 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x24) + 0x2c2))) != 0));
        goto loc_97ddbc;
        loc_97e180:
        x27 = 0;
        loc_97e184:
        RtWeakPtr_Reset_0x14d9154(&local_m90);
        sub_1480f54(x23, (x27 + 8), /* sret_x8= */ &local_m50);
        sub_147d698();
        x27 = (int64_t)(call_236_4);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_108);
        auto call_240_2 = sub_1480704(x23, (x27 + 8));
        auto call_240_3 = sub_980658(arg0, &local_m50, (((int32_t)(call_240_2)) == 0), ((int32_t)x25), local_18, ((int32_t)x24));
        *(int64_t*)((char*)(arg0) + 0x288) = call_240_3;
        sub_911290(*(int64_t*)((char*)(arg0) + 0x308), *(int32_t*)((char*)(call_240_3) + 0x50));
        goto loc_97d894;
        // 0x97c844..0x97e80c: 2034 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 437 basic blocks (104 unwind)
    }

    // helper @ 0x97e80c (1664 bytes, 416 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_97e80c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_49 = 0, local_4c = 0, local_50 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_61 = 0, local_68 = 0, local_70 = 0;
        sub_1081618(12, /* sret_x8= */ &local_70);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        x20 = (int64_t)(arg1);
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_109f36c(call_1_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x570));
        }
        local_58 = 0;
        local_60 = 0;
        local_61 = 0x656461;
        local_58 = 22;
        local_40 = 0;
        local_48 = 0;
        local_40 = 18;
        local_68 = 0;
        local_50 = 0;
        local_49 = 50;
        auto call_2_1 = sub_1098dac(x0, &local_58, &local_40, 1);
        x21 = (int64_t)(call_2_1);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        auto call_6_1 = sub_1064cdc(x21);
        if (((call_6_1) & 1) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x570));
            if (x0 == 0) {
                auto call_8_1 = operator_new@plt(40);
                sub_109f36c(call_8_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x570));
            }
            local_58 = 0;
            local_60 = 0;
            local_58 = 22;
            local_61 = 0x656461;
            local_68 = 0;
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 18;
            local_49 = 50;
            sub_1098dac(x0, &local_58, &local_40, 1);
            sub_1064884(/* sret_x8= */ &local_38);
            sub_14d91c8((arg0 + 680), &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2a0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f0));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2f0) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x260) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x258) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x278) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x280) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x288));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x288) = 0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x290));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x290) = 0;
        }
        auto call_29_1 = sub_5d8abc((arg0 + 824));
        x21 = (int64_t)((arg0 + 824));
        if (((call_29_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            *(int32_t*)((char*)(x22) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x1c0))) & 0xffffff7f)));
        }
        RtWeakPtr_CopyAssign_0x14d920c(x21, (arg1 + 40));
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        *(int32_t*)((char*)(x20) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) | 128)));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2f8));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x2f8) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x308) = 0;
        auto call_41_1 = operator_new@plt(264);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_70);
        sub_911f2c(call_41_1, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        local_58 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328))));
        local_5c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c))));
        *(__int128*)(&local_0) = *(double*)((char*)(arg0) + 0x330);
        *(double*)(&local_60) = *(double*)((char*)(arg0) + 0x330);
        auto call_41_6 = sub_6d0e88(*(int64_t*)(0x25a4618), 18.0f);
        local_58 = (int64_t)(((int32_t)(((int32_t)((call_41_6 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328))))))))))));
        auto call_41_7 = sub_6d0e88(*(int64_t*)(0x25a4618), 15.0f, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328)))))));
        local_5c = (int64_t)(((int32_t)(((int32_t)((call_41_7 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c))))))))))));
        auto call_41_8 = sub_6d0e88(*(int64_t*)(0x25a4618), 36.0f, ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c)))))));
        auto v41_9 = ((int32_t)((((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))) - call_41_8)));
        local_60 = (int64_t)(((int32_t)(v41_9)));
        auto call_41_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 188, (((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))) - call_41_8), ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_0))))))));
        auto v41_11 = ((int32_t)(((int32_t)((call_41_6 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328)))))))))));
        auto v41_12 = ((int32_t)(((int32_t)((call_41_7 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c)))))))))));
        call_41_1->vfunc_52(v41_11, v41_12, ((int32_t)(v41_9)), ((int32_t)(((int32_t)(call_41_10)))));
        sub_90c588(*(int64_t*)((char*)(call_41_1) + 0xb8), 0);
        *(int64_t*)((char*)(arg0) + 0x2f8) = call_41_1;
        *(int32_t*)((char*)(arg0) + 0x300) = 1;
        call_41_1->vfunc_92(/* sret_x8= */ &local_40);
        auto call_41_16 = sub_5d8abc((arg0 + 680));
        x20 = (int64_t)(((int32_t)((call_41_6 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x328))))))))));
        x21 = (int64_t)(((int32_t)((call_41_7 + ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x32c))))))))));
        x22 = (int64_t)((arg0 + 680));
        x25 = 0x25a4618;
        if (((call_41_16) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, x22);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            *(double*)(&local_28) = simd_splat_imm(0xffffffff00000000);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
            auto call_42_5 = sub_5b5394(&local_20, 101, (arg0 + 504), 0);
            *(int64_t*)((char*)(arg0) + 0x258) = call_42_5;
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_42_8 = sub_6d0e74(*(int64_t*)(x25), 127);
            auto call_42_9 = sub_12baacc(*(int64_t*)((char*)(arg0) + 0x258));
            auto v42_10 = (((int32_t)((((int32_t)((((int32_t)x21) - ((int32_t)(((int32_t)(call_42_9))))))) + ((int32_t)(local_44))))) + ((int32_t)(local_4c)));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x258)))->vfunc_52((((int32_t)(local_40)) + ((int32_t)x20)), v42_10, ((int32_t)(((int32_t)(call_42_8)))), ((int32_t)(((int32_t)(call_42_9)))));
            sub_97fc7c(arg0, &local_58, &local_40);
        } else {
            sub_97fc7c(arg0, &local_58, &local_40);
        }
        auto call_44_1 = RtWeakPtr_Reset_0x14d9154(&local_70);
        x0 = (int64_t)(call_44_1);
        return x0;
        // 0x97e80c..0x97ee8c: 416 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 78 basic blocks (18 unwind)
    }

    // helper @ 0x97ee8c (628 bytes, 157 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_97ee8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_10 = 0;
        sub_5d7904(g_data_0x2574bb0);
        auto call_0_2 = sub_1523634();
        auto call_0_3 = sub_75c2b8();
        std::string sso_0 = "SeedChooserRentPlant";
        auto call_0_4 = sub_75c7c0(call_0_3, sp);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_98b314(arg0);
            x0 = (int64_t)(call_1_1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            x21 = (int64_t)(((((int32_t)x21) > 0) ? -10 : 0xfffffffe));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
            if (x22 != 0) goto loc_97ef64;
            goto loc_97f01c;
        }
        if (((local_0) & 1) != 0) {
            auto call_6_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_6_1);
        }
        x21 = 0xfffffffe;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x248));
        if (x22 != 0) {
            loc_97ef64:
            auto call_8_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 178);
            sub_5d7904(g_data_0x2574bb0);
            auto call_8_3 = sub_1523634();
            auto call_8_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
            auto v8_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))) - ((int32_t)(call_8_3))))) - ((int32_t)(call_8_4)));
            auto call_8_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 170);
            x22->vfunc_52(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))) - ((int32_t)(call_8_1))))), ((int32_t)(v8_5)), ((int32_t)(call_8_6)), ((int32_t)x20));
            auto call_8_8 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)x21));
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x248)) + 0x194) = ((int32_t)(call_8_8));
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x248)) + 0x44))); // 0x97eff8
            sub_98b428(arg0, d0, simd_lane_f32(d0, 1));
            d0 = (double)(simd_scvtf_2s(*(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x248)) + 0x44))); // 0x97f010
            auto call_8_10 = sub_98b6d8(arg0, d0, simd_lane_f32(d0, 1));
            x0 = (int64_t)(call_8_10);
        }
        loc_97f01c:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x268));
        if (x20 != 0) {
            auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 178);
            sub_5d7904(g_data_0x2574bb0);
            auto call_10_3 = sub_1523634();
            auto call_10_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 70);
            auto v10_5 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x64))) - ((int32_t)(call_10_3))))) - ((int32_t)(call_10_4)));
            auto call_10_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 170);
            sub_5d7904(g_data_0x2574bb0);
            auto call_10_8 = sub_1523634();
            auto vcall_10_9 = x20->vfunc_52(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x60))) - ((int32_t)(call_10_1))))), ((int32_t)(v10_5)), ((int32_t)(((int32_t)(call_10_6)))), ((int32_t)(call_10_8)));
            x0 = (int64_t)(vcall_10_9);
        }
        return x0;
        // 0x97ee8c..0x97f100: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x97fc7c (328 bytes, 82 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_97fc7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "SeedChooserRentASlot";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_2);
        x22 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x22) & 1) != 0) {
            auto call_3_1 = sub_93b624();
            auto call_3_2 = sub_5b5520(*(int32_t*)((char*)(call_3_1) + 0xb0), 104, (arg0 + 504));
            *(int64_t*)((char*)(arg0) + 0x260) = call_3_2;
            auto call_3_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 144);
            auto call_3_4 = sub_12baacc(*(int64_t*)((char*)(arg0) + 0x260));
            auto v3_5 = (((int32_t)((((int32_t)(*(int32_t*)(arg1))) - ((int32_t)(((int32_t)(call_3_3))))))) + ((int32_t)(*(int32_t*)(arg2))));
            auto v3_6 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) - ((int32_t)(((int32_t)(call_3_4))))))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4))));
            auto vcall_3_7 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x260)))->vfunc_52((((int32_t)(v3_5)) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)))), (((int32_t)(v3_6)) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0xc)))), ((int32_t)(((int32_t)(call_3_3)))), ((int32_t)(((int32_t)(call_3_4)))));
            x0 = (int64_t)(vcall_3_7);
        }
        return x0;
        // 0x97fc7c..0x97fdc4: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x97fdc4 (1184 bytes, 296 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_97fdc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x21) + 0xd0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_3_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((call_3_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
            *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
            x21 = (int64_t)(call_3_1);
        }
        auto call_4_1 = sub_5badac((x21 + 8), arg1);
        x22 = (int64_t)(call_4_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x88));
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x90));
        if (x22 != x24) {
            do {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto v12_2 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                auto v12_3 = (((((int32_t)(*(uint8_t*)((x21 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x8))) >> 1) : *(int64_t*)((char*)((x21 + 0x8)) + 0x8));
                x2 = (int64_t)(v12_2);
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x22));
                x10 = (int64_t)((x21 + 0x8));
                x11 = (int64_t)(*(uint8_t*)((x21 + 0x8)));
                if (x2 == v12_3) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : (x10 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_980100;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x22 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x1) + x9)))) goto loc_97ffb8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_980100;
                    }
                    if (x2 == 0) goto loc_980100;
                    auto call_20_1 = memcmp@plt();
                    if (((int32_t)(call_20_1)) == 0) goto loc_980100;
                }
                loc_97ffb8:
                x22 = (int64_t)((x22 + 32));
            } while (x22 != x24);
        }
        auto call_22_1 = sub_5d8abc(&local_8);
        if (((call_22_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_ce4d8c();
            sub_aa317c();
            auto call_27_4 = sub_822bfc();
            auto call_27_5 = sub_c6d55c(x21, call_27_4);
            if (((call_27_5) & 1) == 0) goto loc_9801d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x310));
        x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x310)) + 0x118));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x118))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_980084;
            loc_980058: // loop header
            auto call_30_1 = sub_8bf6fc();
            auto call_30_2 = sub_1241534(call_30_1, (*(int64_t*)((char*)(arg0) + 0x310) + 280));
            if (((call_30_2) & 1) != 0) goto loc_980100;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x310));
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x130))) != 0) goto loc_98008c;
            goto loc_9800f4;
        }
        if (*(int64_t*)((char*)(x8) + 0x120) != 0) goto loc_980058;
        loc_980084:
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x130))) != 0) {
            loc_98008c:
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto call_39_2 = sub_c6e6c4(x21);
            if (((call_39_2) & 1) != 0) goto loc_9801d0;
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x310));
        }
        loc_9800f4:
        int64_t prev_x8_41 = x8;
        x8 = (int64_t)((*(int64_t*)((char*)(x8) + 0x108) - *(int64_t*)((char*)(x8) + 0x100)));
        x22 = (int64_t)(*(int64_t*)((char*)(prev_x8_41) + 0x100));
        if (x8 == 0) {
            loc_980100:
            x21 = 0;
        } else {
            local_0 = (int64_t)((arg1 + 1));
            auto v43_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x20 = (int64_t)(v43_1);
            x24 = 0;
            x25 = (int64_t)(*(uint8_t*)(arg1));
            x26 = 24;
            x27 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x28 = (int64_t)((-((uint64_t)(*(uint8_t*)(arg1)) >> 1)));
            do {
                auto v44_1 = (((((int32_t)(*(uint8_t*)((x22 + (x24 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + (x24 * x26)))) >> 1) : *(int64_t*)((char*)((x22 + (x24 * x26))) + 0x8));
                x8 = (int64_t)((x22 + (x24 * x26)));
                x9 = (int64_t)(*(uint8_t*)((x22 + (x24 * x26))));
                if (x20 == v44_1) {
                    x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)((x22 + (x24 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x25) & 1) == 0) {
                        if (x20 == 0) goto loc_9801d0;
                        x8 = (int64_t)(x28);
                        x9 = (int64_t)(local_0);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9801bc;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_9801d0;
                    }
                    if (x20 == 0) goto loc_9801d0;
                    auto call_52_1 = memcmp@plt(x19, x1, x20);
                    if (((int32_t)(call_52_1)) == 0) goto loc_9801d0;
                }
                loc_9801bc:
                x21 = 0;
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x27) > (uint64_t)(x24));
        }
        loc_9801d4:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x21);
        loc_9801d0:
        x21 = 1;
        goto loc_9801d4;
        // 0x97fdc4..0x980264: 296 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 69 basic blocks (6 unwind)
    }

    // helper @ 0x980264 (312 bytes, 78 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_980264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 165);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, g_data_0x1c48058, 0);
        auto call_0_3 = sub_5b4be4(110, (arg0 + 504), sp);
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_3);
        x23 = (int64_t)(((int32_t)(call_0_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_14a2f54("[", /* sret_x8= */ sp);
        x22->vfunc_94(sp);
        x22->vfunc_52(((int32_t)x21), ((int32_t)x20), ((int32_t)x23), ((int32_t)x19));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x22;
        // 0x980264..0x98039c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x98039c (284 bytes, 71 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98039c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0x278) = 0;
        }
        auto call_2_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 18.0f);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x328))); // 0x9803f0
        auto call_2_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 15.0f, s1);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x32c))); // 0x980404
        sub_6d0e88(*(int64_t*)(0x25a4618), 36.0f, s1);
        sub_6d0e74(*(int64_t*)(0x25a4618), 188);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_2_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 11);
        auto call_2_7 = sub_5e7aa4(g_data_0x2574e30);
        auto call_2_8 = sub_5e7aa4(g_data_0x2574e08);
        auto call_2_9 = sub_5b5934(((int32_t)((((int32_t)(((int32_t)(call_2_5)))) + ((int32_t)(((int32_t)((call_2_1 + s1)))))))), ((int32_t)((((int32_t)(call_2_6)) + ((int32_t)(((int32_t)((call_2_2 + s1)))))))), 107, (arg0 + 504), call_2_7, call_2_8);
        *(int64_t*)((char*)(arg0) + 0x278) = call_2_9;
        return sub_98c6e4(arg0);
        // 0x98039c..0x9804b8: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9804b8 (416 bytes, 104 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_9804b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        float s1 = 0.0f;
        int64_t local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e88(*(int64_t*)(0x25a4618), 18.0f);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x328))); // 0x980510
        auto call_0_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 15.0f, s1);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x32c))); // 0x980524
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 36.0f, s1);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x330))); // 0x980544
        sub_6d0e74(*(int64_t*)(0x25a4618), 188, (s1 - call_0_3), s1);
        sub_5d7904(g_data_0x2574ef8);
        auto call_0_6 = sub_1523624();
        auto call_0_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_0_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
        auto v0_9 = (((int32_t)((((int32_t)(((int32_t)((s1 - call_0_3))))) + ((int32_t)(((int32_t)((call_0_1 + s1)))))))) - ((int32_t)(((int32_t)(call_0_6)))));
        auto call_0_10 = sub_5e7aa4(g_data_0x2574ef8);
        auto call_0_11 = sub_5e7aa4(g_data_0x2574ed0);
        auto call_0_12 = sub_5b5934(((int32_t)((((int32_t)(v0_9)) - ((int32_t)(((int32_t)(call_0_7))))))), ((int32_t)((((int32_t)(call_0_8)) + ((int32_t)(((int32_t)((call_0_2 + s1)))))))), 109, (arg0 + 504), call_0_10, call_0_11);
        *(int64_t*)((char*)(arg0) + 0x280) = call_0_12;
        sub_637758(&local_30, g_data_0x2574ef8, 1);
        sub_637758(&local_8, g_data_0x2574ed0, 1);
        auto call_0_15 = sub_12baa08(call_0_12, &local_30, &local_8, 0, 1);
        x0 = (int64_t)(call_0_15);
        return x0;
        // 0x9804b8..0x980658: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x980658 (1156 bytes, 289 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_980658(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 165);
        local_28 = 0;
        local_38 = 0;
        sub_5b5b84(&local_28, g_data_0x1c48058, 0);
        auto call_0_3 = sub_5b4be4(108, (arg0 + 504), &local_28);
        x19 = (int64_t)(((int32_t)(arg5)));
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(call_0_3);
        x23 = (int64_t)(((int32_t)(call_0_1)));
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(((int32_t)(arg2)));
        x26 = 0x25a4618;
        x27 = (int64_t)(__tp_idr_el0());
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_d0 = 0;
        local_e0 = 0;
        sub_5b5b84(&local_d0, g_data_0x1c48058, 0);
        sub_14a2f54((((((int32_t)x25) & 1) != 0) ? "[" : "["), /* sret_x8= */ &local_b8);
        auto call_2_3 = sub_1236b68(arg1, 11);
        x0 = (int64_t)(call_2_3);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) >= 1) {
                sub_14d5764("%d", /* sret_x8= */ &local_28);
                sub_14cfd1c(&local_28, /* sret_x8= */ &local_a0);
                if (((local_28) & 1) != 0) {
                    operator_delete@plt(local_38);
                }
                auto call_6_1 = sub_78dc64(*(int64_t*)(0x2575a10));
                local_80 = 0;
                local_90 = 0;
                x24 = (int64_t)(call_6_1);
                x25 = 0x2575a10;
                if (((local_b8) & 1) != 0) goto loc_9807e4;
                local_90 = (int64_t)(local_c8);
                *(__int128*)(&local_80) = *(__int128*)(&local_b8);
                goto loc_9807f0;
            }
        }
        sub_5ba964(&local_d0, ((((local_b8) & 1) == 0) ? (&local_b8 | 4) : local_c8), ((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
        loc_980980:
        x22->vfunc_94(&local_d0);
        x22->vfunc_52(((int32_t)x21), ((int32_t)x20), ((int32_t)x23), ((int32_t)x19));
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        return x22;
        loc_9807e4:
        sub_5b5b84(&local_80, local_c8, local_c0);
        loc_9807f0:
        auto call_10_1 = sub_16b5150(x24, &local_80);
        x24 = (int64_t)(((int32_t)(call_10_1)));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_12_1 = sub_6d0e74(*(int64_t*)(x26), 73);
        if (((int32_t)x24) > ((int32_t)(call_12_1))) {
            auto call_13_1 = sub_6d0e74(*(int64_t*)(x26), 73);
            x24 = (int64_t)(((int32_t)(call_13_1)));
        }
        auto call_14_1 = sub_78dc64(*(int64_t*)(x25));
        local_60 = 0;
        local_70 = 0;
        x25 = (int64_t)(call_14_1);
        if (((local_a0) & 1) == 0) {
            local_70 = (int64_t)(local_b0);
            *(__int128*)(&local_60) = *(__int128*)(&local_a0);
        } else {
            sub_5b5b84(&local_60, local_b0, local_a8);
        }
        auto call_17_1 = sub_16b5150(x25, &local_60);
        x25 = (int64_t)(((int32_t)(call_17_1)));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_19_1 = sub_6d0e74(*(int64_t*)(x26), 50);
        if (((int32_t)x25) > ((int32_t)(call_19_1))) {
            auto call_20_1 = sub_6d0e74(*(int64_t*)(x26), 50);
            x25 = (int64_t)(((int32_t)(call_20_1)));
        }
        auto call_21_1 = sub_6d0e74(*(int64_t*)(x26), 2);
        auto call_21_2 = sub_5d7904(g_data_0x2574f20);
        auto v21_3 = (((int32_t)((((int32_t)((((int32_t)x23) - ((int32_t)x24)))) - ((int32_t)x25)))) - (((int32_t)(((int32_t)(call_21_1)))) << 1));
        auto v21_4 = ((((int32_t)((((int32_t)(v21_3)) - ((int32_t)(*(int32_t*)((char*)(call_21_2) + 0x48)))))) >= 0) ? ((int32_t)((((int32_t)(v21_3)) - ((int32_t)(*(int32_t*)((char*)(call_21_2) + 0x48)))))) : (((int32_t)((((int32_t)(v21_3)) - ((int32_t)(*(int32_t*)((char*)(call_21_2) + 0x48)))))) + 1));
        local_50 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v21_4))) >> 1))));
        sub_12bb13c(x22, &local_b8, &local_50, 0);
        sub_637758(&local_28, g_data_0x2574f20, 1);
        auto v21_7 = (((int32_t)((((int32_t)(((int32_t)(call_21_1)))) + ((int32_t)x24)))) + ((int32_t)(((int32_t)(((int32_t)(v21_4))) >> 1))));
        auto v21_8 = (((int32_t)((((int32_t)(((int32_t)(call_21_1)))) + ((int32_t)x25)))) + ((int32_t)(*(int32_t*)((char*)(call_21_2) + 0x48))));
        local_18 = (int64_t)(((int32_t)(v21_7)));
        sub_12bb320(x22, &local_a0, &local_28, ((int32_t)(((int32_t)(call_21_1)))), &local_18, 0, 1.0f);
        int64_t prev_x21_21 = x21;
        x21 = (int64_t)(((int32_t)x20));
        x27 = (int64_t)(((int32_t)prev_x21_21));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        x20 = (int64_t)(((int32_t)x21));
        x21 = (int64_t)(((int32_t)x27));
        goto loc_980980;
        // 0x980658..0x980adc: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (10 unwind)
    }

    // helper @ 0x980adc (724 bytes, 181 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_980adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s1 = 0.0f;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x8)) == ((int32_t)(*(int32_t*)((char*)(x20) + 0x23c)))) {
            sub_977468(arg0, ((*(int64_t*)((char*)(arg0) + 0x220) + (((int32_t)(x8)) << 6)) - 64));
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
            x19 = 1;
            x23 = (int64_t)((arg0 + 544));
        } else {
            x19 = 0;
            x23 = (int64_t)((arg0 + 544));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)(x23) + (((int32_t)(x8)) << 6)) + 40));
        *(int32_t*)((char*)(x21) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x1c0))) & 0xffffdfff)));
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x1d8))) != 0) {
            *(int32_t*)((char*)(x21) + 0x1d8) = 0;
            sub_122500c(x21);
        }
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
        if (((int32_t)(x20)) >= 1) {
            x24 = (int64_t)((((int32_t)(x20)) + 1));
            x25 = (int64_t)((((int32_t)(x20)) << 6));
            do {
                *(int64_t*)((char*)((*(int64_t*)(x23) + x25)) + 0x20) = *(int64_t*)((char*)((*(int64_t*)(x23) + x25)) - 0x20);
                *(__int128*)((*(int64_t*)(x23) + x25)) = *(__int128*)((char*)((*(int64_t*)(x23) + x25)) - 0x40);
                *(__int128*)((char*)((*(int64_t*)(x23) + x25)) + 0x10) = *(__int128*)((char*)((*(int64_t*)(x23) + x25)) - 0x30);
                RtWeakPtr_CopyAssign_0x14d920c(((*(int64_t*)(x23) + x25) + 40), ((*(int64_t*)(x23) + x25) - 24));
                *(uint8_t*)((char*)((*(int64_t*)(x23) + x25)) + 0x34) = ((int32_t)(*(uint8_t*)((char*)((*(int64_t*)(x23) + x25)) - 0xc)));
                *(int32_t*)((char*)((*(int64_t*)(x23) + x25)) + 0x30) = ((int32_t)(*(int32_t*)((char*)((*(int64_t*)(x23) + x25)) - 0x10)));
                auto call_11_2 = RtWeakPtr_CopyAssign_0x14d920c(((*(int64_t*)(x23) + x25) + 56), ((*(int64_t*)(x23) + x25) - 8));
                *(int32_t*)((char*)((*(int64_t*)(x23) + x25)) + 0x24) = ((int32_t)x20);
                x0 = (int64_t)(call_11_2);
                if (((int32_t)(*(int32_t*)((char*)((*(int64_t*)(x23) + x25)) + 0x30))) == 2) {
                    auto call_12_1 = sub_975598(x0, ((int32_t)x20));
                    *(float*)((char*)((*(int64_t*)(x23) + x25)) + 0x18) = call_12_1;
                    *(float*)((char*)((*(int64_t*)(x23) + x25)) + 0x1c) = s1;
                } else {
                    auto call_13_1 = sub_975598(x0, ((int32_t)x20));
                    *(float*)((*(int64_t*)(x23) + x25)) = call_13_1;
                    *(float*)((char*)((*(int64_t*)(x23) + x25)) + 0x4) = s1;
                    x21 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)(x23) + x25) + 40));
                    sub_5c1a08(x21, *(float*)((*(int64_t*)(x23) + x25)), *(float*)((char*)((*(int64_t*)(x23) + x25)) + 0x4));
                }
                x20 = (int64_t)((((int32_t)x20) - 1));
                x24 = (int64_t)((x24 - 1));
                x25 = (int64_t)((x25 - 64));
            } while (x24 > 1);
        }
        *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x30) = 8;
        *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x24) = 0;
        auto call_19_1 = RtWeakPtr_CopyAssign_0x14d920c((*(int64_t*)(x23) + 40), &local_8);
        auto call_19_2 = sub_975598(call_19_1, 0);
        *(float*)(*(int64_t*)(x23)) = call_19_2;
        *(float*)((char*)(*(int64_t*)(x23)) + 0x4) = s1;
        return ((int32_t)x19);
        // 0x980adc..0x980db0: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (7 unwind)
    }

    // helper @ 0x980db0 (584 bytes, 146 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_980db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, ((*(int64_t*)((char*)(arg0) + 0x208) + (((int32_t)(arg1)) << 6)) + 40), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_980e30;
            }
        }
        x20 = 0;
        loc_980e30:
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(x20) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0))) & 0xfffffffd)));
        x20 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x208) + (x22 << 6)) + 40));
        sub_1225124(x20, 0);
        auto call_8_3 = sub_5d8abc(((*(int64_t*)((char*)(arg0) + 0x208) + (x22 << 6)) + 56));
        x0 = (int64_t)(call_8_3);
        if (((x0) & 1) != 0) {
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
                auto call_10_1 = operator_new@plt(64);
                *(int64_t*)(call_10_1) = &vtable_CheatManager;
                *(int64_t*)((call_10_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
                *(int64_t*)((call_10_1 + 0x28)) = 0;
                *(int64_t*)((char*)(x20) + 0xd0) = call_10_1;
                *(int32_t*)((char*)(call_10_1) + 0x38) = 1;
                *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x20) = (call_10_1 + 0x28);
                *(uint8_t*)((char*)(call_10_1) + 0x3c) = 0;
            }
            *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x208) + (x22 << 6))) + 0x30) = 5;
            x19 = (int64_t)RtWeakPtr_Resolve(((*(int64_t*)((char*)(arg0) + 0x208) + (x22 << 6)) + 40));
        *(int32_t*)((char*)(x19) + 0x1c0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x1c0))) & 0xffffdfff)));
        x0 = (int64_t)(call_16_1);
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x1d8))) != 0) {
            *(int32_t*)((char*)(x19) + 0x1d8) = 0;
            auto call_17_1 = sub_122500c(x19);
            x0 = (int64_t)(call_17_1);
        }
        goto loc_980fa4;
        // 0x980db0..0x980ff8: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x980ff8 (796 bytes, 199 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_980ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x210) - *(int64_t*)((char*)(arg0) + 0x208)));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x210) - *(int64_t*)((char*)(x0) + 0x208))) >> 6))) >= 1) {
            x8 = 0;
            x9 = (int64_t)((((int64_t)((uint64_t)(x9) << 26)) >> 32));
            x23 = 0;
            loc_981044: // loop header
            if (((int32_t)(*(uint8_t*)((char*)((x20 + x23)) + 0x34))) == 0) {
                x8 = (int64_t)((x8 + 1));
                x23 = (int64_t)((x23 + 64));
                if (x8 < x9) goto loc_981044;
                goto loc_98129c;
            }
            if ((((int32_t)x8) & (1ULL << 31)) == 0) {
                x8 = (int64_t)(((x20 + x23) + 0x30));
                if (((int32_t)((((int32_t)(*(int32_t*)(x8))) & 0xfffffffe))) != 4) {
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x238));
                    if (((int32_t)(x9)) >= 1) {
                        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
                        if (((int32_t)x9) == 1) {
                            x11 = 0;
                            x12 = 1;
                        } else {
                            x11 = (int64_t)((x9 & 0xfffffffe));
                            x12 = 1;
                            x13 = (int64_t)((x10 + 116));
                            x14 = 1;
                            x15 = (int64_t)((x9 & 0xfffffffe));
                            do {
                                x12 = (int64_t)((((int32_t)x12) & ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x13) - 0x40))) == 0)))));
                                int64_t prev_x13_11 = x13;
                                x13 = (int64_t)((x13 + 0x80));
                                x14 = (int64_t)((((int32_t)x14) & ((int32_t)((((int32_t)(*(uint8_t*)(prev_x13_11))) == 0)))));
                                x15 = (int64_t)((x15 - 2));
                            } while (x15 != 0);
                            x12 = (int64_t)((((int32_t)x14) & ((int32_t)x12)));
                            if (x11 == x9) goto loc_98110c;
                        }
                        x10 = (int64_t)(((x10 + (x11 << 6)) + 52));
                        x11 = (int64_t)((x9 - x11));
                        do {
                            int64_t prev_x10_14 = x10;
                            x10 = (int64_t)((x10 + 0x40));
                            x11 = (int64_t)((x11 - 1));
                            x12 = (int64_t)((((int32_t)x12) & ((int32_t)((((int32_t)(*(uint8_t*)(prev_x10_14))) == 0)))));
                        } while (x11 != 0);
                        loc_98110c:
                        if ((((int32_t)x12) & 1) != 0) {
                            auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                            RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, ((*(int64_t*)((char*)(arg0) + 0x220) + (((int32_t)(x9)) << 6)) - 24), /* sret_x8= */ &local_10);
                            auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                            x20 = (int64_t)(call_16_1);
                            if (((call_16_3) & 1) != 0) goto loc_981170;
                            auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                            auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_17_1)));
                            x0 = (int64_t)(call_17_2);
                            if (x0 == 0) goto loc_981170;
                            auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                            x20 = (int64_t)(call_18_1);
                            goto loc_981174;
                        }
                    }
                    x9 = 8;
                    x21 = 0;
                    loc_981228:
                    *(int32_t*)(x8) = ((int32_t)x9);
                    x19 = (int64_t)RtWeakPtr_Resolve(((x20 + x23) + 40));
                    auto v33_2 = ((((int32_t)x21) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x1c0))) & 0xfffffffd))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x1c0))) | 2))));
                    *(int32_t*)((char*)(x19) + 0x1c0) = ((int32_t)(v33_2));
                    x0 = (int64_t)(call_33_1);
                }
            }
        }
        loc_98129c:
        return x0;
        loc_981170:
        x20 = 0;
        loc_981174:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        sub_1225590(x20, /* sret_x8= */ &local_8);
        auto call_21_3 = sub_5d8abc(&local_8);
        if (((call_21_3) & 1) != 0) {
            auto call_22_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_22_1, &local_8, /* sret_x8= */ &local_10);
            auto call_22_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x20 = (int64_t)(call_22_1);
            if (((call_22_3) & 1) != 0) goto loc_9811ec;
            auto call_23_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_23_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_23_1)));
            x0 = (int64_t)(call_23_2);
            if (x0 == 0) goto loc_9811ec;
            auto call_24_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_24_1);
            goto loc_9811f0;
        }
        x20 = (int64_t)(&local_8);
        x21 = 1;
        loc_981208:
        RtWeakPtr_Reset_0x14d9154(x20);
        x8 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x208) + x23) + 48));
        x9 = (int64_t)(((((int32_t)x21) != 0) ? 0 : 8));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        goto loc_981228;
        loc_9811ec:
        x21 = 0;
        loc_9811f0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)(&local_8);
        x21 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x21) + 0xe2))) == 0));
        goto loc_981208;
        // 0x980ff8..0x981314: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (5 unwind)
    }

    // helper @ 0x987368 (928 bytes, 232 instructions, role=helper_d6, classCallers=23)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_987368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_64 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x22 = (int64_t)(*(int64_t*)(arg1));
        if (x20 != x22) {
            do {
                auto call_1_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 - 8));
            } while (x22 != x20);
        }
        *(int64_t*)((char*)(arg1) + 0x8) = x22;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x228));
        if (x22 != x26) {
            local_0 = (int64_t)(&vtable_ObjectTypeDirectory_PlantType);
            x19 = (int64_t)(((char*)(&local_30) + 40));
            x20 = (int64_t)(((char*)(&local_30) + 56));
            x28 = (int64_t)(((char*)(&local_30) + 48));
            do {
                *(__int128*)(&local_40) = *(__int128*)((char*)(x22) + 0x10);
                *(__int128*)(&local_30) = *(__int128*)(x22);
                RtWeakPtr_InitNull_0x14d90dc(x19);
                RtWeakPtr_CopyAssign_0x14d920c(x19, (x22 + 0x28));
                *(uint8_t*)((char*)(x28) + 0x4) = ((int32_t)(*(uint8_t*)((char*)((x22 + 0x28)) + 0xc)));
                *(int32_t*)(x28) = ((int32_t)(*(int32_t*)((char*)((x22 + 0x28)) + 0x8)));
                RtWeakPtr_InitNull_0x14d90dc(x20);
                RtWeakPtr_CopyAssign_0x14d920c(x20, ((x22 + 0x28) + 16));
                auto call_4_5 = sub_5d8abc(x19);
                x22 = (int64_t)(((x22 + 0x28) + 16));
                if (((call_4_5) & 1) != 0) {
                    if (((int32_t)((((int32_t)(local_60)) & 0xfffffffe))) == 2) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_28);
                        if (((int32_t)(local_64)) != 0) {
                            x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                            if (x23 == 0) {
                                auto call_8_1 = operator_new@plt(64);
                                *(int64_t*)((char*)(call_8_1) + 0x18) = 0;
                                *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
                                *(int64_t*)((char*)(x27) + 0x18) = call_8_1;
                                *(int64_t*)(call_8_1) = local_0;
                                *(int64_t*)((call_8_1 + 0x10)) = 0;
                                *(int64_t*)((char*)(call_8_1) + 0x8) = (call_8_1 + 0x10);
                                *(int64_t*)((char*)(call_8_1) + 0x28) = 0;
                                *(int64_t*)((char*)(call_8_1) + 0x30) = 0;
                                *(uint8_t*)((char*)(call_8_1) + 0x38) = 0;
                                *(int32_t*)((char*)(call_8_1) + 0x3c) = -1;
                                x23 = (int64_t)(call_8_1);
                            }
                            local_8 = 0;
                            local_8 = 16;
                            local_18 = 0;
                            auto call_9_1 = sub_5badac((x23 + 8), &local_8);
                            x24 = (int64_t)(call_9_1);
                            if ((x23 + 16) == x24) goto loc_98758c;
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x24 + 56));
                            goto loc_987594;
                        }
                        x23 = (int64_t)RtWeakPtr_Resolve(x19);
                        sub_1225590(x23, /* sret_x8= */ &local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_20);
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        loc_9875b8:
                        auto call_19_1 = sub_5d8abc(&local_28);
                        if (((call_19_1) & 1) != 0) {
                            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                            if (x23 != *(int64_t*)((char*)(arg1) + 0x10)) {
                                RtWeakPtr_InitNull_0x14d90dc(x23);
                                RtWeakPtr_CopyAssign_0x14d920c(x23, &local_28);
                                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                            } else {
                                sub_95c740(arg1, &local_28);
                            }
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_28);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(x20);
                auto call_24_2 = RtWeakPtr_Reset_0x14d9154(x19);
                x0 = (int64_t)(call_24_2);
                x22 = (int64_t)((x22 + 8));
            } while (x22 != x26);
        }
        return x0;
        loc_98758c:
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        loc_987594:
        sub_14d91c8(&local_28, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        goto loc_9875b8;
        // 0x987368..0x987708: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (9 unwind)
    }

    // helper @ 0x987950 (480 bytes, 120 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_987950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if (x20 != x23) {
            do {
                auto call_6_1 = sub_5d8abc((x20 + 40));
                if (((call_6_1) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve((x20 + 40));
                    sub_1225590(x21, /* sret_x8= */ sp);
                    auto call_11_3 = sub_5ab660(sp, &local_8);
                    if (((call_11_3) & 1) != 0) {
                        RtWeakPtr_Reset_0x14d9154(sp);
                        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x30))) != 0) goto loc_987ab4;
                        sub_977468(arg0, x20);
                        goto loc_987ab4;
                    }
                    RtWeakPtr_Reset_0x14d9154(sp);
                }
                loc_987ab4:
                x20 = (int64_t)((x20 + 64));
            } while (x23 != x20);
        }
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0x987950..0x987b30: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x98b314 (276 bytes, 69 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98b314(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x238))) >= 1) {
            x22 = 0;
            x23 = 0;
            x24 = 40;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x220) + x24));
                auto v6_2 = (((int32_t)((((uint32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x1c0)))) >> 13) & 0x1))) + ((int32_t)x22));
                x22 = (int64_t)(v6_2);
                x23 = (int64_t)((x23 + 1));
                x24 = (int64_t)((x24 + 64));
            } while (x23 < *(int32_t*)((char*)(arg0) + 0x238));
            goto loc_98b3d8;
        }
        x22 = 0;
        loc_98b3d8:
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x340));
        return (((int32_t)x8) * ((int32_t)x22));
        // 0x98b314..0x98b428: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x98b428 (688 bytes, 172 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98b428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_40 = "SeedChooserRentPlant";
        auto call_0_2 = sub_75c7c0(call_0_1, &sso_40);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x20) & 1) != 0) {
            auto call_3_1 = sub_98b314(arg0);
            x0 = (int64_t)(call_3_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2b0));
            x20 = (int64_t)(((int32_t)(call_3_1)));
            if (((int32_t)(((int32_t)(x0)))) != 0) {
                if (x8 == 0) {
                    sub_153bc90(&local_40, 4);
                    auto call_5_2 = operator_new@plt(208);
                    auto call_5_3 = sub_78dc64(*(int64_t*)(0x2575a68));
                    auto call_5_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 37);
                    sub_5d7904(g_data_0x2574f20);
                    auto call_5_6 = sub_1523624();
                    auto call_5_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
                    auto call_5_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 70);
                    auto call_5_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
                    local_28 = 0;
                    local_38 = 0;
                    sub_153bb9c(&local_18, &local_40);
                    float fv5_11 = ((farg0 + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_4)))))))) - ((float)((int32_t)(((int32_t)(((int32_t)(call_5_6))))))));
                    auto call_5_12 = sub_16b8cc4(call_5_3, &local_28, 2, 0, &local_18, fv5_11, (farg1 + ((float)((int32_t)(((int32_t)(((int32_t)(call_5_7)))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_5_8))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_5_9))))))));
                    sub_1650ea0(call_5_2, call_5_12);
                    *(int64_t*)((char*)(arg0) + 0x2b0) = call_5_2;
                    if (((local_28) & 1) != 0) {
                        operator_delete@plt(local_38);
                    }
                }
                std_to_string@plt(((int32_t)x20), /* sret_x8= */ &local_40);
                sub_14cfd1c(&local_40, /* sret_x8= */ sp);
                auto call_7_3 = sub_16515d0(*(int64_t*)((char*)(arg0) + 0x2b0), sp);
                x0 = (int64_t)(call_7_3);
                if (((local_0) & 1) != 0) {
                    auto call_8_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_8_1);
                }
                if (((local_40) & 1) == 0) goto loc_98b62c;
                auto call_10_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_10_1);
                goto loc_98b62c;
            }
            if (x8 != 0) {
                auto vcall_12_1 = x8->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x2b0) = 0;
                x0 = (int64_t)(vcall_12_1);
            }
        }
        loc_98b62c:
        return x0;
        // 0x98b428..0x98b6d8: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x98b6d8 (728 bytes, 182 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98b6d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        auto call_0_2 = LevelScoringModule_getRtClass_0x6e6de8();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_3);
        d8 = (double)(farg1);
        if (x0 != 0) {
            auto call_1_1 = sub_6e755c(x21);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_6e3918(x21);
                x20 = (int64_t)(((int32_t)(call_2_1)));
                if (*(int64_t*)((char*)(arg0) + 0x2c0) == 0) {
                    sub_153bc90(&local_38, 5);
                    auto call_3_2 = operator_new@plt(208);
                    auto call_3_3 = sub_78dc64(*(int64_t*)(0x2575a08));
                    auto call_3_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 12);
                    auto call_3_5 = sub_6d0e74(*(int64_t*)(0x25a4618), -70);
                    auto call_3_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 150);
                    auto call_3_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 70);
                    local_60 = 0;
                    local_70 = 0;
                    sub_153bb9c(&local_50, &local_38);
                    auto call_3_9 = sub_16b8cc4(call_3_3, &local_60, 1, 0, &local_50, (farg0 + ((float)((int32_t)(((int32_t)(((int32_t)(call_3_4)))))))), (s8 + ((float)((int32_t)(((int32_t)(((int32_t)(call_3_5)))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_3_6))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_3_7))))))));
                    sub_1650ea0(call_3_2, call_3_9);
                    *(int64_t*)((char*)(arg0) + 0x2c0) = call_3_2;
                    if (((local_60) & 1) != 0) {
                        operator_delete@plt(local_70);
                    }
                }
                auto call_5_1 = sub_6e38e4(x21, ((int32_t)x20));
                std_to_string@plt(((int32_t)x20), /* sret_x8= */ &local_38);
                sub_14d5764("Plant Bonus +%d\n  x%.2f", ((int32_t)x20), ((double)(call_5_1)), /* sret_x8= */ &local_8);
                sub_14cfa34(&local_8, /* sret_x8= */ &local_20);
                auto call_5_5 = sub_16515d0(*(int64_t*)((char*)(arg0) + 0x2c0), &local_20);
                x0 = (int64_t)(call_5_5);
                if (((local_20) & 1) != 0) goto loc_98b8b8;
                if (((local_8) & 1) != 0) goto loc_98b8c8;
                loc_98b890: // loop header
                if (((local_38) & 1) != 0) goto loc_98b8d8;
                goto loc_98b8e0;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2c0));
            if (x0 != 0) {
                auto vcall_10_1 = x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x2c0) = 0;
                x0 = (int64_t)(vcall_10_1);
            }
        }
        loc_98b8e0:
        return x0;
        loc_98b8b8:
        auto call_11_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_11_1);
        if (((local_8) & 1) == 0) goto loc_98b890;
        loc_98b8c8:
        auto call_12_1 = operator_delete@plt(local_18);
        x0 = (int64_t)(call_12_1);
        if (((local_38) & 1) != 0) {
            loc_98b8d8:
            auto call_13_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_13_1);
        }
        goto loc_98b8e0;
        // 0x98b6d8..0x98b9b0: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x98c48c (600 bytes, 150 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98c48c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        x8->vfunc_3();
        auto call_2_2 = sub_1456a30();
        x21 = (int64_t)(call_2_3);
        x23 = (int64_t)(*(int64_t*)(call_2_2));
        x24 = (int64_t)(*(int64_t*)((char*)(call_2_2) + 0x8));
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 824));
        sub_1225590(x20, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x24 != x23) {
            auto v11_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v11_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v11_1);
            x21 = (int64_t)(v11_2);
            do {
                auto v12_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v12_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_98c64c;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_98c640;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_98c64c;
                    }
                    if (x20 == 0) goto loc_98c64c;
                    auto call_20_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_20_1)) == 0) goto loc_98c64c;
                }
                loc_98c640:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_98c64c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)((*(int64_t*)((char*)(x19) + 0x8) != x23));
        return ((int32_t)x19);
        // 0x98c48c..0x98c6e4: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0x98c6e4 (180 bytes, 45 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_98c6e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_30 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x278) != 0) {
            auto call_1_1 = sub_98c48c(arg0);
            x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
            if (((call_1_1) & 1) != 0) {
                sub_637758(&local_30, g_data_0x2574e80, 1);
                x1 = (int64_t)(g_data_0x2574e58);
            } else {
                sub_637758(&local_30, g_data_0x2574e30, 1);
                x1 = (int64_t)(g_data_0x2574e08);
            }
            sub_637758(&local_8, x1, 1);
            auto call_4_2 = sub_12ba628(x19, &local_30, &local_8);
            x0 = (int64_t)(call_4_2);
        }
        return x0;
        // 0x98c6e4..0x98c798: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xa2b5b0 (96 bytes, 24 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PlantLevelProgressBar;
        auto call_0_2 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xb8));
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int32_t*)((char*)(arg0) + 0xd0) = 0;
        *(float*)((char*)(arg0) + 0xc8) = -1.0f;
        *(float*)((char*)(arg0) + 0xcc) = -1.0f;
        *(uint16_t*)((char*)(arg0) + 0xd4) = 0;
        return call_0_2;
        // 0xa2b5b0..0xa2b610: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa2b6b8 (40 bytes, 10 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 184));
        return sub_a2b6e0(arg0);
        // 0xa2b6b8..0xa2b6e0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa2b6e0 (280 bytes, 70 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b6e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0xc0) != 0) {
            return x0;
        }
        auto call_2_1 = operator_new@plt(368);
        auto call_2_2 = sub_5e7aa4(g_data_0x25771e0);
        sub_163b934(call_2_1, call_2_2, 0, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_2_1;
        auto call_2_4 = sub_5e7aa4(g_data_0x25771b8);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        sub_163baac(call_2_1, call_2_4, ((int32_t)(call_2_5)));
        auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x164) = ((int32_t)(call_2_7));
        sub_163bed8(*(int64_t*)((char*)(arg0) + 0xc0), 1);
        sub_163bef4(*(int64_t*)((char*)(arg0) + 0xc0), 0);
        sub_163baa0(*(int64_t*)((char*)(arg0) + 0xc0), 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_18(1);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x168) = 1;
        return sub_a2b7f8(arg0);
        // 0xa2b6e0..0xa2b7f8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xa2b7f8 (1400 bytes, 350 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a2b7f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x20 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x22 = (int64_t)(call_2_1);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 184));
        auto call_6_2 = sub_14816f4(x20, (x22 + 8));
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(call_6_2);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        x8->vfunc_3();
        x23 = (int64_t)(call_8_2);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_12_2 = sub_12429e8(x22, (x23 + 8));
        x22 = (int64_t)(((int32_t)(call_12_2)));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x23 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x24 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_18_2 = sub_147ef5c(x23, (x24 + 8));
        x23 = (int64_t)(((int32_t)(call_18_2)));
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x24 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x24 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        x25 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_24_2 = sub_147ef24(x24, (x25 + 8));
        *(uint8_t*)((char*)(arg0) + 0xd4) = 0;
        x24 = (int64_t)(((int32_t)(call_24_2)));
        if ((((int32_t)x22) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_29_2 = sub_c6df9c(x22);
            if (((call_29_2) & 1) != 0) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                }
                auto call_32_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_32_1, x21, /* sret_x8= */ sp);
                auto call_32_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x23 = (int64_t)(call_32_1);
                if (((call_32_3) & 1) != 0) goto loc_a2bbc8;
                auto call_33_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_33_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_33_1)));
                x0 = (int64_t)(call_33_2);
                if (x0 == 0) goto loc_a2bbc8;
                auto call_34_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_34_1);
                goto loc_a2bbcc;
            }
        }
        if ((((int32_t)((((int32_t)x23) & ((int32_t)x24)))) & 1) != 0) {
            x21 = 1;
            s0 = (float)(0.0f);
            s1 = (float)(0.0f);
        } else {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x22 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            x1 = (int64_t)((x21 + 8));
            if ((((int32_t)x24) & 1) != 0) {
                auto call_44_1 = sub_1480a84(x22, x1, *(int32_t*)((char*)(x20) + 0xc));
                x0 = (int64_t)(call_44_1);
            } else {
                auto call_45_1 = sub_148144c(x22, x1, *(int32_t*)((char*)(x20) + 0x4));
                x0 = (int64_t)(call_45_1);
            }
            loc_a2bbe0:
            s1 = (float)(simd_scvtf(*(float*)((char*)(x20) + 0x8))); // 0xa2bbec
            x21 = 0;
            s0 = (float)(((float)((int32_t)x0)));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xcc), -1.0f); // 0xa2bbfc
        s0 = (float)(((*(float*)((char*)(arg0) + 0xcc) > -1.0f) ? *(float*)((char*)(arg0) + 0xcc) : s0)); // 0xa2bc00
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xc8), -1.0f); // 0xa2bc04
        s1 = (float)(((*(float*)((char*)(arg0) + 0xc8) > -1.0f) ? *(float*)((char*)(arg0) + 0xc8) : s1)); // 0xa2bc08
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xa2bc0c
        d8 = (double)(0.0);
        if (s0 > d8f) {
            nzcv = arm64_fcmp_nzcv(s0, s1); // 0xa2bc14
            s2 = (float)(((s0 < s1) ? s0 : s1)); // 0xa2bc18
            d8 = (double)(((double)((s2 / s0))));
        }
        nzcv = arm64_fcmp_nzcv(s1, s0); // 0xa2bc28
        x0 = (int64_t)(g_data_0x25771b8);
        if (s1 < s0) {
            x8 = 0;
        } else {
            auto v53_1 = (((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd4))) == 0))) & ((int32_t)((((int32_t)x21) ^ 1)))) != 0) ? g_data_0x2577190 : x0);
            x8 = (int64_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xd4))) == 0))) & ((int32_t)((((int32_t)x21) ^ 1)))));
        }
        *(uint8_t*)((char*)(arg0) + 0xd5) = ((int32_t)x8);
        auto call_54_1 = sub_5e7aa4();
        d0 = (double)(((((int32_t)x21) != 0) ? 1.0 : d8)); // 0xa2bc78
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_92(d0);
        auto call_54_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        auto call_54_4 = sub_163baac(*(int64_t*)((char*)(arg0) + 0xc0), call_54_1, ((int32_t)(call_54_3)));
        x0 = (int64_t)(call_54_4);
        return x0;
        loc_a2bbc8:
        x21 = 0;
        loc_a2bbcc:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_47_2 = sub_147fc70(x22, (x21 + 8));
        x0 = (int64_t)(call_47_2);
        goto loc_a2bbe0;
        // 0xa2b7f8..0xa2bd70: 350 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 76 basic blocks (16 unwind)
    }

    // helper @ 0xaa1d10 (256 bytes, 64 instructions, role=helper_d1, classCallers=29)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa1d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = SeedBankModule_getRtClass_0x1133280(arg0);
        auto call_0_2 = sub_a84a1c(*(int64_t*)((char*)(arg0) + 0x3e0), call_0_1);
        x19 = (int64_t)(call_0_2);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve((x19 + 32));
        }
        return x19;
        // 0xaa1d10..0xaa1e10: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc6d55c (112 bytes, 28 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d55c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c6d5cc(arg0);
        if (((call_0_1) & 1) != 0) {
            x0 = 0;
        } else {
            auto call_2_1 = sub_c6cd8c(arg0, -1, -1, 0);
            if (*(int64_t*)((char*)(call_2_1) + 0x168) != *(int64_t*)((char*)(call_2_1) + 0x160)) goto loc_c6d5b0;
            x0 = 1;
        }
        return x0;
        loc_c6d5b0:
        return arg0->vfunc_17(arg1);
        // 0xc6d55c..0xc6d5cc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xc6d86c (92 bytes, 23 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d86c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x70))) != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0x98)));
            x19 = (int64_t)((x0 + 0x98));
            if (((x8) & 1) != 0) goto loc_c6d8b0;
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c6d8b8;
            loc_c6d894: // loop header
            auto call_3_1 = sub_14291c4();
            return sub_d94a3c(call_3_1, x19);
        }
        x0 = 0;
        loc_c6d8bc:
        return x0;
        loc_c6d8b0:
        if (*(int64_t*)((char*)(x0) + 0xa0) != 0) goto loc_c6d894;
        loc_c6d8b8:
        x0 = 1;
        goto loc_c6d8bc;
        // 0xc6d86c..0xc6d8c8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc6df9c (268 bytes, 67 instructions, role=helper_d7, classCallers=23)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6df9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_147fc70(x8, (arg0 + 8));
        auto call_2_2 = sub_75c2b8();
        auto call_2_3 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_3);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_2_3) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_2_3) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_2_3) + 0x1a) = 0;
        auto call_2_4 = sub_75c7c0(call_2_2, sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_1)))) > 0));
        x20 = (int64_t)(((int32_t)(call_2_4)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & ((int32_t)x20));
        // 0xc6df9c..0xc6e0a8: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc6e6c4 (416 bytes, 104 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6e6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x8))) >> 1) : *(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        x8 = (int64_t)((arg0 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x8)));
        x10 = (int64_t)((v0_1 - 7));
        if ((uint64_t)(x10) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1be2f10) + (x10 << 2)) + g_data_0x1be2f10)))))) { // jump table @ 0x1be2f10
                case 0: goto loc_c6e70c;
                case 1: goto loc_c6e730;
                case 2: goto loc_c6e75c;
                case 3: case 5: goto loc_c6e7f8;
                case 4: goto loc_c6e7b4;
                case 6: goto loc_c6e7d8;
                default: goto loc_c6e7f8;
            }
            loc_c6e70c:
            auto call_2_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "sunbean", 7);
            if (((int32_t)(call_2_1)) == 0) {
                goto loc_c6e854;
            }
        }
        loc_c6e7f8:
        auto call_13_1 = sub_c6cd8c(arg0, -1, -1, 0);
        x0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(call_13_1) + 0x98));
        x10 = (int64_t)((*(int64_t*)((char*)(call_13_1) + 0xa0) - *(int64_t*)((char*)(call_13_1) + 0x98)));
        if ((*(int64_t*)((char*)(call_13_1) + 0xa0) - x8) != 0) {
            x9 = 0;
            x10 = (int64_t)((((int64_t)(x10) >> 3) * 0xeeeeeeeeeeeeeeef));
            loc_c6e830: // loop header
            if (((int32_t)(*(int32_t*)(x8))) != 2) {
                x8 = (int64_t)((x8 + 120));
                x9 = (int64_t)((x9 + 1));
                if ((uint64_t)(x9) < (uint64_t)(x10)) goto loc_c6e830;
                loc_c6e84c:
                x0 = 0;
                goto loc_c6e858;
            }
            loc_c6e854:
            x0 = 1;
        }
        loc_c6e858:
        return x0;
        loc_c6e730:
        if (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1))) == 0x646c6f676972616d) {
            goto loc_c6e84c;
        }
        goto loc_c6e7f8;
        loc_c6e75c:
        auto call_6_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "powerlily", 9);
        x0 = (int64_t)(call_6_1);
        x20 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)));
        if (((int32_t)(x0)) != 0) {
            auto call_7_1 = memcmp@plt(x20, "toadstool", 9);
            if (((int32_t)(call_7_1)) != 0) {
                auto call_8_1 = memcmp@plt(x20, "solarsage", 9);
                if (((int32_t)(call_8_1)) == 0) {
                    goto loc_c6e854;
                }
                goto loc_c6e7f8;
            }
            goto loc_c6e854;
        }
        goto loc_c6e858;
        loc_c6e7b4:
        auto call_10_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "solartomato", 11);
        if (((int32_t)(call_10_1)) == 0) {
            goto loc_c6e854;
        }
        goto loc_c6e7f8;
        loc_c6e7d8:
        auto call_12_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "enlightenmint", 13);
        if (((int32_t)(call_12_1)) == 0) goto loc_c6e854;
        goto loc_c6e7f8;
        // 0xc6e6c4..0xc6e864: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xce6d84 (76 bytes, 19 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce6d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_72();
        *(__int128*)((char*)(sret_x8) + 0x10) = *(__int128*)((char*)(vcall_0_1) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(vcall_0_1);
        *(__int128*)((char*)(sret_x8) + 0x20) = *(__int128*)((char*)(vcall_0_1) + 0x20);
        return vcall_0_1;
        // 0xce6d84..0xce6dd0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd14de4 (268 bytes, 67 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d14de4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_2_1);
                goto loc_d14e58;
            }
        }
        x21 = 0;
        loc_d14e58:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21->vfunc_14(*(int32_t*)((char*)(arg0) + 0x8), *(int32_t*)((char*)(arg0) + 0xc), /* sret_x8= */ &local_8);
        auto call_4_3 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_3);
        if (((local_8) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xd14de4..0xd14ef0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xd4fd18 (1524 bytes, 381 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d4fd18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0;
        sub_7ee438(arg0, 0, ((int32_t)(((int32_t)(arg1)))), arg2);
        *(int64_t*)(arg0) = &vtable_PurchaseBoostButton;
        auto call_0_2 = sub_5e7aa4(g_data_0x2584700);
        auto call_0_3 = sub_5e7aa4(g_data_0x2584728);
        auto call_0_4 = sub_5e7aa4(g_data_0x2584750);
        local_18 = (int64_t)(call_0_4);
        sub_14d5764("%d", ((int32_t)(((int32_t)(arg4)))), /* sret_x8= */ &local_88);
        sub_14cfd1c(&local_88, /* sret_x8= */ &local_a0);
        x20 = (int64_t)(call_0_2);
        x24 = (int64_t)(arg3);
        x25 = (int64_t)(call_0_3);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        auto call_2_1 = sub_78dc64(*(int64_t*)(0x2575a10));
        local_80 = 0;
        local_70 = 0;
        x21 = 0x2575a10;
        x22 = (int64_t)(call_2_1);
        if ((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) {
            local_80 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(arg3);
        } else {
            sub_5b5b84(&local_70, *(int64_t*)((char*)(arg3) + 0x10), *(int64_t*)((char*)(arg3) + 0x8));
        }
        auto call_5_1 = sub_16b5150(x22, &local_70);
        local_14 = (int64_t)(((int32_t)(call_5_1)));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_7_1 = sub_78dc64(*(int64_t*)(x21));
        local_50 = 0;
        local_60 = 0;
        x22 = (int64_t)(call_7_1);
        if (((local_a0) & 1) == 0) {
            local_60 = (int64_t)(local_b0);
            *(__int128*)(&local_50) = *(__int128*)(&local_a0);
        } else {
            sub_5b5b84(&local_50, local_b0, local_a8);
        }
        auto call_10_1 = sub_16b5150(x22, &local_50);
        local_10 = (int64_t)(((int32_t)(call_10_1)));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_12_1 = sub_1523624(local_18);
        auto call_12_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_12_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto v12_4 = ((((int32_t)(((int32_t)(call_12_1)))) >= 0) ? ((int32_t)(((int32_t)(call_12_1)))) : (((int32_t)(((int32_t)(call_12_1)))) + 1));
        auto call_12_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        arg0->vfunc_95(call_12_5);
        sub_7eddec(arg0, arg3);
        auto call_12_8 = sub_1523640(x20);
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(call_12_8));
        auto call_12_9 = sub_1523634(x20);
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(call_12_9));
        *(int64_t*)((char*)(arg0) + 0xc0) = x20;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = x25;
        *(uint8_t*)((char*)(arg0) + 0x64) = 1;
        *(uint8_t*)((char*)(arg0) + 0x75) = 1;
        auto call_12_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        *(int32_t*)((char*)(arg0) + 0x190) = ((int32_t)(call_12_10));
        auto call_12_11 = sub_6d0e74(*(int64_t*)(0x25a4618), -1);
        *(int32_t*)((char*)(arg0) + 0x194) = ((int32_t)(call_12_11));
        *(int32_t*)((char*)(arg0) + 0xbc) = -1;
        *(int32_t*)((char*)(arg0) + 0x1e0) = ((int32_t)(local_14));
        auto call_12_12 = sub_1523624(x20);
        auto v12_13 = /* signed_hi32 */ ((((int64_t)(int32_t)(((int32_t)(call_12_12))) * (int64_t)(int32_t)(0x55555556))) / 0x100000000LL);
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(v12_13));
        *(int32_t*)((char*)(arg0) + 0x1e4) = ((int32_t)(v12_13));
        auto vcall_12_14 = arg0->vfunc_48(0);
        arg0->vfunc_47(1, vcall_12_14);
        auto call_12_16 = sub_152362c(x20);
        auto v12_17 = (((int32_t)((((int32_t)((((int32_t)(local_10)) + ((int32_t)(local_14))))) + ((int32_t)(((int32_t)(v12_4))) >> 1)))) + (((int32_t)((((int32_t)(((int32_t)(call_12_3)))) + ((int32_t)(((int32_t)(call_12_2))))))) << 1));
        arg0->vfunc_52(0, 0, v12_17, ((int32_t)(call_12_16)));
        auto call_12_19 = sub_6d0e74(*(int64_t*)(0x25a4618), 10);
        auto call_12_20 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_12_21 = sub_152362c(x20);
        auto call_12_22 = sub_152362c(local_18);
        auto v12_23 = ((((int32_t)(((int32_t)(call_12_21)))) >= 0) ? ((int32_t)(((int32_t)(call_12_21)))) : (((int32_t)(((int32_t)(call_12_21)))) + 1));
        auto call_12_24 = operator_new@plt(192);
        sub_c2f364(call_12_24);
        *(int64_t*)((char*)(arg0) + 0x1f0) = call_12_24;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2584750, /* sret_x8= */ &local_88);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_88);
        RtWeakPtr_Reset_0x14d9154(&local_88);
        sub_c2f420(call_12_24, &local_48);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        auto call_12_32 = sub_1523624(local_18);
        auto call_12_33 = sub_152362c(local_18);
        auto v12_34 = (((int32_t)(((int32_t)(((int32_t)(v12_23))) >> 1))) - ((int32_t)(((int32_t)(((((int32_t)(call_12_22)) < 0) ? ((int32_t)((((int32_t)(call_12_22)) + 3))) : ((int32_t)(call_12_22)))))) >> 2));
        auto v12_35 = (((int32_t)((((int32_t)(((int32_t)(call_12_19)))) + ((int32_t)(local_14))))) + ((int32_t)(((int32_t)(call_12_20)))));
        auto v12_36 = ((((int32_t)(((int32_t)(call_12_32)))) >= 0) ? ((int32_t)(((int32_t)(call_12_32)))) : (((int32_t)(((int32_t)(call_12_32)))) + 1));
        auto v12_37 = ((int32_t)(((int32_t)(((((int32_t)(call_12_33)) >= 0) ? ((int32_t)(call_12_33)) : (((int32_t)(call_12_33)) + 1))))) >> 1);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x1f0)))->vfunc_52(v12_35, v12_34, ((int32_t)(((int32_t)(v12_36))) >> 1), v12_37);
        auto call_12_39 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_12_40 = operator_new@plt(208);
        auto call_12_41 = sub_78dc64(*(int64_t*)(0x2575a10));
        auto call_12_42 = sub_152362c(x20);
        local_30 = 0;
        local_40 = 0;
        x20 = (int64_t)(((int32_t)(call_12_42)));
        x21 = (int64_t)(call_12_40);
        x23 = (int64_t)(((int32_t)(call_12_39)));
        x24 = (int64_t)(call_12_41);
        x25 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f0)) + 0x44));
        x26 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x1f0)) + 0x4c));
        if (((local_a0) & 1) == 0) {
            local_40 = (int64_t)(local_b0);
            *(__int128*)(&local_30) = *(__int128*)(&local_a0);
        } else {
            sub_5b5b84(&local_30, local_b0, local_a8);
        }
        sub_153bc90(&local_20, 1);
        auto call_15_2 = sub_16b8cc4(x24, &local_30, 2, 1, &local_20, ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x26) + ((int32_t)x25)))) + ((int32_t)x23))))))), 0.0f, ((float)((int32_t)(((int32_t)(local_10))))), ((float)((int32_t)x20)));
        auto call_15_3 = sub_1650ea0(x21, call_15_2);
        *(int64_t*)((char*)(arg0) + 0x1f8) = x21;
        x0 = (int64_t)(call_15_3);
        if (((local_30) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_16_1);
        }
        if (((local_a0) & 1) != 0) {
            auto call_18_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0xd4fd18..0xd5030c: 381 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 55 basic blocks (17 unwind)
    }

    // helper @ 0xd94610 (8 bytes, 2 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94610(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_142c968((arg0 + 56));
        // 0xd94610..0xd94618: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1098dac (1248 bytes, 312 instructions, role=helper_d4, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1098dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_4 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x27) {
            local_18 = (int64_t)((arg1 + 1));
            local_4 = (int64_t)(((int32_t)x19));
            local_8 = (int64_t)((arg2 + 1));
            local_10 = (int64_t)((&local_20 | 1));
            x19 = (int64_t)((&local_38 | 1));
            do {
                sub_11a4fec(x22, /* sret_x8= */ &local_58);
                x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
                x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
                if (x24 == x28) {
                } else {
                    do {
                        sub_1064884(x24, /* sret_x8= */ &local_50);
                        auto call_8_2 = sub_5d8abc(&local_50);
                        if (((call_8_2) & 1) != 0) {
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            x25->vfunc_22(/* sret_x8= */ &local_38);
                            auto v13_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                            x2 = (int64_t)(((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
                            x8 = (int64_t)((((int32_t)(local_38)) & 1));
                            x9 = (int64_t)(v13_3);
                            x10 = (int64_t)(((uint64_t)(local_38) >> 1));
                            x11 = (int64_t)(*(uint8_t*)(arg1));
                            if (x2 == x9) {
                                x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_18 : *(int64_t*)((char*)(arg1) + 0x10)));
                                if (((int32_t)x8) != 0) goto loc_1098f70;
                                if (x2 == 0) goto loc_1098f88;
                                x10 = (int64_t)((-x10));
                                x11 = (int64_t)(x19);
                                loc_1098f38: // loop header
                                if (((int32_t)(*(uint8_t*)(x11))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                    x11 = (int64_t)((x11 + 1));
                                    if (x10 != 0) goto loc_1098f38;
                                    goto loc_1098f88;
                                }
                            }
                            if (x9 != 0) {
                                x25 = 0;
                                if (((int32_t)x8) != 0) goto loc_1099124;
                                loc_1098f68: // loop header
                                if ((((int32_t)x25) & 1) == 0) goto loc_109913c;
                                goto loc_1099130;
                            }
                            loc_1098f88:
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            x25->vfunc_23(/* sret_x8= */ &local_20);
                            auto v31_3 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
                            x2 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                            x8 = (int64_t)(local_20);
                            x9 = (int64_t)(((uint64_t)(local_20) >> 1));
                            x10 = (int64_t)(*(uint8_t*)(arg2));
                            if (x2 != v31_3) goto loc_1098e44;
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_8 : *(int64_t*)((char*)(arg2) + 0x10)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x2 == 0) goto loc_1099084;
                                x8 = (int64_t)((-x9));
                                x9 = (int64_t)(local_10);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1098e44;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                } while (x8 != 0);
                                goto loc_1099084;
                            }
                            if (x2 != 0) {
                                auto call_39_1 = memcmp@plt();
                                if (((int32_t)(call_39_1)) != 0) goto loc_1098e44;
                            }
                            loc_1099084:
                            x25 = (int64_t)RtWeakPtr_Resolve(&local_50);
                            auto vcall_44_2 = x25->vfunc_12();
                            if (((int32_t)(vcall_44_2)) != ((int32_t)(local_4))) goto loc_1098e44;
                            auto call_45_1 = sub_1064de0(x24, &local_58);
                            x25 = (int64_t)(((int32_t)(call_45_1)));
                            if (((local_20) & 1) != 0) {
                                loc_1099110:
                                operator_delete@plt(local_30);
                            }
                            loc_1099118:
                            if (((int32_t)((((int32_t)(local_38)) & 1))) == 0) goto loc_1098f68;
                            loc_1099124:
                            operator_delete@plt(local_48);
                            if ((((int32_t)x25) & 1) != 0) {
                                loc_1099130:
                                x23 = (int64_t)(x24);
                                x25 = 0;
                                goto loc_1099140;
                            }
                        }
                        loc_109913c:
                        x25 = 1;
                        loc_1099140:
                        RtWeakPtr_Reset_0x14d9154(&local_50);
                        if ((((int32_t)x25) & 1) == 0) goto loc_1099180;
                        x24 = (int64_t)((x24 + 176));
                    } while (x24 != x28);
                }
                x24 = 0;
                if (((local_58) & 1) != 0) {
                    loc_1099164: // loop header
                    operator_delete@plt(local_68);
                }
                loc_109916c: // loop header
                if (((int32_t)x24) != 0) goto loc_1099198;
                x22 = (int64_t)((x22 + 136));
            } while (x22 != x27);
        }
        x23 = (int64_t)(g_data_0x2589eb8);
        loc_1099198:
        return x23;
        loc_1098e44: // loop header
        x25 = 0;
        if (((local_20) & 1) == 0) {
            goto loc_1099118;
        }
        goto loc_1099110;
        loc_1098f70:
        if (x2 != 0) {
            auto call_25_1 = memcmp@plt();
            if (((int32_t)(call_25_1)) != 0) {
                operator_delete@plt(local_48);
                goto loc_109913c;
            }
        }
        goto loc_1098f88;
        loc_1099180:
        x24 = 1;
        if (((local_58) & 1) != 0) goto loc_1099164;
        goto loc_109916c;
        // 0x1098dac..0x109928c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 84 basic blocks (7 unwind)
    }

    // helper @ 0x109b150 (1860 bytes, 465 instructions, role=helper_d6, classCallers=15)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_109b150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_140 = 0, local_18 = 0, local_8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        *(uint8_t*)(arg1) = 0;
        *(uint8_t*)(arg2) = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_b8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_b8);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_b8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_b8);
                x22 = (int64_t)(call_2_1);
                goto loc_109b1d8;
            }
        }
        x22 = 0;
        loc_109b1d8:
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        x22->vfunc_21(/* sret_x8= */ &local_8);
        x8 = (int64_t)(local_8);
        x25 = (int64_t)(&local_8);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_10) == 43) {
            auto call_5_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (x25 | 1) : local_18), "com.popcap.pvz2.pinata.mystery.consume.free", 43);
            x23 = (int64_t)((((int32_t)x8) & 1));
            if (((int32_t)(call_5_1)) == 0) goto loc_109b550;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_b8);
        x23 = (int64_t)(local_b8);
        if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_c0) == 51) {
            auto call_11_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? (&local_b8 | 1) : local_c8), "com.popcap.pvz2.android.pinata.mystery.consume.free", 51);
            x22 = (int64_t)((((int32_t)(call_11_1)) == 0));
            if ((((int32_t)x23) & 1) != 0) goto loc_109b2fc;
            goto loc_109b304;
        }
        x22 = 0;
        if ((((int32_t)x23) & 1) != 0) {
            loc_109b2fc:
            operator_delete@plt(local_c8);
        }
        loc_109b304:
        if (((int32_t)((((int32_t)(local_8)) & 1))) != 0) {
            loc_109b310: // loop header
            operator_delete@plt(local_18);
        }
        loc_109b318: // loop header
        if (((int32_t)x22) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
            if (x22 == 0) {
                operator_new@plt(40);
                sub_109f36c();
                x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x570));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(arg0);
            x23->vfunc_21(/* sret_x8= */ &local_8);
            auto call_24_3 = sub_109aa68(x22, &local_8);
            sub_852c5c(&local_b8, call_24_3);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x570));
            if (x22 == 0) {
                auto call_27_1 = operator_new@plt(40);
                sub_109f36c(call_27_1);
                x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0x570));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_32_2 = sub_109b894(x22, x23);
            sub_867f00(&local_8, call_32_2);
            x22 = (int64_t)TimeMgr::GetInstance();
            auto call_34_1 = sub_111b408(x22);
            x8 = (int64_t)(local_d8);
            if (call_34_1 > x8) {
                *(uint8_t*)(arg2) = 1;
                x21 = -1;
                x22 = 0;
            } else {
                x22 = 1;
                if (x8 >= 1) {
                    if (local_d0 >= 1) {
                        if (((int32_t)(local_b0)) >= 1) {
                            sub_1064884(&local_8, /* sret_x8= */ &local_140);
                            auto call_39_2 = sub_5d8abc(&local_140);
                            RtWeakPtr_Reset_0x14d9154(&local_140);
                            x21 = (int64_t)(((int32_t)(call_39_2)));
                            if (((x21) & 1) != 0) {
                                RtWeakPtr_InitNull_0x14d90dc(sp);
                                RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
                                auto call_40_3 = sub_109ac80(sp);
                                RtWeakPtr_Reset_0x14d9154(sp);
                                x21 = (int64_t)(local_b0);
                                x22 = (int64_t)(call_40_3);
                                if (x22 != 0) {
                                    x21 = (int64_t)((((int32_t)x21) - ((int32_t)(*(int32_t*)((char*)(x22) + 0x18)))));
                                }
                                if (((int32_t)x21) <= 0) goto loc_109b648;
                                loc_109b548: // loop header
                                x22 = 0;
                                goto loc_109b560;
                            }
                        }
                        x22 = 1;
                    }
                }
            }
            loc_109b560: // loop header
            MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_8);
            if (((local_118) & 1) != 0) {
                operator_delete@plt(local_128);
            }
            if (x20 != 0) {
                if (arg1 != x20) {
                    do {
                        ((RtObject*)((x19 - 0xb0)))->vfunc_2();
                        x19 = (int64_t)((x19 - 0xb0));
                    } while (x20 != x19);
                    x0 = (int64_t)(local_f8);
                    goto loc_109b5b0;
                }
                x0 = (int64_t)(x20);
                loc_109b5b0:
                operator_delete@plt(x0);
            }
            if (x19 != 0) {
                x8 = (int64_t)(local_e8);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_e0);
                    goto loc_109b5f8;
                }
                x0 = (int64_t)(x19);
                loc_109b5f8:
                operator_delete@plt(x0);
            }
            if (((local_b8) & 1) != 0) {
                operator_delete@plt(local_c8);
            }
            if ((((int32_t)x22) & 1) == 0) goto loc_109b618;
        }
        x21 = -1;
        loc_109b618:
        return ((int32_t)x21);
        loc_109b550:
        x22 = 1;
        if (((int32_t)x23) != 0) goto loc_109b310;
        goto loc_109b318;
        loc_109b648:
        x8 = (int64_t)(local_110);
        if (((int32_t)(x8)) != 4) {
            if (((int32_t)x8) != 1) goto loc_109b548;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_76_2 = x20->vfunc_11();
        if (((int32_t)(vcall_76_2)) != 5) goto loc_109b548;
        *(uint8_t*)(arg1) = 1;
        x22 = 0;
        goto loc_109b560;
        // 0x109b150..0x109b894: 465 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 126 basic blocks (14 unwind)
    }

    // helper @ 0x10cc5b8 (316 bytes, 79 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc5b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "ZenGarden";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_2) & 1) != 0) {
            auto v1_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
            x11 = (int64_t)(v1_1);
            if ((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)((((int64_t)(x11) >> 4) * 0xaaaaaaaaaaaaaaab));
                x12 = 0x100000000;
                x13 = (int64_t)(x8);
                loc_10cc648: // loop header
                if (((int32_t)(*(int32_t*)(x13))) != ((int32_t)x19)) {
                    x9 = (int64_t)((x9 + x12));
                    x10 = (int64_t)((x10 + 1));
                    x13 = (int64_t)((x13 + 48));
                    if ((uint64_t)(x11) > (uint64_t)(x10)) goto loc_10cc648;
                    goto loc_10cc698;
                }
                if ((((int32_t)x10) & (1ULL << 31)) == 0) {
                    if (((int32_t)(*(int32_t*)((char*)((x8 + (((int64_t)(x9) >> 32) * 48))) + 0x8))) != 0) {
                        auto call_8_1 = sub_10cc8b0();
                        x19 = (int64_t)((((int32_t)(call_8_1)) ^ 1));
                        if (((local_0) & 1) != 0) goto loc_10cc6a4;
                        goto loc_10cc6ac;
                    }
                }
            }
        }
        loc_10cc698:
        x19 = 0;
        loc_10cc6ac:
        return (((int32_t)x19) & 1);
        // 0x10cc5b8..0x10cc6f4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x10cc6f4 (160 bytes, 40 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc6f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_3 = sub_10cc794(call_0_2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_0_5 = sub_10cc5b8(arg0, ((int32_t)(((int32_t)(call_0_3)))));
        x0 = (int64_t)(call_0_5);
        return (((int32_t)x0) & 1);
        // 0x10cc6f4..0x10cc794: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x10cc794 (156 bytes, 39 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_1182b6c();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_4 = sub_1182bfc(call_0_1, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((int32_t)(call_0_4)));
        return ((int32_t)x19);
        // 0x10cc794..0x10cc830: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x10cc8b0 (372 bytes, 93 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cc8b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c();
        x19 = (int64_t)(call_0_1);
        if (x19 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x19 + 984));
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_10cc94c;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_10cc94c;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_4_1);
                goto loc_10cc950;
            }
            x19 = 0;
            loc_10cc9c0:
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        return ((int32_t)x19);
        loc_10cc94c:
        x19 = 0;
        loc_10cc950:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x19 != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c2))) != 0));
        }
        goto loc_10cc9c0;
        // 0x10cc8b0..0x10cca24: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x10ccfc8 (124 bytes, 31 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ccfc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x12 = (int64_t)(v0_1);
        if ((*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(x0) + 0x20))) != 0) {
            x10 = 0;
            x11 = 0;
            x12 = (int64_t)((((int64_t)(x12) >> 4) * 0xaaaaaaaaaaaaaaab));
            x13 = 0x100000000;
            x14 = (int64_t)(x9);
            loc_10ccff8: // loop header
            if (((int32_t)(*(int32_t*)(x14))) != ((int32_t)x1)) {
                x10 = (int64_t)((x10 + x13));
                x11 = (int64_t)((x11 + 1));
                x14 = (int64_t)((x14 + 48));
                if ((uint64_t)(x12) > (uint64_t)(x11)) goto loc_10ccff8;
                goto loc_10cd038;
            }
            if ((((int32_t)x11) & (1ULL << 31)) == 0) {
                if (((int32_t)(*(int32_t*)((char*)((x9 + (((int64_t)(x10) >> 32) * 48))) + 0x8))) != 0) {
                    return sub_10cd044();
                }
            }
        }
        loc_10cd038:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return x0;
        // 0x10ccfc8..0x10cd044: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x10cd044 (356 bytes, 89 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cd044(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_10ccd8c();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x21 + 0x48));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_10cd100;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_10cd15c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_10cd15c:
        return x0;
        loc_10cd100:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x58));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_10cd148;
                goto loc_10cd158;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_10cd148:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_10cd158:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_10cd15c;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x10cd044..0x10cd1a8: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x10cd388 (124 bytes, 31 instructions, role=helper_d5, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cd388(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x20)));
        x12 = (int64_t)(v0_1);
        if ((*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x8) - *(int64_t*)(*(int64_t*)((char*)(x0) + 0x20))) != 0) {
            x10 = 0;
            x11 = 0;
            x12 = (int64_t)((((int64_t)(x12) >> 4) * 0xaaaaaaaaaaaaaaab));
            x13 = 0x100000000;
            x14 = (int64_t)(x9);
            loc_10cd3b8: // loop header
            if (((int32_t)(*(int32_t*)(x14))) != ((int32_t)x1)) {
                x10 = (int64_t)((x10 + x13));
                x11 = (int64_t)((x11 + 1));
                x14 = (int64_t)((x14 + 48));
                if ((uint64_t)(x12) > (uint64_t)(x11)) goto loc_10cd3b8;
                goto loc_10cd3f8;
            }
            if ((((int32_t)x11) & (1ULL << 31)) == 0) {
                if (((int32_t)(*(int32_t*)((char*)((x9 + (((int64_t)(x10) >> 32) * 48))) + 0x8))) != 0) {
                    return sub_10cd404();
                }
            }
        }
        loc_10cd3f8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return x0;
        // 0x10cd388..0x10cd404: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x10cd404 (356 bytes, 89 instructions, role=helper_d6, classCallers=3)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10cd404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_10ccd8c();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x21 + 0x30));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_10cd4c0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
            goto loc_10cd51c;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        loc_10cd51c:
        return x0;
        loc_10cd4c0:
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x38));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_10cd508;
                goto loc_10cd518;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_10cd508:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_10cd518:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_10cd51c;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x10cd404..0x10cd568: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x11a273c (208 bytes, 52 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11a273c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_c6cd8c(x19, -1, -1, 0);
        x0 = (int64_t)(*(int32_t*)((char*)(call_4_2) + 0x118));
        return x0;
        // 0x11a273c..0x11a280c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x122500c (144 bytes, 36 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122500c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x218) != 0) {
            std_to_wstring@plt(*(int32_t*)((char*)(arg0) + 0x1d8), /* sret_x8= */ sp);
            auto call_1_2 = sub_16515d0(*(int64_t*)((char*)(arg0) + 0x218), sp);
            x0 = (int64_t)(call_1_2);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x122500c..0x122509c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1225124 (136 bytes, 34 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1225124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(((((arg1) & 1) != 0) ? 128 : 255));
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1f8));
        if (*(int64_t*)((char*)(x0) + 0x1f8) != 0) {
            sub_153bc10(&local_8, x1, ((int32_t)x1), ((int32_t)x1));
            auto vcall_1_2 = x19->vfunc_47(0, &local_8);
            x0 = (int64_t)(vcall_1_2);
        }
        return x0;
        // 0x1225124..0x12251ac: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1227ff0 (380 bytes, 95 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227ff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x1c1))) & 1) == 0) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_1_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (arg0 + 416));
            x0 = (int64_t)(call_1_2);
        } else {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x20 == 0) {
                auto call_3_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
                *(int64_t*)((call_3_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = call_3_1;
                *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_3_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_3_1) + 0x38) = 0;
                *(int64_t*)(call_3_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_3_1) + 0x8) = (call_3_1 + 0x10);
                *(int32_t*)((char*)(call_3_1) + 0x3c) = -1;
                x20 = (int64_t)(call_3_1);
            }
            local_0 = 0;
            local_10 = 0;
            local_0 = 16;
            auto call_4_1 = sub_5badac((x20 + 8), sp);
            x21 = (int64_t)(call_4_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x21 + 56));
                x0 = (int64_t)(call_5_2);
            } else {
                auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                x0 = (int64_t)(call_6_1);
            }
            if (((local_0) & 1) != 0) {
                auto call_8_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_8_1);
            }
        }
        return x0;
        // 0x1227ff0..0x122816c: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x1228688 (660 bytes, 165 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1228688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x1e8) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)((arg0 + 416));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_1228708;
            }
        }
        x21 = 0;
        loc_1228708:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x21 == 0) {
                operator_new@plt(144);
                sub_147de88();
                x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
            }
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                auto call_12_1 = sub_148133c();
                auto v12_2 = ((((int32_t)((((int32_t)(call_12_1)) - 1))) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)((((int32_t)(call_12_1)) - 1))));
            } else {
                sub_1480178();
            }
            return sub_9817b8();
        }
        loc_1228890:
        return x0;
        // 0x1228688..0x122891c: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x122891c (540 bytes, 135 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122891c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)(((int32_t)(arg1))));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 416), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((arg0 + 416));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_12289a0;
            }
        }
        x22 = 0;
        loc_12289a0:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x22 != 0) {
            sub_147d698();
            x23 = (int64_t)(call_5_2);
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1e8));
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_9_2 = sub_148133c(x22, (x23 + 8));
            if (((int32_t)x25) < ((int32_t)((((int32_t)(call_9_2)) - 1)))) {
                x0 = 0;
            } else {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x22 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x778));
                }
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                if ((((int32_t)x20) & (1ULL << 31)) == 0) {
                    auto call_18_1 = sub_14808d4();
                    auto v18_2 = ((((int32_t)x20) == 0) ? 0 : ((int32_t)(((((int32_t)(call_18_1)) > ((int32_t)x20)) ? ((int32_t)x20) : ((int32_t)(call_18_1))))));
                    x0 = (int64_t)(v18_2);
                } else {
                    auto call_19_1 = sub_1480704();
                    x0 = (int64_t)(call_19_1);
                }
            }
            *(int32_t*)((char*)(arg0) + 0x1ec) = ((int32_t)x0);
        }
        return x0;
        // 0x122891c..0x1228b38: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0x1228b38 (12 bytes, 3 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1228b38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1e4) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x1228b38..0x1228b44: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12363a4 (388 bytes, 97 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12363a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x23 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(((int32_t)(arg1)));
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) != 0) {
            x9 = (int64_t)(x20);
            do {
                if (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x24)) {
                    if (((int32_t)(*(int32_t*)((char*)(x9) + 0x8))) == ((int32_t)x21)) goto loc_12364f4;
                }
                x9 = (int64_t)((x9 + 12));
            } while (x8 != x9);
        }
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 != x9) {
            *(int32_t*)(x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)(x8) + 0x8) = ((int32_t)x21);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 12);
        } else {
            x8 = (int64_t)(((((int64_t)(x22) >> 2) * 0xaaaaaaaaaaaaaaab) + 1));
            x10 = 0xaaaaaaaaaaaaaaab;
            x25 = (int64_t)((((int64_t)(x22) >> 2) * 0xaaaaaaaaaaaaaaab));
            x26 = 0x1555555555555555;
            if ((uint64_t)(x8) > (uint64_t)(x26)) goto loc_1236520;
            x9 = (int64_t)((((int64_t)((x9 - x20)) >> 2) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_1236518;
            }
            auto call_10_1 = operator_new@plt(((x26 + (x26 << 1)) << 2));
            x0 = (int64_t)(call_10_1);
            loc_1236484: // loop header
            auto v11_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 1);
            auto v11_2 = (v11_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0xd555555555555555) >> 64))) >> 63));
            *(int32_t*)((x0 + (x25 * 12))) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x25 * 12))) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x25 * 12))) + 0x8) = ((int32_t)x21);
            x21 = (int64_t)(((x0 + (x25 * 12)) + (v11_2 * 12)));
            x23 = (int64_t)(((x0 + (x25 * 12)) + 12));
            x25 = (int64_t)((x0 + (x26 * 12)));
            if (x22 >= 1) {
                auto call_12_1 = memcpy@plt(x21, x20, x22);
                x0 = (int64_t)(call_12_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
        }
        loc_1236500:
        return x0;
        loc_12364f4:
        *(int32_t*)((char*)(x9) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) + ((int32_t)x23))));
        goto loc_1236500;
        loc_1236518:
        x0 = 0;
        goto loc_1236484;
        loc_1236520:
        throw_length_error_0x5ac8b8(arg0);
        // 0x12363a4..0x1236528: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1236b68 (84 bytes, 21 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1236b68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x1 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        if ((*(int64_t*)((char*)(arg0) + 0x8) - x0) == 0) {
            return 0;
        }
        x8 = 0;
        x9 = (int64_t)((((int64_t)(x9) >> 2) * 0xaaaaaaaaaaaaaaab));
        loc_1236b94: // loop header
        if (((int32_t)(*(int32_t*)(x0))) != ((int32_t)x1)) {
            x0 = (int64_t)((x0 + 12));
            x8 = (int64_t)((x8 + 1));
            if ((uint64_t)(x9) > (uint64_t)(x8)) goto loc_1236b94;
            return 0;
        }
        return x0;
        // 0x1236b68..0x1236bbc: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x12baa08 (76 bytes, 19 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baa08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x1f0) = *(int64_t*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)(arg0) + 0x1e0) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)((char*)(arg0) + 0x1d0) = *(__int128*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x240) = *(int64_t*)((char*)(arg2) + 0x20);
        *(__int128*)((char*)(arg0) + 0x230) = *(__int128*)((char*)(arg2) + 0x10);
        *(uint8_t*)((char*)(arg0) + 0x1a0) = ((int32_t)((((int32_t)(arg3)) & 1)));
        *(uint8_t*)((char*)(arg0) + 0x2c0) = ((int32_t)((((int32_t)(arg4)) & 1)));
        *(int32_t*)((char*)(arg0) + 0x1a4) = 4;
        *(__int128*)((char*)(arg0) + 0x220) = *(__int128*)(arg2);
        return;
        // 0x12baa08..0x12baa54: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12baacc (24 bytes, 6 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12baacc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x1d0))) != 0) {
            return sub_637920((x0 + 464));
        }
        return 0;
        // 0x12baacc..0x12baae4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x142c968 (296 bytes, 74 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_142c968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c(/* sret_x8= */ &local_8);
        sub_14d5764("[WORLD_NAME_%s]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cfd1c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2f54(((((local_8) & 1) == 0) ? (&local_8 | 4) : local_18), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_2_2);
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x142c968..0x142ca90: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x1456a30 (24 bytes, 6 instructions, role=helper_d7, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1456a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        return (call_0_1 + 616);
        // 0x1456a30..0x1456a48: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147ef24 (56 bytes, 14 instructions, role=helper_d4, classCallers=23)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1480178();
        auto call_0_2 = sub_14802b8(call_0_1, arg1);
        return (((int32_t)(((int32_t)(call_0_1)))) >= ((int32_t)((((int32_t)(call_0_2)) - 1))));
        // 0x147ef24..0x147ef5c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147ef5c (304 bytes, 76 instructions, role=helper_d7, classCallers=23)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ef5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0, x23 = 0;
        x19 = (int64_t)(arg1);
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
        sub_14819d4(x21, 15, /* sret_x8= */ sp);
        auto call_2_2 = sub_1480704(arg0, arg1);
        auto call_2_3 = sub_14808d4(arg0, arg1);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)((((int32_t)(((int32_t)(call_2_2)))) >= ((int32_t)(call_2_3))));
        return ((int32_t)x19);
        // 0x147ef5c..0x147f08c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1480f54 (568 bytes, 142 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480f54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1480704();
        x20 = (int64_t)(((int32_t)(call_0_1)));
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
        sub_14819d4(x21, 15, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_5d8abc(&local_8);
        if (((call_2_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x40) - *(int64_t*)((char*)(x21) + 0x38))) >> 2)) >= (uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x20) + 1))))))) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_12363a4(sret_x8, 11, *(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x38)) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)), 0);
            }
        }
        auto call_13_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0x1480f54..0x148118c: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0x148118c (432 bytes, 108 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148118c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = sub_1480178();
        sub_147dcd8(call_0_1, arg1, /* sret_x8= */ &local_8);
        auto call_0_3 = sub_5d8abc(&local_8);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (((call_0_3) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x58) - *(int64_t*)((char*)(x21) + 0x50))) >> 2)) >= (uint64_t)(((int64_t)(int32_t)(((int32_t)((((int32_t)x20) + 1))))))) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_12363a4(sret_x8, 11, *(int32_t*)((char*)(*(int64_t*)((char*)(x21) + 0x50)) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)), 0);
            }
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x148118c..0x148133c: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0x148144c (8 bytes, 2 instructions, role=helper_d7, classCallers=22)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148144c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14803b4(arg0, arg1, (((int32_t)(arg2)) & (~((int32_t)(((int32_t)(arg2))) >> 31))));
        // 0x148144c..0x1481454: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a0cc4 (416 bytes, 104 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a0cc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        std::string sso_0 = "LoDCostumes";
        auto call_0_2 = sub_75c7c0(call_0_1, sp);
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((((int32_t)x20) & 1) != 0) {
            auto call_3_1 = sub_8bf6fc();
            auto call_3_2 = sub_14a0588();
            x20 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_2);
            x23 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x28));
            x25 = (int64_t)(*(int64_t*)((char*)(call_3_2) + 0x30));
            if (*(int64_t*)((char*)(x21) + 0x28) != *(int64_t*)((char*)(x21) + 0x30)) {
                x24 = (int64_t)((arg0 + 1));
                do {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((x23 + 0x28)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x28))) >> 1) : *(int64_t*)((char*)((x23 + 0x28)) + 0x8));
                    x2 = (int64_t)(v5_1);
                    x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg0)) >> 1));
                    x9 = (int64_t)((x23 + 0x28));
                    x10 = (int64_t)(*(uint8_t*)(arg0));
                    x11 = (int64_t)(*(uint8_t*)((x23 + 0x28)));
                    if (x2 == v5_2) {
                        x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x38) : (x9 + 1)));
                        if ((((int32_t)x10) & 1) == 0) {
                            if (x2 == 0) goto loc_14a0dec;
                            x8 = (int64_t)((-x8));
                            x9 = (int64_t)(x24);
                            do {
                                if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14a0e00;
                                x1 = (int64_t)((x1 + 1));
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((x9 + 1));
                            } while (x8 != 0);
                            goto loc_14a0dec;
                        }
                        if (x2 != 0) {
                            auto call_13_1 = memcmp@plt();
                            if (((int32_t)(call_13_1)) != 0) goto loc_14a0e00;
                        }
                        loc_14a0dec:
                        auto call_14_1 = sub_1243f7c(x20, *(int32_t*)((char*)(x23) + 0x20));
                        if (((call_14_1) & 1) != 0) goto loc_14a0e3c;
                        x25 = (int64_t)(*(int64_t*)((char*)(x21) + 0x30));
                    }
                    loc_14a0e00:
                    x23 = (int64_t)((x23 + 144));
                } while (x23 != x25);
            }
        }
        x0 = 0;
        loc_14a0e10: // loop header
        return x0;
        loc_14a0e3c:
        x0 = 1;
        goto loc_14a0e10;
        // 0x14a0cc4..0x14a0e64: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x14cfe88 (4 bytes, 1 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfe88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14cf60c(arg0);
        // 0x14cfe88..0x14cfe8c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523634 (12 bytes, 3 instructions, role=helper_d4, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x50)))));
        return v0_1;
        // 0x1523634..0x1523640: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523640 (16 bytes, 4 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x48)))) / (int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x54)))));
        return v0_1;
        // 0x1523640..0x1523650: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1523650 (12 bytes, 3 instructions, role=helper_d7, classCallers=6)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) * ((int32_t)(*(int32_t*)((char*)(arg0) + 0x54))));
        // 0x1523650..0x152365c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1558104 (292 bytes, 73 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1558104(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_165d8c0(arg0, ((int32_t)(arg2)), arg3);
        *(int64_t*)(arg0) = &vtable_Sexy_DialogButton;
        *(int64_t*)((char*)(arg0) + 0x180) = arg1;
        if (arg1 != 0) {
            auto call_1_1 = sub_1523650(arg1);
            if (((int32_t)(call_1_1)) == 3) {
                sub_152365c(*(int64_t*)((char*)(arg0) + 0x180), 0, /* sret_x8= */ sp);
                *(__int128*)((char*)(arg0) + 0xe8) = *(__int128*)(&local_0);
                sub_152365c(*(int64_t*)((char*)(arg0) + 0x180), 1, /* sret_x8= */ sp);
                *(__int128*)((char*)(arg0) + 0xf8) = *(__int128*)(&local_0);
                sub_152365c(*(int64_t*)((char*)(arg0) + 0x180), 2, /* sret_x8= */ sp);
                *(__int128*)((arg0 + 264)) = *(__int128*)(&local_0);
            }
        }
        *(__int128*)((arg0 + 392)) = *(__int128*)(&g_data_0x1c52ef0) /* rodata 0x1c52ef0: i32x4={1, 1, 0, 0} */;
        *(uint8_t*)((char*)(arg0) + 0x76) = 1;
        auto vcall_3_1 = arg0->vfunc_45(g_data_0x2554b08, 6);
        x0 = (int64_t)(vcall_3_1);
        return x0;
        // 0x1558104..0x1558228: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x163baa0 (12 bytes, 3 instructions, role=helper_d6, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163baa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xe0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x163baa0..0x163baac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24a53c0) ---
    //   [0] 0x11d66d8  own implementation (rendered above); introduced by OttoBotAction; deleting destructor (calls operator delete)
    //   [1] 0x11d673c  own implementation (rendered above); introduced by OttoBotAction; deleting destructor (calls operator delete)
    //   [2] 0x11d6578  own implementation (rendered above); introduced by OttoBotAction
    //   [3] 0x11d65a0  own implementation (rendered above); introduced by OttoBotAction; deleting destructor (calls operator delete)
};
