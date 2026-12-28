// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAlmanacPage | VTable: 0x2435070 (96 virtual slots) | type_info 0x24357f0
// C++ name: PlantAlmanacPage
// Inheritance (RTTI primary bases): PlantAlmanacPage -> AlmanacPage -> Sexy::Widget -> Sexy::WidgetContainer -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root Sexy::Widget)
// Secondary vtable 0x2435380 (offset_to_top -184, 9 slots): 0xdbd880, 0xdbd8b4, 0x5daf20, 0x5afa04, 0xdbe690, 0x5afa10, 0x5afa14, 0x5afa18, 0x5afa1c
// Secondary vtable 0x24353d8 (offset_to_top -192, 5 slots): 0xdbd888, 0xdbd8dc, 0x5f8998, 0xdbfb78, 0xdbfb7c
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAlmanacPage : public AlmanacPage {
public:
    // Member Fields (4 RtClass / accessed offsets):
    __int128 u8_b8; // +0xb8
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    uint8_t u8_100; // +0x100

    // vtable[2] @ 0xdbd7f4 (140 bytes, 35 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_PlantAlmanacPage + 800)), 1, (&vtable_PlantAlmanacPage + 888));
        this->vtable = &vtable_PlantAlmanacPage;
        this->u8_b8 = fv0_1;
        if (this->ptr_e8 != 0) {
            sub_136169c();
            x0 = (int64_t)(this->ptr_e8);
            if (x0 != 0) {
                x0->vfunc_3();
                this->ptr_e8 = 0;
            }
        }
        RtWeakPtr_Reset_0x14d9154((this + 216));
        return AlmanacPage_vfunc_2_0xdbfb80(this);
        // 0xdbd7f4..0xdbd880: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xdbd890 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAlmanacPage_vfunc_2_0xdbd7f4(this);
        return operator_delete@plt(this);
        // 0xdbd890..0xdbd8b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xdbd904 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = Sexy_WidgetContainer_vfunc_33_0x163f4cc(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->u8_100)) != 0) {
            this->u8_100 = 0;
            return sub_dbd940(this);
        }
        return x0;
        // 0xdbd904..0xdbd940: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[92] @ 0xdbdb14 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((((int32_t)(arg1)) - 4));
        if ((uint64_t)(((int32_t)((((int32_t)(x1)) - 4)))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf5370) + (x8 << 2)) + g_data_0x1bf5370)))))) { // jump table @ 0x1bf5370
                case 0: {
                    return sub_dbdb5c();
                }
                case 1: case 2: break;
                case 3: {
                    return sub_dbdfa8();
                }
                case 4: {
                    return sub_dbdc8c();
                }
                case 5: {
                    return sub_dbe4f0();
                }
                default: break;
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc8));
        if (x0 != 0) {
            return x0->vfunc_93();
        }
        return x0;
        // 0xdbdb14..0xdbdb5c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5b3fd8 (516 bytes, 129 instructions, role=helper_d7, classCallers=13)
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

    // helper @ 0x5b41dc (2568 bytes, 642 instructions, role=helper_d6, classCallers=13)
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

    // helper @ 0x5b4fc8 (812 bytes, 203 instructions, role=helper_d6, classCallers=13)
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

    // helper @ 0x5b5394 (396 bytes, 99 instructions, role=helper_d5, classCallers=13)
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

    // helper @ 0x5f8998 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=14)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto ProfilesDialog_0xb8_vfunc_2_0x5f8998(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5f8998..0x5f899c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6380e8 (4 bytes, 1 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6380e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6380e8..0x6380ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6380f4 (4 bytes, 1 instructions, role=helper_d8, classCallers=10)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6380f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6380f4..0x6380f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6b2cf8 (984 bytes, 246 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b2cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s1 = 0.0f;
        sub_14cbe14(arg0);
        *(uint8_t*)((char*)(arg0) + 0xb6) = ((int32_t)((((int32_t)(arg1)) & 1)));
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacStat;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        x20 = (int64_t)((arg0 + 0xb8));
        x24 = (int64_t)(arg2);
        x25 = (int64_t)(((int32_t)(arg4)));
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg2);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_6b2ffc;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x26 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_6b2dc8;
                goto loc_6b2dd8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xc0) = x21;
            *(int64_t*)((char*)(arg0) + 0xc8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0xb8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_6_1);
            loc_6b2dc8:
            memcpy@plt(x26, x23, x21);
            loc_6b2dd8:
            *(uint8_t*)((char*)(x26) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xd0)) + 0x10) = 0;
        x8 = (int64_t)((arg2 + 0x18));
        x21 = (int64_t)((arg0 + 0xd0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x21, *(int64_t*)((char*)(arg2) + 0x28), *(int64_t*)((char*)(arg2) + 0x20));
        }
        *(int64_t*)((arg0 + 0xe8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe8)) + 0x10) = 0;
        x8 = (int64_t)((arg2 + 0x30));
        x23 = (int64_t)((arg0 + 0xe8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            sub_5b5b84(x23, *(int64_t*)((char*)(arg2) + 0x40), *(int64_t*)((char*)(arg2) + 0x38));
        }
        *(uint16_t*)((char*)(arg0) + 0x100) = 0;
        *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)x25);
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int32_t*)((char*)(arg0) + 0x104) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x50)));
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(uint8_t*)((char*)(arg0) + 0x130) = 0;
        std::string sso_0 = "UI_Almanac";
        sub_ce4224(sp);
        sso_0 = "UI_Almanac_Gradients";
        sub_ce4224(sp);
        sso_0 = "UI_Almanac_StatIcons";
        sub_ce4224(sp);
        *(int64_t*)((char*)(arg0) + 0x118) = *(int64_t*)((char*)(arg2) + 0x48);
        auto call_21_1 = sub_6b30d0(arg0);
        x0 = (int64_t)(call_21_1);
        if (arg3 != 0) {
            auto call_22_1 = operator_new@plt(8);
            auto call_22_2 = operator_new@plt(288);
            sub_14cbe14(call_22_2);
            *(int32_t*)((char*)(call_22_2) + 0xf8) = 0;
            *(int64_t*)((char*)(call_22_2) + 0xe8) = 0;
            *(int64_t*)((char*)(call_22_2) + 0xf0) = 0;
            *(int64_t*)((char*)(call_22_2) + 0xb8) = 0;
            *(int64_t*)((char*)(call_22_2) + 0xc0) = 0;
            *(int64_t*)(call_22_2) = &vtable_AnimatedProgressBar;
            *(int64_t*)((char*)(call_22_2) + 0xd8) = &vtable_Sexy_Delegate0;
            *(int64_t*)((char*)(call_22_2) + 0xe0) = 0;
            *(int64_t*)(call_22_1) = call_22_2;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg3) + 0x4), -1.0f); // 0x6b2fac
            s1 = (float)(((*(float*)((char*)(arg3) + 0x4) == -1.0f) ? *(float*)(arg3) : *(float*)((char*)(arg3) + 0x4))); // 0x6b2fb0
            auto call_22_4 = sub_1325268(call_22_2, *(float*)(arg3), s1, 1.0f);
            *(int64_t*)((char*)(arg0) + 0x128) = call_22_1;
            x0 = (int64_t)(call_22_4);
        }
        return x0;
        loc_6b2ffc:
        throw_length_error_0x5ac64c(arg0);
        // 0x6b2cf8..0x6b30d0: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 49 basic blocks (7 unwind)
    }

    // helper @ 0x6b30d0 (932 bytes, 233 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b30d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_98 = 0;
        sub_153bb9c(&local_98, ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb6))) == 0) ? g_data_0x256d340 : g_data_0x256d350));
        x1 = (int64_t)(g_data_0x256d3e8);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x100))) == 0) {
        }
        sub_153bb9c(&local_88);
        sub_78dc64(*(int64_t*)(0x2575ab8));
        auto call_2_3 = sub_16b5470();
        auto call_2_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_2_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_2_6 = sub_6d0e88(*(int64_t*)(0x25a4618), 5.0f);
        auto vcall_2_7 = arg0->vfunc_93();
        sub_78dc64(*(int64_t*)(0x2575ab8));
        auto call_2_9 = sub_16b5404();
        auto call_2_10 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        sub_78dc64(*(int64_t*)(0x2575a08));
        auto call_2_12 = sub_16b5470();
        auto call_2_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        auto call_2_14 = operator_new@plt(208);
        auto call_2_15 = sub_78dc64(*(int64_t*)(0x2575ab8));
        s0 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x118)) + 0x48))); // 0x6b3244
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x6b3248
        local_60 = 0;
        local_70 = 0;
        local_78 = (int64_t)(((int32_t)(((int32_t)((call_2_6 + s0))))));
        x8 = (int64_t)((arg0 + 0xd0));
        x20 = (int64_t)(((int32_t)(call_2_10)));
        x21 = (int64_t)(((int32_t)(call_2_13)));
        x22 = (int64_t)(call_2_14);
        x24 = (int64_t)(call_2_15);
        x25 = (int64_t)(((int32_t)(((s1 - (call_2_6 + s0)) - vcall_2_7))));
        x26 = (int64_t)(((int32_t)(((float)((int32_t)(((int32_t)((-((int32_t)(((int32_t)(call_2_5)))))))))))));
        x27 = 0x2575a08;
        x28 = (int64_t)(((int32_t)((call_2_6 + s0))));
        d8 = (double)(call_2_9);
        d9 = (double)(call_2_12);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_60, *(int64_t*)((char*)(arg0) + 0xe0), *(int64_t*)((char*)(arg0) + 0xd8));
        }
        sub_153bb9c(&local_50, &local_98);
        auto call_5_2 = sub_16b8dec(x24, &local_78, &local_60, 0, 1, &local_50);
        sub_1650ea0(x22, call_5_2);
        *(int64_t*)((char*)(arg0) + 0x108) = x22;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_7_1 = operator_new@plt(208);
        auto call_7_2 = sub_78dc64(*(int64_t*)(x27));
        local_20 = 0;
        local_30 = 0;
        local_40 = (int64_t)(((int32_t)x28));
        x8 = (int64_t)((arg0 + 0xe8));
        x22 = (int64_t)(call_7_1);
        x23 = (int64_t)(call_7_2);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg0) + 0xf8), *(int64_t*)((char*)(arg0) + 0xf0));
        }
        sub_153bb9c(&local_10, &local_88);
        auto call_10_2 = sub_16b8dec(x23, &local_40, &local_20, 0, 1, &local_10);
        sub_1650ea0(x22, call_10_2);
        *(int64_t*)((char*)(arg0) + 0x110) = x22;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x108));
        auto vcall_12_2 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x110));
        x0 = (int64_t)(vcall_12_2);
        return x0;
        // 0x6b30d0..0x6b3474: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x6b3d90 (192 bytes, 48 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b3d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6b2cf8(arg0, 0, arg1, arg2, 1);
        *(double*)((char*)(arg0) + 0x138) = farg0;
        *(double*)((char*)(arg0) + 0x140) = farg1;
        *(double*)((char*)(arg0) + 0x148) = farg0;
        *(double*)((char*)(arg0) + 0x150) = farg1;
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacNumberStat;
        sub_153bb8c((arg0 + 344));
        *(int32_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x188) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(__int128*)((arg0 + 344)) = *(__int128*)(g_data_0x256d3e8);
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        auto call_0_3 = sub_6b3e50(arg0, (arg0 + 312));
        return call_0_3;
        // 0x6b3d90..0x6b3e50: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (1 unwind)
    }

    // helper @ 0x6b3e50 (536 bytes, 134 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b3e50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_48 = 0;
        local_58 = 0;
        local_48 = 4;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x16c));
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_6b3ed8;
            sub_5afa28(&local_48, "%g%%", 4);
            goto loc_6b3ed8;
        }
        sub_5afa28(&local_48, "+%g", 3);
        loc_6b3ed8:
        sub_6b4938(arg0, &local_48, ((float)(*(double*)(arg1))), /* sret_x8= */ &local_60);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        auto call_6_1 = operator_new@plt(208);
        auto call_6_2 = sub_78dc64(*(int64_t*)(0x2575a08));
        *(__int128*)(&local_30) = *(__int128*)(&local_60);
        sub_14d5764("  >  %g", ((double)((roundf((((float)(*(double*)((char*)(arg1) + 0x8))) * 10.0f)) / 10.0f))), 10.0f, /* sret_x8= */ &local_48);
        sub_14cfd1c(&local_48, /* sret_x8= */ &local_18);
        sub_153bb9c(&local_8, (arg0 + 344));
        auto call_6_6 = sub_16b8dec(call_6_2, &local_30, &local_18, 0, 1, &local_8);
        sub_1650ea0(call_6_1, call_6_6);
        *(int64_t*)((char*)(arg0) + 0x1b8) = call_6_1;
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        auto vcall_10_1 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0x1b8));
        x0 = (int64_t)(vcall_10_1);
        return x0;
        // 0x6b3e50..0x6b4068: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (5 unwind)
    }

    // helper @ 0x6b4068 (8 bytes, 2 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b4068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(double*)((char*)(arg0) + 0x148) = farg0;
        *(double*)((char*)(arg0) + 0x150) = farg1;
        return;
        // 0x6b4068..0x6b4070: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6b4070 (16 bytes, 4 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b4070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6b4070..0x6b4080: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6b4938 (572 bytes, 143 instructions, role=helper_d8, classCallers=6)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b4938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x24 = 0;
        float s1 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_78dc64(*(int64_t*)(0x2575a08));
        sub_14d5764((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), ((double)((roundf((farg0 * 10.0f)) / 10.0f))), roundf((farg0 * 10.0f)), /* sret_x8= */ &local_8);
        sub_14cfd1c(&local_8, /* sret_x8= */ &local_20);
        auto call_0_4 = sub_16b526c(call_0_1, &local_20);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_4)));
        x24 = 0x2575a08;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        s9 = (float)(((float)((int32_t)x21)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_78dc64(*(int64_t*)(0x2575ab8));
        sub_16b5470();
        sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        auto call_4_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        s10 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x118)) + 0x48))); // 0x6b4a40
        auto call_4_5 = sub_6d0e88(*(int64_t*)(0x25a4618), 5.0f);
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x4c))); // 0x6b4a64
        auto vcall_4_6 = arg0->vfunc_93((call_4_5 + s10), s1);
        sub_78dc64(*(int64_t*)(0x2575ab8), ((s1 - (call_4_5 + s10)) - vcall_4_6));
        auto call_4_8 = sub_16b5404();
        auto call_4_9 = sub_6d0e74(*(int64_t*)(0x25a4618), 1);
        sub_78dc64(*(int64_t*)(x24), ((float)((int32_t)(((int32_t)(call_4_9))))));
        auto call_4_11 = sub_16b5470();
        auto call_4_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        float fv4_13 = ((float)((int32_t)(((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)((-((int32_t)(call_4_4)))))))))))))));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)((s9 + ((float)((int32_t)(((int32_t)(((int32_t)((call_4_5 + s10)))))))))))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)(((call_4_8 - ((float)((int32_t)(((int32_t)(call_4_9)))))) + fv4_13)))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)(((s1 - (call_4_5 + s10)) - vcall_4_6)))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((call_4_11 + ((float)((int32_t)(((int32_t)(call_4_12))))))))));
        x0 = (int64_t)(call_4_12);
        return x0;
        // 0x6b4938..0x6b4b74: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x6b4de0 (156 bytes, 39 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b4de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_6b2cf8(arg0, 0, arg2, arg3, 2);
        *(int32_t*)((char*)(arg0) + 0x160) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacToggleStat;
        *(int64_t*)((char*)(arg0) + 0x140) = &vtable_Sexy_Delegate1_bool;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(uint16_t*)((char*)(arg0) + 0x170) = 0;
        *(__int128*)((arg0 + 340)) = *(__int128*)((char*)(arg4) + 0x14);
        *(__int128*)((arg0 + 328)) = *(__int128*)((char*)(arg4) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x168) = *(int64_t*)((char*)(arg4) + 0x28);
        auto call_0_2 = sub_5e7aa4(g_data_0x256d3b0);
        *(int64_t*)((char*)(arg0) + 0x138) = call_0_2;
        return call_0_2;
        // 0x6b4de0..0x6b4e7c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x76eea4 (492 bytes, 123 instructions, role=helper_d9, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76eea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)(arg0) = &vtable_SimplePurchaseItemWidget;
        auto call_0_2 = operator_new@plt(0x1f0);
        sub_90ba24(call_0_2, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_2;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256fdc0, /* sret_x8= */ &local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_153bc20(&local_20, 0, 44, 77, 255);
        sub_90d860(call_0_2, &local_30, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        arg1->vfunc_22(/* sret_x8= */ &local_8);
        auto vcall_0_12 = arg1->vfunc_12();
        auto call_0_13 = sub_12c3aa8(&local_8, ((int32_t)(vcall_0_12)));
        sub_90d890(*(int64_t*)((char*)(arg0) + 0xe8), call_0_13);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_90d898(*(int64_t*)((char*)(arg0) + 0xe8), farg0);
        auto vcall_2_2 = arg1->vfunc_11();
        if (((int32_t)(vcall_2_2)) == 6) {
            sub_90d6d4(*(int64_t*)((char*)(arg0) + 0xe8), 1);
        }
        auto vcall_4_1 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xe8));
        x0 = (int64_t)(vcall_4_1);
        return x0;
        // 0x76eea4..0x76f090: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (6 unwind)
    }

    // helper @ 0x76f090 (1136 bytes, 284 instructions, role=helper_d9, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76f090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)(arg0) = &vtable_GameUpgradePurchaseItemWidget;
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        sub_11beef0(x20, 41, /* sret_x8= */ &local_38);
        x20 = (int64_t)((arg0 + 264));
        x23 = (int64_t)((arg0 + 265));
        loc_76f16c: // loop header
        auto call_3_1 = sub_14ea3cc(&local_38);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
            auto call_8_2 = sub_108127c(x21);
            auto call_8_3 = strlen@plt(call_8_2);
            auto v8_4 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x108)) >> 1) : *(int64_t*)((char*)(arg0) + 0x110));
            x8 = (int64_t)(call_8_3);
            x9 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x108));
            x21 = (int64_t)(call_8_2);
            if (x8 == v8_4) {
                if (x8 != 0) {
                    if (x8 == -1) goto loc_76f414;
                    auto call_11_1 = memcmp@plt((((((int32_t)x9) & 1) == 0) ? x23 : *(int64_t*)((char*)(arg0) + 0x118)), x21, x8);
                    if (((int32_t)(call_11_1)) != 0) goto loc_76f260;
                }
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_20);
            }
            loc_76f260:
            RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_14ea3b0(&local_38);
            goto loc_76f16c;
        }
        sub_14ea1fc(&local_38);
        auto call_14_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_28);
        if (((call_14_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            if (x20 != 0) {
                operator_new@plt(0x1f0);
                x21 = (int64_t)(call_20_2);
                x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
                sub_90ba24(x20, x21, 0);
                *(int64_t*)((char*)(arg0) + 0xe8) = x20;
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256fdc0, /* sret_x8= */ &local_38);
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_38);
                RtWeakPtr_Reset_0x14d9154(&local_38);
                sub_153bc20(&local_8, 0, 44, 77, 255);
                sub_90d860(x20, &local_18, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                sub_90c588(*(int64_t*)((char*)(arg0) + 0xe8), 0);
                sub_90c570(*(int64_t*)((char*)(arg0) + 0xe8), 0);
                arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xe8));
            }
        }
        auto call_25_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_25_1);
        return x0;
        loc_76f414:
        throw_length_error_0x6aab58(x20);
        // 0x76f090..0x76f500: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 54 basic blocks (12 unwind)
    }

    // helper @ 0x76f690 (724 bytes, 181 instructions, role=helper_d11, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76f690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256fe18), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_76f6c0: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x256fe10);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256fe10);
                if (x19 != 0) goto loc_76f824;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "s");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_76f964(x19, 55, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x256fe10, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_76f824:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256fe10);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x256fe18);
        if (((int32_t)(call_16_1)) == 0) goto loc_76f6c0;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x256fe10);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x256fe10, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256fe18);
        goto loc_76f6c0;
        // 0x76f690..0x76f964: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x76fa7c (724 bytes, 181 instructions, role=helper_d11, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76fa7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x256fe28), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_76faac: // loop header
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(g_data_0x256fe20);
            if (((call_1_1) & 1) != 0) {
                x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256fe20);
                if (x19 != 0) goto loc_76fc10;
            }
            x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
            if (x19 == 0) {
                auto call_8_1 = operator_new@plt(176);
                *(int64_t*)((char*)(x20) + 0xd8) = call_8_1;
                *(int32_t*)((char*)(call_8_1) + 0x8) = 100;
                *(int64_t*)((char*)(call_8_1) + 0x88) = 0;
                *(int64_t*)(call_8_1) = &vtable_PVZDB;
                *(int64_t*)((char*)(call_8_1) + 0x10) = &vtable_Sexy_Event0;
                *(int64_t*)((call_8_1 + 0x80)) = 0;
                memset@plt((call_8_1 + 24), 0, 96);
                *(int64_t*)((char*)(call_8_1) + 0x78) = (call_8_1 + 0x80);
                *(int64_t*)((call_8_1 + 0x98)) = 0;
                *(int64_t*)((char*)(call_8_1) + 0xa0) = 0;
                *(uint16_t*)((char*)(call_8_1) + 0xac) = 0;
                *(int64_t*)((char*)(call_8_1) + 0x90) = (call_8_1 + 0x98);
                *(int32_t*)((char*)(call_8_1) + 0xa8) = 141;
                x19 = (int64_t)(call_8_1);
            }
            auto call_9_1 = sub_14d8788();
            auto call_9_2 = sub_14d8934(call_9_1, "r");
            local_0 = (int64_t)(((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_3 = sub_14d8788();
            sub_14d89c4(call_9_3, ((int32_t)(((int32_t)(call_9_2)))));
            auto call_9_5 = sub_14d8788();
            auto call_9_6 = sub_14d896c(call_9_5, ((int32_t)(((int32_t)(call_9_2)))));
            local_8 = (int64_t)(call_9_6);
            sub_76fd50(x19, 55, sp, /* sret_x8= */ &local_10);
            sub_14d91c8(g_data_0x256fe20, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_9_10 = sub_14d8788();
            sub_14d89ec(call_9_10, local_0);
            local_8 = (int64_t)(g_data_0x1c48058);
            loc_76fc10:
            x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x256fe20);
            return x19;
        }
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x256fe28);
        if (((int32_t)(call_16_1)) == 0) goto loc_76faac;
        RtWeakPtr_InitNull_0x14d90dc(g_data_0x256fe20);
        __cxa_atexit@plt(g_data_0x5bfcfc, g_data_0x256fe20, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x256fe28);
        goto loc_76faac;
        // 0x76fa7c..0x76fd50: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0x76fe68 (636 bytes, 159 instructions, role=helper_d10, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_76fe68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = sub_76f690();
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (x19 != 0) {
            auto call_1_1 = sub_773604((x19 + 40), arg1);
            x20 = (int64_t)((x19 + 40));
            if ((x19 + 48) != call_1_1) {
                local_80 = (int64_t)(arg1);
                auto call_2_1 = sub_773714(x20, &local_88, arg1);
                x8 = (int64_t)(*(int64_t*)(call_2_1));
                x21 = (int64_t)(call_2_1);
                if (x8 == 0) {
                    sub_77382c(x20, g_data_0x1ba59cb, &local_80, &local_78, /* sret_x8= */ &local_90);
                    *(int64_t*)(local_90) = 0;
                    *(int64_t*)((char*)(local_90) + 0x8) = 0;
                    *(int64_t*)((char*)(local_90) + 0x10) = local_88;
                    *(int64_t*)(x21) = local_90;
                    x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
                    if (x8 != 0) {
                        *(int64_t*)(x20) = x8;
                    }
                    sub_5ad004(*(int64_t*)((char*)(x19) + 0x30));
                    *(int64_t*)((char*)(x19) + 0x38) = (*(int64_t*)((char*)(x19) + 0x38) + 1);
                    x8 = (int64_t)(local_90);
                }
                sub_7700e4(&local_8, (x8 + 56));
                auto call_6_2 = sub_76fa7c();
                x19 = (int64_t)(call_6_2);
                if (x19 != 0) {
                    auto call_7_1 = sub_773948((x19 + 40), ((char*)(&local_8) + 32), /* sret_x8= */ &local_8);
                    x20 = (int64_t)(((char*)(&local_8) + 32));
                    if ((x19 + 48) == call_7_1) goto loc_76ffb8;
                    auto call_8_1 = sub_770360((x19 + 40), x20);
                    x19 = (int64_t)(call_8_1);
                }
                if (x20 == 0) goto loc_76ffd4;
                loc_76ff7c: // loop header
                x8 = (int64_t)(local_68);
                if (x8 == x20) goto loc_76ffc8;
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_60);
                goto loc_76ffcc;
            }
            x19 = 0;
        }
        loc_76fff4: // loop header
        return x19;
        loc_76ffb8:
        x19 = 0;
        if (x20 != 0) goto loc_76ff7c;
        loc_76ffd4:
        if (((local_48) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_77002c;
            loc_76ffe4: // loop header
            if (((local_8) & 1) != 0) {
                loc_76ffec: // loop header
                operator_delete@plt(local_18);
            }
            goto loc_76fff4;
        }
        operator_delete@plt(local_58);
        if (((local_28) & 1) == 0) goto loc_76ffe4;
        loc_77002c:
        operator_delete@plt(local_38);
        if (((local_8) & 1) != 0) goto loc_76ffec;
        goto loc_76fff4;
        loc_76ffc8:
        x0 = (int64_t)(x20);
        loc_76ffcc:
        operator_delete@plt(x0);
        goto loc_76ffd4;
        // 0x76fe68..0x7700e4: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 47 basic blocks (1 unwind)
    }

    // helper @ 0x77058c (276 bytes, 69 instructions, role=helper_d10, classCallers=13)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77058c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
        x20 = (int64_t)(arg1);
        if (x19 == 0) {
            operator_new@plt(808);
            sub_137e210();
            x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        auto call_2_1 = sub_137e3c4(x19, arg1);
        auto call_2_2 = sub_13805cc(x19, call_2_1, *(int32_t*)((char*)(call_2_1) + 0x50), *(int32_t*)((char*)(call_2_1) + 0x54));
        local_28 = 0;
        local_18 = 0;
        *(double*)(&local_30) = simd_splat_imm(0xffffffffffffffff);
        sub_13806c0(x19, call_2_2, call_2_1, sp);
        x20 = (int64_t)(call_2_2);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        return x20;
        // 0x77058c..0x7706a0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x7709e8 (2420 bytes, 605 instructions, role=helper_d9, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7709e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e4 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)(arg0) = &vtable_SharedPurchaseItemWidget;
        sub_105d364((arg0 + 336));
        local_28 = (int64_t)((arg0 + 360));
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        *(int64_t*)(arg0) = &vtable_BundlePurchaseItemWidget;
        *(int64_t*)((char*)(arg0) + 0x168) = (arg0 + 368);
        auto call_0_3 = operator_new@plt(0x1f0);
        sub_90ba24(call_0_3, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_3;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256fdc0, /* sret_x8= */ &local_b0);
        RtWeakPtr_InitNull_0x14d90dc(&local_a0);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a0, &local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        sub_153bc20(&local_90, 0, 44, 77, 255);
        sub_90d860(call_0_3, &local_a0, &local_90);
        RtWeakPtr_Reset_0x14d9154(&local_a0);
        sub_90d898(*(int64_t*)((char*)(arg0) + 0xe8), 0.9f);
        local_20 = (int64_t)((arg0 + 296));
        local_1c = 0;
        local_10 = (int64_t)(((char*)(&local_b0) + 25));
        x21 = (int64_t)((&local_b0 | 1));
        x26 = 0;
        x27 = (int64_t)(((char*)(&local_b0) + 24));
        loc_770b1c:
        arg1->vfunc_24(/* sret_x8= */ &local_b0);
        x23 = (int64_t)(local_b0);
        x24 = (int64_t)(((int64_t)((local_b8 - local_b0)) >> 3));
        x25 = (int64_t)(local_b8);
        if (x23 != 0) {
            if (x25 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x25 - 8));
                    x25 = (int64_t)((x25 - 8));
                } while (x23 != x25);
                x0 = (int64_t)(local_b0);
                goto loc_770b68;
            }
            x0 = (int64_t)(x23);
            loc_770b68:
            local_b8 = (int64_t)(x23);
            operator_delete@plt(x0);
        }
        if ((uint64_t)(x24) > (uint64_t)(x26)) {
            *(__int128*)(&local_c0) = 0.0;
            *(__int128*)(&local_d0) = 0.0;
            *(__int128*)(&local_b0) = 0.0;
            local_e0 = 0;
            local_e4 = 0;
            arg1->vfunc_24(/* sret_x8= */ &local_78);
            x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x26 << 3)));
            auto vcall_13_2 = x25->vfunc_12();
            local_e0 = (int64_t)(((int32_t)(vcall_13_2)));
            if (x23 != 0) {
                if (x24 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x24 - 8));
                        x24 = (int64_t)((x24 - 8));
                    } while (x23 != x24);
                    x0 = (int64_t)(local_78);
                    goto loc_770c48;
                }
                x0 = (int64_t)(x23);
                loc_770c48:
                operator_delete@plt(x0);
            }
            arg1->vfunc_24(/* sret_x8= */ &local_48);
            x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x26 << 3)));
            x25->vfunc_22(/* sret_x8= */ &local_60);
            if (((local_b0) & 1) == 0) {
                local_b0 = 0;
            } else {
                *(uint8_t*)(local_c0) = 0;
                local_b8 = 0;
            }
            sub_5c4644(&local_b0, 0);
            local_60 = 0;
            local_68 = 0;
            local_c0 = (int64_t)(local_70);
            *(__int128*)(&local_b0) = *(__int128*)(&local_60);
            local_70 = 0;
            if (x23 != 0) {
                if (x24 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x24 - 8));
                        x24 = (int64_t)((x24 - 8));
                    } while (x23 != x24);
                    x0 = (int64_t)(local_48);
                    goto loc_770d48;
                }
                x0 = (int64_t)(x23);
                loc_770d48:
                operator_delete@plt(x0);
            }
            arg1->vfunc_24(/* sret_x8= */ &local_30);
            x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x26 << 3)));
            x25->vfunc_23(/* sret_x8= */ &local_60);
            if (((local_c8) & 1) == 0) {
                local_c8 = 0;
            } else {
                *(uint8_t*)(local_d8) = 0;
                local_d0 = 0;
            }
            auto call_39_1 = sub_5c4644(x27, 0);
            local_60 = 0;
            local_68 = 0;
            *(int64_t*)((char*)(x27) + 0x10) = local_70;
            *(__int128*)(x27) = *(__int128*)(&local_60);
            local_70 = 0;
            x0 = (int64_t)(call_39_1);
            if (x23 != 0) {
                if (x24 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x24 - 8));
                        x24 = (int64_t)((x24 - 8));
                    } while (x23 != x24);
                    x0 = (int64_t)(local_30);
                    goto loc_770e48;
                }
                x0 = (int64_t)(x23);
                loc_770e48:
                auto call_44_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_44_1);
            }
            if (((((local_c8) & 1) == 0) ? ((uint64_t)(local_c8) >> 1) : local_d0) != 0) {
                auto call_46_1 = sub_76fe68(x0, x27);
                x0 = (int64_t)(call_46_1);
                if (x0 != 0) {
                    x24 = (int64_t)(((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) == 64));
                    goto loc_770e8c;
                }
            }
            x24 = 0;
            loc_770e8c:
            local_e4 = (int64_t)(((int32_t)x24));
            x8 = (int64_t)(local_b0);
            x9 = (int64_t)(((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_b8) != 7) {
                if (x9 != 6) {
                    if (x9 != 5) goto loc_771050;
                    auto call_52_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x21 : local_c0), "plant", 5);
                    if (((int32_t)(call_52_1)) != 0) goto loc_771050;
                    sub_8fa410(arg0, x27);
                    goto loc_771050;
                }
                auto call_54_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x21 : local_c0), "pinata", 6);
                x0 = (int64_t)(call_54_1);
                if (((int32_t)(x0)) != 0) goto loc_771050;
                if (((int32_t)x24) == 0) goto loc_771018;
                if (((((local_c8) & 1) == 0) ? ((uint64_t)(local_c8) >> 1) : local_d0) == 0) goto loc_771030;
                auto call_57_1 = sub_76fe68(x0, x27);
                x0 = (int64_t)(call_57_1);
                if (x0 == 0) goto loc_771030;
                if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) != 64) goto loc_771030;
                auto call_59_1 = sub_76fe68(x0, x27);
                x0 = (int64_t)(call_59_1);
                if (x0 == 0) goto loc_771030;
                auto call_60_1 = sub_77058c(x0, *(int64_t*)(x0));
                x25 = (int64_t)(call_60_1);
                goto loc_771034;
            }
            auto call_61_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x21 : local_c0), "costume", 7);
            x24 = (int64_t)((((((int32_t)x8) & 1) == 0) ? x21 : local_c0));
            if (((int32_t)(call_61_1)) != 0) {
                auto call_62_1 = memcmp@plt(x24, "plantxp", 7);
                x0 = (int64_t)(call_62_1);
                if (((int32_t)(x0)) != 0) goto loc_771050;
                auto call_63_1 = sub_77058c(x0, x27);
                auto call_63_2 = sub_77135c(local_28, x27);
                *(int64_t*)(call_63_2) = call_63_1;
                goto loc_771050;
            }
            local_60 = 0;
            auto call_64_1 = sub_14d0ec8(((((local_c8) & 1) == 0) ? local_10 : local_d8), &local_60);
            if (((call_64_1) & 1) != 0) {
                auto call_65_1 = sub_14a0984(local_60);
                auto call_65_2 = sub_8fa410(arg0, (call_65_1 + 40));
                sub_5c8314(call_65_2);
                sub_5c81c0(call_65_2, (call_65_1 + 64), 1);
                loc_771050:
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x130));
                if (x0 != *(int64_t*)((char*)(arg0) + 0x138)) {
                    sub_773e54(x0, &local_b0);
                    *(int64_t*)((char*)(arg0) + 0x130) = (*(int64_t*)((char*)(arg0) + 0x130) + 56);
                    if (((local_c8) & 1) != 0) goto loc_771090;
                    goto loc_771098;
                }
                sub_773c88(local_20, &local_b0);
            }
            if (((local_c8) & 1) != 0) {
                loc_771090:
                operator_delete@plt(local_d8);
            }
            loc_771098:
            if (((local_b0) & 1) == 0) goto loc_770b18;
            operator_delete@plt(local_c0);
            goto loc_770b18;
        }
        *(uint8_t*)((char*)(arg0) + 0x180) = ((int32_t)((((int32_t)(local_1c)) > 0)));
        local_d0 = 1;
        local_c8 = (int64_t)(arg0);
        *(__int128*)(&local_b8) = *(__int128*)(&g_data_0x1ba57d0) /* rodata 0x1ba57d0: i32x4={760, 0, 1, 0} */;
        local_b0 = (int64_t)(&vtable_Sexy_Delegate0);
        local_d8 = (int64_t)(g_data_0x773fcc);
        auto call_78_1 = sub_96c3ec(*(int64_t*)(0x2513070), 0x134f07c, &local_b0);
        x0 = (int64_t)(call_78_1);
        return x0;
        loc_770b18: // loop header
        x26 = (int64_t)((x26 + 1));
        goto loc_770b1c;
        loc_771018:
        arg0->vfunc_92(x27);
        loc_771044:
        local_1c = (int64_t)(((int32_t)((((int32_t)(local_1c)) + 1))));
        goto loc_771050;
        loc_771030:
        x25 = 0;
        loc_771034:
        auto call_68_1 = sub_77135c(local_28, x27);
        *(int64_t*)(call_68_1) = x25;
        goto loc_771044;
        // 0x7709e8..0x77135c: 605 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 38 stack-frame save/restore/adjust; 135 basic blocks (22 unwind)
    }

    // helper @ 0x77135c (360 bytes, 90 instructions, role=helper_d10, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77135c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_773b70(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(64);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_7714ac;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_771420;
                    goto loc_771430;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_771420:
                memcpy@plt(x24, x23, x22);
                loc_771430:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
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
        loc_7714ac:
        throw_length_error_0x5ac64c();
        // 0x77135c..0x7714c4: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x7727a4 (144 bytes, 36 instructions, role=helper_d9, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7727a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8f9cfc(arg0);
        *(int64_t*)(arg0) = &vtable_PlantPurchaseItemWidget;
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) ? (arg0 + 265) : *(int64_t*)((char*)(arg0) + 0x118));
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        auto v0_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x108)) >> 1) : *(int64_t*)((char*)(arg0) + 0x110));
        sub_5afa28((arg0 + 328), v0_2, v0_3);
        auto call_0_5 = sub_8fa410(arg0, (arg0 + 328));
        return call_0_5;
        // 0x7727a4..0x772834: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x772834 (184 bytes, 46 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_772834(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        sub_8f9cfc(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(int64_t*)(arg0) = &vtable_PlantPurchaseItemWidget;
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        x8 = (int64_t)(((arg1 == 0) ? g_data_0x256fe30 : (arg1 + 8)));
        x20 = (int64_t)((arg0 + 328));
        if (x20 != x8) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)(x8) + 0x8));
            sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)), v1_1);
        }
        auto call_2_1 = sub_8fa410(arg0, x20);
        return call_2_1;
        // 0x772834..0x7728ec: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x772998 (212 bytes, 53 instructions, role=helper_d9, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_772998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)(arg0) = &vtable_CostumePurchaseItemWidget;
        local_4 = 0;
        auto v0_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x108))) & 1) == 0) ? (arg0 + 265) : *(int64_t*)((char*)(arg0) + 0x118));
        auto call_0_3 = sub_14d0ec8(v0_2, &local_4);
        x0 = (int64_t)(call_0_3);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_14a0984(local_4);
            auto call_1_2 = sub_8fa410(arg0, (call_1_1 + 40));
            sub_5c8314(call_1_2);
            auto call_1_4 = sub_5c81c0(call_1_2, (call_1_1 + 64), 1);
            x0 = (int64_t)(call_1_4);
        }
        return x0;
        // 0x772998..0x772a6c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x772c38 (380 bytes, 95 instructions, role=helper_d9, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_772c38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_8f9cfc(arg0);
        *(int64_t*)((char*)(arg0) + 0x148) = 0;
        *(int64_t*)(arg0) = &vtable_SharedPurchaseItemWidget;
        sub_105d364((arg0 + 336));
        *(int64_t*)(arg0) = &vtable_PinataPurchaseItemWidget;
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        arg1->vfunc_23();
        sub_772db4(arg0);
        arg0->vfunc_92((arg0 + 376));
        sub_772ec0(arg0, arg1);
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1ba57d0) /* rodata 0x1ba57d0: i32x4={760, 0, 1, 0} */;
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_7 = sub_96c3ec(*(int64_t*)(0x2513070), 0x134f07c, &local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x772c38..0x772db4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 11 basic blocks (3 unwind)
    }

    // helper @ 0x772db4 (268 bytes, 67 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_772db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(0x1f0);
        sub_90ba24(call_0_1, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xe8) = call_0_1;
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256fdc0, /* sret_x8= */ &local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_153bc20(&local_8, 0, 44, 77, 255);
        sub_90d860(call_0_1, &local_18, &local_8);
        auto call_0_9 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_0_9);
        return x0;
        // 0x772db4..0x772ec0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x772ec0 (424 bytes, 106 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_772ec0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 125);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 125);
        auto call_0_3 = sub_78dc64(*(int64_t*)(0x2575a18));
        auto vcall_0_4 = arg1->vfunc_12();
        sub_14d5980("x", ((int32_t)(vcall_0_4)), /* sret_x8= */ &local_20);
        sub_153bc90(&local_10, 1);
        auto call_0_7 = sub_16b8cc4(call_0_3, &local_20, 2, 2, &local_10, 0.0f, 0.0f, ((float)((int32_t)(((int32_t)(((int32_t)(call_0_1))))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_0_2))))))));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(((int32_t)(call_0_2)));
        x23 = (int64_t)(call_0_7);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(208);
        sub_1650e44();
        *(int64_t*)((char*)(arg0) + 0x168) = call_2_1;
        sub_1650f00(call_2_1, x23);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x168)))->vfunc_53(sp);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x168)) + 0x65) = 0;
        auto vcall_2_5 = arg1->vfunc_12();
        auto vcall_2_6 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x168)))->vfunc_44((((int32_t)(vcall_2_5)) > 1));
        x0 = (int64_t)(vcall_2_6);
        return x0;
        // 0x772ec0..0x773068: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7735a8 (92 bytes, 23 instructions, role=helper_d10, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7735a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_7735a8(arg0, *(int64_t*)(arg1));
            sub_7735a8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x7735a8..0x773604: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x773604 (272 bytes, 68 instructions, role=helper_d11, classCallers=14)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_77368c;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_77368c:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_7736f8;
                        goto loc_7736fc;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_7736fc:
                    return x20;
                }
            }
        }
        loc_7736f8:
        x20 = (int64_t)(arg0);
        goto loc_7736fc;
        // 0x773604..0x773714: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x773b70 (280 bytes, 70 instructions, role=helper_d11, classCallers=12)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773b70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_773bbc:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_773c30;
                    loc_773bfc: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_773c40;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_773c40;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_773c48;
                    goto loc_773c54;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_773bfc;
            loc_773c30:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_773c64;
            x20 = (int64_t)(x22);
            goto loc_773bb8;
        }
        *(int64_t*)(arg1) = arg0;
        loc_773c6c:
        return x20;
        loc_773bb8: // loop header
        x22 = (int64_t)(x8);
        goto loc_773bbc;
        loc_773c40:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_773c48:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_773bb8;
        }
        loc_773c54:
        *(int64_t*)(arg1) = x22;
        goto loc_773c6c;
        loc_773c64:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_773c6c;
        // 0x773b70..0x773c88: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x773c88 (460 bytes, 115 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x6db6db6db6db6db7;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x6db6db6db6db6db7));
        x21 = (int64_t)(arg1);
        x24 = 0x492492492492492;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x249249249249248)) {
                x24 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x24 == 0) goto loc_773e2c;
            }
            auto call_3_1 = operator_new@plt((x24 * 56));
            x22 = (int64_t)(call_3_1);
            loc_773d2c: // loop header
            auto call_4_1 = sub_773e54((x22 + (x20 * 56)), arg1);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((x22 + (x24 * 56)));
            x9 = (int64_t)(((x22 + (x20 * 56)) + 56));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)((x22 + (x20 * 56)));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x23) {
                do {
                    *(int64_t*)((char*)(x20) - 0x28) = *(int64_t*)((char*)(x10) - 0x28);
                    *(__int128*)((char*)(x20) - 0x38) = *(__int128*)((char*)(x10) - 0x38);
                    *(int64_t*)((char*)(x10) - 0x30) = 0;
                    *(int64_t*)((char*)(x10) - 0x28) = 0;
                    *(int64_t*)((char*)(x10) - 0x38) = 0;
                    *(int64_t*)((char*)(x20) - 0x10) = *(int64_t*)((char*)(x10) - 0x10);
                    *(__int128*)((char*)(x20) - 0x20) = *(__int128*)((char*)(x10) - 0x20);
                    *(int64_t*)((char*)(x10) - 0x18) = 0;
                    *(int64_t*)((char*)(x10) - 0x10) = 0;
                    *(int64_t*)((char*)(x10) - 0x20) = 0;
                    *(uint8_t*)((char*)(x20) - 0x4) = ((int32_t)(*(uint8_t*)((char*)(x10) - 0x4)));
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x10) - 0x8)));
                    x10 = (int64_t)((x10 - 56));
                    x20 = (int64_t)((x20 - 56));
                } while (x23 != x10);
                x21 = (int64_t)(*(int64_t*)(arg0));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_773db4;
            }
            x21 = (int64_t)(x23);
            loc_773db4:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x23 != x21) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x20))) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x10));
                        x0 = (int64_t)(call_10_1);
                    }
                    x19 = (int64_t)((x23 - 56));
                    if ((((int32_t)(*(uint8_t*)((char*)(x23) - 0x38))) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x23) - 0x28));
                        x0 = (int64_t)(call_12_1);
                    }
                    x23 = (int64_t)(x19);
                } while (x21 != x23);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_773e2c:
        x22 = 0;
        goto loc_773d2c;
        // 0x773c88..0x773e54: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x773e54 (376 bytes, 94 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773e54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_773fa0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x21 != 0) goto loc_773ee0;
                goto loc_773ef0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_773ee0:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_773ef0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_773fa8;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_773f68;
                goto loc_773f78;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_15_1);
            loc_773f68:
            auto call_16_1 = memcpy@plt(x21, x23, x22);
            x0 = (int64_t)(call_16_1);
            loc_773f78:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x34) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x34)));
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x30)));
        return x0;
        loc_773fa0:
        throw_length_error_0x5ac64c(arg0);
        loc_773fa8:
        throw_length_error_0x5ac64c(x21);
        // 0x773e54..0x773fcc: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x773fcc (28 bytes, 7 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x773fcc..0x773fe8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x773fe8 (28 bytes, 7 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_773fe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x773fe8..0x774004: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x77602c (208 bytes, 52 instructions, role=helper_d6, classCallers=6)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_77602c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_776050: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x20) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x21 - 136);
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) goto loc_7760a0;
                loc_776074: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) goto loc_7760b0;
                loc_77607c: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) goto loc_7760c0;
                loc_776084: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x80))) & 1) == 0) goto loc_776050;
                goto loc_776048;
            }
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) == 0) goto loc_776074;
            loc_7760a0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) == 0) goto loc_77607c;
            loc_7760b0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) == 0) goto loc_776084;
            loc_7760c0:
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x80))) & 1) == 0) goto loc_776050;
            goto loc_776048;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_776048: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x70));
        goto loc_776050;
        // 0x77602c..0x7760fc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x777284 (212 bytes, 53 instructions, role=helper_d6, classCallers=7)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_777284(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) {
                x0 = (int64_t)(x20);
            } else {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x20))) & 1) != 0) goto loc_7772b4;
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) goto loc_7772c4;
                    loc_7772f8:
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) goto loc_7772d4;
                    loc_777300:
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) {
                        loc_777308:
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                    }
                    loc_777310:
                    x22 = (int64_t)((x21 - 136));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x80))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x70));
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(*(int64_t*)(arg0));
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            return operator_delete@plt(x0);
        }
        return x0;
        loc_7772b4: // loop header
        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x10));
        if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x38))) & 1) != 0) {
            loc_7772c4: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x28));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) == 0) goto loc_777300;
            loc_7772d4: // loop header
            operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
            if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) goto loc_777308;
            goto loc_777310;
        }
        goto loc_7772f8;
        // 0x777284..0x777358: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x7978c0 (160 bytes, 40 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7978c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_79794c;
        }
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
        }
        return arg0->vfunc_19(9);
        loc_79794c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x7978c0..0x797960: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x797960 (244 bytes, 61 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_797960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        auto call_0_2 = sub_d95908(call_0_1, arg1);
        x0 = (int64_t)(call_0_2);
        if (x0 != 0) {
            auto call_1_1 = sub_9548d8(*(int64_t*)(0x2593760), (*(int64_t*)((char*)(x0) + 0x168) + 56));
            x21 = 0x2593760;
            if (((call_1_1) & 1) == 0) goto loc_797a2c;
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_4_1 = x0->vfunc_3();
        sub_1242980();
        sub_1242904(vcall_4_1, 0);
        x0 = (int64_t)((arg0 + 464));
        if (x0 != arg1) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v5_1);
        }
        return arg0->vfunc_19(3);
        loc_797a2c:
        return sub_94046c(*(int64_t*)(x21));
        // 0x797960..0x797a54: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x7d51b4 (816 bytes, 204 instructions, role=helper_d8, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d51b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x27 = 0;
            x28 = (int64_t)(x20);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x28)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x28));
                if (v2_1 == x23) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x28) + 0x10) : (x28 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x23 == 0) goto loc_7d529c;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x28 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x24) + x9)))) goto loc_7d5284;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_7d5298;
                    }
                    if (x23 == 0) goto loc_7d529c;
                    auto call_10_1 = memcmp@plt(x0, x24, x23);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_7d529c;
                }
                loc_7d5284:
                x27 = (int64_t)((((int32_t)x27) + 1));
                x28 = (int64_t)((x28 + 40));
            } while (x28 != x26);
            loc_7d52b8:
            x20 = (int64_t)(x26);
        }
        loc_7d5368:
        local_0 = 0;
        local_18 = 0;
        local_10 = 0;
        x26 = (int64_t)(sp);
        if (x26 != arg1) {
            auto v32_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_32_2 = sub_5afa28(sp, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v32_1);
            x0 = (int64_t)(call_32_2);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        local_18 = 1;
        if (x20 != *(int64_t*)((char*)(arg0) + 0x18)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if (((local_0) & 1) != 0) goto loc_7d5434;
            *(int64_t*)((char*)(x20) + 0x10) = local_10;
            *(__int128*)(x20) = *(__int128*)(&local_0);
            goto loc_7d5494;
        }
        auto call_36_1 = sub_7d5898((arg0 + 8), sp);
        x0 = (int64_t)(call_36_1);
        if (((local_0) & 1) != 0) {
            loc_7d53fc: // loop header
            auto call_37_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_37_1);
        }
        loc_7d5404: // loop header
        return x0;
        loc_7d5298:
        if (x28 != 0) {
            loc_7d529c:
            if (*(int64_t*)((char*)(x28) + 0x20) != arg2) goto loc_7d52c0;
            *(int32_t*)((char*)(x28) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x28) + 0x18))) + 1)));
            goto loc_7d5404;
        }
        goto loc_7d52b8;
        loc_7d52c0:
        x23 = (int64_t)((x20 + ((int64_t)(int32_t)(((int32_t)x27)) * (int64_t)(int32_t)(40))));
        if ((x23 + 40) != x26) {
            x24 = (int64_t)((x26 - 40));
            do {
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    *(uint16_t*)(x23) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x23) + 0x10)) = 0;
                    *(int64_t*)((char*)(x23) + 0x8) = 0;
                }
                auto call_22_1 = sub_5c4644(x23, 0);
                *(int64_t*)((char*)(x23) + 0x28) = 0;
                *(int64_t*)((char*)(x23) + 0x30) = 0;
                *(int64_t*)((char*)(x23) + 0x38) = 0;
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x23) + 0x38);
                *(__int128*)(x23) = *(__int128*)((char*)(x23) + 0x28);
                *(__int128*)((char*)(x23) + 0x18) = *(__int128*)((char*)(x23) + 0x40);
                x0 = (int64_t)(call_22_1);
                x20 = (int64_t)((x23 + 40));
                x23 = (int64_t)((x23 + 40));
            } while (x24 != x20);
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x26 != x20) goto loc_7d5344;
            goto loc_7d5364;
        }
        x20 = (int64_t)(x23);
        loc_7d5344:
        x23 = (int64_t)(x26);
        do {
            x23 = (int64_t)((x23 - 0x28));
            if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                auto call_28_1 = operator_delete@plt(*(int64_t*)((char*)(x26) - 0x18));
                x0 = (int64_t)(call_28_1);
            }
            x26 = (int64_t)(x23);
        } while (x20 != x26);
        loc_7d5364:
        *(int64_t*)((char*)(arg0) + 0x10) = x20;
        goto loc_7d5368;
        loc_7d5434:
        if ((uint64_t)(arg2) < (uint64_t)(-16)) {
            if ((uint64_t)(arg2) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((arg2 << 1)));
                x23 = (int64_t)((x20 + 0x1));
                if (arg2 != 0) goto loc_7d5480;
                goto loc_7d5490;
            }
            auto call_44_1 = operator_new@plt(((arg2 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = arg2;
            *(int64_t*)((char*)(x20) + 0x10) = call_44_1;
            *(int64_t*)(x20) = (((arg2 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_44_1);
            loc_7d5480:
            auto call_45_1 = memcpy@plt(x23, arg1, arg2);
            x0 = (int64_t)(call_45_1);
            loc_7d5490:
            *(uint8_t*)((char*)(x23) + arg2) = 0;
            loc_7d5494:
            *(__int128*)((char*)(x20) + 0x18) = *(__int128*)((x26 + 24));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 40);
            if (((local_0) & 1) != 0) goto loc_7d53fc;
            goto loc_7d5404;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x7d51b4..0x7d54e4: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 53 basic blocks (1 unwind)
    }

    // helper @ 0x7d5898 (548 bytes, 137 instructions, role=helper_d9, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7d5898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd) + 1));
        x9 = 0xcccccccccccccccd;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcccccccccccccccd));
        x28 = 0x666666666666666;
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) * x9) + 1)) <= (uint64_t)(x28)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 3) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0x333333333333332)) {
                x28 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x28 == 0) goto loc_7d5a8c;
            }
            auto call_3_1 = operator_new@plt(((x28 + (x28 << 2)) << 3));
            x0 = (int64_t)(call_3_1);
            x23 = (int64_t)(call_3_1);
            loc_7d592c: // loop header
            *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x8) = 0;
            *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x10) = 0;
            *(int64_t*)((x23 + (x27 * 40))) = 0;
            x22 = (int64_t)((x23 + (x27 * 40)));
            x26 = 40;
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x22) = *(__int128*)(arg1);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_7d5a9c;
                x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x22) = ((int32_t)((x20 << 1)));
                    x25 = (int64_t)((x22 + 0x1));
                    if (x20 != 0) goto loc_7d59b0;
                    goto loc_7d59c0;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x8) = x20;
                *(int64_t*)((char*)((x23 + (x27 * 40))) + 0x10) = call_10_1;
                *(int64_t*)(x22) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x25 = (int64_t)(call_10_1);
                x26 = 40;
                loc_7d59b0:
                auto call_11_1 = memcpy@plt(x25, x24, x20);
                x0 = (int64_t)(call_11_1);
                loc_7d59c0:
                *(uint8_t*)((char*)(x25) + x20) = 0;
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(__int128*)((char*)((x23 + (x27 * 40))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            x8 = (int64_t)((x23 + (x28 * x26)));
            x9 = (int64_t)((x22 + 40));
            if (x24 != x20) {
                do {
                    *(int64_t*)((char*)(x22) - 0x18) = *(int64_t*)((char*)(x24) - 0x18);
                    *(__int128*)((char*)(x22) - 0x28) = *(__int128*)((char*)(x24) - 0x28);
                    *(int64_t*)((char*)(x24) - 0x20) = 0;
                    *(int64_t*)((char*)(x24) - 0x18) = 0;
                    *(int64_t*)((char*)(x24) - 0x28) = 0;
                    *(__int128*)((char*)(x22) - 0x10) = *(__int128*)((char*)(x24) - 0x10);
                    x22 = (int64_t)((x22 - 40));
                    x24 = (int64_t)((x24 - 40));
                } while (x20 != x24);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x22;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                x19 = (int64_t)(x24);
                do {
                    x19 = (int64_t)((x19 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x18));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_7d5a8c:
        x23 = 0;
        goto loc_7d592c;
        loc_7d5a9c:
        throw_length_error_0x5ac64c(x22);
        // 0x7d5898..0x7d5abc: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x7e7e98 (1472 bytes, 368 instructions, role=helper_d8, classCallers=10)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7e7e98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_11();
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(arg0);
        if (((int32_t)(x0)) == 1) {
            arg0->vfunc_22(/* sret_x8= */ &local_40);
            x20 = (int64_t)(local_40);
            x22 = (int64_t)(&local_40);
            if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_48) == 5) {
                auto call_2_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_50), "plant", 5);
                x22 = (int64_t)((((int32_t)(call_2_1)) == 0));
                if ((((int32_t)x20) & 1) != 0) goto loc_7e7f40;
                goto loc_7e7f48;
            }
            x22 = 0;
            if ((((int32_t)x20) & 1) != 0) {
                loc_7e7f40:
                operator_delete@plt(local_50);
            }
            loc_7e7f48:
            if (((int32_t)x22) != 0) {
                auto call_7_1 = sub_1182b6c();
                arg0->vfunc_23(/* sret_x8= */ &local_40);
                sub_1175f18(call_7_1, &local_40);
                auto call_7_4 = sub_1457784();
                x0 = (int64_t)(call_7_4);
            } else {
                arg0->vfunc_22(/* sret_x8= */ &local_40);
                x20 = (int64_t)(local_40);
                x22 = (int64_t)(&local_40);
                if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_48) == 11) {
                    auto call_9_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_50), "gameupgrade", 11);
                    x22 = (int64_t)((((int32_t)(call_9_1)) == 0));
                    if ((((int32_t)x20) & 1) != 0) goto loc_7e7fe8;
                    goto loc_7e7ff0;
                }
                x22 = 0;
                if ((((int32_t)x20) & 1) != 0) {
                    loc_7e7fe8:
                    operator_delete@plt(local_50);
                }
                loc_7e7ff0:
                if (((int32_t)x22) != 0) {
                    arg0->vfunc_23(/* sret_x8= */ &local_20);
                    sub_10813b4(&local_20, /* sret_x8= */ &local_38);
                    auto call_14_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_3, &local_38, /* sret_x8= */ &local_40);
                    auto call_14_5 = RtWeakPtr_IsNull_0x14d926c(&local_40);
                    x19 = (int64_t)(call_14_3);
                    if (((call_14_5) & 1) != 0) goto loc_7e80c4;
                    auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_40);
                    auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_15_1)));
                    x0 = (int64_t)(call_15_2);
                    if (x0 == 0) goto loc_7e80c4;
                    auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x19 = (int64_t)(call_16_1);
                    goto loc_7e80c8;
                }
                arg0->vfunc_22(/* sret_x8= */ &local_40);
                x20 = (int64_t)(local_40);
                x22 = (int64_t)(&local_40);
                if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_48) == 7) {
                    auto call_18_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_50), "keygate", 7);
                    x22 = (int64_t)((((int32_t)(call_18_1)) == 0));
                    if ((((int32_t)x20) & 1) != 0) goto loc_7e80f8;
                    goto loc_7e8100;
                }
                x22 = 0;
                if ((((int32_t)x20) & 1) != 0) {
                    loc_7e80f8:
                    operator_delete@plt(local_50);
                }
                loc_7e8100:
                if (((int32_t)x22) != 0) {
                    arg0->vfunc_23(/* sret_x8= */ &local_40);
                    auto call_26_2 = sub_1457f40(&local_40);
                    x0 = (int64_t)(call_26_2);
                } else {
                    arg0->vfunc_22(/* sret_x8= */ &local_40);
                    x8 = (int64_t)(local_40);
                    x20 = (int64_t)(&local_40);
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_48) == 8) {
                        x20 = (int64_t)((*(int64_t*)((((((int32_t)x8) & 1) == 0) ? (x20 | 1) : local_50)) == 0x6574616772617473));
                        if ((((int32_t)x8) & 1) != 0) goto loc_7e8194;
                        goto loc_7e819c;
                    }
                    x20 = 0;
                    if ((((int32_t)x8) & 1) != 0) {
                        loc_7e8194:
                        operator_delete@plt(local_50);
                    }
                    loc_7e819c:
                    if (((int32_t)x20) == 0) goto loc_7e81f4;
                    arg0->vfunc_23(/* sret_x8= */ &local_40);
                    auto call_33_2 = sub_1457f40(&local_40);
                    x0 = (int64_t)(call_33_2);
                }
            }
            if (((local_40) & 1) != 0) {
                x0 = (int64_t)(local_50);
                loc_7e81c8:
                auto call_36_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_36_1);
            }
        }
        loc_7e81cc: // loop header
        return x0;
        loc_7e80c4:
        x19 = 0;
        loc_7e80c8:
        RtWeakPtr_Reset_0x14d9154(&local_40);
        sub_1457bb0(*(int32_t*)((char*)(x19) + 0x68));
        auto call_21_3 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_21_3);
        if (((local_20) & 1) != 0) {
            x0 = (int64_t)(local_30);
            goto loc_7e81c8;
        }
        goto loc_7e81cc;
        loc_7e81f4:
        auto vcall_39_1 = arg0->vfunc_22(/* sret_x8= */ &local_40);
        x0 = (int64_t)(vcall_39_1);
        x20 = (int64_t)(local_40);
        x22 = (int64_t)(&local_40);
        if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_48) == 6) {
            auto call_40_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x22 | 1) : local_50), "bundle", 6);
            x0 = (int64_t)(call_40_1);
            x22 = (int64_t)((((int32_t)(call_40_1)) == 0));
            if ((((int32_t)x20) & 1) != 0) goto loc_7e8260;
            goto loc_7e8268;
        }
        x22 = 0;
        if ((((int32_t)x20) & 1) != 0) {
            loc_7e8260:
            auto call_43_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_43_1);
        }
        loc_7e8268:
        if (((int32_t)x22) == 0) goto loc_7e81cc;
        x22 = 0;
        loc_7e8278:
        auto vcall_47_1 = x19->vfunc_24(/* sret_x8= */ &local_40);
        x0 = (int64_t)(vcall_47_1);
        x23 = (int64_t)(((int64_t)((x20 - x24)) >> 3));
        if (x24 != 0) {
            if (x20 != x24) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x24 != x20);
                x0 = (int64_t)(local_40);
                goto loc_7e82c4;
            }
            x0 = (int64_t)(x24);
            loc_7e82c4:
            auto call_52_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_52_1);
        }
        if ((uint64_t)(x23) <= (uint64_t)(x22)) goto loc_7e81cc;
        x19->vfunc_24(/* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve((x23 + (x22 << 3)));
        sub_7e7e98(x20);
        if (x23 == 0) goto loc_7e8274;
        if (x20 != x23) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x23 != x20);
            x0 = (int64_t)(local_8);
            goto loc_7e8380;
        }
        x0 = (int64_t)(x23);
        loc_7e8380:
        operator_delete@plt(x0);
        goto loc_7e8274;
        loc_7e8274: // loop header
        x22 = (int64_t)((x22 + 1));
        goto loc_7e8278;
        // 0x7e7e98..0x7e8458: 368 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 86 basic blocks (6 unwind)
    }

    // helper @ 0x8319f4 (8 bytes, 2 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8319f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return RtWeakPtr_CopyAssign_0x14d920c((arg0 + 424));
        // 0x8319f4..0x8319fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x885c04 (368 bytes, 92 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_885c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg0) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg0) + 0x8);
        sub_12c8518(sp, arg2);
        auto call_0_2 = sub_885d74(&local_18, arg1, sp, ((int32_t)(((int32_t)(arg3)))), ((int32_t)(((int32_t)(arg4)))));
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(arg1);
        if (x20 != 0) {
            if (arg1 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x28))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x18));
                    }
                    x23 = (int64_t)((x21 - 72));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x40))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x21) - 0x30));
                    }
                    x21 = (int64_t)(x23);
                } while (x20 != x21);
                x0 = (int64_t)(local_0);
                goto loc_885cd4;
            }
            x0 = (int64_t)(x20);
            loc_885cd4:
            operator_delete@plt(x0);
        }
        return x19;
        // 0x885c04..0x885d74: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x8f92d0 (596 bytes, 149 instructions, role=helper_d8, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f92d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        arg0->vfunc_22(/* sret_x8= */ sp);
        x8 = (int64_t)(local_0);
        x9 = (int64_t)((((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) - 5));
        if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) - 5)) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb644c) + (x9 << 2)) + g_data_0x1bb644c)))))) { // jump table @ 0x1bb644c
                case 0: goto loc_8f9338;
                case 1: goto loc_8f93c0;
                case 2: goto loc_8f937c;
                case 3: case 4: case 5: goto loc_8f9448;
                case 6: goto loc_8f9420;
                default: goto loc_8f9448;
            }
            loc_8f9338:
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10), "plant", 5);
            if (((int32_t)(call_2_1)) == 0) {
                auto call_3_1 = operator_new@plt(352);
                sub_7727a4(call_3_1, arg0);
                x20 = (int64_t)(call_3_1);
                goto loc_8f9468;
            }
        }
        loc_8f9448:
        auto call_10_1 = operator_new@plt(328);
        sub_76eea4(call_10_1, arg0, 0.9f);
        x20 = (int64_t)(call_10_1);
        loc_8f9468: // loop header
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x20;
        loc_8f937c:
        auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10), "costume", 7);
        if (((int32_t)(call_4_1)) == 0) {
            auto call_5_1 = operator_new@plt(328);
            sub_772998(call_5_1, arg0);
            x20 = (int64_t)(call_5_1);
            goto loc_8f9468;
        }
        goto loc_8f9448;
        loc_8f93c0:
        auto call_6_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10), "bundle", 6);
        x20 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10));
        if (((int32_t)(call_6_1)) != 0) {
            auto call_7_1 = memcmp@plt(x20, "pinata", 6);
            if (((int32_t)(call_7_1)) == 0) {
                auto call_8_1 = operator_new@plt(400);
                sub_772c38(call_8_1, arg0);
                x20 = (int64_t)(call_8_1);
                goto loc_8f9468;
            }
            goto loc_8f9448;
        }
        auto call_15_1 = operator_new@plt(392);
        sub_7709e8(call_15_1, arg0);
        x20 = (int64_t)(call_15_1);
        goto loc_8f9468;
        loc_8f9420:
        auto call_9_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (sp | 1) : local_10), "gameupgrade", 11);
        if (((int32_t)(call_9_1)) == 0) goto loc_8f94bc;
        goto loc_8f9448;
        loc_8f94bc:
        auto call_16_1 = operator_new@plt(328);
        sub_76f090(call_16_1, arg0);
        x20 = (int64_t)(call_16_1);
        goto loc_8f9468;
        // 0x8f92d0..0x8f9524: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0x8f9524 (732 bytes, 183 instructions, role=helper_d8, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9524(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        arg0->vfunc_22(/* sret_x8= */ &local_20);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(local_20);
        x21 = (int64_t)(&local_20);
        if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_28) == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x20) & 1) == 0) ? (x21 | 1) : local_30), "bundle", 6);
            x21 = (int64_t)((((int32_t)(call_1_1)) == 0));
            if ((((int32_t)x20) & 1) != 0) goto loc_8f95b4;
            goto loc_8f95bc;
        }
        x21 = 0;
        if ((((int32_t)x20) & 1) != 0) {
            loc_8f95b4:
            operator_delete@plt(local_30);
        }
        loc_8f95bc:
        if (((int32_t)x21) != 0) {
            x23 = 0;
            do {
                arg0->vfunc_24(/* sret_x8= */ &local_20);
                x21 = (int64_t)(((int64_t)((x20 - x24)) >> 3));
                if (x24 != 0) {
                    if (x20 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x20 - 8));
                            x20 = (int64_t)((x20 - 8));
                        } while (x24 != x20);
                        x0 = (int64_t)(local_20);
                        goto loc_8f9610;
                    }
                    x0 = (int64_t)(x24);
                    loc_8f9610:
                    operator_delete@plt(x0);
                }
                if ((uint64_t)(x21) <= (uint64_t)(x23)) goto loc_8f9754;
                arg0->vfunc_24(/* sret_x8= */ &local_8);
                x20 = (int64_t)RtWeakPtr_Resolve((x21 + (x23 << 3)));
                if (x24 != 0) {
                    if (x21 != x24) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x21 = (int64_t)((x21 - 8));
                        } while (x24 != x21);
                        x0 = (int64_t)(local_8);
                        goto loc_8f96c4;
                    }
                    x0 = (int64_t)(x24);
                    loc_8f96c4:
                    operator_delete@plt(x0);
                }
                x20->vfunc_22(/* sret_x8= */ &local_20);
                auto call_24_2 = sub_8f9800(&local_20);
                x20 = (int64_t)(((int32_t)(call_24_2)));
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
                x23 = (int64_t)((x23 + 1));
            } while ((((int32_t)x20) & 1) != 0);
            x0 = 0;
            goto loc_8f9758;
        }
        arg0->vfunc_22(/* sret_x8= */ &local_20);
        auto call_28_2 = sub_8f9800(&local_20);
        x19 = (int64_t)(((int32_t)(call_28_2)));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
            loc_8f9780:
        x0 = (int64_t)((((int32_t)x19) & 1));
        loc_8f9768:
        return x0;
        loc_8f9754:
        x0 = 1;
        loc_8f9758:
        goto loc_8f9768;
        // 0x8f9524..0x8f9800: 183 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 49 basic blocks (3 unwind)
    }

    // helper @ 0x8f9800 (612 bytes, 153 instructions, role=helper_d9, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x19 = (int64_t)(arg0);
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "sprout", 6);
            if (((int32_t)(call_1_1)) == 0) {
                auto call_2_1 = sub_13ab7b4();
                if (((call_2_1) & 1) != 0) goto loc_8f9a50;
            }
        }
        auto call_3_1 = sub_147d6e4();
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (((call_3_1) & 1) != 0) {
            x9 = (int64_t)((((((int32_t)x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : *(int64_t*)((char*)(arg0) + 0x8)));
            x20 = (int64_t)((((int32_t)x8) & 1));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(((uint64_t)(x8) >> 1));
            if (x9 == 7) goto loc_8f9900;
            if (x9 != 6) goto loc_8f98b8;
            auto call_6_1 = memcmp@plt(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "pinata", 6);
            if (((int32_t)(call_6_1)) != 0) goto loc_8f98b8;
            goto loc_8f9a50;
        }
        x20 = (int64_t)((((int32_t)x8) & 1));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x22 = (int64_t)(((uint64_t)(x8) >> 1));
        loc_8f98b8: // loop header
        x0 = 0;
        x8 = (int64_t)((((((int32_t)x20) == 0) ? x22 : x21) - 3));
        if ((uint64_t)(x8) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb6468) + (x8 << 2)) + g_data_0x1bb6468)))))) { // jump table @ 0x1bb6468
                case 0: goto loc_8f98e4;
                case 1: goto loc_8f9924;
                case 2: goto loc_8f996c;
                case 3: goto loc_8f9988;
                case 4: goto loc_8f99bc;
                case 5: case 6: case 7: goto loc_8f9a54;
                case 8: goto loc_8f99d8;
                case 9: goto loc_8f99f4;
                default: goto loc_8f9a54;
            }
            loc_8f98e4:
            loc_8f9a40:
            memcmp@plt();
            loc_8f9a48:
            x0 = (int64_t)(((nzcv & 4u) != 0u));
        }
        loc_8f9a54:
        return x0;
        loc_8f9900:
        auto call_12_1 = memcmp@plt(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "plantxp", 7);
        if (((int32_t)(call_12_1)) != 0) goto loc_8f98b8;
        loc_8f9a50:
        x0 = 1;
        goto loc_8f9a54;
        loc_8f9924:
        x8 = (int64_t)(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (((int32_t)(*(int32_t*)(x8))) != 0x6e696f63) {
            if (((int32_t)(*(int32_t*)(x8))) != 0x6c657566) {
                goto loc_8f9a48;
            }
        }
        goto loc_8f9a50;
        loc_8f996c:
        goto loc_8f9a40;
        loc_8f9988:
        auto call_18_1 = memcmp@plt(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "bundle", 6);
        x19 = (int64_t)(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (((int32_t)(call_18_1)) != 0) {
            loc_8f9a3c:
            goto loc_8f9a40;
        }
        goto loc_8f9a50;
        loc_8f99bc:
        goto loc_8f9a40;
        loc_8f99d8:
        goto loc_8f9a40;
        loc_8f99f4:
        auto call_22_1 = memcmp@plt(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), "eventenergy1", 12);
        x19 = (int64_t)(((((int32_t)x20) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (((int32_t)(call_22_1)) != 0) {
            auto call_23_1 = memcmp@plt(x19, "eventenergy2", 12);
            if (((int32_t)(call_23_1)) != 0) {
                goto loc_8f9a3c;
            }
        }
        goto loc_8f9a50;
        // 0x8f9800..0x8f9a64: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x8f9a64 (316 bytes, 79 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9a64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_8f9524(arg0);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
            auto call_1_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0x1e0);
            auto v1_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(((int32_t)(call_1_1))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(((int32_t)(call_1_1))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(((int32_t)(call_1_1))))))) + 1));
            auto v1_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(((int32_t)(call_1_2))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(((int32_t)(call_1_2))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(((int32_t)(call_1_2))))))) + 1));
            arg1->vfunc_52(((int32_t)(((int32_t)(v1_3))) >> 1), ((int32_t)(((int32_t)(v1_4))) >> 1), ((int32_t)(((int32_t)(call_1_1)))), ((int32_t)(((int32_t)(call_1_2)))));
            auto call_1_6 = sub_8f92d0(arg0);
            auto v1_7 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) + 3))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))));
            auto v1_8 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) : (((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) + 1));
            local_8 = 0;
            call_1_6->vfunc_53(&local_8);
            *(uint8_t*)((char*)(call_1_6) + 0x140) = ((int32_t)((((int32_t)x20) & 1)));
            sub_10de0a0(arg1, call_1_6);
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        // 0x8f9a64..0x8f9ba0: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x8f9bac (336 bytes, 84 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9bac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 500);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 0x1e0);
        auto v0_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(((int32_t)(call_0_1))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(((int32_t)(call_0_1))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(((int32_t)(call_0_1))))))) + 1));
        auto v0_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(((int32_t)(call_0_2))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(((int32_t)(call_0_2))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(((int32_t)(call_0_2))))))) + 1));
        arg1->vfunc_52(((int32_t)(((int32_t)(v0_3))) >> 1), ((int32_t)(((int32_t)(v0_4))) >> 1), ((int32_t)(((int32_t)(call_0_1)))), ((int32_t)(((int32_t)(call_0_2)))));
        auto call_0_6 = operator_new@plt(352);
        sub_772834(call_0_6, arg0);
        auto v0_8 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) + 3))) : ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))));
        auto v0_9 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) : (((int32_t)(*(int32_t*)((char*)(arg1) + 0x50))) + 1));
        local_8 = 0;
        call_0_6->vfunc_53(&local_8);
        *(uint8_t*)((char*)(call_0_6) + 0x140) = ((int32_t)((((int32_t)(((int32_t)(arg2)))) & 1)));
        sub_10de0a0(arg1, call_0_6);
        return 1;
        // 0x8f9bac..0x8f9cfc: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8f9cfc (628 bytes, 157 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8f9cfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PurchaseItemWidget;
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((arg0 + 0xd0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = (arg0 + 0xc0);
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(int64_t*)((arg0 + 0xf0)) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x109) = 0;
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(uint8_t*)((char*)(arg0) + 0x124) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x130) = 0;
        *(int64_t*)((char*)(arg0) + 0x138) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 0xf0));
        if (arg1 != 0) {
            arg1->vfunc_22(/* sret_x8= */ sp);
            x21 = (int64_t)((arg0 + 264));
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
                *(uint16_t*)(arg0) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x100)) = 0;
                *(int64_t*)((char*)(arg0) + 0xf8) = 0;
            }
            sub_5c4644(arg0, 0);
            *(int64_t*)((char*)(arg0) + 0x10) = local_10;
            *(__int128*)(arg0) = *(__int128*)(&local_0);
            auto vcall_4_2 = arg1->vfunc_12();
            *(int32_t*)((char*)(arg0) + 0x120) = ((int32_t)(vcall_4_2));
            arg1->vfunc_23(/* sret_x8= */ sp);
            if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                *(uint16_t*)(x21) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x118)) = 0;
                *(int64_t*)((char*)(arg0) + 0x110) = 0;
            }
            auto call_7_1 = sub_5c4644(x21, 0);
            *(int64_t*)((char*)(x21) + 0x10) = local_10;
            *(__int128*)(x21) = *(__int128*)(&local_0);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x8f9cfc..0x8f9f70: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x8fa410 (1052 bytes, 263 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fa410(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        x21 = (int64_t)(arg1);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x20 + 8), arg1);
        x22 = (int64_t)(call_2_1);
        if ((x20 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_9_2 = sub_c6ec40(x20, 1, -1);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        call_9_2->vfunc_46();
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        local_50 = 0;
        local_60 = 0;
        call_9_2->vfunc_16(((char*)(&local_30) + 32));
        auto call_9_6 = sub_8fa82c((arg0 + 184), arg1);
        x8 = (int64_t)(&local_30);
        x20 = (int64_t)(call_9_2);
        x22 = (int64_t)(call_9_6);
        if (x22 != x8) {
            sub_5afa28(x22, ((((local_30) & 1) == 0) ? (x8 | 1) : local_40), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        }
        *(int64_t*)((char*)(x22) + 0x18) = local_48;
        *(__int128*)((char*)(x22) + 0x20) = *(__int128*)(&local_50);
        *(uint8_t*)((char*)(x22) + 0x30) = ((int32_t)(local_60));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_12_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_12_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x20) = 0;
            *(int64_t*)((call_12_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_12_1;
            *(int64_t*)((char*)(call_12_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)(call_12_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_12_1) + 0x8) = (call_12_1 + 0x10);
            *(int32_t*)((char*)(call_12_1) + 0x3c) = -1;
            x22 = (int64_t)(call_12_1);
        }
        auto call_13_1 = sub_5badac((x22 + 8), arg1);
        x21 = (int64_t)(call_13_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_c6eec8(x21, /* sret_x8= */ &local_8);
        sub_5c0c38((arg0 + 208), *(int64_t*)((char*)(arg0) + 0xd8), local_8, local_10);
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
                goto loc_8fa6f8;
            }
            x0 = (int64_t)(arg0);
            loc_8fa6f8:
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        return x20;
        // 0x8fa410..0x8fa82c: 263 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 55 basic blocks (5 unwind)
    }

    // helper @ 0x8fa82c (376 bytes, 94 instructions, role=helper_d7, classCallers=14)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fa82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_8fb014(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(112);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_8fa98c;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_8fa8f0;
                    goto loc_8fa900;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_8fa8f0:
                memcpy@plt(x24, x23, x22);
                loc_8fa900:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x68) = 0;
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
        loc_8fa98c:
        throw_length_error_0x5ac64c();
        // 0x8fa82c..0x8fa9a4: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x8fafa8 (108 bytes, 27 instructions, role=helper_d7, classCallers=12)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fafa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_8fafa8(arg0, *(int64_t*)(arg1));
            sub_8fafa8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x48));
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x8fafa8..0x8fb014: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x8fb014 (280 bytes, 70 instructions, role=helper_d8, classCallers=14)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_8fb014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_8fb060:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8fb0d4;
                    loc_8fb0a0: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_8fb0e4;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_8fb0e4;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_8fb0ec;
                    goto loc_8fb0f8;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_8fb0a0;
            loc_8fb0d4:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_8fb108;
            x20 = (int64_t)(x22);
            goto loc_8fb05c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_8fb110:
        return x20;
        loc_8fb05c: // loop header
        x22 = (int64_t)(x8);
        goto loc_8fb060;
        loc_8fb0e4:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_8fb0ec:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_8fb05c;
        }
        loc_8fb0f8:
        *(int64_t*)(arg1) = x22;
        goto loc_8fb110;
        loc_8fb108:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_8fb110;
        // 0x8fb014..0x8fb12c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x908a8c (36 bytes, 9 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_908a8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(arg0)) - 1));
        if ((uint64_t)(((int32_t)((((int32_t)(x0)) - 1)))) <= (uint64_t)(48)) {
            return *(float*)((char*)(g_data_0x1bb9630) + (((int64_t)(int32_t)(((int32_t)x8))) << 2));
        }
        return 0.0f;
        // 0x908a8c..0x908ab0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x908be0 (240 bytes, 60 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_908be0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1bb71b0
                case 0: goto loc_908c30;
                case 1: case 2: goto loc_908c00;
                case 3: goto loc_908c44;
                case 4: goto loc_908c54;
                case 5: goto loc_908c68;
                case 6: goto loc_908c7c;
                case 7: goto loc_908c90;
                case 8: goto loc_908cb4;
                case 9: goto loc_908ca4;
                default: goto loc_908c14;
            }
            loc_908c30:
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            goto loc_908cc4;
        }
        loc_908c14:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return sub_5b5b84(x8, g_data_0x1c48058, 0);
        loc_908c00:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        loc_908cc4:
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return sub_5b5b84(x8);
        loc_908c44:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        loc_908c9c:
        goto loc_908cc4;
        loc_908c54:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908cc4;
        loc_908c68:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908cc4;
        loc_908c7c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908cc4;
        loc_908c90:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908c9c;
        loc_908ca4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        loc_908cc0:
        goto loc_908cc4;
        loc_908cb4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908cc0;
        // 0x908be0..0x908cd0: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x908cd0 (1072 bytes, 268 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_908cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(sret_x8);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(51)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1bb71d8
                case 0: goto loc_908cf0;
                case 1: goto loc_908d1c;
                case 2: goto loc_908d2c;
                case 3: goto loc_908d3c;
                case 4: goto loc_908d4c;
                case 5: goto loc_908d5c;
                case 6: goto loc_908d6c;
                case 7: goto loc_908d7c;
                case 8: goto loc_908d90;
                case 9: goto loc_908da4;
                case 10: goto loc_908db8;
                case 11: goto loc_908dcc;
                case 12: goto loc_908de0;
                case 13: goto loc_908df4;
                case 14: goto loc_908e08;
                case 15: goto loc_908e1c;
                case 16: goto loc_908e30;
                case 17: goto loc_908e44;
                case 18: goto loc_908e58;
                case 19: goto loc_908e6c;
                case 20: goto loc_908e80;
                case 21: goto loc_908e94;
                case 22: goto loc_908ea8;
                case 23: goto loc_908eb8;
                case 24: goto loc_908ecc;
                case 25: goto loc_908ee0;
                case 26: goto loc_908ef4;
                case 27: goto loc_908f04;
                case 28: goto loc_908f18;
                case 29: goto loc_908f2c;
                case 30: goto loc_908f48;
                case 31: goto loc_908f5c;
                case 32: goto loc_908f70;
                case 33: goto loc_908f84;
                case 34: goto loc_908f98;
                case 35: goto loc_908fac;
                case 36: goto loc_908fc0;
                case 37: goto loc_908fd4;
                case 38: goto loc_908fe8;
                case 39: goto loc_908ffc;
                case 40: goto loc_909010;
                case 41: goto loc_909024;
                case 42: goto loc_909038;
                case 43: goto loc_90904c;
                case 44: goto loc_909060;
                case 45: goto loc_909074;
                case 46: goto loc_909088;
                case 47: goto loc_90909c;
                case 48: goto loc_9090b0;
                case 49: goto loc_9090c4;
                case 50: goto loc_9090d8;
                case 51: goto loc_9090ec;
                default: goto loc_908d00;
            }
            loc_908cf0:
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            goto loc_908f38;
        }
        loc_908d00:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return sub_5b5b84(x8, g_data_0x1c48058, 0);
        loc_908d1c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        loc_908f38:
        loc_908f3c: // loop header
        *(int64_t*)((char*)(x8) + 0x10) = 0;
        return sub_5b5b84(x8);
        loc_908d2c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908d3c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908d4c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908d5c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908d6c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908d7c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908d90:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908da4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908db8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908dcc:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908de0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908df4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e08:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e1c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e30:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e44:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e58:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e6c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e80:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908e94:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908ea8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908eb8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908ecc:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908ee0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908ef4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908f04:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908f18:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908f2c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f38;
        loc_908f48:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908f5c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908f70:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908f84:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908f98:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908fac:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908fc0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908fd4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908fe8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_908ffc:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_909010:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_909024:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_909038:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_90904c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_909060:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_909074:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_909088:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_90909c:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_9090b0:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_9090c4:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_9090d8:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        loc_9090ec:
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        goto loc_908f3c;
        // 0x908cd0..0x909100: 268 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 57 basic blocks (0 unwind)
    }

    // helper @ 0x909100 (232 bytes, 58 instructions, role=helper_d5, classCallers=6)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_909100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("AlmanacAlwaysShowNextLevel") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("AlmanacAlwaysShowNextLevel");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x19 = (int64_t)(arg0);
        if (((call_0_3) & 1) != 0) {
            x19 = 1;
            if (((local_0) & 1) != 0) goto loc_909198;
            goto loc_9091a0;
        }
        auto call_3_1 = sub_147d698();
        auto call_3_2 = sub_14800ec(call_3_1, arg0);
        x19 = (int64_t)(((int32_t)(call_3_2)));
        if (((local_0) & 1) != 0) {
            loc_909198:
            operator_delete@plt(local_10);
        }
        loc_9091a0:
        return (((int32_t)x19) & 1);
        // 0x909100..0x9091e8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x9091e8 (2972 bytes, 743 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9091e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_100 = 0, local_110 = 0, local_118 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_158 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_6c = 0, local_70 = 0, local_7c = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0, local_m10 = 0, local_m20 = 0, local_m28 = 0, local_m30 = 0, local_m40 = 0, local_m48 = 0, local_m58 = 0, local_m60 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0, local_ma0 = 0, local_ma8 = 0, local_mb0 = 0;
        local_48 = (int64_t)(arg2);
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_b8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_b8);
        x22 = (int64_t)(call_0_1);
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(arg1);
        x28 = (int64_t)(__tp_idr_el0());
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_b8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_b8);
                x22 = (int64_t)(call_2_1);
                goto loc_909278;
            }
        }
        x22 = 0;
        loc_909278:
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        auto call_4_2 = sub_909100((x22 + 8));
        local_m10 = 0;
        local_m20 = 0;
        local_70 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(call_4_2);
        x22 = (int64_t)(*(int64_t*)(arg1));
        x25 = (int64_t)(&local_b8);
        if (x22 != *(int64_t*)((char*)(arg1) + 0x8)) {
            local_80 = (int64_t)((x25 | 1));
            local_6c = (int64_t)(((int32_t)((((int32_t)x0) | ((int32_t)x23)))));
            local_60 = (int64_t)((((int32_t)(local_48)) + 1));
            local_38 = (int64_t)((x25 + 120));
            local_88 = (int64_t)(((char*)(&local_ma8) + 33));
            local_7c = 0;
            local_58 = (int64_t)(((int32_t)(local_48)));
            local_40 = (int64_t)((&local_90 | 1));
            x19 = 0;
            x20 = 0;
            x21 = 0;
            x23 = (int64_t)(local_50);
            x26 = 0;
            loc_909300: // loop header
            sub_909d84(&local_ma8, x22);
            sub_5afa28(&local_m20, ((((local_m88) & 1) == 0) ? local_88 : local_m78), ((((local_m88) & 1) == 0) ? ((uint64_t)(local_m88) >> 1) : local_m80));
            auto call_6_3 = sub_147d698();
            x25 = (int64_t)(local_m28);
            if (call_6_3 != 0) {
                auto call_7_1 = sub_147d698();
                RtWeakPtr_InitNull_0x14d90dc(&local_158);
                RtWeakPtr_CopyAssign_0x14d920c(&local_158, x23);
                sub_147f82c(call_7_1, &local_158, /* sret_x8= */ &local_mb0);
                auto call_7_5 = sub_5d8abc(&local_mb0);
                RtWeakPtr_Reset_0x14d9154(&local_mb0);
                RtWeakPtr_Reset_0x14d9154(&local_158);
                if ((((int32_t)(((int32_t)(call_7_5)))) & 1) != 0) {
                    auto call_8_1 = sub_147d698();
                    RtWeakPtr_InitNull_0x14d90dc(&local_148);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_148, x23);
                    sub_147f82c(call_8_1, &local_148, /* sret_x8= */ &local_150);
                    auto call_8_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_5, &local_150, /* sret_x8= */ &local_b8);
                    auto call_8_7 = RtWeakPtr_IsNull_0x14d926c(&local_b8);
                    local_34 = (int64_t)(((int32_t)x25));
                    x24 = (int64_t)(call_8_5);
                    if (((call_8_7) & 1) != 0) goto loc_909460;
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_b8);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 == 0) goto loc_909460;
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_b8);
                    x25 = (int64_t)(call_10_1);
                    goto loc_909464;
                }
            }
            x24 = 1;
            if (((local_m40) & 1) != 0) {
                loc_909410: // loop header
                operator_delete@plt(local_m30);
                if (((local_m58) & 1) == 0) goto loc_909a40;
                loc_909420: // loop header
                operator_delete@plt(local_m48);
                if (((local_m70) & 1) == 0) goto loc_909a48;
                loc_909430: // loop header
                operator_delete@plt(local_m60);
                if (((local_m88) & 1) == 0) goto loc_909a50;
                loc_909440: // loop header
                operator_delete@plt(local_m78);
                if (((local_ma0) & 1) == 0) goto loc_909a58;
                loc_909450: // loop header
                operator_delete@plt(local_m90);
                if (((int32_t)x24) == 0) goto loc_909a5c;
                goto loc_909b00;
            }
            loc_909a38: // loop header
            if (((local_m58) & 1) != 0) goto loc_909420;
            loc_909a40:
            if (((local_m70) & 1) != 0) goto loc_909430;
            loc_909a48:
            if (((local_m88) & 1) != 0) goto loc_909440;
            loc_909a50:
            if (((local_ma0) & 1) != 0) goto loc_909450;
            loc_909a58:
            if (((int32_t)x24) == 0) {
                loc_909a5c:
                x22 = (int64_t)((x22 + 136));
                if (x22 != local_70) goto loc_909300;
                x8 = (int64_t)(((((int32_t)x25) > 0) ? -1 : 0));
                x9 = (int64_t)((((int32_t)x21) == 0));
                x10 = (int64_t)((((int32_t)x26) == 0));
                if (((local_7c) & 1) != 0) {
                    auto v113_1 = (((int32_t)(((((int32_t)((((int32_t)x10) | ((int32_t)x9)))) == 0) ? ((int32_t)x26) : (0 + 1)))) + ((int32_t)x8));
                    auto v113_2 = (((int32_t)(((((int32_t)((((int32_t)x10) | ((int32_t)x9)))) == 0) ? ((int32_t)x21) : (0 + 1)))) + ((int32_t)x8));
                    s0 = (float)(((((int32_t)x25) > ((int32_t)(local_48))) ? 0.0f : ((float)((int32_t)(((int32_t)(v113_2))))))); // 0x909acc
                    *(float*)(local_28) = (s0 / ((float)((int32_t)(((int32_t)(v113_1))))));
                    x8 = (int64_t)(v113_2);
                    x9 = (int64_t)(local_28);
                    s0 = (float)((s0 / ((float)((int32_t)(((int32_t)(v113_1)))))));
                    s1 = (float)(((float)((int32_t)(((int32_t)(v113_1))))));
                    if ((((int32_t)x20) & 1) != 0) {
                        s0 = (float)((((float)((int32_t)(((int32_t)((((int32_t)x8) + ((int32_t)x19))))))) / s1));
                    }
                    *(float*)((char*)(x9) + 0x4) = s0;
                    x19 = 1;
                    if (((local_m20) & 1) != 0) goto loc_909b0c;
                    goto loc_909b14;
                }
            }
        }
        loc_909b00:
        x19 = 0;
        if (((local_m20) & 1) != 0) {
            loc_909b0c:
            operator_delete@plt(local_m10);
        }
        loc_909b14:
        return ((int32_t)x19);
        loc_909460:
        x25 = 0;
        loc_909464:
        RtWeakPtr_Reset_0x14d9154(&local_b8);
        RtWeakPtr_Reset_0x14d9154(&local_150);
        RtWeakPtr_Reset_0x14d9154(&local_148);
        bool cond_19 = (*(int64_t*)((char*)(x25) + 0x68) != *(int64_t*)((char*)(x25) + 0x70));
        x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0x68));
        x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x70));
        if (!cond_19) {
            loc_909488: // loop header
            if (((local_7c) & 1) == 0) goto loc_90966c;
            local_7c = 1;
            x24 = 0;
            x25 = (int64_t)(local_34);
            if (((local_m40) & 1) == 0) goto loc_909a38;
            goto loc_909410;
        }
        do {
            sub_90a150(&local_b8, x24);
            x2 = (int64_t)(((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
            x8 = (int64_t)(local_b8);
            x9 = (int64_t)(((uint64_t)(local_b8) >> 1));
            x10 = (int64_t)(local_m88);
            if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_m80)) {
                x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_88 : local_m78));
                if ((((int32_t)x8) & 1) == 0) {
                    if (x2 == 0) goto loc_9094f0;
                    x8 = (int64_t)((-x9));
                    x9 = (int64_t)(local_80);
                    do {
                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_90960c;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x8 != 0);
                    goto loc_9094f0;
                }
                if (x2 == 0) goto loc_9094f0;
                auto call_43_1 = memcmp@plt();
                if (((int32_t)(call_43_1)) == 0) goto loc_9094f0;
            }
            loc_90960c:
            x0 = (int64_t)(local_130);
            x27 = 0;
            if (x0 != 0) {
                loc_909618:
                local_138 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_909620:
            if (((local_118) & 1) != 0) goto loc_9094ac;
            if (((local_100) & 1) != 0) goto loc_9094bc;
            loc_909630:
            if (((local_e8) & 1) != 0) goto loc_9094cc;
            loc_909638:
            if (((local_d0) & 1) != 0) goto loc_9094dc;
            loc_909640:
            if (((local_b8) & 1) != 0) {
                loc_909648:
                operator_delete@plt(local_c8);
            }
            loc_909650:
            x24 = (int64_t)((x24 + 144));
        } while (((int32_t)((((int32_t)x27) | ((int32_t)((x24 == x25)))))) != 1);
        goto loc_909488;
        loc_9094ac: // loop header
        operator_delete@plt(local_128);
        if (((local_100) & 1) != 0) {
            loc_9094bc: // loop header
            operator_delete@plt(local_110);
            if (((local_e8) & 1) == 0) goto loc_909638;
            loc_9094cc: // loop header
            operator_delete@plt(local_f8);
            if (((local_d0) & 1) == 0) goto loc_909640;
            loc_9094dc: // loop header
            operator_delete@plt(local_e0);
            if (((local_b8) & 1) != 0) goto loc_909648;
            goto loc_909650;
        }
        goto loc_909630;
        loc_9094f0: // loop header
        x8 = (int64_t)(local_130);
        x9 = (int64_t)(((int64_t)((local_138 - local_130)) >> 2));
        x21 = (int64_t)((((int32_t)x21) + 1));
        x26 = (int64_t)((((int32_t)x26) + 1));
        if ((uint64_t)(((int64_t)((local_138 - x8)) >> 2)) >= (uint64_t)(2)) {
            x10 = 1;
            x12 = (int64_t)(local_6c);
            x13 = (int64_t)(local_60);
            x14 = (int64_t)(local_58);
            s0 = (float)(*(float*)(x8));
            do {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) + (x10 << 2)), s0); // 0x909520
                s1 = (float)(*(float*)((char*)(x8) + (x10 << 2)));
                if (s1 != s0) {
                    x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)((x13 == x10))) & ((int32_t)x12))))));
                    x20 = (int64_t)((((int32_t)x20) | ((int32_t)((((int32_t)((x13 == x10))) & ((int32_t)x12))))));
                    x21 = (int64_t)(((x10 > x14) ? ((int32_t)x21) : (((int32_t)x21) + 1)));
                    x26 = (int64_t)((((int32_t)x26) + 1));
                    d0 = (double)(d1);
                }
                x10 = (int64_t)((x10 + 1));
            } while ((uint64_t)(x9) > (uint64_t)(x10));
        }
        local_7c = 1;
        x0 = (int64_t)(local_130);
        x27 = 1;
        if (x0 == 0) {
            goto loc_909620;
        }
        goto loc_909618;
        loc_90966c:
        auto call_54_1 = sub_147d698();
        RtWeakPtr_InitNull_0x14d90dc(&local_a8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_a8, x23);
        sub_147f82c(call_54_1, &local_a8, /* sret_x8= */ &local_b0);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_b0);
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        x27 = (int64_t)(*(int64_t*)((char*)(x25) + 0x80));
        if (x27 != *(int64_t*)((char*)(x25) + 0x88)) {
            local_7c = 0;
            x25 = (int64_t)(local_34);
            do {
                sub_919ed4(&local_b8, x27);
                sub_603560(local_38, (x27 + 120));
                local_98 = 0;
                local_a0 = 0;
                local_90 = 0;
                x8 = (int64_t)(local_130);
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_a0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_90) = *(__int128*)(x8);
                } else {
                    x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_909b48;
                    x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x25) < (uint64_t)(23)) {
                        local_90 = (int64_t)(((int32_t)((x25 << 1))));
                        if (x25 != 0) goto loc_909944;
                        goto loc_909950;
                    }
                    auto call_84_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
                    local_90 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(x23);
                    x27 = (int64_t)(call_84_1);
                    loc_909944:
                    memcpy@plt(x27, x1, x25);
                    loc_909950:
                    *(uint8_t*)((char*)(x27) + x25) = 0;
                    x25 = (int64_t)(local_34);
                }
                x2 = (int64_t)(((((local_b8) & 1) == 0) ? ((uint64_t)(local_b8) >> 1) : local_c0));
                x8 = (int64_t)(local_b8);
                x9 = (int64_t)(((uint64_t)(local_b8) >> 1));
                x10 = (int64_t)(local_m88);
                if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_m80)) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? local_88 : local_m78));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x2 == 0) goto loc_909720;
                        x8 = (int64_t)((-x9));
                        x9 = (int64_t)(local_80);
                        do {
                            if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9099ec;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != 0);
                        goto loc_909720;
                    }
                    if (x2 == 0) goto loc_909720;
                    auto call_95_1 = memcmp@plt();
                    if (((int32_t)(call_95_1)) == 0) goto loc_909720;
                }
                loc_9099ec:
                x22 = 0;
                if (((local_90) & 1) != 0) {
                    loc_9099f8:
                    operator_delete@plt(local_a0);
                }
                loc_909a00:
                sub_90a288(&local_b8);
                x24 = 0;
                if (((int32_t)x22) != 0) goto loc_909a70;
                x27 = (int64_t)((x27 + 144));
            } while (x27 != x8);
            goto loc_909a30;
        }
        local_7c = 0;
        x24 = 0;
        x25 = (int64_t)(local_34);
        loc_909a30:
        if (((local_m40) & 1) != 0) goto loc_909410;
        goto loc_909a38;
        loc_909720: // loop header
        x21 = (int64_t)((((int32_t)x21) + 1));
        x26 = (int64_t)((((int32_t)x26) + 1));
        if ((uint64_t)((((int64_t)((x28 - x24)) >> 3) * 0xaaaaaaaaaaaaaaab)) >= (uint64_t)(2)) {
            x13 = 24;
            x27 = 1;
            do {
                auto v62_1 = (((((int32_t)(*(uint8_t*)((x24 + (x27 * x13))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x27 * x13)))) >> 1) : *(int64_t*)((char*)((x24 + (x27 * x13))) + 0x8));
                x8 = (int64_t)(local_90);
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x27 * x13)))) >> 1));
                x22 = (int64_t)((x24 + (x27 * x13)));
                x23 = (int64_t)(*(uint8_t*)((x24 + (x27 * x13))));
                x25 = (int64_t)(v62_1);
                if (x25 == ((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_98)) {
                    x0 = (int64_t)((((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x27 * x13))) + 0x10) : (x22 + 1)));
                    x1 = (int64_t)((((((int32_t)x8) & 1) == 0) ? local_40 : local_a0));
                    if ((((int32_t)x23) & 1) == 0) {
                        if (x25 == 0) goto loc_90984c;
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9097f0;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_90984c;
                    }
                    if (x25 == 0) goto loc_90984c;
                    auto call_70_1 = memcmp@plt(x0, x1, x25);
                    x13 = 24;
                    if (((int32_t)(call_70_1)) == 0) goto loc_90984c;
                }
                loc_9097f0:
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)((x27 == local_60))) & ((int32_t)(local_6c)))))));
                x20 = (int64_t)((((int32_t)x20) | ((int32_t)((((int32_t)((x27 == local_60))) & ((int32_t)(local_6c)))))));
                x21 = (int64_t)(((x27 > local_58) ? ((int32_t)x21) : (((int32_t)x21) + 1)));
                x26 = (int64_t)((((int32_t)x26) + 1));
                if (&local_90 != x22) {
                    sub_5afa28(&local_90, (((((int32_t)x23) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x27 * x13))) + 0x10) : (x22 + 1)), x25);
                    x13 = 24;
                }
                loc_90984c:
                x27 = (int64_t)((x27 + 1));
            } while ((uint64_t)((((int64_t)((x28 - x24)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(x27));
            x25 = (int64_t)(local_34);
            goto loc_909884;
        }
        loc_909884:
        local_7c = 1;
        x22 = 11;
        if (((local_90) & 1) == 0) {
            goto loc_909a00;
        }
        goto loc_9099f8;
        loc_909a70:
        if (((local_m40) & 1) == 0) goto loc_909a38;
        goto loc_909410;
        loc_909b48:
        throw_length_error_0x5ac64c(&local_90);
        // 0x9091e8..0x909d84: 743 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 31 stack-frame save/restore/adjust; 180 basic blocks (18 unwind)
    }

    // helper @ 0x909d84 (972 bytes, 243 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_909d84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_90a08c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_909e28;
                goto loc_909e38;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_909e28:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_909e38:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x22 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_90a094;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_909eb4;
                goto loc_909ec4;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x23;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_909eb4:
            auto call_16_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_909ec4:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x38));
        x23 = (int64_t)((arg0 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_90a09c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x48));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_909f40;
                goto loc_909f50;
            }
            auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x40) = x24;
            *(int64_t*)((char*)(arg0) + 0x48) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x38) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_24_1);
            loc_909f40:
            auto call_25_1 = memcpy@plt(x26, x25, x24);
            x0 = (int64_t)(call_25_1);
            loc_909f50:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x50));
        x24 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x24) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_90a0a4;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(x24) = ((int32_t)((x25 << 1)));
                x27 = (int64_t)((x24 + 0x1));
                if (x25 != 0) goto loc_909fcc;
                goto loc_909fdc;
            }
            auto call_33_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x58) = x25;
            *(int64_t*)((char*)(arg0) + 0x60) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x50) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x27 = (int64_t)(call_33_1);
            loc_909fcc:
            auto call_34_1 = memcpy@plt(x27, x26, x25);
            x0 = (int64_t)(call_34_1);
            loc_909fdc:
            *(uint8_t*)((char*)(x27) + x25) = 0;
        }
        *(int64_t*)((arg0 + 0x68)) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x68)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x68));
        x25 = (int64_t)((arg0 + 0x68));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_90a0ac;
            x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x78));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((x26 << 1)));
                x25 = (int64_t)((x25 + 0x1));
                if (x26 != 0) goto loc_90a054;
                goto loc_90a064;
            }
            auto call_42_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x70) = x26;
            *(int64_t*)((char*)(arg0) + 0x78) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x68) = (((x26 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_42_1);
            loc_90a054:
            auto call_43_1 = memcpy@plt(x25, x27, x26);
            x0 = (int64_t)(call_43_1);
            loc_90a064:
            *(uint8_t*)((char*)(x25) + x26) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x80) = *(int64_t*)((char*)(arg1) + 0x80);
        return x0;
        loc_90a08c:
        throw_length_error_0x5ac64c(arg0);
        loc_90a094:
        throw_length_error_0x5ac64c(x22);
        loc_90a09c:
        throw_length_error_0x5ac64c(x23);
        loc_90a0a4:
        throw_length_error_0x5ac64c(x24);
        loc_90a0ac:
        throw_length_error_0x5ac64c(x25);
        // 0x909d84..0x90a150: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 65 basic blocks (4 unwind)
    }

    // helper @ 0x90a370 (2960 bytes, 740 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90a370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x11 = 0, x12 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_148 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0;
        local_30 = (int64_t)(arg4);
        auto call_0_1 = sub_147d698(arg0);
        RtWeakPtr_InitNull_0x14d90dc(&local_140);
        RtWeakPtr_CopyAssign_0x14d920c(&local_140, arg0);
        sub_147f82c(call_0_1, &local_140, /* sret_x8= */ &local_148);
        RtWeakPtr_Reset_0x14d9154(&local_140);
        x24 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(((int32_t)(arg2)));
        x26 = (int64_t)(arg3);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_148);
        x19 = (int64_t)(&local_b0);
        x21 = (int64_t)(*(int64_t*)((char*)(x23) + 0x88));
        x27 = (int64_t)(*(int64_t*)((char*)(x23) + 0x80));
        if (x27 != x21) {
            local_50 = (int64_t)((x19 + 49));
            local_48 = (int64_t)((((int32_t)(x24)) + 1));
            local_20 = (int64_t)(&vtable_ObjectTypeDirectory_PowerPropertySheet);
            int64_t prev_x19_5 = x19;
            x19 = 24;
            x22 = (int64_t)((prev_x19_5 + 25));
            x23 = (int64_t)((prev_x19_5 + 120));
            int64_t prev_x24_5 = x24;
            x24 = (int64_t)("Power");
            x28 = (int64_t)(((int32_t)(prev_x24_5)));
            do {
                sub_919ed4(&local_b0, x27);
                sub_603560(x23, (x27 + 120));
                x8 = (int64_t)(local_c8);
                x27 = (int64_t)((x27 + 120));
                if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_d0) == 5) {
                    auto call_107_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x22 : local_d8), x24, 5);
                    if (((int32_t)(call_107_1)) == 0) goto loc_90a4a8;
                }
                sub_90a288(&local_b0);
                loc_90acb0:
                x27 = (int64_t)((x27 + 24));
            } while (x27 != x21);
        }
        x19 = 0;
        loc_90acc0: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_148);
        return ((int32_t)x19);
        loc_90a4a8: // loop header
        local_a0 = 0;
        local_90 = 0;
        x8 = (int64_t)(local_128);
        x9 = (int64_t)((local_128 + (x28 * x19)));
        if ((((int32_t)(*(uint8_t*)((x8 + (x28 * x19))))) & 1) == 0) {
            local_a0 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(x9);
            if ((((int32_t)x25) & 1) == 0) goto loc_90a588;
            loc_90a4d8: // loop header
            x19 = (int64_t)(((uint64_t)((((int64_t)((local_130 - local_128)) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(local_48)));
            goto loc_90a58c;
        }
        int64_t prev_x8_9 = x8;
        x8 = (int64_t)((x8 + (x28 * x19)));
        int64_t prev_x24_9 = x24;
        x24 = (int64_t)(x28);
        x27 = (int64_t)(prev_x24_9);
        x28 = (int64_t)(*(int64_t*)((char*)((prev_x8_9 + (x28 * x19))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                local_90 = (int64_t)(((int32_t)((x28 << 1))));
                if (x28 != 0) goto loc_90a568;
                goto loc_90a574;
            }
            local_8 = (int64_t)(x1);
            auto call_13_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            local_90 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
            x1 = (int64_t)(local_8);
            x26 = (int64_t)(call_13_1);
            loc_90a568:
            memcpy@plt(x26, x1, x28);
            loc_90a574:
            *(uint8_t*)((char*)(x26) + x28) = 0;
            int64_t prev_x24_15 = x24;
            x24 = (int64_t)(x27);
            x28 = (int64_t)(prev_x24_15);
            if ((((int32_t)x25) & 1) != 0) goto loc_90a4d8;
            loc_90a588:
            x19 = 0;
            loc_90a58c:
            x8 = (int64_t)(local_e0);
            x9 = (int64_t)(((((local_e0) & 1) == 0) ? ((uint64_t)(local_e0) >> 1) : local_e8));
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_e8) != 11) {
                if (x9 != 12) goto loc_90a680;
                auto call_19_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? local_50 : local_f0), "DamageRadius", 12);
                if (((int32_t)(call_19_1)) != 0) goto loc_90a680;
                x24 = (int64_t)(((int32_t)x25));
                x28 = (int64_t)(*(int64_t*)(&g_data_0x2573fd8));
                if (x28 == 0) {
                    auto call_21_1 = operator_new@plt(64);
                    *(int64_t*)(&g_data_0x2573fd8) = call_21_1;
                    *(int64_t*)((char*)(call_21_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_21_1) + 0x20) = 0;
                    *(int64_t*)((call_21_1 + 0x10)) = 0;
                    *(int64_t*)(call_21_1) = &vtable_ObjectTypeDirectory_PowerPropertySheet;
                    *(int64_t*)((char*)(call_21_1) + 0x8) = (call_21_1 + 0x10);
                    *(int64_t*)((char*)(call_21_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_21_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_21_1) + 0x38) = 0;
                    *(int32_t*)((char*)(call_21_1) + 0x3c) = -1;
                    x28 = (int64_t)(call_21_1);
                }
                auto call_22_1 = sub_91a4b4((x28 + 8), &local_90);
                x25 = (int64_t)(call_22_1);
                if ((x28 + 16) == x25) goto loc_90a738;
                RtWeakPtr_InitNull_0x14d90dc(&local_88);
                RtWeakPtr_CopyAssign_0x14d920c(&local_88, (x25 + 56));
                goto loc_90a740;
            }
            auto call_24_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? local_50 : local_f0), "LinearBurst", 11);
            if (((int32_t)(call_24_1)) != 0) {
                loc_90a680:
                x19 = 0;
                if (((local_90) & 1) != 0) {
                    loc_90a68c: // loop header
                    operator_delete@plt(local_a0);
                }
                loc_90a694: // loop header
                sub_90a288(&local_b0);
                bool cond_27 = (((int32_t)((((int32_t)x19) & 3))) == 3);
                x8 = (int64_t)((((int32_t)x19) & 3));
                x19 = 24;
                if (cond_27) goto loc_90acb0;
                if (((int32_t)x8) == 0) goto loc_90acb0;
                goto loc_90acfc;
            }
            x24 = (int64_t)(((int32_t)x25));
            x28 = (int64_t)(*(int64_t*)(&g_data_0x2573fd8));
            if (x28 == 0) {
                auto call_31_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x2573fd8) = call_31_1;
                *(int64_t*)((char*)(call_31_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x20) = 0;
                *(int64_t*)(call_31_1) = local_20;
                *(int64_t*)((call_31_1 + 0x10)) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x8) = (call_31_1 + 0x10);
                *(int64_t*)((char*)(call_31_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_31_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_31_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_31_1) + 0x3c) = -1;
                x28 = (int64_t)(call_31_1);
            }
            auto call_32_1 = sub_91a4b4((x28 + 8), &local_90);
            x25 = (int64_t)(call_32_1);
            if ((x28 + 16) != x25) {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x25 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
            }
            x28 = (int64_t)RtWeakPtr_Resolve(&local_60);
            if (x28 != 0) {
                auto call_51_1 = PowerPropsLinearBurst_getRtClass_0x13bc5a4();
                auto vcall_51_2 = x28->vfunc_4(call_51_1);
                if (((vcall_51_2) & 1) != 0) {
                    RtWeakPtr_Reset_0x14d9154(&local_60);
                    *(int32_t*)(x26) = ((int32_t)(*(int32_t*)((char*)(x28) + 0x90)));
                    if ((((int32_t)x19) & 1) == 0) goto loc_90a900;
                    local_78 = 0;
                    local_80 = 0;
                    local_70 = 0;
                    x8 = (int64_t)(local_128);
                    x9 = (int64_t)((local_128 + (local_48 * 24)));
                    x11 = 24;
                    x12 = (int64_t)(local_48);
                    if ((((int32_t)(*(uint8_t*)((x8 + (x12 * x11))))) & 1) != 0) goto loc_90a93c;
                    local_80 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                    *(__int128*)(&local_70) = *(__int128*)(x9);
                    goto loc_90aaf8;
                }
            }
            loc_90a8dc:
            RtWeakPtr_Reset_0x14d9154();
            x19 = 3;
            loc_90a8e4: // loop header
            int64_t prev_x24_57 = x24;
            x24 = (int64_t)("Power");
            x25 = (int64_t)(((int32_t)prev_x24_57));
            if (((local_90) & 1) != 0) goto loc_90a68c;
            goto loc_90a694;
        }
        throw_length_error_0x5ac64c(&local_90);
        loc_90a738:
        RtWeakPtr_InitNull_0x14d90dc(&local_88);
        loc_90a740:
        x28 = (int64_t)RtWeakPtr_Resolve(&local_88);
        if (x28 != 0) {
            auto call_40_1 = PowerPropsDamageRadius_getRtClass_0x13bc0bc();
            auto vcall_40_2 = x28->vfunc_4(call_40_1);
            if (((vcall_40_2) & 1) != 0) {
                RtWeakPtr_Reset_0x14d9154(&local_88);
                *(int32_t*)(x26) = ((int32_t)(*(int32_t*)((char*)(x28) + 0x158)));
                if ((((int32_t)x19) & 1) == 0) goto loc_90a900;
                local_78 = 0;
                local_80 = 0;
                local_70 = 0;
                x8 = (int64_t)(local_128);
                x9 = (int64_t)((local_128 + (local_48 * 24)));
                x11 = 24;
                x12 = (int64_t)(local_48);
                if ((((int32_t)(*(uint8_t*)((x8 + (x12 * x11))))) & 1) != 0) goto loc_90a908;
                local_80 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_70) = *(__int128*)(x9);
                goto loc_90a9a8;
            }
        }
        goto loc_90a8dc;
        loc_90a900:
        x19 = 1;
        goto loc_90a8e4;
        loc_90a908:
        int64_t prev_x8_60 = x8;
        x8 = (int64_t)((x8 + (x12 * x11)));
        x28 = (int64_t)(*(int64_t*)((char*)((prev_x8_60 + (x12 * x11))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x28 << 1))));
                if (x28 != 0) goto loc_90a990;
                goto loc_90a9a0;
            }
            auto call_68_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_68_1);
            loc_90a990:
            memcpy@plt(x26, x25, x28);
            loc_90a9a0:
            *(uint8_t*)((char*)(x26) + x28) = 0;
            loc_90a9a8:
            x28 = (int64_t)(*(int64_t*)(&g_data_0x2573fd8));
            if (x28 == 0) {
                auto call_72_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x2573fd8) = call_72_1;
                *(int64_t*)((char*)(call_72_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_72_1) + 0x20) = 0;
                *(int64_t*)((call_72_1 + 0x10)) = 0;
                *(int64_t*)(call_72_1) = &vtable_ObjectTypeDirectory_PowerPropertySheet;
                *(int64_t*)((char*)(call_72_1) + 0x8) = (call_72_1 + 0x10);
                *(int64_t*)((char*)(call_72_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_72_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_72_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_72_1) + 0x3c) = -1;
                x28 = (int64_t)(call_72_1);
            }
            auto call_73_1 = sub_91a4b4((x28 + 8), &local_70);
            x25 = (int64_t)(call_73_1);
            if ((x28 + 16) != x25) {
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                RtWeakPtr_CopyAssign_0x14d920c(&local_68, (x25 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
            }
            x28 = (int64_t)RtWeakPtr_Resolve(&local_68);
            if (x28 != 0) {
                auto call_81_1 = PowerPropsDamageRadius_getRtClass_0x13bc0bc();
                auto vcall_81_2 = x28->vfunc_4(call_81_1);
                if (((vcall_81_2) & 1) != 0) {
                    RtWeakPtr_Reset_0x14d9154(&local_68);
                    x8 = (int64_t)(*(int32_t*)((char*)(x28) + 0x158));
                    goto loc_90ac04;
                }
            }
            loc_90ac20:
            RtWeakPtr_Reset_0x14d9154();
            loc_90ac24:
            int64_t prev_x24_102 = x24;
            x24 = (int64_t)("Power");
            x25 = (int64_t)(((int32_t)prev_x24_102));
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
            x19 = 1;
            if (((local_90) & 1) != 0) goto loc_90a68c;
            goto loc_90a694;
        }
        throw_length_error_0x5ac64c(&local_70);
        loc_90a93c:
        int64_t prev_x8_64 = x8;
        x8 = (int64_t)((x8 + (x12 * x11)));
        x28 = (int64_t)(*(int64_t*)((char*)((prev_x8_64 + (x12 * x11))) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                local_70 = (int64_t)(((int32_t)((x28 << 1))));
                if (x28 != 0) goto loc_90aae0;
                goto loc_90aaf0;
            }
            auto call_84_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            local_70 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_84_1);
            loc_90aae0:
            memcpy@plt(x26, x25, x28);
            loc_90aaf0:
            *(uint8_t*)((char*)(x26) + x28) = 0;
            loc_90aaf8:
            x28 = (int64_t)(*(int64_t*)(&g_data_0x2573fd8));
            if (x28 == 0) {
                auto call_88_1 = operator_new@plt(64);
                *(int64_t*)(&g_data_0x2573fd8) = call_88_1;
                *(int64_t*)((char*)(call_88_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_88_1) + 0x20) = 0;
                *(int64_t*)((call_88_1 + 0x10)) = 0;
                *(int64_t*)(call_88_1) = &vtable_ObjectTypeDirectory_PowerPropertySheet;
                *(int64_t*)((char*)(call_88_1) + 0x8) = (call_88_1 + 0x10);
                *(int64_t*)((char*)(call_88_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_88_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_88_1) + 0x38) = 0;
                *(int32_t*)((char*)(call_88_1) + 0x3c) = -1;
                x28 = (int64_t)(call_88_1);
            }
            auto call_89_1 = sub_91a4b4((x28 + 8), &local_70);
            x25 = (int64_t)(call_89_1);
            if ((x28 + 16) != x25) {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
                RtWeakPtr_CopyAssign_0x14d920c(&local_58, (x25 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_58);
            }
            x28 = (int64_t)RtWeakPtr_Resolve(&local_58);
            if (x28 != 0) {
                auto call_97_1 = PowerPropsLinearBurst_getRtClass_0x13bc5a4();
                auto vcall_97_2 = x28->vfunc_4(call_97_1);
                if (((vcall_97_2) & 1) != 0) {
                    RtWeakPtr_Reset_0x14d9154(&local_58);
                    x8 = (int64_t)(*(int32_t*)((char*)(x28) + 0x90));
                    loc_90ac04:
                    *(int32_t*)(local_30) = ((int32_t)x8);
                    *(uint8_t*)(local_10) = 1;
                    goto loc_90ac24;
                }
            }
            goto loc_90ac20;
        }
        throw_length_error_0x5ac64c(&local_70);
        loc_90acfc:
        x19 = 1;
        goto loc_90acc0;
        // 0x90a370..0x90af00: 740 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 33 stack-frame save/restore/adjust; 175 basic blocks (19 unwind)
    }

    // helper @ 0x90af00 (2052 bytes, 513 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90af00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_100 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_148 = 0, local_150 = 0, local_160 = 0, local_168 = 0, local_178 = 0, local_28 = 0, local_30 = 0, local_3c = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m10 = 0, local_m14 = 0, local_mc = 0;
        local_28 = (int64_t)(arg3);
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_50);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(call_0_1);
        x24 = (int64_t)(((int32_t)(arg4)));
        x25 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x23 = (int64_t)(call_2_1);
                goto loc_90af90;
            }
        }
        x23 = 0;
        loc_90af90:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_4_2 = sub_909100((x23 + 8));
        local_mc = 0;
        local_m14 = 0;
        local_44 = (int64_t)(((int32_t)((((int32_t)(call_4_2)) | ((int32_t)x24)))));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(&local_50);
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (x23 != x19) {
            local_3c = 0;
            local_40 = 0;
            local_30 = (int64_t)((((int32_t)(x26)) + 1));
            x20 = (int64_t)((x20 | 1));
            int64_t prev_x26_5 = x26;
            x26 = (int64_t)(((char*)(&local_100) + 33));
            x28 = (int64_t)(((int32_t)(prev_x26_5)));
            s8 = (float)(0.0f);
            s9 = (float)(0.0f);
            do {
                sub_909d84(&local_100, x23);
                auto call_6_2 = sub_147d698();
                if (call_6_2 != 0) {
                    auto call_7_1 = sub_147d698();
                    RtWeakPtr_InitNull_0x14d90dc(&local_f0);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_f0, x21);
                    sub_147f82c(call_7_1, &local_f0, /* sret_x8= */ &local_f8);
                    auto call_7_5 = sub_5d8abc(&local_f8);
                    RtWeakPtr_Reset_0x14d9154(&local_f8);
                    RtWeakPtr_Reset_0x14d9154(&local_f0);
                    if ((((int32_t)(((int32_t)(call_7_5)))) & 1) != 0) {
                        auto call_8_1 = sub_147d698();
                        RtWeakPtr_InitNull_0x14d90dc(&local_e0);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_e0, x21);
                        sub_147f82c(call_8_1, &local_e0, /* sret_x8= */ &local_e8);
                        auto call_8_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_5, &local_e8, /* sret_x8= */ &local_50);
                        auto call_8_7 = RtWeakPtr_IsNull_0x14d926c(&local_50);
                        x24 = (int64_t)(call_8_5);
                        if (((call_8_7) & 1) != 0) goto loc_90b120;
                        auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
                        auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_9_1)));
                        x0 = (int64_t)(call_9_2);
                        if (x0 == 0) goto loc_90b120;
                        auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                        x25 = (int64_t)(call_10_1);
                        goto loc_90b124;
                    }
                }
                x22 = 1;
                if (((local_168) & 1) != 0) {
                    loc_90b0d0: // loop header
                    operator_delete@plt(local_178);
                    if (((local_150) & 1) == 0) goto loc_90b320;
                    loc_90b0e0: // loop header
                    operator_delete@plt(local_160);
                    if (((local_138) & 1) == 0) goto loc_90b328;
                    loc_90b0f0: // loop header
                    operator_delete@plt(local_148);
                    if (((local_120) & 1) == 0) goto loc_90b330;
                    loc_90b100: // loop header
                    operator_delete@plt(local_130);
                    if (((local_108) & 1) == 0) goto loc_90b338;
                    loc_90b110: // loop header
                    operator_delete@plt(local_118);
                    if (((int32_t)x22) == 0) goto loc_90b33c;
                    goto loc_90b4ec;
                }
                loc_90b318:
                if (((local_150) & 1) != 0) goto loc_90b0e0;
                loc_90b320:
                if (((local_138) & 1) != 0) goto loc_90b0f0;
                loc_90b328:
                if (((local_120) & 1) != 0) goto loc_90b100;
                loc_90b330:
                if (((local_108) & 1) != 0) goto loc_90b110;
                loc_90b338:
                if (((int32_t)x22) != 0) goto loc_90b4ec;
                loc_90b33c:
                x23 = (int64_t)((x23 + 136));
            } while (x23 != x19);
            local_mc = (int64_t)(((int32_t)(local_3c)));
            if (((local_40) & 1) != 0) goto loc_90b544;
            x23 = (int64_t)(*(int64_t*)(x22));
        }
        if (((int32_t)(*(int32_t*)(x23))) != 0) {
            x8 = (int64_t)(*(uint8_t*)((char*)(x23) + 0x8));
            if (((x8) & 1) != 0) goto loc_90b4dc;
            loc_90b374: // loop header
            if (((uint64_t)(x8) >> 1) == 0) goto loc_90b4e4;
            loc_90b37c: // loop header
            auto call_67_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_67_1, x21, /* sret_x8= */ &local_50);
            auto call_67_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x23 = (int64_t)(call_67_1);
            if (((call_67_3) & 1) != 0) goto loc_90b410;
            auto call_68_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_68_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_68_1)));
            x0 = (int64_t)(call_68_2);
            if (x0 == 0) goto loc_90b410;
            auto call_69_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
            x23 = (int64_t)(call_69_1);
            goto loc_90b414;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, x21);
        auto call_70_3 = sub_90a370(&local_48, ((int32_t)x26), (((int32_t)(local_44)) & 1), &local_m10, &local_m14, &local_mc);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if ((((int32_t)(((int32_t)(call_70_3)))) & 1) != 0) {
            s8 = (float)(*(float*)(&local_m10));
        } else {
            x8 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)(x22)) + 0x8));
            x23 = (int64_t)(*(int64_t*)(x22));
            if (((x8) & 1) == 0) goto loc_90b374;
            loc_90b4dc:
            if (*(int64_t*)((char*)(x23) + 0x10) != 0) goto loc_90b37c;
            loc_90b4e4:
            x0 = 0;
            goto loc_90b56c;
        }
        loc_90b544:
        *(double*)(local_28) = ((double)(s8));
        s0 = (float)(((((int32_t)(local_mc)) == 0) ? s8 : *(float*)(&local_m14))); // 0x90b560
        *(double*)((char*)(local_28) + 0x8) = ((double)(s0));
        x0 = 1;
        loc_90b56c:
        return x0;
        loc_90b120:
        x25 = 0;
        loc_90b124:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_e8);
        RtWeakPtr_Reset_0x14d9154(&local_e0);
        bool cond_19 = (*(int64_t*)((char*)(x25) + 0x68) != *(int64_t*)((char*)(x25) + 0x70));
        x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0x68));
        x25 = (int64_t)(*(int64_t*)((char*)(x25) + 0x70));
        if (!cond_19) {
            x22 = 0;
            if (((local_168) & 1) == 0) goto loc_90b318;
            goto loc_90b0d0;
        }
        loc_90b220: // loop header
        sub_90a150(&local_50, x24);
        x2 = (int64_t)(((((local_50) & 1) == 0) ? ((uint64_t)(local_50) >> 1) : local_58));
        x8 = (int64_t)(local_50);
        x9 = (int64_t)(((uint64_t)(local_50) >> 1));
        x10 = (int64_t)(local_120);
        if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_128)) {
            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : local_130));
            if ((((int32_t)x8) & 1) == 0) {
                if (x2 == 0) goto loc_90b19c;
                x8 = (int64_t)((-x9));
                x9 = (int64_t)(x20);
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_90b2b4;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_90b19c;
            }
            if (x2 == 0) goto loc_90b19c;
            auto call_44_1 = memcmp@plt();
            if (((int32_t)(call_44_1)) == 0) goto loc_90b19c;
        }
        loc_90b2b4:
        x0 = (int64_t)(local_c8);
        x27 = 1;
        if (x0 != 0) {
            loc_90b2c0:
            local_d0 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_90b2c8:
        if (((local_b0) & 1) != 0) goto loc_90b158;
        if (((local_98) & 1) != 0) goto loc_90b168;
        loc_90b2d8:
        if (((local_80) & 1) != 0) goto loc_90b178;
        loc_90b2e0:
        if (((local_68) & 1) != 0) goto loc_90b188;
        loc_90b2e8:
        if (((local_50) & 1) != 0) {
            loc_90b2f0:
            operator_delete@plt(local_60);
        }
        loc_90b2f8:
        x22 = 0;
        x24 = (int64_t)((x24 + 144));
        if (x24 != x25) {
            if (((int32_t)((((int32_t)x27) ^ 1))) == 0) goto loc_90b220;
        }
        if (((local_168) & 1) != 0) goto loc_90b0d0;
        goto loc_90b318;
        loc_90b158: // loop header
        operator_delete@plt(local_c0);
        if (((local_98) & 1) != 0) {
            loc_90b168: // loop header
            operator_delete@plt(local_a8);
            if (((local_80) & 1) == 0) goto loc_90b2e0;
            loc_90b178: // loop header
            operator_delete@plt(local_90);
            if (((local_68) & 1) == 0) goto loc_90b2e8;
            loc_90b188: // loop header
            operator_delete@plt(local_78);
            if (((local_50) & 1) != 0) goto loc_90b2f0;
            goto loc_90b2f8;
        }
        goto loc_90b2d8;
        loc_90b19c: // loop header
        *(float*)(&local_m10) = (*(float*)((char*)(local_c8) + (x28 << 2)) + s8);
        x0 = (int64_t)(local_c8);
        s0 = (float)(*(float*)((char*)(local_c8) + (x28 << 2)));
        s8 = (float)((*(float*)((char*)(local_c8) + (x28 << 2)) + s8));
        if (((local_44) & 1) != 0) {
            x8 = (int64_t)(local_30);
            if ((uint64_t)(((int64_t)((local_d0 - x0)) >> 2)) <= (uint64_t)(x8)) goto loc_90b208;
            nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(x0) + (x8 << 2))); // 0x90b1d4
            s1 = (float)(*(float*)((char*)(x0) + (x8 << 2)));
            if (s0 == s1) goto loc_90b208;
            local_3c = 1;
            *(float*)(&local_m14) = (s1 + s9);
            x27 = 0;
            s9 = (float)((s1 + s9));
            goto loc_90b20c;
        }
        local_40 = 1;
        x27 = 0;
        if (x0 == 0) {
            goto loc_90b2c8;
        }
        goto loc_90b2c0;
        loc_90b208:
        x27 = 0;
        loc_90b20c:
        local_40 = 1;
        x0 = (int64_t)(local_c8);
        if (x0 == 0) {
            goto loc_90b2c8;
        }
        goto loc_90b2c0;
        loc_90b410:
        x23 = 0;
        loc_90b414:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_73_2 = sub_c6cd8c(x23, -1, -1, 0);
        auto call_73_3 = sub_d20154(call_73_2, (*(int64_t*)(x22) + 8));
        x0 = (int64_t)(call_73_3);
        x22 = (int64_t)(call_73_3);
        if (x0 != 0) {
            auto call_74_1 = sub_1426f34(*(int32_t*)((char*)(x22) + 0x18), ((float)((int32_t)x26)), 0.0f, *(float*)((char*)(x22) + 0x1c), *(float*)((char*)(x22) + 0x20));
            *(float*)(&local_m10) = call_74_1;
            d8 = (double)(call_74_1);
            if (((local_44) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
                if (x23 == 0) {
                    operator_new@plt(144);
                    sub_147de88();
                    x23 = (int64_t)(*(int64_t*)((char*)(x19) + 0x778));
                }
                x24 = (int64_t)RtWeakPtr_Resolve(x21);
                auto call_85_2 = sub_14808d4(x23, (x21 + 8));
                if (((int32_t)(call_85_2)) >= ((int32_t)x26)) {
                    auto call_86_1 = sub_1426f34(*(int32_t*)((char*)(x22) + 0x18), ((float)((int32_t)(((int32_t)((((int32_t)x26) + 1)))))), 0.0f, *(float*)((char*)(x22) + 0x1c), *(float*)((char*)(x22) + 0x20));
                    *(float*)(&local_m14) = call_86_1;
                    local_mc = 1;
                }
            }
            goto loc_90b544;
        }
        goto loc_90b56c;
        loc_90b4ec:
        local_mc = (int64_t)(((int32_t)(local_3c)));
        x0 = 0;
        goto loc_90b56c;
        // 0x90af00..0x90b704: 513 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 124 basic blocks (11 unwind)
    }

    // helper @ 0x90d6d4 (12 bytes, 3 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d6d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xcf) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x90d6d4..0x90d6e0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x90d860 (48 bytes, 12 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d860(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = RtWeakPtr_CopyAssign_0x14d920c((arg0 + 488));
        *(__int128*)((char*)(arg0) + 0x100) = *(__int128*)(arg2);
        return call_0_1;
        // 0x90d860..0x90d890: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x90d890 (8 bytes, 2 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x1d0) = arg1;
        return;
        // 0x90d890..0x90d898: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x90d898 (8 bytes, 2 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_90d898(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x1d8) = farg0;
        return;
        // 0x90d898..0x90d8a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x911e48 (36 bytes, 9 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_911e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd8));
        if (*(int64_t*)((char*)(x0) + 0xd8) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x1b8));
            if (x8 != 0) {
                *(float*)((char*)(x8) + 0xc8) = ((float)((int32_t)x1));
                *(float*)((char*)(x8) + 0xcc) = ((float)((int32_t)x2));
                *(int32_t*)((char*)(x8) + 0xd0) = ((int32_t)x3);
            }
        }
        return x0;
        // 0x911e48..0x911e6c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x912ae4 (4240 bytes, 1060 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_912ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_108 = 0, local_110 = 0, local_120 = 0, local_128 = 0, local_138 = 0, local_14 = 0, local_140 = 0, local_150 = 0, local_160 = 0, local_168 = 0, local_28 = 0, local_2c = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0, local_f8 = 0, local_m10 = 0, local_m20 = 0, local_m28 = 0, local_m38 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0, local_m68 = 0, local_m78 = 0, local_m80 = 0, local_m90 = 0, local_m98 = 0, local_ma0 = 0, local_ma8 = 0, local_mb0 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacStatBlock;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0xb8));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 0xb8), arg1);
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int32_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        *(uint8_t*)((char*)(arg0) + 0x130) = ((int32_t)((((int32_t)(((int32_t)(arg4)))) & 1)));
        *(int64_t*)((char*)(arg0) + 0xc8) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        auto call_0_4 = sub_147d698();
        RtWeakPtr_InitNull_0x14d90dc(&local_m10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_m10, arg1);
        sub_148172c(call_0_4, &local_m10, /* sret_x8= */ &local_m28);
        x22 = (int64_t)(call_0_8);
        x25 = (int64_t)(((int32_t)(arg2)));
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_m28);
        RtWeakPtr_Reset_0x14d9154(&local_m28);
        RtWeakPtr_Reset_0x14d9154(&local_m10);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_8_2 = sub_909100((x22 + 8));
        x24 = (int64_t)(((int32_t)(call_8_2)));
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_12_2 = sub_c6df9c(x22);
        x26 = (int64_t)(((int32_t)(call_12_2)));
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_16_2 = sub_c6dd5c(x22);
        x0 = (int64_t)(call_16_2);
        if ((((int32_t)((((int32_t)x24) | ((int32_t)x25)))) & 1) != 0) {
            local_2c = (int64_t)(((int32_t)((((int32_t)x0) | ((int32_t)((((int32_t)x26) ^ 1)))))));
            if (x23 != 0) goto loc_912d60;
            goto loc_913740;
        }
        local_2c = 0;
        if (x23 != 0) {
            loc_912d60:
            local_28 = (int64_t)(((int32_t)x28));
            local_m20 = 0;
            local_m28 = (int64_t)(((char*)(&local_m28) + 8));
            x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
            x28 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
            if (x24 != x28) {
                x20 = (int64_t)(((char*)(&local_mb0) + 81));
                x26 = (int64_t)(((char*)(&local_mb0) + 56));
                x27 = (int64_t)("[MISSING INFO]");
                do {
                    sub_909d84(&local_mb0, x24);
                    x8 = (int64_t)(local_m60);
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_m58) == 14) {
                        auto call_23_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? x20 : local_m50), x27, 14);
                        if (((int32_t)(call_23_1)) == 0) goto loc_912e64;
                    }
                    auto call_24_1 = sub_913b74(&local_m28, x26);
                    x0 = (int64_t)(*(int64_t*)((char*)(call_24_1) + 0x8));
                    x22 = (int64_t)(call_24_1);
                    if (x0 != *(int64_t*)((char*)(x22) + 0x10)) {
                        sub_909d84(x0, &local_mb0);
                        *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 136);
                        if (((local_m48) & 1) == 0) goto loc_912e6c;
                        loc_912e14: // loop header
                        operator_delete@plt(local_m38);
                        if (((local_m60) & 1) == 0) goto loc_912e74;
                        loc_912e24: // loop header
                        operator_delete@plt(local_m50);
                        if (((local_m78) & 1) == 0) goto loc_912e7c;
                        loc_912e34: // loop header
                        operator_delete@plt(local_m68);
                        if (((local_m90) & 1) == 0) goto loc_912e84;
                        loc_912e44: // loop header
                        operator_delete@plt(local_m80);
                        if (((local_ma8) & 1) != 0) goto loc_912e8c;
                        goto loc_912e94;
                    }
                    sub_91a6dc(x22, &local_mb0);
                    loc_912e64:
                    if (((local_m48) & 1) != 0) goto loc_912e14;
                    loc_912e6c:
                    if (((local_m60) & 1) != 0) goto loc_912e24;
                    loc_912e74:
                    if (((local_m78) & 1) != 0) goto loc_912e34;
                    loc_912e7c:
                    if (((local_m90) & 1) != 0) goto loc_912e44;
                    loc_912e84:
                    if (((local_ma8) & 1) != 0) {
                        loc_912e8c:
                        operator_delete@plt(local_m98);
                    }
                    loc_912e94:
                    x24 = (int64_t)((x24 + 136));
                } while (x28 != x24);
            }
            auto call_39_1 = sub_147d698();
            x22 = (int64_t)(call_39_2);
            x24 = (int64_t)(call_39_1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_43_2 = sub_1480178(x24, (x22 + 8));
            auto call_43_3 = sub_147d698();
            x24 = (int64_t)(((int32_t)(call_43_2)));
            x26 = (int64_t)(call_43_3);
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_47_2 = sub_1480704(x26, (x22 + 8));
            auto call_47_3 = sub_147d698();
            x26 = (int64_t)(call_47_3);
            x27 = (int64_t)(((int32_t)(call_47_2)));
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_51_2 = sub_147ef24(x26, (x22 + 8));
            x0 = (int64_t)(call_51_2);
            x26 = (int64_t)((((int32_t)x27) + 1));
            if ((((int32_t)x25) & 1) != 0) {
                local_14 = (int64_t)(((int32_t)((((int32_t)x27) > 0))));
                x24 = (int64_t)((((int32_t)x24) - ((int32_t)((((int32_t)x27) < 1)))));
                x25 = (int64_t)((((int32_t)x27) < 1));
                x26 = (int64_t)(((((int32_t)x27) > 0) ? ((int32_t)x27) : ((int32_t)x26)));
                if x25 goto loc_913404;
                loc_91301c: // loop header
                if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) != 0) goto loc_913404;
                sub_147d698();
                sub_1480654(/* sret_x8= */ &local_168);
                auto call_54_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_54_3, arg1, /* sret_x8= */ &local_mb0);
                auto call_54_5 = RtWeakPtr_IsNull_0x14d926c(&local_mb0);
                x22 = (int64_t)(call_54_3);
                if (((call_54_5) & 1) != 0) goto loc_913090;
                auto call_55_1 = RtWeakPtr_GetTableId_0x14d9178(&local_mb0);
                auto call_55_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_55_1)));
                x0 = (int64_t)(call_55_2);
                if (x0 == 0) goto loc_913090;
                auto call_56_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_mb0);
                x22 = (int64_t)(call_56_1);
                goto loc_913094;
            }
            local_14 = 0;
            x25 = 0;
            if (((int32_t)x27) >= 1) goto loc_91301c;
            loc_913404:
            bool cond_114 = (*(int64_t*)((char*)(x23) + 0x20) != *(int64_t*)((char*)(x23) + 0x28));
            int64_t prev_x23_114 = x23;
            x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
            x26 = (int64_t)(*(int64_t*)((char*)(prev_x23_114) + 0x20));
            if (!cond_114) {
                loc_913410: // loop header
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) == 0) goto loc_9135d0;
                loc_913418: // loop header
                if (*(int64_t*)((char*)(arg0) + 0x120) != *(int64_t*)((char*)(arg0) + 0x118)) goto loc_913734;
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
                if (x8 == x9) goto loc_913734;
                do {
                    x21 = (int64_t)(*(int64_t*)(x8));
                    if (((int32_t)(*(int32_t*)((char*)(x21) + 0x120))) == 2) {
                        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x104))) == 13) goto loc_91370c;
                    }
                    x8 = (int64_t)((x8 + 8));
                } while (x9 != x8);
                goto loc_913734;
            }
            do {
                sub_909d84(&local_mb0, x26);
                RtWeakPtr_InitNull_0x14d90dc(&local_d0);
                RtWeakPtr_CopyAssign_0x14d920c(&local_d0, x21);
                sub_909d84(&local_48, &local_mb0);
                auto call_132_5 = sub_913ce0(arg0, &local_d0, &local_48, &local_m28, ((int32_t)x24), (((int32_t)(local_2c)) & 1), ((int32_t)x25));
                x22 = (int64_t)(call_132_5);
                if (((local_b0) & 1) != 0) goto loc_913460;
                if (((local_98) & 1) != 0) goto loc_913470;
                loc_913550:
                if (((local_80) & 1) != 0) goto loc_913480;
                loc_913558:
                if (((local_68) & 1) != 0) goto loc_913490;
                loc_913560:
                if (((local_50) & 1) != 0) {
                    loc_913568:
                    operator_delete@plt(local_60);
                }
                loc_913570:
                RtWeakPtr_Reset_0x14d9154(&local_d0);
                if (x22 != 0) {
                    arg0->vfunc_92(x22);
                }
                if (((local_m48) & 1) != 0) goto loc_9134a4;
                if (((local_m60) & 1) != 0) goto loc_9134b4;
                loc_9135a0:
                if (((local_m78) & 1) != 0) goto loc_9134c4;
                loc_9135a8:
                if (((local_m90) & 1) != 0) goto loc_9134d4;
                loc_9135b0:
                if (((local_ma8) & 1) != 0) {
                    loc_9135b8:
                    operator_delete@plt(local_m98);
                }
                loc_9135c0:
                x26 = (int64_t)((x26 + 136));
            } while (x23 != x26);
            goto loc_913410;
        }
        loc_913740:
        return x0;
        loc_913090:
        x22 = 0;
        loc_913094:
        RtWeakPtr_Reset_0x14d9154(&local_mb0);
        auto call_60_2 = sub_c6cd8c(x22, -1, -1, 0);
        local_8 = (int64_t)(call_60_2);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_168);
        x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x50));
        x28 = (int64_t)(&local_mb0);
        if (x27 != x20) {
            x28 = (int64_t)((x28 + 56));
            do {
                sub_909d84(&local_mb0, x27);
                auto call_66_2 = sub_913b74(&local_m28, x28);
                x0 = (int64_t)(*(int64_t*)((char*)(call_66_2) + 0x8));
                x22 = (int64_t)(call_66_2);
                if (x0 != *(int64_t*)((char*)(x22) + 0x10)) {
                    sub_909d84(x0, &local_mb0);
                    *(int64_t*)((char*)(x22) + 0x8) = (*(int64_t*)((char*)(x22) + 0x8) + 136);
                    if (((local_m48) & 1) == 0) goto loc_9131bc;
                    loc_913164: // loop header
                    operator_delete@plt(local_m38);
                    if (((local_m60) & 1) == 0) goto loc_9131c4;
                    loc_913174: // loop header
                    operator_delete@plt(local_m50);
                    if (((local_m78) & 1) == 0) goto loc_9131cc;
                    loc_913184: // loop header
                    operator_delete@plt(local_m68);
                    if (((local_m90) & 1) == 0) goto loc_9131d4;
                    loc_913194: // loop header
                    operator_delete@plt(local_m80);
                    if (((local_ma8) & 1) != 0) goto loc_9131dc;
                    goto loc_9131e4;
                }
                sub_91a6dc(x22, &local_mb0);
                if (((local_m48) & 1) != 0) goto loc_913164;
                loc_9131bc:
                if (((local_m60) & 1) != 0) goto loc_913174;
                loc_9131c4:
                if (((local_m78) & 1) != 0) goto loc_913184;
                loc_9131cc:
                if (((local_m90) & 1) != 0) goto loc_913194;
                loc_9131d4:
                if (((local_ma8) & 1) != 0) {
                    loc_9131dc:
                    operator_delete@plt(local_m98);
                }
                loc_9131e4:
                x27 = (int64_t)((x27 + 136));
            } while (x20 != x27);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(&local_168);
        x20 = (int64_t)(&local_mb0);
        x27 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
        x28 = (int64_t)(*(int64_t*)((char*)(x22) + 0x50));
        if (x28 != x27) {
            x20 = (int64_t)((x20 + 8));
            do {
                sub_909d84(&local_mb0, x28);
                if (((((local_ma8) & 1) == 0) ? ((uint64_t)(local_ma8) >> 1) : local_ma0) != 0) {
                    auto call_97_1 = sub_d1ff5c(local_8, x20);
                    if (((call_97_1) & 1) == 0) goto loc_9133bc;
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_160);
                RtWeakPtr_CopyAssign_0x14d920c(&local_160, x21);
                sub_909d84(&local_d8, &local_mb0);
                auto call_98_4 = sub_913ce0(arg0, &local_160, &local_d8, &local_m28, ((int32_t)x26), (((int32_t)(local_2c)) & 1), local_14);
                x22 = (int64_t)(call_98_4);
                if (((local_140) & 1) != 0) goto loc_9132a4;
                if (((local_128) & 1) != 0) goto loc_9132b4;
                loc_91337c:
                if (((local_110) & 1) != 0) goto loc_9132c4;
                loc_913384:
                if (((local_f8) & 1) != 0) goto loc_9132d4;
                loc_91338c:
                if (((local_e0) & 1) != 0) {
                    loc_913394:
                    operator_delete@plt(local_f0);
                }
                loc_91339c:
                RtWeakPtr_Reset_0x14d9154(&local_160);
                if (x22 != 0) {
                    arg0->vfunc_92(x22);
                }
                loc_9133bc:
                if (((local_m48) & 1) != 0) goto loc_913260;
                if (((local_m60) & 1) != 0) goto loc_913270;
                loc_9133cc:
                if (((local_m78) & 1) != 0) goto loc_913280;
                loc_9133d4:
                if (((local_m90) & 1) != 0) goto loc_913290;
                loc_9133dc:
                if (((local_ma8) & 1) != 0) {
                    loc_9133e4:
                    operator_delete@plt(local_m98);
                }
                loc_9133ec:
                x28 = (int64_t)((x28 + 136));
            } while (x27 != x28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_168);
        x20 = (int64_t)(local_28);
        goto loc_913404;
        loc_913260: // loop header
        operator_delete@plt(local_m38);
        if (((local_m60) & 1) != 0) {
            loc_913270: // loop header
            operator_delete@plt(local_m50);
            if (((local_m78) & 1) == 0) goto loc_9133d4;
            loc_913280: // loop header
            operator_delete@plt(local_m68);
            if (((local_m90) & 1) == 0) goto loc_9133dc;
            loc_913290: // loop header
            operator_delete@plt(local_m80);
            if (((local_ma8) & 1) != 0) goto loc_9133e4;
            goto loc_9133ec;
        }
        goto loc_9133cc;
        loc_9132a4: // loop header
        operator_delete@plt(local_150);
        if (((local_128) & 1) != 0) {
            loc_9132b4: // loop header
            operator_delete@plt(local_138);
            if (((local_110) & 1) == 0) goto loc_913384;
            loc_9132c4: // loop header
            operator_delete@plt(local_120);
            if (((local_f8) & 1) == 0) goto loc_91338c;
            loc_9132d4: // loop header
            operator_delete@plt(local_108);
            if (((local_e0) & 1) == 0) goto loc_91339c;
            goto loc_913394;
        }
        goto loc_91337c;
        loc_913460: // loop header
        operator_delete@plt(local_c0);
        if (((local_98) & 1) != 0) {
            loc_913470: // loop header
            operator_delete@plt(local_a8);
            if (((local_80) & 1) == 0) goto loc_913558;
            loc_913480: // loop header
            operator_delete@plt(local_90);
            if (((local_68) & 1) == 0) goto loc_913560;
            loc_913490: // loop header
            operator_delete@plt(local_78);
            if (((local_50) & 1) != 0) goto loc_913568;
            goto loc_913570;
        }
        goto loc_913550;
        loc_9134a4: // loop header
        operator_delete@plt(local_m38);
        if (((local_m60) & 1) != 0) {
            loc_9134b4: // loop header
            operator_delete@plt(local_m50);
            if (((local_m78) & 1) == 0) goto loc_9135a8;
            loc_9134c4: // loop header
            operator_delete@plt(local_m68);
            if (((local_m90) & 1) == 0) goto loc_9135b0;
            loc_9134d4: // loop header
            operator_delete@plt(local_m80);
            if (((local_ma8) & 1) != 0) goto loc_9135b8;
            goto loc_9135c0;
        }
        goto loc_9135a0;
        loc_9135d0:
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x78));
        x22 = (int64_t)(&local_mb0);
        x26 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
        if (x20 == x26) goto loc_913418;
        x27 = (int64_t)((x22 | 1));
        do {
            local_ma8 = 0;
            local_ma0 = 0;
            local_mb0 = 0;
            if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                local_ma0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                *(__int128*)(&local_mb0) = *(__int128*)(x20);
            } else {
                x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_913774;
                x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_mb0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)(x27);
                    if (x21 != 0) goto loc_9136ac;
                    goto loc_9136bc;
                }
                auto call_160_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_ma8 = (int64_t)(x21);
                local_ma0 = (int64_t)(call_160_1);
                local_mb0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_160_1);
                loc_9136ac:
                memcpy@plt(x23, x22, x21);
                loc_9136bc:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            sub_14cf3cc(&local_mb0, /* sret_x8= */ &local_30);
            sub_914474(arg0, &local_30, ((int32_t)x24));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_mb0) & 1) != 0) {
                operator_delete@plt(local_ma0);
            }
            x20 = (int64_t)((x20 + 24));
        } while (x26 != x20);
        goto loc_913418;
        loc_91370c:
        auto call_169_1 = Widget_getRtClass_0x14cba4c();
        auto vcall_169_2 = x21->vfunc_4(call_169_1);
        *(uint8_t*)((char*)(((((vcall_169_2) & 1) != 0) ? x21 : 0)) + 0x171) = 1;
        loc_913734:
        auto call_170_1 = sub_91a288(&local_m28, local_m20);
        x0 = (int64_t)(call_170_1);
        goto loc_913740;
        loc_913774:
        throw_length_error_0x5ac64c(&local_mb0);
        // 0x912ae4..0x913b74: 1060 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 295 basic blocks (48 unwind)
    }

    // helper @ 0x913b74 (364 bytes, 91 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_913b74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_91a5c4(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(arg1);
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(80);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_913cc8;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_913c38;
                    goto loc_913c48;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_913c38:
                memcpy@plt(x24, x23, x22);
                loc_913c48:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            *(int64_t*)((char*)(x19) + 0x40) = 0;
            *(int64_t*)((char*)(x19) + 0x48) = 0;
            *(int64_t*)((char*)(x19) + 0x38) = 0;
            *(int64_t*)(x19) = 0;
            *(int64_t*)((char*)(x19) + 0x8) = 0;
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
        loc_913cc8:
        throw_length_error_0x5ac64c();
        // 0x913b74..0x913ce0: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x913ce0 (1940 bytes, 485 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_913ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x7 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_108 = 0, local_110 = 0, local_14 = 0, local_18 = 0, local_30 = 0, local_38 = 0, local_50 = 0, local_58 = 0, local_70 = 0, local_78 = 0, local_7c = 0, local_8 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0;
        x7 = (int64_t)(arg7);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x80))) != ((int32_t)((((int32_t)(((int32_t)(arg4)))) + 1)))));
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)(((int32_t)(arg6)));
        x23 = (int64_t)((((int32_t)(((int32_t)(arg4)))) + 1));
        x26 = (int64_t)(arg0);
        x27 = 0;
        if (((int32_t)(*(int32_t*)((char*)(x19) + 0x80))) <= ((int32_t)((((int32_t)(x21)) + 1)))) {
            if ((((int32_t)((((int32_t)x8) | ((int32_t)x20)))) & 1) != 0) {
                local_14 = (int64_t)(((int32_t)x7));
                auto v2_1 = (((((int32_t)(*(uint8_t*)((arg2 + 0x50)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg2 + 0x50))) >> 1) : *(int64_t*)((char*)((arg2 + 0x50)) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((arg2 + 0x50)));
                x27 = (int64_t)((arg2 + 0x50));
                if (v2_1 == 14) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x60) : (x27 + 1)), "[MISSING INFO]", 14);
                    if (((int32_t)(call_3_1)) == 0) goto loc_913f04;
                }
                memset@plt(&local_b0, 0, 80);
                x8 = (int64_t)((arg2 + 32));
                x24 = (int64_t)(((int32_t)x22));
                if (&local_b0 != x8) {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x30) : (x8 + 1));
                    auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x20)) >> 1) : *(int64_t*)((char*)(arg2) + 0x28));
                    sub_5afa28(&local_b0, v5_1, v5_2);
                }
                sub_14cfd1c(x27, /* sret_x8= */ &local_78);
                sub_14a2e4c(&local_78, /* sret_x8= */ &local_90);
                x27 = (int64_t)(((char*)(&local_b0) + 24));
                if (((local_c8) & 1) == 0) {
                    local_c8 = 0;
                } else {
                    *(int32_t*)(local_d8) = 0;
                }
                sub_5b5f6c(x27, 0);
                local_90 = 0;
                local_98 = 0;
                *(int64_t*)((char*)(x27) + 0x10) = local_a0;
                *(__int128*)(x27) = *(__int128*)(&local_90);
                local_a0 = 0;
                if (((local_78) & 1) != 0) {
                    operator_delete@plt(local_88);
                }
                sub_14cfd1c((arg2 + 104), /* sret_x8= */ &local_78);
                sub_14a2e4c(&local_78, /* sret_x8= */ &local_90);
                x27 = (int64_t)(((char*)(&local_b0) + 48));
                if (((local_e0) & 1) == 0) {
                    local_e0 = 0;
                } else {
                    *(int32_t*)(local_f0) = 0;
                }
                sub_5b5f6c(x27, 0);
                local_90 = 0;
                local_98 = 0;
                *(int64_t*)((char*)(x27) + 0x10) = local_a0;
                *(__int128*)(x27) = *(__int128*)(&local_90);
                local_a0 = 0;
                if (((local_78) & 1) != 0) {
                    operator_delete@plt(local_88);
                }
                auto call_16_1 = sub_147d6e4();
                x8 = (int64_t)(((int32_t)(call_16_1)));
                x27 = (int64_t)(*(int32_t*)(arg2));
                if ((uint64_t)(((int32_t)(x27))) <= (uint64_t)(16)) {
                    switch (((uint32_t)(((int32_t)x27)))) { // jump table @ 0x1bb731c
                        case 0: goto loc_913f24;
                        case 1: goto loc_913f30;
                        case 2: case 16: goto loc_913fc8;
                        case 3: goto loc_913f84;
                        case 4: goto loc_913f3c;
                        case 5: goto loc_913f48;
                        case 6: goto loc_913f90;
                        case 7: case 12: goto loc_913ef0;
                        case 8: goto loc_913f9c;
                        case 9: goto loc_913f54;
                        case 10: goto loc_913f68;
                        case 11: goto loc_913fb0;
                        case 13: goto loc_913f0c;
                        case 14: goto loc_9141f8;
                        case 15: goto loc_913f18;
                        default: goto loc_913f7c;
                    }
                    loc_913f24:
                    goto loc_913fc8;
                }
                loc_913f7c:
                x0 = 0;
                loc_913fcc:
                x8 = (int64_t)((((int32_t)(*(int32_t*)(arg2))) - 5));
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(11)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb7360) + (x8 << 2)) + g_data_0x1bb7360)))))) { // jump table @ 0x1bb7360
                        case 0: goto loc_9140a4;
                        case 1: case 2: case 4: case 5: case 6: case 7: goto loc_914148;
                        case 3: case 9: case 10: case 11: goto loc_913ff8;
                        case 8: goto loc_9140d4;
                        default: goto loc_914148;
                    }
                    loc_9140a4:
                    if (((local_14) & 1) != 0) goto loc_9141c8;
                    auto call_43_1 = operator_new@plt(312);
                    sub_6b2cf8(call_43_1, 0, &local_b0, 0, 0);
                    x27 = (int64_t)(call_43_1);
                    goto loc_914264;
                }
                loc_914148:
                *(double*)(&local_78) = -0.0078125 /* rodata 0x1bb72d0: f32x2={0.0f, -1.0f} */;
                RtWeakPtr_InitNull_0x14d90dc(&local_50);
                RtWeakPtr_CopyAssign_0x14d920c(&local_50, arg1);
                auto call_47_3 = sub_913b74(local_8, (arg2 + 56));
                sub_914cf4(&local_38, call_47_3);
                auto call_47_5 = sub_9091e8(&local_50, &local_38, ((int32_t)x21), &local_78, (((int32_t)x24) & 1));
                sub_777284(&local_38);
                RtWeakPtr_Reset_0x14d9154(&local_50);
                x26 = (int64_t)((arg2 + 56));
                if ((((int32_t)(((int32_t)(call_47_5)))) & 1) != 0) {
                    if (((local_14) & 1) == 0) goto loc_914204;
                    nzcv = arm64_fcmp_nzcv(*(float*)(&local_78), *(float*)(&local_7c)); // 0x9141c0
                    if (*(float*)(&local_78) != *(float*)(&local_7c)) goto loc_914204;
                }
                loc_9141c8:
                x27 = 0;
                if (((local_e0) & 1) != 0) {
                    loc_9141d4: // loop header
                    operator_delete@plt(local_f0);
                    if (((local_c8) & 1) == 0) goto loc_914274;
                    loc_9141e4: // loop header
                    operator_delete@plt(local_d8);
                    if (((local_b0) & 1) != 0) goto loc_91427c;
                    goto loc_914284;
                }
                loc_91426c:
                if (((local_c8) & 1) != 0) goto loc_9141e4;
                loc_914274:
                if (((local_b0) & 1) != 0) {
                    loc_91427c:
                    operator_delete@plt(local_c0);
                }
            }
        }
        loc_914284:
        return x27;
        loc_913ef0:
        x9 = (int64_t)(g_data_0x2573c78);
        x10 = (int64_t)(g_data_0x2573d40);
        loc_913fc0:
        loc_913fc8: // loop header
        auto call_34_1 = sub_5e7aa4();
        x0 = (int64_t)(call_34_1);
        goto loc_913fcc;
        loc_913f04:
        x27 = 0;
        goto loc_914284;
        loc_913f0c:
        goto loc_913fc8;
        loc_913f18:
        goto loc_913fc8;
        loc_913f30:
        goto loc_913fc8;
        loc_913f3c:
        goto loc_913fc8;
        loc_913f48:
        goto loc_913fc8;
        loc_913f54:
        x9 = (int64_t)(g_data_0x2573bb0);
        x10 = (int64_t)(g_data_0x2573e80);
        goto loc_913fc0;
        loc_913f68:
        x9 = (int64_t)(g_data_0x2573bb0);
        x10 = (int64_t)(g_data_0x2573ea8);
        goto loc_913fc0;
        loc_913f84:
        goto loc_913fc8;
        loc_913f90:
        goto loc_913fc8;
        loc_913f9c:
        x9 = (int64_t)(g_data_0x2573bb0);
        x10 = (int64_t)(g_data_0x2573e58);
        goto loc_913fc0;
        loc_913fb0:
        x9 = (int64_t)(g_data_0x2573bb0);
        x10 = (int64_t)(g_data_0x2573d18);
        goto loc_913fc0;
        loc_913ff8:
        local_90 = 0;
        local_98 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_70);
        RtWeakPtr_CopyAssign_0x14d920c(&local_70, arg1);
        auto call_37_3 = sub_913b74(local_8, (arg2 + 56));
        sub_914cf4(&local_58, call_37_3);
        auto call_37_5 = sub_90af00(&local_70, &local_58, ((int32_t)x21), &local_90, (((int32_t)x24) & 1));
        sub_777284(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        if ((((int32_t)(((int32_t)(call_37_5)))) & 1) != 0) {
            if (((local_14) & 1) != 0) {
                nzcv = arm64_fcmp_nzcv(*(double*)(&local_90), *(double*)(&local_98)); // 0x914064
                if (*(double*)(&local_90) == *(double*)(&local_98)) goto loc_9141c8;
            }
            auto call_40_1 = operator_new@plt(0x1c0);
            sub_6b3d90(call_40_1, &local_b0, 0, *(__int128*)(&local_90), simd_lane_f64(*(__int128*)(&local_90), 1));
            *(int32_t*)((char*)(call_40_1) + 0x16c) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x84)));
            x27 = (int64_t)(call_40_1);
            if (((local_e0) & 1) != 0) goto loc_9141d4;
            goto loc_91426c;
        }
        goto loc_9141c8;
        loc_9140d4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x130))) == 0) {
            auto call_45_1 = operator_new@plt(376);
            *(__int128*)(&local_110) = *(__int128*)(&g_data_0x1bb72b0) /* rodata 0x1bb72b0: i32x4={744, 0, 1, 0} */;
            local_108 = (int64_t)(&vtable_Sexy_Delegate1_bool);
            sub_6b4de0(call_45_1, 0, &local_b0, 0, &local_108);
            *(int64_t*)((char*)(arg0) + 0xf8) = call_45_1;
            *(uint8_t*)((char*)(call_45_1) + 0x130) = 1;
            x27 = (int64_t)(call_45_1);
            if (((local_e0) & 1) != 0) goto loc_9141d4;
            goto loc_91426c;
        }
        goto loc_9141c8;
        loc_9141f8:
        goto loc_913fc8;
        loc_914204:
        local_90 = 0;
        local_98 = 0;
        x8 = (int64_t)(*(int32_t*)(arg2));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 5632) != 0) {
                loc_914228: // loop header
                auto call_57_1 = operator_new@plt(312);
                sub_6b2cf8(call_57_1, 0, &local_b0, &local_78, 0);
                x27 = (int64_t)(call_57_1);
                loc_91424c: // loop header
                if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x80))) == ((int32_t)x23)) {
                    if ((((int32_t)x20) & 1) != 0) {
                        *(uint8_t*)((char*)(x27) + 0x100) = ((int32_t)((((int32_t)x20) & 1)));
                    }
                }
                loc_914264:
                if (((local_e0) & 1) != 0) goto loc_9141d4;
                goto loc_91426c;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        auto call_67_3 = sub_913b74(local_8, x26);
        sub_914cf4(&local_18, call_67_3);
        auto call_67_5 = sub_90af00(&local_30, &local_18, ((int32_t)x21), &local_90, (((int32_t)x24) & 1));
        sub_777284(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        if ((((int32_t)(((int32_t)(call_67_5)))) & 1) == 0) goto loc_914228;
        auto call_68_1 = operator_new@plt(0x1c0);
        sub_6b3d90(call_68_1, &local_b0, &local_78, *(__int128*)(&local_90), simd_lane_f64(*(__int128*)(&local_90), 1));
        x27 = (int64_t)(call_68_1);
        goto loc_91424c;
        // 0x913ce0..0x914474: 485 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 111 basic blocks (21 unwind)
    }

    // helper @ 0x914474 (2176 bytes, 544 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_914474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f8 = 0;
        sub_66f5bc(arg1, "_", /* sret_x8= */ &local_68);
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(__tp_idr_el0());
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 184));
        auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? (x20 + 9) : *(int64_t*)((char*)(x20) + 0x18));
        auto v4_3 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
        auto call_4_4 = sub_60fb50(&local_68, v4_2, v4_3);
        local_110 = (int64_t)(*(int64_t*)((char*)(call_4_4) + 0x10));
        *(__int128*)(&local_100) = *(__int128*)(call_4_4);
        *(int64_t*)((char*)(call_4_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_4) + 0x10) = 0;
        *(int64_t*)(call_4_4) = 0;
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        auto call_6_1 = sub_147d698();
        sub_1481b48(call_6_1, &local_100, /* sret_x8= */ &local_f8);
        auto call_6_3 = sub_5d8abc(&local_f8);
        if (((call_6_3) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_f8);
            local_38 = (int64_t)(*(int64_t*)((char*)(x22) + 0x70));
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x68));
            x24 = (int64_t)(&local_68);
            if (x20 != *(int64_t*)((char*)(x22) + 0x70)) {
                local_10 = (int64_t)((arg0 + 280));
                local_20 = (int64_t)(((int32_t)(x21)));
                local_28 = (int64_t)((x24 + 97));
                local_18 = (int64_t)((((int32_t)(x21)) + 1));
                x21 = (int64_t)((&local_40 | 1));
                x23 = (int64_t)((x24 | 1));
                do {
                    sub_90a150(&local_68, x20);
                    x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
                    x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x108));
                    if (x26 == x27) {
                    } else {
                        loc_914740:
                        local_48 = 0;
                        local_50 = 0;
                        local_40 = 0;
                        local_60 = (int64_t)(*(int64_t*)(x26));
                        x8 = (int64_t)(*(int64_t*)(x26));
                        x9 = (int64_t)((*(int64_t*)(x26) + 0xb8));
                        if ((((int32_t)(*(uint8_t*)((x8 + 0xb8)))) & 1) == 0) {
                            local_50 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                            *(__int128*)(&local_40) = *(__int128*)(x9);
                        } else {
                            x24 = (int64_t)(*(int64_t*)((char*)(x8) + 0xc0));
                            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_914bc8;
                            x28 = (int64_t)(*(int64_t*)((char*)(x8) + 0xc8));
                            if ((uint64_t)(x24) < (uint64_t)(23)) {
                                local_40 = (int64_t)(((int32_t)((x24 << 1))));
                                x25 = (int64_t)(x21);
                                if (x24 != 0) goto loc_9147bc;
                                goto loc_9147cc;
                            }
                            auto call_31_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                            local_40 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                            x22 = (int64_t)(((x24 + 16) & 0xfffffffffffffff0));
                            x25 = (int64_t)(call_31_1);
                            loc_9147bc:
                            memcpy@plt(x25, x28, x24);
                            loc_9147cc:
                            *(uint8_t*)((char*)(x25) + x24) = 0;
                        }
                        x2 = (int64_t)(((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
                        x8 = (int64_t)(local_40);
                        x9 = (int64_t)(((uint64_t)(local_40) >> 1));
                        x10 = (int64_t)(local_68);
                        if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_70)) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x23 : local_78));
                            if ((((int32_t)x8) & 1) != 0) goto loc_914870;
                            if (x2 == 0) goto loc_914894;
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x21);
                            loc_914828: // loop header
                            if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                                if (x9 != 0) goto loc_914828;
                                x22 = 1;
                                if ((((int32_t)x8) & 1) == 0) goto loc_914868;
                                loc_914850: // loop header
                                operator_delete@plt(local_50);
                                if ((((int32_t)x22) & 1) == 0) goto loc_914734;
                                goto loc_914894;
                            }
                        }
                        x22 = 0;
                        if ((((int32_t)x8) & 1) != 0) goto loc_914850;
                        loc_914868:
                        if ((((int32_t)x22) & 1) == 0) goto loc_914734;
                        loc_914894:
                        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x120))) == 1) {
                            if (x24 != 0) {
                                auto call_52_1 = Widget_getRtClass_0x14cba4c();
                                auto vcall_52_2 = x24->vfunc_4(call_52_1);
                                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x20));
                                x28 = (int64_t)(((((vcall_52_2) & 1) != 0) ? x24 : 0));
                            } else {
                                x28 = 0;
                            }
                            auto call_54_1 = sub_6b4070(x28);
                            d8 = (double)(d1);
                            d9 = (double)(call_54_1);
                            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2573fb0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_914664;
                            loc_9148f4:
                            x22 = (int64_t)((x22 - x24));
                            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2573fd0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_9146bc;
                            loc_914908:
                            auto v56_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2573f98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2573f98)) >> 1) : *(int64_t*)((char*)(g_data_0x2573f98) + 0x8));
                            x8 = (int64_t)(*(uint8_t*)(g_data_0x2573f98));
                            x22 = (int64_t)(((int64_t)(x22) >> 2));
                            x24 = (int64_t)(((((local_c8) & 1) == 0) ? ((uint64_t)(local_c8) >> 1) : local_d0));
                            x25 = (int64_t)(local_c8);
                            x26 = (int64_t)(((uint64_t)(local_c8) >> 1));
                            if (x24 == v56_1) {
                                x0 = (int64_t)((((((int32_t)x25) & 1) == 0) ? local_28 : local_d8));
                                x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2573f98) + 0x10) : (g_data_0x2573f98 + 1)));
                                if ((((int32_t)x25) & 1) == 0) {
                                    if (x24 == 0) goto loc_914a60;
                                    x8 = (int64_t)((-x26));
                                    x9 = (int64_t)(local_28);
                                    do {
                                        if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_9149b4;
                                        x1 = (int64_t)((x1 + 1));
                                        x8 = (int64_t)((x8 + 1));
                                        x9 = (int64_t)((x9 + 1));
                                    } while (x8 != 0);
                                    goto loc_914a60;
                                }
                                if (x24 == 0) goto loc_914a60;
                                auto call_64_1 = memcmp@plt(x0, x1, x24);
                                if (((int32_t)(call_64_1)) == 0) goto loc_914a60;
                            }
                            loc_9149b4:
                            auto v65_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2573fb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2573fb8)) >> 1) : *(int64_t*)((char*)(g_data_0x2573fb8) + 0x8));
                            x8 = (int64_t)(*(uint8_t*)(g_data_0x2573fb8));
                            if (x24 == v65_1) {
                                x0 = (int64_t)((((((int32_t)x25) & 1) == 0) ? local_28 : local_d8));
                                x1 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(g_data_0x2573fb8) + 0x10) : (g_data_0x2573fb8 + 1)));
                                if ((((int32_t)x25) & 1) != 0) goto loc_914a90;
                                if (x24 == 0) goto loc_914ab4;
                                x8 = (int64_t)((-x26));
                                x9 = (int64_t)(local_28);
                                loc_914a14: // loop header
                                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    if (x8 != 0) goto loc_914a14;
                                    goto loc_914ab4;
                                }
                            }
                            x8 = (int64_t)(local_e0);
                            d0 = (double)(((double)(*(float*)((char*)(local_e0) + (local_20 << 2)))));
                            loc_914a48: // loop header
                            x9 = (int64_t)(local_18);
                            if ((uint64_t)(x22) > (uint64_t)(x9)) {
                            } else {
                                loc_914ae4:
                            }
                            loc_914ae8:
                            sub_6b4068(x28);
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
                        if (x8 != *(int64_t*)((char*)(arg0) + 0x128)) {
                            *(int64_t*)(x8) = local_60;
                            *(int64_t*)((char*)(arg0) + 0x120) = (*(int64_t*)((char*)(arg0) + 0x120) + 8);
                            x0 = (int64_t)(local_e0);
                            if (x0 != 0) goto loc_914b30;
                            goto loc_914b38;
                        }
                        sub_91a908(local_10, &local_60);
                    }
                    loc_914b28:
                    x0 = (int64_t)(local_e0);
                    if (x0 != 0) {
                        loc_914b30:
                        operator_delete@plt(x0);
                    }
                    loc_914b38:
                    if (((local_c8) & 1) != 0) goto loc_914620;
                    if (((local_b0) & 1) != 0) goto loc_914630;
                    loc_914b48:
                    if (((local_98) & 1) != 0) goto loc_914640;
                    loc_914b50:
                    if (((local_80) & 1) != 0) goto loc_914650;
                    loc_914b58:
                    if (((local_68) & 1) != 0) {
                        loc_914b60:
                        operator_delete@plt(local_78);
                    }
                    loc_914b68:
                    x20 = (int64_t)((x20 + 144));
                } while (x20 != local_38);
            }
        }
        auto call_99_1 = RtWeakPtr_Reset_0x14d9154(&local_f8);
        x0 = (int64_t)(call_99_1);
        if (((local_100) & 1) != 0) {
            auto call_100_1 = operator_delete@plt(local_110);
            x0 = (int64_t)(call_100_1);
        }
        return x0;
        loc_914620: // loop header
        operator_delete@plt(local_d8);
        if (((local_b0) & 1) != 0) {
            loc_914630: // loop header
            operator_delete@plt(local_c0);
            if (((local_98) & 1) == 0) goto loc_914b50;
            loc_914640: // loop header
            operator_delete@plt(local_a8);
            if (((local_80) & 1) == 0) goto loc_914b58;
            loc_914650: // loop header
            operator_delete@plt(local_90);
            if (((local_68) & 1) != 0) goto loc_914b60;
            goto loc_914b68;
        }
        goto loc_914b48;
        loc_914664: // loop header
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x2573fb0);
        if (((int32_t)(call_18_1)) != 0) {
            *(int64_t*)(g_data_0x2573f98) = 0;
            *(int64_t*)((char*)(g_data_0x2573f98) + 0x8) = 0;
            *(uint8_t*)(g_data_0x2573f98) = 6;
            *(int64_t*)((char*)(g_data_0x2573f98) + 0x10) = 0;
            *(int32_t*)((char*)(g_data_0x2573f98) + 0x1) = 0x646441;
            __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2573f98, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x2573fb0);
        }
        goto loc_9148f4;
        loc_9146bc: // loop header
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2573fd0);
        if (((int32_t)(call_20_1)) != 0) {
            *(int64_t*)(g_data_0x2573fb8) = 0;
            *(int64_t*)((char*)(g_data_0x2573fb8) + 0x8) = 0;
            *(uint8_t*)(g_data_0x2573fb8) = 8;
            *(int64_t*)((char*)(g_data_0x2573fb8) + 0x10) = 0;
            *(int32_t*)((char*)(g_data_0x2573fb8) + 0x1) = 0x746c754d;
            *(uint8_t*)((char*)(g_data_0x2573fb8) + 0x5) = 0;
            __cxa_atexit@plt(g_data_0x5c47ac, g_data_0x2573fb8, g_data_0x2513000);
            __cxa_guard_release@plt(g_data_0x2573fd0);
        }
        goto loc_914908;
        loc_914734: // loop header
        x26 = (int64_t)((x26 + 8));
        if (x26 == x27) goto loc_914b28;
        goto loc_914740;
        loc_914870:
        if (x2 != 0) {
            auto call_47_1 = memcmp@plt();
            operator_delete@plt(x24);
            x22 = (int64_t)(((int32_t)(call_47_1)));
            if (((int32_t)(x22)) != 0) goto loc_914734;
            goto loc_914894;
        }
        operator_delete@plt(x24);
        goto loc_914894;
        loc_914a60:
        x8 = (int64_t)(local_e0);
        x9 = (int64_t)(local_18);
        d0 = (double)((d9 + ((double)(*(float*)((char*)(local_e0) + (local_20 << 2))))));
        if ((uint64_t)(x22) > (uint64_t)(x9)) {
            goto loc_914ae8;
        }
        goto loc_914ae4;
        loc_914a90:
        if (x24 != 0) {
            auto call_78_1 = memcmp@plt(x0, x1, x24);
            x8 = (int64_t)(local_e0);
            d0 = (double)(((double)(*(float*)((char*)(local_e0) + (local_20 << 2)))));
            if (((int32_t)(call_78_1)) != 0) goto loc_914a48;
            goto loc_914ac4;
        }
        loc_914ab4:
        x8 = (int64_t)(local_e0);
        d0 = (double)(((double)(*(float*)((char*)(local_e0) + (local_20 << 2)))));
        loc_914ac4:
        x9 = (int64_t)(local_18);
        d0 = (double)((d9 * d0));
        if ((uint64_t)(x22) > (uint64_t)(x9)) {
            goto loc_914ae8;
        }
        goto loc_914ae4;
        loc_914bc8:
        throw_length_error_0x5ac64c(&local_40);
        // 0x914474..0x914cf4: 544 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 136 basic blocks (8 unwind)
    }

    // helper @ 0x914cf4 (192 bytes, 48 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_914cf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0xf0f0f0f0f0f0f0f1));
            if ((uint64_t)(x21) >= (uint64_t)(0x1e1e1e1e1e1e1e2)) goto loc_914d94;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 136));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_909d84(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 136);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 136));
                    x21 = (int64_t)((x21 + 136));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_914d94:
        throw_length_error_0x5ac8b8(arg0);
        // 0x914cf4..0x914db4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x915798 (244 bytes, 61 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_915798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacDescription;
        *(int64_t*)((arg0 + 0xc0)) = 0;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)((arg0 + 0xc0));
        x21 = (int64_t)((arg0 + 0xd8));
        if (x20 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            auto call_1_2 = sub_5ba964(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        if (arg0 != arg2) {
            auto v3_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_3_2 = sub_5ba964(arg0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 4) : *(int64_t*)((char*)(arg2) + 0x10)), v3_1);
            x0 = (int64_t)(call_3_2);
        }
        *(int32_t*)((char*)(arg0) + 0xb8) = 0;
        return x0;
        // 0x915798..0x91588c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x916080 (296 bytes, 74 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_916080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacDescriptionHolder;
        *(int64_t*)((arg0 + 0xb8)) = (&vtable_PVZ2UIAlmanacDescriptionHolder + 784);
        auto call_0_2 = operator_new@plt(528);
        sub_12bd3d0(call_0_2, (arg0 + 0xb8));
        *(int64_t*)((char*)(arg0) + 0xc8) = call_0_2;
        auto call_0_4 = operator_new@plt(264);
        sub_915798(call_0_4, arg1, arg2);
        *(int64_t*)((char*)(arg0) + 0xc0) = call_0_4;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_11(call_0_4);
        sub_1692a6c(*(int64_t*)((char*)(arg0) + 0xc8), 2);
        auto call_0_8 = sub_5e7aa4(g_data_0x2573860);
        auto call_0_9 = sub_5e7aa4(g_data_0x2573888);
        sub_1692ea4(*(int64_t*)((char*)(arg0) + 0xc8), call_0_8, call_0_9);
        sub_1692ed4(*(int64_t*)((char*)(arg0) + 0xc8), 1);
        auto vcall_0_12 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc8));
        return vcall_0_12;
        // 0x916080..0x9161a8: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (2 unwind)
    }

    // helper @ 0x916624 (404 bytes, 101 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_916624(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacStatDescriptionHolder;
        *(int64_t*)((arg0 + 0xb8)) = (&vtable_PVZ2UIAlmanacStatDescriptionHolder + 784);
        auto call_0_2 = operator_new@plt(528);
        sub_12bd3d0(call_0_2, (arg0 + 0xb8));
        *(int64_t*)((char*)(arg0) + 0xc8) = call_0_2;
        auto call_0_4 = operator_new@plt(200);
        auto call_0_5 = operator_new@plt(264);
        sub_915798(call_0_5, arg1, arg2);
        sub_14cbe14(call_0_4);
        *(int64_t*)(call_0_4) = &vtable_PVZ2UIAlmanacStatDescription;
        *(int64_t*)((char*)(call_0_4) + 0xb8) = arg3;
        *(int64_t*)((char*)(call_0_4) + 0xc0) = call_0_5;
        Sexy_WidgetContainer_vfunc_11_0x163e588(call_0_4, arg3);
        call_0_4->vfunc_11(*(int64_t*)((char*)(call_0_4) + 0xc0));
        *(int64_t*)((char*)(arg0) + 0xc0) = call_0_4;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc8)))->vfunc_11(call_0_4);
        sub_1692a6c(*(int64_t*)((char*)(arg0) + 0xc8), 2);
        auto call_0_12 = sub_5e7aa4(g_data_0x2573860);
        auto call_0_13 = sub_5e7aa4(g_data_0x2573888);
        sub_1692ea4(*(int64_t*)((char*)(arg0) + 0xc8), call_0_12, call_0_13);
        sub_1692ed4(*(int64_t*)((char*)(arg0) + 0xc8), 1);
        auto vcall_0_16 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc8));
        return vcall_0_16;
        // 0x916624..0x9167b8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0x916c34 (3748 bytes, 937 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_916c34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UIAlmanacInfoDisplayer;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        local_90 = 0;
        local_98 = 0;
        local_90 = 20;
        local_a0 = 0;
        *(uint16_t*)((char*)(&local_90) + 0x9) = 25441;
        *(int64_t*)((char*)(&local_90) + 0x1) = *(int64_t*)("UI_Almanac");
        sub_ce4224(&local_90);
        x20 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(&local_90);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 40;
        *(int32_t*)((char*)(x23) + 0x11) = 0x736e6f63;
        *(__int128*)((char*)(x23) + 0x1) = *(__int128*)("UI_Almanac_StatIcons");
        sub_ce4224(&local_90);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = *(int64_t*)((char*)(arg0) + 0xb8);
        if ((((int32_t)x22) & 1) != 0) {
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, arg1, /* sret_x8= */ &local_38);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_916dd8;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_916dd8;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
            x22 = (int64_t)(call_7_1);
            goto loc_916ddc;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x22 != 0) {
            auto call_16_1 = PlantType_getRtClass_0xc6bb70();
            auto vcall_16_2 = x22->vfunc_4(call_16_1);
            if (((vcall_16_2) & 1) != 0) {
                auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, arg1, /* sret_x8= */ &local_38);
                auto call_17_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x22 = (int64_t)(call_17_1);
                if (((call_17_3) & 1) != 0) goto loc_917150;
                auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_18_1)));
                x0 = (int64_t)(call_18_2);
                if (x0 == 0) goto loc_917150;
                auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x22 = (int64_t)(call_19_1);
                goto loc_917154;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x22 != 0) {
            auto call_41_1 = ZombieType_getRtClass_0x1067c54();
            auto vcall_41_2 = x22->vfunc_4(call_41_1);
            if (((vcall_41_2) & 1) != 0) {
                *(uint8_t*)((char*)(arg0) + 0xe8) = 1;
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_106a28c(x22, /* sret_x8= */ &local_90);
                if (((local_70) & 1) == 0) {
                    local_74 = 0;
                    local_70 = 0;
                } else {
                    *(int32_t*)(local_80) = 0;
                    local_78 = 0;
                }
                sub_5b5f6c(&local_70, 0);
                local_80 = (int64_t)(local_a0);
                *(__int128*)(&local_70) = *(__int128*)(&local_90);
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_75_2 = sub_106a174(x22, /* sret_x8= */ &local_38);
                sub_917ad8(call_75_2, &local_38, /* sret_x8= */ &local_90);
                if (((local_50) & 1) == 0) {
                    local_54 = 0;
                    local_50 = 0;
                } else {
                    *(int32_t*)(local_60) = 0;
                    local_58 = 0;
                }
                sub_5b5f6c(&local_50, 0);
                local_90 = 0;
                local_98 = 0;
                local_60 = (int64_t)(local_a0);
                *(__int128*)(&local_50) = *(__int128*)(&local_90);
                local_a0 = 0;
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                x22 = (int64_t)RtWeakPtr_Resolve(arg1);
                x21 = (int64_t)RtWeakPtr_Resolve((x22 + 224));
                x25 = (int64_t)((x21 + 304));
                loc_9174f0:
                x23 = (int64_t)(*(int64_t*)(x25));
                if (*(int64_t*)((char*)(x25) + 0x8) != x23) goto loc_917580;
            }
        }
        loc_9174fc: // loop header
        auto call_90_1 = operator_new@plt(208);
        sub_916080(call_90_1, &local_70, &local_50);
        *(int64_t*)((char*)(arg0) + 0xd0) = call_90_1;
        auto vcall_90_3 = arg0->vfunc_11(call_90_1);
        x0 = (int64_t)(vcall_90_3);
        loc_917530:
        if (((local_50) & 1) != 0) {
            auto call_92_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_92_1);
        }
        if (((local_70) & 1) != 0) {
            auto call_94_1 = operator_delete@plt(local_80);
            x0 = (int64_t)(call_94_1);
        }
        return x0;
        loc_916dd8:
        x22 = 0;
        loc_916ddc:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_c6f640(x22, /* sret_x8= */ &local_90);
        if (((local_70) & 1) == 0) {
            local_74 = 0;
            local_70 = 0;
        } else {
            *(int32_t*)(local_80) = 0;
            local_78 = 0;
        }
        sub_5b5f6c(&local_70, 0);
        local_80 = (int64_t)(local_a0);
        *(__int128*)(&local_70) = *(__int128*)(&local_90);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_28_2 = sub_c6f528(x22, /* sret_x8= */ &local_38);
        sub_917ad8(call_28_2, &local_38, /* sret_x8= */ &local_90);
        if (((local_50) & 1) == 0) {
            local_54 = 0;
            local_50 = 0;
        } else {
            *(int32_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5b5f6c(&local_50, 0);
        local_90 = 0;
        local_98 = 0;
        local_60 = (int64_t)(local_a0);
        *(__int128*)(&local_50) = *(__int128*)(&local_90);
        local_a0 = 0;
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        *(uint8_t*)((char*)(arg0) + 0xe8) = 0;
        auto call_33_1 = sub_147d698();
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, arg1);
        sub_147f82c(call_33_1, &local_30, /* sret_x8= */ &local_38);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_37_3 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_37_3);
        if (x22 != 0) {
            auto call_38_1 = operator_new@plt(312);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, arg1);
            sub_912ae4(call_38_1, &local_28, 0, 0, 0);
            *(int64_t*)((char*)(arg0) + 0xd8) = call_38_1;
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_38_6 = operator_new@plt(208);
            sub_916624(call_38_6, &local_70, &local_50, *(int64_t*)((char*)(arg0) + 0xd8));
            *(int64_t*)((char*)(arg0) + 0xe0) = call_38_6;
            auto vcall_38_8 = arg0->vfunc_11(call_38_6);
            x0 = (int64_t)(vcall_38_8);
        }
        goto loc_917530;
        loc_917150:
        x22 = 0;
        loc_917154:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        sub_c6f640(x22, /* sret_x8= */ &local_90);
        if (((local_70) & 1) == 0) {
            local_74 = 0;
            local_70 = 0;
        } else {
            *(int32_t*)(local_80) = 0;
            local_78 = 0;
        }
        sub_5b5f6c(&local_70, 0);
        local_80 = (int64_t)(local_a0);
        *(__int128*)(&local_70) = *(__int128*)(&local_90);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_53_2 = sub_c6f528(x22, /* sret_x8= */ &local_38);
        sub_917ad8(call_53_2, &local_38, /* sret_x8= */ &local_90);
        if (((local_50) & 1) == 0) {
            local_54 = 0;
            local_50 = 0;
        } else {
            *(int32_t*)(local_60) = 0;
            local_58 = 0;
        }
        sub_5b5f6c(&local_50, 0);
        local_90 = 0;
        local_98 = 0;
        local_60 = (int64_t)(local_a0);
        *(__int128*)(&local_50) = *(__int128*)(&local_90);
        local_a0 = 0;
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        x21 = (int64_t)RtWeakPtr_Resolve((x22 + 104));
        *(uint8_t*)((char*)(arg0) + 0xe8) = 0;
        x25 = (int64_t)((x21 + 328));
        goto loc_9174f0;
        loc_917580:
        x21 = (int64_t)(((char*)(&local_90) + 24));
        x22 = (int64_t)(((char*)(&local_90) + 48));
        x26 = 0;
        x27 = 0;
        do {
            memset@plt(&local_90, 0, 80);
            sub_908be0(*(int32_t*)((char*)(x23) + x26), /* sret_x8= */ &local_10);
            sub_14a2e4c(&local_10, /* sret_x8= */ &local_38);
            if (((local_a8) & 1) == 0) {
                local_a8 = 0;
            } else {
                *(int32_t*)(local_b8) = 0;
            }
            sub_5b5f6c(x21, 0);
            local_38 = 0;
            local_40 = 0;
            *(int64_t*)((char*)(x21) + 0x10) = local_48;
            *(__int128*)(x21) = *(__int128*)(&local_38);
            local_48 = 0;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            sub_908cd0(*(int32_t*)((char*)((x23 + x26)) + 0x4), /* sret_x8= */ &local_10);
            sub_14a2e4c(&local_10, /* sret_x8= */ &local_38);
            x28 = (int64_t)((x23 + x26));
            if (((local_c0) & 1) == 0) {
                local_c0 = 0;
            } else {
                *(int32_t*)(local_d0) = 0;
            }
            sub_5b5f6c(x22, 0);
            local_38 = 0;
            local_40 = 0;
            *(int64_t*)((char*)(x22) + 0x10) = local_48;
            *(__int128*)(x22) = *(__int128*)(&local_38);
            local_48 = 0;
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            auto call_111_1 = sub_147d6e4();
            x8 = (int64_t)(((int32_t)(call_111_1)));
            x23 = (int64_t)(*(int32_t*)((char*)(x23) + x26));
            if ((uint64_t)(((int32_t)(x23))) <= (uint64_t)(16)) {
                switch (((uint32_t)(((int32_t)x23)))) { // jump table @ 0x1bb7390
                    case 0: goto loc_91770c;
                    case 1: goto loc_917718;
                    case 2: case 16: goto loc_9177c8;
                    case 3: goto loc_917724;
                    case 4: goto loc_917730;
                    case 5: goto loc_91773c;
                    case 6: goto loc_917748;
                    case 7: case 12: goto loc_9176dc;
                    case 8: goto loc_917798;
                    case 9: goto loc_917754;
                    case 10: goto loc_91776c;
                    case 11: goto loc_9177b0;
                    case 13: goto loc_9176f4;
                    case 14: goto loc_917784;
                    case 15: goto loc_917700;
                    default: goto loc_917790;
                }
                loc_91770c:
                goto loc_9177c8;
            }
            loc_917790:
            x0 = 0;
            loc_9177cc:
            auto call_130_1 = sub_908a8c(*(int32_t*)((char*)(x28) + 0x4));
            *(float*)(&local_38) = call_130_1;
            auto call_130_2 = operator_new@plt(312);
            sub_6b2cf8(call_130_2, *(uint8_t*)((char*)(arg0) + 0xe8), &local_90, &local_38, 0);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
            x23 = (int64_t)(call_130_2);
            if (x8 != *(int64_t*)((char*)(arg0) + 0xc8)) {
                *(int64_t*)(x8) = x23;
                *(int64_t*)((char*)(arg0) + 0xc0) = (*(int64_t*)((char*)(arg0) + 0xc0) + 8);
            } else {
                sub_91a908(x20, &local_10);
            }
            arg0->vfunc_11(local_10);
            if (((local_c0) & 1) != 0) goto loc_917598;
            if (((local_a8) & 1) != 0) goto loc_9175a8;
            loc_91785c:
            if (((local_90) & 1) != 0) {
                loc_917864:
                operator_delete@plt(local_a0);
            }
            loc_91786c:
            x23 = (int64_t)(*(int64_t*)(x25));
            x26 = (int64_t)((x26 + 8));
            x27 = (int64_t)((x27 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x25) + 0x8) - x23)) >> 3)) > (uint64_t)(x27));
        goto loc_9174fc;
        loc_917598: // loop header
        operator_delete@plt(local_d0);
        if (((local_a8) & 1) != 0) {
            loc_9175a8: // loop header
            operator_delete@plt(local_b8);
            if (((local_90) & 1) != 0) goto loc_917864;
            goto loc_91786c;
        }
        goto loc_91785c;
        loc_9176dc:
        x8 = (int64_t)(g_data_0x2573c78);
        x9 = (int64_t)(g_data_0x2573d40);
        loc_9177c4:
        loc_9177c8:
        auto call_129_1 = sub_5e7aa4();
        x0 = (int64_t)(call_129_1);
        goto loc_9177cc;
        loc_9176f4:
        goto loc_9177c8;
        loc_917700:
        goto loc_9177c8;
        loc_917718:
        goto loc_9177c8;
        loc_917724:
        goto loc_9177c8;
        loc_917730:
        goto loc_9177c8;
        loc_91773c:
        goto loc_9177c8;
        loc_917748:
        goto loc_9177c8;
        loc_917754:
        x8 = (int64_t)(g_data_0x2573bb0);
        x9 = (int64_t)(g_data_0x2573e80);
        goto loc_9177c4;
        loc_91776c:
        x8 = (int64_t)(g_data_0x2573bb0);
        x9 = (int64_t)(g_data_0x2573ea8);
        goto loc_9177c4;
        loc_917784:
        goto loc_9177c8;
        loc_917798:
        x8 = (int64_t)(g_data_0x2573bb0);
        x9 = (int64_t)(g_data_0x2573e58);
        goto loc_9177c4;
        loc_9177b0:
        x8 = (int64_t)(g_data_0x2573bb0);
        x9 = (int64_t)(g_data_0x2573d18);
        goto loc_9177c4;
        // 0x916c34..0x917ad8: 937 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 224 basic blocks (47 unwind)
    }

    // helper @ 0x917ad8 (1900 bytes, 475 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_917ad8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x1);
        } else {
            sub_5b5b84(sret_x8, *(int64_t*)((char*)(x1) + 0x10), *(int64_t*)((char*)(x1) + 0x8));
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "{", 6);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x24 = (int64_t)((sret_x8 + 4));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x24 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x9 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x20 = (int64_t)(((((local_30) & 1) == 0) ? (&local_30 | 4) : local_40));
        x27 = (int64_t)((&local_30 | 4));
        if (x9 != 0) {
            bool cond_7 = ((((int64_t)((uint64_t)(x8) << 2)) >> 2) < (((int64_t)((uint64_t)(x9) << 2)) >> 2));
            int64_t prev_x9_7 = x9;
            x9 = (int64_t)((((int64_t)((uint64_t)(x8) << 2)) >> 2));
            x21 = (int64_t)((((int64_t)((uint64_t)(prev_x9_7) << 2)) >> 2));
            if (cond_7) goto loc_917d54;
            x0 = (int64_t)(x24);
            x22 = (int64_t)(*(int32_t*)(x20));
            x25 = (int64_t)((x24 + (x8 << 2)));
            loc_917bb0: // loop header
            if (((x9 - x21) + 1) == 0) goto loc_917d54;
            auto call_10_1 = wmemchr@plt(x0, ((int32_t)x22));
            x23 = (int64_t)(call_10_1);
            if (x23 == 0) goto loc_917d54;
            auto call_11_1 = wmemcmp@plt(x23, x20, x21);
            if (((int32_t)(call_11_1)) != 0) {
                x0 = (int64_t)((x23 + 4));
                x9 = (int64_t)(((int64_t)((x25 - (x23 + 4))) >> 2));
                if (((int64_t)((x25 - x0)) >> 2) >= x21) goto loc_917bb0;
                goto loc_917d54;
            }
            if (x23 == x25) goto loc_917d54;
            if ((x23 - x24) == -4) goto loc_917d54;
        }
        x28 = (int64_t)((sret_x8 + 4));
        loc_917c10: // loop header
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 12);
        sub_14a4c04(sret_x8, "{", sp, /* sret_x8= */ &local_18);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_18 = 0;
        local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_28;
        *(__int128*)(sret_x8) = *(__int128*)(&local_18);
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x21 = (int64_t)(x28);
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x9 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x22 = (int64_t)(((((local_30) & 1) == 0) ? x27 : local_40));
        if (x9 != 0) {
            bool cond_26 = ((((int64_t)((uint64_t)(x8) << 2)) >> 2) < (((int64_t)((uint64_t)(x9) << 2)) >> 2));
            int64_t prev_x9_26 = x9;
            x9 = (int64_t)((((int64_t)((uint64_t)(x8) << 2)) >> 2));
            x23 = (int64_t)((((int64_t)((uint64_t)(prev_x9_26) << 2)) >> 2));
            if (cond_26) goto loc_917d54;
            x0 = (int64_t)(x21);
            x20 = (int64_t)((x21 + (x8 << 2)));
            x24 = (int64_t)(*(int32_t*)(x22));
            do {
                if (((x9 - x23) + 1) == 0) goto loc_917d54;
                auto call_29_1 = wmemchr@plt(x0, ((int32_t)x24));
                x25 = (int64_t)(call_29_1);
                if (x25 == 0) goto loc_917d54;
                auto call_30_1 = wmemcmp@plt(x25, x22, x23);
                if (((int32_t)(call_30_1)) == 0) goto loc_917d3c;
                x0 = (int64_t)((x25 + 4));
                x9 = (int64_t)(((int64_t)((x20 - (x25 + 4))) >> 2));
            } while (((int64_t)((x20 - x0)) >> 2) >= x23);
            goto loc_917d54;
        }
        x8 = 0;
        loc_917d4c:
        if (x8 != -1) goto loc_917c10;
        loc_917d54:
        sub_5ba964(&local_30, "{", 9);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x24 = (int64_t)((sret_x8 + 4));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x24 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x9 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x20 = (int64_t)(((((local_30) & 1) == 0) ? x27 : local_40));
        if (x9 != 0) {
            bool cond_41 = ((((int64_t)((uint64_t)(x8) << 2)) >> 2) < (((int64_t)((uint64_t)(x9) << 2)) >> 2));
            int64_t prev_x9_41 = x9;
            x9 = (int64_t)((((int64_t)((uint64_t)(x8) << 2)) >> 2));
            x21 = (int64_t)((((int64_t)((uint64_t)(prev_x9_41) << 2)) >> 2));
            if (cond_41) goto loc_917f60;
            x0 = (int64_t)(x24);
            x22 = (int64_t)(*(int32_t*)(x20));
            x25 = (int64_t)((x24 + (x8 << 2)));
            loc_917dbc: // loop header
            if (((x9 - x21) + 1) == 0) goto loc_917f60;
            auto call_44_1 = wmemchr@plt(x0, ((int32_t)x22));
            x23 = (int64_t)(call_44_1);
            if (x23 == 0) goto loc_917f60;
            auto call_45_1 = wmemcmp@plt(x23, x20, x21);
            if (((int32_t)(call_45_1)) != 0) {
                x0 = (int64_t)((x23 + 4));
                x9 = (int64_t)(((int64_t)((x25 - (x23 + 4))) >> 2));
                if (((int64_t)((x25 - x0)) >> 2) >= x21) goto loc_917dbc;
                goto loc_917f60;
            }
            if (x23 == x25) goto loc_917f60;
            if ((x23 - x24) == -4) goto loc_917f60;
        }
        x28 = (int64_t)((sret_x8 + 4));
        loc_917e1c: // loop header
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 15);
        sub_14a4c04(sret_x8, "{", sp, /* sret_x8= */ &local_18);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        sub_5b5f6c(sret_x8, 0);
        local_18 = 0;
        local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_28;
        *(__int128*)(sret_x8) = *(__int128*)(&local_18);
        local_28 = 0;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x21 = (int64_t)(x28);
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x9 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x22 = (int64_t)(((((local_30) & 1) == 0) ? x27 : local_40));
        if (x9 != 0) {
            bool cond_60 = ((((int64_t)((uint64_t)(x8) << 2)) >> 2) < (((int64_t)((uint64_t)(x9) << 2)) >> 2));
            int64_t prev_x9_60 = x9;
            x9 = (int64_t)((((int64_t)((uint64_t)(x8) << 2)) >> 2));
            x23 = (int64_t)((((int64_t)((uint64_t)(prev_x9_60) << 2)) >> 2));
            if (cond_60) goto loc_917f60;
            x0 = (int64_t)(x21);
            x20 = (int64_t)((x21 + (x8 << 2)));
            x24 = (int64_t)(*(int32_t*)(x22));
            do {
                if (((x9 - x23) + 1) == 0) goto loc_917f60;
                auto call_63_1 = wmemchr@plt(x0, ((int32_t)x24));
                x25 = (int64_t)(call_63_1);
                if (x25 == 0) goto loc_917f60;
                auto call_64_1 = wmemcmp@plt(x25, x22, x23);
                if (((int32_t)(call_64_1)) == 0) goto loc_917f48;
                x0 = (int64_t)((x25 + 4));
                x9 = (int64_t)(((int64_t)((x20 - (x25 + 4))) >> 2));
            } while (((int64_t)((x20 - x0)) >> 2) >= x23);
            goto loc_917f60;
        }
        x8 = 0;
        loc_917f58:
        if (x8 != -1) goto loc_917e1c;
        loc_917f60:
        auto call_71_1 = sub_5ba964(&local_30, "{", 8);
        x0 = (int64_t)(call_71_1);
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x24 = (int64_t)((sret_x8 + 4));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x24 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x9 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x20 = (int64_t)(((((local_30) & 1) == 0) ? x27 : local_40));
        if (x9 != 0) {
            bool cond_75 = ((((int64_t)((uint64_t)(x8) << 2)) >> 2) < (((int64_t)((uint64_t)(x9) << 2)) >> 2));
            int64_t prev_x9_75 = x9;
            x9 = (int64_t)((((int64_t)((uint64_t)(x8) << 2)) >> 2));
            x21 = (int64_t)((((int64_t)((uint64_t)(prev_x9_75) << 2)) >> 2));
            if (cond_75) goto loc_91816c;
            x0 = (int64_t)(x24);
            x22 = (int64_t)(*(int32_t*)(x20));
            x25 = (int64_t)((x24 + (x8 << 2)));
            loc_917fc8: // loop header
            if (((x9 - x21) + 1) == 0) goto loc_91816c;
            auto call_78_1 = wmemchr@plt(x0, ((int32_t)x22));
            x0 = (int64_t)(call_78_1);
            x23 = (int64_t)(call_78_1);
            if (x0 == 0) goto loc_91816c;
            auto call_79_1 = wmemcmp@plt(x23, x20, x21);
            x0 = (int64_t)(call_79_1);
            if (((int32_t)(x0)) != 0) {
                x0 = (int64_t)((x23 + 4));
                x9 = (int64_t)(((int64_t)((x25 - (x23 + 4))) >> 2));
                if (((int64_t)((x25 - x0)) >> 2) >= x21) goto loc_917fc8;
                goto loc_91816c;
            }
            if (x23 == x25) goto loc_91816c;
            if ((x23 - x24) == -4) goto loc_91816c;
        }
        x28 = (int64_t)((sret_x8 + 4));
        loc_918028: // loop header
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 14);
        sub_14a4c04(sret_x8, "{", sp, /* sret_x8= */ &local_18);
        if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) {
            *(int32_t*)((char*)(sret_x8) + 0x4) = 0;
            *(uint8_t*)(sret_x8) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        }
        auto call_88_1 = sub_5b5f6c(sret_x8, 0);
        local_18 = 0;
        local_20 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = local_28;
        *(__int128*)(sret_x8) = *(__int128*)(&local_18);
        local_28 = 0;
        x0 = (int64_t)(call_88_1);
        if (((local_0) & 1) != 0) {
            auto call_89_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_89_1);
        }
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        if (((x8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
            x21 = (int64_t)(x28);
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        }
        x9 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
        x22 = (int64_t)(((((local_30) & 1) == 0) ? x27 : local_40));
        if (x9 != 0) {
            bool cond_94 = ((((int64_t)((uint64_t)(x8) << 2)) >> 2) < (((int64_t)((uint64_t)(x9) << 2)) >> 2));
            int64_t prev_x9_94 = x9;
            x9 = (int64_t)((((int64_t)((uint64_t)(x8) << 2)) >> 2));
            x23 = (int64_t)((((int64_t)((uint64_t)(prev_x9_94) << 2)) >> 2));
            if (cond_94) goto loc_91816c;
            x0 = (int64_t)(x21);
            x20 = (int64_t)((x21 + (x8 << 2)));
            x24 = (int64_t)(*(int32_t*)(x22));
            do {
                if (((x9 - x23) + 1) == 0) goto loc_91816c;
                auto call_97_1 = wmemchr@plt(x0, ((int32_t)x24));
                x0 = (int64_t)(call_97_1);
                x25 = (int64_t)(call_97_1);
                if (x0 == 0) goto loc_91816c;
                auto call_98_1 = wmemcmp@plt(x25, x22, x23);
                x0 = (int64_t)(call_98_1);
                if (((int32_t)(x0)) == 0) goto loc_918154;
                x0 = (int64_t)((x25 + 4));
                x9 = (int64_t)(((int64_t)((x20 - (x25 + 4))) >> 2));
            } while (((int64_t)((x20 - x0)) >> 2) >= x23);
            goto loc_91816c;
        }
        x8 = 0;
        loc_918164:
        if (x8 != -1) goto loc_918028;
        loc_91816c:
        if (((local_30) & 1) != 0) {
            auto call_106_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_106_1);
        }
        return x0;
        loc_917d3c:
        if (x25 != x20) {
            x8 = (int64_t)(((int64_t)((x25 - x21)) >> 2));
            goto loc_917d4c;
        }
        goto loc_917d54;
        loc_917f48:
        if (x25 != x20) {
            x8 = (int64_t)(((int64_t)((x25 - x21)) >> 2));
            goto loc_917f58;
        }
        goto loc_917f60;
        loc_918154:
        if (x25 != x20) {
            x8 = (int64_t)(((int64_t)((x25 - x21)) >> 2));
            goto loc_918164;
        }
        goto loc_91816c;
        // 0x917ad8..0x918244: 475 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 126 basic blocks (8 unwind)
    }

    // helper @ 0x91a288 (100 bytes, 25 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_91a288(arg0, *(int64_t*)(arg1));
            sub_91a288(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            sub_777284((arg1 + 56));
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x91a288..0x91a2ec: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x91a5c4 (280 bytes, 70 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a5c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_91a610:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_91a684;
                    loc_91a650: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_91a694;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_91a694;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_91a69c;
                    goto loc_91a6a8;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_91a650;
            loc_91a684:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_91a6b8;
            x20 = (int64_t)(x22);
            goto loc_91a60c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_91a6c0:
        return x20;
        loc_91a60c: // loop header
        x22 = (int64_t)(x8);
        goto loc_91a610;
        loc_91a694:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_91a69c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_91a60c;
        }
        loc_91a6a8:
        *(int64_t*)(arg1) = x22;
        goto loc_91a6c0;
        loc_91a6b8:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_91a6c0;
        // 0x91a5c4..0x91a6dc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x91a6dc (524 bytes, 131 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xf0f0f0f0f0f0f0f1) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xf0f0f0f0f0f0f0f1;
        x23 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xf0f0f0f0f0f0f0f1));
        x24 = 0x1e1e1e1e1e1e1e1;
        if ((uint64_t)(x8) <= (uint64_t)(x24)) {
            bool cond_1 = ((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10)) >= (uint64_t)(0xf0f0f0f0f0f0f0));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1)) >> 3) * x10));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x22 = (int64_t)((sp + 24));
                x24 = (int64_t)((((uint64_t)((x10 << 1)) < (uint64_t)(x8)) ? x8 : (x10 << 1)));
                if (x24 != 0) goto loc_91a788;
                x0 = 0;
                goto loc_91a794;
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x22 = (int64_t)((sp + 24));
            loc_91a788:
            auto call_5_1 = operator_new@plt(((x24 + (x24 << 4)) << 3));
            x0 = (int64_t)(call_5_1);
            loc_91a794:
            local_10 = (int64_t)((x0 + (x23 * 136)));
            local_18 = (int64_t)((x0 + (x24 * 136)));
            local_0 = (int64_t)(x0);
            local_8 = (int64_t)((x0 + (x23 * 136)));
            sub_909d84((x0 + (x23 * 136)), arg1);
            local_10 = (int64_t)((local_10 + 136));
            x8 = (int64_t)(*(int64_t*)(arg0));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x11 = (int64_t)((local_10 + 136));
            if (x9 != x8) {
                x10 = (int64_t)(local_8);
                do {
                    *(int64_t*)((char*)(x10) - 0x88) = *(int64_t*)((x9 - 0x88));
                    *(int64_t*)((char*)(x10) - 0x70) = *(int64_t*)((char*)((x9 - 0x88)) + 0x18);
                    *(__int128*)((char*)(x10) - 0x80) = *(__int128*)((char*)((x9 - 0x88)) + 0x8);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x8) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x10) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x18) = 0;
                    *(int64_t*)((char*)(x10) - 0x58) = *(int64_t*)((char*)((x9 - 0x88)) + 0x30);
                    *(__int128*)((char*)(x10) - 0x68) = *(__int128*)((char*)((x9 - 0x88)) + 0x20);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x28) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x30) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x20) = 0;
                    *(int64_t*)((char*)(x10) - 0x40) = *(int64_t*)((char*)((x9 - 0x88)) + 0x48);
                    *(__int128*)((char*)(x10) - 0x50) = *(__int128*)((char*)((x9 - 0x88)) + 0x38);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x38) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x40) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x48) = 0;
                    *(int64_t*)((char*)(x10) - 0x28) = *(int64_t*)((char*)((x9 - 0x88)) + 0x60);
                    *(__int128*)((char*)(x10) - 0x38) = *(__int128*)((char*)((x9 - 0x88)) + 0x50);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x58) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x60) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x50) = 0;
                    *(int64_t*)((char*)(x10) - 0x10) = *(int64_t*)((char*)((x9 - 0x88)) + 0x78);
                    *(__int128*)((char*)(x10) - 0x20) = *(__int128*)((char*)((x9 - 0x88)) + 0x68);
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x70) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x78) = 0;
                    *(int64_t*)((char*)((x9 - 0x88)) + 0x68) = 0;
                    *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)((x9 - 0x88)) + 0x80);
                    local_8 = (int64_t)((local_8 - 136));
                    x9 = (int64_t)((x9 - 0x88));
                    x10 = (int64_t)((local_8 - 136));
                } while (x8 != x9);
                x8 = (int64_t)(*(int64_t*)(arg0));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x11 = (int64_t)(local_10);
                goto loc_91a87c;
            }
            x10 = (int64_t)(local_8);
            loc_91a87c:
            *(int64_t*)(arg0) = x10;
            *(int64_t*)((char*)(arg0) + 0x8) = x11;
            local_8 = (int64_t)(x8);
            local_10 = (int64_t)(x9);
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(arg0) + 0x10);
            local_0 = (int64_t)(x8);
            auto call_11_1 = sub_77602c(sp);
            x0 = (int64_t)(call_11_1);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        // 0x91a6dc..0x91a8e8: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x91a8e8 (32 bytes, 8 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a8e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0, (((int32_t)x1) & 1));
        // 0x91a8e8..0x91a908: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91a908 (324 bytes, 81 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_91a908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_91aa28;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_91a9b4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_91a9b4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_91a9c0: // loop header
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
        loc_91aa28:
        x23 = 0;
        goto loc_91a9c0;
        // 0x91a908..0x91aa4c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x941b1c (536 bytes, 134 instructions, role=helper_d6, classCallers=15)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_941b1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x9a8));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0xe0))) == 5) {
                sub_aa6974(x0, 1);
            }
        }
        auto call_3_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)(sret_x8) = call_3_1;
        auto call_3_3 = operator_new@plt(32);
        auto v3_4 = &vtable_std_shared_ptr_pointer_PVZ2UIDialog_LawnApp_ShowPurchaseDialog_int_int_0_std_allocator_PVZ2UIDialog;
        *(int64_t*)((char*)(call_3_3) + 0x10) = 0;
        *(int64_t*)((char*)(call_3_3) + 0x18) = call_3_1;
        *(int64_t*)(call_3_3) = (v3_4 + 16);
        *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = call_3_3;
        sub_9595c0(sret_x8, call_3_1, call_3_1);
        auto v3_6 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x23)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x23)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)x23)))) + 1));
        auto v3_7 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x22)))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x22)))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)x22)))) + 1));
        ((RtObject*)(*(int64_t*)(sret_x8)))->vfunc_52(((int32_t)(((int32_t)(v3_6))) >> 1), ((int32_t)(((int32_t)(v3_7))) >> 1), ((int32_t)x23), ((int32_t)x22));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(*(int64_t*)(sret_x8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)(sret_x8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
        sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), *(int64_t*)(sret_x8));
        auto vcall_3_16 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(*(int64_t*)(sret_x8));
        return vcall_3_16;
        // 0x941b1c..0x941d34: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // helper @ 0x941eac (924 bytes, 231 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_941eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = operator_new@plt(544);
        sub_10dc9b4();
        *(int64_t*)((char*)(arg0) + 0xb40) = call_0_1;
        auto v0_3 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x71c))) - ((int32_t)(((int32_t)(arg1))))))) + 1));
        auto v0_4 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x720))) - ((int32_t)(((int32_t)(arg2))))))) + 1));
        call_0_1->vfunc_52(((int32_t)(((int32_t)(v0_3))) >> 1), ((int32_t)(((int32_t)(v0_4))) >> 1), ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_11(*(int64_t*)((char*)(arg0) + 0xb40));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb40));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf0));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xaf8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0xb98));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_22(*(int64_t*)((char*)(arg0) + 0x9b8));
        sub_1555b3c(*(int64_t*)((char*)(arg0) + 0x380), *(int64_t*)((char*)(arg0) + 0xb40));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_19(*(int64_t*)((char*)(arg0) + 0xb40));
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 35);
        sub_c6f2f8(arg3, /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 37);
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xb40), &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xb40), &local_30);
        auto call_6_2 = sub_78dc64(*(int64_t*)(0x2575978));
        sub_10dccb0(*(int64_t*)((char*)(arg0) + 0xb40), call_6_2, 0x25758f8);
        auto call_6_4 = sub_78dc64(*(int64_t*)(0x25759e0));
        sub_153bc90(&local_18, 1);
        sub_10dcca0(*(int64_t*)((char*)(arg0) + 0xb40), call_6_4, &local_18);
        sub_8f9bac(arg3, *(int64_t*)((char*)(arg0) + 0xb40), 1);
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 17);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x942248);
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_10dd298(*(int64_t*)((char*)(arg0) + 0xb40), &local_18, &local_48, 1);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sub_10dda78(*(int64_t*)((char*)(arg0) + 0xb40), 1);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb40));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        return x19;
        // 0x941eac..0x942248: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 32 basic blocks (7 unwind)
    }

    // helper @ 0x942248 (72 bytes, 18 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_942248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x380)))->vfunc_12(*(int64_t*)((char*)(arg0) + 0xb40));
        auto vcall_0_2 = arg0->vfunc_41(*(int64_t*)((char*)(arg0) + 0xb40));
        *(int64_t*)((char*)(arg0) + 0xb40) = 0;
        return vcall_0_2;
        // 0x942248..0x942290: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x94341c (212 bytes, 53 instructions, role=helper_d4, classCallers=31)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94341c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        std::string sso_0 = "CoinQuickStore";
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg3) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg3) + 0x8);
        auto call_0_1 = sub_942bd8(arg0, 1, sp, arg1, (((int32_t)(arg2)) & 1), &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x94341c..0x9434f0: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x9435c0 (204 bytes, 51 instructions, role=helper_d4, classCallers=10)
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

    // helper @ 0x9438ec (208 bytes, 52 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9438ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "GauntletQuickStore";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(arg0, 5, sp, arg1, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x9438ec..0x9439bc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x943a80 (200 bytes, 50 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_943a80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        std::string sso_0 = "MintQuickStore";
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        auto call_0_1 = sub_942bd8(arg0, 4, sp, arg1, 0, &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x943a80..0x943b48: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x947df4 (144 bytes, 36 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_947df4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 460);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        auto call_0_3 = sub_940650(arg0, 0, ((float)((int32_t)(((int32_t)(call_0_1))))), ((float)((int32_t)(((int32_t)(call_0_2))))));
        sub_10dd91c(call_0_3, arg1);
        sub_10dd9c0(call_0_3, arg2);
        return call_0_3;
        // 0x947df4..0x947e84: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x954f98 (312 bytes, 78 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_954f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_30 = 0, local_58 = 0, local_78 = 0, local_80 = 0;
        sub_955608(arg0, /* sret_x8= */ sp);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        *(__int128*)(&local_80) = *(__int128*)(&g_data_0x1bbb670) /* rodata 0x1bbb670: i32x4={1024, 0, 1, 0} */;
        local_78 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_IPurchaseDriver);
        sub_1183394(*(int64_t*)((char*)(x8) + 0xa8), sp, &local_78);
        *(int32_t*)((char*)(arg0) + 0xc94) = 1;
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        auto call_6_1 = Sexy_Buffer_vfunc_0_0x153c1bc(sp);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0x954f98..0x9550d0: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x955608 (988 bytes, 247 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_955608(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        local_38 = 0;
        local_48 = 0;
        sub_11484c4(&local_30);
        local_50 = 0;
        local_60 = 0;
        sub_1148cd8(&local_30);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(40);
            sub_109f36c(call_1_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x570));
        }
        *(uint8_t*)((char*)(x8) + 0x20) = 1;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b658));
        x20 = 1;
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(40);
            sub_641bec(call_3_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x658));
        }
        *(uint8_t*)((char*)(x8) + 0x20) = ((int32_t)x20);
        sub_1631fd8(sret_x8);
        sub_163367c(sret_x8, *(int64_t*)(0x25a0428));
        auto call_4_3 = sub_7e6670();
        x20 = (int64_t)(((int32_t)(call_4_3)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        x23 = 0x25a0428;
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_5_1;
            *(int32_t*)((char*)(call_5_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
            *(int64_t*)(call_5_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_5_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_5_1 + 0x80)) = 0;
            memset@plt((call_5_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_5_1) + 0x78) = (call_5_1 + 0x80);
            *(int64_t*)((call_5_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_5_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x90) = (call_5_1 + 0x98);
            *(int32_t*)((char*)(call_5_1) + 0xa8) = 141;
            x21 = (int64_t)(call_5_1);
        }
        sub_11beef0(x21, ((int32_t)x20), /* sret_x8= */ &local_68);
        x21 = (int64_t)((&local_8 | 1));
        loc_955760: // loop header
        auto call_7_1 = sub_14ea3cc(&local_68);
        if (((call_7_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_68, /* sret_x8= */ &local_20);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            if (x20 != 0) {
                auto call_13_1 = IPVZStoreProduct_getRtClass_0x7e6414();
                auto vcall_13_2 = x20->vfunc_4(call_13_1);
                x20 = (int64_t)(((((vcall_13_2) & 1) != 0) ? x20 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            if (x20 != 0) {
                auto vcall_15_1 = x20->vfunc_35();
                if (((vcall_15_1) & 1) != 0) {
                    x20->vfunc_21(/* sret_x8= */ &local_8);
                    sub_1633500(sret_x8, *(int64_t*)(x23), ((((local_8) & 1) == 0) ? x21 : local_18));
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                }
            }
            sub_14ea3b0(&local_68);
            goto loc_955760;
        }
        sub_14ea1fc(&local_68);
        auto call_19_2 = sub_1632328(sret_x8);
        x0 = (int64_t)(call_19_2);
        if (((local_50) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_20_1);
        }
        if (((local_38) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        // 0x955608..0x9559e4: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 58 basic blocks (12 unwind)
    }

    // helper @ 0x9595c0 (44 bytes, 11 instructions, role=helper_d7, classCallers=15)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_9595c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x9595c0..0x9595ec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x96175c (28 bytes, 7 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_96175c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x96175c..0x961778: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9eb31c (56 bytes, 14 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9eb31c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xb9))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xe0))) == 0) goto loc_9eb330;
        }
        return x0;
        loc_9eb330:
        auto call_3_1 = sub_12b0ae4(*(int64_t*)((char*)(x0) + 0x10));
        return call_3_1->vfunc_4(0);
        // 0x9eb31c..0x9eb354: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xa25cc8 (4 bytes, 1 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cc8..0xa25ccc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa25ccc (4 bytes, 1 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25ccc..0xa25cd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa25cd4 (4 bytes, 1 instructions, role=helper_d9, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25cd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25cd4..0xa25cd8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa25d28 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25d28..0xa25d2c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc6dd5c (128 bytes, 32 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6dd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        x0 = (int64_t)(vcall_2_1);
        if (x0 != 0) {
            return sub_12429e8(x0, (arg0 + 8));
        }
        return x0;
        // 0xc6dd5c..0xc6dddc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xc6eec8 (104 bytes, 26 instructions, role=helper_d7, classCallers=15)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6eec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_14a16c0((arg0 + 8));
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x88))) == 2) {
                goto loc_c6ef20;
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x108) == *(int64_t*)((char*)(arg0) + 0x100)) {
            return sub_c6ef30(arg0, /* sret_x8= */ sret_x8);
        }
        loc_c6ef20:
        return sub_603560(sret_x8);
        // 0xc6eec8..0xc6ef30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc6f528 (280 bytes, 70 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c((arg0 + 8), /* sret_x8= */ &local_8);
        sub_14d5764("[%s_DESCRIPTION]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cf60c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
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
        // 0xc6f528..0xc6f640: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0xc6f640 (280 bytes, 70 instructions, role=helper_d4, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6f640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c((arg0 + 8), /* sret_x8= */ &local_8);
        sub_14d5764("[%s_DESCRIPTION_HEADER]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cf60c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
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
        // 0xc6f640..0xc6f758: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0xcadde0 (384 bytes, 96 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cadde0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x1208))) == 11) {
            auto call_1_1 = sub_1429ba8();
            auto call_1_2 = sub_d95a2c(call_1_1, arg1);
            x0 = (int64_t)(call_1_2);
            x19 = (int64_t)(call_1_2);
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xac8));
            if (x21 == 0) {
                loc_cadf38:
                return x0;
            }
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x288));
            if (x20 == 0) goto loc_cadee8;
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x80))) == 0) goto loc_cadee8;
            return sub_797960(x20, (x19 + 32));
        }
        x0 = (int64_t)((arg0 + 5104));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfa8));
        }
        auto vcall_9_1 = x0->vfunc_3();
        sub_1242904(vcall_9_1, 0, 1.0f);
        return sub_cad11c(arg0, ((int32_t)x20), ((int32_t)x19), 0);
        loc_cadee8:
        auto call_10_1 = sub_d94540(*(int64_t*)((char*)(x21) + 0x2b0), x19);
        x0 = (int64_t)(call_10_1);
        if (((x0) & 1) != 0) {
            return sub_7b18f8(x21, x19, 0);
        }
        if (x20 != 0) {
            return sub_7978c0(x20, (x19 + 32));
        }
        goto loc_cadf38;
        // 0xcadde0..0xcadf60: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xce46c8 (28 bytes, 7 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce46c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_9548d8(*(int64_t*)(0x2593760), arg0);
        // 0xce46c8..0xce46e4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce4778 (16 bytes, 4 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce4778(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_94046c(*(int64_t*)(0x2593760));
        // 0xce4778..0xce4788: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xce5048 (44 bytes, 11 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_ce5048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_941eac(*(int64_t*)(0x2593760), ((int32_t)(((int32_t)(arg0)))), ((int32_t)(((int32_t)(arg1)))), arg2);
        // 0xce5048..0xce5074: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfe5b0 (12 bytes, 3 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfe5b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(((int32_t)(arg1))))->vfunc_1(arg1, *(int64_t*)((char*)(arg0) + 0x8));
        // 0xcfe5b0..0xcfe5bc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd14c10 (468 bytes, 117 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d14c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
        x19 = (int64_t)(arg0);
        if (((int32_t)(x8)) == ((int32_t)(x1))) {
            if (((int32_t)x8) != 1) {
                x0 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc));
                goto loc_d14d94;
            }
        }
        if (((int32_t)x1) != 4) {
            if (((int32_t)x1) != 3) {
                if (((int32_t)x1) != 2) goto loc_d14d40;
                auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, arg0, /* sret_x8= */ sp);
                auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_6_1);
                if (((call_6_3) & 1) != 0) goto loc_d14d78;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_d14d78;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_8_1);
                goto loc_d14d7c;
            }
            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, arg0, /* sret_x8= */ sp);
            auto call_9_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(call_9_1);
            if (((call_9_3) & 1) != 0) goto loc_d14d48;
            auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_10_1)));
            x0 = (int64_t)(call_10_2);
            if (x0 == 0) goto loc_d14d48;
            auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_11_1);
            goto loc_d14d4c;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x50));
        loc_d14d8c:
        auto vcall_22_1 = ((auto(*)(...))(x8))(x19);
        x0 = (int64_t)(vcall_22_1);
        loc_d14d94:
        return x0;
        loc_d14d40:
        x0 = 0;
        goto loc_d14d94;
        loc_d14d48:
        x19 = 0;
        loc_d14d4c:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x40));
        goto loc_d14d8c;
        loc_d14d78:
        x19 = 0;
        loc_d14d7c:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x48));
        goto loc_d14d8c;
        // 0xd14c10..0xd14de4: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // helper @ 0xd14de4 (268 bytes, 67 instructions, role=helper_d7, classCallers=13)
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

    // helper @ 0xd1ff5c (504 bytes, 126 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d1ff5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x9 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x25 != x26) {
            local_8 = (int64_t)(x9);
            x24 = (int64_t)((arg1 + 1));
            x27 = (int64_t)(((char*)(&local_10) + 24));
            x28 = (int64_t)((&local_10 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x25);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d20148;
                    x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x28);
                        if (x20 != 0) goto loc_d2001c;
                        goto loc_d2002c;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_d2001c:
                    memcpy@plt(x22, x21, x20);
                    loc_d2002c:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                *(int32_t*)((char*)(x27) + 0x8) = ((int32_t)(*(int32_t*)((char*)(x25) + 0x20)));
                *(int64_t*)(x27) = *(int64_t*)((char*)(x25) + 0x18);
                auto v11_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                x2 = (int64_t)(((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
                x8 = (int64_t)(local_10);
                x9 = (int64_t)(((uint64_t)(local_10) >> 1));
                x10 = (int64_t)(*(uint8_t*)(arg1));
                if (x2 == v11_1) {
                    x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x24 : *(int64_t*)((char*)(arg1) + 0x10)));
                    if ((((int32_t)x8) & 1) != 0) goto loc_d200d0;
                    if (x2 == 0) goto loc_d20110;
                    x9 = (int64_t)((-x9));
                    x10 = (int64_t)(x28);
                    loc_d20098: // loop header
                    if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                        x1 = (int64_t)((x1 + 1));
                        x9 = (int64_t)((x9 + 1));
                        x10 = (int64_t)((x10 + 1));
                        if (x9 != 0) goto loc_d20098;
                        x20 = 1;
                        if ((((int32_t)x8) & 1) != 0) goto loc_d200e8;
                        goto loc_d200f0;
                    }
                }
                x20 = 0;
                if ((((int32_t)x8) & 1) != 0) {
                    loc_d200e8:
                    operator_delete@plt(local_20);
                }
                loc_d200f0:
                if (((int32_t)x20) != 0) goto loc_d20110;
                x25 = (int64_t)((x25 + 40));
            } while (x25 != x26);
            x0 = 0;
            goto loc_d20114;
        }
        x0 = 0;
        loc_d20118:
        return x0;
        loc_d200d0:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            if (((int32_t)(call_22_1)) != 0) {
                x20 = 0;
                goto loc_d200e8;
            }
        }
        x20 = 1;
        goto loc_d200e8;
        loc_d20110:
        x0 = 1;
        loc_d20114:
        x9 = (int64_t)(local_8);
        goto loc_d20118;
        loc_d20148:
        throw_length_error_0x5ac64c(&local_10);
        // 0xd1ff5c..0xd20154: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0xd20154 (260 bytes, 65 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    static auto sub_d20154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 == 0) {
            loc_d20178: // loop header
            x19 = 0;
        } else {
            auto v2_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v2_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x23 = 0;
            x24 = (int64_t)((((int64_t)(x8) >> 3) * 0xcccccccccccccccd));
            x25 = 40;
            do {
                auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + (x23 * x25))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + (x23 * x25)))) >> 1) : *(int64_t*)((char*)((x22 + (x23 * x25))) + 0x8));
                x8 = (int64_t)(*(uint8_t*)((x22 + (x23 * x25))));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x22 + (x23 * x25)))) >> 1));
                x19 = (int64_t)((x22 + (x23 * x25)));
                if (v3_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x22 + (x23 * x25))) + 0x10) : (x19 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) {
                            loc_d2023c:
                            return x19;
                        }
                        x8 = (int64_t)((x19 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_d2022c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_d2023c;
                    }
                    if (x20 == 0) goto loc_d2023c;
                    auto call_11_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_11_1)) == 0) goto loc_d2023c;
                }
                loc_d2022c:
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(x24) > (uint64_t)(x23));
            goto loc_d20178;
        }
        goto loc_d2023c;
        // 0xd20154..0xd20258: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xd94540 (208 bytes, 52 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d94540(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x21 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x1) + 0x20)) >> 1) : *(int64_t*)((char*)(x1) + 0x28));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x1) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x30) : ((x1 + 32) + 1));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)(v1_2);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x21 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1) : *(int64_t*)((char*)((x21 + 0x20)) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)((x21 + 0x20))) >> 1));
                x9 = (int64_t)((x21 + 0x20));
                x10 = (int64_t)(*(uint8_t*)((x21 + 0x20)));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : (x9 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x19 == 0) {
                            loc_d945f8:
                            return (x21 != 0);
                        }
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x21))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_d945e8;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_d945f8;
                    }
                    if (x19 == 0) goto loc_d945f8;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    if (((int32_t)(call_10_1)) == 0) goto loc_d945f8;
                }
                loc_d945e8:
                x21 = (int64_t)((x21 + 384));
            } while (x21 != x22);
        }
        x21 = 0;
        goto loc_d945f8;
        // 0xd94540..0xd94610: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xdbd880 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto PlantAlmanacPage_0xb8_vfunc_0_0xdbd880(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantAlmanacPage_vfunc_2_0xdbd7f4((this - 184));
        // 0xdbd880..0xdbd888: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdbd888 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto PlantAlmanacPage_0xc0_vfunc_0_0xdbd888(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantAlmanacPage_vfunc_2_0xdbd7f4((this - 192));
        // 0xdbd888..0xdbd890: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdbd8b4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto PlantAlmanacPage_0xb8_vfunc_1_0xdbd8b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAlmanacPage_vfunc_2_0xdbd7f4((this - 184));
        return operator_delete@plt((this - 184));
        // 0xdbd8b4..0xdbd8dc: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdbd8dc (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto PlantAlmanacPage_0xc0_vfunc_1_0xdbd8dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAlmanacPage_vfunc_2_0xdbd7f4((this - 192));
        return operator_delete@plt((this - 192));
        // 0xdbd8dc..0xdbd904: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdbd940 (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto sub_dbd940(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (x0->ptr_e0 != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 216));
            x0 = (int64_t)(call_1_1);
            x20 = (int64_t)((this + 216));
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                x0 = (int64_t)(call_6_1);
                if (x21 != 0) {
                    x21 = (int64_t)(call_7_1);
                    x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_e0)) + 0x2f0));
                    x19 = (int64_t)RtWeakPtr_Resolve(x20);
                    x20->vfunc_13(/* sret_x8= */ sp);
                    sub_14a2e4c(sp, /* sret_x8= */ &local_18);
                    auto vcall_11_4 = ((auto(*)(...))(x23))(x19, &local_18);
                    x0 = (int64_t)(vcall_11_4);
                    if (((local_18) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(local_28);
                        x0 = (int64_t)(call_12_1);
                    }
                    if (((local_0) & 1) != 0) {
                        auto call_14_1 = operator_delete@plt(local_10);
                        x0 = (int64_t)(call_14_1);
                    }
                }
            }
        }
        return x0;
        // 0xdbd940..0xdbdb14: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0xdbdb5c (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbdb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 216));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 216));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                *(double*)(&local_20) = simd_splat_imm(0xffffffff00000000);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x19);
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                sub_13cd8e0(&local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_6_7 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_6_7);
            }
        }
        return x0;
        // 0xdbdb5c..0xdbdc8c: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xdbdc8c (796 bytes, 199 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbdc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 208), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)((arg0 + 208));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_dbdd04;
            }
        }
        x21 = 0;
        loc_dbdd04:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            auto call_5_1 = PlantType_getRtClass_0xc6bb70();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x0 = (int64_t)(vcall_5_2);
            if (((x0) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, x19);
                sub_147d698();
                x22 = (int64_t)(call_6_4);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_30);
                auto call_10_2 = sub_147ffdc(x21, (x22 + 8));
                if (((call_10_2) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_28);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_30);
                    local_10 = 0;
                    local_20 = 0;
                    local_10 = 14;
                    sub_147f34c(x21, &local_28, &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                    sub_8319f4(*(int64_t*)((char*)(arg0) + 0xc8), &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    sub_6d0e74(*(int64_t*)(0x25a4618), 400);
                    auto call_13_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
                    x20 = (int64_t)(((int32_t)(call_13_7)));
                    x21 = (int64_t)(call_13_8);
                    x19 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    if (x21 != 0) {
                        auto call_18_1 = PlantType_getRtClass_0xc6bb70();
                        x21->vfunc_4(call_18_1);
                    } else {
                    }
                    sub_ce5048(((int32_t)x19), ((int32_t)x20));
                }
                auto call_21_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
                x0 = (int64_t)(call_21_1);
            }
        }
        return x0;
        // 0xdbdc8c..0xdbdfa8: 199 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 40 basic blocks (7 unwind)
    }

    // helper @ 0xdbdfa8 (1352 bytes, 338 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbdfa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_70 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 208), /* sret_x8= */ &local_50);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
        x20 = (int64_t)((arg0 + 208));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
                x21 = (int64_t)(call_2_1);
                goto loc_dbe028;
            }
        }
        x21 = 0;
        loc_dbe028:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_4_1);
        if (x21 != 0) {
            auto call_5_1 = PlantType_getRtClass_0xc6bb70();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x0 = (int64_t)(vcall_5_2);
            if (((x0) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x20 != 0) {
                    auto call_11_1 = PlantType_getRtClass_0xc6bb70();
                    auto vcall_11_2 = x20->vfunc_4(call_11_1);
                    x27 = (int64_t)(((((vcall_11_2) & 1) != 0) ? x20 : 0));
                } else {
                    x27 = 0;
                }
                auto call_13_1 = sub_147d698();
                auto call_13_2 = sub_14800ec(call_13_1, (x27 + 8));
                x21 = (int64_t)((x27 + 8));
                x24 = (int64_t)(call_13_1);
                if (((call_13_2) & 1) == 0) {
                    auto call_14_1 = sub_14804c0(x24, x21);
                    x0 = (int64_t)(call_14_1);
                    if (((x0) & 1) == 0) goto loc_dbe410;
                }
                sub_1480e3c(x24, x21, /* sret_x8= */ &local_50);
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_16_1 = operator_new@plt(232);
                    sub_9ea554(call_16_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
                }
                auto vcall_17_1 = x0->vfunc_3();
                std::string sso_38 = "AlmanacPlantLevel";
                auto call_17_2 = sub_1236858(&local_50, vcall_17_1, 1, &sso_38);
                x22 = (int64_t)(((int32_t)(call_17_2)));
                x28 = (int64_t)(vcall_17_1);
                if ((((int32_t)x22) & 1) != 0) {
                    auto call_20_1 = sub_14816f4(x24, x21);
                    auto call_20_2 = sub_147f08c(x24, x21);
                    local_1c = (int64_t)(((int32_t)(call_20_2)));
                    local_38 = 0;
                    local_48 = 0;
                    local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_20_1) + 0x8))));
                    local_38 = 14;
                    sub_147ead0(x24, x21, &local_38);
                    if (((local_38) & 1) != 0) {
                        operator_delete@plt(local_48);
                    }
                    x24 = (int64_t)(*(int64_t*)(0x2513070));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        x25 = (int64_t)((x21 + 1));
                    } else {
                        x25 = (int64_t)(*(int64_t*)((char*)(x27) + 0x18));
                    }
                    auto call_25_1 = sub_1236bbc(&local_50, 11);
                    auto vcall_25_2 = x24->vfunc_3(0xa25d28);
                    *(int32_t*)((char*)(x24) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + 1)));
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x24) + 0x50))) + 1));
                    x20 = (int64_t)(*(int64_t*)((char*)(vcall_25_2) + 0x8));
                    x26 = (int64_t)(((int32_t)(call_25_1)));
                    x27 = (int64_t)(*(int64_t*)(vcall_25_2));
                    if (x27 != x20) {
                        x22 = (int64_t)(g_data_0x1c7dc30);
                        x28 = (int64_t)("LevelUp");
                        do {
                            x27->vfunc_5(x28, x25, ((int32_t)x26), x22);
                            x27 = (int64_t)((x27 + 48));
                        } while (x20 != x27);
                        x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x50));
                    }
                    *(int32_t*)((char*)(x24) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                    if ((((int32_t)x8) - 1) == 0) {
                        sub_96c98c(x24);
                    }
                    auto call_31_1 = operator_new@plt(632);
                    sub_135e090(call_31_1);
                    *(int64_t*)((char*)(arg0) + 0xe8) = call_31_1;
                    *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0xdbe6dc);
                    local_68 = (int64_t)(&vtable_Sexy_Delegate0);
                    sub_13616c4(call_31_1, &local_68);
                    local_30 = 0;
                    local_20 = 0;
                    x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
                        local_30 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
                        *(__int128*)(&local_20) = *(__int128*)(x21);
                    } else {
                        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                        if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_dbe444;
                        x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
                        if ((uint64_t)(x21) < (uint64_t)(23)) {
                            local_20 = (int64_t)(((int32_t)((x21 << 1))));
                            x26 = (int64_t)((&local_20 | 1));
                            if (x21 != 0) goto loc_dbe394;
                            goto loc_dbe3a4;
                        }
                        auto call_37_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                        local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                        x26 = (int64_t)(call_37_1);
                        loc_dbe394:
                        memcpy@plt(x26, x25, x21);
                        loc_dbe3a4:
                        *(uint8_t*)((char*)(x26) + x21) = 0;
                    }
                    sub_1361530(x24, &local_20);
                    if (((local_20) & 1) != 0) {
                        operator_delete@plt(local_30);
                    }
                    sub_1361640(*(int64_t*)((char*)(arg0) + 0xe8));
                    sub_135edc4(*(int64_t*)((char*)(arg0) + 0xe8), local_18, local_1c);
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
                    if (x0 != 0) {
                        sub_911e48(x0, local_18, local_1c, 1);
                    }
                    if (((int32_t)(*(int32_t*)((char*)(x28) + 0x8))) == 20) {
                        sub_8c538c(38);
                    }
                }
                x0 = (int64_t)(local_50);
                if (x0 != 0) {
                    auto call_47_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_47_1);
                }
            }
        }
        loc_dbe410:
        return x0;
        loc_dbe444:
        throw_length_error_0x5ac64c(&local_20);
        // 0xdbdfa8..0xdbe4f0: 338 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 71 basic blocks (11 unwind)
    }

    // helper @ 0xdbe4f0 (416 bytes, 104 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbe4f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_1429ba8(arg0);
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 208));
        auto call_4_2 = sub_d95a2c(x20, (x21 + 8));
        x0 = (int64_t)(call_4_2);
        if (x0 != 0) {
            auto call_5_1 = sub_ce46c8((*(int64_t*)((char*)(x0) + 0x168) + 56));
            if (((call_5_1) & 1) != 0) {
                auto call_6_1 = sub_ce4dc8();
                auto call_6_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_2, x19, /* sret_x8= */ sp);
                auto call_6_4 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_6_1);
                x21 = (int64_t)(call_6_2);
                if (((call_6_4) & 1) != 0) goto loc_dbe5ec;
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 == 0) goto loc_dbe5ec;
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_8_1);
                goto loc_dbe5f0;
            }
            auto call_9_1 = sub_ce4778();
            x0 = (int64_t)(call_9_1);
        }
        loc_dbe634:
        return x0;
        loc_dbe5ec:
        x19 = 0;
        loc_dbe5f0:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_cadde0(x20, (x19 + 8), 5, 5);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0xfa8));
        }
        auto call_13_1 = sub_118397c(*(int64_t*)((char*)(x8) + 0xa8));
        x0 = (int64_t)(call_13_1);
        goto loc_dbe634;
        // 0xdbe4f0..0xdbe690: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xdbe690 (76 bytes, 19 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto PlantAlmanacPage_0xb8_vfunc_4_0xdbe690(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x0 = (int64_t)((this - 184));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((((int32_t)(arg1)) - 4));
        if ((uint64_t)(((int32_t)((((int32_t)(x1)) - 4)))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf5388) + (x8 << 2)) + g_data_0x1bf5388)))))) { // jump table @ 0x1bf5388
                case 0: {
                    return sub_dbdb5c();
                }
                case 1: case 2: break;
                case 3: {
                    return sub_dbdfa8();
                }
                case 4: {
                    return sub_dbdc8c();
                }
                case 5: {
                    return sub_dbe4f0();
                }
                default: break;
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0xc8));
        if (x0 != 0) {
            return x0->vfunc_93();
        }
        return x0;
        // 0xdbe690..0xdbe6dc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xdbe6dc (340 bytes, 85 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbe6dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_136169c(*(int64_t*)((char*)(arg0) + 0xe8));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf0)))->vfunc_8(/* sret_x8= */ &local_8);
        arg0->vfunc_12(*(int64_t*)((char*)(arg0) + 0xf0));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (x0 != 0) {
            x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        }
        auto call_2_1 = operator_new@plt(240);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg0 + 208));
        auto call_2_4 = sub_147d6e4();
        sub_916c34(call_2_1, sp, (((int32_t)(call_2_4)) & 1));
        *(int64_t*)((char*)(arg0) + 0xf0) = call_2_1;
        RtWeakPtr_Reset_0x14d9154(sp);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf0)))->vfunc_53(&local_8);
        arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xf0));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        if (x0 != 0) {
            sub_911e48(x0, 0, 0, 0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe8));
        if (x0 != 0) {
            auto vcall_5_1 = x0->vfunc_3();
            *(int64_t*)((char*)(arg0) + 0xe8) = 0;
            x0 = (int64_t)(vcall_5_1);
        }
        return x0;
        // 0xdbe6dc..0xdbe830: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xdbfb78 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto AlmanacPage_0xc0_vfunc_3_0xdbfb78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdbfb78..0xdbfb7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdbfb7c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto AlmanacPage_0xc0_vfunc_4_0xdbfb7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xdbfb7c..0xdbfb80: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xdbfca8 (28 bytes, 7 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_dbfca8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xdbfca8..0xdbfcc4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1054da0 (4 bytes, 1 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1054da0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1054da0..0x1054da4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1054e10 (24 bytes, 6 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1054e10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x1054d9c);
        // 0x1054e10..0x1054e28: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1054e28 (300 bytes, 75 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1054e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0)) == 0) {
            *(int32_t*)(&g_data_0x25894d0) = ((int32_t)x19);
            auto call_1_1 = operator_new@plt(424);
            sub_13e4400();
            *(int64_t*)(&g_data_0x25894f0) = call_1_1;
            sub_13e4ac8(call_1_1);
            sub_13e46b4(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e507c(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e6224(*(int64_t*)(&g_data_0x25894f0), ((int32_t)x19));
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_13eab38(*(int64_t*)(&g_data_0x25894f0), &local_18);
            sub_13eb96c(*(int64_t*)(&g_data_0x25894f0));
            local_0 = 0;
            local_10 = 0;
            auto call_1_9 = sub_1055240(sp);
            x0 = (int64_t)(call_1_9);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x1054e28..0x1054f54: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x1054fd0 (300 bytes, 75 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1054fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0)) == 0) {
            *(int32_t*)(&g_data_0x25894d4) = ((int32_t)x19);
            auto call_1_1 = operator_new@plt(424);
            sub_13e4400();
            *(int64_t*)(&g_data_0x25894f0) = call_1_1;
            sub_13e4ac8(call_1_1);
            sub_13e46b4(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e507c(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e672c(*(int64_t*)(&g_data_0x25894f0), ((int32_t)x19));
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_13eab38(*(int64_t*)(&g_data_0x25894f0), &local_18);
            sub_13eb96c(*(int64_t*)(&g_data_0x25894f0));
            local_0 = 0;
            local_10 = 0;
            auto call_1_9 = sub_1055240(sp);
            x0 = (int64_t)(call_1_9);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x1054fd0..0x10550fc: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x10550fc (324 bytes, 81 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_10550fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x0)) == 0) {
            *(int32_t*)(&g_data_0x25894e8) = ((int32_t)x20);
            *(int32_t*)(&g_data_0x25894ec) = ((int32_t)x19);
            auto call_1_1 = operator_new@plt(424);
            sub_13e4400();
            *(int64_t*)(&g_data_0x25894f0) = call_1_1;
            sub_13e4ac8(call_1_1);
            sub_13e46b4(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e507c(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e694c(*(int64_t*)(&g_data_0x25894f0), ((int32_t)x20), ((int32_t)x19));
            local_18 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_13eab38(*(int64_t*)(&g_data_0x25894f0), &local_18);
            sub_13eb96c(*(int64_t*)(&g_data_0x25894f0));
            local_0 = 0;
            local_10 = 0;
            auto call_1_9 = sub_1055240(sp);
            x0 = (int64_t)(call_1_9);
            if (((local_0) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x10550fc..0x1055240: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x1055e04 (244 bytes, 61 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1055e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0)) == 0) {
            *(int32_t*)(&g_data_0x25894d8) = ((int32_t)x1);
            auto call_1_1 = operator_new@plt(424);
            sub_13e4400();
            *(int64_t*)(&g_data_0x25894f0) = call_1_1;
            sub_13e4ac8(call_1_1);
            sub_13e46b4(*(int64_t*)(&g_data_0x25894f0), 1);
            sub_13e507c(*(int64_t*)(&g_data_0x25894f0), 1);
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            sub_13eab38(*(int64_t*)(&g_data_0x25894f0), &local_8);
            sub_13eb96c(*(int64_t*)(&g_data_0x25894f0));
            auto call_1_8 = sub_1055240(arg2);
            x0 = (int64_t)(call_1_8);
        }
        return x0;
        // 0x1055e04..0x1055ef8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1055fec (860 bytes, 215 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1055fec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        if (((int32_t)(x0)) != 0) {
            loc_1056028: // loop header
            return x0;
        }
        if (((int32_t)x19) != 0) {
            x23 = 0;
            x24 = (int64_t)(((int32_t)(x19)));
            do {
                sub_dce460(sp, arg2, /* sret_x8= */ &local_8);
                GeneralAwardSet_vfunc_4_0x7eff94(&local_28, &local_8);
                if (x27 != 0) {
                    if (x28 != x27) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x20))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x28) - 0x10));
                            }
                            x25 = (int64_t)((x28 - 64));
                            if ((((int32_t)(*(uint8_t*)((char*)(x28) - 0x38))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x28) - 0x28));
                            }
                            x28 = (int64_t)(x25);
                        } while (x27 != x28);
                        x0 = (int64_t)(local_10);
                        goto loc_10560e8;
                    }
                    x0 = (int64_t)(x27);
                    loc_10560e8:
                    operator_delete@plt(x0);
                }
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(x23) < (uint64_t)(x24));
        }
        local_48 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_885c04(&local_48, arg2, &local_28, 9, ((int32_t)x19));
        sub_1056348(&local_28);
        auto vcall_16_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d2c);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_16_3);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)));
        x21 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_16_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_16_3) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x23 = (int64_t)("EASquared");
            x24 = (int64_t)(g_data_0x1c7dc30);
            do {
                auto vcall_18_1 = x22->vfunc_5(x23, x20, ((int32_t)x19), x24);
                x0 = (int64_t)(vcall_18_1);
                x22 = (int64_t)((x22 + 48));
            } while (x27 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_21_1 = sub_96c98c(x21);
            x0 = (int64_t)(call_21_1);
        }
        local_28 = (int64_t)(&vtable_GeneralAwardSet);
        if (x19 == 0) goto loc_1056028;
        if (x20 != x19) {
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x10));
                }
                x21 = (int64_t)((x20 - 64));
                if ((((int32_t)(*(uint8_t*)((char*)(x20) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x20) - 0x28));
                }
                x20 = (int64_t)(x21);
            } while (x19 != x20);
            x0 = (int64_t)(local_30);
            goto loc_1056248;
        }
        x0 = (int64_t)(x19);
        loc_1056248:
        auto call_31_1 = operator_delete@plt(x0);
        x0 = (int64_t)(call_31_1);
        goto loc_1056028;
        // 0x1055fec..0x1056348: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 57 basic blocks (3 unwind)
    }

    // helper @ 0x1056348 (292 bytes, 73 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1056348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        auto vcall_0_1 = arg0->vfunc_10();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_8bf6fc();
            local_20 = 0;
            local_20 = 26;
            local_8 = 0;
            local_8 = 10;
            std::string sso_20 = "PremiumPinata";
            local_18 = 0;
            auto vcall_1_2 = arg0->vfunc_6(call_1_1, 9, &sso_20, &local_8);
            x0 = (int64_t)(vcall_1_2);
            if (((local_8) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0x1056348..0x105646c: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x105d364 (12 bytes, 3 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105d364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        return;
        // 0x105d364..0x105d370: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x105d4d8 (148 bytes, 37 instructions, role=helper_d10, classCallers=14)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_105d4d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if (v0_1 != 0) {
            sub_94d55c(*(int64_t*)(0x2593760), arg0);
            auto call_1_2 = sub_5afa28(arg0, g_data_0x1c7dc30, 0);
            x0 = (int64_t)(call_1_2);
            if (((int32_t)((((int32_t)(*(uint8_t*)(arg0))) & 1))) == 0) {
                loc_105d54c:
                return x0;
            }
            loc_105d534: // loop header
            return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        }
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_105d534;
        goto loc_105d54c;
        // 0x105d4d8..0x105d56c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x106a174 (280 bytes, 70 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106a174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c((arg0 + 8), /* sret_x8= */ &local_8);
        sub_14d5764("[ZOMBIE_%s_DESCRIPTION]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cf60c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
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
        // 0x106a174..0x106a28c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x106a28c (280 bytes, 70 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_106a28c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14cf18c((arg0 + 8), /* sret_x8= */ &local_8);
        sub_14d5764("[ZOMBIE_%s_DESCRIPTION_HEADER]", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_14cf60c(&local_20, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_14a2e4c(&local_8, /* sret_x8= */ sret_x8);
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
        // 0x106a28c..0x106a3a4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x109b150 (1860 bytes, 465 instructions, role=helper_d7, classCallers=15)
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

    // helper @ 0x10a163c (868 bytes, 217 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_10a163c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x20))) != 0) {
            sub_109f888(arg0);
        }
        arg1->vfunc_23(/* sret_x8= */ &local_40);
        auto vcall_2_2 = arg1->vfunc_12();
        x20 = (int64_t)(((int32_t)(vcall_2_2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x21 != x26) {
            x27 = (int64_t)((&local_8 | 1));
            x28 = (int64_t)((&local_40 | 1));
            do {
                sub_11a4fec(x21, /* sret_x8= */ &local_28);
                x19 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
                x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
                if (x22 == x19) {
                } else {
                    loc_10a16ec:
                    sub_1064884(x22, /* sret_x8= */ &local_20);
                    auto call_7_2 = sub_5d8abc(&local_20);
                    if (((call_7_2) & 1) != 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
                        x23->vfunc_23(/* sret_x8= */ &local_8);
                        x2 = (int64_t)(((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
                        x8 = (int64_t)(local_8);
                        x9 = (int64_t)(((uint64_t)(local_8) >> 1));
                        x10 = (int64_t)(local_40);
                        if (x2 == ((((x10) & 1) == 0) ? ((uint64_t)(x10) >> 1) : local_48)) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x28 : local_50));
                            if ((((int32_t)x8) & 1) != 0) goto loc_10a17fc;
                            if (x2 == 0) goto loc_10a1810;
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x27);
                            loc_10a17c8: // loop header
                            if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                                if (x9 != 0) goto loc_10a17c8;
                                goto loc_10a1810;
                            }
                        }
                        if ((((int32_t)x8) & 1) != 0) {
                            x0 = (int64_t)(x24);
                            loc_10a1864:
                            operator_delete@plt(x0);
                        }
                    }
                    loc_10a1868:
                    x23 = 1;
                    loc_10a186c:
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    if ((((int32_t)x23) & 1) != 0) goto loc_10a16e0;
                    x19 = 1;
                    if (((local_28) & 1) != 0) goto loc_10a1894;
                    goto loc_10a189c;
                }
                loc_10a1888:
                x19 = 0;
                if (((local_28) & 1) != 0) {
                    loc_10a1894:
                    operator_delete@plt(local_38);
                }
                loc_10a189c:
                if (((int32_t)x19) != 0) goto loc_10a18f8;
                x21 = (int64_t)((x21 + 136));
            } while (x21 != x26);
        }
        x19 = (int64_t)(g_data_0x2589e30);
        if (((local_40) & 1) != 0) {
            loc_10a18bc: // loop header
            operator_delete@plt(local_50);
        }
        loc_10a18c4: // loop header
        return x19;
        loc_10a16e0: // loop header
        x22 = (int64_t)((x22 + 176));
        if (x22 == x19) goto loc_10a1888;
        goto loc_10a16ec;
        loc_10a17fc:
        if (x2 != 0) {
            auto call_22_1 = memcmp@plt();
            if (((int32_t)(call_22_1)) != 0) {
                x0 = (int64_t)(x24);
                goto loc_10a1864;
            }
        }
        loc_10a1810:
        auto vcall_24_1 = x23->vfunc_12();
        if (((int32_t)(vcall_24_1)) == ((int32_t)x20)) {
            auto call_25_1 = sub_1064de0(x22, &local_28);
            x23 = (int64_t)(((int32_t)(call_25_1)));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if ((((int32_t)x23) & 1) == 0) goto loc_10a1868;
            x23 = 0;
            goto loc_10a186c;
        }
        if (((local_8) & 1) != 0) {
            x0 = (int64_t)(local_18);
            goto loc_10a1864;
        }
        goto loc_10a1868;
        loc_10a18f8:
        if (((local_40) & 1) != 0) goto loc_10a18bc;
        goto loc_10a18c4;
        // 0x10a163c..0x10a19a0: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 62 basic blocks (5 unwind)
    }

    // helper @ 0x10dcca0 (16 bytes, 4 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dcca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x208) = arg1;
        *(__int128*)((char*)(arg0) + 0xd4) = *(__int128*)(arg2);
        return;
        // 0x10dcca0..0x10dccb0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10dd584 (56 bytes, 14 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dd584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_7da694(*(int64_t*)((char*)(arg0) + 0xe8), arg1, arg2, (arg0 + 184));
        *(uint8_t*)((char*)(arg0) + 0xe4) = 1;
        return arg1;
        // 0x10dd584..0x10dd5bc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10ddbb4 (496 bytes, 124 instructions, role=helper_d6, classCallers=30)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ddbb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_30 = 0, local_40 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(712);
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, g_data_0x1c48058, 0);
        sub_153bc90(&local_8, 1);
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_1, ((int32_t)(((int32_t)(arg1)))), (arg0 + 184), &local_30, &local_8, call_0_4);
        *(int64_t*)((char*)(arg0) + 0xf8) = call_0_1;
        x20 = (int64_t)(call_0_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
        }
        sub_5d7904(g_data_0x258ab48);
        auto call_2_2 = sub_1523624();
        auto call_2_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 46);
        auto v2_4 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - ((int32_t)(call_2_2))))) - ((int32_t)(call_2_3)));
        sub_5d7904(g_data_0x258ab48);
        auto call_2_6 = sub_152362c();
        auto call_2_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        sub_5d7904(g_data_0x258ab48);
        auto call_2_9 = sub_1523624();
        sub_5d7904(g_data_0x258ab48);
        auto call_2_11 = sub_152362c();
        x20->vfunc_52(((int32_t)(v2_4)), ((int32_t)((((int32_t)(call_2_7)) - ((int32_t)(((int32_t)(call_2_6))))))), ((int32_t)(((int32_t)(call_2_9)))), ((int32_t)(call_2_11)));
        sub_637758(&local_30, g_data_0x258ab48, 1);
        sub_637758(&local_8, g_data_0x258ab70, 1);
        sub_12ba628(*(int64_t*)((char*)(arg0) + 0xf8), &local_30, &local_8);
        auto vcall_2_16 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xf8));
        *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(arg0) + 0xf8);
        x0 = (int64_t)(vcall_2_16);
        return x0;
        // 0x10ddbb4..0x10ddda4: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x10ddda4 (156 bytes, 39 instructions, role=helper_d5, classCallers=30)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10ddda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        sub_10ddbb4(arg0);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x120));
        x21 = (int64_t)((arg0 + 256));
        if (x21 != x0) {
            if (x0 == 0) goto loc_10dddec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_10ddde8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_10ddde8:
        auto vcall_4_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_4_1);
        loc_10dddec:
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x8 != 0) {
            if (arg2 == x8) goto loc_10dde14;
            *(int64_t*)((char*)(arg0) + 0x120) = x8;
            *(int64_t*)((char*)(arg2) + 0x20) = 0;
            goto loc_10dde2c;
        }
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        loc_10dde2c:
        return x0;
        loc_10dde14:
        *(int64_t*)((char*)(arg0) + 0x120) = x21;
        auto vcall_9_1 = ((RtObject*)(*(int64_t*)((char*)(arg2) + 0x20)))->vfunc_3(x21);
        x0 = (int64_t)(vcall_9_1);
        goto loc_10dde2c;
        // 0x10ddda4..0x10dde40: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x10dde40 (540 bytes, 135 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10dde40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_44 = 0;
        local_30 = 0;
        local_20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x210));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x138))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)((arg0 + 312)) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)((arg0 + 312));
        } else {
            sub_5b5b84(&local_20, *(int64_t*)((char*)(arg0) + 0x148), *(int64_t*)((char*)(arg0) + 0x140));
        }
        auto v3_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        sub_16b5010(x20, &local_20, &local_44, &local_40, ((float)((int32_t)(((int32_t)(v3_1))))));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_40))); // 0x10ddee0
        *(float*)((char*)(arg0) + 0x16c) = s0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x208));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x150))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)((arg0 + 336)) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)((arg0 + 336));
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg0) + 0x160), *(int64_t*)((char*)(arg0) + 0x158));
        }
        auto v8_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) - (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        sub_16b5010(x20, sp, &local_44, &local_1c, ((float)((int32_t)(((int32_t)(v8_1))))));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        s0 = (float)(simd_scvtf(*(float*)(&local_1c))); // 0x10ddf5c
        *(float*)((char*)(arg0) + 0x168) = s0;
        auto call_10_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 40);
        auto call_10_2 = sub_5d7904(g_data_0x258a990);
        auto v10_3 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1b4))) + ((int32_t)(((int32_t)(call_10_1))))))) + ((int32_t)(local_40)));
        auto v10_4 = (((int32_t)((((int32_t)(v10_3)) + ((int32_t)(local_1c))))) + (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f8))) << 1));
        auto v10_5 = (((int32_t)((((int32_t)(v10_4)) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x1f0)))))) + ((int32_t)(*(int32_t*)((char*)(call_10_2) + 0x4c))));
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)(v10_5));
        auto v10_6 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x71c))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))));
        auto v10_7 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) >= 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) : (((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720))) - ((int32_t)(v10_5))))) + 1));
        auto v10_8 = ((int32_t)(((int32_t)(((((int32_t)(v10_6)) >= 0) ? ((int32_t)(v10_6)) : (((int32_t)(v10_6)) + 1))))) >> 1);
        auto vcall_10_9 = arg0->vfunc_52(v10_8, ((int32_t)(((int32_t)(v10_7))) >> 1), *(int32_t*)((char*)(arg0) + 0x4c), v10_5);
        x0 = (int64_t)(vcall_10_9);
        return x0;
        // 0x10dde40..0x10de05c: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x10eb368 (112 bytes, 28 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10eb368(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x21 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_2_1 = sub_111b214(x21);
        *(int64_t*)((char*)(arg0) + 0x30) = call_2_1;
        *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)x19);
        return sub_10ea9e0();
        // 0x10eb368..0x10eb3d8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x10eb978 (16 bytes, 4 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10eb978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x50) = (*(int64_t*)((char*)(arg0) + 0x50) + ((int64_t)(int32_t)(((int32_t)(arg1)))));
        return sub_10ea9e0(arg0);
        // 0x10eb978..0x10eb988: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x10eb988 (16 bytes, 4 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_10c1d90-10fcc38.asm | functions_cpp/libPVZ2_10c1d90-10fcc38.cpp
    static auto sub_10eb988(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x58) = (*(int64_t*)((char*)(arg0) + 0x58) + ((int64_t)(int32_t)(((int32_t)(arg1)))));
        return sub_10ea9e0(arg0);
        // 0x10eb988..0x10eb998: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11484c4 (24 bytes, 6 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11484c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)(arg0) = 1;
        return sub_5afa28((arg0 + 0x8), g_data_0x1c7dc30, 0);
        // 0x11484c4..0x11484dc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11484dc (228 bytes, 57 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11484dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x8))) >> 1) : *(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        x19 = (int64_t)((arg0 + 0x8));
        if (v0_1 != 0) {
            sub_60fb50(arg0, "\n", 1);
        }
        sub_695840("- ", arg1, /* sret_x8= */ sp);
        auto call_2_2 = sub_60fb50(arg0, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x11484dc..0x11485c0: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11485c0 (256 bytes, 64 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11485c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_11489cc(sp, (arg0 + 40));
        auto call_0_2 = sub_11486c0(call_0_1, sp, arg1, arg2);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        x20 = (int64_t)(arg1);
        if (x22 != 0) {
            if (arg1 != x22) {
                do {
                    ((RtObject*)((x20 - 0x58)))->vfunc_2();
                    x20 = (int64_t)((x20 - 0x58));
                } while (x22 != x20);
                x0 = (int64_t)(local_0);
                goto loc_1148640;
            }
            x0 = (int64_t)(x22);
            loc_1148640:
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        // 0x11485c0..0x11486c0: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x11486c0 (780 bytes, 195 instructions, role=helper_d10, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11486c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_1c = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_20 = (int64_t)(arg1);
        x9 = (int64_t)(__tp_idr_el0());
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(arg2);
        if (*(int64_t*)((char*)(arg1) + 0x8) == x21) {
            x19 = -1;
        } else {
            local_8 = (int64_t)(x9);
            local_10 = (int64_t)((arg2 + 1));
            x19 = 0;
            x25 = (int64_t)((&local_30 | 1));
            x26 = (int64_t)((arg3 + 1));
            x27 = 88;
            do {
                auto v3_1 = (((((int32_t)(*(uint8_t*)(((x21 + (x19 * x27)) + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(((x21 + (x19 * x27)) + 0x20))) >> 1) : *(int64_t*)((char*)(((x21 + (x19 * x27)) + 0x20)) + 0x8));
                auto v3_2 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x2 = (int64_t)(v3_1);
                x8 = (int64_t)(((x21 + (x19 * x27)) + 0x20));
                x9 = (int64_t)(*(uint8_t*)(((x21 + (x19 * x27)) + 0x20)));
                x10 = (int64_t)(((uint64_t)(*(uint8_t*)(((x21 + (x19 * x27)) + 0x20))) >> 1));
                x11 = (int64_t)(*(uint8_t*)(x22));
                if (x2 == v3_2) {
                    x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? local_10 : *(int64_t*)((char*)(x22) + 0x10)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x2 == 0) goto loc_11487c4;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x10));
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_114894c;
                            x1 = (int64_t)((x1 + 1));
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                        } while (x9 != 0);
                        goto loc_11487c4;
                    }
                    if (x2 != 0) {
                        auto call_11_1 = memcmp@plt();
                        if (((int32_t)(call_11_1)) != 0) goto loc_114894c;
                    }
                    loc_11487c4:
                    bool cond_12 = (*(int64_t*)((char*)((x21 + (x19 * x27))) + 0x40) != *(int64_t*)((char*)((x21 + (x19 * x27))) + 0x38));
                    int64_t prev_x21_12 = x21;
                    x21 = (int64_t)(*(int64_t*)((char*)((x21 + (x19 * x27))) + 0x40));
                    x28 = (int64_t)(*(int64_t*)((char*)((prev_x21_12 + (x19 * x27))) + 0x38));
                    if (!cond_12) {
                        goto loc_1148988;
                    }
                    loc_11487dc:
                    if (x28 != x21) {
                        local_38 = 0;
                        local_40 = 0;
                        local_30 = 0;
                        if ((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) {
                            local_40 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                            *(__int128*)(&local_30) = *(__int128*)(x28);
                        } else {
                            x23 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_11489c0;
                            x24 = (int64_t)(*(int64_t*)((char*)(x28) + 0x10));
                            if ((uint64_t)(x23) < (uint64_t)(23)) {
                                local_30 = (int64_t)(((int32_t)((x23 << 1))));
                                if (x23 != 0) goto loc_1148864;
                                goto loc_1148874;
                            }
                            auto call_22_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                            local_30 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                            x25 = (int64_t)(call_22_1);
                            x27 = 88;
                            loc_1148864:
                            memcpy@plt(x25, x24, x23);
                            loc_1148874:
                            *(uint8_t*)((char*)(x25) + x23) = 0;
                        }
                        auto v25_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
                        x2 = (int64_t)(((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
                        x8 = (int64_t)(local_30);
                        x9 = (int64_t)(((uint64_t)(local_30) >> 1));
                        x10 = (int64_t)(*(uint8_t*)(arg3));
                        if (x2 == v25_1) {
                            x1 = (int64_t)((((((int32_t)x10) & 1) == 0) ? x26 : *(int64_t*)((char*)(arg3) + 0x10)));
                            if ((((int32_t)x8) & 1) != 0) goto loc_114891c;
                            if (x2 == 0) goto loc_1148988;
                            x9 = (int64_t)((-x9));
                            x10 = (int64_t)(x25);
                            loc_11488d4: // loop header
                            if (((int32_t)(*(uint8_t*)(x10))) == ((int32_t)(*(uint8_t*)(x1)))) {
                                x1 = (int64_t)((x1 + 1));
                                x9 = (int64_t)((x9 + 1));
                                x10 = (int64_t)((x10 + 1));
                                if (x9 != 0) goto loc_11488d4;
                                local_1c = (int64_t)(((int32_t)x19));
                                x24 = 1;
                                if ((((int32_t)x8) & 1) != 0) goto loc_1148914;
                                loc_1148904: // loop header
                                if (((int32_t)x24) == 0) goto loc_11487d8;
                                goto loc_1148984;
                            }
                        }
                        x24 = 0;
                        if ((((int32_t)x8) & 1) == 0) goto loc_1148904;
                        loc_1148914:
                        loc_114893c:
                        operator_delete@plt(x23);
                        if (((int32_t)x24) == 0) goto loc_11487d8;
                        goto loc_1148984;
                    }
                }
                loc_114894c:
                x19 = (int64_t)((x19 + 1));
                x21 = (int64_t)(*(int64_t*)(local_20));
            } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(local_20) + 0x8) - x21)) >> 3) * 0x2e8ba2e8ba2e8ba3)) > (uint64_t)(x19));
            x19 = -1;
            loc_1148988:
            x9 = (int64_t)(local_8);
        }
        return ((int32_t)x19);
        loc_11487d8: // loop header
        x28 = (int64_t)((x28 + 24));
        goto loc_11487dc;
        loc_114891c:
        if (x2 != 0) {
            auto call_37_1 = memcmp@plt();
            if (((int32_t)(call_37_1)) != 0) {
                x24 = 0;
                goto loc_114893c;
            }
        }
        local_1c = (int64_t)(((int32_t)x19));
        x24 = 1;
        goto loc_114893c;
        loc_1148984:
        x19 = (int64_t)(local_1c);
        goto loc_1148988;
        loc_11489c0:
        throw_length_error_0x5ac64c(&local_30);
        // 0x11486c0..0x11489cc: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 20 stack-frame save/restore/adjust; 50 basic blocks (0 unwind)
    }

    // helper @ 0x11489cc (260 bytes, 65 instructions, role=helper_d10, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11489cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 3) * 0x2e8ba2e8ba2e8ba3));
            if ((uint64_t)(x21) >= (uint64_t)(0x2e8ba2e8ba2e8bb)) goto loc_1148a78;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 88));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_1148ae4(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 88);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 88));
                    x21 = (int64_t)((x21 + 88));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_1148a78:
        throw_length_error_0x5ac8b8(arg0);
        // 0x11489cc..0x1148ad0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x1148ae4 (484 bytes, 121 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1148ae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1148c6c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_1148b88;
                goto loc_1148b98;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_1148b88:
            memcpy@plt(x21, x23, x22);
            loc_1148b98:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_ProductFilterProps;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        x8 = (int64_t)((arg1 + 0x20));
        x21 = (int64_t)((arg0 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1148c74;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x30));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_1148c24;
                goto loc_1148c34;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x28) = x22;
            *(int64_t*)((char*)(arg0) + 0x30) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_1148c24:
            memcpy@plt(x24, x23, x22);
            loc_1148c34:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_18_1 = sub_603560((arg0 + 56), (arg1 + 56));
        *(uint8_t*)((char*)(arg0) + 0x52) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x52)));
        *(uint16_t*)((char*)(arg0) + 0x50) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x50)));
        return call_18_1;
        loc_1148c6c:
        throw_length_error_0x5ac64c(arg0);
        loc_1148c74:
        throw_length_error_0x5ac64c(x21);
        // 0x1148ae4..0x1148cc8: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x1148cd8 (1076 bytes, 269 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1148cd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        sub_5afa28((arg0 + 32), g_data_0x1c7dc30, 0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(x24) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "M");
        local_38 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        local_40 = (int64_t)(call_2_6);
        sub_1149120(x20, 102, &local_38, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_6_3 = sub_14d8788();
        auto call_6_4 = sub_14d89ec(call_6_3, local_38);
        local_40 = (int64_t)(g_data_0x1c48058);
        x0 = (int64_t)(call_6_4);
        if (x20 != 0) {
            if (*(int64_t*)((char*)(x20) + 0x30) != *(int64_t*)((char*)(x20) + 0x28)) goto loc_1148e8c;
        }
        loc_1148e64: // loop header
        return x0;
        loc_1148e8c:
        auto call_10_1 = sub_7e6670();
        x21 = (int64_t)(((int32_t)(call_10_1)));
        x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0xd8));
        if (x22 == 0) {
            auto call_11_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_11_1;
            *(int32_t*)((char*)(call_11_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_11_1) + 0x88) = 0;
            *(int64_t*)(call_11_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_11_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_11_1 + 0x80)) = 0;
            memset@plt((call_11_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_11_1) + 0x78) = (call_11_1 + 0x80);
            *(int64_t*)((call_11_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_11_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_11_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x90) = (call_11_1 + 0x98);
            *(int32_t*)((char*)(call_11_1) + 0xa8) = 141;
            x22 = (int64_t)(call_11_1);
        }
        sub_11beef0(x22, ((int32_t)x21), /* sret_x8= */ &local_48);
        x21 = (int64_t)(((char*)(&local_8) + 8));
        loc_1148f28: // loop header
        auto call_13_1 = sub_14ea3cc(&local_48);
        if (((call_13_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_48, /* sret_x8= */ &local_28);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_28);
            if (x22 != 0) {
                auto call_19_1 = IPVZStoreProduct_getRtClass_0x7e6414();
                auto vcall_19_2 = x22->vfunc_4(call_19_1);
                x22 = (int64_t)(((((vcall_19_2) & 1) != 0) ? x22 : 0));
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            if (x22 != 0) {
                sub_1149238(arg0, x22, x20, /* sret_x8= */ &local_8);
                x22->vfunc_26(local_8);
                sub_1149648(arg0, x22, x21);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
            sub_14ea3b0(&local_48);
            goto loc_1148f28;
        }
        auto call_24_1 = sub_14ea1fc(&local_48);
        x0 = (int64_t)(call_24_1);
        goto loc_1148e64;
        // 0x1148cd8..0x114910c: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 43 basic blocks (8 unwind)
    }

    // helper @ 0x1149120 (280 bytes, 70 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1149120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x1149120..0x1149238: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1149238 (1040 bytes, 260 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1149238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        *(int64_t*)((sret_x8 + 0x8)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x18) = 0;
        *(uint8_t*)(sret_x8) = 1;
        sub_5afa28((sret_x8 + 0x8), g_data_0x1c7dc30, 0);
        arg1->vfunc_22(/* sret_x8= */ &local_30);
        x23 = (int64_t)(local_30);
        if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_38) == 7) {
            auto call_1_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? (&local_30 | 1) : local_40), "costume", 7);
            x25 = (int64_t)((((int32_t)(call_1_1)) == 0));
            if ((((int32_t)x23) & 1) != 0) goto loc_1149300;
            goto loc_1149308;
        }
        x25 = 0;
        if ((((int32_t)x23) & 1) != 0) {
            loc_1149300:
            operator_delete@plt(local_40);
        }
        loc_1149308:
        if (((int32_t)x25) != 0) {
            auto vcall_6_1 = arg1->vfunc_23(/* sret_x8= */ &local_30);
            auto call_6_2 = sub_11498ac(vcall_6_1, &local_30, sret_x8);
            x0 = (int64_t)(call_6_2);
            if (((local_30) & 1) == 0) goto loc_11494e0;
            auto call_7_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_7_1);
            goto loc_11494e0;
        }
        arg1->vfunc_22(/* sret_x8= */ &local_30);
        arg1->vfunc_23(/* sret_x8= */ &local_18);
        auto call_8_3 = sub_11485c0(arg2, &local_30, &local_18);
        x23 = (int64_t)(((int32_t)(call_8_3)));
        if (((local_18) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_114942c;
            loc_114938c: // loop header
            if (((int32_t)x23) == -1) goto loc_114943c;
            loc_1149394: // loop header
            auto call_11_1 = sub_1148ae4(&local_30, (*(int64_t*)((char*)(arg2) + 0x28) + ((int64_t)(int32_t)(((int32_t)x23)) * (int64_t)(int32_t)(88))));
            auto call_11_2 = sub_1149a44(call_11_1, arg1, &local_30, sret_x8);
            auto call_11_3 = sub_1149fa4(call_11_2, arg1, arg2, sret_x8);
            if (((call_11_3) & 1) == 0) {
                *(uint8_t*)(sret_x8) = 0;
            }
            local_30 = (int64_t)(&vtable_ProductFilterProps);
            if (sret_x8 == 0) goto loc_11494a8;
            x8 = (int64_t)(local_70);
            if (x8 == sret_x8) goto loc_114949c;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (sret_x8 != x8);
            x0 = (int64_t)(local_68);
            goto loc_11494a0;
        }
        operator_delete@plt(local_28);
        if (((local_30) & 1) == 0) goto loc_114938c;
        loc_114942c:
        operator_delete@plt(local_40);
        if (((int32_t)x23) != -1) goto loc_1149394;
        loc_114943c:
        *(uint8_t*)(sret_x8) = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_22_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_22_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_22_1) + 0x19) = *(__int128*)((char*)("Removed - Item not in magento_filter.json") + 0x19);
        *(__int128*)(call_22_1) = *(__int128*)("Removed - Item not in magento_filter.json");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("Removed - Item not in magento_filter.json") + 0x10);
        *(uint8_t*)((char*)(call_22_1) + 0x29) = 0;
        auto call_22_2 = sub_11484dc(sret_x8, sp);
        x0 = (int64_t)(call_22_2);
        if (((local_0) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_23_1);
        }
        loc_11494e0:
        return x0;
        loc_114949c:
        x0 = (int64_t)(sret_x8);
        loc_11494a0:
        operator_delete@plt(x0);
        loc_11494a8:
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_30 = (int64_t)(&vtable_ObjectTypeDescriptor);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_30_1 = Sexy_RtObject_vfunc_2_0x163b344(&local_30);
        x0 = (int64_t)(call_30_1);
        goto loc_11494e0;
        // 0x1149238..0x1149648: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 68 basic blocks (10 unwind)
    }

    // helper @ 0x1149648 (612 bytes, 153 instructions, role=helper_d8, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1149648(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(arg0);
        if (v0_1 != 0) {
            x8 = (int64_t)(*(uint8_t*)((x0 + 0x20)));
            x19 = (int64_t)((x0 + 0x20));
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_11496a8;
                goto loc_11496bc;
            }
            if (*(int64_t*)((char*)(x0) + 0x28) != 0) {
                loc_11496a8:
                sub_60fb50(x19, "\n", 1);
            }
            loc_11496bc:
            arg1->vfunc_21(/* sret_x8= */ &local_8);
            auto call_6_2 = sub_757acc(&local_8, 0, "PRODUCT ", 8);
            local_30 = (int64_t)(*(int64_t*)((char*)(call_6_2) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(call_6_2);
            *(int64_t*)(call_6_2) = 0;
            *(int64_t*)((char*)(call_6_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_2) + 0x10) = 0;
            auto call_6_3 = sub_60fb50(&local_20, ":\n", 2);
            local_50 = (int64_t)(*(int64_t*)((char*)(call_6_3) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(call_6_3);
            *(int64_t*)((char*)(call_6_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_3) + 0x10) = 0;
            *(int64_t*)(call_6_3) = 0;
            auto v6_4 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            auto call_6_5 = sub_60fb50(&local_40, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v6_4);
            local_70 = (int64_t)(*(int64_t*)((char*)(call_6_5) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(call_6_5);
            *(int64_t*)((char*)(call_6_5) + 0x8) = 0;
            *(int64_t*)((char*)(call_6_5) + 0x10) = 0;
            *(int64_t*)(call_6_5) = 0;
            auto call_6_6 = sub_60fb50(x19, ((((local_60) & 1) == 0) ? (&local_60 | 1) : *(int64_t*)((char*)(call_6_5) + 0x10)), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
            x0 = (int64_t)(call_6_6);
            if (((local_60) & 1) != 0) goto loc_11497d8;
            if (((local_40) & 1) != 0) goto loc_11497e8;
            loc_114979c: // loop header
            if (((local_20) & 1) != 0) goto loc_11497f8;
            loc_11497a4: // loop header
            if (((local_8) & 1) != 0) {
                loc_11497ac: // loop header
                auto call_10_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_10_1);
            }
        }
        loc_11497b4: // loop header
        return x0;
        loc_11497d8:
        auto call_13_1 = operator_delete@plt(local_70);
        x0 = (int64_t)(call_13_1);
        if (((local_40) & 1) == 0) goto loc_114979c;
        loc_11497e8:
        auto call_14_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_14_1);
        if (((local_20) & 1) == 0) goto loc_11497a4;
        loc_11497f8:
        auto call_15_1 = operator_delete@plt(local_30);
        x0 = (int64_t)(call_15_1);
        if (((local_8) & 1) != 0) goto loc_11497ac;
        goto loc_11497b4;
        // 0x1149648..0x11498ac: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0x11498ac (408 bytes, 102 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11498ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_44 = 0, local_48 = 0, local_68 = 0;
        local_44 = -1;
        auto call_0_1 = sub_14d0ec8((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), &local_44);
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_14a0588();
            x20 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x28));
            x22 = (int64_t)(*(int64_t*)((char*)(call_1_1) + 0x30));
            if (x20 != x22) {
                do {
                    sub_114a4ec(&local_48, x20);
                    auto call_2_2 = CostumeItemType_vfunc_2_0x114a854(&local_48);
                    x0 = (int64_t)(call_2_2);
                    if (((int32_t)(local_68)) == ((int32_t)(local_44))) goto loc_11499e4;
                    x20 = (int64_t)((x20 + 144));
                } while (x22 != x20);
            }
            auto call_4_1 = operator_new@plt(48);
            local_30 = (int64_t)(call_4_1);
            *(uint8_t*)((char*)(call_4_1) + 0x22) = 46;
            *(uint16_t*)((char*)(call_4_1) + 0x20) = 29811;
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
            *(__int128*)(call_4_1) = *(__int128*)("Can't find costume in costume list.");
            *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("Can't find costume in costume list.") + 0x10);
            *(uint8_t*)((char*)(call_4_1) + 0x23) = 0;
            auto call_4_2 = sub_11484dc(arg2, &local_20);
            x0 = (int64_t)(call_4_2);
            if (((local_20) & 1) == 0) goto loc_11499e0;
            x0 = (int64_t)(local_30);
            goto loc_11499dc;
        }
        auto call_6_1 = operator_new@plt(80);
        *(__int128*)(&local_0) = *(__int128*)(&"Q") /* rodata 0x1bc30a0: i32x4={81, 0, 67, 0} */;
        memcpy@plt(call_6_1, "Can't do a string to int conversion for the ObjectItem for costume.", 67);
        *(uint8_t*)((char*)(call_6_1) + 0x43) = 0;
        auto call_6_3 = sub_11484dc(arg2, sp);
        x0 = (int64_t)(call_6_3);
        if (((local_0) & 1) != 0) {
            x0 = (int64_t)(local_10);
            loc_11499dc:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        loc_11499e0:
        *(uint8_t*)(arg2) = 0;
        loc_11499e4:
        return x0;
        // 0x11498ac..0x1149a44: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x1149a44 (1376 bytes, 344 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1149a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x50))) != 0) {
            auto vcall_1_1 = arg1->vfunc_8();
            if (((int32_t)(vcall_1_1)) <= 0) {
                auto call_2_1 = operator_new@plt(48);
                local_130 = (int64_t)(call_2_1);
                *(__int128*)(&local_120) = *(__int128*)(&"1") /* rodata 0x1b964e0: i32x4={49, 0, 45, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x1d) = *(__int128*)((char*)("Expect gems but PriceGems is zero or negative") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("Expect gems but PriceGems is zero or negative");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("Expect gems but PriceGems is zero or negative") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x2d) = 0;
                sub_11484dc(arg3, &local_120);
                if (((local_120) & 1) != 0) {
                    operator_delete@plt(local_130);
                }
            }
            auto vcall_4_1 = arg1->vfunc_9();
            if (((int32_t)(vcall_4_1)) >= 1) {
                auto call_5_1 = operator_new@plt(48);
                local_110 = (int64_t)(call_5_1);
                *(int32_t*)((char*)(call_5_1) + 0x20) = 0x7972746e;
                *(__int128*)(&local_100) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_5_1) = *(__int128*)("Expect gems but has PriceCoins entry");
                *(__int128*)((char*)(call_5_1) + 0x10) = *(__int128*)((char*)("Expect gems but has PriceCoins entry") + 0x10);
                *(uint8_t*)((char*)(call_5_1) + 0x24) = 0;
                sub_11484dc(arg3, &local_100);
                if (((local_100) & 1) != 0) {
                    operator_delete@plt(local_110);
                }
            }
            auto vcall_7_1 = arg1->vfunc_10();
            x0 = (int64_t)(vcall_7_1);
            if (((int32_t)(x0)) >= 1) {
                auto call_8_1 = operator_new@plt(48);
                local_f0 = (int64_t)(call_8_1);
                *(int32_t*)((char*)(call_8_1) + 0x20) = 0x7972746e;
                *(__int128*)(&local_e0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_8_1) = *(__int128*)("Expect gems but has PriceMints entry");
                *(__int128*)((char*)(call_8_1) + 0x10) = *(__int128*)((char*)("Expect gems but has PriceMints entry") + 0x10);
                *(uint8_t*)((char*)(call_8_1) + 0x24) = 0;
                auto call_8_2 = sub_11484dc(arg3, &local_e0);
                x0 = (int64_t)(call_8_2);
                if (((local_e0) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_f0);
                    x0 = (int64_t)(call_9_1);
                }
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x51))) != 0) {
            auto vcall_11_1 = arg1->vfunc_10();
            if (((int32_t)(vcall_11_1)) <= 0) {
                auto call_12_1 = operator_new@plt(48);
                local_d0 = (int64_t)(call_12_1);
                *(__int128*)(&local_c0) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
                *(__int128*)((char*)(call_12_1) + 0x1f) = *(__int128*)((char*)("Expect mints but PriceMints is zero or negative") + 0x1f);
                *(__int128*)(call_12_1) = *(__int128*)("Expect mints but PriceMints is zero or negative");
                *(__int128*)((char*)(call_12_1) + 0x10) = *(__int128*)((char*)("Expect mints but PriceMints is zero or negative") + 0x10);
                *(uint8_t*)((char*)(call_12_1) + 0x2f) = 0;
                sub_11484dc(arg3, &local_c0);
                if (((local_c0) & 1) != 0) {
                    operator_delete@plt(local_d0);
                }
            }
            auto vcall_14_1 = arg1->vfunc_9();
            if (((int32_t)(vcall_14_1)) >= 1) {
                auto call_15_1 = operator_new@plt(48);
                local_b0 = (int64_t)(call_15_1);
                *(__int128*)(&local_a0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_15_1) + 0x1d) = *(int64_t*)((char*)("Expect mints but has PriceCoins entry") + 0x1d);
                *(__int128*)(call_15_1) = *(__int128*)("Expect mints but has PriceCoins entry");
                *(__int128*)((char*)(call_15_1) + 0x10) = *(__int128*)((char*)("Expect mints but has PriceCoins entry") + 0x10);
                *(uint8_t*)((char*)(call_15_1) + 0x25) = 0;
                sub_11484dc(arg3, &local_a0);
                if (((local_a0) & 1) != 0) {
                    operator_delete@plt(local_b0);
                }
            }
            auto vcall_17_1 = arg1->vfunc_8();
            x0 = (int64_t)(vcall_17_1);
            if (((int32_t)(x0)) >= 1) {
                auto call_18_1 = operator_new@plt(48);
                local_90 = (int64_t)(call_18_1);
                *(int32_t*)((char*)(call_18_1) + 0x20) = 0x7972746e;
                *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                *(__int128*)(call_18_1) = *(__int128*)("Expect mints but has PriceGems entry");
                *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("Expect mints but has PriceGems entry") + 0x10);
                *(uint8_t*)((char*)(call_18_1) + 0x24) = 0;
                auto call_18_2 = sub_11484dc(arg3, &local_80);
                x0 = (int64_t)(call_18_2);
                if (((local_80) & 1) != 0) {
                    auto call_19_1 = operator_delete@plt(local_90);
                    x0 = (int64_t)(call_19_1);
                }
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg2) + 0x52))) != 0) {
            auto vcall_21_1 = arg1->vfunc_8();
            if (((int32_t)(vcall_21_1)) >= 1) {
                auto call_22_1 = operator_new@plt(48);
                local_70 = (int64_t)(call_22_1);
                *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
                *(int64_t*)((char*)(call_22_1) + 0x1e) = *(int64_t*)((char*)("Expect dollars but has PriceGems entry") + 0x1e);
                *(__int128*)(call_22_1) = *(__int128*)("Expect dollars but has PriceGems entry");
                *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("Expect dollars but has PriceGems entry") + 0x10);
                *(uint8_t*)((char*)(call_22_1) + 0x26) = 0;
                sub_11484dc(arg3, &local_60);
                if (((local_60) & 1) != 0) {
                    operator_delete@plt(local_70);
                }
            }
            auto vcall_24_1 = arg1->vfunc_9();
            if (((int32_t)(vcall_24_1)) >= 1) {
                auto call_25_1 = operator_new@plt(48);
                local_50 = (int64_t)(call_25_1);
                *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
                *(int64_t*)((char*)(call_25_1) + 0x1f) = *(int64_t*)((char*)("Expect dollars but has PriceCoins entry") + 0x1f);
                *(__int128*)(call_25_1) = *(__int128*)("Expect dollars but has PriceCoins entry");
                *(__int128*)((char*)(call_25_1) + 0x10) = *(__int128*)((char*)("Expect dollars but has PriceCoins entry") + 0x10);
                *(uint8_t*)((char*)(call_25_1) + 0x27) = 0;
                sub_11484dc(arg3, &local_40);
                if (((local_40) & 1) != 0) {
                    operator_delete@plt(local_50);
                }
            }
            auto vcall_27_1 = arg1->vfunc_10();
            if (((int32_t)(vcall_27_1)) >= 1) {
                auto call_28_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_28_1);
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
                *(int64_t*)((char*)(call_28_1) + 0x1f) = *(int64_t*)((char*)("Expect dollars but has PriceMints entry") + 0x1f);
                *(__int128*)(call_28_1) = *(__int128*)("Expect dollars but has PriceMints entry");
                *(__int128*)((char*)(call_28_1) + 0x10) = *(__int128*)((char*)("Expect dollars but has PriceMints entry") + 0x10);
                *(uint8_t*)((char*)(call_28_1) + 0x27) = 0;
                sub_11484dc(arg3, &local_20);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
            auto vcall_30_1 = arg1->vfunc_7();
            nzcv = arm64_fcmp_nzcv(vcall_30_1, 0.0f); // 0x1149e50
            x0 = (int64_t)(vcall_30_1);
            if (x0 <= 0.0f) {
                auto call_31_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_31_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
                *(__int128*)((char*)(call_31_1) + 0x1b) = *(__int128*)((char*)("Expect dollars but cost is zero or negative") + 0x1b);
                *(__int128*)(call_31_1) = *(__int128*)("Expect dollars but cost is zero or negative");
                *(__int128*)((char*)(call_31_1) + 0x10) = *(__int128*)((char*)("Expect dollars but cost is zero or negative") + 0x10);
                *(uint8_t*)((char*)(call_31_1) + 0x2b) = 0;
                auto call_31_2 = sub_11484dc(arg3, sp);
                x0 = (int64_t)(call_31_2);
                if (((local_0) & 1) != 0) {
                    auto call_32_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_32_1);
                }
            }
        }
        return x0;
        // 0x1149a44..0x1149fa4: 344 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 57 basic blocks (10 unwind)
    }

    // helper @ 0x1149fa4 (1176 bytes, 294 instructions, role=helper_d9, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1149fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0;
        arg1->vfunc_24(/* sret_x8= */ &local_58);
        x19 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                x22->vfunc_22(/* sret_x8= */ &local_30);
                x22 = (int64_t)RtWeakPtr_Resolve(&local_50);
                x22->vfunc_23(/* sret_x8= */ &local_18);
                auto call_9_3 = sub_11485c0(arg2, &local_30, &local_18);
                x22 = (int64_t)(((int32_t)(call_9_3)));
                if (((local_18) & 1) == 0) {
                    if (((local_30) & 1) != 0) goto loc_114a11c;
                    loc_114a100: // loop header
                    if (((int32_t)x22) != -1) goto loc_114a12c;
                    goto loc_114a1bc;
                }
                operator_delete@plt(local_28);
                if (((local_30) & 1) == 0) goto loc_114a100;
                loc_114a11c:
                operator_delete@plt(local_40);
                if (((int32_t)x22) == -1) goto loc_114a1bc;
                loc_114a12c:
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
            x21 = 2;
            if (x20 != 0) goto loc_114a158;
            goto loc_114a18c;
        }
        x21 = 2;
        if (x20 != 0) {
            loc_114a158: // loop header
            if (arg3 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_58);
                goto loc_114a184;
            }
            x0 = (int64_t)(x20);
            loc_114a184:
            operator_delete@plt(x0);
        }
        loc_114a18c: // loop header
        x0 = (int64_t)((((int32_t)x21) == 2));
        return x0;
        loc_114a1bc:
        x20 = (int64_t)RtWeakPtr_Resolve(&local_50);
        x20->vfunc_23(/* sret_x8= */ &local_18);
        auto call_30_3 = sub_757acc(&local_18, 0, "Removed - Bundle item [", 23);
        local_40 = (int64_t)(*(int64_t*)((char*)(call_30_3) + 0x10));
        *(__int128*)(&local_30) = *(__int128*)(call_30_3);
        *(int64_t*)(call_30_3) = 0;
        *(int64_t*)((char*)(call_30_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_30_3) + 0x10) = 0;
        auto call_30_4 = sub_60fb50(&local_30, "] not in magento_filter.json", 28);
        local_10 = (int64_t)(*(int64_t*)((char*)(call_30_4) + 0x10));
        *(__int128*)(&local_0) = *(__int128*)(call_30_4);
        *(int64_t*)(call_30_4) = 0;
        *(int64_t*)((char*)(call_30_4) + 0x8) = 0;
        *(int64_t*)((char*)(call_30_4) + 0x10) = 0;
        sub_11484dc(arg3, sp);
        if (((local_0) & 1) == 0) {
            if (((local_30) & 1) != 0) goto loc_114a2d8;
            loc_114a2a0: // loop header
            if (((local_18) & 1) != 0) {
                loc_114a2a8: // loop header
                operator_delete@plt(local_28);
            }
            loc_114a2b0: // loop header
            RtWeakPtr_Reset_0x14d9154(&local_50);
            x21 = 1;
            if (x20 != 0) goto loc_114a158;
            goto loc_114a18c;
        }
        operator_delete@plt(local_10);
        if (((local_30) & 1) == 0) goto loc_114a2a0;
        loc_114a2d8:
        operator_delete@plt(local_40);
        if (((local_18) & 1) != 0) goto loc_114a2a8;
        goto loc_114a2b0;
        // 0x1149fa4..0x114a43c: 294 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 76 basic blocks (12 unwind)
    }

    // helper @ 0x114a4ec (872 bytes, 218 instructions, role=helper_d10, classCallers=9)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_114a4ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        *(int64_t*)(arg0) = &vtable_ObjectTypeDescriptor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)((arg1 + 0x8));
        x21 = (int64_t)((arg0 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_114a794;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x21 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_114a594;
                goto loc_114a5a4;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            *(int64_t*)((char*)(arg0) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_6_1);
            loc_114a594:
            memcpy@plt(x21, x23, x22);
            loc_114a5a4:
            *(uint8_t*)((char*)(x21) + x22) = 0;
        }
        *(int64_t*)(arg0) = &vtable_CostumeItemType;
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
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_114a79c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_114a638;
                goto loc_114a648;
            }
            auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x30) = x22;
            *(int64_t*)((char*)(arg0) + 0x38) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x28) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_15_1);
            loc_114a638:
            memcpy@plt(x24, x23, x22);
            loc_114a648:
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
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_114a7a4;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_114a6c4;
                goto loc_114a6d4;
            }
            auto call_24_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x48) = x23;
            *(int64_t*)((char*)(arg0) + 0x50) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x40) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_24_1);
            loc_114a6c4:
            memcpy@plt(x25, x24, x23);
            loc_114a6d4:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x58)) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x58)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x58));
        x23 = (int64_t)((arg0 + 0x58));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_114a7ac;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x26 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_114a750;
                goto loc_114a760;
            }
            auto call_33_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x60) = x24;
            *(int64_t*)((char*)(arg0) + 0x68) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x58) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x26 = (int64_t)(call_33_1);
            loc_114a750:
            memcpy@plt(x26, x25, x24);
            loc_114a760:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        auto call_36_1 = sub_603560((arg0 + 112), (arg1 + 112));
        *(int32_t*)((char*)(arg0) + 0x88) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x88)));
        return call_36_1;
        loc_114a794:
        throw_length_error_0x5ac64c(arg0);
        loc_114a79c:
        throw_length_error_0x5ac64c(x21);
        loc_114a7a4:
        throw_length_error_0x5ac64c(x22);
        loc_114a7ac:
        throw_length_error_0x5ac64c(x23);
        // 0x114a4ec..0x114a854: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 56 basic blocks (5 unwind)
    }

    // helper @ 0x1183394 (124 bytes, 31 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_1c = 0, local_8 = 0;
        *(__int128*)(&local_1c) = *(__int128*)((char*)(arg2) + 0x14);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_IPurchaseDriver);
        *(__int128*)(&local_10) = *(__int128*)((char*)(arg2) + 0x8);
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_3(arg1, &local_8);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1183394..0x1183410: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x118397c (168 bytes, 42 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118397c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xba))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb8))) == 0) {
                auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x6380f8);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_2_1);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_2_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_3_1 = x21->vfunc_5(0);
                        x0 = (int64_t)(vcall_3_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_6_1 = sub_96c98c(x20);
                    x0 = (int64_t)(call_6_1);
                }
            }
            *(uint8_t*)((char*)(arg0) + 0xba) = 0;
        }
        return x0;
        // 0x118397c..0x1183a24: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1183a5c (368 bytes, 92 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        *(uint8_t*)((char*)(arg0) + 0xb8) = 1;
        *(uint8_t*)((char*)(arg0) + 0xb9) = ((int32_t)((((int32_t)(arg2)) & 1)));
        sub_7e69b4(arg1, /* sret_x8= */ &local_8);
        x20 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_4_2 = x19->vfunc_3(0x6380f8);
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_4_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_4_2) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(x20);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_9_1);
        return x0;
        // 0x1183a5c..0x1183bcc: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0x1183bcc (940 bytes, 235 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_1183f78(arg0, 1);
        *(uint16_t*)((char*)(arg0) + 0xb8) = 1;
        auto call_0_2 = sub_118415c(call_0_1, arg1);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_1184264(arg0, arg1);
            x0 = (int64_t)(call_1_1);
        } else {
            if (*(int64_t*)(&g_data_0x256a0d0) != 0) {
                auto call_3_1 = sub_108e6e0();
                if (((call_3_1) & 1) == 0) goto loc_1183d30;
                loc_1183c3c: // loop header
                auto call_4_1 = sub_11844d8(arg0, arg1);
                if (((call_4_1) & 1) == 0) goto loc_1183e0c;
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                sub_5b5b84(&local_30, "[", 23);
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                sub_5b5b84(&local_18, "[", 46);
                local_68 = 1;
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x11870e4);
                local_48 = (int64_t)(&vtable_Sexy_Delegate0);
                local_70 = (int64_t)(g_data_0x118acc8);
                auto call_5_3 = sub_118a238(arg0, &local_30, &local_18, &local_48, sp);
                x0 = (int64_t)(call_5_3);
                goto loc_1183dc4;
            }
            auto call_6_1 = operator_new@plt(64);
            *(int64_t*)(call_6_1) = &vtable_CheatManager;
            *(int64_t*)((call_6_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x8) = (call_6_1 + 0x10);
            *(int64_t*)((call_6_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x22) + 0xd0) = call_6_1;
            *(int32_t*)((char*)(call_6_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_6_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_6_1) + 0x20) = (call_6_1 + 0x28);
            *(uint8_t*)((char*)(call_6_1) + 0x3c) = 0;
            auto call_6_2 = sub_108e6e0();
            if (((call_6_2) & 1) != 0) goto loc_1183c3c;
            loc_1183d30:
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            sub_5b5b84(&local_30, "[", 43);
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            sub_5b5b84(&local_18, "[", 41);
            local_68 = 1;
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x11870e4);
            local_48 = (int64_t)(&vtable_Sexy_Delegate0);
            local_70 = (int64_t)(g_data_0x118acc8);
            auto call_7_3 = sub_118a238(arg0, &local_30, &local_18, &local_48, sp);
            x0 = (int64_t)(call_7_3);
            loc_1183dc4:
            if (((local_0) & 1) == 0) {
                if (((local_18) & 1) != 0) goto loc_1183df0;
                loc_1183dd4: // loop header
                if (((local_30) & 1) != 0) goto loc_1183e00;
                goto loc_1183ed0;
            }
            auto call_12_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_12_1);
            if (((local_18) & 1) == 0) goto loc_1183dd4;
            loc_1183df0:
            auto call_13_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_13_1);
            if (((local_30) & 1) != 0) {
                loc_1183e00:
                auto call_14_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_14_1);
            }
        }
        loc_1183ed0:
        return x0;
        loc_1183e0c:
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 24);
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xc8), &local_48);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        x0 = (int64_t)((arg0 + 216));
        if (x0 != arg1) {
            auto v18_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v18_1);
        }
        x0 = (int64_t)((arg0 + 240));
        if (x0 != arg2) {
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v20_1);
        }
        auto vcall_21_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_6();
        if (((vcall_21_1) & 1) != 0) {
        } else {
            sub_954f98(*(int64_t*)(0x2593760));
        }
        auto call_24_1 = sub_1184a34(arg0);
        x0 = (int64_t)(call_24_1);
        goto loc_1183ed0;
        // 0x1183bcc..0x1183f78: 235 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // helper @ 0x1183f78 (472 bytes, 118 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1183f78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xc0) = ((int32_t)(arg1));
        sub_11873b4(arg0);
        std::string sso_20 = "PurchaseBroker Flow";
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c1a484
                case 0: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 8;
                    break;
                }
                case 1: {
                    std::string sso_0 = "SinglePurchase";
                    break;
                }
                case 2: {
                    sso_0 = "RestorePurchases";
                    break;
                }
                case 3: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    auto call_4_1 = operator_new@plt(32);
                    local_10 = (int64_t)(call_4_1);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                    *(__int128*)((char*)(call_4_1) + 0xd) = *(__int128*)((char*)("FulfillUnexpectedTransactions") + 0xd);
                    *(__int128*)(call_4_1) = *(__int128*)("FulfillUnexpectedTransactions");
                    *(uint8_t*)((char*)(call_4_1) + 0x1d) = 0;
                    break;
                }
                default: goto loc_11840a4;
            }
            loc_11840b4:
            auto call_7_1 = sub_1687918(&sso_20, sp);
            x0 = (int64_t)(call_7_1);
            if (((local_0) & 1) == 0) goto loc_11840d0;
            auto call_8_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_8_1);
            goto loc_11840d0;
        }
        loc_11840a4:
        sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sp);
        goto loc_11840b4;
        loc_11840d0:
        return x0;
        // 0x1183f78..0x1184150: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x118415c (264 bytes, 66 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118415c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_7e6f20(arg1, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        if (((call_0_2) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto vcall_6_2 = x19->vfunc_16();
        x19 = (int64_t)(((int32_t)(vcall_6_2)));
        goto loc_1184204;
        // 0x118415c..0x1184264: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1184264 (372 bytes, 93 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1184264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        sub_5b5b84(&local_20, "[", 30);
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 28);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x11870e4);
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_118a238(arg0, &local_20, &local_8, &local_38, arg1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        auto call_4_1 = sub_13d34b0(arg1, 1, &local_38);
        x0 = (int64_t)(call_4_1);
        if (((local_38) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_48);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x1184264..0x11843d8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // helper @ 0x1184a34 (356 bytes, 89 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1184a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0xc4) = ((int32_t)(arg1));
        std::string sso_20 = "PurchaseBroker State";
        sub_1187644(arg0, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_1687918(&sso_20, &local_8);
        x0 = (int64_t)(call_0_2);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc4));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(12)) {
            if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 4606) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) != 1) {
                    *(uint8_t*)((char*)(arg0) + 0x120) = 1;
                    auto call_7_1 = sub_12c6f24(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
                    x0 = (int64_t)(call_7_1);
                }
                loc_1184b04: // loop header
                return x0;
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x120))) == 0) goto loc_1184b04;
        *(uint8_t*)((char*)(arg0) + 0x120) = 0;
        auto call_11_1 = sub_12c7110(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9b8));
        x0 = (int64_t)(call_11_1);
        goto loc_1184b04;
        // 0x1184a34..0x1184b98: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1185690 (268 bytes, 67 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1185690(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(arg0);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)(&g_data_0x256a0d0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
        }
        sub_1183f78(arg0, 3);
        sub_1184a34(arg0, 12);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 26);
        auto call_2_4 = sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xc8), sp);
        x0 = (int64_t)(call_2_4);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x1185690..0x118579c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11870e4 (632 bytes, 158 instructions, role=helper_d5, classCallers=11)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11870e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x1414a20);
        sub_1184a34(arg0, 0);
        *(int32_t*)((char*)(arg0) + 0xc0) = 0;
        sub_5afa28((arg0 + 216), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 240), g_data_0x1c7dc30, 0);
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        x22 = 0x2513070;
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        sub_96c79c(*(int64_t*)(x22), g_data_0x1182f44);
        std::string sso_20 = "PurchaseBroker Flow";
        x1 = (int64_t)(*(int32_t*)((char*)(arg0) + 0xc0));
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c1a4cc
                case 0: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    local_0 = 8;
                    break;
                }
                case 1: {
                    std::string sso_0 = "SinglePurchase";
                    break;
                }
                case 2: {
                    sso_0 = "RestorePurchases";
                    break;
                }
                case 3: {
                    local_0 = 0;
                    local_8 = 0;
                    local_10 = 0;
                    auto call_9_1 = operator_new@plt(32);
                    local_10 = (int64_t)(call_9_1);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                    *(__int128*)((char*)(call_9_1) + 0xd) = *(__int128*)((char*)("FulfillUnexpectedTransactions") + 0xd);
                    *(__int128*)(call_9_1) = *(__int128*)("FulfillUnexpectedTransactions");
                    *(uint8_t*)((char*)(call_9_1) + 0x1d) = 0;
                    break;
                }
                default: goto loc_11872ac;
            }
            loc_11872bc:
            auto call_12_1 = sub_1687918(&sso_20, sp);
            x0 = (int64_t)(call_12_1);
            if (((local_0) & 1) == 0) goto loc_11872d8;
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
            goto loc_11872d8;
        }
        loc_11872ac:
        sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sp);
        goto loc_11872bc;
        loc_11872d8:
        return x0;
        // 0x11870e4..0x118735c: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x11873b4 (288 bytes, 72 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11873b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
        auto call_0_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 400);
        sub_941b1c(*(int64_t*)(0x2593760), ((int32_t)(((int32_t)(call_0_1)))), ((int32_t)(call_0_2)), /* sret_x8= */ &local_8);
        local_8 = 0;
        local_10 = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = local_8;
        *(int64_t*)((char*)(arg0) + 0xd0) = local_10;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        auto call_10_1 = sub_10dda78(*(int64_t*)((char*)(arg0) + 0xc8), 1);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x11873b4..0x11874d4: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1187644 (660 bytes, 165 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1187644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(12)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1c1a4ec
                case 0: goto loc_11876c0;
                case 1: goto loc_11876e4;
                case 2: goto loc_1187718;
                case 3: goto loc_1187738;
                case 4: goto loc_1187764;
                case 5: goto loc_1187794;
                case 6: goto loc_11877b4;
                case 7: case 8: goto loc_1187674;
                case 9: goto loc_11877f8;
                case 10: goto loc_1187828;
                case 11: goto loc_1187858;
                case 12: goto loc_1187898;
                default: goto loc_11876a8;
            }
            loc_11876c0:
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(uint8_t*)(sret_x8) = 8;
            *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656e6f4e;
            *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
            goto loc_11878cc;
        }
        loc_11876a8:
        return sub_14d5764("<<unknown:%d>>", /* sret_x8= */ sret_x8);
        loc_1187674:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_2_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_2_1;
        x0 = (int64_t)(call_2_1);
        x8 = 0x73747069;
        d0 = (double)(*(__int128*)(&"1")); /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */
        d1 = (double)(*(__int128*)("RestoringPurchasesWaitingForReceipts"));
        d2 = (double)(*(__int128*)((char*)("RestoringPurchasesWaitingForReceipts") + 0x10));
        loc_11877e4:
        *(int32_t*)((char*)(x0) + 0x20) = ((int32_t)x8);
        *(__int128*)(sret_x8) = d0;
        *(__int128*)(x0) = d1;
        *(__int128*)((char*)(x0) + 0x10) = d2;
        *(uint8_t*)((char*)(x0) + 0x24) = 0;
        loc_11878cc:
        return x0;
        loc_11876e4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 24;
        *(int32_t*)((char*)(sret_x8) + 0x9) = 0x656d6172;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("DrawOneFrame");
        *(uint8_t*)((char*)(sret_x8) + 0xd) = 0;
        goto loc_11878cc;
        loc_1187718:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 103;
        d0 = (double)(*(__int128*)("RetrievingCatalog"));
        loc_1187844:
        *(uint8_t*)(sret_x8) = ((int32_t)x8);
        *(uint8_t*)((char*)(sret_x8) + 0x11) = ((int32_t)x9);
        *(__int128*)((char*)(sret_x8) + 0x1) = d0;
        *(uint8_t*)((char*)(sret_x8) + 0x12) = 0;
        goto loc_11878cc;
        loc_1187738:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("UpdatingMagento") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("UpdatingMagento");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        goto loc_11878cc;
        loc_1187764:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 36;
        *(uint16_t*)((char*)(sret_x8) + 0x11) = 25971;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("WaitingForResponse");
        *(uint8_t*)((char*)(sret_x8) + 0x13) = 0;
        goto loc_11878cc;
        loc_1187794:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 116;
        d0 = (double)(*(__int128*)("WaitingForReceipt"));
        goto loc_1187844;
        loc_11877b4:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_10_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_10_1;
        x0 = (int64_t)(call_10_1);
        x8 = 0x65736e6f;
        d0 = (double)(*(__int128*)(&"1")); /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */
        d1 = (double)(*(__int128*)("RestoringPurchasesWaitingForResponse"));
        d2 = (double)(*(__int128*)((char*)("RestoringPurchasesWaitingForResponse") + 0x10));
        goto loc_11877e4;
        loc_11877f8:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 42;
        *(int64_t*)((char*)(sret_x8) + 0xe) = *(int64_t*)((char*)("WaitForDialogContinue") + 0xd);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("WaitForDialogContinue");
        *(uint8_t*)((char*)(sret_x8) + 0x16) = 0;
        goto loc_11878cc;
        loc_1187828:
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = 34;
        x9 = 108;
        d0 = (double)(*(__int128*)("WaitForDialogFail"));
        goto loc_1187844;
        loc_1187858:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_15_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_15_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_15_1) + 0xf) = *(__int128*)((char*)("FulfillingUnexpectedTransaction") + 0xf);
        *(__int128*)(call_15_1) = *(__int128*)("FulfillingUnexpectedTransaction");
        *(uint8_t*)((char*)(call_15_1) + 0x1f) = 0;
        x0 = (int64_t)(call_15_1);
        goto loc_11878cc;
        loc_1187898:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_16_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_16_1;
        *(uint8_t*)((char*)(call_16_1) + 0x20) = 0;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_16_1) = *(__int128*)("WaitingForUnexpectedTransactions");
        *(__int128*)((char*)(call_16_1) + 0x10) = *(__int128*)((char*)("WaitingForUnexpectedTransactions") + 0x10);
        x0 = (int64_t)(call_16_1);
        goto loc_11878cc;
        // 0x1187644..0x11878d8: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x118a238 (368 bytes, 92 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118a238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0;
        sub_1184a34(arg0, 9);
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        x22 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x24 != 0) {
            x8 = (int64_t)((x24 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x24->vfunc_2();
                std_shared_weak_count_release_weak@plt(x24);
            }
        }
        sub_11873b4(arg0);
        sub_10dd91c(*(int64_t*)((char*)(arg0) + 0xc8), arg1);
        sub_10dd9c0(*(int64_t*)((char*)(arg0) + 0xc8), arg2);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 17);
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg3) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg3) + 0x8);
        sub_10dd298(*(int64_t*)((char*)(arg0) + 0xc8), sp, &local_18, 1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_7_1 = sub_118ab08(arg0, arg4);
        x0 = (int64_t)(call_7_1);
        if (((x0) & 1) == 0) {
            auto call_8_1 = sub_10dde40(*(int64_t*)((char*)(arg0) + 0xc8));
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0x118a238..0x118a3a8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x118ab08 (276 bytes, 69 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118ab08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_7e69b4(arg1, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_6_2 = sub_8f9a64(x20, *(int64_t*)((char*)(arg0) + 0xc8), 1);
        x19 = (int64_t)(((int32_t)(call_6_2)));
        goto loc_118abb8;
        // 0x118ab08..0x118ac1c: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x118acc8 (28 bytes, 7 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_118acc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x118acc8..0x118ace4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11f50b0 (224 bytes, 56 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f50b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        sub_ce4dc8(arg0);
        auto call_0_2 = sub_cabc68();
        x19 = (int64_t)(((int32_t)(arg0)));
        if (((int32_t)(call_0_2)) == 12) {
            x8 = 0x258d820;
        } else {
            sub_ce4dc8();
            auto call_2_2 = sub_cabc68();
            if (((int32_t)(call_2_2)) == 22) {
                x8 = 0x258da18;
            } else {
                sub_ce4dc8();
                auto call_4_2 = sub_cabc68();
                if (((int32_t)(call_4_2)) == 15) {
                    x8 = 0x258d988;
                } else {
                    sub_ce4dc8();
                    auto call_6_2 = sub_cabc68();
                    if (((int32_t)(call_6_2)) != 23) goto loc_11f513c;
                    x8 = 0x258d908;
                }
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
        loc_11f5130: // loop header
        return x0;
        loc_11f513c:
        auto call_10_1 = sub_ce4e14();
        x0 = (int64_t)(call_10_1);
        if (x0 != 0) {
            x8 = (int64_t)(((int32_t)(x19)));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x288)) + 0x80))) == 0) goto loc_11f5180;
            x0 = (int64_t)(*(int64_t*)((char*)(0x258d8a0) + (x8 << 3)));
            goto loc_11f5130;
        }
        x0 = (int64_t)(((((int32_t)x19) == 5) ? g_data_0x258da00 : g_data_0x258db78));
        goto loc_11f5130;
        loc_11f5180:
        x0 = (int64_t)(*(int64_t*)((char*)(0x258d7a8) + (x8 << 3)));
        goto loc_11f5130;
        // 0x11f50b0..0x11f5190: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x12363a4 (388 bytes, 97 instructions, role=helper_d4, classCallers=5)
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

    // helper @ 0x1236858 (156 bytes, 39 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1236858(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0;
        int64_t local_4 = 0;
        local_4 = -1;
        auto call_0_1 = sub_12368f4(arg0, arg1, &local_4);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        x22 = (int64_t)(((int32_t)(arg2)));
        if ((((int32_t)(((int32_t)(x0)))) & 1) != 0) {
            sub_12369e8(arg0, arg1);
        } else {
            if ((((int32_t)x22) & 1) != 0) {
                sub_1236a84(x0, local_4, arg3);
            }
        }
        return (((int32_t)x19) & 1);
        // 0x1236858..0x12368f4: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x12368f4 (244 bytes, 61 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12368f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != x22) {
            x23 = (int64_t)(g_data_0x1c2a404);
            do {
                x8 = (int64_t)((((int32_t)(*(int32_t*)(x21))) - 11));
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(17)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x23) + (x8 << 2)) + x23)))))) { // jump table @ 0x1c2a404
                        case 0: goto loc_1236940;
                        case 1: goto loc_1236958;
                        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: goto loc_123699c;
                        case 16: goto loc_1236970;
                        case 17: goto loc_1236988;
                        default: goto loc_123699c;
                    }
                    loc_1236940:
                    auto call_4_1 = sub_123e72c(arg1);
                    if (((int32_t)(call_4_1)) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x4)))) {
                        goto loc_12369b0;
                    }
                }
                loc_123699c:
                x21 = (int64_t)((x21 + 12));
            } while (x22 != x21);
        }
        x0 = 1;
        loc_12369d4:
        return x0;
        loc_1236958:
        auto call_6_1 = sub_124050c(arg1);
        if (((int32_t)(call_6_1)) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x4)))) {
            goto loc_12369b8;
        }
        goto loc_123699c;
        loc_1236970:
        auto call_8_1 = sub_123e868(arg1);
        if (((int32_t)(call_8_1)) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x4)))) {
            goto loc_12369c0;
        }
        goto loc_123699c;
        loc_1236988:
        auto call_10_1 = sub_123ea38(arg1);
        if (((int32_t)(call_10_1)) < ((int32_t)(*(int32_t*)((char*)(x21) + 0x4)))) goto loc_12369c8;
        goto loc_123699c;
        loc_12369b0:
        x8 = 11;
        loc_12369cc:
        *(int32_t*)(arg2) = ((int32_t)x8);
        x0 = 0;
        goto loc_12369d4;
        loc_12369b8:
        x8 = 12;
        goto loc_12369cc;
        loc_12369c0:
        x8 = 27;
        goto loc_12369cc;
        loc_12369c8:
        x8 = 28;
        goto loc_12369cc;
        // 0x12368f4..0x12369e8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x12369e8 (156 bytes, 39 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12369e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x22 = (int64_t)(g_data_0x1c2a44c);
            do {
                x8 = (int64_t)((((int32_t)(*(int32_t*)(x20))) - 11));
                if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(17)) {
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x22) + (x8 << 2)) + x22)))))) { // jump table @ 0x1c2a44c
                        case 0: {
                            auto call_4_1 = sub_123e78c(arg1, *(int32_t*)((char*)(x20) + 0x4));
                            x0 = (int64_t)(call_4_1);
                            break;
                        }
                        case 1: {
                            auto call_5_1 = sub_12405fc(arg1, *(int32_t*)((char*)(x20) + 0x4));
                            x0 = (int64_t)(call_5_1);
                            break;
                        }
                        case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: break;
                        case 16: {
                            auto call_6_1 = sub_123e958(arg1, *(int32_t*)((char*)(x20) + 0x4));
                            x0 = (int64_t)(call_6_1);
                            break;
                        }
                        case 17: {
                            auto call_7_1 = sub_123eb28(arg1, *(int32_t*)((char*)(x20) + 0x4));
                            x0 = (int64_t)(call_7_1);
                            break;
                        }
                        default: break;
                    }
                }
                x20 = (int64_t)((x20 + 12));
            } while (x21 != x20);
        }
        return x0;
        // 0x12369e8..0x1236a84: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1236a84 (228 bytes, 57 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1236a84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)((((int32_t)(arg1)) - 11));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(17)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2a494) + (x8 << 2)) + g_data_0x1c2a494)))))) { // jump table @ 0x1c2a494
                case 0: {
                    local_8 = (int64_t)(&vtable_Sexy_Delegate0);
                    auto call_2_1 = sub_94341c(*(int64_t*)(0x2593760), x2, 0, &local_8);
                    x0 = (int64_t)(call_2_1);
                    break;
                }
                case 1: {
                    auto call_4_1 = sub_9435c0(*(int64_t*)(0x2593760), x2, 0);
                    x0 = (int64_t)(call_4_1);
                    break;
                }
                case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: break;
                case 16: {
                    auto call_3_1 = sub_9438ec(*(int64_t*)(0x2593760), x2);
                    x0 = (int64_t)(call_3_1);
                    break;
                }
                case 17: {
                    auto call_5_1 = sub_943a80(*(int64_t*)(0x2593760), x2);
                    x0 = (int64_t)(call_5_1);
                    break;
                }
                default: break;
            }
        }
        return x0;
        // 0x1236a84..0x1236b68: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1236bbc (196 bytes, 49 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1236bbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0, d6 = 0.0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg0));
        if (x9 != x8) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((x8 - 12) - x9)) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            x10 = (int64_t)((((uint64_t)(v1_1) >> 3) + 1));
            if ((uint64_t)(x10) > (uint64_t)(8)) goto loc_1236bfc;
            x0 = 0;
            goto loc_1236c64;
        }
        return 0;
        loc_1236bfc:
        int64_t prev_x10_4 = x10;
        x10 = (int64_t)((x9 + ((x10 - (((x10 & 7) == 0) ? 8 : (x10 & 7))) * 12)));
        x11 = (int64_t)((prev_x10_4 - (((prev_x10_4 & 7) == 0) ? 8 : (prev_x10_4 & 7))));
        d0 = (double)(0.0);
        d1 = (double)(simd_splat_gpr(((int32_t)x1)));
        d2 = (double)(0.0);
        do {
            d6 = (double)(simd_cmeq_4s(simd_ld3_vec((char*)(x9), 0), d1)); // 0x1236c38
            d3 = (double)(simd_and_16b(simd_ld3_vec((char*)(x9), 1), d6)); // 0x1236c3c
            d0 = (double)(simd_add_4s(d3, d0)); // 0x1236c40
            d3 = (double)(simd_cmeq_4s(simd_ld3_vec((char*)((x9 + 0x30)), 0), d1)); // 0x1236c44
            d3 = (double)(simd_and_16b(simd_ld3_vec((char*)((x9 + 0x30)), 1), d3)); // 0x1236c48
            d2 = (double)(simd_add_4s(d3, d2)); // 0x1236c4c
            x9 = (int64_t)((x9 + 96));
            x11 = (int64_t)((x11 - 8));
        } while (x11 != 0);
        d0 = (double)(simd_add_4s(d2, d0)); // 0x1236c54
        s0 = (float)(simd_addv(d0)); // 0x1236c58
        x0 = (int64_t)(std::bit_cast<uint32_t>(s0));
        x9 = (int64_t)(x10);
        loc_1236c64: // loop header
        auto v7_1 = (((int32_t)(((((int32_t)(*(int32_t*)(x9))) == ((int32_t)x1)) ? ((int32_t)(*(int32_t*)((char*)(x9) + 0x4))) : 0))) + ((int32_t)x0));
        x0 = (int64_t)(v7_1);
        x9 = (int64_t)((x9 + 0xc));
        if (x9 != x8) goto loc_1236c64;
        return x0;
        // 0x1236bbc..0x1236c80: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x123e734 (88 bytes, 22 instructions, role=helper_d8, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x124) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x124))) + ((int32_t)(arg1)))));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9ebcec();
        // 0x123e734..0x123e78c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x123e870 (232 bytes, 58 instructions, role=helper_d8, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cc8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x20), ((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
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
        // 0x123e870..0x123e958: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123e958 (224 bytes, 56 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e958(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) < ((int32_t)(arg1))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) : ((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x130))) - ((int32_t)(v0_1)))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cc8);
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
        // 0x123e958..0x123ea38: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123ea40 (232 bytes, 58 instructions, role=helper_d8, classCallers=11)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ea40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x134))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25ccc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x20), ((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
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
        // 0x123ea40..0x123eb28: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123eb28 (224 bytes, 56 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123eb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x134))) < ((int32_t)(arg1))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x134))) : ((int32_t)(arg1)));
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x134))) - ((int32_t)(v0_1)))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25ccc);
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
        // 0x123eb28..0x123ec08: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123ed00 (232 bytes, 58 instructions, role=helper_d8, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123ed00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x138) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x138))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cd4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x20), ((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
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
        // 0x123ed00..0x123ede8: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x123fdfc (240 bytes, 60 instructions, role=helper_d9, classCallers=13)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123fdfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (*(int64_t*)((char*)(arg0) + 0x168) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(arg1))))) * (int64_t)(int32_t)(24)));
        *(int32_t*)((char*)(v0_1) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v0_1) + 0x4))) + ((int32_t)(((int32_t)(arg2)))))));
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25ce4);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(*(int64_t*)(vcall_0_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_2) + 0x8));
        if (x22 != x23) {
            do {
                x22->vfunc_5(((int32_t)x20), ((int32_t)x21));
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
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
        // 0x123fdfc..0x123feec: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1240514 (232 bytes, 58 instructions, role=helper_d8, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1240514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int32_t*)((char*)(arg0) + 0x12c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x12c))) + ((int32_t)(((int32_t)(arg1)))))));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25cbc);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(vcall_0_1));
        x22 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (x21 != x23) {
            x22 = (int64_t)((((int32_t)x22) & 1));
            do {
                x21->vfunc_5(((int32_t)x20), ((int32_t)x22));
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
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
        // 0x1240514..0x12405fc: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x12405fc (224 bytes, 56 instructions, role=helper_d4, classCallers=710)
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

    // helper @ 0x1243fb4 (224 bytes, 56 instructions, role=helper_d8, classCallers=15)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1243fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(arg1)));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x278));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x270));
        if (*(int64_t*)((char*)(x0) + 0x278) != *(int64_t*)((char*)(x0) + 0x270)) {
            x9 = (int64_t)(x10);
            loc_1243ff0: // loop header
            if (((int32_t)(*(int32_t*)(x9))) != ((int32_t)x1)) {
                x9 = (int64_t)((x9 + 4));
                if (x8 != x9) goto loc_1243ff0;
            }
        }
        if (x8 == x9) {
            if (x8 != *(int64_t*)((char*)(x0) + 0x280)) {
                *(int32_t*)(x8) = ((int32_t)x1);
                *(int64_t*)((char*)(x0) + 0x278) = (x8 + 0x4);
            } else {
                sub_5ff174((x0 + 624), &local_4);
            }
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                operator_new@plt(232);
                sub_9ea554();
            }
            auto call_10_1 = sub_9ebcec();
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        // 0x1243fb4..0x1244094: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1245590 (112 bytes, 28 instructions, role=helper_d8, classCallers=16)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x3c8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3c8))) + ((int32_t)(arg1)))));
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        sub_9ebcec();
        return sub_96c79c(*(int64_t*)(0x2513070), g_data_0x1237e40);
        // 0x1245590..0x1245600: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x12bd3d0 (84 bytes, 21 instructions, role=helper_d5, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1692500(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIScrollingWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIScrollingWidget + 776);
        auto call_0_2 = sub_63772c((arg0 + 488));
        return call_0_2;
        // 0x12bd3d0..0x12bd424: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12c3aa8 (1884 bytes, 471 instructions, role=helper_d10, classCallers=11)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c3aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_1f = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        x9 = (int64_t)((v0_1 - 3));
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(x9) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c30bdc) + (x9 << 2)) + g_data_0x1c30bdc)))))) { // jump table @ 0x1c30bdc
                case 0: goto loc_12c3b00;
                case 1: goto loc_12c3c64;
                case 2: case 4: case 5: case 6: case 7: case 8: goto loc_12c3d84;
                case 3: goto loc_12c3ba4;
                case 9: goto loc_12c3d30;
                default: goto loc_12c3d84;
            }
            loc_12c3b00:
            auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "gem", 3);
            if (((int32_t)(call_2_1)) == 0) {
                std::string sso_10 = "StackImageGems";
                local_10 = 28;
                local_1f = 0;
                sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
                auto call_3_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_2, &local_8, /* sret_x8= */ &local_10);
                auto call_3_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_3_2);
                if (((call_3_4) & 1) != 0) goto loc_12c4104;
                auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_4_1)));
                x0 = (int64_t)(call_4_2);
                if (x0 == 0) goto loc_12c4104;
                auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_5_1);
                goto loc_12c4108;
            }
        }
        loc_12c3d84:
        sso_10 = "StackImageCoins";
        local_10 = 30;
        local_20 = 0;
        sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        loc_12c3ba4:
        auto call_6_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "sprout", 6);
        x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
        if (((int32_t)(call_6_1)) != 0) {
            auto call_7_1 = memcmp@plt(x20, "ticket", 6);
            if (((int32_t)(call_7_1)) == 0) {
                sso_10 = "StackImageTickets";
                sub_12c585c(&sso_10, ((int32_t)x19), /* sret_x8= */ &local_8);
                auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, &local_8, /* sret_x8= */ &sso_10);
                auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(&sso_10);
                x19 = (int64_t)(call_8_2);
                if (((call_8_4) & 1) != 0) goto loc_12c4104;
                auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&sso_10);
                auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_9_1)));
                x0 = (int64_t)(call_9_2);
                if (x0 == 0) goto loc_12c4104;
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &sso_10);
                x19 = (int64_t)(call_10_1);
                goto loc_12c4108;
            }
            goto loc_12c3d84;
        }
        sso_10 = "StackImageSprouts";
        sub_12c585c(&sso_10, ((int32_t)x19), /* sret_x8= */ &local_8);
        auto call_23_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_23_2, &local_8, /* sret_x8= */ &sso_10);
        auto call_23_4 = RtWeakPtr_IsNull_0x14d926c(&sso_10);
        x19 = (int64_t)(call_23_2);
        if (((call_23_4) & 1) == 0) {
            auto call_24_1 = RtWeakPtr_GetTableId_0x14d9178(&sso_10);
            auto call_24_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_24_1)));
            x0 = (int64_t)(call_24_2);
            if (x0 != 0) {
                auto call_25_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &sso_10);
                x19 = (int64_t)(call_25_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c3c64:
        x8 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
        if (((int32_t)(*(int32_t*)(x8))) != 0x6e696f63) {
            if (((int32_t)(*(int32_t*)(x8))) == 0x6c657566) goto loc_12c3f88;
            if (((int32_t)(*(int32_t*)(x8))) == 0x746e696d) {
                sso_10 = "StackImageMints";
                local_10 = 30;
                local_20 = 0;
                sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
                auto call_14_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_2, &local_8, /* sret_x8= */ &local_10);
                auto call_14_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x19 = (int64_t)(call_14_2);
                if (((call_14_4) & 1) != 0) goto loc_12c4104;
                auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_15_1)));
                x0 = (int64_t)(call_15_2);
                if (x0 == 0) goto loc_12c4104;
                auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_16_1);
                goto loc_12c4108;
            }
            goto loc_12c3d84;
        }
        sso_10 = "StackImageCoins";
        local_10 = 30;
        local_20 = 0;
        sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
        auto call_26_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_26_2, &local_8, /* sret_x8= */ &local_10);
        auto call_26_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_26_2);
        if (((call_26_4) & 1) == 0) {
            auto call_27_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_27_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_27_1)));
            x0 = (int64_t)(call_27_2);
            if (x0 != 0) {
                auto call_28_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_28_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c3d30:
        auto call_17_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "eventenergy1", 12);
        x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
        if (((int32_t)(call_17_1)) != 0) {
            auto call_18_1 = memcmp@plt(x20, "eventenergy2", 12);
            if (((int32_t)(call_18_1)) == 0) goto loc_12c400c;
            auto call_19_1 = memcmp@plt(x20, "eventenergy3", 12);
            if (((int32_t)(call_19_1)) == 0) goto loc_12c4088;
            goto loc_12c3d84;
        }
        sub_13fef8c(/* sret_x8= */ &local_10);
        sub_12c4570(&local_10, ((int32_t)x19));
        sub_105cb38(/* sret_x8= */ &local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_31_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_31_1, &local_8, /* sret_x8= */ &local_10);
        auto call_31_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_31_1);
        if (((call_31_3) & 1) == 0) {
            auto call_32_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_32_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_32_1)));
            x0 = (int64_t)(call_32_2);
            if (x0 != 0) {
                auto call_33_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_33_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c3f88:
        sso_10 = "StackImageFuel";
        local_10 = 28;
        local_1f = 0;
        sub_12c585c(&local_10, ((int32_t)x19), /* sret_x8= */ &local_8);
        auto call_34_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_34_2, &local_8, /* sret_x8= */ &local_10);
        auto call_34_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_34_2);
        if (((call_34_4) & 1) == 0) {
            auto call_35_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_35_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_35_1)));
            x0 = (int64_t)(call_35_2);
            if (x0 != 0) {
                auto call_36_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_36_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c400c:
        sub_13fef8c(1, /* sret_x8= */ &local_10);
        sub_12c4570(&local_10, ((int32_t)x19));
        sub_105cb38(/* sret_x8= */ &local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_39_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_39_1, &local_8, /* sret_x8= */ &local_10);
        auto call_39_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_39_1);
        if (((call_39_3) & 1) == 0) {
            auto call_40_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_40_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_40_1)));
            x0 = (int64_t)(call_40_2);
            if (x0 != 0) {
                auto call_41_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_41_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        loc_12c4088:
        sub_13fef8c(2, /* sret_x8= */ &local_10);
        sub_12c4570(&local_10, ((int32_t)x19));
        sub_105cb38(/* sret_x8= */ &local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_44_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_44_1, &local_8, /* sret_x8= */ &local_10);
        auto call_44_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(call_44_1);
        if (((call_44_3) & 1) == 0) {
            auto call_45_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_45_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_45_1)));
            x0 = (int64_t)(call_45_2);
            if (x0 != 0) {
                auto call_46_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_46_1);
                goto loc_12c4108;
            }
        }
        goto loc_12c4104;
        // 0x12c3aa8..0x12c4204: 471 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 85 basic blocks (28 unwind)
    }

    // helper @ 0x12c44d4 (156 bytes, 39 instructions, role=helper_d9, classCallers=8)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c44d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_13fef8c(((int32_t)(arg1)), /* sret_x8= */ sp);
        sub_12c4570(sp, ((int32_t)(((int32_t)(arg0)))));
        auto call_0_3 = sub_105cb38(/* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_3);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x12c44d4..0x12c4570: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1325268 (684 bytes, 171 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1325268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (x0 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xc0) != 0) goto loc_1325488;
            goto loc_13253c0;
        }
        auto call_3_1 = operator_new@plt(368);
        sub_163b934(call_3_1, 0, 0, 0, 0);
        *(int64_t*)((char*)(arg0) + 0xb8) = call_3_1;
        sub_153bc20(&local_8, 0, 0, 0, 0);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x130) = *(__int128*)(&local_8);
        sub_153bc20(&local_8, 0, 0, 0, 0);
        *(__int128*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x120) = *(__int128*)(&local_8);
        auto call_3_5 = sub_5e7aa4(g_data_0x2591188);
        auto call_3_6 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        sub_163baac(*(int64_t*)((char*)(arg0) + 0xb8), call_3_5, ((int32_t)(call_3_6)));
        auto call_3_8 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x164) = ((int32_t)(call_3_8));
        sub_163bed8(*(int64_t*)((char*)(arg0) + 0xb8), 1);
        sub_163bef4(*(int64_t*)((char*)(arg0) + 0xb8), 0);
        sub_163baa0(*(int64_t*)((char*)(arg0) + 0xb8), 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xb8)))->vfunc_18(1);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x168) = 1;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(arg0) + 0xc0) == 0) {
            loc_13253c0:
            auto call_4_1 = operator_new@plt(368);
            auto call_4_2 = sub_5e7aa4(g_data_0x25911b0);
            sub_163b934(call_4_1, call_4_2, 0, 0, 0);
            *(int64_t*)((char*)(arg0) + 0xc0) = call_4_1;
            auto call_4_4 = sub_5e7aa4(g_data_0x2591160);
            auto call_4_5 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            sub_163baac(call_4_1, call_4_4, ((int32_t)(call_4_5)));
            auto call_4_7 = sub_6d0e74(*(int64_t*)(0x25a4618), 0);
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x164) = ((int32_t)(call_4_7));
            sub_163bed8(*(int64_t*)((char*)(arg0) + 0xc0), 1);
            sub_163bef4(*(int64_t*)((char*)(arg0) + 0xc0), 0);
            sub_163baa0(*(int64_t*)((char*)(arg0) + 0xc0), 0);
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_18(1);
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xc0)) + 0x168) = 1;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        }
        loc_1325488:
        *(float*)((char*)(arg0) + 0xcc) = farg1;
        *(float*)((char*)(arg0) + 0xd0) = farg2;
        *(float*)((char*)(arg0) + 0xc8) = farg0;
        x0->vfunc_92(((double)(farg0)));
        auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_92(((double)(*(float*)((char*)(arg0) + 0xcc))));
        *(int32_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int32_t*)((char*)(arg0) + 0xd4) = 0;
        x0 = (int64_t)(vcall_5_2);
        return x0;
        // 0x1325268..0x1325514: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x135db7c (476 bytes, 119 instructions, role=helper_d5, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135db7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_135dc0c: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_135dc04;
                goto loc_135dc7c;
            }
            if ((nzcv & 2u) != 0u) goto loc_135dc40;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_135dc40;
            x25 = (int64_t)(x8);
            goto loc_135dc0c;
        }
        x25 = (int64_t)(x24);
        loc_135dc40:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_135dc48: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_135dca4:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_135dcb0: // loop header
            auto call_21_1 = sub_135ee8c(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_135dcb0;
                goto loc_135dd24;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_135dd58(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_135dd24:
        return x19;
        loc_135dc04: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_135dc0c;
        loc_135dc7c:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_135dc48;
        }
        goto loc_135dca4;
        // 0x135db7c..0x135dd58: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x135dd58 (372 bytes, 93 instructions, role=helper_d6, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135dd58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_UpgradeLevelScreenState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_UpgradeLevelScreenState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_135de48;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_135dea4;
        }
        return sub_136178c(arg0, x2);
        loc_135de48:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_135de90;
                goto loc_135dea0;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_135de90:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_135dea0:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_135dea4:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x135dd58..0x135decc: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x135e090 (1208 bytes, 302 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135e090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UILevelUpgradeDialog;
        *(int32_t*)((char*)(arg0) + 0xe0) = 0;
        *(int32_t*)((char*)(arg0) + 0x110) = 0;
        *(int32_t*)((char*)(arg0) + 0x140) = 0;
        *(int64_t*)((char*)(arg0) + 0x160) = 0;
        *(int32_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x190) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int32_t*)((char*)(arg0) + 0xb8) = -1;
        *(__int128*)((char*)(arg0) + 0xd0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x130) = 0.0;
        *(__int128*)((char*)(arg0) + 0x150) = 0.0;
        *(__int128*)((char*)(arg0) + 0x180) = 0.0;
        *(int64_t*)((char*)(arg0) + 0xc0) = &vtable_Sexy_Delegate1_UpgradeLevelScreenState;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xf0) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = &vtable_Sexy_Delegate1_UpgradeLevelScreenState;
        *(int64_t*)((char*)(arg0) + 0x128) = 0;
        *(__int128*)((arg0 + 456)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x260) = 0;
        *(__int128*)((char*)(arg0) + 0x250) = 0.0;
        *(__int128*)((arg0 + 568)) = 0.0;
        *(__int128*)((arg0 + 552)) = 0.0;
        *(__int128*)((arg0 + 536)) = 0.0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 616));
        sub_135e548(arg0, 1);
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int64_t*)((char*)(arg0) + 0x170) = 0;
        *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)(*(int32_t*)((char*)(x21) + 0x18)));
        *(int32_t*)((char*)((arg0 + 384)) + 0x18) = 0;
        *(int64_t*)((char*)((arg0 + 384)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 384)) + 0x10) = 0;
        *(int64_t*)((arg0 + 384)) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = *(int64_t*)((char*)(arg0) + 0x1c8);
        *(double*)((arg0 + 436)) = simd_splat_gpr(0x7f7fffff);
        *(int32_t*)((char*)(arg0) + 0x270) = -1;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        arg0->vfunc_52(0, 0, *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf4), *(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0xf8));
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(__int128*)((arg0 + 488)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x1e0) = 0;
        *(__int128*)((arg0 + 520)) = 0.0;
        std::string sso_0 = "LevelCommon";
        sub_949798(*(int64_t*)(0x2593760), sp);
        x21 = 0x2593760;
        sso_0 = "LevelEffects";
        sub_949798(*(int64_t*)(x21), sp);
        sso_0 = "PrizeEffectsCommon";
        sub_949798(*(int64_t*)(x21), sp);
        sso_0 = "UI_Almanac";
        sub_949798(*(int64_t*)(x21), sp);
        sso_0 = "UI_Almanac_Gradients";
        sub_949798(*(int64_t*)(x21), sp);
        sso_0 = "UI_Almanac_StatIcons";
        auto call_12_1 = sub_949798(*(int64_t*)(x21), sp);
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x135e090..0x135e548: 302 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 51 basic blocks (6 unwind)
    }

    // helper @ 0x135e548 (616 bytes, 154 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135e548(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0xb8));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((x0 + 0xb8)))) != ((int32_t)(x21))) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(56);
                *(int64_t*)((char*)(x23) + 0xe0) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(int64_t*)(call_2_1) = &vtable_StateMachineTableBuilder;
                *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
                *(int64_t*)((call_2_1 + 0x28)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = (call_2_1 + 0x28);
                x22 = (int64_t)(call_2_1);
            }
            auto vcall_3_1 = arg0->vfunc_0();
            auto call_3_2 = sub_135ee8c(x22, vcall_3_1);
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))))));
            double fv3_3 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x1c);
            *(__int128*)(&local_24) = fv3_3;
            double fv3_4 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x10);
            *(__int128*)(&local_18) = fv3_4;
            auto v3_5 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x30);
            double fv3_6 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x4c);
            *(__int128*)(&local_54) = fv3_6;
            double fv3_7 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x40);
            *(__int128*)(&local_48) = fv3_7;
            auto v3_8 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x60);
            double fv3_9 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x7c);
            *(__int128*)(&local_84) = fv3_9;
            double fv3_10 = *(__int128*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x70);
            *(__int128*)(&local_78) = fv3_10;
            auto v3_11 = *(int64_t*)((char*)((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176)))) + 0x90);
            local_b0 = 0;
            local_a0 = 0;
            auto v3_12 = *(uint8_t*)(((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
            x0 = (int64_t)(((char*)(&local_8) + 152));
            x8 = (int64_t)(*(int64_t*)(call_3_2));
            x9 = (int64_t)(((*(int64_t*)(call_3_2) + ((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(176))) + 0x98));
            if (((v3_12) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x9);
            } else {
                int64_t prev_x8_5 = x8;
                x8 = (int64_t)((x8 + (((int32_t)(x21)) * 176)));
                x21 = (int64_t)(*(int64_t*)((char*)((prev_x8_5 + (((int32_t)(x21)) * 176))) + 0xa0));
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_135e790;
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
                if ((uint64_t)(x21) < (uint64_t)(23)) {
                    local_a0 = (int64_t)(((int32_t)((x21 << 1))));
                    x23 = (int64_t)((x0 + 1));
                    if (x21 != 0) goto loc_135e6e0;
                    goto loc_135e6f0;
                }
                auto call_9_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                local_a0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                x23 = (int64_t)(call_9_1);
                loc_135e6e0:
                memcpy@plt(x23, x22, x21);
                loc_135e6f0:
                *(uint8_t*)((char*)(x23) + x21) = 0;
            }
            auto call_12_1 = sub_135ef1c(arg0, &local_8);
            x0 = (int64_t)(call_12_1);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x168) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            if (((local_a0) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_15_1);
            }
        }
        return x0;
        loc_135e790:
        throw_length_error_0x5ac64c();
        // 0x135e548..0x135e7b0: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x135edc4 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135edc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        *(int32_t*)((char*)(arg0) + 0x1a8) = ((int32_t)(arg1));
        *(int32_t*)((char*)(arg0) + 0x1ac) = ((int32_t)(arg2));
        sub_135e548(arg0, 2);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_UI_PlantLevel_LevelUp_Start", 0);
        // 0x135edc4..0x135ee8c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x135ee8c (144 bytes, 36 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ee8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_135ef0c;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_135ee8c(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_135ef10:
                return x0;
            }
            auto call_7_1 = sub_135db7c(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_135ef10;
        }
        x0 = 0;
        goto loc_135ef10;
        loc_135ef0c:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_135ef10;
        // 0x135ee8c..0x135ef1c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x135ef1c (256 bytes, 64 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_135ef1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_135ef70;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_135ef70:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_135f008;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_135f008:
            x0 = 1;
        }
        return x0;
        // 0x135ef1c..0x135f01c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x1361530 (272 bytes, 68 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361530(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x21 + 8), arg1);
        x20 = (int64_t)(sp);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        sub_14d91c8((arg0 + 616), x20);
        auto call_5_2 = RtWeakPtr_Reset_0x14d9154(x20);
        x0 = (int64_t)(call_5_2);
        return x0;
        // 0x1361530..0x1361640: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x1361640 (92 bytes, 23 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1361640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(arg0);
        sub_9402d4(*(int64_t*)(0x2593760));
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_19(arg0);
        // 0x1361640..0x136169c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x136169c (40 bytes, 10 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136169c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12(arg0);
        // 0x136169c..0x13616c4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13616c4 (32 bytes, 8 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_13616c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 396)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x180) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x1a0) = *(int64_t*)((char*)(arg1) + 0x28);
        return;
        // 0x13616c4..0x13616e4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x136178c (804 bytes, 201 instructions, role=helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_136178c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_1361a80;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_1361834: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_UpgradeLevelScreenState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_UpgradeLevelScreenState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_UpgradeLevelScreenState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1361a90;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_1361928;
                    goto loc_1361938;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_1361928:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_1361938:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_UpgradeLevelScreenState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1361a80:
        x21 = 0;
        goto loc_1361834;
        loc_1361a90:
        throw_length_error_0x5ac64c(x23);
        // 0x136178c..0x1361ab0: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x13ab7b4 (344 bytes, 86 instructions, role=helper_d10, classCallers=14)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13ab7b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8();
        std::string sso_20 = "SproutStore";
        auto call_0_2 = sub_75c7c0(call_0_1, &sso_20);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            std::string sso_8 = "ZenGarden";
            auto call_1_2 = sub_75c7c0(call_1_1, &sso_8);
            if (((call_1_2) & 1) == 0) goto loc_13ab874;
            auto call_2_1 = sub_8bf6fc();
            auto call_2_2 = sub_1246048(call_2_1, g_data_0x25931f0);
            x19 = (int64_t)(((int32_t)(call_2_2)));
            if (((local_8) & 1) != 0) goto loc_13ab880;
            goto loc_13ab888;
        }
        x19 = 0;
        if (((local_20) & 1) == 0) {
        } else {
            loc_13ab890:
            operator_delete@plt(local_30);
        }
        do {
            return (((int32_t)x19) & 1);
            loc_13ab874:
            x19 = 0;
            loc_13ab888:
        } while (((local_20) & 1) == 0);
        goto loc_13ab890;
        // 0x13ab7b4..0x13ab90c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x13cd8e0 (564 bytes, 141 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cd8e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
        }
        x21 = (int64_t)(call_2_1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_21(/* sret_x8= */ &local_30);
        auto call_6_3 = sub_11844d8(x20, &local_30);
        x21 = (int64_t)(((int32_t)(call_6_3)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if ((((int32_t)x21) & 1) != 0) {
            auto call_9_1 = sub_1185690(x20);
            x0 = (int64_t)(call_9_1);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg0);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
            sub_13cdebc(&local_8, /* sret_x8= */ &local_30);
            sub_13cdb14(&local_18, &local_30);
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_13cda3c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_13cda38;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_13cda38:
            ((auto(*)(...))(x8))(x0);
            loc_13cda3c:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_15_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_15_2);
        }
        return x0;
        // 0x13cd8e0..0x13cdb14: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // helper @ 0x13cdb14 (936 bytes, 234 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cdb14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_28);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x21 = (int64_t)(call_2_1);
                goto loc_13cdb88;
            }
        }
        x21 = 0;
        loc_13cdb88:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto vcall_4_2 = x21->vfunc_11();
        x0 = (int64_t)(vcall_4_2);
        if ((uint64_t)(((int32_t)(x0))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)x0)))) { // jump table @ 0x1c3dcd8
                case 0: case 1: goto loc_13cdbc0;
                case 2: goto loc_13cdd20;
                case 3: goto loc_13cdcec;
                case 4: goto loc_13cdd84;
                case 5: goto loc_13cdd54;
                case 6: goto loc_13cddb8;
                default: goto loc_13cddc0;
            }
            loc_13cdbc0:
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            x21 = (int64_t)(call_8_1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
            x21->vfunc_21(/* sret_x8= */ &local_28);
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
            x19->vfunc_32(/* sret_x8= */ &local_10);
            auto call_16_3 = sub_1183bcc(x20, &local_28, &local_10);
            x0 = (int64_t)(call_16_3);
            if (((local_10) & 1) != 0) {
                auto call_17_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_17_1);
            }
            if (((local_28) & 1) != 0) {
                auto call_19_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_19_1);
            }
        }
        loc_13cddc0:
        return x0;
        loc_13cdcec:
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, arg0);
        sub_13cdfac(&local_60, arg1);
        auto call_20_4 = RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(call_20_4);
        goto loc_13cddc0;
        loc_13cdd20:
        RtWeakPtr_InitNull_0x14d90dc(&local_40);
        RtWeakPtr_CopyAssign_0x14d920c(&local_40, arg0);
        sub_13ce3a8(&local_40, arg1);
        auto call_21_4 = RtWeakPtr_Reset_0x14d9154(&local_40);
        x0 = (int64_t)(call_21_4);
        goto loc_13cddc0;
        loc_13cdd54:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg0);
        sub_13ce774(sp);
        auto call_22_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_22_4);
        goto loc_13cddc0;
        loc_13cdd84:
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, arg0);
        sub_13ce1a8(&local_50, arg1);
        auto call_23_4 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_23_4);
        goto loc_13cddc0;
        loc_13cddb8:
        auto call_24_1 = sub_13ce5a8(arg0);
        x0 = (int64_t)(call_24_1);
        goto loc_13cddc0;
        // 0x13cdb14..0x13cdebc: 234 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 49 basic blocks (8 unwind)
    }

    // helper @ 0x13cdebc (240 bytes, 60 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cdebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        *(int64_t*)((char*)(sret_x8) + 0x20) = 0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        auto call_0_3 = operator_new@plt(24);
        auto v0_4 = &vtable_std_function_func_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_std_allocator_Store_CreateNonCashErrorHandlerForProduct_MarketPurchaseInfo_5_void_PurchaseFailedReason;
        *(int64_t*)(call_0_3) = (v0_4 + 16);
        RtWeakPtr_InitNull_0x14d90dc((call_0_3 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((call_0_3 + 0x8), &local_8);
        *(int64_t*)((char*)(sret_x8) + 0x20) = call_0_3;
        *(int64_t*)((char*)(call_0_3) + 0x10) = local_10;
        auto call_0_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_7);
        return x0;
        // 0x13cdebc..0x13cdfac: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x13cdfac (508 bytes, 127 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_13936ec-13ce1a8.asm | functions_cpp/libPVZ2_13936ec-13ce1a8.cpp
    static auto sub_13cdfac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_d14c10(arg0, 3);
        auto call_2_3 = sub_124050c(vcall_2_1);
        if (((int32_t)(call_2_3)) < ((int32_t)(((int32_t)(call_2_2))))) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, arg0, /* sret_x8= */ &local_30);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_13ce0c4;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_13ce0c4;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_7_1);
            goto loc_13ce0c8;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        sub_13ce774(&local_20);
        auto call_8_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_4);
        loc_13ce120:
        return x0;
        loc_13ce0c4:
        x20 = 0;
        loc_13ce0c8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x20->vfunc_21(/* sret_x8= */ &local_8);
        sub_1183a5c(x21, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            local_8 = 0;
            auto vcall_13_1 = x0->vfunc_6(&local_8);
            x0 = (int64_t)(vcall_13_1);
        }
        goto loc_13ce120;
        // 0x13cdfac..0x13ce1a8: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x13ce1a8 (512 bytes, 128 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ce1a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_d14c10(arg0, 4);
        auto call_2_3 = sub_123ea38(vcall_2_1);
        if (((int32_t)(call_2_3)) < ((int32_t)(((int32_t)(call_2_2))))) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, arg0, /* sret_x8= */ &local_30);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_13ce2c0;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_13ce2c0;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_7_1);
            goto loc_13ce2c4;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        sub_13ce774(&local_20);
        auto call_8_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_4);
        loc_13ce320:
        return x0;
        loc_13ce2c0:
        x20 = 0;
        loc_13ce2c4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x20->vfunc_21(/* sret_x8= */ &local_8);
        sub_1183a5c(x21, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            local_8 = 1;
            auto vcall_13_1 = x0->vfunc_6(&local_8);
            x0 = (int64_t)(vcall_13_1);
        }
        goto loc_13ce320;
        // 0x13ce1a8..0x13ce3a8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x13ce3a8 (512 bytes, 128 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ce3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x20 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        auto vcall_2_1 = x8->vfunc_3();
        auto call_2_2 = sub_d14c10(arg0, 2);
        auto call_2_3 = sub_123e72c(vcall_2_1);
        if (((int32_t)(call_2_3)) < ((int32_t)(((int32_t)(call_2_2))))) {
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            }
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, arg0, /* sret_x8= */ &local_30);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            x22 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_13ce4c0;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_13ce4c0;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x20 = (int64_t)(call_7_1);
            goto loc_13ce4c4;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg0);
        sub_13ce774(&local_20);
        auto call_8_4 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_4);
        loc_13ce520:
        return x0;
        loc_13ce4c0:
        x20 = 0;
        loc_13ce4c4:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x20->vfunc_21(/* sret_x8= */ &local_8);
        sub_1183a5c(x21, &local_8, 0);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            local_8 = 2;
            auto vcall_13_1 = x0->vfunc_6(&local_8);
            x0 = (int64_t)(vcall_13_1);
        }
        goto loc_13ce520;
        // 0x13ce3a8..0x13ce5a8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x13ce5a8 (460 bytes, 115 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ce5a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c(g_data_0x2593b48, arg0);
        x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x19->vfunc_36(/* sret_x8= */ &local_20);
        auto call_4_3 = sub_c5e294();
        auto call_4_4 = sub_11f50b0(5);
        local_8 = 0;
        local_18 = 0;
        sub_5b5b84(&local_8, "[", 52);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_EASquaredAdFinishedReason_EASquaredAdFinishedReason);
        auto vcall_4_6 = call_4_3->vfunc_4(call_4_4, &local_8, &local_38, &local_20);
        x0 = (int64_t)(vcall_4_6);
        if (((local_8) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_5_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x13ce5a8..0x13ce774: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0x13ce774 (1408 bytes, 352 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13ce774(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_70);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x20 = (int64_t)(call_2_1);
                goto loc_13ce7e8;
            }
        }
        x20 = 0;
        loc_13ce7e8:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        x20->vfunc_20(/* sret_x8= */ &local_58);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5b5b84(&local_70, "[", 33);
        local_38 = 0;
        local_28 = 0;
        auto call_4_4 = wcslen@plt(((((local_58) & 1) == 0) ? (&local_58 | 4) : local_68));
        sub_5b5b84(&local_28, ((((local_58) & 1) == 0) ? (&local_58 | 4) : local_68), call_4_4);
        sub_14a4c04(&local_70, "{", &local_28, /* sret_x8= */ &local_40);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5b5b84(&local_70, "[", 28);
        auto call_8_2 = sub_947df4(*(int64_t*)(0x2593760), &local_70, &local_40);
        x20 = (int64_t)(call_8_2);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto v10_1 = &vtable_std_function_func_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_0_std_allocator_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_0_void;
        local_70 = (int64_t)((v10_1 + 16));
        sub_10ddda4(x20, -1, &local_70);
        x0 = (int64_t)(local_90);
        if (&local_70 != x0) {
            if (x0 == 0) goto loc_13ce92c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13ce928;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13ce928:
        ((auto(*)(...))(x8))(x0);
        loc_13ce92c:
        sub_10dde40(x20);
        sub_10dda78(x20, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, arg0);
        auto call_15_5 = sub_5b5394(&local_18, 0, ((x20 == 0) ? 0 : (x20 + 184)), 2);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_15_7 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2593b20, /* sret_x8= */ &local_28);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_7, &local_28, /* sret_x8= */ &local_70);
        auto call_15_10 = RtWeakPtr_IsNull_0x14d926c(&local_70);
        x21 = (int64_t)(call_15_5);
        x22 = (int64_t)(call_15_7);
        if (((call_15_10) & 1) == 0) {
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 != 0) {
                auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                x22 = (int64_t)(call_17_1);
                goto loc_13ce9e4;
            }
        }
        x22 = 0;
        loc_13ce9e4:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        if (x22 != 0) {
            auto call_20_1 = sub_152282c();
            auto vcall_20_2 = x22->vfunc_4(call_20_1);
            x22 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x22 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_21_2 = sub_152362c(x22);
        auto call_21_3 = sub_6d0e88(*(int64_t*)(0x25a4618), 100.0f);
        x21->vfunc_52(0, 0, ((int32_t)(call_21_3)), ((int32_t)(((float)((int32_t)(((int32_t)(((int32_t)(call_21_2))))))))), call_21_3, ((float)((int32_t)(((int32_t)(((int32_t)(call_21_2))))))));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
        local_90 = 0;
        local_10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        auto call_21_7 = operator_new@plt(24);
        auto v21_8 = &vtable_std_function_func_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_std_allocator_Store_showNonCashPurchaseConfirmationDialog_MarketPurchaseInfo_1_void;
        *(int64_t*)(call_21_7) = (v21_8 + 16);
        RtWeakPtr_InitNull_0x14d90dc((call_21_7 + 0x8));
        RtWeakPtr_CopyAssign_0x14d920c((call_21_7 + 0x8), &local_8);
        *(int64_t*)((char*)(call_21_7) + 0x10) = local_10;
        sub_10dd584(x20, x21, &local_70);
        x0 = (int64_t)(local_90);
        if (&local_70 != x0) {
            if (x0 == 0) goto loc_13ceafc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_13ceaf8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_13ceaf8:
        ((auto(*)(...))(x8))(x0);
        loc_13ceafc:
        auto call_26_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_26_1);
        if (((local_40) & 1) != 0) {
            auto call_27_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_27_1);
        }
        if (((local_58) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_68);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x13ce774..0x13cecf4: 352 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 82 basic blocks (18 unwind)
    }

    // helper @ 0x13d1be4 (1272 bytes, 318 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d1be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_100 = 0, local_110 = 0, local_130 = 0, local_140 = 0, local_158 = 0, local_168 = 0, local_170 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_2_1);
                goto loc_13d1c60;
            }
        }
        x21 = 0;
        loc_13d1c60:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x21->vfunc_21(/* sret_x8= */ &local_158);
        sub_14557dc(arg0, &local_158);
        if (((local_158) & 1) != 0) {
            operator_delete@plt(local_168);
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2571570));
        if (x21 == 0) {
            operator_new@plt(40);
            sub_109f36c();
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x570));
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_12_2 = sub_10a163c(x21, x22);
        sub_852c5c(&local_d0, call_12_2);
        x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x570));
        if (x21 == 0) {
            auto call_13_1 = operator_new@plt(40);
            sub_109f36c(call_13_1);
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x570));
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_18_2 = sub_109b894(x21, x22);
        sub_867f00(&local_20, call_18_2);
        if (local_e8 >= 1) {
            if (local_f0 >= 1) {
                if (((int32_t)(local_c8)) >= 1) {
                    sub_1064884(&local_20, /* sret_x8= */ &local_170);
                    auto call_21_2 = sub_5d8abc(&local_170);
                    RtWeakPtr_Reset_0x14d9154(&local_170);
                    if ((((int32_t)(((int32_t)(call_21_2)))) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                        x20->vfunc_21(/* sret_x8= */ &local_8);
                        sub_14559b8(arg0, &local_8, local_f0);
                        if (((local_8) & 1) != 0) {
                            operator_delete@plt(local_18);
                        }
                    }
                }
            }
        }
        auto call_28_1 = MarketScheduleProductConfig_vfunc_2_0x9089a4(&local_20);
        x0 = (int64_t)(call_28_1);
        if (((local_130) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_140);
            x0 = (int64_t)(call_29_1);
        }
        if (x20 != 0) {
            if (arg0 != x20) {
                do {
                    ((RtObject*)((x19 - 0xb0)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0xb0));
                } while (x20 != x19);
                x0 = (int64_t)(local_110);
                goto loc_13d1ed8;
            }
            x0 = (int64_t)(x20);
            loc_13d1ed8:
            auto call_35_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_35_1);
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_100);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_f8);
                goto loc_13d1f20;
            }
            x0 = (int64_t)(x19);
            loc_13d1f20:
            auto call_44_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_44_1);
        }
        if (((local_d0) & 1) != 0) {
            auto call_46_1 = operator_delete@plt(local_e0);
            x0 = (int64_t)(call_46_1);
        }
        return x0;
        // 0x13d1be4..0x13d20dc: 318 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 90 basic blocks (11 unwind)
    }

    // helper @ 0x13d2254 (1736 bytes, 434 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d2254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0;
        if (((int32_t)(arg0)) == 0) {
            auto call_1_1 = sub_5d8abc(g_data_0x2593b48);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, g_data_0x2593b48, /* sret_x8= */ &local_18);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_18);
                x19 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_13d2334;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_13d2334;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x19 = (int64_t)(call_4_1);
                goto loc_13d2338;
            }
        }
        sub_96c79c(*(int64_t*)(0x2513070), 0x1054da0);
        loc_13d22ec: // loop header
        sub_14d90e4(&local_48, 0);
        sub_14d91c8(g_data_0x2593b48, &local_48);
        auto call_6_3 = RtWeakPtr_Reset_0x14d9154(&local_48);
        x0 = (int64_t)(call_6_3);
        return x0;
        loc_13d2334:
        x19 = 0;
        loc_13d2338:
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x19->vfunc_22(/* sret_x8= */ &local_48);
        x19 = (int64_t)RtWeakPtr_Resolve(g_data_0x2593b48);
        auto vcall_13_2 = x19->vfunc_12();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(vcall_13_2)));
        if (x0 == 0) {
            auto call_14_1 = operator_new@plt(232);
            sub_9ea554(call_14_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        auto vcall_15_1 = x0->vfunc_3();
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, g_data_0x2593b48);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        *(double*)(&local_40) = simd_splat_imm(0xffffffff00000000);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_30);
        sub_13d1be4(vcall_15_1, &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x8 = (int64_t)(local_48);
        x9 = (int64_t)((((((local_48) & 1) == 0) ? ((uint64_t)(local_48) >> 1) : local_50) - 3));
        if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_50) - 3)) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c3dd10) + (x9 << 2)) + g_data_0x1c3dd10)))))) { // jump table @ 0x1c3dd10
                case 0: goto loc_13d247c;
                case 1: goto loc_13d24e4;
                case 2: case 4: case 5: case 6: case 7: case 8: goto loc_13d27c0;
                case 3: goto loc_13d2560;
                case 9: goto loc_13d2608;
                default: goto loc_13d27c0;
            }
            loc_13d247c:
            auto call_17_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_48 | 1) : local_58), "gem", 3);
            if (((int32_t)(call_17_1)) == 0) {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
                if (x0 == 0) {
                    auto call_19_1 = operator_new@plt(232);
                    sub_9ea554(call_19_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
                }
                x0->vfunc_3();
                sub_14545bc();
                sub_1054fd0(0, ((int32_t)x19));
            }
        }
        loc_13d27c0:
        sub_96c79c(*(int64_t*)(0x2513070), 0x1054da4);
        if (((local_48) & 1) == 0) goto loc_13d22ec;
        operator_delete@plt(local_58);
        goto loc_13d22ec;
        loc_13d24e4:
        x8 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_48 | 1) : local_58));
        if (((int32_t)(*(int32_t*)(x8))) != 0x6c657566) {
            if (((int32_t)(*(int32_t*)(x8))) != 0x6e696f63) goto loc_13d27c0;
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            if (x0 == 0) {
                auto call_24_1 = operator_new@plt(232);
                sub_9ea554(call_24_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            x0->vfunc_3();
            sub_145456c();
            sub_1054e28(0, ((int32_t)x19));
            goto loc_13d27c0;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        if (x0 == 0) {
            auto call_37_1 = operator_new@plt(232);
            sub_9ea554(call_37_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x0->vfunc_3();
        sub_145460c();
        local_18 = 0;
        local_28 = 0;
        local_18 = 10;
        sub_1055e04(0, ((int32_t)x19), &local_18);
        loc_13d27a0:
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        goto loc_13d27c0;
        loc_13d2560:
        auto call_26_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_48 | 1) : local_58), "pinata", 6);
        if (((int32_t)(call_26_1)) == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            if (x0 == 0) {
                auto call_28_1 = operator_new@plt(232);
                sub_9ea554(call_28_1);
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            x0->vfunc_3();
            sub_1454734();
            x20 = (int64_t)RtWeakPtr_Resolve(g_data_0x2593b48);
            x20->vfunc_23(/* sret_x8= */ &local_18);
            x20 = (int64_t)RtWeakPtr_Resolve(g_data_0x2593b48);
            x20->vfunc_21(/* sret_x8= */ sp);
            sub_1055fec(0, ((int32_t)x19), &local_18, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            goto loc_13d27a0;
        }
        goto loc_13d27c0;
        loc_13d2608:
        auto call_32_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_48 | 1) : local_58), "eventenergy1", 12);
        x0 = (int64_t)(call_32_1);
        x20 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (&local_48 | 1) : local_58));
        if (((int32_t)(x0)) != 0) {
            auto call_33_1 = memcmp@plt(x20, "eventenergy2", 12);
            x0 = (int64_t)(call_33_1);
            if (((int32_t)(x0)) == 0) goto loc_13d27b4;
            auto call_34_1 = memcmp@plt(x20, "eventenergy3", 12);
            x0 = (int64_t)(call_34_1);
            if (((int32_t)(x0)) != 0) goto loc_13d27c0;
            sub_10550fc(x0, ((int32_t)x19), 2);
            goto loc_13d27c0;
        }
        sub_10550fc(x0, ((int32_t)x19), 0);
        goto loc_13d27c0;
        loc_13d27b4:
        sub_10550fc(x0, ((int32_t)x19), 1);
        goto loc_13d27c0;
        // 0x13d2254..0x13d291c: 434 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 89 basic blocks (14 unwind)
    }

    // helper @ 0x13d34b0 (4840 bytes, 1210 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d34b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_150 = 0, local_20 = 0, local_30 = 0, local_48 = 0, local_60 = 0, local_78 = 0, local_90 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e8 = 0, local_f0 = 0;
        sub_7e6f20(arg0, /* sret_x8= */ &local_150);
        auto call_0_2 = sub_5d8abc(&local_150);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_1, &local_150, /* sret_x8= */ &local_110);
            auto call_1_3 = RtWeakPtr_IsNull_0x14d926c(&local_110);
            x21 = (int64_t)(call_1_1);
            if (((call_1_3) & 1) != 0) goto loc_13d3684;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_110);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_13d3684;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_110);
            x21 = (int64_t)(call_3_1);
            goto loc_13d3688;
        }
        local_f0 = 0;
        local_100 = 0;
        auto call_4_1 = operator_new@plt(96);
        local_100 = (int64_t)(call_4_1);
        *(__int128*)(&local_f0) = *(__int128*)(&"a") /* rodata 0x1be7950: i32x4={97, 0, 80, 0} */;
        memcpy@plt(call_4_1, "void Store::HandlePurchase(const std::string &, const bool, const std::string &)", 80);
        *(uint8_t*)((char*)(call_4_1) + 0x50) = 0;
        local_d8 = 0;
        local_e8 = 0;
        local_d8 = 14;
        auto call_4_3 = sub_60fb50(&local_f0, (&local_d8 | 1), 7);
        local_120 = (int64_t)(*(int64_t*)((char*)(call_4_3) + 0x10));
        *(__int128*)(&local_110) = *(__int128*)(call_4_3);
        *(int64_t*)(call_4_3) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_3) + 0x10) = 0;
        std_to_string@plt(694, /* sret_x8= */ &local_c0);
        auto call_4_5 = sub_60fb50(&local_110, ((((local_c0) & 1) == 0) ? (&local_c0 | 1) : local_d0), ((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
        local_140 = (int64_t)(*(int64_t*)((char*)(call_4_5) + 0x10));
        *(__int128*)(&local_130) = *(__int128*)(call_4_5);
        *(int64_t*)(call_4_5) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x8) = 0;
        *(int64_t*)((char*)(call_4_5) + 0x10) = 0;
        sub_14d5764("No product found for sku: %s", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), /* sret_x8= */ &local_a8);
        sub_1687f68(3, &local_130, &local_a8);
        if (((local_a8) & 1) == 0) {
            if (((local_130) & 1) != 0) goto loc_13d36e4;
            loc_13d3660: // loop header
            if (((local_c0) & 1) != 0) goto loc_13d36f4;
            loc_13d3668: // loop header
            if (((local_110) & 1) != 0) goto loc_13d3704;
            loc_13d3670: // loop header
            if (((local_d8) & 1) != 0) goto loc_13d3714;
            loc_13d3678: // loop header
            if (((local_f0) & 1) != 0) goto loc_13d3724;
            goto loc_13d43c4;
        }
        operator_delete@plt(local_b8);
        if (((local_130) & 1) == 0) goto loc_13d3660;
        loc_13d36e4:
        operator_delete@plt(local_140);
        if (((local_c0) & 1) == 0) goto loc_13d3668;
        loc_13d36f4:
        operator_delete@plt(local_d0);
        if (((local_110) & 1) == 0) goto loc_13d3670;
        loc_13d3704:
        operator_delete@plt(local_120);
        if (((local_d8) & 1) == 0) goto loc_13d3678;
        loc_13d3714:
        operator_delete@plt(local_e8);
        if (((local_f0) & 1) != 0) {
            loc_13d3724:
            operator_delete@plt(local_100);
        }
        loc_13d43c4:
        auto call_194_1 = RtWeakPtr_Reset_0x14d9154(&local_150);
        x0 = (int64_t)(call_194_1);
        return x0;
        loc_13d3684:
        x21 = 0;
        loc_13d3688:
        RtWeakPtr_Reset_0x14d9154(&local_110);
        x21->vfunc_24(/* sret_x8= */ &local_130);
        x22 = (int64_t)(local_130);
        x23 = (int64_t)(local_138);
        if (x22 != 0) {
            if (x23 != x22) {
                x21 = (int64_t)(x23);
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(local_130);
                goto loc_13d3734;
            }
            x0 = (int64_t)(x22);
            loc_13d3734:
            local_138 = (int64_t)(x22);
            operator_delete@plt(x0);
        }
        if (x23 == x22) {
            sub_13d4798(&local_150, (((int32_t)x19) & 1));
            if ((((int32_t)x19) & 1) == 0) goto loc_13d3e04;
            x21 = 0;
            goto loc_13d4064;
        }
        x21 = 0;
        x22 = 0;
        x27 = 0;
        x28 = (int64_t)((&local_130 | 1));
        loc_13d3778:
        x25 = (int64_t)RtWeakPtr_Resolve(&local_150);
        x25->vfunc_24(/* sret_x8= */ &local_130);
        x23 = (int64_t)(local_130);
        x24 = (int64_t)(((int64_t)((local_138 - local_130)) >> 3));
        x25 = (int64_t)(local_138);
        if (x23 != 0) {
            if (x25 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x25 - 8));
                    x25 = (int64_t)((x25 - 8));
                } while (x23 != x25);
                x0 = (int64_t)(local_130);
                goto loc_13d381c;
            }
            x0 = (int64_t)(x23);
            loc_13d381c:
            local_138 = (int64_t)(x23);
            operator_delete@plt(x0);
        }
        if ((uint64_t)(x24) > (uint64_t)(x27)) {
            x25 = (int64_t)RtWeakPtr_Resolve(&local_150);
            x25->vfunc_24(/* sret_x8= */ &local_90);
            sub_13d4798((local_90 + (x27 << 3)), (((int32_t)x19) & 1));
            if (x23 != 0) {
                if (x25 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x25 - 8));
                        x25 = (int64_t)((x25 - 8));
                    } while (x23 != x25);
                    x0 = (int64_t)(local_90);
                    goto loc_13d38dc;
                }
                x0 = (int64_t)(x23);
                loc_13d38dc:
                operator_delete@plt(x0);
            }
            if ((((int32_t)x19) & 1) != 0) goto loc_13d3774;
            x25 = (int64_t)RtWeakPtr_Resolve(&local_150);
            x25->vfunc_24(/* sret_x8= */ &local_78);
            x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x27 << 3)));
            x25->vfunc_22(/* sret_x8= */ &local_130);
            x23 = (int64_t)(local_130);
            if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_138) == 3) {
                auto call_61_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? x28 : local_140), "gem", 3);
                x24 = (int64_t)((((int32_t)(call_61_1)) == 0));
                if ((((int32_t)x23) & 1) != 0) goto loc_13d3a14;
                goto loc_13d3a1c;
            }
            x24 = 0;
            if ((((int32_t)x23) & 1) != 0) {
                loc_13d3a14:
                operator_delete@plt(local_140);
            }
            loc_13d3a1c:
            if (x23 != 0) {
                if (x25 != x23) {
                    do {
                        RtWeakPtr_Reset_0x14d9154((x25 - 8));
                        x25 = (int64_t)((x25 - 8));
                    } while (x23 != x25);
                    x0 = (int64_t)(local_78);
                    goto loc_13d3a50;
                }
                x0 = (int64_t)(x23);
                loc_13d3a50:
                operator_delete@plt(x0);
            }
            if (((int32_t)x24) != 0) {
                x25 = (int64_t)RtWeakPtr_Resolve(&local_150);
                x25->vfunc_24(/* sret_x8= */ &local_60);
                x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x27 << 3)));
                auto vcall_80_2 = x25->vfunc_12();
                x21 = (int64_t)((((int32_t)(vcall_80_2)) + ((int32_t)x21)));
                if (x23 != 0) {
                    if (x25 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x25 - 8));
                            x25 = (int64_t)((x25 - 8));
                        } while (x23 != x25);
                        x0 = (int64_t)(local_60);
                        goto loc_13d3b6c;
                    }
                    x0 = (int64_t)(x23);
                    loc_13d3b6c:
                    operator_delete@plt(x0);
                }
            }
            x25 = (int64_t)RtWeakPtr_Resolve(&local_150);
            x25->vfunc_24(/* sret_x8= */ &local_48);
            x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x27 << 3)));
            x25->vfunc_22(/* sret_x8= */ &local_130);
            x23 = (int64_t)(local_130);
            if (((((x23) & 1) == 0) ? ((uint64_t)(x23) >> 1) : local_138) == 6) {
                auto call_95_1 = memcmp@plt((((((int32_t)x23) & 1) == 0) ? x28 : local_140), "sprout", 6);
                x24 = (int64_t)((((int32_t)(call_95_1)) == 0));
                if ((((int32_t)x23) & 1) != 0) {
                    loc_13d3c94: // loop header
                    operator_delete@plt(local_140);
                }
                loc_13d3c9c: // loop header
                if (x23 == 0) goto loc_13d3ce4;
                if (x25 == x23) goto loc_13d3cd8;
                do {
                    RtWeakPtr_Reset_0x14d9154((x25 - 8));
                    x25 = (int64_t)((x25 - 8));
                } while (x23 != x25);
                x0 = (int64_t)(local_48);
                goto loc_13d3cdc;
            }
            x24 = 0;
            if ((((int32_t)x23) & 1) == 0) goto loc_13d3c9c;
            goto loc_13d3c94;
        }
        loc_13d408c:
        auto call_152_1 = sub_10eaaf4();
        sub_10eb368(call_152_1, (((int32_t)(*(int32_t*)((char*)(call_152_1) + 0x3c))) + 1));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x23 = (int64_t)(call_152_1);
        if (x0 == 0) {
            auto call_153_1 = operator_new@plt(232);
            sub_9ea554(call_153_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
        }
        auto vcall_154_1 = x0->vfunc_3();
        sub_1244c9c(vcall_154_1, (((int32_t)(*(int32_t*)((char*)(vcall_154_1) + 0x120))) + 1));
        if (((int32_t)x21) >= 1) {
            sub_10eb978(x23, ((int32_t)x21));
        }
        if (((int32_t)x22) >= 1) {
            sub_10eb988(x23, ((int32_t)x22));
        }
        x22 = (int64_t)(call_158_1);
        x28 = 0x2513070;
        x21 = (int64_t)RtWeakPtr_Resolve(&local_150);
        auto vcall_162_2 = x21->vfunc_3(0x6380f8);
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x50))) + 1));
        x23 = (int64_t)(*(int64_t*)(vcall_162_2));
        x24 = (int64_t)(*(int64_t*)((char*)(vcall_162_2) + 0x8));
        if (x23 != x24) {
            do {
                x23->vfunc_5(x22);
                x23 = (int64_t)((x23 + 48));
            } while (x24 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x21);
        }
        x22 = (int64_t)(call_167_1);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_150);
        local_20 = 0;
        local_10 = 0;
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x20);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_13d4400;
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_10 | 1));
                if (x23 != 0) goto loc_13d42a0;
                goto loc_13d42b0;
            }
            auto call_177_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_177_1);
            loc_13d42a0:
            memcpy@plt(x24, x20, x23);
            loc_13d42b0:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        sub_13d69ac(x21, 0x6380e8, x22, (((int32_t)x19) & 1), &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20 = (int64_t)(call_182_1);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_150);
        auto vcall_186_2 = x19->vfunc_3(0x6380f0);
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_186_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_186_2) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(x20);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        if (*(int64_t*)((char*)(x27) + 0xfa8) == 0) {
            auto call_192_1 = operator_new@plt(232);
            sub_9ea554(call_192_1);
        }
        sub_9eb31c();
        goto loc_13d43c4;
        loc_13d3774: // loop header
        x27 = (int64_t)((x27 + 1));
        goto loc_13d3778;
        loc_13d3cd8:
        x0 = (int64_t)(x23);
        loc_13d3cdc:
        operator_delete@plt(x0);
        loc_13d3ce4:
        if (((int32_t)x24) == 0) goto loc_13d3774;
        x25 = (int64_t)RtWeakPtr_Resolve(&local_150);
        x25->vfunc_24(/* sret_x8= */ &local_30);
        x25 = (int64_t)RtWeakPtr_Resolve((x23 + (x27 << 3)));
        auto vcall_114_2 = x25->vfunc_12();
        x22 = (int64_t)((((int32_t)(vcall_114_2)) + ((int32_t)x22)));
        if (x23 == 0) goto loc_13d3774;
        if (x25 != x23) {
            loc_13d3dd8: // loop header
            RtWeakPtr_Reset_0x14d9154((x25 - 8));
            x25 = (int64_t)((x25 - 8));
            if (x23 != x25) goto loc_13d3dd8;
            x0 = (int64_t)(local_30);
            goto loc_13d3df8;
        }
        x0 = (int64_t)(x23);
        loc_13d3df8:
        operator_delete@plt(x0);
        goto loc_13d3774;
        loc_13d3e04:
        x21 = (int64_t)RtWeakPtr_Resolve(&local_150);
        x21->vfunc_22(/* sret_x8= */ &local_130);
        x21 = (int64_t)(local_130);
        if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_138) == 3) {
            auto call_125_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (&local_130 | 1) : local_140), "gem", 3);
            x22 = (int64_t)((((int32_t)(call_125_1)) == 0));
            if ((((int32_t)x21) & 1) != 0) goto loc_13d3ec8;
            goto loc_13d3ed0;
        }
        x22 = 0;
        if ((((int32_t)x21) & 1) != 0) {
            loc_13d3ec8:
            operator_delete@plt(local_140);
        }
        loc_13d3ed0:
        if (((int32_t)x22) != 0) {
            auto call_130_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_130_1, &local_150, /* sret_x8= */ &local_130);
            auto call_130_3 = RtWeakPtr_IsNull_0x14d926c(&local_130);
            x21 = (int64_t)(call_130_1);
            if (((call_130_3) & 1) != 0) goto loc_13d3f28;
            auto call_131_1 = RtWeakPtr_GetTableId_0x14d9178(&local_130);
            auto call_131_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_131_1)));
            x0 = (int64_t)(call_131_2);
            if (x0 == 0) goto loc_13d3f28;
            auto call_132_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_130);
            x21 = (int64_t)(call_132_1);
            goto loc_13d3f2c;
        }
        x21 = 0;
        loc_13d3f48:
        x22 = (int64_t)RtWeakPtr_Resolve(&local_150);
        x22->vfunc_22(/* sret_x8= */ &local_130);
        x22 = (int64_t)(local_130);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_138) == 6) {
            auto call_141_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (&local_130 | 1) : local_140), "sprout", 6);
            x23 = (int64_t)((((int32_t)(call_141_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_13d400c;
            goto loc_13d4014;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_13d400c:
            operator_delete@plt(local_140);
        }
        loc_13d4014:
        if (((int32_t)x23) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_150);
        auto vcall_135_2 = x21->vfunc_12();
        x21 = (int64_t)(((int32_t)(vcall_135_2)));
        goto loc_13d3f48;
        loc_13d406c:
        x22 = 0;
        loc_13d4070:
        RtWeakPtr_Reset_0x14d9154(&local_130);
        auto vcall_151_2 = x22->vfunc_12();
        x22 = (int64_t)(((int32_t)(vcall_151_2)));
        goto loc_13d408c;
        loc_13d4400:
        throw_length_error_0x5ac64c(&local_10);
        // 0x13d34b0..0x13d4798: 1210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 58 stack-frame save/restore/adjust; 304 basic blocks (55 unwind)
    }

    // helper @ 0x13d4798 (8724 bytes, 2181 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d4798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x8->vfunc_3();
        x22 = (int64_t)(call_2_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x8 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) == 4) {
            x22 = (int64_t)((((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (x23 | 1) : local_48)))) == 0x6e696f63));
            if ((((int32_t)x8) & 1) != 0) goto loc_13d48bc;
            goto loc_13d48c4;
        }
        x22 = 0;
        if ((((int32_t)x8) & 1) != 0) {
            loc_13d48bc:
            operator_delete@plt(local_48);
        }
        loc_13d48c4:
        if (((int32_t)x22) == 1) {
            if ((((int32_t)x21) & 1) == 0) {
                auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, arg0, /* sret_x8= */ &local_38);
                auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_13_1);
                if (((call_13_3) & 1) != 0) goto loc_13d49d0;
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 == 0) goto loc_13d49d0;
                auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_15_1);
                goto loc_13d49d4;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 3) {
            auto call_21_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "gem", 3);
            x23 = (int64_t)((((int32_t)(call_21_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_13d4b14;
            goto loc_13d4b1c;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_13d4b14:
            operator_delete@plt(local_48);
        }
        loc_13d4b1c:
        if (((int32_t)x23) == 1) {
            if ((((int32_t)x21) & 1) == 0) {
                auto call_38_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_38_1, arg0, /* sret_x8= */ &local_38);
                auto call_38_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_38_1);
                if (((call_38_3) & 1) != 0) goto loc_13d4c28;
                auto call_39_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_39_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_39_1)));
                x0 = (int64_t)(call_39_2);
                if (x0 == 0) goto loc_13d4c28;
                auto call_40_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_40_1);
                goto loc_13d4c2c;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 6) {
            auto call_46_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "ticket", 6);
            x23 = (int64_t)((((int32_t)(call_46_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) goto loc_13d4d70;
            goto loc_13d4d78;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) != 0) {
            loc_13d4d70:
            operator_delete@plt(local_48);
        }
        loc_13d4d78:
        if (((int32_t)x23) == 1) {
            if ((((int32_t)x21) & 1) == 0) {
                auto call_63_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_63_1, arg0, /* sret_x8= */ &local_38);
                auto call_63_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_63_1);
                if (((call_63_3) & 1) != 0) goto loc_13d4e80;
                auto call_64_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_64_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_64_1)));
                x0 = (int64_t)(call_64_2);
                if (x0 == 0) goto loc_13d4e80;
                auto call_65_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_65_1);
                goto loc_13d4e84;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x8 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) == 4) {
            x22 = (int64_t)((((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (x23 | 1) : local_48)))) == 0x6c657566));
            if ((((int32_t)x8) & 1) != 0) goto loc_13d4fc8;
            goto loc_13d4fd0;
        }
        x22 = 0;
        if ((((int32_t)x8) & 1) != 0) {
            loc_13d4fc8:
            operator_delete@plt(local_48);
        }
        loc_13d4fd0:
        if (((int32_t)x22) == 1) {
            if ((((int32_t)x21) & 1) == 0) {
                auto call_88_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_88_1, arg0, /* sret_x8= */ &local_38);
                auto call_88_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                x21 = (int64_t)(call_88_1);
                if (((call_88_3) & 1) != 0) goto loc_13d5140;
                auto call_89_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                auto call_89_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_89_1)));
                x0 = (int64_t)(call_89_2);
                if (x0 == 0) goto loc_13d5140;
                auto call_90_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                x21 = (int64_t)(call_90_1);
                goto loc_13d5144;
            }
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 12) {
            auto call_96_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "eventenergy1", 12);
            x23 = (int64_t)((((int32_t)(call_96_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d50d8: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d50e0: // loop header
            if (((int32_t)x23) == 1) {
                if ((((int32_t)x21) & 1) == 0) {
                    sub_13d6b44(arg0, 0);
                    auto call_100_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_100_2, arg0, /* sret_x8= */ &local_38);
                    auto call_100_4 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                    x20 = (int64_t)(call_100_2);
                    if (((call_100_4) & 1) != 0) goto loc_13d53a8;
                    auto call_101_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                    auto call_101_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_101_1)));
                    x0 = (int64_t)(call_101_2);
                    if (x0 == 0) goto loc_13d53a8;
                    auto call_102_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                    x20 = (int64_t)(call_102_1);
                    goto loc_13d53ac;
                }
            }
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_24_2 = x21->vfunc_12();
        sub_123e734(x20, ((int32_t)(((int32_t)(vcall_24_2)))));
        x21 = (int64_t)(((int32_t)(vcall_24_2)));
        x22 = (int64_t)(call_24_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_28_3 = x20->vfunc_3(0xa25cfc);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_28_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_28_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        loc_13d5db0: // loop header
        if (((local_38) & 1) != 0) {
            x0 = (int64_t)(local_48);
            loc_13d5dbc: // loop header
            operator_delete@plt(x0);
        }
        loc_13d5dc0: // loop header
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto call_240_2 = sub_7e7e98(x19);
        x0 = (int64_t)(call_240_2);
        return x0;
        loc_13d4c28:
        x21 = 0;
        loc_13d4c2c:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_49_2 = x21->vfunc_12();
        sub_1240514(x20, ((int32_t)(((int32_t)(vcall_49_2)))), 0);
        x21 = (int64_t)(((int32_t)(vcall_49_2)));
        x22 = (int64_t)(call_49_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_53_3 = x20->vfunc_3(0xa25d00);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_53_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_53_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d4e80:
        x21 = 0;
        loc_13d4e84:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_74_2 = x21->vfunc_12();
        sub_123e870(x20, ((int32_t)(((int32_t)(vcall_74_2)))), 0);
        x21 = (int64_t)(((int32_t)(vcall_74_2)));
        x22 = (int64_t)(call_74_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_78_3 = x20->vfunc_3(0xa25d1c);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_78_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_78_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d5140:
        x21 = 0;
        loc_13d5144:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_104_2 = x21->vfunc_12();
        sub_123ed00(x20, ((int32_t)(((int32_t)(vcall_104_2)))), 0);
        x21 = (int64_t)(((int32_t)(vcall_104_2)));
        x22 = (int64_t)(call_104_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_108_3 = x20->vfunc_3(0xa25d0c);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_108_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_108_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d52d4:
        x22 = 0;
        loc_13d52d8:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 12) {
            auto call_121_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "eventenergy2", 12);
            x23 = (int64_t)((((int32_t)(call_121_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d5340: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d5348: // loop header
            if (((int32_t)x23) == 1) {
                if ((((int32_t)x21) & 1) == 0) {
                    sub_13d6b44(arg0, 1);
                    auto call_125_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_125_2, arg0, /* sret_x8= */ &local_38);
                    auto call_125_4 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                    x20 = (int64_t)(call_125_2);
                    if (((call_125_4) & 1) != 0) goto loc_13d55ac;
                    auto call_126_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                    auto call_126_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_126_1)));
                    x0 = (int64_t)(call_126_2);
                    if (x0 == 0) goto loc_13d55ac;
                    auto call_127_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                    x20 = (int64_t)(call_127_1);
                    goto loc_13d55b0;
                }
            }
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_129_2 = x20->vfunc_12();
        sub_14d5764("%d", 0, /* sret_x8= */ &local_38);
        auto vcall_129_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d10);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(((int32_t)(vcall_129_2)));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_129_4));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_129_4) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d54d8:
        x22 = 0;
        loc_13d54dc:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 12) {
            auto call_142_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "eventenergy3", 12);
            x23 = (int64_t)((((int32_t)(call_142_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d5544: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d554c: // loop header
            if (((int32_t)x23) == 1) {
                if ((((int32_t)x21) & 1) == 0) {
                    sub_13d6b44(arg0, 2);
                    auto call_146_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_146_2, arg0, /* sret_x8= */ &local_38);
                    auto call_146_4 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                    x20 = (int64_t)(call_146_2);
                    if (((call_146_4) & 1) != 0) goto loc_13d57a0;
                    auto call_147_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                    auto call_147_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_147_1)));
                    x0 = (int64_t)(call_147_2);
                    if (x0 == 0) goto loc_13d57a0;
                    auto call_148_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                    x20 = (int64_t)(call_148_1);
                    goto loc_13d57a4;
                }
            }
            x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_150_2 = x20->vfunc_12();
        sub_14d5764("%d", 1, /* sret_x8= */ &local_38);
        auto vcall_150_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d10);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(((int32_t)(vcall_150_2)));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_150_4));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_150_4) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d56dc:
        x22 = 0;
        loc_13d56e0:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x8 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) == 4) {
            x22 = (int64_t)((((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (x23 | 1) : local_48)))) == 0x746e696d));
            if ((((int32_t)x8) & 1) != 0) {
                loc_13d5744: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d574c: // loop header
            if (((int32_t)x22) != 1) goto loc_13d5888;
            if ((((int32_t)x21) & 1) != 0) goto loc_13d5888;
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_171_2 = x20->vfunc_12();
        sub_14d5764("%d", 2, /* sret_x8= */ &local_38);
        auto vcall_171_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d10);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(((int32_t)(vcall_171_2)));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_171_4));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_171_4) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d5888:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 6) {
            auto call_184_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "sprout", 6);
            x23 = (int64_t)((((int32_t)(call_184_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d593c: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d5944: // loop header
            if (((int32_t)x23) != 1) goto loc_13d5ae4;
            if ((((int32_t)x21) & 1) != 0) goto loc_13d5ae4;
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_192_2 = x21->vfunc_12();
        sub_123ea40(x20, ((int32_t)(((int32_t)(vcall_192_2)))), 0);
        x21 = (int64_t)(((int32_t)(vcall_192_2)));
        x22 = (int64_t)(call_192_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_196_3 = x20->vfunc_3(0xa25d04);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_196_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_196_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            do {
                x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
                x23 = (int64_t)((x23 + 48));
            } while (x27 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d5ae4:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 5) {
            auto call_213_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "plant", 5);
            x23 = (int64_t)((((int32_t)(call_213_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d5c18: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d5c20: // loop header
            if (((int32_t)x23) == 0) goto loc_13d5d34;
            auto call_216_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_216_1, arg0, /* sret_x8= */ &local_50);
            auto call_216_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x21 = (int64_t)(call_216_1);
            if (((call_216_3) & 1) != 0) goto loc_13d5d7c;
            auto call_217_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_217_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_217_1)));
            x0 = (int64_t)(call_217_2);
            if (x0 == 0) goto loc_13d5d7c;
            auto call_218_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
            x21 = (int64_t)(call_218_1);
            goto loc_13d5d80;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) == 0) goto loc_13d5c20;
        goto loc_13d5c18;
        loc_13d5b2c:
        x21 = 0;
        loc_13d5b30:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_208_2 = x21->vfunc_12();
        sub_1245590(x20, ((int32_t)(((int32_t)(vcall_208_2)))));
        x21 = (int64_t)(((int32_t)(vcall_208_2)));
        x22 = (int64_t)(call_208_4);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_21(/* sret_x8= */ &local_38);
        auto vcall_220_3 = x20->vfunc_3(0xa25d20);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
        x23 = (int64_t)(*(int64_t*)(vcall_220_3));
        x27 = (int64_t)(*(int64_t*)((char*)(vcall_220_3) + 0x8));
        if (x23 != x27) {
            x24 = (int64_t)("Store");
            x25 = (int64_t)(g_data_0x1c7dc30);
            loc_13d5ce4: // loop header
            x23->vfunc_5(x24, x22, ((int32_t)x21), x25);
            x23 = (int64_t)((x23 + 48));
            if (x27 != x23) goto loc_13d5ce4;
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        goto loc_13d5db0;
        loc_13d5d34:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 7) {
            auto call_244_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "plantxp", 7);
            x23 = (int64_t)((((int32_t)(call_244_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d5eb8: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d5ec0: // loop header
            if (((int32_t)x23) != 1) goto loc_13d5f68;
            if ((((int32_t)x21) & 1) != 0) goto loc_13d5f68;
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x20 == 0) {
                auto call_249_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_249_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_249_1) + 0x20) = 0;
                *(int64_t*)((call_249_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = call_249_1;
                *(int64_t*)((char*)(call_249_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_249_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_249_1) + 0x38) = 0;
                *(int64_t*)(call_249_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_249_1) + 0x8) = (call_249_1 + 0x10);
                *(int32_t*)((char*)(call_249_1) + 0x3c) = -1;
                x20 = (int64_t)(call_249_1);
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_23(/* sret_x8= */ &local_38);
        sub_1242314(x20, &local_38, 3, 0);
        goto loc_13d5db0;
        loc_13d5f68:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 11) {
            auto call_263_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "gameupgrade", 11);
            x23 = (int64_t)((((int32_t)(call_263_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d6070: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d6078: // loop header
            if (((int32_t)x23) == 0) goto loc_13d60d0;
            auto call_266_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_266_1, arg0, /* sret_x8= */ &local_38);
            auto call_266_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
            x21 = (int64_t)(call_266_1);
            if (((call_266_3) & 1) != 0) goto loc_13d61a4;
            auto call_267_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
            auto call_267_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_267_1)));
            x0 = (int64_t)(call_267_2);
            if (x0 == 0) goto loc_13d61a4;
            auto call_268_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
            x21 = (int64_t)(call_268_1);
            goto loc_13d61a8;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) == 0) goto loc_13d6078;
        goto loc_13d6070;
        loc_13d5fb0:
        x21 = 0;
        loc_13d5fb4:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21->vfunc_23(/* sret_x8= */ &local_38);
        auto call_259_3 = sub_5badac((x20 + 8), &local_38);
        x21 = (int64_t)(call_259_3);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        auto call_277_1 = sub_5d8abc(&local_30);
        if (((call_277_1) & 1) != 0) {
            sub_147d698();
            x21 = (int64_t)(call_278_4);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            auto vcall_297_2 = x21->vfunc_12();
            sub_147e2d0(x20, &local_28, ((int32_t)(vcall_297_2)));
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        goto loc_13d5dc0;
        loc_13d60d0:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x8 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_40) == 8) {
            x22 = (int64_t)((*(int64_t*)((((((int32_t)x8) & 1) == 0) ? (x23 | 1) : local_48)) == 0x6574616772617473));
            if ((((int32_t)x8) & 1) != 0) {
                loc_13d628c: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d6294: // loop header
            if (((int32_t)x22) == 0) goto loc_13d6368;
            x21 = (int64_t)(call_290_1);
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_23(/* sret_x8= */ &local_8);
        sub_10813b4(&local_8, /* sret_x8= */ &local_20);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_12425fc(x20, *(int32_t*)((char*)(x21) + 0x68));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) == 0) goto loc_13d5dc0;
        x0 = (int64_t)(local_18);
        goto loc_13d5dbc;
        loc_13d6368:
        x22 = (int64_t)RtWeakPtr_Resolve(arg0);
        x22->vfunc_22(/* sret_x8= */ &local_38);
        x22 = (int64_t)(local_38);
        x23 = (int64_t)(&local_38);
        if (((((x22) & 1) == 0) ? ((uint64_t)(x22) >> 1) : local_40) == 10) {
            auto call_312_1 = memcmp@plt((((((int32_t)x22) & 1) == 0) ? (x23 | 1) : local_48), "powerupuse", 10);
            x23 = (int64_t)((((int32_t)(call_312_1)) == 0));
            if ((((int32_t)x22) & 1) != 0) {
                loc_13d6490: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d6498: // loop header
            if (((int32_t)x23) != 1) goto loc_13d64f8;
            if ((((int32_t)x21) & 1) != 0) goto loc_13d64f8;
            auto call_316_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_316_1, arg0, /* sret_x8= */ &local_50);
            auto call_316_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x21 = (int64_t)(call_316_1);
            if (((call_316_3) & 1) != 0) goto loc_13d6540;
            auto call_317_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_317_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_317_1)));
            x0 = (int64_t)(call_317_2);
            if (x0 == 0) goto loc_13d6540;
            auto call_318_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
            x21 = (int64_t)(call_318_1);
            goto loc_13d6544;
        }
        x23 = 0;
        if ((((int32_t)x22) & 1) == 0) goto loc_13d6498;
        goto loc_13d6490;
        loc_13d63b0:
        x21 = 0;
        loc_13d63b4:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto vcall_305_2 = x20->vfunc_3(0x6380f4);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x22 = (int64_t)(*(int64_t*)(vcall_305_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_305_2) + 0x8));
        if (x22 != x23) {
            loc_13d63ec: // loop header
            x22->vfunc_5(x21);
            x22 = (int64_t)((x22 + 48));
            if (x23 != x22) goto loc_13d63ec;
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) goto loc_13d5dc0;
        sub_96c98c(x20);
        goto loc_13d5dc0;
        loc_13d64f8:
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_22(/* sret_x8= */ &local_38);
        x21 = (int64_t)(local_38);
        x22 = (int64_t)(&local_38);
        if (((((x21) & 1) == 0) ? ((uint64_t)(x21) >> 1) : local_40) == 7) {
            auto call_330_1 = memcmp@plt((((((int32_t)x21) & 1) == 0) ? (x22 | 1) : local_48), "costume", 7);
            x22 = (int64_t)((((int32_t)(call_330_1)) == 0));
            if ((((int32_t)x21) & 1) != 0) {
                loc_13d6618: // loop header
                operator_delete@plt(local_48);
            }
            loc_13d6620: // loop header
            if (((int32_t)x22) == 0) goto loc_13d5dc0;
            local_30 = 0;
            x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        x21->vfunc_23(/* sret_x8= */ &local_38);
        x21 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_337_2 = x21->vfunc_12();
        sub_1243e68(x20, &local_38, ((int32_t)(vcall_337_2)));
        goto loc_13d5db0;
        loc_13d66ac:
        x21 = 0;
        loc_13d66b0:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21->vfunc_23(/* sret_x8= */ &local_38);
        auto call_341_3 = sub_14d0ec8(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48), &local_30);
        x21 = (int64_t)(((int32_t)(call_341_3)));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if ((((int32_t)x21) & 1) == 0) goto loc_13d5dc0;
        sub_1243fb4(x20, local_30);
        auto call_344_2 = sub_14a0984(local_30);
        sub_14561f4(x20, (call_344_2 + 40), local_30);
        goto loc_13d5dc0;
        // 0x13d4798..0x13d69ac: 2181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 462 basic blocks (98 unwind)
    }

    // helper @ 0x13d69ac (408 bytes, 102 instructions, role=helper_d7, classCallers=9)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d69ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(vcall_0_1);
        x24 = (int64_t)(arg4);
        if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg4);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_13d6b1c;
            x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((sp | 1));
                if (x23 != 0) goto loc_13d6a6c;
                goto loc_13d6a7c;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_6_1);
            loc_13d6a6c:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_13d6a7c:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x22) == *(int64_t*)((char*)(x22) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x22_9 = x22;
        x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        x23 = (int64_t)(*(int64_t*)(prev_x22_9));
        if (!cond_9) {
            x21 = (int64_t)((((int32_t)x21) & 1));
            do {
                auto vcall_11_1 = x23->vfunc_5(arg2, ((int32_t)x21), sp);
                x0 = (int64_t)(vcall_11_1);
                x23 = (int64_t)((x23 + 48));
            } while (x22 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x50));
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_14_1 = sub_96c98c(arg0);
            x0 = (int64_t)(call_14_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_16_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_16_1);
        }
        return x0;
        loc_13d6b1c:
        throw_length_error_0x5ac64c(sp);
        // 0x13d69ac..0x13d6b44: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x13d6b44 (336 bytes, 84 instructions, role=helper_d8, classCallers=10)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13d6b44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (x8 == 0) {
            operator_new@plt(232);
            sub_9ea554();
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
        }
        x8->vfunc_3();
        x22 = (int64_t)(call_2_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        auto vcall_6_2 = x21->vfunc_12();
        auto call_6_3 = sub_9430c0(*(int64_t*)(0x2593760), 8);
        x0 = (int64_t)(call_6_3);
        x21 = (int64_t)(((int32_t)(vcall_6_2)));
        if (*(int64_t*)(x0) != 0) {
            auto call_7_1 = sub_123fdfc(x20, ((int32_t)x19), ((int32_t)x21));
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x13d6b44..0x13d6c94: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x13e5d80 (300 bytes, 75 instructions, role=helper_d8, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e5d80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0;
        sub_12c44d4(((int32_t)(((int32_t)(arg1)))), ((int32_t)(arg2)), /* sret_x8= */ &local_30);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(arg3, "{", sp, /* sret_x8= */ &local_18);
        sub_13e5840(arg0, &local_30, &local_18, arg4, arg5);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0x13e5d80..0x13e5eac: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x13e6224 (544 bytes, 136 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e6224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 26);
        local_30 = 0;
        local_40 = 0;
        sub_5b5b84(&local_30, "[", 26);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ &local_18);
        sub_14a4c04(&local_30, "{", &local_18, /* sret_x8= */ &local_48);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        auto call_0_6 = sub_13e5b30(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, sp);
        x0 = (int64_t)(call_0_6);
        if (((local_0) & 1) == 0) {
            if (((local_48) & 1) != 0) goto loc_13e6348;
            loc_13e62f4: // loop header
            if (((local_18) & 1) != 0) goto loc_13e6358;
            loc_13e62fc: // loop header
            if (((local_30) & 1) != 0) goto loc_13e6368;
            loc_13e6304: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e630c: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e6314: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_8_1);
        if (((local_48) & 1) == 0) goto loc_13e62f4;
        loc_13e6348:
        auto call_9_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e62fc;
        loc_13e6358:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_30) & 1) == 0) goto loc_13e6304;
        loc_13e6368:
        auto call_11_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e630c;
        goto loc_13e6314;
        // 0x13e6224..0x13e6444: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x13e672c (544 bytes, 136 instructions, role=helper_d7, classCallers=11)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e672c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 19);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 21);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 29);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_13e5c58(arg0, ((int32_t)(((int32_t)(arg1)))), &local_60, &local_48, &local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_13e6850;
            loc_13e67fc: // loop header
            if (((local_18) & 1) != 0) goto loc_13e6860;
            loc_13e6804: // loop header
            if (((local_48) & 1) != 0) goto loc_13e6870;
            loc_13e680c: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e6814: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e681c: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) == 0) goto loc_13e67fc;
        loc_13e6850:
        auto call_9_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e6804;
        loc_13e6860:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13e680c;
        loc_13e6870:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e6814;
        goto loc_13e681c;
        // 0x13e672c..0x13e694c: 136 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x13e694c (552 bytes, 138 instructions, role=helper_d7, classCallers=8)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e694c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        local_60 = 0;
        local_70 = 0;
        sub_5b5b84(&local_60, "[", 28);
        local_48 = 0;
        local_58 = 0;
        sub_5b5b84(&local_48, "[", 28);
        local_18 = 0;
        local_28 = 0;
        sub_5b5b84(&local_18, "[", 38);
        sub_14d5980("%", ((int32_t)(((int32_t)(arg1)))), /* sret_x8= */ sp);
        sub_14a4c04(&local_18, "{", sp, /* sret_x8= */ &local_30);
        auto call_0_6 = sub_13e5d80(arg0, ((int32_t)(((int32_t)(arg1)))), ((int32_t)(((int32_t)(arg2)))), &local_60, &local_48, &local_30);
        x0 = (int64_t)(call_0_6);
        if (((local_30) & 1) == 0) {
            if (((local_0) & 1) != 0) goto loc_13e6a78;
            loc_13e6a24: // loop header
            if (((local_18) & 1) != 0) goto loc_13e6a88;
            loc_13e6a2c: // loop header
            if (((local_48) & 1) != 0) goto loc_13e6a98;
            loc_13e6a34: // loop header
            if (((local_60) & 1) != 0) {
                loc_13e6a3c: // loop header
                auto call_5_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_5_1);
            }
            loc_13e6a44: // loop header
            return x0;
        }
        auto call_8_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_8_1);
        if (((local_0) & 1) == 0) goto loc_13e6a24;
        loc_13e6a78:
        auto call_9_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_9_1);
        if (((local_18) & 1) == 0) goto loc_13e6a2c;
        loc_13e6a88:
        auto call_10_1 = operator_delete@plt(local_28);
        x0 = (int64_t)(call_10_1);
        if (((local_48) & 1) == 0) goto loc_13e6a34;
        loc_13e6a98:
        auto call_11_1 = operator_delete@plt(local_58);
        x0 = (int64_t)(call_11_1);
        if (((local_60) & 1) != 0) goto loc_13e6a3c;
        goto loc_13e6a44;
        // 0x13e694c..0x13e6b74: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // helper @ 0x145456c (32 bytes, 8 instructions, role=helper_d6, classCallers=11)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145456c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x18c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x18c))) + 1)));
        return sub_1453978();
        // 0x145456c..0x145458c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14545bc (32 bytes, 8 instructions, role=helper_d6, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14545bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x190) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x190))) + 1)));
        return sub_1453978();
        // 0x14545bc..0x14545dc: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x145460c (32 bytes, 8 instructions, role=helper_d6, classCallers=9)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_145460c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x194) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x194))) + 1)));
        return sub_1453978();
        // 0x145460c..0x145462c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1454734 (32 bytes, 8 instructions, role=helper_d6, classCallers=8)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1454734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        *(int32_t*)((char*)(call_0_1) + 0x1a4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x1a4))) + 1)));
        return sub_1453978();
        // 0x1454734..0x1454754: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14557dc (476 bytes, 119 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14557dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = sub_1453a98();
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((*(int64_t*)((char*)(call_0_1) + 0xe8) - *(int64_t*)((char*)(call_0_1) + 0xe0)));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xe8));
        x24 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xe0));
        if ((*(int64_t*)((char*)(x0) + 0xe8) - *(int64_t*)((char*)(x0) + 0xe0)) == 0) {
            loc_1455814: // loop header
            return x0;
        }
        auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x19 = 24;
        x21 = (int64_t)(v2_1);
        x25 = 0;
        x26 = (int64_t)(*(uint8_t*)(arg1));
        x27 = (int64_t)((arg1 + 1));
        x28 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
        do {
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x24 + (x25 * x19))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x25 * x19)))) >> 1) : *(int64_t*)((char*)((x24 + (x25 * x19))) + 0x8));
            x8 = (int64_t)(*(uint8_t*)((x24 + (x25 * x19))));
            x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x25 * x19)))) >> 1));
            x23 = (int64_t)((x24 + (x25 * x19)));
            if (v3_1 == x21) {
                x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x25 * x19))) + 0x10) : (x23 + 1)));
                x1 = (int64_t)((((((int32_t)x26) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg1) + 0x10)));
                if ((((int32_t)x8) & 1) == 0) {
                    if (x21 == 0) goto loc_14558f4;
                    x8 = (int64_t)((x23 + 1));
                    x9 = (int64_t)((-x9));
                    do {
                        if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_14558e4;
                        x1 = (int64_t)((x1 + 1));
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((x9 + 1));
                    } while (x9 != 0);
                    goto loc_14558f4;
                }
                if (x21 == 0) goto loc_14558f4;
                auto call_11_1 = memcmp@plt(x0, x1, x21);
                x0 = (int64_t)(call_11_1);
                if (((int32_t)(x0)) == 0) goto loc_14558f4;
            }
            loc_14558e4:
            x25 = (int64_t)((x25 + 1));
        } while ((uint64_t)(x28) > (uint64_t)(x25));
        goto loc_1455814;
        loc_14558f4:
        if ((x23 + 24) != x22) {
            x19 = (int64_t)((x22 - 24));
            x20 = (int64_t)(x23);
            do {
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
                    *(uint16_t*)(x20) = 0;
                } else {
                    *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                    *(int64_t*)((char*)(x20) + 0x8) = 0;
                }
                sub_5c4644(x20, 0);
                *(int64_t*)((char*)(x20) + 0x18) = 0;
                *(int64_t*)((char*)(x20) + 0x20) = 0;
                *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x28);
                *(__int128*)(x20) = *(__int128*)((char*)(x20) + 0x18);
                *(int64_t*)((char*)(x20) + 0x28) = 0;
                int64_t prev_x20_19 = x20;
                x20 = (int64_t)((x20 + 24));
                x23 = (int64_t)((prev_x20_19 + 24));
            } while (x19 != x20);
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0xe8));
            if (x22 != x23) goto loc_1455970;
            goto loc_1455990;
        }
        loc_1455970:
        x19 = (int64_t)(x22);
        do {
            x19 = (int64_t)((x19 - 0x18));
            if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x22) - 0x8));
            }
            x22 = (int64_t)(x19);
        } while (x23 != x22);
        loc_1455990:
        *(int64_t*)((char*)(x20) + 0xe8) = x23;
        return sub_1453978();
        // 0x14557dc..0x14559b8: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x14559b8 (52 bytes, 13 instructions, role=helper_d7, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14559b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1453a98();
        sub_7d51b4((call_0_1 + 352), arg1, arg2);
        return sub_1453978();
        // 0x14559b8..0x14559ec: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14561f4 (176 bytes, 44 instructions, role=helper_d8, classCallers=15)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_14561f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, arg1);
        auto call_0_3 = sub_1453a98(arg0);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_3) + 0x110));
        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(call_0_3) + 0x118) - *(int64_t*)((char*)(call_0_3) + 0x110))) >> 2));
        x10 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_0_2)))) + 1))));
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(call_0_2)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x118) - *(int64_t*)((char*)(x0) + 0x110))) >> 2)) < (uint64_t)(x10)) {
            local_4 = -100;
            sub_8b7300((x0 + 272), (x10 - x9), &local_4);
            x8 = (int64_t)(*(int64_t*)((x0 + 272)));
        }
        *(int32_t*)((char*)(x8) + (((int64_t)(int32_t)(((int32_t)x20))) << 2)) = ((int32_t)x19);
        auto call_2_1 = sub_1453978();
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x14561f4..0x14562a4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1457784 (172 bytes, 43 instructions, role=helper_d9, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457784(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(((int32_t)(arg0)))));
        auto call_0_1 = sub_1457830(1);
        x0 = (int64_t)((call_0_1 + 0x8));
        x8 = (int64_t)(call_0_1);
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x10));
        x10 = (int64_t)(*(int64_t*)((call_0_1 + 0x8)));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (*(int64_t*)((char*)(x8) + 0x10) == *(int64_t*)(x0)) {
        } else {
            loc_14577d4:
            if (((int32_t)(*(int32_t*)(x10))) != ((int32_t)x19)) goto loc_14577c8;
        }
        do {
            if (x9 == x10) {
                if (x9 != *(int64_t*)((char*)(x8) + 0x18)) {
                    *(int32_t*)(x9) = ((int32_t)x19);
                    *(int64_t*)((char*)(x8) + 0x10) = (x9 + 0x4);
                } else {
                    sub_5ff174(x0, &local_4);
                }
                auto call_8_1 = sub_14574ac();
                x0 = (int64_t)(call_8_1);
            }
            return x0;
            loc_14577c8: // loop header
            x10 = (int64_t)((x10 + 4));
        } while (x9 == x10);
        goto loc_14577d4;
        // 0x1457784..0x1457830: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1457bb0 (172 bytes, 43 instructions, role=helper_d9, classCallers=710)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457bb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        int64_t local_4 = 0;
        local_4 = (int64_t)(((int32_t)(((int32_t)(arg0)))));
        auto call_0_1 = sub_1457830(1);
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(call_0_1);
        x9 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x28));
        x10 = (int64_t)(*(int64_t*)((call_0_1 + 0x20)));
        x19 = (int64_t)(((int32_t)(arg0)));
        if (*(int64_t*)((char*)(x8) + 0x28) == *(int64_t*)(x0)) {
        } else {
            loc_1457c00:
            if (((int32_t)(*(int32_t*)(x10))) != ((int32_t)x19)) goto loc_1457bf4;
        }
        do {
            if (x9 == x10) {
                if (x9 != *(int64_t*)((char*)(x8) + 0x30)) {
                    *(int32_t*)(x9) = ((int32_t)x19);
                    *(int64_t*)((char*)(x8) + 0x28) = (x9 + 0x4);
                } else {
                    sub_5ff174(x0, &local_4);
                }
                auto call_8_1 = sub_14574ac();
                x0 = (int64_t)(call_8_1);
            }
            return x0;
            loc_1457bf4: // loop header
            x10 = (int64_t)((x10 + 4));
        } while (x9 == x10);
        goto loc_1457c00;
        // 0x1457bb0..0x1457c5c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x1457f40 (444 bytes, 111 instructions, role=helper_d9, classCallers=10)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1457f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_1457830(1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x58));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)((call_0_1 + 0x50));
        x25 = (int64_t)(*(int64_t*)((call_0_1 + 0x50)));
        if (*(int64_t*)((char*)(x0) + 0x58) != *(int64_t*)((x0 + 0x50))) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(v1_1);
            x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x25))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x25)) >> 1) : *(int64_t*)((char*)(x25) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x25));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x25)) >> 1));
                if (v2_1 == x23) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x25) + 0x10) : (x25 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x23 == 0) goto loc_1458014;
                        x8 = (int64_t)((x25 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x24);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1458008;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1458014;
                    }
                    if (x23 == 0) goto loc_1458014;
                    auto call_10_1 = memcmp@plt(x0, x24, x23);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_1458014;
                }
                loc_1458008:
                x25 = (int64_t)((x25 + 24));
            } while (x25 != x20);
        }
        loc_1458014:
        if (x20 != x25) {
            return x0;
        }
        if (x20 != *(int64_t*)((char*)(x19) + 0x60)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_1458074;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(x20) = *(__int128*)(arg0);
            goto loc_14580d0;
        }
        sub_5ac6ac(x22, arg0);
        loc_14580dc:
        return sub_14574ac();
        loc_1458074:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x22 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x22 != 0) goto loc_14580bc;
                goto loc_14580cc;
            }
            auto call_22_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x22;
            *(int64_t*)((char*)(x20) + 0x10) = call_22_1;
            *(int64_t*)(x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_22_1);
            loc_14580bc:
            memcpy@plt(x20, x21, x22);
            loc_14580cc:
            *(uint8_t*)((char*)(x20) + x22) = 0;
            loc_14580d0:
            *(int64_t*)((char*)(x19) + 0x58) = (*(int64_t*)((char*)(x19) + 0x58) + 24);
            goto loc_14580dc;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x1457f40..0x14580fc: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x147d38c (4 bytes, 1 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_147d38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x147d38c..0x147d390: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147d390 (4 bytes, 1 instructions, role=helper_d10, classCallers=13)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_147d390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x147d390..0x147d394: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147e2d0 (216 bytes, 54 instructions, role=helper_d8, classCallers=13)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147e2d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_147e34c;
            }
        }
        x21 = 0;
        loc_147e34c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_147e3a8(arg0, x21, ((int32_t)x19));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x147e2d0..0x147e3a8: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x147e3a8 (460 bytes, 115 instructions, role=helper_d9, classCallers=13)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147e3a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_1182b6c(arg0);
        auto call_0_2 = sub_1175f18(call_0_1, (arg1 + 8));
        auto call_0_3 = sub_14800ec(arg0, (arg1 + 8));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)((arg1 + 8));
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(call_0_2)));
        x23 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_3) & 1) != 0) {
            loc_147e3ec: // loop header
            x24 = 1;
        } else {
            auto call_2_1 = sub_1480178(arg0, x20);
            auto call_2_2 = sub_14802b8(call_2_1, x20);
            if (((int32_t)(((int32_t)(call_2_1)))) >= ((int32_t)((((int32_t)(call_2_2)) - 1)))) {
                auto call_3_1 = sub_14804c0(arg0, x20);
                if (((call_3_1) & 1) != 0) goto loc_147e3ec;
            }
            x24 = 0;
        }
        auto call_5_1 = sub_147e5e4(arg0, ((int32_t)x22));
        *(int32_t*)((char*)(call_5_1) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_5_1) + 0x8))) + ((int32_t)x23))));
        auto call_5_2 = sub_147e5e4(arg0, ((int32_t)x22));
        x23 = (int64_t)(call_5_2);
        if ((((int32_t)(*(int32_t*)((char*)(x23) + 0x4))) & (1ULL << 31)) != 0) {
            auto call_6_1 = sub_8bf6fc();
            auto call_6_2 = sub_1242b08(call_6_1, ((int32_t)x22));
            if (((call_6_2) & 1) != 0) {
                *(int32_t*)((char*)(x23) + 0x4) = 0;
            }
        }
        if ((((int32_t)x24) & 1) == 0) {
            auto call_9_1 = sub_14800ec(arg0, x20);
            if (((call_9_1) & 1) != 0) {
                loc_147e484: // loop header
                auto vcall_10_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x147d390);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(*(int64_t*)(vcall_10_1));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_10_1) + 0x8));
                if (x21 != x22) {
                    do {
                        x21->vfunc_5(arg1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) != 0) goto loc_147e52c;
                sub_96c98c(x20);
                goto loc_147e52c;
            }
            auto call_15_1 = sub_1480178(arg0, x20);
            auto call_15_2 = sub_14802b8(call_15_1, x20);
            if (((int32_t)(((int32_t)(call_15_1)))) >= ((int32_t)((((int32_t)(call_15_2)) - 1)))) {
                auto call_16_1 = sub_14804c0(arg0, x20);
                if (((call_16_1) & 1) != 0) goto loc_147e484;
            }
        }
        loc_147e52c:
        if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
            operator_new@plt(232);
            sub_9ea554();
        }
        return sub_9eb31c();
        // 0x147e3a8..0x147e574: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x147ead0 (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ead0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_147ead4(arg0);
        // 0x147ead0..0x147ead4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147ead4 (1104 bytes, 276 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147ead4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0;
        sub_147dcd8(arg0, /* sret_x8= */ &local_28);
        auto call_0_2 = sub_5d8abc(&local_28);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x22 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_1480178(arg0, arg1);
            auto call_1_2 = sub_14802b8(call_1_1, arg1);
            if (((int32_t)(((int32_t)(call_1_1)))) >= ((int32_t)((((int32_t)(call_1_2)) - 1)))) {
                auto call_2_1 = sub_147ef5c(arg0, arg1);
                if (((call_2_1) & 1) != 0) goto loc_147ee68;
            }
            auto call_3_1 = sub_1182b6c();
            auto call_3_2 = sub_1175f18(call_3_1, arg1);
            auto call_3_3 = sub_147e5e4(arg0, ((int32_t)(((int32_t)(call_3_2)))));
            auto call_3_4 = sub_147f08c(arg0, arg1);
            *(int32_t*)((char*)(call_3_3) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_3) + 0x8))) - ((int32_t)(((int32_t)(call_3_4)))))));
            auto call_3_5 = sub_1480178(arg0, arg1);
            auto call_3_6 = sub_14802b8(call_3_5, arg1);
            x21 = (int64_t)(((int32_t)(call_3_4)));
            x23 = (int64_t)(call_3_3);
            x24 = (int64_t)(((int32_t)(call_3_2)));
            if (((int32_t)(((int32_t)(call_3_5)))) < ((int32_t)((((int32_t)(call_3_6)) - 1)))) {
                auto call_4_1 = sub_147e5e4(arg0, ((int32_t)x24));
                x22 = (int64_t)(call_4_1);
                if ((((int32_t)(*(int32_t*)((char*)(x22) + 0x4))) & (1ULL << 31)) != 0) {
                    auto call_5_1 = sub_8bf6fc();
                    auto call_5_2 = sub_1242b08(call_5_1, ((int32_t)x24));
                    if (((call_5_2) & 1) != 0) {
                        *(int32_t*)((char*)(x22) + 0x4) = 0;
                    }
                }
                x8 = (int64_t)((x23 + 4));
                goto loc_147ebec;
            }
            x8 = (int64_t)((x23 + 12));
            loc_147ebec:
            *(int32_t*)(x8) = ((int32_t)((((int32_t)(*(int32_t*)(x8))) + 1)));
            x22 = (int64_t)(*(int64_t*)(0x2513070));
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x23 == 0) {
                auto call_10_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_10_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x20) = 0;
                *(int64_t*)((call_10_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x24) + 0x18) = call_10_1;
                *(int64_t*)((char*)(call_10_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_10_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_10_1) + 0x38) = 0;
                *(int64_t*)(call_10_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_10_1) + 0x8) = (call_10_1 + 0x10);
                *(int32_t*)((char*)(call_10_1) + 0x3c) = -1;
                x23 = (int64_t)(call_10_1);
            }
            auto call_11_1 = sub_5badac((x23 + 8), arg1);
            x24 = (int64_t)(call_11_1);
            if ((x23 + 16) != x24) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x24 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
            }
            x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
            local_10 = 0;
            local_0 = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                local_10 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_0) = *(__int128*)(arg2);
            } else {
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_147eea4;
                x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x24) < (uint64_t)(23)) {
                    local_0 = (int64_t)(((int32_t)((x24 << 1))));
                    x26 = (int64_t)((sp | 1));
                    if (x24 != 0) goto loc_147ed54;
                    goto loc_147ed64;
                }
                auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                local_0 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_24_1);
                loc_147ed54:
                memcpy@plt(x26, x25, x24);
                loc_147ed64:
                *(uint8_t*)((char*)(x26) + x24) = 0;
            }
            sub_147f1c8(x22, g_data_0x147d38c, x23, sp);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto vcall_29_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0xa25d24);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x19 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
            x22 = (int64_t)(*(int64_t*)(0x2513070));
            x23 = (int64_t)(*(int64_t*)(vcall_29_2));
            x25 = (int64_t)(*(int64_t*)((char*)(vcall_29_2) + 0x8));
            if (x23 != x25) {
                x21 = (int64_t)((-((int32_t)x21)));
                x24 = (int64_t)("Upgrade");
                do {
                    x23->vfunc_5(x20, x19, ((int32_t)x21), x24);
                    x23 = (int64_t)((x23 + 48));
                } while (x25 != x23);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
            }
            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x22);
            }
            if (*(int64_t*)(&g_data_0x2569fa8) == 0) {
                auto call_36_1 = operator_new@plt(232);
                sub_9ea554(call_36_1);
            }
            sub_9eb31c();
        }
        loc_147ee68:
        auto call_38_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_38_1);
        return x0;
        loc_147eea4:
        throw_length_error_0x5ac64c(sp);
        // 0x147ead4..0x147ef24: 276 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 56 basic blocks (8 unwind)
    }

    // helper @ 0x147ef5c (304 bytes, 76 instructions, role=helper_d3, classCallers=23)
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

    // helper @ 0x147f08c (316 bytes, 79 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_1480178(x0, arg1);
        auto call_2_2 = sub_14802b8(call_2_1, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x20 = (int64_t)(((int32_t)(call_2_1)));
        x21 = (int64_t)(((int32_t)(call_2_2)));
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_4_1 = sub_147ef5c(x8, arg1);
        x0 = (int64_t)(call_4_1);
        x22 = (int64_t)((((int32_t)x21) - 1));
        if (((int32_t)x20) >= ((int32_t)(x22))) {
            if ((((int32_t)x0) & 1) != 0) {
                return 0;
            }
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 != 0) {
            if (((int32_t)x20) < ((int32_t)x22)) goto loc_147f178;
            loc_147f13c: // loop header
            auto call_9_1 = sub_1480704(x0, arg1);
            return sub_1480a84(call_9_1, x1, ((int32_t)(call_9_1)));
        }
        operator_new@plt(144);
        sub_147de88();
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (((int32_t)x20) >= ((int32_t)x22)) goto loc_147f13c;
        loc_147f178:
        auto call_11_1 = sub_1480178(x0, arg1);
        return sub_14803b4(call_11_1, arg1, ((int32_t)(call_11_1)));
        // 0x147f08c..0x147f1c8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x147f1c8 (388 bytes, 97 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f1c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto vcall_0_1 = arg0->vfunc_3();
        local_10 = 0;
        local_0 = 0;
        x0 = (int64_t)(vcall_0_1);
        x21 = (int64_t)(vcall_0_1);
        x23 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg3);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_147f324;
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((sp | 1));
                if (x22 != 0) goto loc_147f280;
                goto loc_147f290;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_6_1);
            loc_147f280:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_147f290:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int32_t*)((char*)(arg0) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1)));
        bool cond_9 = (*(int64_t*)(x21) == *(int64_t*)((char*)(x21) + 0x8));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x50))) + 1));
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x22 = (int64_t)(*(int64_t*)(prev_x21_9));
        if (!cond_9) {
            do {
                auto vcall_10_1 = x22->vfunc_5(arg2, sp);
                x0 = (int64_t)(vcall_10_1);
                x22 = (int64_t)((x22 + 48));
            } while (x21 != x22);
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
        loc_147f324:
        throw_length_error_0x5ac64c(sp);
        // 0x147f1c8..0x147f34c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x147f34c (1248 bytes, 312 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f34c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        auto call_0_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_2);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xa) = *(__int128*)((char*)("UnlockPlantsForSeedPackets") + 0xa);
        *(__int128*)(call_0_2) = *(__int128*)("UnlockPlantsForSeedPackets");
        *(uint8_t*)((char*)(call_0_2) + 0x1a) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, &local_10);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_10) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)x22) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(arg1);
            local_20 = 0;
            local_10 = 0;
            x8 = (int64_t)((x23 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_10) = *(__int128*)(x8);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_147f774;
                x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_10 | 1));
                    if (x22 != 0) goto loc_147f4ac;
                    goto loc_147f4bc;
                }
                auto call_13_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_13_1);
                loc_147f4ac:
                memcpy@plt(x24, x23, x22);
                loc_147f4bc:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            auto call_16_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            sub_147f82c(call_16_2, sp, /* sret_x8= */ &local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_16_5 = sub_5d8abc(&local_8);
            if (((call_16_5) & 1) != 0) {
                auto call_17_1 = sub_1182b6c();
                auto call_17_2 = sub_1175f18(call_17_1, &local_10);
                sub_147e5e4(arg0, ((int32_t)(call_17_2)));
                x22 = (int64_t)(call_17_4);
                x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
                *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(x22) + 0xa0))))));
                if ((((int32_t)(*(int32_t*)((char*)(x21) + 0x4))) & (1ULL << 31)) != 0) {
                    *(int32_t*)((char*)(x21) + 0x4) = 0;
                }
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    auto call_24_1 = operator_new@plt(232);
                    sub_9ea554(call_24_1);
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
                }
                x0->vfunc_3();
                x22 = (int64_t)(call_25_2);
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_1242314(x21, (x20 + 8), 4, 0);
                x20 = (int64_t)(*(int64_t*)(0x2513070));
                x21 = (int64_t)(((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20));
                x22 = (int64_t)(call_29_3);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                auto vcall_33_2 = x20->vfunc_3(0xa25d24);
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
                int64_t prev_x22_33 = x22;
                x22 = (int64_t)(*(int64_t*)(vcall_33_2));
                x23 = (int64_t)(*(int32_t*)((char*)(prev_x22_33) + 0xa0));
                x25 = (int64_t)(*(int64_t*)((char*)(vcall_33_2) + 0x8));
                if (x22 != x25) {
                    x23 = (int64_t)((-((int32_t)x23)));
                    x24 = (int64_t)("Unlock");
                    do {
                        x22->vfunc_5(x19, x21, ((int32_t)x23), x24);
                        x22 = (int64_t)((x22 + 48));
                    } while (x25 != x22);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    sub_96c98c(x20);
                }
            }
            auto call_39_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_39_1);
            if (((local_10) & 1) != 0) {
                auto call_40_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_40_1);
            }
        }
        return x0;
        loc_147f774:
        throw_length_error_0x5ac64c(&local_10);
        // 0x147f34c..0x147f82c: 312 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 67 basic blocks (12 unwind)
    }

    // helper @ 0x1480654 (176 bytes, 44 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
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
            x20 = (int64_t)(call_1_1);
        }
        return sub_14819d4(x20, 15, /* sret_x8= */ sret_x8);
        // 0x1480654..0x1480704: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1480e3c (280 bytes, 70 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1480e3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        if (x0 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_2_1 = sub_1480178(x0, arg1);
        auto call_2_2 = sub_14802b8(call_2_1, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        x22 = (int64_t)(((int32_t)(call_2_1)));
        x23 = (int64_t)(((int32_t)(call_2_2)));
        if (x8 == 0) {
            operator_new@plt(144);
            sub_147de88();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
        }
        auto call_4_1 = sub_147ef5c(x8, arg1);
        x0 = (int64_t)(call_4_1);
        x23 = (int64_t)((((int32_t)x23) - 1));
        if (((int32_t)x22) >= ((int32_t)(x23))) {
            if ((((int32_t)x0) & 1) != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                return x0;
            }
        }
        if (((int32_t)x22) >= ((int32_t)x23)) {
            return sub_1480f54();
        }
        return sub_148118c();
        // 0x1480e3c..0x1480f54: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1480f54 (568 bytes, 142 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x148118c (432 bytes, 108 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x148172c (200 bytes, 50 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_148172c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_14817f4(call_4_1, (x20 + 8), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x148172c..0x14817f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x14817f4 (200 bytes, 50 instructions, role=helper_d6, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14817f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x2574838));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574838) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantAlmanacData;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_14828d8((x21 + 8), arg1);
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x20 + 56));
            return call_3_2;
        }
        return RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        // 0x14817f4..0x14818bc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x14828d8 (272 bytes, 68 instructions, role=helper_d7, classCallers=5)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14828d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_1482960;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_1482960:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14829cc;
                        goto loc_14829d0;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_14829d0:
                    return x20;
                }
            }
        }
        loc_14829cc:
        x20 = (int64_t)(arg0);
        goto loc_14829d0;
        // 0x14828d8..0x14829e8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x163baa0 (12 bytes, 3 instructions, role=helper_d6, classCallers=15)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163baa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0xe0) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x163baa0..0x163baac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692500 (252 bytes, 63 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_ScrollWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_Sexy_ScrollWidget + 776);
        sub_155dfc8((arg0 + 312));
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        sub_155dfc8((arg0 + 392));
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((arg0 + 452)) = 0;
        *(int64_t*)((arg0 + 460)) = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25a55b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_169258c: // loop header
            *(int64_t*)((char*)(arg0) + 0x1e0) = &vtable_Sexy_DefaultScrollSnapper;
            auto call_1_1 = sub_16925fc(arg0, arg1);
            return call_1_1;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x25a55b8);
        if (((int32_t)(call_2_1)) == 0) goto loc_169258c;
        __cxa_guard_release@plt(g_data_0x25a55b8);
        goto loc_169258c;
        // 0x1692500..0x16925fc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x16925fc (356 bytes, 89 instructions, role=helper_d7, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16925fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(double*)((arg0 + 300)) = simd_splat_imm(0x100000001);
        *(int32_t*)((char*)(arg0) + 0x134) = 2;
        sub_155dfd0(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 312)) = *(__int128*)(&local_8);
        *(uint16_t*)((char*)(arg0) + 0x174) = 0x100;
        *(uint16_t*)((char*)(arg0) + 0x1a4) = 0;
        *(uint8_t*)((char*)(arg0) + 0x176) = 0;
        *(int32_t*)((char*)(arg0) + 0x184) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        sub_155dfd0(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 392)) = *(__int128*)(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x108) = 0;
        *(uint8_t*)((char*)(arg0) + 0x128) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(float*)((char*)(arg0) + 0x1b0) = 1.0f;
        *(float*)((char*)(arg0) + 0x1b4) = 0.01f;
        *(float*)((char*)(arg0) + 0x1b8) = 6.0f;
        *(float*)((char*)(arg0) + 0x1bc) = 6.0f;
        *(uint8_t*)((char*)(arg0) + 0x65) = 1;
        auto call_0_3 = operator_new@plt(192);
        sub_1694b20(call_0_3, (arg0 + 184));
        *(int64_t*)((char*)(arg0) + 0xd8) = call_0_3;
        *(uint8_t*)((char*)(call_0_3) + 0x71) = 0;
        *(int32_t*)((char*)(call_0_3) + 0x60) = 0x7fffffff;
        call_0_3->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        auto call_0_6 = Sexy_WidgetContainer_vfunc_11_0x163e588(arg0, *(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x16925fc..0x1692760: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1692a6c (8 bytes, 2 instructions, role=helper_d5, classCallers=15)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)(arg1));
        return sub_169292c(arg0);
        // 0x1692a6c..0x1692a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ea4 (8 bytes, 2 instructions, role=helper_d5, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xe0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xe8) = arg2;
        return;
        // 0x1692ea4..0x1692eac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ed4 (36 bytes, 9 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        s0 = (float)(((((arg1) & 1) != 0) ? 1.0f : 0.0f)); // 0x1692ee8
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(((((arg1) & 1) != 0) ? 0x7fffffff : 0)));
        *(float*)((char*)(arg0) + 0x1a0) = s0;
        return;
        // 0x1692ed4..0x1692ef8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1694b20 (56 bytes, 14 instructions, role=helper_d8, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_ProxyWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = arg1;
        return call_0_1;
        // 0x1694b20..0x1694b58: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16b5404 (108 bytes, 27 instructions, role=helper_d6, classCallers=12)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b5404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        memset@plt(sp, 0, 68);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)(arg0)))->vfunc_13(sp);
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x16b5404..0x16b5470: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (96 slots of 0x2435070) ---
    //   [0] 0x14cbab4  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [1] 0x14cbc84  inherited, implemented by Sexy::Widget; introduced by Sexy::RtObject
    //   [2] 0xdbd7f4  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0xdbd890  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [33] 0xdbd904  own implementation (rendered above); introduced by Sexy::WidgetContainer
    //   [34] 0x163f4dc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [35] 0x14cc4fc  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [36] 0x163f630  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [37] 0x14cc070  inherited, implemented by Sexy::Widget; introduced by Sexy::WidgetContainer
    //   [38] 0x163f75c  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [39] 0x163faec  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [40] 0x163fae8  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [41] 0x163fb64  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [42] 0x5af9bc  inherited, implemented by Sexy::WidgetContainer; introduced by Sexy::WidgetContainer
    //   [43] 0x14cc004  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
    //   [44] 0x14cc010  inherited, implemented by Sexy::Widget; introduced by Sexy::Widget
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
    //   [92] 0xdbdb14  own implementation (rendered above); introduced by AlmanacPage
    //   [93] 0xdbfb68  inherited, implemented by AlmanacPage; introduced by AlmanacPage
    //   [94] 0xdbfb6c  inherited, implemented by AlmanacPage; introduced by AlmanacPage
    //   [95] 0xdbfb70  inherited, implemented by AlmanacPage; introduced by AlmanacPage
};
