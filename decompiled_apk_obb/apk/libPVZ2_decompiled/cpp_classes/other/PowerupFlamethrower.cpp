// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PowerupFlamethrower | VTable: 0x24a0ad8 (28 virtual slots) | type_info 0x24a0bc0
// C++ name: PowerupFlamethrower
// Inheritance (RTTI primary bases): PowerupFlamethrower -> BasePowerup -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PowerupFlamethrower : public BasePowerup {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_c8; // +0xc8
    int64_t ptr_d8; // +0xd8
    int64_t ptr_e8; // +0xe8

    // vtable[0] @ 0x1172ae0 (104 bytes, 26 instructions)
    // strings: ["PowerupFlamethrower"]
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca68));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258ca68) = call_1_1;
            auto call_1_2 = sub_669280();
            call_1_1->vfunc_8("PowerupFlamethrower", call_1_2, g_data_0x1172b48);
            sub_1172bdc();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca68));
        }
        return x0;
        // 0x1172ae0..0x1172b48: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1172ca4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1172ca4..0x1172cac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1175724 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PowerupFlamethrower;
        RtWeakPtr_Reset_0x14d9154((this + 224));
        this->vtable = &vtable_BasePowerup;
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        RtWeakPtr_Reset_0x14d9154((this + 16));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1175724..0x1175784: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1175784 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PowerupFlamethrower;
        RtWeakPtr_Reset_0x14d9154((this + 224));
        this->vtable = &vtable_BasePowerup;
        if (((this->u8_c8) & 1) != 0) {
            operator_delete@plt(this->ptr_d8);
        }
        RtWeakPtr_Reset_0x14d9154((this + 16));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1175784..0x11757ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1172f68 (272 bytes, 68 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1173078);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1173370);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 4, sp, &local_8);
        auto call_0_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x1172f68..0x1173078: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1173548 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0x1173548..0x1173568: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1173804 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1173804..0x1173808: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1173568 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = BasePowerup_vfunc_19_0x66b00c(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(((int32_t)(arg1)))) != -1) {
            return sub_1173370(this);
        }
        return x0;
        // 0x1173568..0x11735a4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x11735a4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return BasePowerup_vfunc_22_0x66b01c(this);
        // 0x11735a4..0x11735a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[26] @ 0x11735a8 (200 bytes, 50 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 224), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1173618;
            }
        }
        x20 = 0;
        loc_1173618:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_1171e34(x20);
        auto call_4_3 = BasePowerup_vfunc_26_0x66b124(this);
        x0 = (int64_t)(call_4_3);
        return x0;
        // 0x11735a8..0x1173670: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[27] @ 0x1173670 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_27(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        sub_1173370(this);
        x19 = (int64_t)RtWeakPtr_Resolve((this + 224));
        auto call_4_2 = sub_8aeb28(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x1173670..0x1173734: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x669280 (104 bytes, 26 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_669280(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256bee8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256bee8) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("BasePowerup", call_1_2, g_data_0x669350);
            sub_669418();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256bee8));
        }
        return x0;
        // 0x669280..0x6692e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x669418 (1096 bytes, 274 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_669418(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "BasePowerup";
                x0->vfunc_5(&sso_28, g_data_0x669868, 224, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        x22 = (int64_t)(&local_28);
        if (*(int64_t*)(&g_data_0x256bee8) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x23) + 0xee8) = call_7_1;
            auto call_7_2 = sub_8add74();
            call_7_1->vfunc_8("BasePowerup", call_7_2, g_data_0x669350);
            sub_669418();
        }
        auto call_8_1 = sub_66a180(x19);
        local_10 = 0;
        local_10 = 24;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b901c0) /* rodata 0x1b901c0: i32x4={152, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96c80) /* rodata 0x1b96c80: i32x4={160, 0, 1, 0} */;
        local_20 = 0;
        local_28 = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_PowerupState);
        std::string sso_10 = "POWERUP_Idle";
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b96c90) /* rodata 0x1b96c90: i32x4={168, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 12);
        sub_66a35c(call_8_1, 0, &local_28);
        x19 = (int64_t)(call_8_1);
        x24 = (int64_t)(&vtable_Sexy_Delegate1_PowerupState);
        x25 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sso_10 = "POWERUP_Selected";
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b901d0) /* rodata 0x1b901d0: i32x4={176, 0, 1, 0} */;
        local_10 = 32;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96ca0) /* rodata 0x1b96ca0: i32x4={184, 0, 1, 0} */;
        local_28 = 1;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b96cb0) /* rodata 0x1b96cb0: i32x4={192, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 16);
        sub_66a35c(x19, 1, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sso_10 = "POWERUP_Activated";
        local_28 = 2;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1b96cc0) /* rodata 0x1b96cc0: i32x4={200, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1b96cd0) /* rodata 0x1b96cd0: i32x4={208, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x24 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1b96ce0) /* rodata 0x1b96ce0: i32x4={216, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 17);
        auto call_16_2 = sub_66a35c(x19, 2, &local_28);
        x0 = (int64_t)(call_16_2);
        if (((local_c0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_17_1);
        }
        return x0;
        // 0x669418..0x669860: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0x66a180 (476 bytes, 119 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_66a210: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_66a208;
                goto loc_66a280;
            }
            if ((nzcv & 2u) != 0u) goto loc_66a244;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_66a244;
            x25 = (int64_t)(x8);
            goto loc_66a210;
        }
        x25 = (int64_t)(x24);
        loc_66a244:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_66a24c: // loop header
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
        loc_66a2a8:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_66a2b4: // loop header
            auto call_21_1 = sub_66abc0(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_66a2b4;
                goto loc_66a328;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_66a35c(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_66a328:
        return x19;
        loc_66a208: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_66a210;
        loc_66a280:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_66a24c;
        }
        goto loc_66a2a8;
        // 0x66a180..0x66a35c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x66a35c (372 bytes, 93 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a35c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_66a44c;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_66a4a8;
        }
        return sub_66bf7c(arg0, x2);
        loc_66a44c:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_66a494;
                goto loc_66a4a4;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_66a494:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_66a4a4:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_66a4a8:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x66a35c..0x66a4d0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xa38df8 (32 bytes, 8 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        s0 = (float)(farg0);
        if (x0 != 0) {
            return x0->vfunc_11(x1, 0, ((float)(d0)));
        }
        return x0;
        // 0xa38df8..0xa38e18: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11716fc (1220 bytes, 305 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_11716fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x40));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x40)));
        x28 = (int64_t)(*(int64_t*)((char*)((arg0 + 0x40)) + 0x8));
        if (*(int64_t*)((x19 + 0x40)) != *(int64_t*)((char*)((x19 + 0x40)) + 0x8)) {
            do {
                x25 = (int64_t)RtWeakPtr_Resolve(x22);
                if (x25 != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x20));
                    if (*(int64_t*)((char*)(x23) + 0xa78) == 0) {
                        auto call_8_1 = sub_163a068();
                        *(int64_t*)((char*)(x23) + 0xa78) = call_8_1;
                        auto call_8_2 = sub_11d7814();
                        call_8_1->vfunc_8("GridSquareFlamethrower", call_8_2, g_data_0x1174760);
                        sub_1174800();
                    }
                    auto vcall_9_1 = ((auto(*)(...))(x24))(x25);
                    if (((vcall_9_1) & 1) != 0) {
                        if (((int32_t)(*(int32_t*)((char*)(x25) + 0xa4))) == ((int32_t)(*(int32_t*)(arg1)))) {
                            if (((int32_t)(*(int32_t*)((char*)(x25) + 0xa8))) == ((int32_t)(*(int32_t*)((char*)(arg1) + 0x4)))) goto loc_1171ae4;
                        }
                    }
                }
                x22 = (int64_t)((x22 + 8));
            } while (x28 != x22);
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca78));
        if (x0 == 0) {
            auto call_14_1 = sub_163a068();
            *(int64_t*)((char*)(x24) + 0xa78) = call_14_1;
            auto call_14_2 = sub_11d7814();
            call_14_1->vfunc_8("GridSquareFlamethrower", call_14_2, g_data_0x1174760);
            sub_1174800();
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0xa78));
        }
        auto call_15_1 = sub_8ae4cc(x0, 66, 1);
        local_10 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(call_15_1);
        x23 = (int64_t)(call_15_2);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        sub_11d8488(x22, &local_10, 0, *(float*)((char*)(x23) + 0x120));
        RtWeakPtr_CopyAssign_0x14d920c((x22 + 176), x21);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
        sub_1171bc0(arg0, *(int64_t*)(arg0), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        x0 = (int64_t)(call_23_1);
        if ((uint64_t)(((int64_t)((x23 - x22)) >> 3)) > (uint64_t)(*(int32_t*)((char*)(x20) + 0x124))) {
            x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x48) - 8));
            if (x20 != 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x20));
                if (*(int64_t*)((char*)(x24) + 0xa78) == 0) {
                    auto call_30_1 = sub_163a068();
                    *(int64_t*)((char*)(x24) + 0xa78) = call_30_1;
                    auto call_30_2 = sub_11d7814();
                    call_30_1->vfunc_8("GridSquareFlamethrower", call_30_2, g_data_0x1174760);
                    sub_1174800();
                }
                auto vcall_31_1 = ((auto(*)(...))(x22))(x20);
                if (((vcall_31_1) & 1) != 0) {
                    x20->vfunc_50();
                }
            }
            auto call_33_1 = RtWeakPtr_Reset_0x14d9154((*(int64_t*)((char*)(arg0) + 0x48) - 8));
            *(int64_t*)((char*)(arg0) + 0x48) = (*(int64_t*)((char*)(arg0) + 0x48) - 8);
            x0 = (int64_t)(call_33_1);
        }
        loc_1171ab0: // loop header
        return x0;
        loc_1171ae4:
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        sub_11d8404(x25, *(float*)((char*)(x19) + 0x120));
        auto call_40_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_40_3);
        goto loc_1171ab0;
        // 0x11716fc..0x1171bc0: 305 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 60 basic blocks (13 unwind)
    }

    // helper @ 0x1171bc0 (628 bytes, 157 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1171bc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg0);
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x21) + 0x8)) < (uint64_t)(x9)) {
            if (arg1 == x25) goto loc_1171d80;
            x22 = (int64_t)((x25 - 8));
            x26 = (int64_t)((x25 - (arg1 + 8)));
            if ((uint64_t)(x22) < (uint64_t)(x25)) {
                x0 = (int64_t)(x25);
                x23 = (int64_t)(x22);
                do {
                    sub_14d90ec(x0, x23);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                    x23 = (int64_t)((x23 + 8));
                } while ((uint64_t)(x23) < (uint64_t)(x25));
            }
            if (x26 != 0) {
                x21 = (int64_t)((((int64_t)(x26) >> 3) << 3));
                do {
                    sub_14d91c8(x22, ((arg1 + x21) - 8));
                    x21 = (int64_t)((x21 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x21 != 0);
            }
            sub_14d91c8(arg1, arg2);
            goto loc_1171d98;
        }
        x8 = (int64_t)((((int64_t)((x25 - *(int64_t*)(arg0))) >> 3) + 1));
        x22 = (int64_t)(*(int64_t*)(arg0));
        if (((uint64_t)(x8) >> 61) == 0) {
            bool cond_10 = ((uint64_t)(((int64_t)((x9 - x22)) >> 3)) >= (uint64_t)(0xfffffffffffffff));
            int64_t prev_x9_10 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((prev_x9_10 - x22));
            if (!cond_10) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x23 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 2)));
                if (x23 == 0) goto loc_1171dc8;
                if (((uint64_t)(x23) >> 61) == 0) goto loc_1171d10;
                auto call_13_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_13_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_13_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_13_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x23 = 0x1fffffffffffffff;
            loc_1171d10:
            auto call_15_1 = operator_new@plt((x23 << 3));
            x0 = (int64_t)(call_15_1);
            loc_1171d18: // loop header
            local_10 = (int64_t)((x0 + (((int64_t)((arg1 - x22)) >> 3) << 3)));
            local_18 = (int64_t)((x0 + (x23 << 3)));
            local_0 = (int64_t)(x0);
            sub_1175bc0(sp, arg2);
            auto call_16_2 = sub_1175dc0(arg0, sp, arg1);
            x19 = (int64_t)(call_16_2);
            loc_1171d64:
            x8 = (int64_t)(local_10);
            if (x8 != x20) goto loc_1171d58;
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            loc_1171d98:
            return x19;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1171d58: // loop header
        local_10 = (int64_t)((x8 - 8));
        RtWeakPtr_Reset_0x14d9154((x8 - 8));
        goto loc_1171d64;
        loc_1171d80:
        sub_14d90ec(arg1, arg2);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
        goto loc_1171d98;
        loc_1171dc8:
        x0 = 0;
        goto loc_1171d18;
        // 0x1171bc0..0x1171e34: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x1171e34 (2716 bytes, 679 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1171e34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d0 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0, d13 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_3c = 0, local_40 = 0, local_50 = 0, local_68 = 0, local_80 = 0, local_98 = 0, local_a0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x10))) != 0) {
            local_20 = 0;
            local_28 = 0;
            x21 = (int64_t)(call_1_1);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
            sub_86fae0(&local_20, 38, (arg0 + 20), -1, -1, (*(float*)((char*)(x22) + 0xbc) * 64.0f), 64.0f);
            x21 = (int64_t)((arg0 + 20));
            if (x27 != x28) {
                local_10 = (int64_t)(((char*)(&local_38) + 24));
                local_18 = (int64_t)(&vtable_TimeMgr);
                do {
                    x24 = (int64_t)(call_7_1);
                    x23 = (int64_t)RtWeakPtr_Resolve(x20);
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    s9 = (float)(*(float*)((char*)(x25) + 0xc0));
                    if (x24 == 0) {
                        auto call_12_1 = operator_new@plt(104);
                        memset@plt(call_12_1, 0, 104);
                        *(int64_t*)((char*)(x22) + 0x10) = call_12_1;
                        *(int64_t*)(call_12_1) = local_18;
                        x24 = (int64_t)(call_12_1);
                    }
                    auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_1, x20, /* sret_x8= */ &local_38);
                    auto call_13_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                    int64_t prev_x24_13 = x24;
                    x24 = (int64_t)(call_13_1);
                    s11 = (float)(*(float*)((char*)(prev_x24_13) + 0x28));
                    if (((call_13_3) & 1) == 0) {
                        auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                        auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_14_1)));
                        x0 = (int64_t)(call_14_2);
                        if (x0 != 0) {
                            auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                            x25 = (int64_t)(call_15_1);
                            goto loc_117201c;
                        }
                    }
                    x25 = 0;
                    loc_117201c:
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    x24 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    s8 = (float)(*(float*)((char*)(x25) + 0xc4));
                    if (x24 == 0) {
                        auto call_18_1 = operator_new@plt(104);
                        memset@plt(call_18_1, 0, 104);
                        *(int64_t*)((char*)(x22) + 0x10) = call_18_1;
                        *(int64_t*)(call_18_1) = &vtable_TimeMgr;
                        x24 = (int64_t)(call_18_1);
                    }
                    auto call_19_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_19_1, x20, /* sret_x8= */ &local_38);
                    auto call_19_3 = RtWeakPtr_IsNull_0x14d926c(&local_38);
                    int64_t prev_x24_19 = x24;
                    x24 = (int64_t)(call_19_1);
                    s10 = (float)(*(float*)((char*)(prev_x24_19) + 0x28));
                    if (((call_19_3) & 1) == 0) {
                        auto call_20_1 = RtWeakPtr_GetTableId_0x14d9178(&local_38);
                        auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_20_1)));
                        x0 = (int64_t)(call_20_2);
                        if (x0 != 0) {
                            auto call_21_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_38);
                            x24 = (int64_t)(call_21_1);
                            goto loc_11720b4;
                        }
                    }
                    x24 = 0;
                    loc_11720b4:
                    RtWeakPtr_Reset_0x14d9154(&local_38);
                    if (x23 != 0) {
                        auto call_24_1 = sub_c36fe4();
                        auto vcall_24_2 = x23->vfunc_4(call_24_1);
                        s9 = (float)((s9 * s11));
                        if (((vcall_24_2) & 1) != 0) {
                            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x24))) & (1ULL << 1)) != 0) goto loc_11721ac;
                        }
                        auto call_26_1 = sub_8051ec();
                        auto vcall_26_2 = x23->vfunc_4(call_26_1);
                        if (((vcall_26_2) & 1) != 0) {
                            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x24))) & (1ULL << 1)) != 0) goto loc_1172214;
                        }
                        auto call_28_1 = sub_133566c();
                        auto vcall_28_2 = x23->vfunc_4(call_28_1);
                        if (((vcall_28_2) & 1) != 0) {
                            if ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x24))) & 1) != 0) {
                                local_38 = 0;
                                local_40 = 0;
                                memset@plt(local_10, 0, 100);
                                x23->vfunc_35(&local_38);
                                if (x23 != 0) {
                                    x8 = (int64_t)(local_a0);
                                    if (x8 != x23) {
                                        x24 = (int64_t)(x8);
                                        do {
                                            x24 = (int64_t)((x24 - 0x18));
                                            if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                                                operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                            }
                                            x8 = (int64_t)(x24);
                                        } while (x23 != x8);
                                        loc_11723b4:
                                        x0 = (int64_t)(local_98);
                                        goto loc_11723c0;
                                    }
                                    loc_11723bc:
                                    x0 = (int64_t)(x23);
                                    loc_11723c0:
                                    operator_delete@plt(x0);
                                }
                                loc_11723c8:
                                x0 = (int64_t)(local_80);
                                if (x0 != 0) {
                                    operator_delete@plt(x0);
                                }
                                x0 = (int64_t)(local_68);
                                if (x0 != 0) {
                                    operator_delete@plt(x0);
                                }
                                x0 = (int64_t)(local_50);
                                if (x0 != 0) {
                                    operator_delete@plt(x0);
                                }
                            }
                        }
                    }
                    loc_11723f8:
                    x27 = (int64_t)((x27 + 8));
                } while (x27 != x28);
            }
            auto call_77_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)(x21));
            auto call_77_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x18));
            auto call_77_3 = sub_6d0e2c(*(int64_t*)(0x25a4618), 100.0f);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            x22 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(0x2593760)) + 0x720));
            s8 = (float)(100.0f);
            d9 = (double)(call_77_3);
            d10 = (double)(call_77_2);
            d11 = (double)(call_77_1);
            d12 = (double)(*(double*)((char*)(arg0) + 0x14));
            d13 = (double)(*(double*)((char*)(arg0) + 0x1c));
            s14 = (float)(*(float*)((char*)(*(int64_t*)(0x2593760)) + 0x71c));
            if (x0 == 0) {
                auto call_78_1 = operator_new@plt(72);
                memset@plt(call_78_1, 0, 72);
                *(int64_t*)(call_78_1) = &vtable_AudioMgr;
                *(int64_t*)((call_78_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_78_1;
                *(int64_t*)((char*)(call_78_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_78_1) + 0x10) = (call_78_1 + 0x18);
                auto call_78_3 = operator_new@plt(16);
                *(int32_t*)(call_78_3) = 0;
                *(int64_t*)((char*)(call_78_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_78_1 + 56)), call_78_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_78_1 + 48)), call_78_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_78_1) + 0x28) = call_78_3;
                *(int64_t*)((char*)(call_78_1) + 0x40) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            s0 = (float)(simd_scvtf(s14)); // 0x11724e0
            nzcv = arm64_fcmp_nzcv(((s11 / s0) * s8), 0.0f); // 0x11724f0
            d0 = (double)(((((s11 / s0) * s8) > 0.0f) ? ((double)(fminf(((s11 / s0) * s8), s8))) : 0.0)); // 0x11724fc
            sub_a38df8(x0, "Screen_Finger_PositionHorizontal", d0, 0.0);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            if (x0 == 0) {
                auto call_80_1 = operator_new@plt(72);
                memset@plt(call_80_1, 0, 72);
                *(int64_t*)(call_80_1) = &vtable_AudioMgr;
                *(int64_t*)((call_80_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_80_1;
                *(int64_t*)((char*)(call_80_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_80_1) + 0x10) = (call_80_1 + 0x18);
                auto call_80_3 = operator_new@plt(16);
                *(int32_t*)(call_80_3) = 0;
                *(int64_t*)((char*)(call_80_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_80_1 + 56)), call_80_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_80_1 + 48)), call_80_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_80_1) + 0x28) = call_80_3;
                *(int64_t*)((char*)(call_80_1) + 0x40) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            nzcv = arm64_fcmp_nzcv(((s10 / ((float)((int32_t)x22))) * s8), 0.0f); // 0x1172594
            d0 = (double)(((((s10 / ((float)((int32_t)x22))) * s8) > 0.0f) ? ((double)(fminf(((s10 / ((float)((int32_t)x22))) * s8), s8))) : 0.0)); // 0x11725a0
            sub_a38df8(x0, "Screen_Finger_PositionVertical", d0, 0.0);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            if (x0 == 0) {
                auto call_82_1 = operator_new@plt(72);
                memset@plt(call_82_1, 0, 72);
                *(int64_t*)(call_82_1) = &vtable_AudioMgr;
                *(int64_t*)((call_82_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_82_1;
                *(int64_t*)((char*)(call_82_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_82_1) + 0x10) = (call_82_1 + 0x18);
                auto call_82_3 = operator_new@plt(16);
                *(int32_t*)(call_82_3) = 0;
                *(int64_t*)((char*)(call_82_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_82_1 + 56)), call_82_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_82_1 + 48)), call_82_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_82_1) + 0x28) = call_82_3;
                *(int64_t*)((char*)(call_82_1) + 0x40) = 0;
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            float vl83_1_y = ((simd_lane_f32(d12, 1) - simd_lane_f32(d13, 1)) * (simd_lane_f32(d12, 1) - simd_lane_f32(d13, 1)));
            nzcv = arm64_fcmp_nzcv(((((s12 - s13) * (s12 - s13)) + vl83_1_y) / s9), 0.0f); // 0x117263c
            d0 = (double)(((((((s12 - s13) * (s12 - s13)) + vl83_1_y) / s9) > 0.0f) ? ((double)(fminf(((((s12 - s13) * (s12 - s13)) + vl83_1_y) / s9), s8))) : 0.0)); // 0x1172648
            sub_a38df8(x0, "Screen_Finger_Speed", d0, 0.0);
            sub_9b1718(*(float*)((char*)(arg0) + 0x14), *(float*)((char*)(arg0) + 0x18), /* sret_x8= */ &local_38);
            if ((((int32_t)(local_38)) & (1ULL << 31)) == 0) {
                if ((((int32_t)(local_3c)) & (1ULL << 31)) == 0) {
                    sub_11716fc(arg0, &local_38);
                }
            }
            *(int64_t*)((char*)(arg0) + 0x1c) = *(int64_t*)((char*)(arg0) + 0x14);
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                local_28 = (int64_t)(x0);
                auto call_87_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_87_1);
            }
        }
        return x0;
        loc_11721ac:
        local_38 = 0;
        *(float*)(&local_40) = s9;
        memset@plt(local_10, 0, 100);
        x23->vfunc_35(&local_38);
        if (x23 != 0) {
            x8 = (int64_t)(local_a0);
            if (x8 != x23) {
                x24 = (int64_t)(x8);
                do {
                    x24 = (int64_t)((x24 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x24);
                } while (x23 != x8);
                goto loc_11723b4;
            }
            goto loc_11723bc;
        }
        goto loc_11723c8;
        loc_1172214:
        x24 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_48_2 = sub_1366428((x24 + 248), x23);
        if (((call_48_2) & 1) != 0) {
            local_38 = 0;
            *(float*)(&local_40) = (s8 * s10);
            memset@plt(local_10, 0, 100);
            x23->vfunc_35(&local_38);
            if (x23 == 0) goto loc_11723c8;
            x8 = (int64_t)(local_a0);
            if (x8 == x23) goto loc_11723bc;
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
            goto loc_11723b4;
        }
        x24 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_60_2 = sub_1366428((x24 + 208), x23);
        if (((call_60_2) & 1) != 0) {
            local_38 = 0;
            *(float*)(&local_40) = s9;
            memset@plt(local_10, 0, 100);
            x23->vfunc_35(&local_38);
            if (x23 != 0) {
                x8 = (int64_t)(local_a0);
                if (x8 != x23) {
                    x24 = (int64_t)(x8);
                    do {
                        x24 = (int64_t)((x24 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x24);
                    } while (x23 != x8);
                    goto loc_11723b4;
                }
                goto loc_11723bc;
            }
            goto loc_11723c8;
        }
        goto loc_11723f8;
        // 0x1171e34..0x11728d0: 679 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 38 stack-frame save/restore/adjust; 156 basic blocks (25 unwind)
    }

    // helper @ 0x11728d0 (308 bytes, 77 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_11728d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(uint8_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(arg1)) & 1)));
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 40), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_1172948;
            }
        }
        x20 = 0;
        loc_1172948:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_ac4638(x20, *(uint8_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        auto call_8_2 = sub_ac4638(x20, *(uint8_t*)((char*)(arg0) + 0x10));
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0x11728d0..0x1172a04: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x1172bdc (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1172bdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PowerupFlamethrower";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1172cac, 240, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1172bdc..0x1172ca4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1173370 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto sub_1173370(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        this->ptr_e8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c((this + 224));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((this + 224));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x0 = (int64_t)(call_5_1);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_11728d0(x19, 0);
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_11_1 = operator_new@plt(72);
                    memset@plt(call_11_1, 0, 72);
                    *(int64_t*)(call_11_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_11_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x20) + 0x180) = call_11_1;
                    *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_11_1) + 0x10) = (call_11_1 + 0x18);
                    auto call_11_3 = operator_new@plt(16);
                    *(int32_t*)(call_11_3) = 0;
                    *(int64_t*)((char*)(call_11_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_11_1 + 56)), call_11_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_11_1 + 48)), call_11_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_11_1) + 0x28) = call_11_3;
                    *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x180));
                }
                auto call_12_1 = sub_a38d18(x8, "Play_UI_PowerUp_FlameThrower_Stop", 0);
                x0 = (int64_t)(call_12_1);
            }
        }
        return x0;
        // 0x1173370..0x1173548: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1174800 (192 bytes, 48 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    static auto sub_1174800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridSquareFlamethrower";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x11748c8, 184, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1174800..0x11748c0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11d7814 (104 bytes, 26 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d7814(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d550));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d550) = call_1_1;
            auto call_1_2 = sub_624138();
            call_1_1->vfunc_8("GridSquareCoveringFlame", call_1_2, g_data_0x11d78e4);
            sub_11d7924();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d550));
        }
        return x0;
        // 0x11d7814..0x11d787c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11d8404 (132 bytes, 33 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d8404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s1 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x11d8428
        x0 = (int64_t)(arg0);
        s1 = (float)(3.4028235e+38f);
        if (fx0 < s1) {
            x20 = (int64_t)TimeMgr::GetInstance();
            s1 = (float)((((TimeMgr*)(x20))->m_curTime + farg0));
        }
        *(float*)((char*)(arg0) + 0x88) = s1;
        return x0;
        // 0x11d8404..0x11d8488: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x11d8488 (892 bytes, 223 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11d8488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x11d84d0
        *(int64_t*)((arg0 + 0xa4)) = *(int64_t*)(arg1);
        x20 = (int64_t)((arg0 + 0xa4));
        x21 = (int64_t)(arg2);
        s0 = (float)(3.4028235e+38f);
        if (farg0 < s0) {
            x22 = (int64_t)TimeMgr::GetInstance();
            s0 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
        }
        *(float*)((char*)(arg0) + 0x88) = s0;
        sub_11d81e8(arg0, arg2);
        auto call_4_2 = sub_ce4d8c();
        auto call_4_3 = sub_1230edc();
        auto call_4_4 = sub_aa1efc(call_4_2, call_4_3);
        auto vcall_4_5 = arg0->vfunc_51();
        local_28 = 0;
        local_18 = 0;
        auto call_4_6 = strlen@plt(vcall_4_5);
        x21 = (int64_t)(call_4_4);
        x22 = (int64_t)(vcall_4_5);
        x23 = (int64_t)(call_4_6);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_18 | 1));
                if (x23 != 0) goto loc_11d85b4;
                goto loc_11d85c4;
            }
            auto call_8_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_8_1);
            loc_11d85b4:
            memcpy@plt(x24, x22, x23);
            loc_11d85c4:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            sub_105cef0(&local_18, /* sret_x8= */ &local_30);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_30);
            sub_123251c(x21, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            arg0->vfunc_55(x21);
            sub_9b1544(x20, /* sret_x8= */ &local_18);
            d0 = (double)(simd_scvtf_2s(simd_splat_imm(1))); // 0x11d868c
            *(double*)(&local_8) = d0;
            sub_ac46dc(x21, &local_8, -1, d0, simd_splat_imm(1));
            sub_12325f8(x21, 1);
            auto call_16_5 = sub_abb938(412000, *(int32_t*)((char*)(arg0) + 0xa8), 0);
            *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)(call_16_5));
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 8));
            sub_14d90fc(&local_8, &local_30);
            sub_14d91c8((arg0 + 128), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_16_11 = RtWeakPtr_Reset_0x14d9154(&local_30);
            x0 = (int64_t)(call_16_11);
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(arg0) + 0xa0) = (((TimeMgr*)(x20))->m_curTime + 0.4f);
            return x0;
        }
        throw_length_error_0x5ac64c(&local_18);
        // 0x11d8488..0x11d8804: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (3 unwind)
    }

    // helper @ 0x1366428 (444 bytes, 111 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1366428(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1366568;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_136655c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1366568;
                    }
                    if (x20 == 0) goto loc_1366568;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1366568;
                }
                loc_136655c:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1366568:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1366428..0x13665e4: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (28 slots of 0x24a0ad8) ---
    //   [0] 0x1172ae0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1172ca4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1175724  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1175784  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1172f68  own implementation (rendered above); introduced by GameObject
    //   [8] 0x1173548  own implementation (rendered above); introduced by GameObject
    //   [9] 0x66a57c  inherited, implemented by BasePowerup; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1173804  own implementation (rendered above); introduced by BasePowerup
    //   [14] 0x66b480  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [15] 0x6493a0  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [16] 0x6493a8  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [17] 0x6493b0  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [18] 0x6493b8  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [19] 0x1173568  own implementation (rendered above); introduced by BasePowerup
    //   [20] 0x66b014  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [21] 0x66b018  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [22] 0x11735a4  own implementation (rendered above); introduced by BasePowerup
    //   [23] 0x66b064  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [24] 0x66b068  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [25] 0x66b06c  inherited, implemented by BasePowerup; introduced by BasePowerup
    //   [26] 0x11735a8  own implementation (rendered above); introduced by BasePowerup
    //   [27] 0x1173670  own implementation (rendered above); introduced by BasePowerup
};
