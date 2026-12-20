// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ToolPacketData_Projectile | VTable: 0x23cbe78 (13 virtual slots) | type_info 0x23cbee0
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
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25781e0) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25781c8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x1c8) = call_2_1;
                auto call_2_2 = sub_1639f80();
                call_2_1->vfunc_8("ToolPacketData", call_2_2, g_data_0xac1ca4);
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c8));
            }
            ((auto(*)(...))(x22))(x19, "ToolPacketData_Projectile", x2, g_data_0xac2e70);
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
    // helper @ 0xaac0d0 (1292 bytes, 323 instructions, role=helper_d1, classCallers=4)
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

    // helper @ 0xc6d7dc (144 bytes, 36 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6d7dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        auto call_0_1 = sub_c6cd8c(arg0, -1, -1, 0);
        x0 = (int64_t)(call_0_1);
        x9 = (int64_t)(*(int32_t*)((char*)(call_0_1) + 0x140));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x140))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x144))) == 0) goto loc_c6d858;
        }
        x8 = 0;
        x10 = (int64_t)(*(int32_t*)(arg1));
        x11 = (int64_t)(*(int32_t*)((char*)(x0) + 0x138));
        if (((int32_t)(x10)) >= ((int32_t)(x11))) {
            if (((int32_t)x10) < ((int32_t)((((int32_t)x9) + ((int32_t)x11))))) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
                x9 = (int64_t)(*(int32_t*)((char*)(x0) + 0x13c));
                if (((int32_t)(x8)) < ((int32_t)(x9))) {
                    x8 = 0;
                } else {
                    x8 = (int64_t)((((int32_t)x8) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x144))) + ((int32_t)x9))))));
                }
            }
        }
        loc_c6d85c:
        return ((int32_t)x8);
        loc_c6d858:
        x8 = 1;
        goto loc_c6d85c;
        // 0xc6d7dc..0xc6d86c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xc9d514 (1508 bytes, 377 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9d514(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 96));
        x21 = (int64_t)((arg0 + 96));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 96));
        *(int64_t*)((char*)(arg0) + 0x58) = x20;
        if (x20 == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            *(int64_t*)((char*)(arg0) + 0x58) = x20;
        }
        *(int64_t*)((char*)(arg0) + 0xf8) = *(int64_t*)((char*)(x20) + 0x50);
        *(int32_t*)((char*)(arg0) + 0xec) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x40)));
        x0 = (int64_t)((arg0 + 256));
        if (x0 != (x20 + 560)) {
            sub_7635c0(x0, *(int64_t*)((char*)(x20) + 0x230), *(int64_t*)((char*)(x20) + 0x238));
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = *(int64_t*)((char*)(x20) + 0x58);
        x8 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x148));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c9d6a0;
            loc_c9d648: // loop header
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x58));
            if (x22 != 0) goto loc_c9d6cc;
            auto call_15_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_1, x21, /* sret_x8= */ &local_20);
            auto call_15_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_15_1);
            if (((call_15_3) & 1) != 0) goto loc_c9d6bc;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_c9d6bc;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x22 = (int64_t)(call_17_1);
            goto loc_c9d6c0;
        }
        if (*(int64_t*)((char*)(x20) + 0x150) != 0) goto loc_c9d648;
        loc_c9d6a0:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), &local_8);
        loc_c9d704:
        RtWeakPtr_Reset_0x14d9154();
        auto call_23_2 = sub_14ceebc();
        auto v23_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_5 = *(int64_t*)((char*)(call_23_2) + (((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1) - (((uint64_t)(v23_3) >> 1) * 624)) << 3));
        auto v23_6 = *(int64_t*)((char*)(call_23_2) + (((*(int64_t*)((char*)(call_23_2) + 0x1380) + 397) - (((uint64_t)(v23_4) >> 1) * 624)) << 3));
        auto v23_7 = ((v23_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v23_5)) & 1)))) & 0x9908b0df) ^ v23_6) ^ ((uint64_t)(v23_7) >> 1));
        *(int64_t*)((char*)(call_23_2) + 0x1380) = ((*(int64_t*)((char*)(call_23_2) + 0x1380) + 1) - (((uint64_t)(v23_3) >> 1) * 624));
        auto v23_8 = (((uint64_t)(*(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_9 = (0x9d2c5680 & ((v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3))) << 7));
        auto v23_10 = (0xefc60000 & ((v23_9 ^ (v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)))) << 15));
        auto v23_11 = (v23_10 ^ (v23_9 ^ (v23_8 ^ *(int64_t*)((char*)(call_23_2) + (*(int64_t*)((char*)(call_23_2) + 0x1380) << 3)))));
        float fv23_12 = ((*(float*)((char*)(x20) + 0xdc) - *(float*)((char*)(x20) + 0xd8)) * ((((float)((uint64_t)((v23_11 ^ ((uint64_t)(v23_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd4) = (*(float*)((char*)(x20) + 0xd8) + fv23_12);
        auto call_23_13 = sub_14ceebc((*(float*)((char*)(x20) + 0xd8) + fv23_12), fv23_12, ((((float)((uint64_t)((v23_11 ^ ((uint64_t)(v23_11) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v23_14 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_15 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_13) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_16 = *(int64_t*)((char*)(call_23_13) + (((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1) - (((uint64_t)(v23_14) >> 1) * 624)) << 3));
        auto v23_17 = *(int64_t*)((char*)(call_23_13) + (((*(int64_t*)((char*)(call_23_13) + 0x1380) + 397) - (((uint64_t)(v23_15) >> 1) * 624)) << 3));
        auto v23_18 = (*(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3)) & 0xffffffff80000000);
        auto v23_19 = ((((-((int32_t)((((int32_t)(v23_16)) & 1)))) & 0x9908b0df) ^ v23_17) ^ ((uint64_t)(((v23_16 & 0x7ffffffe) | v23_18)) >> 1));
        *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3)) = v23_19;
        *(int64_t*)((char*)(call_23_13) + 0x1380) = ((*(int64_t*)((char*)(call_23_13) + 0x1380) + 1) - (((uint64_t)(v23_14) >> 1) * 624));
        auto v23_20 = (((uint64_t)(*(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_21 = (0x9d2c5680 & ((v23_20 ^ *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))) << 7));
        auto v23_22 = (v23_21 ^ (v23_20 ^ *(int64_t*)((char*)(call_23_13) + (*(int64_t*)((char*)(call_23_13) + 0x1380) << 3))));
        auto v23_23 = (((0xefc60000 & (v23_22 << 15)) ^ v23_22) ^ ((uint64_t)(((0xefc60000 & (v23_22 << 15)) ^ v23_22)) >> 18));
        float fv23_24 = ((*(float*)((char*)(x20) + 0xd4) - *(float*)((char*)(x20) + 0xd0)) * ((((float)((uint64_t)(v23_23))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xe0) = (*(float*)((char*)(x20) + 0xd0) + fv23_24);
        auto call_23_25 = sub_14ceebc((*(float*)((char*)(x20) + 0xd0) + fv23_24), fv23_24, ((((float)((uint64_t)(v23_23))) * 2.3283064e-10f) + 0.0f));
        auto v23_26 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_27 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_23_25) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v23_28 = *(int64_t*)((char*)(call_23_25) + (((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1) - (((uint64_t)(v23_26) >> 1) * 624)) << 3));
        auto v23_29 = *(int64_t*)((char*)(call_23_25) + (((*(int64_t*)((char*)(call_23_25) + 0x1380) + 397) - (((uint64_t)(v23_27) >> 1) * 624)) << 3));
        auto v23_30 = (*(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3)) & 0xffffffff80000000);
        auto v23_31 = ((((-((int32_t)((((int32_t)(v23_28)) & 1)))) & 0x9908b0df) ^ v23_29) ^ ((uint64_t)(((v23_28 & 0x7ffffffe) | v23_30)) >> 1));
        *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3)) = v23_31;
        *(int64_t*)((char*)(call_23_25) + 0x1380) = ((*(int64_t*)((char*)(call_23_25) + 0x1380) + 1) - (((uint64_t)(v23_26) >> 1) * 624));
        auto v23_32 = (((uint64_t)(*(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v23_33 = (0x9d2c5680 & ((v23_32 ^ *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))) << 7));
        auto v23_34 = (v23_33 ^ (v23_32 ^ *(int64_t*)((char*)(call_23_25) + (*(int64_t*)((char*)(call_23_25) + 0x1380) << 3))));
        auto v23_35 = (((0xefc60000 & (v23_34 << 15)) ^ v23_34) ^ ((uint64_t)(((0xefc60000 & (v23_34 << 15)) ^ v23_34)) >> 18));
        float fv23_36 = ((*(float*)((char*)(x20) + 0xcc) - *(float*)((char*)(x20) + 0xc8)) * ((((float)((uint64_t)(v23_35))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd8) = (*(float*)((char*)(x20) + 0xc8) + fv23_36);
        x8 = (int64_t)(*(uint8_t*)((x20 + 0xe0)));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_c9d9c4;
            loc_c9d960: // loop header
            sub_105cef0(/* sret_x8= */ &local_18);
            auto call_25_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_2, &local_18, /* sret_x8= */ &local_20);
            auto call_25_4 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x21 = (int64_t)(call_25_2);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x1a0));
            if (((call_25_4) & 1) != 0) goto loc_c9d9e4;
            auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_26_1)));
            x0 = (int64_t)(call_26_2);
            if (x0 == 0) goto loc_c9d9e4;
            auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x21 = (int64_t)(call_27_1);
            goto loc_c9d9e8;
        }
        if (*(int64_t*)((char*)(x20) + 0xe8) != 0) goto loc_c9d960;
        loc_c9d9c4:
        auto vcall_29_1 = arg0->vfunc_52(0, 0.0f, 0.0f);
        x0 = (int64_t)(vcall_29_1);
        loc_c9da0c:
        auto v32_1 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6a))) == 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) & 0xfffffffb))));
        auto v32_2 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6d))) == 0) ? ((int32_t)((((int32_t)(v32_1)) & 0xfffffff7))) : ((int32_t)((((int32_t)(v32_1)) | 8))));
        auto v32_3 = ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x6e))) == 0) ? ((int32_t)((((int32_t)(v32_2)) & 0xffffffef))) : ((int32_t)((((int32_t)(v32_2)) | 16))));
        *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)(v32_3));
        return x0;
        loc_c9d6bc:
        x22 = 0;
        loc_c9d6c0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int64_t*)((char*)(arg0) + 0x58) = x22;
        loc_c9d6cc:
        sub_105cb38((x22 + 328), /* sret_x8= */ &local_18);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 200), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_c9d704;
        loc_c9d9e4:
        x21 = 0;
        loc_c9d9e8:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        ((auto(*)(...))(x22))(arg0, x21, *(float*)((char*)(x20) + 0x110), *(float*)((char*)(x20) + 0x114));
        auto call_31_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_31_3);
        goto loc_c9da0c;
        // 0xc9d514..0xc9daf8: 377 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 15 stack-frame save/restore/adjust; 50 basic blocks (8 unwind)
    }

    // helper @ 0xc9daf8 (708 bytes, 177 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9daf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s1 = 0.0f, s2 = 0.0f;
        auto call_0_1 = sub_7e04c0(arg0);
        auto call_0_2 = sub_ca2854(call_0_1, (call_0_1 + 120));
        *(float*)((char*)(arg0) + 0x90) = call_0_2;
        *(float*)((char*)(arg0) + 0x94) = s1;
        *(float*)((char*)(arg0) + 0x98) = s2;
        auto call_0_3 = sub_ca2854(call_0_2, (call_0_1 + 144));
        *(float*)((char*)(arg0) + 0x9c) = call_0_3;
        *(float*)((char*)(arg0) + 0xa0) = s1;
        *(float*)((char*)(arg0) + 0xa4) = s2;
        auto call_0_4 = sub_ca2854(call_0_3, (call_0_1 + 168));
        *(float*)((char*)(arg0) + 0xa8) = call_0_4;
        *(float*)((char*)(arg0) + 0xac) = s1;
        *(float*)((char*)(arg0) + 0xb0) = s2;
        auto call_0_5 = sub_7e04c0(arg0);
        auto call_0_6 = sub_14ceebc();
        auto v0_7 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_8 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_6) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_9 = *(int64_t*)((char*)(call_0_6) + (((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1) - (((uint64_t)(v0_7) >> 1) * 624)) << 3));
        auto v0_10 = *(int64_t*)((char*)(call_0_6) + (((*(int64_t*)((char*)(call_0_6) + 0x1380) + 397) - (((uint64_t)(v0_8) >> 1) * 624)) << 3));
        auto v0_11 = ((v0_9 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_9)) & 1)))) & 0x9908b0df) ^ v0_10) ^ ((uint64_t)(v0_11) >> 1));
        *(int64_t*)((char*)(call_0_6) + 0x1380) = ((*(int64_t*)((char*)(call_0_6) + 0x1380) + 1) - (((uint64_t)(v0_7) >> 1) * 624));
        auto v0_12 = (((uint64_t)(*(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_13 = (0x9d2c5680 & ((v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3))) << 7));
        auto v0_14 = (0xefc60000 & ((v0_13 ^ (v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)))) << 15));
        auto v0_15 = (v0_14 ^ (v0_13 ^ (v0_12 ^ *(int64_t*)((char*)(call_0_6) + (*(int64_t*)((char*)(call_0_6) + 0x1380) << 3)))));
        float fv0_16 = ((*(float*)((char*)(call_0_5) + 0xcc) - *(float*)((char*)(call_0_5) + 0xc8)) * ((((float)((uint64_t)((v0_15 ^ ((uint64_t)(v0_15) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xdc) = (*(float*)((char*)(call_0_5) + 0xc8) + fv0_16);
        auto call_0_17 = sub_14ceebc((*(float*)((char*)(call_0_5) + 0xc8) + fv0_16), fv0_16, ((((float)((uint64_t)((v0_15 ^ ((uint64_t)(v0_15) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v0_18 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_19 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_20 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_18) >> 1) * 624)) << 3));
        auto v0_21 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397) - (((uint64_t)(v0_19) >> 1) * 624)) << 3));
        auto v0_22 = ((v0_20 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_20)) & 1)))) & 0x9908b0df) ^ v0_21) ^ ((uint64_t)(v0_22) >> 1));
        *(int64_t*)((char*)(call_0_17) + 0x1380) = ((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_18) >> 1) * 624));
        auto v0_23 = (((uint64_t)(*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_24 = (0x9d2c5680 & ((v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) << 7));
        auto v0_25 = (0xefc60000 & ((v0_24 ^ (v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))) << 15));
        auto v0_26 = (v0_25 ^ (v0_24 ^ (v0_23 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))));
        float fv0_27 = ((*(float*)((char*)(call_0_1) + 0xcc) - *(float*)((char*)(call_0_1) + 0xc8)) * ((((float)((uint64_t)((v0_26 ^ ((uint64_t)(v0_26) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xd8) = (*(float*)((char*)(call_0_1) + 0xc8) + fv0_27);
        auto call_0_28 = sub_14ceebc((*(float*)((char*)(call_0_1) + 0xc8) + fv0_27), fv0_27, ((((float)((uint64_t)((v0_26 ^ ((uint64_t)(v0_26) >> 18))))) * 2.3283064e-10f) + 0.0f));
        auto v0_29 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_30 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_28) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_31 = *(int64_t*)((char*)(call_0_28) + (((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1) - (((uint64_t)(v0_29) >> 1) * 624)) << 3));
        auto v0_32 = *(int64_t*)((char*)(call_0_28) + (((*(int64_t*)((char*)(call_0_28) + 0x1380) + 397) - (((uint64_t)(v0_30) >> 1) * 624)) << 3));
        auto v0_33 = ((v0_31 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_31)) & 1)))) & 0x9908b0df) ^ v0_32) ^ ((uint64_t)(v0_33) >> 1));
        *(int64_t*)((char*)(call_0_28) + 0x1380) = ((*(int64_t*)((char*)(call_0_28) + 0x1380) + 1) - (((uint64_t)(v0_29) >> 1) * 624));
        auto v0_34 = (((uint64_t)(*(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_35 = (0x9d2c5680 & ((v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3))) << 7));
        auto v0_36 = (0xefc60000 & ((v0_35 ^ (v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)))) << 15));
        auto v0_37 = (v0_36 ^ (v0_35 ^ (v0_34 ^ *(int64_t*)((char*)(call_0_28) + (*(int64_t*)((char*)(call_0_28) + 0x1380) << 3)))));
        float fv0_38 = ((*(float*)((char*)(call_0_1) + 0xd4) - *(float*)((char*)(call_0_1) + 0xd0)) * ((((float)((uint64_t)((v0_37 ^ ((uint64_t)(v0_37) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0xe0) = (*(float*)((char*)(call_0_1) + 0xd0) + fv0_38);
        return call_0_28;
        // 0xc9daf8..0xc9ddbc: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 3 hint/nop, 13 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14dea08 (324 bytes, 81 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14dea08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_14deb28;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_14deab4;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_14deab4:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_14deac0: // loop header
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
        loc_14deb28:
        x23 = 0;
        goto loc_14deac0;
        // 0x14dea08..0x14deb4c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14deb4c (272 bytes, 68 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14deb4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        x21 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x22 = (int64_t)((arg0 + 8));
            loc_14deb84: // loop header
            auto call_3_1 = wcscmp@plt(*(int64_t*)(x21), *(int64_t*)((char*)(x23) + 0x20));
            if ((((int32_t)(call_3_1)) & (1ULL << 31)) == 0) {
                auto call_4_1 = wcscmp@plt(*(int64_t*)((char*)(x23) + 0x20), *(int64_t*)(x21));
                if ((((int32_t)(call_4_1)) & (1ULL << 31)) == 0) goto loc_14debcc;
                x8 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                x22 = (int64_t)((x23 + 0x8));
                if (x8 != 0) goto loc_14deb80;
                goto loc_14debcc;
            }
            x8 = (int64_t)(*(int64_t*)(x23));
            if (x8 == 0) goto loc_14debdc;
            x22 = (int64_t)(x23);
            x23 = (int64_t)(x8);
            goto loc_14deb84;
        }
        x23 = (int64_t)(arg0);
        loc_14debcc:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_14debd4: // loop header
        } else {
            loc_14debe8:
            auto call_13_1 = operator_new@plt(48);
            *(int32_t*)((char*)(call_13_1) + 0x28) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x23;
            *(int64_t*)((char*)(call_13_1) + 0x20) = *(int64_t*)(*(int64_t*)(arg3));
            *(int64_t*)(x22) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_14deb80: // loop header
        x23 = (int64_t)(x8);
        goto loc_14deb84;
        loc_14debdc:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_14debd4;
        goto loc_14debe8;
        // 0x14deb4c..0x14dec5c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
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
