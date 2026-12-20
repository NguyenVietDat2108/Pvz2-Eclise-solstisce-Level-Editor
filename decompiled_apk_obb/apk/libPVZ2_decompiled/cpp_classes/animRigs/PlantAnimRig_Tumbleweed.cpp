// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_Tumbleweed | VTable: 0x247c658 (68 virtual slots) | type_info 0x247c8c0
// C++ name: PlantAnimRig_Tumbleweed
// Inheritance (RTTI primary bases): PlantAnimRig_Tumbleweed -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x247c888 (offset_to_top -16, 6 slots): 0x1023a20, 0x1023a28, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_Tumbleweed : public PlantAnimRig {
public:
    // vtable[0] @ 0xfafc28 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_Tumbleweed"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587d28));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587d28) = call_1_1;
            auto call_1_2 = sub_5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Tumbleweed", call_1_2, g_data_0xfafc90);
            sub_fafce8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587d28));
        }
        return x0;
        // 0xfafc28..0xfafc90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfafdc8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfafdc8..0xfafdd0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10239fc (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x10239fc..0x1023a20: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xfaff60 (2296 bytes, 574 instructions)
    // strings: ["tumbleweed"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        PlantAnimRig_vfunc_21_0x5c7484(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        std::string sso_50 = "tumbleweed";
        auto call_2_1 = sub_5badac((x20 + 8), &sso_50);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
        }
        auto call_7_1 = sub_5d8abc(&local_38);
        if (((call_7_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256b778));
            if (x20 == 0) {
                auto call_9_1 = operator_new@plt(144);
                sub_147de88(call_9_1);
                x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x778));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_38);
            auto call_10_3 = sub_1481cf8(x20, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x20 = (int64_t)(((int32_t)(call_10_3)));
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x778));
            if (x21 == 0) {
                auto call_11_1 = operator_new@plt(144);
                sub_147de88(call_11_1);
                x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x778));
            }
            auto call_12_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_12_1, &local_38, /* sret_x8= */ &local_50);
            auto call_12_3 = RtWeakPtr_IsNull_0x14d926c(&local_50);
            x22 = (int64_t)(call_12_1);
            if (((call_12_3) & 1) != 0) goto loc_fb01b8;
            auto call_13_1 = RtWeakPtr_GetTableId_0x14d9178(&local_50);
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_13_1)));
            x0 = (int64_t)(call_13_2);
            if (x0 == 0) goto loc_fb01b8;
            auto call_14_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_50);
            x22 = (int64_t)(call_14_1);
            goto loc_fb01bc;
        }
        local_20 = 0;
        local_28 = 0;
        x24 = (int64_t)(((char*)(&local_18) + 8));
        loc_fb0128: // loop header
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 14;
        local_51 = 0x315f31656c6469;
        auto call_16_1 = sub_5ad2bc(&local_18, &local_48, &local_50);
        x20 = (int64_t)(*(int64_t*)(call_16_1));
        x21 = (int64_t)(call_16_1);
        if (x20 == 0) {
            auto call_17_1 = operator_new@plt(64);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(call_17_1) + 0x38) = 0;
            *(int64_t*)(call_17_1) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x30) = local_60;
            *(__int128*)((char*)(call_17_1) + 0x20) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(call_17_1) + 0x10) = local_48;
            *(int64_t*)(x21) = call_17_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_17_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        *(int32_t*)((char*)(x20) + 0x38) = 10;
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 14;
        local_51 = 0x325f31656c6469;
        auto call_36_1 = sub_5ad2bc(&local_18, &local_48, &local_50);
        x20 = (int64_t)(*(int64_t*)(call_36_1));
        x21 = (int64_t)(call_36_1);
        if (x20 == 0) {
            auto call_37_1 = operator_new@plt(64);
            x20 = (int64_t)(call_37_1);
            loc_fb0424: // loop header
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(x20) + 0x38) = 0;
            *(int64_t*)(x20) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x30) = local_60;
            *(__int128*)((char*)(x20) + 0x20) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(x20) + 0x10) = local_48;
            *(int64_t*)(x21) = x20;
            x8 = (int64_t)(*(int64_t*)(local_18));
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        loc_fb0480: // loop header
        *(int32_t*)((char*)(x20) + 0x38) = 2;
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_8 = 0;
        local_10 = 0;
        x20 = (int64_t)((sp + 8));
        if (x25 != x24) {
            loc_fb04b4: // loop header
            auto call_45_1 = sub_5ff49c(sp, x20, &local_48, &local_40, (x25 + 32));
            x21 = (int64_t)(call_45_1);
            x22 = (int64_t)((x25 + 32));
            if (*(int64_t*)(x21) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) goto loc_fb0538;
                goto loc_fb0548;
            }
            sub_5ff764(sp, x22, /* sret_x8= */ &local_50);
            *(int64_t*)(local_50) = 0;
            *(int64_t*)((char*)(local_50) + 0x8) = 0;
            *(int64_t*)((char*)(local_50) + 0x10) = local_48;
            *(int64_t*)(x21) = local_50;
            x8 = (int64_t)(*(int64_t*)(local_0));
            if (x8 != 0) {
                local_0 = (int64_t)(x8);
            }
            sub_5ad004(local_8);
            local_10 = (int64_t)((local_10 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) {
                loc_fb0538: // loop header
                int64_t prev_x8_51 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_51);
                if (x25 != 0) goto loc_fb0538;
                goto loc_fb0574;
            }
            loc_fb0548:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_54 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_54 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_54) + 0x10)));
                } while (cond_54);
                loc_fb0574:
                if (x25 != x24) goto loc_fb04b4;
                goto loc_fb058c;
            }
            x25 = (int64_t)(x9);
            if (x25 != x24) goto loc_fb04b4;
        }
        loc_fb058c:
        sub_5c86b0(this, sp);
        sub_5ac5a0(sp, local_8);
        sub_5ac5a0(&local_18, *(int64_t*)(x24));
        auto call_58_4 = RtWeakPtr_Reset_0x14d9154(&local_38);
        x0 = (int64_t)(call_58_4);
        return x0;
        loc_fb01b8:
        x22 = 0;
        loc_fb01bc:
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_20_2 = sub_1481dc0(x21, (x22 + 8), ((int32_t)x20));
        local_20 = 0;
        local_28 = 0;
        x0 = (int64_t)(call_20_2);
        x24 = (int64_t)(((char*)(&local_18) + 8));
        if (((int32_t)(x0)) != 2) {
            if (((int32_t)x0) != 1) {
                if (((int32_t)x0) == 0) goto loc_fb0128;
                local_50 = 0;
                local_58 = 0;
                local_60 = 0;
                local_50 = 14;
                local_51 = 0x315f31656c6469;
                auto call_23_1 = sub_5ad2bc(&local_18, &local_48, &local_50);
                x20 = (int64_t)(*(int64_t*)(call_23_1));
                x21 = (int64_t)(call_23_1);
                if (x20 != 0) goto loc_fb05fc;
                auto call_24_1 = operator_new@plt(64);
                local_58 = 0;
                local_60 = 0;
                local_50 = 0;
                *(int32_t*)((char*)(call_24_1) + 0x38) = 0;
                *(int64_t*)(call_24_1) = 0;
                *(int64_t*)((char*)(call_24_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_24_1) + 0x30) = local_60;
                *(__int128*)((char*)(call_24_1) + 0x20) = *(__int128*)(&local_50);
                *(int64_t*)((char*)(call_24_1) + 0x10) = local_48;
                *(int64_t*)(x21) = call_24_1;
                x8 = (int64_t)(*(int64_t*)(local_18));
                x20 = (int64_t)(call_24_1);
                if (x8 == 0) goto loc_fb05e4;
                local_18 = (int64_t)(x8);
                goto loc_fb05e8;
            }
            local_50 = 0;
            local_58 = 0;
            local_60 = 0;
            local_50 = 14;
            local_51 = 0x315f32656c6469;
            auto call_26_1 = sub_5ad2bc(&local_18, &local_48, &local_50);
            x20 = (int64_t)(*(int64_t*)(call_26_1));
            x21 = (int64_t)(call_26_1);
            if (x20 != 0) goto loc_fb067c;
            auto call_27_1 = operator_new@plt(64);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(call_27_1) + 0x38) = 0;
            *(int64_t*)(call_27_1) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_27_1) + 0x30) = local_60;
            *(__int128*)((char*)(call_27_1) + 0x20) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(call_27_1) + 0x10) = local_48;
            *(int64_t*)(x21) = call_27_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_27_1);
            if (x8 == 0) goto loc_fb0664;
            local_18 = (int64_t)(x8);
            goto loc_fb0668;
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 14;
        local_51 = 0x315f33656c6469;
        auto call_29_1 = sub_5ad2bc(&local_18, &local_48, &local_50);
        x20 = (int64_t)(*(int64_t*)(call_29_1));
        x21 = (int64_t)(call_29_1);
        if (x20 == 0) {
            auto call_30_1 = operator_new@plt(64);
            local_58 = 0;
            local_60 = 0;
            local_50 = 0;
            *(int32_t*)((char*)(call_30_1) + 0x38) = 0;
            *(int64_t*)(call_30_1) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x30) = local_60;
            *(__int128*)((char*)(call_30_1) + 0x20) = *(__int128*)(&local_50);
            *(int64_t*)((char*)(call_30_1) + 0x10) = local_48;
            *(int64_t*)(x21) = call_30_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x20 = (int64_t)(call_30_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        *(int32_t*)((char*)(x20) + 0x38) = 10;
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 14;
        local_51 = 0x325f33656c6469;
        auto call_76_1 = sub_5ad2bc(&local_18, &local_48, &local_50);
        x20 = (int64_t)(*(int64_t*)(call_76_1));
        x21 = (int64_t)(call_76_1);
        if (x20 != 0) goto loc_fb0480;
        auto call_77_1 = operator_new@plt(64);
        x20 = (int64_t)(call_77_1);
        goto loc_fb0424;
        loc_fb05e4:
        loc_fb05e8:
        sub_5ad004(local_20);
        local_28 = (int64_t)((local_28 + 1));
        loc_fb05fc:
        *(int32_t*)((char*)(x20) + 0x38) = 10;
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 14;
        local_51 = 0x325f31656c6469;
        auto call_64_1 = sub_5ad2bc(&local_18, &local_48, &local_50);
        x20 = (int64_t)(*(int64_t*)(call_64_1));
        x21 = (int64_t)(call_64_1);
        if (x20 != 0) goto loc_fb0480;
        auto call_65_1 = operator_new@plt(64);
        x20 = (int64_t)(call_65_1);
        goto loc_fb0424;
        loc_fb0664:
        loc_fb0668:
        sub_5ad004(local_20);
        local_28 = (int64_t)((local_28 + 1));
        loc_fb067c:
        *(int32_t*)((char*)(x20) + 0x38) = 10;
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 14;
        local_51 = 0x325f32656c6469;
        auto call_70_1 = sub_5ad2bc(&local_18, &local_48, &local_50);
        x20 = (int64_t)(*(int64_t*)(call_70_1));
        x21 = (int64_t)(call_70_1);
        if (x20 != 0) goto loc_fb0480;
        auto call_71_1 = operator_new@plt(64);
        x20 = (int64_t)(call_71_1);
        goto loc_fb0424;
        // 0xfaff60..0xfb0858: 574 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 103 basic blocks (14 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c86b0 (472 bytes, 118 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c86b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x270) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        if (*(int64_t*)((char*)(x0) + 0x260) != *(int64_t*)((char*)(x0) + 0x258)) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x260) = x21;
        x19 = (int64_t)((arg1 + 0x8));
        x27 = (int64_t)(*(int64_t*)(arg1));
        if (x27 != x19) {
            x20 = (int64_t)((arg0 + 600));
            x26 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)((x27 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x28));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5c8860;
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x30));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x26);
                        if (x21 != 0) goto loc_5c87a8;
                        goto loc_5c87b8;
                    }
                    auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_13_1);
                    loc_5c87a8:
                    memcpy@plt(x23, x22, x21);
                    loc_5c87b8:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_16_1 = sub_5c8888(x20, sp, *(int32_t*)((char*)(x27) + 0x38));
                x0 = (int64_t)(call_16_1);
                if (((local_0) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_17_1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_19 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_19);
                    } while (x27 != 0);
                    goto loc_5c8828;
                }
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_22 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_22 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_22) + 0x10)));
                    } while (cond_22);
                    goto loc_5c8828;
                }
                x27 = (int64_t)(x9);
                loc_5c8828:
            } while (x27 != x19);
        }
        return x0;
        loc_5c8860:
        throw_length_error_0x5ac64c(sp);
        // 0x5c86b0..0x5c8888: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x5ff49c (712 bytes, 178 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5ff49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x26 = (int64_t)((arg0 + 8));
        if (x26 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x20))) >> 1) : *(int64_t*)((char*)((arg1 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            x19 = (int64_t)(*(uint8_t*)((arg1 + 0x20)));
            x24 = (int64_t)(v1_2);
            x25 = (int64_t)(*(uint8_t*)(arg4));
            x27 = (int64_t)((arg1 + 0x20));
            x28 = (int64_t)(v1_1);
            if ((((uint64_t)(x28) < (uint64_t)(x24)) ? x28 : x24) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5ff580;
                    loc_5ff538: // loop header
                    if ((((uint64_t)(x24) < (uint64_t)(x28)) ? x24 : x28) == 0) goto loc_5ff5ac;
                    auto call_5_1 = memcmp@plt((((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
                    x0 = (int64_t)(call_5_1);
                    if (((int32_t)(x0)) == 0) goto loc_5ff5ac;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5ff5b4;
                    loc_5ff568: // loop header
                    *(int64_t*)(local_8) = arg1;
                    *(int64_t*)(arg3) = arg1;
                    goto loc_5ff738;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x28)) goto loc_5ff538;
        }
        loc_5ff580:
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != x24) {
            if (x23 != 0) {
                x8 = (int64_t)(x23);
                do {
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x24 = (int64_t)(prev_x8_12);
                } while (x24 != 0);
                goto loc_5ff5e8;
            }
            x8 = (int64_t)(arg1);
            do {
                bool cond_19 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_19 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x24 = (int64_t)(*(int64_t*)((char*)(prev_x8_19) + 0x10));
            } while (cond_19);
            loc_5ff5e8:
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto v20_2 = (((((int32_t)(*(uint8_t*)((x24 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0x20))) >> 1) : *(int64_t*)((char*)((x24 + 0x20)) + 0x8));
            x8 = (int64_t)((x24 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x24 + 0x20)));
            x10 = (int64_t)(*(uint8_t*)(arg4));
            x19 = (int64_t)(v20_1);
            x25 = (int64_t)(v20_2);
            if ((((uint64_t)(x19) < (uint64_t)(x25)) ? x19 : x25) == 0) goto loc_5ff658;
            auto call_21_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x30) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
            x0 = (int64_t)(call_21_1);
            if (((int32_t)(x0)) == 0) goto loc_5ff658;
            if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ff660;
        }
        do {
            if (x23 != 0) {
                *(int64_t*)(local_8) = x24;
                x23 = (int64_t)((x24 + 8));
            } else {
                x8 = (int64_t)(local_8);
                x23 = (int64_t)(arg1);
                loc_5ff694: // loop header
                *(int64_t*)(x8) = arg1;
            }
            loc_5ff738:
            return x23;
            loc_5ff5ac:
            if ((uint64_t)(x28) >= (uint64_t)(x24)) goto loc_5ff568;
            loc_5ff5b4:
            x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
            x23 = (int64_t)((arg1 + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_16);
                } while (x27 != 0);
                goto loc_5ff6c8;
            }
            x8 = (int64_t)((arg1 + 0x10));
            x27 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
                do {
                    bool cond_30 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_30 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_30) + 0x10)));
                } while (cond_30);
            }
            loc_5ff6c8:
            if (x27 != x26) {
                auto v32_1 = (((((int32_t)(*(uint8_t*)((x27 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + 0x20))) >> 1) : *(int64_t*)((char*)((x27 + 0x20)) + 0x8));
                x8 = (int64_t)((x27 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x27 + 0x20)));
                x19 = (int64_t)(v32_1);
                if ((((uint64_t)(x19) < (uint64_t)(x24)) ? x19 : x24) != 0) {
                    auto call_33_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_33_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ff660;
                        goto loc_5ff724;
                    }
                }
                if ((uint64_t)(x24) >= (uint64_t)(x19)) goto loc_5ff660;
            }
            loc_5ff724:
            if (*(int64_t*)((char*)(arg1) + 0x8) != 0) {
                *(int64_t*)(local_8) = x27;
                x23 = (int64_t)(x27);
                goto loc_5ff738;
            }
            x8 = (int64_t)(local_8);
            goto loc_5ff694;
            loc_5ff658:
        } while ((uint64_t)(x25) < (uint64_t)(x19));
        loc_5ff660: // loop header
        return sub_5ad2bc(arg0, local_8, arg4);
        // 0x5ff49c..0x5ff764: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // helper @ 0x5ff764 (256 bytes, 64 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5ff764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5ff848;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_5ff80c;
                goto loc_5ff81c;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_5ff80c:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_5ff81c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        *(int32_t*)((char*)(x20) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
        return x0;
        loc_5ff848:
        throw_length_error_0x5ac64c();
        // 0x5ff764..0x5ff864: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc82d30 (360 bytes, 90 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c82d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_c8fbb4(arg0, sp, arg1);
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
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_c82e80;
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x19) + 0x20) = ((int32_t)((x22 << 1)));
                    x24 = (int64_t)((x19 + 33));
                    if (x22 != 0) goto loc_c82df4;
                    goto loc_c82e04;
                }
                auto call_7_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x19) + 0x28) = x22;
                *(int64_t*)((char*)(x19) + 0x30) = call_7_1;
                *(int64_t*)((char*)(x19) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_7_1);
                loc_c82df4:
                memcpy@plt(x24, x23, x22);
                loc_c82e04:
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
        loc_c82e80:
        throw_length_error_0x5ac64c();
        // 0xc82d30..0xc82e98: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xfafce8 (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fafce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantAnimRig_Tumbleweed") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_Tumbleweed");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xfafdd0, 1064, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xfafce8..0xfafdc8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1200a90 (24 bytes, 6 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1200a90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = &vtable_PlantStatDistributorNode;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        return;
        // 0x1200a90..0x1200aa8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14818bc (280 bytes, 70 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14818bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0x14818bc..0x14819d4: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x1481cf8 (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1481cf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1481d6c;
            }
        }
        x20 = 0;
        loc_1481d6c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_1480178(arg0, (x20 + 8));
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1481cf8..0x1481dc0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x1481dc0 (300 bytes, 75 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_1481dc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        sub_147dcd8(/* sret_x8= */ &local_8);
        auto call_0_2 = sub_5d8abc(&local_8);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x9 = (int64_t)((*(int64_t*)((char*)(x20) + 0x28) - *(int64_t*)((char*)(x20) + 0x20)));
            if ((*(int64_t*)((char*)(x20) + 0x28) - x8) != 0) {
                auto v6_1 = (((uint64_t)(((int64_t)(x9) >> 2)) > (uint64_t)(((int64_t)(int32_t)(((int32_t)x19))))) ? ((int32_t)x19) : ((int32_t)((((int32_t)(((uint64_t)(x9) >> 2))) - 1))));
                int64_t prev_x8_6 = x8;
                x8 = (int64_t)(&local_8);
                x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(prev_x8_6) + (((int64_t)(int32_t)(((int32_t)(v6_1)))) << 2)))) - 1));
                goto loc_1481e88;
            }
        }
        x8 = (int64_t)(&local_8);
        x19 = 0;
        loc_1481e88:
        RtWeakPtr_Reset_0x14d9154(x8);
        return ((int32_t)x19);
        // 0x1481dc0..0x1481eec: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x247c658) ---
    //   [0] 0xfafc28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfafdc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5c572c  inherited, implemented by PlantAnimRig; introduced by Sexy::RtObject
    //   [3] 0x10239fc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x5c84f4  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0xfaff60  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x5c7744  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x5c72ac  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x5c59d4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [33] 0x5c5b08  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [34] 0x5c5d50  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [35] 0x5c6270  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [36] 0x5c6558  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [37] 0x5c66d0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [38] 0x5c6724  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [39] 0x5c6814  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [40] 0x5c68e0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [41] 0x5c6b7c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [42] 0x5c6c6c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [43] 0x5c6d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [44] 0x5c69dc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [45] 0x5c6aac  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [46] 0x5c6e40  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [47] 0x5c8d28  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [48] 0x5c8d34  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [49] 0x5c7124  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [50] 0x5c720c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [51] 0x5c78f0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [52] 0x5c6e4c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [53] 0x5c6f2c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [54] 0x5c6fe8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [55] 0x5c8d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [56] 0x5c8df8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [57] 0x5c8e20  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [58] 0x5c8e54  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [59] 0x5c8e84  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [60] 0x5c8eb4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [61] 0x5c8ee4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [62] 0x5c8f0c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [63] 0x5c8f3c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [64] 0x5c8f64  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [65] 0x5c8f9c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [66] 0x5c8fcc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [67] 0x5c8ff8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
};
