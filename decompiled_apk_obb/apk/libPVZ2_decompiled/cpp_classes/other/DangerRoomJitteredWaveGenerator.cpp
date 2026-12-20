// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DangerRoomJitteredWaveGenerator | VTable: 0x24c2a78 (23 virtual slots) | type_info 0x24c2b30
// C++ name: DangerRoomJitteredWaveGenerator
// Inheritance (RTTI primary bases): DangerRoomJitteredWaveGenerator -> DangerRoomLevelDesigner -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DangerRoomJitteredWaveGenerator : public DangerRoomLevelDesigner {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x1316384 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_13162d4(this);
        // 0x1316384..0x1316388: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13164d4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13164d4..0x13164dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x131aee0 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomJitteredWaveGenerator;
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_131af38;
            }
            x0 = (int64_t)(x21);
            loc_131af38:
            this->ptr_38 = x21;
            operator_delete@plt(x0);
        }
        return PropertySheetBase_vfunc_2_0x5b32dc(this);
        // 0x131aee0..0x131af54: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x131af54 (212 bytes, 53 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DangerRoomJitteredWaveGenerator;
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_131afac;
            }
            x0 = (int64_t)(x21);
            loc_131afac:
            this->ptr_38 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_131b004;
            }
            x0 = (int64_t)(x20);
            loc_131b004:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x131af54..0x131b028: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x131689c (372 bytes, 93 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        local_10 = 10;
        local_8 = 0;
        local_18 = 0;
        local_20 = 0;
        local_40 = 0;
        sub_1316a10(this, ((int32_t)(*(int32_t*)(arg1))), *(int64_t*)((char*)(arg1) + 0x8), &local_8);
        sub_8d2900(&local_8, arg2);
        *(int32_t*)((char*)(arg2) + 0x40) = ((int32_t)(local_10));
        if (arg2 != 0) {
            if (x21 != arg2) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x20));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x38));
                    x22 = (int64_t)((x21 - 64));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) - 0x30) = x0;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x22);
                } while (arg2 != x21);
                x0 = (int64_t)(local_40);
                goto loc_131695c;
            }
            x0 = (int64_t)(arg2);
            loc_131695c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            auto call_11_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x131689c..0x1316a10: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5ac2b0 (648 bytes, 162 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5ac2b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg2);
        if (((int32_t)(x19)) <= 1) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg2);
            auto call_1_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            if (((call_1_3) & 1) == 0) goto loc_5ac3e8;
            auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_8, /* sret_x8= */ &local_10);
            auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x19 = (int64_t)(call_2_1);
            if (((call_2_3) & 1) != 0) goto loc_5ac3fc;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_5ac3fc;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x21 = (int64_t)(call_4_1);
            goto loc_5ac400;
        }
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2569d00));
        if (x22 == 0) {
            operator_new@plt(40);
            sub_1094f04();
            x22 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd00));
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg2);
        auto call_7_3 = RtObjectIdMgr_GetInstance_0x14d925c(sp);
        if (((call_7_3) & 1) != 0) {
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, sp, /* sret_x8= */ &local_10);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x23 = (int64_t)(call_8_1);
            if (((call_8_3) & 1) != 0) goto loc_5ac410;
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 == 0) goto loc_5ac410;
            auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
            x23 = (int64_t)(call_10_1);
            goto loc_5ac414;
        }
        x23 = 0;
        loc_5ac41c:
        auto call_17_1 = sub_1095064(x22, ((int32_t)x21));
        auto call_17_2 = sub_130d338(call_17_1, arg3, ((int32_t)x19));
        x21 = (int64_t)(call_17_2);
        x22 = (int64_t)(call_17_1);
        if (x21 == 0) {
            auto vcall_18_1 = x23->vfunc_0();
            auto call_18_2 = sub_8ae6d4(x23, vcall_18_1, 65, 1);
            sub_130db80(x22, call_18_2, ((int32_t)x19));
            sub_130d53c(x22, call_18_2, arg3, ((int32_t)x19));
            x21 = (int64_t)(call_18_2);
        }
        loc_5ac494:
        RtWeakPtr_Reset_0x14d9154();
        return x21;
        loc_5ac3e8:
        x21 = 0;
        goto loc_5ac494;
        loc_5ac3fc:
        x21 = 0;
        loc_5ac400:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_5ac494;
        loc_5ac410:
        x23 = 0;
        loc_5ac414:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_5ac41c;
        // 0x5ac2b0..0x5ac538: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 32 basic blocks (4 unwind)
    }

    // helper @ 0x5dd1f8 (104 bytes, 26 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5dd1f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256a5e0) = call_1_1;
            auto call_1_2 = sub_8d0554();
            call_1_1->vfunc_8("SpawnZombiesJitteredWaveActionProps", call_1_2, g_data_0x5dd2c8);
            sub_5dd308();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a5e0));
        }
        return x0;
        // 0x5dd1f8..0x5dd260: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x5dd308 (1596 bytes, 399 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5dd308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_22 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 12546;
        local_22 = 0;
        local_38 = 0;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 12802;
        local_30 = 0;
        local_22 = 0;
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 13058;
        local_30 = 0;
        local_22 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 13314;
        local_30 = 0;
        local_22 = 0;
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 13570;
        local_30 = 0;
        local_22 = 0;
        local_38 = 4;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16130;
        local_30 = 0;
        local_22 = 0;
        local_38 = 5;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_38 = 6;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_26_1 = sub_1624024();
        if (call_26_1 != 0) {
            auto call_27_1 = sub_162413c();
            x19 = (int64_t)(call_27_1);
            if (x19 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_28_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_28_1);
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
                *(int64_t*)((char*)(call_28_1) + 0x20) = *(int64_t*)((char*)("RowSpawnInstruction::RowSpawnInstruction") + 0x20);
                *(__int128*)(call_28_1) = *(__int128*)("RowSpawnInstruction::RowSpawnInstruction");
                *(__int128*)((char*)(call_28_1) + 0x10) = *(__int128*)((char*)("RowSpawnInstruction::RowSpawnInstruction") + 0x10);
                *(uint8_t*)((char*)(call_28_1) + 0x28) = 0;
                x19->vfunc_6(&local_20, &local_8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_5dd6e8;
            }
            x0 = (int64_t)(x19);
            loc_5dd6e8:
            operator_delete@plt(x0);
        }
        auto call_39_1 = sub_1624024();
        if (call_39_1 != 0) {
            auto call_40_1 = sub_162413c();
            x19 = (int64_t)(call_40_1);
            if (x19 != 0) {
                auto call_41_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_41_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_41_1) + 0xf) = *(__int128*)((char*)("SpawnZombiesJitteredInstruction") + 0xf);
                *(__int128*)(call_41_1) = *(__int128*)("SpawnZombiesJitteredInstruction");
                *(uint8_t*)((char*)(call_41_1) + 0x1f) = 0;
                x19->vfunc_5(&local_20, g_data_0x5dda34, 16, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_43_1 = sub_1624024();
        if (call_43_1 != 0) {
            auto call_44_1 = sub_162413c();
            x19 = (int64_t)(call_44_1);
            if (x19 != 0) {
                auto call_45_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_45_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_45_1) + 0xa) = *(__int128*)((char*)("ZombieSpawnerConditionData") + 0xa);
                *(__int128*)(call_45_1) = *(__int128*)("ZombieSpawnerConditionData");
                *(uint8_t*)((char*)(call_45_1) + 0x1a) = 0;
                x19->vfunc_5(&local_20, g_data_0x5ddd10, 8, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        auto call_47_1 = sub_1624024();
        x0 = (int64_t)(call_47_1);
        if (x0 != 0) {
            auto call_48_1 = sub_162413c();
            x0 = (int64_t)(call_48_1);
            x19 = (int64_t)(call_48_1);
            if (x0 != 0) {
                auto call_49_1 = operator_new@plt(48);
                local_30 = (int64_t)(call_49_1);
                *(uint8_t*)((char*)(call_49_1) + 0x22) = 115;
                *(uint16_t*)((char*)(call_49_1) + 0x20) = 28783;
                *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_49_1) = *(__int128*)("SpawnZombiesJitteredWaveActionProps");
                *(__int128*)((char*)(call_49_1) + 0x10) = *(__int128*)((char*)("SpawnZombiesJitteredWaveActionProps") + 0x10);
                *(uint8_t*)((char*)(call_49_1) + 0x23) = 0;
                auto vcall_49_2 = x19->vfunc_5(&local_20, g_data_0x5dde9c, 192, 0);
                x0 = (int64_t)(vcall_49_2);
                if (((local_20) & 1) != 0) {
                    auto call_50_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_50_1);
                }
            }
        }
        return x0;
        // 0x5dd308..0x5dd944: 399 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 80 basic blocks (9 unwind)
    }

    // helper @ 0x5e5a34 (324 bytes, 81 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e5a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5e5b54;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5e5ae0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5e5ae0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5e5aec: // loop header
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
        loc_5e5b54:
        x23 = 0;
        goto loc_5e5aec;
        // 0x5e5a34..0x5e5b78: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5e5e14 (324 bytes, 81 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5e5e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_5e5f34;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_5e5ec0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_5e5ec0:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_5e5ecc: // loop header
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
        loc_5e5f34:
        x23 = 0;
        goto loc_5e5ecc;
        // 0x5e5e14..0x5e5f58: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x700b50 (256 bytes, 64 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_700b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            x20 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x20) >> 61) != 0) goto loc_700be4;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x20 << 3));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)(arg1));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if (x20 != x22) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc(x21);
                    auto call_3_2 = RtWeakPtr_CopyAssign_0x14d920c(x21, x20);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)(call_3_2);
                    x20 = (int64_t)((x20 + 8));
                    x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while (x22 != x20);
            }
        }
        return x0;
        loc_700be4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x700b50..0x700c50: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x7c387c (76 bytes, 19 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c387c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_7c387c(arg0, *(int64_t*)(arg1));
            sub_7c387c(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x7c387c..0x7c38c8: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8230a0 (384 bytes, 96 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_8230a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_0_2 = sub_5ab660((arg0 + 128), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)((arg0 + 128));
        x21 = (int64_t)(arg0);
        if ((((int32_t)(((int32_t)(call_0_2)))) & 1) != 0) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
            if (x22 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x620) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_ZombieType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x22 = (int64_t)(call_2_1);
            }
            auto call_3_1 = sub_5f5ebc(arg0);
            auto call_3_2 = sub_5e5924((x22 + 8), (call_3_1 + 200));
            x21 = (int64_t)(sp);
            x23 = (int64_t)(call_3_2);
            if ((x22 + 16) == x23) goto loc_823194;
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x23 + 56));
            goto loc_823198;
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_5_2);
        loc_8231c0:
        return x0;
        loc_823194:
        RtWeakPtr_InitNull_0x14d90dc();
        loc_823198:
        sub_14d91c8(x20, x21);
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        auto call_7_4 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x20);
        x0 = (int64_t)(call_7_4);
        goto loc_8231c0;
        // 0x8230a0..0x823220: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0x8ae6d4 (180 bytes, 45 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8ae6d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_8ae4cc(arg1, ((int32_t)(arg2)), ((int32_t)(arg3)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_0_1 + 8));
        sub_14ffca8(arg0, call_0_1);
        RtWeakPtr_CopyAssign_0x14d920c((call_0_1 + 8), sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_0_1);
        return x19;
        // 0x8ae6d4..0x8ae788: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x8d27d0 (304 bytes, 76 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d27d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)((arg0 + 0x38));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x38)) + 0x8));
        x20 = (int64_t)(*(int64_t*)((arg0 + 0x38)));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            x9 = (int64_t)(x20);
            do {
                bool cond_2 = (((int32_t)(*(int32_t*)(x9))) == ((int32_t)x1));
                x9 = (int64_t)((x9 + 0x40));
                if (cond_2) goto loc_8d287c;
                x20 = (int64_t)(x9);
            } while (x8 != x20);
        }
        *(__int128*)(&local_20) = 0.0;
        *(__int128*)(&local_30) = 0.0;
        *(__int128*)(&local_10) = 0.0;
        local_8 = (int64_t)(((int32_t)x1));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x48)) {
            sub_8db438(x8, &local_8);
            *(int64_t*)((char*)(arg0) + 0x40) = (*(int64_t*)((char*)(arg0) + 0x40) + 64);
            x0 = (int64_t)(local_28);
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x40) + 64));
            if (x0 != 0) {
                loc_8d2860: // loop header
                local_30 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            loc_8d2868: // loop header
            x0 = (int64_t)(local_10);
            x20 = (int64_t)((x20 - 64));
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            loc_8d287c:
            return x20;
        }
        sub_8db214(x0, &local_8);
        x0 = (int64_t)(local_28);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x0 != 0) goto loc_8d2860;
        goto loc_8d2868;
        // 0x8d27d0..0x8d2900: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x8d2900 (2572 bytes, 643 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d2900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0;
        sub_1557d34(&local_a0, *(int32_t*)((char*)(arg0) + 0x30));
        auto v0_2 = (((int64_t)((*(int64_t*)((char*)((arg1 + 0x28)) + 0x8) - *(int64_t*)((arg1 + 0x28)))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x8 = (int64_t)(v0_2);
        x9 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4))));
        x21 = (int64_t)((arg1 + 0x28));
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
        x26 = (int64_t)(__tp_idr_el0());
        x27 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(x9)) {
            sub_8d8e14(arg1, (x9 - x8));
            *(int32_t*)((char*)(arg1) + 0x60) = ((int32_t)x24);
            x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
        }
        local_78 = 0;
        local_80 = 0;
        x22 = (int64_t)(((char*)(&local_70) + 8));
        if (((int32_t)x24) >= 1) {
            x20 = 0;
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                if (x8 != x9) {
                    loc_8d29b8: // loop header
                    x10 = (int64_t)((x8 + 0x40));
                    if (((int32_t)(*(int32_t*)(x8))) != ((int32_t)x20)) {
                        x8 = (int64_t)(x10);
                        if (x9 != x8) goto loc_8d29b8;
                        goto loc_8d2a6c;
                    }
                    if (x8 != 0) {
                        x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                        x25 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        if (x23 != x25) {
                            do {
                                auto call_10_1 = sub_8d9fc8(&local_70, x22, &local_58, &local_40, x23);
                                x24 = (int64_t)(call_10_1);
                                if (*(int64_t*)(x24) == 0) {
                                    auto call_11_1 = operator_new@plt(40);
                                    *(int64_t*)(call_11_1) = 0;
                                    *(int64_t*)((char*)(call_11_1) + 0x8) = 0;
                                    *(int64_t*)((char*)(call_11_1) + 0x20) = *(int64_t*)(x23);
                                    *(int64_t*)((char*)(call_11_1) + 0x10) = local_58;
                                    *(int64_t*)(x24) = call_11_1;
                                    x8 = (int64_t)(call_11_1);
                                    x9 = (int64_t)(*(int64_t*)(local_70));
                                    if (x9 != 0) {
                                        local_70 = (int64_t)(x9);
                                        x8 = (int64_t)(*(int64_t*)(x24));
                                    }
                                    sub_5ad004(local_78, x8);
                                    local_80 = (int64_t)((local_80 + 1));
                                }
                                x23 = (int64_t)((x23 + 8));
                            } while (x25 != x23);
                            x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
                        }
                    }
                }
                loc_8d2a6c:
                x20 = (int64_t)((((int32_t)x20) + 1));
            } while (((int32_t)(x20)) < ((int32_t)x24));
        }
        local_60 = 0;
        local_68 = 0;
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        x23 = (int64_t)(((char*)(&local_58) + 8));
        if (((int32_t)x24) > 0) {
            local_18 = (int64_t)(&vtable_ObjectTypeDirectory_ZombieType);
            x28 = 0;
            s8 = (float)(2.5f);
            do {
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                if (x20 != x8) {
                    do {
                        x9 = (int64_t)((x20 + 0x40));
                        if (x28 == *(int32_t*)(x20)) goto loc_8d2b64;
                        x20 = (int64_t)(x9);
                    } while (x8 != x20);
                }
                x20 = 0;
                loc_8d2ae8: // loop header
                x8 = 1;
                loc_8d2aec: // loop header
                if (x28 >= *(int32_t*)(arg0)) {
                    if (((int32_t)x8) != 0) {
                        local_34 = (int64_t)(((int32_t)x11));
                        auto call_26_1 = sub_5dd1f8();
                        auto call_26_2 = sub_8ae4cc(call_26_1, 79, 1);
                        local_10 = (int64_t)(call_26_2);
                        *(int32_t*)((char*)(call_26_2) + 0x70) = ((int32_t)x20);
                        auto v26_3 = (((int64_t)((*(int64_t*)((char*)(local_20) + 0x30) - *(int64_t*)((char*)(local_20) + 0x28))) >> 3) * 0xaaaaaaaaaaaaaaab);
                        x8 = (int64_t)(v26_3);
                        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
                        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) - 1));
                        if ((((int32_t)(x9)) - 1) >= 0) {
                            x12 = (int64_t)(local_34);
                            if ((((int32_t)x8) - 1) == x28) goto loc_8d2d24;
                            if (((int32_t)((((int32_t)x28) - (((int32_t)(((int32_t)(((int32_t)x28)) / (int32_t)(((int32_t)x9))))) * ((int32_t)x9))))) != ((int32_t)x10)) goto loc_8d2cec;
                            goto loc_8d2d24;
                        }
                        x12 = (int64_t)(local_34);
                        if ((((int32_t)x8) - 1) != x28) {
                            loc_8d2cec:
                            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                            if (x9 != x10) {
                                do {
                                    if (x28 == *(int32_t*)(x10)) goto loc_8d2d18;
                                    x10 = (int64_t)((x10 + 4));
                                } while (x9 != x10);
                                goto loc_8d2d18;
                            }
                            x10 = (int64_t)(x9);
                            loc_8d2d18:
                            x25 = (int64_t)(((int32_t)x12));
                            if (x9 == x10) goto loc_8d2d30;
                        }
                        loc_8d2d24:
                        x25 = (int64_t)(((int32_t)((((float)((int32_t)x12)) * s8))));
                        loc_8d2d30:
                        local_40 = 0;
                        local_48 = 0;
                        local_50 = 0;
                        if ((((int32_t)x8) - 1) == x28) {
                            if (x20 != x22) {
                                loc_8d2d50: // loop header
                                RtWeakPtr_InitNull_0x14d90dc(&local_90);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_90, (*(int64_t*)((char*)(x20) + 0x20) + 224));
                                auto call_63_3 = sub_5ac2b0((*(int64_t*)((char*)(x20) + 0x20) + 244), 0, &local_90, (*(int64_t*)((char*)(x20) + 0x20) + 8), 1);
                                RtWeakPtr_Reset_0x14d9154(&local_90);
                                x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
                                x26 = (int64_t)(call_63_3);
                                if (((int32_t)(*(int32_t*)((char*)(x26) + 0xbc))) < ((int32_t)x25)) {
                                    x8 = (int64_t)(local_48);
                                    if (x8 != local_50) {
                                        *(int64_t*)(x8) = local_88;
                                        local_48 = (int64_t)((local_48 + 8));
                                    } else {
                                        sub_5e5e14(&local_40, &local_88);
                                    }
                                    RtWeakPtr_InitNull_0x14d90dc(&local_90);
                                    RtWeakPtr_CopyAssign_0x14d920c(&local_90, (x24 + 224));
                                    auto call_67_3 = sub_5ac2b0((x24 + 244), 0, &local_90, (x24 + 8), 1);
                                    RtWeakPtr_Reset_0x14d9154(&local_90);
                                    x25 = (int64_t)((((int32_t)x25) - ((int32_t)(*(int32_t*)((char*)(call_67_3) + 0xbc)))));
                                    x26 = (int64_t)(call_67_3);
                                }
                                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                                if (x8 != 0) {
                                    do {
                                        int64_t prev_x8_69 = x8;
                                        x8 = (int64_t)(*(int64_t*)(x8));
                                        x20 = (int64_t)(prev_x8_69);
                                    } while (x20 != 0);
                                    goto loc_8d2e54;
                                }
                                x8 = (int64_t)((x20 + 0x10));
                                x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                                if (*(int64_t*)(*(int64_t*)(x8)) != x20) {
                                    do {
                                        bool cond_72 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                                        int64_t prev_x8_72 = x8;
                                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                                        x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_72) + 0x10)));
                                    } while (cond_72);
                                    loc_8d2e54:
                                    if (x20 != x22) goto loc_8d2d50;
                                    goto loc_8d2e6c;
                                }
                                x20 = (int64_t)(x9);
                                if (x20 != x22) goto loc_8d2d50;
                                loc_8d2e6c:
                                if (x20 != x24) {
                                    do {
                                        x0 = (int64_t)(local_78);
                                        if (x0 != 0) {
                                            x8 = (int64_t)(*(int64_t*)(x20));
                                            x9 = (int64_t)(x0);
                                            x26 = (int64_t)(x22);
                                            loc_8d2e8c: // loop header
                                            int64_t prev_x9_79 = x9;
                                            x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x8)) ? (x9 + 8) : x9)));
                                            x26 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x9_79) + 0x20)) < (uint64_t)(x8)) ? x26 : prev_x9_79));
                                            if (x9 != 0) goto loc_8d2e8c;
                                            if (x26 != x22) {
                                                if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x26) + 0x20))) {
                                                    x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                                                    if (x9 != 0) {
                                                        loc_8d2ec4: // loop header
                                                        x8 = (int64_t)(x9);
                                                        x9 = (int64_t)(*(int64_t*)(x9));
                                                        if (*(int64_t*)(x8) != 0) goto loc_8d2ec4;
                                                        goto loc_8d2f00;
                                                    }
                                                    x8 = (int64_t)(*(int64_t*)((x26 + 0x10)));
                                                    x9 = (int64_t)((x26 + 0x10));
                                                    if (*(int64_t*)(x8) != x26) {
                                                        loc_8d2ee8: // loop header
                                                        bool cond_86 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                                                        x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                                                        x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                                                        if (cond_86) goto loc_8d2ee8;
                                                    }
                                                    loc_8d2f00:
                                                    if (local_70 == x26) {
                                                        local_70 = (int64_t)(x8);
                                                    }
                                                    local_80 = (int64_t)((local_80 - 1));
                                                    sub_6ab0c0(x0, x26);
                                                    operator_delete@plt(x26);
                                                }
                                            }
                                        }
                                        x20 = (int64_t)((x20 + 8));
                                    } while (x20 != x24);
                                }
                            }
                        }
                        sub_8d6588(((int32_t)x25), &local_58, &local_a0, &local_40);
                        local_38 = (int64_t)(x8);
                        if (x24 != x8) {
                            x25 = (int64_t)((local_10 + 88));
                            loc_8d2f64: // loop header
                            RtWeakPtr_InitNull_0x14d90dc(&local_90);
                            x20 = (int64_t)(*(int64_t*)(x24));
                            x26 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
                            if (x26 == 0) {
                                auto call_94_1 = operator_new@plt(64);
                                *(int64_t*)(&g_data_0x256a620) = call_94_1;
                                *(int64_t*)((char*)(call_94_1) + 0x18) = 0;
                                *(int64_t*)((char*)(call_94_1) + 0x20) = 0;
                                *(int64_t*)(call_94_1) = local_18;
                                *(int64_t*)((call_94_1 + 0x10)) = 0;
                                *(int64_t*)((char*)(call_94_1) + 0x8) = (call_94_1 + 0x10);
                                *(int64_t*)((char*)(call_94_1) + 0x28) = 0;
                                *(int64_t*)((char*)(call_94_1) + 0x30) = 0;
                                *(uint8_t*)((char*)(call_94_1) + 0x38) = 0;
                                *(int32_t*)((char*)(call_94_1) + 0x3c) = -1;
                                x26 = (int64_t)(call_94_1);
                            }
                            auto call_95_1 = sub_5e5924((x26 + 8), (x20 + 8));
                            x27 = (int64_t)(call_95_1);
                            if ((x26 + 16) != x27) {
                                RtWeakPtr_InitNull_0x14d90dc(&local_88);
                                RtWeakPtr_CopyAssign_0x14d920c(&local_88, (x27 + 56));
                            } else {
                                RtWeakPtr_InitNull_0x14d90dc(&local_88);
                            }
                            sub_14d91c8(&local_90, &local_88);
                            RtWeakPtr_Reset_0x14d9154(&local_88);
                            x26 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                            if (x26 != *(int64_t*)((char*)(x25) + 0x10)) {
                                RtWeakPtr_InitNull_0x14d90dc(x26);
                                RtWeakPtr_CopyAssign_0x14d920c(x26, &local_90);
                                *(uint8_t*)((char*)(x26) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(local_28) + 0x4)));
                                *(int32_t*)((char*)(x26) + 0x8) = ((int32_t)(*(int32_t*)(local_28)));
                                *(int64_t*)((char*)(x25) + 0x8) = (*(int64_t*)((char*)(x25) + 0x8) + 16);
                                x0 = (int64_t)(local_78);
                                if (x0 != 0) goto loc_8d3074;
                                goto loc_8d311c;
                            }
                            sub_8da5e8(x25, &local_90);
                            x0 = (int64_t)(local_78);
                            if (x0 != 0) {
                                loc_8d3074:
                                x8 = (int64_t)(x0);
                                x26 = (int64_t)(x22);
                                loc_8d307c: // loop header
                                int64_t prev_x8_103 = x8;
                                x8 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) < (uint64_t)(x20)) ? (x8 + 8) : x8)));
                                x26 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x8_103) + 0x20)) < (uint64_t)(x20)) ? x26 : prev_x8_103));
                                if (x8 != 0) goto loc_8d307c;
                                if (x26 != x22) {
                                    if ((uint64_t)(*(int64_t*)((char*)(x26) + 0x20)) <= (uint64_t)(x20)) {
                                        x9 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                                        if (x9 != 0) {
                                            loc_8d30b4: // loop header
                                            x8 = (int64_t)(x9);
                                            x9 = (int64_t)(*(int64_t*)(x9));
                                            if (*(int64_t*)(x8) != 0) goto loc_8d30b4;
                                            goto loc_8d30f0;
                                        }
                                        x8 = (int64_t)(*(int64_t*)((x26 + 0x10)));
                                        x9 = (int64_t)((x26 + 0x10));
                                        if (*(int64_t*)(x8) != x26) {
                                            loc_8d30d8: // loop header
                                            bool cond_110 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                                            if (cond_110) goto loc_8d30d8;
                                        }
                                        loc_8d30f0:
                                        if (local_70 == x26) {
                                            local_70 = (int64_t)(x8);
                                        }
                                        local_80 = (int64_t)((local_80 - 1));
                                        sub_6ab0c0(x0, x26);
                                        operator_delete@plt(x26);
                                    }
                                }
                            }
                            loc_8d311c:
                            RtWeakPtr_Reset_0x14d9154(&local_90);
                            x24 = (int64_t)((x24 + 8));
                            if (x24 != local_38) goto loc_8d2f64;
                        }
                        RtWeakPtr_InitNull_0x14d90dc(&local_88);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_88, (local_10 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(&local_90);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_90, &local_88);
                        x0 = (int64_t)(*(int64_t*)(((*(int64_t*)(arg1) + (x28 * 24)) + 0x8)));
                        x9 = 24;
                        x20 = (int64_t)(*(int64_t*)(arg1));
                        x24 = (int64_t)(((*(int64_t*)(arg1) + (x28 * 24)) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(((x20 + (x28 * x9)) + 0x8)) + 0x8))) {
                            sub_14d90ec(x0, &local_90);
                            *(int64_t*)(x24) = (*(int64_t*)(x24) + 8);
                        } else {
                            sub_8db024((x20 + (x28 * x9)), &local_90);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_90);
                        RtWeakPtr_Reset_0x14d9154(&local_88);
                        x0 = (int64_t)(local_40);
                        if (x0 != 0) {
                            local_48 = (int64_t)(x0);
                            operator_delete@plt(x0);
                        }
                        x11 = (int64_t)(local_34);
                    }
                    auto v121_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) + ((int32_t)x11)))) > ((int32_t)(*(int32_t*)((char*)(arg0) + 0x34)))) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x34))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x2c))) + ((int32_t)x11)))));
                    x11 = (int64_t)(v121_1);
                }
                x28 = (int64_t)((x28 + 1));
            } while (x28 < *(int32_t*)((char*)(arg0) + 0x4));
            goto loc_8d31f8;
        }
        loc_8d31f8:
        sub_7c387c(&local_58);
        auto call_125_2 = sub_7c387c(&local_70, local_78);
        x0 = (int64_t)(call_125_2);
        return x0;
        loc_8d2b64:
        if (x20 == 0) goto loc_8d2ae8;
        x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
        x27 = (int64_t)(((int32_t)x11));
        if (x24 != x26) {
            loc_8d2b78: // loop header
            auto call_32_1 = sub_8d9fc8(&local_58, x23, &local_40, &local_90, x24);
            x25 = (int64_t)(call_32_1);
            if (*(int64_t*)(x25) == 0) {
                auto call_33_1 = operator_new@plt(40);
                *(int64_t*)(call_33_1) = 0;
                *(int64_t*)((char*)(call_33_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_33_1) + 0x20) = *(int64_t*)(x24);
                *(int64_t*)((char*)(call_33_1) + 0x10) = local_40;
                *(int64_t*)(x25) = call_33_1;
                x8 = (int64_t)(call_33_1);
                x9 = (int64_t)(*(int64_t*)(local_58));
                if (x9 != 0) {
                    local_58 = (int64_t)(x9);
                    x8 = (int64_t)(*(int64_t*)(x25));
                }
                sub_5ad004(local_60, x8);
                local_68 = (int64_t)((local_68 + 1));
            }
            x24 = (int64_t)((x24 + 8));
            if (x26 != x24) goto loc_8d2b78;
        }
        x25 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
        x26 = (int64_t)(*(int64_t*)((char*)(x20) + 0x28));
        if (x25 != x26) {
            loc_8d2c04: // loop header
            x0 = (int64_t)(local_60);
            if (x0 != 0) {
                x8 = (int64_t)(*(int64_t*)(x25));
                x9 = (int64_t)(x0);
                x24 = (int64_t)(x23);
                loc_8d2c18: // loop header
                int64_t prev_x9_40 = x9;
                x9 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x8)) ? (x9 + 8) : x9)));
                x24 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(prev_x9_40) + 0x20)) < (uint64_t)(x8)) ? x24 : prev_x9_40));
                if (x9 != 0) goto loc_8d2c18;
                if (x24 != x23) {
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x24) + 0x20))) {
                        x9 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                        if (x9 != 0) {
                            loc_8d2c50: // loop header
                            x8 = (int64_t)(x9);
                            x9 = (int64_t)(*(int64_t*)(x9));
                            if (*(int64_t*)(x8) != 0) goto loc_8d2c50;
                            goto loc_8d2c8c;
                        }
                        x8 = (int64_t)(*(int64_t*)((x24 + 0x10)));
                        x9 = (int64_t)((x24 + 0x10));
                        if (*(int64_t*)(x8) != x24) {
                            loc_8d2c74: // loop header
                            bool cond_47 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                            if (cond_47) goto loc_8d2c74;
                        }
                        loc_8d2c8c:
                        if (local_58 == x24) {
                            local_58 = (int64_t)(x8);
                        }
                        local_68 = (int64_t)((local_68 - 1));
                        sub_6ab0c0(x0, x24);
                        operator_delete@plt(x24);
                    }
                }
            }
            x25 = (int64_t)((x25 + 8));
            if (x25 != x26) goto loc_8d2c04;
        }
        x8 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x20) + 0x3c))) == 0));
        x11 = (int64_t)(((int32_t)x27));
        x20 = (int64_t)(*(int32_t*)((char*)(x20) + 0x38));
        goto loc_8d2aec;
        // 0x8d2900..0x8d330c: 643 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 155 basic blocks (14 unwind)
    }

    // helper @ 0x8d6588 (1156 bytes, 289 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d6588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        local_18 = 0;
        local_20 = 0;
        local_30 = 0;
        local_28 = 0;
        local_38 = (int64_t)(arg2);
        local_40 = 0;
        x19 = (int64_t)(((int32_t)(arg0)));
        x24 = (int64_t)((arg1 + 0x8));
        x25 = (int64_t)(*(int64_t*)(arg1));
        if (x25 != x24) {
            loc_8d65e4: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_48);
            RtWeakPtr_CopyAssign_0x14d920c(&local_48, (*(int64_t*)((char*)(x25) + 0x20) + 224));
            auto call_1_3 = sub_5ac2b0((*(int64_t*)((char*)(x25) + 0x20) + 244), 0, &local_48, (*(int64_t*)((char*)(x25) + 0x20) + 8), 1);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            x8 = (int64_t)(local_20);
            x9 = (int64_t)(local_18);
            x11 = (int64_t)((local_20 - local_18));
            x22 = (int64_t)(*(int32_t*)((char*)(call_1_3) + 0xc0));
            x26 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
            if ((x8 - x9) != 0) {
                x9 = (int64_t)((x9 + 8));
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 4));
                do {
                    if (*(int64_t*)((char*)(x9) - 0x8) == x26) goto loc_8d66a8;
                    x9 = (int64_t)((x9 + 16));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x10) < (uint64_t)(x11));
            }
            local_50 = (int64_t)(((int32_t)x22));
            if ((uint64_t)(local_28) > (uint64_t)(x8)) {
                *(__int128*)(x8) = *(__int128*)(&local_48);
                local_20 = (int64_t)((local_20 + 16));
            } else {
                sub_8daccc(&local_18, &local_48);
            }
            local_30 = (int64_t)(((int32_t)((((int32_t)(local_30)) + ((int32_t)x22)))));
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 == 0) {
            } else {
                loc_8d66c8: // loop header
                int64_t prev_x8_11 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_11);
                if (x25 != 0) goto loc_8d66c8;
                goto loc_8d6704;
            }
            loc_8d66d8:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_14 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
                } while (cond_14);
                loc_8d6704:
                if (x25 != arg1) goto loc_8d65e4;
                goto loc_8d671c;
            }
            x25 = (int64_t)(x9);
            if (x25 != arg1) goto loc_8d65e4;
        }
        loc_8d671c:
        if (((int32_t)x19) >= 1) {
            loc_8d6724: // loop header
            x25 = (int64_t)(*(int64_t*)(arg1));
            loc_8d6730: // loop header
            if (x25 != x24) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (*(int64_t*)((char*)(x25) + 0x20) + 224));
                auto call_22_3 = sub_5ac2b0((*(int64_t*)((char*)(x25) + 0x20) + 244), 0, &local_48, (*(int64_t*)((char*)(x25) + 0x20) + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                x26 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                if (((int32_t)(*(int32_t*)((char*)(call_22_3) + 0xbc))) > ((int32_t)x19)) {
                    x8 = (int64_t)(local_18);
                    x9 = (int64_t)(local_20);
                    if (x9 != x8) {
                        x27 = 0;
                        x28 = 0;
                        do {
                            if (*(int64_t*)((char*)(x8) + x27) == x26) {
                                local_30 = (int64_t)(((int32_t)((((int32_t)(local_30)) - ((int32_t)(*(int32_t*)((char*)((x8 + x27)) + 0x8)))))));
                                x20 = (int64_t)(((int64_t)((x9 - ((x8 + x27) + 16))) >> 4));
                                x22 = (int64_t)((x8 + x27));
                                if ((x9 - (x22 + 16)) != 0) {
                                    memmove@plt(x22);
                                    x8 = (int64_t)(local_18);
                                }
                                local_20 = (int64_t)((x22 + (x20 << 4)));
                                x9 = (int64_t)((x22 + (x20 << 4)));
                            }
                            x27 = (int64_t)((x27 + 16));
                            x28 = (int64_t)((x28 + 1));
                        } while ((uint64_t)(x28) < (uint64_t)(((int64_t)((x9 - x8)) >> 4)));
                    }
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_31 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x25 = (int64_t)(prev_x8_31);
                    } while (x25 != 0);
                    goto loc_8d6730;
                }
                x8 = (int64_t)((x25 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x25) goto loc_8d672c;
                do {
                    bool cond_34 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_34 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_34) + 0x10)));
                } while (cond_34);
                goto loc_8d6730;
            }
            if (local_20 != local_18) {
                x1 = (int64_t)(local_30);
                if (local_38 != 0) {
                    auto call_38_1 = sub_1557fc0();
                    x0 = (int64_t)(call_38_1);
                } else {
                    local_48 = 0;
                    local_50 = (int64_t)((x1 - 1));
                    auto call_39_1 = sub_14ceebc();
                    auto call_39_2 = sub_5ccfd0(&local_48, call_39_1, &local_48);
                    x0 = (int64_t)(call_39_2);
                }
                x10 = (int64_t)(local_18);
                x11 = (int64_t)((local_20 - local_18));
                if ((local_20 - x10) != 0) {
                    x8 = 0;
                    x9 = 0;
                    x10 = (int64_t)((x10 + 8));
                    x11 = (int64_t)(((int64_t)(x11) >> 4));
                    do {
                        x9 = (int64_t)((((int32_t)(*(int32_t*)(x10))) + ((int32_t)x9)));
                        if (((int32_t)x0) < ((int32_t)(x9))) goto loc_8d68bc;
                        x8 = (int64_t)((x8 + 1));
                        x10 = (int64_t)((x10 + 16));
                    } while ((uint64_t)(x8) < (uint64_t)(x11));
                }
                x8 = 0;
                loc_8d68c0:
                local_10 = (int64_t)(x8);
                x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x10))) {
                    *(int64_t*)(x9) = x8;
                    *(int64_t*)((char*)(x20) + 0x8) = (*(int64_t*)((char*)(x20) + 0x8) + 8);
                    x8 = (int64_t)((*(int64_t*)((char*)(x20) + 0x8) + 8));
                } else {
                    sub_5e5a34(x20, &local_10);
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (*(int64_t*)((char*)(x8) - 0x8) + 224));
                auto call_49_3 = sub_5ac2b0((*(int64_t*)((char*)(x8) - 0x8) + 244), 0, &local_48, (*(int64_t*)((char*)(x8) - 0x8) + 8), 1);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                x19 = (int64_t)((((int32_t)x19) - ((int32_t)(*(int32_t*)((char*)(call_49_3) + 0xbc)))));
                if (((int32_t)(x19)) > 0) goto loc_8d6724;
            }
        }
        if (((int32_t)(local_40)) != 0) {
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        local_38 = 0;
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_8d66a8:
        local_30 = (int64_t)(((int32_t)((((int32_t)((((int32_t)x22) - ((int32_t)(*(int32_t*)(x9)))))) + ((int32_t)(local_30))))));
        *(int32_t*)(x9) = ((int32_t)x22);
        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
        if (x8 == 0) goto loc_8d66d8;
        goto loc_8d66c8;
        loc_8d672c: // loop header
        x25 = (int64_t)(x9);
        goto loc_8d6730;
        loc_8d68bc:
        x8 = (int64_t)(*(int64_t*)((char*)(x10) - 0x8));
        goto loc_8d68c0;
        // 0x8d6588..0x8d6a0c: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 72 basic blocks (7 unwind)
    }

    // helper @ 0x8d8e14 (488 bytes, 122 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d8e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x21)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9));
            x25 = (int64_t)(((((int64_t)((x23 - *(int64_t*)(arg0))) >> 3) * x9) + arg1));
            x26 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(((((int64_t)((x23 - x20)) >> 3) * x9) + arg1)) > (uint64_t)(x26)) goto loc_8d8ff4;
            x8 = (int64_t)((((int64_t)((x8 - x20)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x25)) ? x25 : (x8 << 1)));
                if (x26 == 0) goto loc_8d8fec;
            }
            auto call_4_1 = operator_new@plt(((x26 + (x26 << 1)) << 3));
            x22 = (int64_t)(call_4_1);
            loc_8d8ec4: // loop header
            auto call_5_1 = memset@plt((x22 + (x24 * 24)), 0, ((arg1 + (arg1 << 1)) << 3));
            x0 = (int64_t)(call_5_1);
            x8 = (int64_t)((x22 + (x25 * 24)));
            x21 = (int64_t)((x22 + (x24 * 24)));
            x24 = (int64_t)((x22 + (x26 * 24)));
            if (x23 != x20) {
                x9 = 0;
                x10 = (int64_t)((x20 - x23));
                do {
                    *(int64_t*)((char*)((x21 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x8) = 0;
                    *(int64_t*)((char*)((x21 + x9)) - 0x18) = 0;
                    *(__int128*)((char*)((x21 + x9)) - 0x18) = *(__int128*)((char*)((x23 + x9)) - 0x18);
                    *(int64_t*)((char*)((x21 + x9)) - 0x8) = *(int64_t*)((char*)((x23 + x9)) - 0x8);
                    *(int64_t*)((char*)((x23 + x9)) - 0x18) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x10) = 0;
                    *(int64_t*)((char*)((x23 + x9)) - 0x8) = 0;
                    x9 = (int64_t)((x9 - 24));
                } while (x10 != x9);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)((x21 + x9));
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            if (x23 != x20) {
                x21 = (int64_t)(x23);
                do {
                    int64_t prev_x21_11 = x21;
                    x21 = (int64_t)((x21 - 0x18));
                    x22 = (int64_t)(*(int64_t*)((prev_x21_11 - 0x18)));
                    if (*(int64_t*)(x21) != 0) {
                        x19 = (int64_t)(*(int64_t*)((char*)(x23) - 0x10));
                        if (x19 != x22) {
                            do {
                                RtWeakPtr_Reset_0x14d9154((x19 - 8));
                                x19 = (int64_t)((x19 - 8));
                            } while (x22 != x19);
                            x0 = (int64_t)(*(int64_t*)(x21));
                            goto loc_8d8f7c;
                        }
                        x0 = (int64_t)(x22);
                        loc_8d8f7c:
                        *(int64_t*)((char*)(x23) - 0x10) = x22;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    x23 = (int64_t)(x21);
                } while (x23 != x20);
            }
            if (x20 == 0) {
                loc_8d8fd0:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        do {
            *(int64_t*)((char*)(x23) + 0x8) = 0;
            *(int64_t*)((char*)(x23) + 0x10) = 0;
            *(int64_t*)(x23) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            x21 = (int64_t)((x21 - 1));
            x23 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
        } while (x21 != 0);
        goto loc_8d8fd0;
        loc_8d8fec:
        x22 = 0;
        goto loc_8d8ec4;
        loc_8d8ff4:
        throw_length_error_0x5ac8b8(arg0);
        // 0x8d8e14..0x8d8ffc: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x8d9fc8 (476 bytes, 119 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8d9fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x8 = (int64_t)((arg0 + 8));
        if ((x0 + 8) != x1) {
            x9 = (int64_t)(*(int64_t*)(x4));
            x10 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
            if ((uint64_t)(x9) >= (uint64_t)(x10)) goto loc_8da010;
        }
        x10 = (int64_t)(*(int64_t*)(x1));
        x11 = (int64_t)(x1);
        if (*(int64_t*)(x0) != x11) {
            if (x10 != 0) {
                x9 = (int64_t)(x10);
                do {
                    int64_t prev_x9_5 = x9;
                    x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
                    x11 = (int64_t)(prev_x9_5);
                } while (x11 != 0);
                goto loc_8da04c;
            }
            x9 = (int64_t)(x1);
            do {
                bool cond_12 = (*(int64_t*)(*(int64_t*)((char*)(x9) + 0x10)) == x9);
                int64_t prev_x9_12 = x9;
                x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                x11 = (int64_t)(*(int64_t*)((char*)(prev_x9_12) + 0x10));
            } while (cond_12);
            loc_8da04c:
            x9 = (int64_t)(*(int64_t*)(x4));
            if ((uint64_t)(*(int64_t*)((char*)(x11) + 0x20)) >= (uint64_t)(x9)) goto loc_8da070;
        }
        if (x10 != 0) {
            *(int64_t*)(x2) = x11;
            return (x11 + 8);
        }
        *(int64_t*)(x2) = x1;
        return x1;
        loc_8da010:
        if ((uint64_t)(x10) < (uint64_t)(x9)) {
            x3 = (int64_t)((x1 + 0x8));
            x11 = (int64_t)(*(int64_t*)((x1 + 0x8)));
            if (*(int64_t*)(x3) == 0) goto loc_8da0e0;
            do {
                x10 = (int64_t)(x11);
                x11 = (int64_t)(*(int64_t*)(x11));
            } while (*(int64_t*)(x10) != 0);
            goto loc_8da10c;
        }
        *(int64_t*)(x2) = x1;
        *(int64_t*)(x3) = x1;
        return x3;
        loc_8da070:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_8da084:
            x8 = (int64_t)(*(int64_t*)((char*)(x10) + 0x20));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) {
                    loc_8da128:
                    *(int64_t*)(x2) = x10;
                    return x10;
                }
                x3 = (int64_t)(x10);
                goto loc_8da080;
            }
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_8da080;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        loc_8da188:
        *(int64_t*)(x2) = x8;
        return x8;
        loc_8da080: // loop header
        x10 = (int64_t)(x8);
        goto loc_8da084;
        loc_8da0e0:
        x10 = (int64_t)(*(int64_t*)((x1 + 0x10)));
        x11 = (int64_t)((x1 + 0x10));
        if (*(int64_t*)(x10) != x1) {
            do {
                bool cond_28 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x11) + 0x10))) != *(int64_t*)(x11));
                x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x11) + 0x10)));
                x11 = (int64_t)((*(int64_t*)(x11) + 0x10));
            } while (cond_28);
        }
        loc_8da10c:
        if (x10 != x8) {
            if ((uint64_t)(x9) >= (uint64_t)(*(int64_t*)((char*)(x10) + 0x20))) goto loc_8da138;
        }
        if (*(int64_t*)((char*)(x1) + 0x8) == 0) {
            *(int64_t*)(x2) = x1;
            return x3;
        }
        goto loc_8da128;
        loc_8da138:
        x10 = (int64_t)(*(int64_t*)(x8));
        if (x10 != 0) {
            x3 = (int64_t)((x0 + 8));
            loc_8da14c:
            x8 = (int64_t)(*(int64_t*)((char*)(x10) + 0x20));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                x8 = (int64_t)(*(int64_t*)(x10));
                if (x8 == 0) goto loc_8da128;
                x3 = (int64_t)(x10);
                goto loc_8da148;
            }
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x3 = (int64_t)((x10 + 0x8));
                x8 = (int64_t)(*(int64_t*)((x10 + 0x8)));
                if (*(int64_t*)(x3) != 0) goto loc_8da148;
            }
            *(int64_t*)(x2) = x10;
            return x3;
        }
        goto loc_8da188;
        loc_8da148: // loop header
        x10 = (int64_t)(x8);
        goto loc_8da14c;
        // 0x8d9fc8..0x8da1a4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x8da5e8 (572 bytes, 143 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8da5e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)(x8) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x26 == 0) goto loc_8da790;
                if (((uint64_t)(x26) >> 60) == 0) goto loc_8da698;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0xfffffffffffffff;
            loc_8da698:
            auto call_6_1 = operator_new@plt((x26 << 4));
            x19 = (int64_t)(call_6_1);
            loc_8da6a4: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 4)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 4)), arg1);
            *(uint8_t*)((char*)((x19 + (x23 << 4))) + 0xc) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xc)));
            *(int32_t*)((char*)((x19 + (x23 << 4))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x19 + (x23 << 4)));
            x22 = (int64_t)(((x19 + (x23 << 4)) + 16));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 16));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 16), (x27 - 16));
                    *(uint8_t*)((char*)(x20) - 0x4) = ((int32_t)(*(uint8_t*)((char*)(x27) - 0x4)));
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 16));
                    x27 = (int64_t)((x27 - 16));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8da728;
            }
            x24 = (int64_t)(x23);
            loc_8da728:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 4));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 16));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 16));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8da790:
        x19 = 0;
        goto loc_8da6a4;
        // 0x8da5e8..0x8da824: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x8daccc (328 bytes, 82 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8daccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) + 1)) >> 60) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 4)) <= (uint64_t)(0x7fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 3)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 3)));
                if (x25 == 0) goto loc_8dadf0;
                if (((uint64_t)(x25) >> 60) == 0) goto loc_8dad78;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0xfffffffffffffff;
            loc_8dad78:
            auto call_6_1 = operator_new@plt((x25 << 4));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_8dad84: // loop header
            *(__int128*)((x23 + (x24 << 4))) = *(__int128*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 4)));
            x24 = (int64_t)(((x23 + (x24 << 4)) + 16));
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
        loc_8dadf0:
        x23 = 0;
        goto loc_8dad84;
        // 0x8daccc..0x8dae14: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x8db024 (496 bytes, 124 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8db190;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8db0d0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8db0d0:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8db0dc: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8db130;
            }
            x24 = (int64_t)(x23);
            loc_8db130:
            *(int64_t*)(arg0) = x21;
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
        loc_8db190:
        x19 = 0;
        goto loc_8db0dc;
        // 0x8db024..0x8db214: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x8db214 (548 bytes, 137 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db214(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 6));
        if (((uint64_t)(x8) >> 58) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 6)) <= (uint64_t)(0x1fffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 5)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 5)));
                if (x25 == 0) goto loc_8db3fc;
                if (((uint64_t)(x25) >> 58) == 0) goto loc_8db2c0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3ffffffffffffff;
            loc_8db2c0:
            auto call_6_1 = operator_new@plt((x25 << 6));
            x20 = (int64_t)(call_6_1);
            loc_8db2cc: // loop header
            auto call_7_1 = sub_8db438((x20 + (x23 << 6)), arg1);
            x0 = (int64_t)(call_7_1);
            x8 = (int64_t)((x20 + (x25 << 6)));
            x9 = (int64_t)(((x20 + (x23 << 6)) + 64));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((x20 + (x23 << 6)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            if (x10 != x24) {
                x11 = (int64_t)(((x23 - 1) - ((uint64_t)(((x10 - 64) - x24)) >> 6)));
                x12 = 0;
                x13 = (int64_t)((x24 - x10));
                do {
                    *(int64_t*)((char*)((x21 + x12)) - 0x30) = 0;
                    *(int64_t*)((char*)((x21 + x12)) - 0x28) = 0;
                    *(int64_t*)((char*)((x21 + x12)) - 0x38) = 0;
                    *(int32_t*)((char*)((x21 + x12)) - 0x40) = ((int32_t)(*(int32_t*)((char*)((x10 + x12)) - 0x40)));
                    *(__int128*)((char*)((x21 + x12)) - 0x38) = *(__int128*)((char*)((x10 + x12)) - 0x38);
                    *(int64_t*)((char*)((x21 + x12)) - 0x28) = *(int64_t*)((char*)((x10 + x12)) - 0x28);
                    *(int64_t*)((char*)((x10 + x12)) - 0x30) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x28) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x38) = 0;
                    *(int64_t*)((char*)((x21 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x21 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x21 + x12)) - 0x20) = 0;
                    *(__int128*)((char*)((x21 + x12)) - 0x20) = *(__int128*)((char*)((x10 + x12)) - 0x20);
                    *(int64_t*)((char*)((x21 + x12)) - 0x10) = *(int64_t*)((char*)((x10 + x12)) - 0x10);
                    *(int64_t*)((char*)((x10 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x10 + x12)) - 0x20) = 0;
                    *(uint8_t*)((char*)((x21 + x12)) - 0x4) = ((int32_t)(*(uint8_t*)((char*)((x10 + x12)) - 0x4)));
                    *(int32_t*)((char*)((x21 + x12)) - 0x8) = ((int32_t)(*(int32_t*)((char*)((x10 + x12)) - 0x8)));
                    x12 = (int64_t)((x12 - 64));
                } while (x13 != x12);
                x21 = (int64_t)((x20 + (x11 << 6)));
                x22 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_8db384;
            }
            x22 = (int64_t)(x24);
            loc_8db384:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x22) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x20));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x24) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x38));
                    x19 = (int64_t)((x24 - 64));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x24) - 0x30) = x0;
                        auto call_16_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_16_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x22 != x24);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8db3fc:
        x20 = 0;
        goto loc_8db2cc;
        // 0x8db214..0x8db438: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // helper @ 0x8db438 (344 bytes, 86 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8db438(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int32_t*)(arg0) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((arg0 + 0x8)) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
        x20 = (int64_t)((arg0 + 0x8));
        if (x0 != 0) {
            x23 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x23) >> 61) != 0) goto loc_8db538;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (call_2_1 + (x23 << 3));
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)(call_2_1);
            x23 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x10) - *(int64_t*)((char*)(arg1) + 0x8)));
            if ((*(int64_t*)((char*)(arg1) + 0x10) - x1) >= 1) {
                memcpy@plt(x22, x1, x23);
                *(int64_t*)((char*)(arg0) + 0x10) = (x22 + x23);
            }
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
        x22 = (int64_t)((arg0 + 0x20));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x24) >> 61) != 0) goto loc_8db540;
            auto call_6_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (call_6_1 + (x24 << 3));
            x0 = (int64_t)(call_6_1);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            x20 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
            x23 = (int64_t)(call_6_1);
            if ((*(int64_t*)((char*)(arg1) + 0x28) - x1) >= 1) {
                auto call_7_1 = memcpy@plt(x23, x1, x20);
                *(int64_t*)((char*)(arg0) + 0x28) = (x23 + x20);
                x0 = (int64_t)(call_7_1);
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x3c) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x3c)));
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x38)));
        return x0;
        loc_8db538:
        throw_length_error_0x5ac8b8(arg0);
        loc_8db540:
        throw_length_error_0x5ac8b8(x22);
        // 0x8db438..0x8db590: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xaa3184 (384 bytes, 96 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(((int32_t)(arg0)));
        if (((x20) & 1) == 0) {
            x19 = 0;
            if ((((int32_t)x20) & (1ULL << 1)) != 0) goto loc_aa31f0;
            goto loc_aa3204;
        }
        x19 = (int64_t)TimeMgr::GetInstance();
        auto call_5_1 = sub_111b214(x19);
        x19 = (int64_t)(call_5_1);
        if ((((int32_t)x20) & (1ULL << 1)) != 0) {
            loc_aa31f0:
            x19 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9f8))) + ((int32_t)x19)));
        }
        loc_aa3204:
        if ((((int32_t)x20) & (1ULL << 2)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0xfa8));
            }
            auto vcall_10_1 = x0->vfunc_3();
            if (vcall_10_1 != 0) {
                auto call_11_1 = sub_123e68c();
                x19 = (int64_t)((((int32_t)(call_11_1)) + ((int32_t)x19)));
            }
        }
        if ((((int32_t)x20) & (1ULL << 3)) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8)));
            x10 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 0xe8));
            if ((((int32_t)(*(uint8_t*)((x8 + 0xe8)))) & 1) == 0) {
            } else {
            }
            auto call_16_1 = crc32@plt(0);
            x19 = (int64_t)((((int32_t)x19) + ((int32_t)(call_16_1))));
        }
        if ((((int32_t)x20) & (1ULL << 4)) != 0) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_20_1 = x0->vfunc_3();
            x0 = (int64_t)(vcall_20_1);
            if (x0 != 0) {
                auto call_21_1 = sub_1241534(x0, (*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 232));
                x19 = (int64_t)((((int32_t)x19) + ((int32_t)((((int32_t)(call_21_1)) & 1)))));
            }
        }
        return ((int32_t)x19);
        // 0xaa3184..0xaa3304: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1095064 (404 bytes, 101 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1095064(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(((arg0 + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 3)) + 0x10));
        if (*(int64_t*)(((arg0 + (((int64_t)(int32_t)(((int32_t)(x1)))) << 3)) + 0x10)) != 0) {
            loc_1095090: // loop header
            x0 = (int64_t)(*(int64_t*)(x21));
            return x0;
        }
        if (((int32_t)x1) != 2) {
            if (((int32_t)x1) != 1) {
                if (((int32_t)x1) != 0) goto loc_1095090;
                auto call_6_1 = operator_new@plt(72);
                std::string sso_0 = "OverrideZombieLevel";
                sub_130d164(call_6_1, sp);
                x19 = (int64_t)(call_6_1);
                goto loc_10951a8;
            }
            auto call_7_1 = operator_new@plt(72);
            sso_0 = "OverrideGridItemLevel";
            sub_130d164(call_7_1, sp);
            x19 = (int64_t)(call_7_1);
            goto loc_10951a8;
        }
        auto call_8_1 = operator_new@plt(72);
        local_0 = 0;
        local_10 = 0;
        auto call_8_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_8_2) + 0xe) = *(__int128*)((char*)("OverridePlantMasteryLevelOnAll") + 0xe);
        *(__int128*)(call_8_2) = *(__int128*)("OverridePlantMasteryLevelOnAll");
        *(uint8_t*)((char*)(call_8_2) + 0x1e) = 0;
        sub_130d164(call_8_1, sp);
        x19 = (int64_t)(call_8_1);
        loc_10951a8:
        *(int64_t*)(x21) = x19;
        if (((local_0) & 1) == 0) goto loc_1095090;
        operator_delete@plt(local_10);
        goto loc_1095090;
        // 0x1095064..0x10951f8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x123e68c (8 bytes, 2 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_123e68c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xe8);
        // 0x123e68c..0x123e694: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x130d338 (308 bytes, 77 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d338(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0;
        auto call_0_1 = sub_130df04();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
            if (x8 != 0) {
                x9 = (int64_t)((x8 - 1));
                x10 = (int64_t)(((x8 - 1) & x8));
                x11 = (int64_t)(((int32_t)(x19)));
                if ((x9 & x8) != 0) {
                    x12 = (int64_t)(x11);
                    if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_130d394;
                    x12 = (int64_t)((x11 - (((uint64_t)(x11) / (uint64_t)(x8)) * x8)));
                    goto loc_130d394;
                }
                x12 = (int64_t)((x9 & x11));
                loc_130d394:
                x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x28)) + (x12 << 3)));
                if (x13 != 0) {
                    x13 = (int64_t)(*(int64_t*)(x13));
                    if (x13 != 0) {
                        loc_130d3a8: // loop header
                        x14 = (int64_t)(*(int64_t*)((char*)(x13) + 0x8));
                        if (x14 == x11) {
                            if (((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) != ((int32_t)x19)) goto loc_130d3e0;
                            goto loc_130d420;
                        }
                        if (x10 != 0) {
                            if ((uint64_t)(x14) < (uint64_t)(x8)) goto loc_130d3f0;
                            if ((x14 - (((uint64_t)(x14) / (uint64_t)(x8)) * x8)) != x12) goto loc_130d3f8;
                            loc_130d3e0: // loop header
                            x13 = (int64_t)(*(int64_t*)(x13));
                            if (x13 != 0) goto loc_130d3a8;
                            goto loc_130d3f8;
                        }
                        x14 = (int64_t)((x14 & x9));
                        loc_130d3f0:
                        if (x14 == x12) goto loc_130d3e0;
                    }
                }
            }
        }
        loc_130d3f8:
        x19 = 0;
        loc_130d3fc: // loop header
        return x19;
        loc_130d420:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        auto call_21_2 = RtWeakPtr_CopyAssign_0x14d920c(sp, (x13 + 24));
        auto call_21_3 = sub_130d46c(call_21_2, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(call_21_3);
        goto loc_130d3fc;
        // 0x130d338..0x130d46c: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x130d53c (212 bytes, 53 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130d53c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_c = 0;
        local_c = (int64_t)(((int32_t)(arg3)));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
        auto call_0_3 = sub_130d610(arg0, arg2);
        auto call_0_4 = sub_130d96c(call_0_3, &local_c);
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(call_0_4, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x130d53c..0x130d610: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x130db80 (96 bytes, 24 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130db80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (x21 != x23) {
            do {
                auto call_1_1 = sub_130dbe0(arg0, arg1, ((int32_t)x19), x21);
                x0 = (int64_t)(call_1_1);
                x21 = (int64_t)((x21 + 40));
            } while (x23 != x21);
        }
        return x0;
        // 0x130db80..0x130dbe0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13162d4 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_13162d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591040));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591040) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2591038));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x38) = call_2_1;
                auto call_2_2 = sub_d1faf8();
                call_2_1->vfunc_8("DangerRoomLevelDesigner", call_2_2, g_data_0x1315f68);
                sub_1315fc0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x38));
            }
            ((auto(*)(...))(x22))(x19, "DangerRoomJitteredWaveGenerator", x2, g_data_0x1316388);
            sub_13163f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591040));
        }
        return x0;
        // 0x13162d4..0x1316384: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x13163f4 (224 bytes, 56 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13163f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("DangerRoomJitteredWaveGenerator") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("DangerRoomJitteredWaveGenerator");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x13164dc, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x13163f4..0x13164d4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1316a10 (1672 bytes, 418 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_1316a10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_8 = (int64_t)(this);
        sub_13e20c8(this, /* sret_x8= */ &local_18);
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        local_38 = 0;
        local_40 = 0;
        local_48 = 0;
        local_18 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
        x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
        if (x9 == x8) {
            x8 = 0;
            x9 = 0;
        } else {
            x10 = 0;
            x11 = 0;
            x20 = 12;
            x24 = 0xaaaaaaaaaaaaaaab;
            do {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + (x11 * x20)))) <= ((int32_t)x21)) {
                    x11 = (int64_t)(local_40);
                    if (x11 != local_48) {
                        *(int32_t*)(x11) = ((int32_t)x10);
                        local_40 = (int64_t)((x11 + 0x4));
                    } else {
                        sub_5ff174(&local_38, &local_18);
                        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
                        x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x30));
                    }
                }
                local_18 = (int64_t)(((int32_t)((local_18 + 1))));
                x10 = (int64_t)(((int32_t)((local_18 + 1))));
                x11 = (int64_t)((local_18 + 1));
            } while ((uint64_t)((((int64_t)((x9 - x8)) >> 2) * x24)) > (uint64_t)(x11));
            x8 = (int64_t)(local_40);
            x9 = (int64_t)(local_38);
        }
        auto call_13_1 = sub_1557fc0(arg2, ((uint64_t)((x8 - x9)) >> 2));
        auto v13_2 = (*(int64_t*)((char*)(x23) + 0x28) + (*(int32_t*)((char*)(local_38) + (((int64_t)(int32_t)(((int32_t)(call_13_1)))) << 2)) * 12));
        auto call_13_3 = sub_155806c(arg2, ((*(float*)((char*)(v13_2) + 0x8) - *(float*)((char*)(v13_2) + 0x4)) + 1.0f), 1.0f);
        auto v13_4 = (*(int64_t*)((char*)(x23) + 0x28) + (*(int32_t*)((char*)(local_38) + (((int64_t)(int32_t)(((int32_t)(call_13_1)))) << 2)) * 12));
        auto v13_5 = (((int32_t)(*(uint8_t*)((v13_4 + 0x1)))) * ((int32_t)(((int32_t)((*(float*)((char*)(v13_2) + 0x4) + call_13_3))))));
        bool cond_13 = ((*(int64_t*)((char*)(x23) + 0x48) - *(int64_t*)((char*)(x23) + 0x40)) != 0);
        x8 = (int64_t)(*(uint8_t*)((v13_4 + 0x1)));
        x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x40));
        x12 = (int64_t)((*(int64_t*)((char*)(x23) + 0x48) - *(int64_t*)((char*)(x23) + 0x40)));
        x20 = (int64_t)((v13_4 + 0x1));
        x23 = (int64_t)(v13_5);
        x28 = (int64_t)(((int32_t)((*(float*)((char*)(v13_2) + 0x4) + call_13_3))));
        if (!cond_13) {
            x9 = 99;
            x25 = 99;
            if (((int32_t)x8) != 0) goto loc_1316c1c;
            goto loc_1316cd0;
        }
        int64_t prev_x9_16 = x9;
        x9 = 99;
        x10 = 0;
        x11 = (int64_t)((prev_x9_16 + 1));
        x12 = (int64_t)((x12 * 0xaaaaaaaaaaaaaaab));
        x25 = 99;
        do {
            if (((int32_t)(*(uint8_t*)((char*)(x11) - 0x1))) <= ((int32_t)x21)) {
                auto v18_1 = ((((int32_t)x9) < ((int32_t)(*(uint8_t*)((char*)(x11) + 0x1)))) ? ((int32_t)x9) : ((int32_t)(*(uint8_t*)((char*)(x11) + 0x1))));
                x9 = (int64_t)(v18_1);
                x25 = (int64_t)(((((int32_t)x25) < ((int32_t)(*(uint8_t*)(x11)))) ? ((int32_t)x25) : ((int32_t)(*(uint8_t*)(x11)))));
            }
            x10 = (int64_t)((x10 + 1));
            x11 = (int64_t)((x11 + 3));
        } while ((uint64_t)(x10) < (uint64_t)(x12));
        if (((int32_t)x8) != 0) {
            loc_1316c1c:
            x24 = (int64_t)((((int32_t)((((int32_t)x9) + 1))) - ((int32_t)x25)));
            x26 = 0;
            x27 = 0;
            do {
                auto call_22_1 = sub_1557fc0(arg2, ((int32_t)x24));
                x26 = (int64_t)((((int32_t)((((int32_t)x26) + ((int32_t)x25)))) + ((int32_t)(call_22_1))));
                x27 = (int64_t)((((int32_t)x27) + 1));
            } while ((uint64_t)(((int32_t)(x27))) < (uint64_t)(((int32_t)(*(uint8_t*)(x20)))));
            if (((int32_t)x26) > 0) {
                if (((int32_t)x23) >= ((int32_t)x28)) {
                    x24 = (int64_t)((((int32_t)x28) - 1));
                    do {
                        x20 = (int64_t)((((int32_t)x26) - 1));
                        if (x20 >= 0) {
                            auto call_27_1 = sub_8d27d0(arg3, ((int32_t)x24));
                            *(int32_t*)((char*)(call_27_1) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_27_1) + 0x38))) + 1)));
                            x26 = (int64_t)(((int32_t)x20));
                        }
                        x24 = (int64_t)((((int32_t)x24) + ((int32_t)x28)));
                    } while (((int32_t)(x24)) < ((int32_t)x23));
                    if (((int32_t)x26) < 1) goto loc_1316cd0;
                }
                x20 = (int64_t)((((int32_t)x26) + 1));
                do {
                    auto call_31_1 = sub_1557fc0(arg2, ((int32_t)x23));
                    auto call_31_2 = sub_8d27d0(arg3, ((int32_t)(call_31_1)));
                    *(int32_t*)((char*)(call_31_2) + 0x38) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_31_2) + 0x38))) + 1)));
                    x20 = (int64_t)((((int32_t)x20) - 1));
                } while (((int32_t)(x20)) > 1);
            }
        }
        loc_1316cd0:
        sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        sub_8230a0(/* sret_x8= */ &local_50);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        auto call_36_3 = sub_8d27d0(arg3, 0);
        x0 = (int64_t)(call_36_3);
        x8 = (int64_t)(*(int64_t*)((char*)(call_36_3) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x18)) {
            *(int64_t*)(x8) = local_30;
            *(int64_t*)((char*)(x0) + 0x10) = (*(int64_t*)((char*)(x0) + 0x10) + 8);
        } else {
            sub_5e5e14((x0 + 8), &local_30);
        }
        sub_700b50(&local_18, (local_8 + 48));
        x20 = 0;
        loc_1316da4: // loop header
        x8 = (int64_t)(local_18);
        if (x8 != x24) {
            auto call_41_1 = sub_1557f98(arg2, ((int64_t)((x24 - x8)) >> 3));
            auto call_41_2 = sub_8d27d0(arg3, 0);
            x25 = (int64_t)(call_41_2);
            x26 = (int64_t)(call_41_3);
            x24 = (int64_t)RtWeakPtr_Resolve((x27 + (call_41_1 << 3)));
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
            if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x25) + 0x18))) {
                *(int64_t*)(x8) = x26;
                *(int64_t*)((char*)(x25) + 0x10) = (*(int64_t*)((char*)(x25) + 0x10) + 8);
            } else {
                sub_5e5a34((x25 + 8), &local_10);
            }
            int64_t prev_x24_48 = x24;
            x24 = (int64_t)((local_18 + (x24 << 3)));
            x25 = (int64_t)(((local_18 + (prev_x24_48 << 3)) + 8));
            x27 = (int64_t)(local_20);
            if ((x24 + 8) != x27) {
                do {
                    sub_14d91c8(x24, (x24 + 8));
                    int64_t prev_x24_49 = x24;
                    x24 = (int64_t)((x24 + 8));
                    x26 = (int64_t)((prev_x24_49 + 8));
                } while (x26 != x27);
                x24 = (int64_t)(x26);
                if (x25 == x24) goto loc_1316eb8;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x25 - 8));
                x25 = (int64_t)((x25 - 8));
            } while (x24 != x25);
            loc_1316eb8:
            bool cond_52 = ((uint64_t)(((int32_t)x20)) < (uint64_t)(3));
            x20 = (int64_t)((((int32_t)x20) + 1));
            if (cond_52) goto loc_1316da4;
        }
        *(int32_t*)((char*)(arg3) + 0x4) = ((int32_t)x23);
        *(int32_t*)((char*)(arg3) + 0x8) = ((int32_t)x28);
        *(int32_t*)((char*)(arg3) + 0x28) = ((int32_t)(*(uint16_t*)((char*)(local_8) + 0x28)));
        auto v53_1 = (((int32_t)(*(uint16_t*)((char*)(local_8) + 0x2a))) + (((int32_t)(*(uint16_t*)((char*)(local_8) + 0x2c))) * ((int32_t)x21)));
        *(int32_t*)((char*)(arg3) + 0x2c) = ((int32_t)(v53_1));
        *(int32_t*)((char*)(arg3) + 0x34) = ((int32_t)(*(uint16_t*)((char*)(local_8) + 0x2e)));
        auto call_53_2 = sub_aa3184(1);
        *(int32_t*)((char*)(arg3) + 0x30) = ((int32_t)(call_53_2));
        if (x20 != 0) {
            if (arg3 != x20) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x20 != x19);
                x0 = (int64_t)(local_18);
                goto loc_1316f34;
            }
            x0 = (int64_t)(x20);
            loc_1316f34:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            auto call_60_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_60_1);
        }
        return x0;
        // 0x1316a10..0x1317098: 418 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 32 stack-frame save/restore/adjust; 96 basic blocks (14 unwind)
    }

    // helper @ 0x13e20c8 (408 bytes, 102 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13e20c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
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
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d8934(call_2_1, "D");
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_3 = sub_14d8788();
        sub_14d89c4(call_2_3, ((int32_t)(((int32_t)(call_2_2)))));
        auto call_2_5 = sub_14d8788();
        auto call_2_6 = sub_14d896c(call_2_5, ((int32_t)(((int32_t)(call_2_2)))));
        local_8 = (int64_t)(call_2_6);
        sub_11bedc4(x20, 10, sp, /* sret_x8= */ &local_10);
        auto call_2_8 = sub_14d8788();
        sub_14d89ec(call_2_8, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_2_12 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_2_12);
        return x0;
        // 0x13e20c8..0x13e2260: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1557d34 (80 bytes, 20 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557d34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        *(int64_t*)((char*)(arg0) + 0x1388) = ((arg1 == 0) ? 4357 : arg1);
        *(int64_t*)((char*)(arg0) + 0x1390) = 0;
        *(int32_t*)((char*)(arg0) + 0x1380) = 1;
        *(int64_t*)(arg0) = (((arg1 == 0) ? 4357 : arg1) & 0xffffffff);
        x0 = (int64_t)(arg0);
        x8 = 1;
        x9 = 0x6c078965;
        x10 = (int64_t)((((arg1 == 0) ? 4357 : arg1) & 0xffffffff));
        do {
            *(int64_t*)((char*)(x0) + (x8 << 3)) = (((int32_t)x8) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9)));
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)((x8 + 1));
            x10 = (int64_t)((((int32_t)prev_x8_1) + (((int32_t)((((int32_t)(((uint64_t)(x10) >> 30))) ^ ((int32_t)x10)))) * ((int32_t)x9))));
        } while (x8 != 624);
        *(int32_t*)((char*)(x0) + 0x1380) = ((int32_t)x8);
        return x0;
        // 0x1557d34..0x1557d84: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1557f98 (40 bytes, 10 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1557f98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return (call_0_1 - (((uint64_t)(call_0_1) / (uint64_t)(arg1)) * arg1));
        // 0x1557f98..0x1557fc0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x155806c (60 bytes, 15 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_155806c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1557e50();
        return call_0_1;
        // 0x155806c..0x15580a8: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (23 slots of 0x24c2a78) ---
    //   [0] 0x1316384  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13164d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x131aee0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x131af54  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b33e4  inherited, implemented by DangerRoomLevelDesigner; introduced by PropertySheetBase
    //   [14] 0x5b33e8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [15] 0x5b33ec  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [16] 0x5b33f0  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [17] 0x5b33f4  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [18] 0x5b33f8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [19] 0x131689c  own implementation (rendered above); introduced by DangerRoomLevelDesigner
    //   [20] 0x925de8  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [21] 0x5b3400  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
    //   [22] 0x5b3404  inherited, implemented by DangerRoomLevelDesigner; introduced by DangerRoomLevelDesigner
};
