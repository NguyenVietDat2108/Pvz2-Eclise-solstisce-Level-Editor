// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ToolPacketData_Projectile | VTable: 0x23cbe78 (13 virtual slots) | type_info 0x23cbee0 | sizeof: 0x10 (16 bytes)
// C++ name: ToolPacketData_Projectile
// Inheritance (RTTI primary bases): ToolPacketData_Projectile -> ToolPacketData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ToolPacketData_Projectile : public ToolPacketData {
public:
    // vtable[0] @ 0xac2dc8 (168 bytes, 42 instructions)
    // strings: ["ToolPacketData","ToolPacketData_Projectile"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25781e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25781e0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25781c8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x1c8) = call_2_1;
                auto call_2_2 = RtObject_getRtClass_0x1639f80();
                call_2_1->vfunc_8("ToolPacketData", call_2_2, g_data_0xac1ca4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c8));
            }
            ((auto(*)(...))(x22))(x19, "ToolPacketData_Projectile", x2, &ToolPacketData_Projectile_construct_0xac2e70);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25781e0));
        }
        return x0;
        // 0xac2dc8..0xac2e70: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xac2ee8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xac2ee8..0xac2ef0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xac3b18 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ToolPacketData;
        RtWeakPtr_Reset_0x14d9154((this + 0x8));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xac3b18..0xac3b54: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0xac2ef0 (296 bytes, 74 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x20 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        local_10 = (int64_t)(*(int64_t*)(arg1));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_2_2 = sub_9bbb04(x20, &local_10, &local_8, 0, -1);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x20 = (int64_t)(((int32_t)(call_2_2)));
        if (((int32_t)(x20)) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_aac0d0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), ((int32_t)(*(int32_t*)(arg1))), ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))), sp, ((int32_t)x20));
            RtWeakPtr_Reset_0x14d9154(sp);
            x0 = 0;
        } else {
            x0 = 1;
        }
        return x0;
        // 0xac2ef0..0xac3018: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // vtable[9] @ 0xac3018 (1624 bytes, 406 instructions)
    // strings: [" ;\\"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 8), /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)((this + 8));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_2_1);
                goto loc_ac309c;
            }
        }
        x22 = 0;
        loc_ac309c:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        local_50 = 0;
        local_40 = 0;
        x8 = (int64_t)((x22 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x22) + 0x58));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ac355c;
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x60));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_40 | 1));
                if (x21 != 0) goto loc_ac311c;
                goto loc_ac312c;
            }
            auto call_10_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_10_1);
            loc_ac311c:
            memcpy@plt(x23, x22, x21);
            loc_ac312c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x21 == 0) {
            auto call_14_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x22) + 0xd8) = call_14_1;
            *(int32_t*)((char*)(call_14_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_14_1) + 0x88) = 0;
            *(int64_t*)(call_14_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_14_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_14_1 + 0x80)) = 0;
            memset@plt((call_14_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_14_1) + 0x78) = (call_14_1 + 0x80);
            *(int64_t*)((call_14_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_14_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_14_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x90) = (call_14_1 + 0x98);
            *(int32_t*)((char*)(call_14_1) + 0xa8) = 141;
            x21 = (int64_t)(call_14_1);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_14cfd1c((x22 + 80), /* sret_x8= */ &local_10);
        auto call_19_3 = sub_14d8788();
        auto call_19_4 = sub_14d8934(call_19_3, ((((local_10) & 1) == 0) ? (&local_10 | 4) : x23));
        local_28 = (int64_t)(((int32_t)(call_19_4)));
        auto call_19_5 = sub_14d8788();
        sub_14d89c4(call_19_5, local_28);
        auto call_19_7 = sub_14d8788();
        auto call_19_8 = sub_14d896c(call_19_7, local_28);
        local_30 = (int64_t)(call_19_8);
        sub_ac3670(x21, 24, &local_28, /* sret_x8= */ &local_38);
        auto call_19_10 = sub_14d8788();
        sub_14d89ec(call_19_10, local_28);
        local_30 = (int64_t)(g_data_0x1c48058);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_21_1 = RtObjectIdMgr_GetInstance_0x14d925c(&local_38);
        if (((call_21_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_38);
            if (x21 != 0) {
                auto call_27_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_1, x19, /* sret_x8= */ &local_10);
                auto call_27_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                x21 = (int64_t)(call_27_1);
                if (((call_27_3) & 1) != 0) goto loc_ac334c;
                auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_28_1)));
                x0 = (int64_t)(call_28_2);
                if (x0 == 0) goto loc_ac334c;
                auto call_29_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_29_1);
                goto loc_ac3350;
            }
        }
        x19 = 0;
        loc_ac350c:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        return ((int32_t)x19);
        loc_ac334c:
        x21 = 0;
        loc_ac3350:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_32_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_32_2, x19, /* sret_x8= */ &local_10);
        auto call_32_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x21_32 = x21;
        x21 = (int64_t)(call_32_2);
        s8 = (float)(*(float*)((char*)(prev_x21_32) + 0x68));
        if (((call_32_4) & 1) == 0) {
            auto call_33_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_33_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_33_1)));
            x0 = (int64_t)(call_33_2);
            if (x0 != 0) {
                auto call_34_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_34_1);
                goto loc_ac33ac;
            }
        }
        x21 = 0;
        loc_ac33ac:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_38);
        float fv36_4 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        auto call_36_5 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_8, 0, (s8 + ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))))), fv36_4, (-*(float*)((char*)(x21) + 0x6c)));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)(call_36_5) + 0x24) = 1;
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x20 == 0) {
            auto call_37_1 = operator_new@plt(72);
            memset@plt(call_37_1, 0, 72);
            *(int64_t*)(call_37_1) = &vtable_AudioMgr;
            *(int64_t*)((call_37_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_37_1;
            *(int64_t*)((char*)(call_37_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_37_1) + 0x10) = (call_37_1 + 0x18);
            auto call_37_3 = operator_new@plt(16);
            *(int32_t*)(call_37_3) = 0;
            *(int64_t*)((char*)(call_37_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_37_1 + 56)), call_37_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_37_1 + 48)), call_37_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_37_1) + 0x28) = call_37_3;
            *(int64_t*)((char*)(call_37_1) + 0x40) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_a38b88(x20, (x19 + 112), 0);
        x19 = 1;
        goto loc_ac350c;
        loc_ac355c:
        throw_length_error_0x5ac64c(&local_40);
        // 0xac3018..0xac3670: 406 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 78 basic blocks (15 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xaac0d0 (1292 bytes, 323 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aac0d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x4 = (int64_t)(arg4);
        if (((int32_t)(x4)) != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            x8 = (int64_t)((((int32_t)x4) - 2));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(50)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bcbf64) + (x8 << 2)) + g_data_0x1bcbf64)))))) { // jump table @ 0x1bcbf64
                    case 0: {
                        auto call_3_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_3_1);
                        break;
                    }
                    case 1: {
                        auto call_16_1 = sub_5ba964(sp, "[", 31);
                        x0 = (int64_t)(call_16_1);
                        break;
                    }
                    case 2: {
                        auto call_17_1 = sub_5ba964(sp, "[", 36);
                        x0 = (int64_t)(call_17_1);
                        break;
                    }
                    case 3: {
                        auto call_18_1 = sub_5ba964(sp, "[", 46);
                        x0 = (int64_t)(call_18_1);
                        break;
                    }
                    case 4: case 43: case 44: case 47: case 48: case 49: break;
                    case 5: {
                        auto call_19_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_19_1);
                        break;
                    }
                    case 6: {
                        auto call_20_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_20_1);
                        break;
                    }
                    case 7: {
                        auto call_21_1 = sub_5ba964(sp, "[", 23);
                        x0 = (int64_t)(call_21_1);
                        break;
                    }
                    case 8: {
                        auto call_22_1 = sub_5ba964(sp, "[", 35);
                        x0 = (int64_t)(call_22_1);
                        break;
                    }
                    case 9: {
                        auto call_23_1 = sub_5ba964(sp, "[", 40);
                        x0 = (int64_t)(call_23_1);
                        break;
                    }
                    case 10: {
                        auto call_24_1 = sub_5ba964(sp, "[", 48);
                        x0 = (int64_t)(call_24_1);
                        break;
                    }
                    case 11: {
                        auto call_25_1 = sub_5ba964(sp, "[", 45);
                        x0 = (int64_t)(call_25_1);
                        break;
                    }
                    case 12: {
                        auto call_26_1 = sub_5ba964(sp, "[", 27);
                        x0 = (int64_t)(call_26_1);
                        break;
                    }
                    case 13: {
                        auto call_27_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_27_1);
                        break;
                    }
                    case 14: {
                        auto call_10_1 = sub_5ba964(sp, "[", 23);
                        x0 = (int64_t)(call_10_1);
                        break;
                    }
                    case 15: {
                        auto call_28_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_28_1);
                        break;
                    }
                    case 16: {
                        auto call_29_1 = sub_5ba964(sp, "[", 31);
                        x0 = (int64_t)(call_29_1);
                        break;
                    }
                    case 17: {
                        auto call_42_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_42_1);
                        break;
                    }
                    case 18: {
                        auto call_43_1 = sub_5ba964(sp, "[", 36);
                        x0 = (int64_t)(call_43_1);
                        break;
                    }
                    case 19: {
                        auto call_11_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_11_1);
                        break;
                    }
                    case 20: {
                        auto call_30_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_30_1);
                        break;
                    }
                    case 21: {
                        auto call_44_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_44_1);
                        break;
                    }
                    case 22: {
                        auto call_12_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_12_1);
                        break;
                    }
                    case 23: {
                        auto call_31_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_31_1);
                        break;
                    }
                    case 24: {
                        auto call_32_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_32_1);
                        break;
                    }
                    case 25: {
                        auto call_33_1 = sub_5ba964(sp, "[", 32);
                        x0 = (int64_t)(call_33_1);
                        break;
                    }
                    case 26: {
                        auto call_13_1 = sub_5ba964(sp, "[", 28);
                        x0 = (int64_t)(call_13_1);
                        break;
                    }
                    case 27: {
                        auto call_5_1 = sub_5ba964(sp, "[", 28);
                        x0 = (int64_t)(call_5_1);
                        break;
                    }
                    case 28: {
                        auto call_45_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_45_1);
                        break;
                    }
                    case 29: {
                        auto call_34_1 = sub_5ba964(sp, "[", 31);
                        x0 = (int64_t)(call_34_1);
                        break;
                    }
                    case 30: {
                        auto call_35_1 = sub_5ba964(sp, "[", 27);
                        x0 = (int64_t)(call_35_1);
                        break;
                    }
                    case 31: {
                        auto call_36_1 = sub_5ba964(sp, "[", 26);
                        x0 = (int64_t)(call_36_1);
                        break;
                    }
                    case 32: {
                        auto call_37_1 = sub_5ba964(sp, "[", 28);
                        x0 = (int64_t)(call_37_1);
                        break;
                    }
                    case 33: {
                        auto call_6_1 = sub_5ba964(sp, "[", 33);
                        x0 = (int64_t)(call_6_1);
                        break;
                    }
                    case 34: {
                        auto call_14_1 = sub_5ba964(sp, "[", 36);
                        x0 = (int64_t)(call_14_1);
                        break;
                    }
                    case 35: {
                        auto call_38_1 = sub_5ba964(sp, "[", 29);
                        x0 = (int64_t)(call_38_1);
                        break;
                    }
                    case 36: {
                        auto call_47_1 = sub_5ba964(sp, "[", 27);
                        x0 = (int64_t)(call_47_1);
                        break;
                    }
                    case 37: {
                        auto call_7_1 = sub_5ba964(sp, "[", 32);
                        x0 = (int64_t)(call_7_1);
                        break;
                    }
                    case 38: {
                        auto call_39_1 = sub_5ba964(sp, "[", 30);
                        x0 = (int64_t)(call_39_1);
                        break;
                    }
                    case 39: {
                        auto call_8_1 = sub_5ba964(sp, "[", 33);
                        x0 = (int64_t)(call_8_1);
                        break;
                    }
                    case 40: {
                        auto call_9_1 = sub_5ba964(sp, "[", 34);
                        x0 = (int64_t)(call_9_1);
                        break;
                    }
                    case 41: {
                        auto call_40_1 = sub_5ba964(sp, "[", 34);
                        x0 = (int64_t)(call_40_1);
                        break;
                    }
                    case 42: {
                        auto call_41_1 = sub_5ba964(sp, "[", 32);
                        x0 = (int64_t)(call_41_1);
                        break;
                    }
                    case 45: {
                        auto call_46_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_46_1);
                        break;
                    }
                    case 46: {
                        auto call_4_1 = sub_5ba964(sp, "[", 25);
                        x0 = (int64_t)(call_4_1);
                        break;
                    }
                    case 50: {
                        auto call_15_1 = sub_5ba964(sp, "[", 57);
                        x0 = (int64_t)(call_15_1);
                        break;
                    }
                    default: break;
                }
            }
            x8 = (int64_t)(local_0);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_8) == 0) goto loc_aac5b0;
            auto call_49_1 = sub_aa3808(arg0, sp, 9, 2);
            x0 = (int64_t)(call_49_1);
            if (((int32_t)((((int32_t)(local_0)) & 1))) != 0) {
                loc_aac588: // loop header
                auto call_50_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_50_1);
            }
        }
        loc_aac590: // loop header
        return x0;
        loc_aac5b0:
        if (((int32_t)((((int32_t)x8) & 1))) != 0) goto loc_aac588;
        goto loc_aac590;
        // 0xaac0d0..0xaac5dc: 323 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 58 basic blocks (1 unwind)
    }

    // helper @ 0xac1ca4 (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac1ca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xac1ca4..0xac1cac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xac2d20 (168 bytes, 42 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto ToolPacketData_Projectile_getRtClass_0xac2d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25781e0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25781e0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25781c8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x1c8) = call_2_1;
                auto call_2_2 = RtObject_getRtClass_0x1639f80();
                call_2_1->vfunc_8("ToolPacketData", call_2_2, g_data_0xac1ca4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c8));
            }
            ((auto(*)(...))(x22))(x19, "ToolPacketData_Projectile", x2, &ToolPacketData_Projectile_construct_0xac2e70);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25781e0));
        }
        return x0;
        // 0xac2d20..0xac2dc8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xac2e70 (120 bytes, 30 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto ToolPacketData_Projectile_construct_0xac2e70(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_ToolPacketData;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x8));
        *(int64_t*)(call_0_1) = &vtable_ToolPacketData_Projectile;
        return call_0_1;
        // 0xac2e70..0xac2ee8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xac3670 (280 bytes, 70 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac3670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
        // 0xac3670..0xac3788: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x23cbe78) ---
    //   [0] 0xac2dc8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xac2ee8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xac3ae4  inherited, implemented by ToolPacketData; introduced by Sexy::RtObject
    //   [3] 0xac3b18  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xac3964  inherited, implemented by ToolPacketData; introduced by ToolPacketData
    //   [8] 0xac2ef0  own implementation (rendered above); introduced by ToolPacketData
    //   [9] 0xac3018  own implementation (rendered above); introduced by ToolPacketData
    //   [10] 0xac1cb4  inherited, implemented by ToolPacketData; introduced by ToolPacketData
    //   [11] 0xac1e54  inherited, implemented by ToolPacketData; introduced by ToolPacketData
    //   [12] 0xac20c4  inherited, implemented by ToolPacketData; introduced by ToolPacketData
};
