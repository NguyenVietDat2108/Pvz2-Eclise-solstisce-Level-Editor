// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieWalkActionHandler | VTable: 0x2489818 (19 virtual slots) | type_info 0x24898b0
// C++ name: ZombieWalkActionHandler
// Inheritance (RTTI primary bases): ZombieWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieWalkActionHandler : public ZombieActionHandler {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_21; // +0x21

    // vtable[0] @ 0x105784c (104 bytes, 26 instructions)
    // strings: ["ZombieWalkActionHandler"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589508));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589508) = call_1_1;
            auto call_1_2 = sub_14855f8();
            call_1_1->vfunc_8("ZombieWalkActionHandler", call_1_2, g_data_0x10578b4);
            sub_1057950();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589508));
        }
        return x0;
        // 0x105784c..0x10578b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1057a30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1057a30..0x1057a38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x105bf90 (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 24));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x105bf90..0x105bfdc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x1057d44 (824 bytes, 206 instructions)
    // strings: ["onWalkAnimationCycle","onWalkAnimationCycle"]
    // floats: [3.4028235e+38,0]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_ed = 0;
        auto call_0_1 = sub_105807c(this);
        x20 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x78))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x5d))) != 0) {
                auto call_2_1 = sub_105807c(this);
                sub_1485d4c(this);
                ZombieAnimRig* props_2_3 = Zombie_GetAnimRig_0x6de754();
                local_e0 = 0;
                local_e8 = 0;
                local_d8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
                auto vcall_2_4 = props_2_3->vfunc_38((call_2_1 + 96), 0, &local_d8);
                x0 = (int64_t)(vcall_2_4);
                x8 = 0;
                goto loc_1057f90;
            }
        }
        auto call_3_1 = sub_1485d4c(this);
        *(int32_t*)((char*)(call_3_1) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_1) + 0x170))) | 1)));
        ZombieAnimRig* props_3_2 = Zombie_GetAnimRig_0x6de754();
        bool cond_3 = (((int32_t)(*(uint8_t*)((char*)(x20) + 0x5c))) == 0);
        x8 = (int64_t)(*(int64_t*)(props_3_2));
        x20 = (int64_t)(props_3_2);
        x22 = (int64_t)(&local_d8);
        if (!cond_3) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
            sub_14d90fc(&local_20, &local_18);
            local_d8 = 0;
            local_e0 = 0;
            local_e8 = 0;
            local_d8 = 40;
            *(int32_t*)((char*)(x22) + 0x11) = 0x656c6379;
            *(__int128*)((char*)(x22) + 0x1) = *(__int128*)("onWalkAnimationCycle");
            local_ed = 0;
            sub_ae3d18(&local_80, &local_20, &local_d8);
            x20->vfunc_34(&local_80);
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            RtWeakPtr_Reset_0x14d9154(&local_80);
            if (((local_d8) & 1) != 0) {
                operator_delete@plt(local_e8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_8_2);
            goto loc_1057f8c;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 8));
        sub_14d90fc(&local_10, &local_8);
        local_d8 = 0;
        local_e0 = 0;
        local_e8 = 0;
        local_d8 = 40;
        *(int32_t*)((char*)(x22) + 0x11) = 0x656c6379;
        *(__int128*)((char*)(x22) + 0x1) = *(__int128*)("onWalkAnimationCycle");
        local_ed = 0;
        sub_ae3d18(&local_28, &local_10, &local_d8);
        x20->vfunc_33(&local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_d8) & 1) != 0) {
            operator_delete@plt(local_e8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_13_3 = sub_1485d4c(this);
        sub_c40cc0(call_13_3, 40, 0, 3.4028235e+38f, 0.0f);
        auto call_13_5 = sub_1485d4c(this);
        *(int32_t*)((char*)(call_13_5) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_13_5) + 0x170))) | 0x1000000)));
        x0 = (int64_t)(call_13_5);
        loc_1057f8c:
        x8 = 1;
        loc_1057f90:
        this->u8_21 = ((int32_t)x8);
        return x0;
        // 0x1057d44..0x105807c: 206 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // vtable[17] @ 0x10581f0 (1000 bytes, 250 instructions)
    // strings: ["onWalkAnimationCycle","onWalkAnimationCycle"]
    // floats: [-1,1,1000]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_ed = 0;
        auto call_0_1 = sub_105807c(this);
        auto call_0_2 = sub_1485d4c(this);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(call_0_2);
        x20 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x78))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x5d))) != 0) {
                sub_1485d4c(this);
                Zombie_GetAnimRig_0x6de754();
                auto call_2_3 = sub_9dc500();
                x0 = (int64_t)(call_2_3);
                if (((x0) & 1) == 0) goto loc_105838c;
            }
        }
        if (((int32_t)(this->u8_21)) != 0) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x58), -1.0f); // 0x1058264
            if (*(float*)((char*)(x20) + 0x58) <= -1.0f) goto loc_105833c;
            auto call_5_1 = sub_10b035c(x19, /* sret_x8= */ &local_d8);
            s0 = (float)(simd_scvtf(*(float*)(&local_d8))); // 0x1058280
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x58), s0); // 0x1058284
            x0 = (int64_t)(call_5_1);
            if (*(float*)((char*)(x20) + 0x58) < s0) goto loc_105833c;
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x5d))) != 0) goto loc_1058334;
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x78))) == 0) goto loc_1058334;
            this->u8_21 = 0;
            *(int32_t*)((char*)(x19) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x170))) & 0xfffffffe)));
            ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754(x19);
            props_8_1->vfunc_14(1.0f);
            auto call_8_3 = sub_105807c(this);
            sub_1485d4c(this);
            ZombieAnimRig* props_8_5 = Zombie_GetAnimRig_0x6de754();
            local_e8 = 0;
            local_d8 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            local_e0 = 0;
            auto vcall_8_6 = props_8_5->vfunc_38((call_8_3 + 96), 0, &local_d8);
            x0 = (int64_t)(vcall_8_6);
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x5c))) != 0) goto loc_1058344;
            goto loc_1058360;
        }
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x5d))) == 0) {
            sub_1485d4c(this);
            Zombie_GetAnimRig_0x6de754();
            auto call_11_3 = sub_9dc500();
            x0 = (int64_t)(call_11_3);
            if (((x0) & 1) == 0) {
                loc_1058334:
                auto call_12_1 = sub_1485fec(this);
                x0 = (int64_t)(call_12_1);
            }
        }
        loc_105833c:
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x5c))) != 0) {
            loc_1058344: // loop header
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x18), 1000.0f); // 0x1058350
            if (*(float*)((char*)(x19) + 0x18) > 1000.0f) {
                auto call_15_1 = sub_8aeb28(x19);
                x0 = (int64_t)(call_15_1);
            }
        }
        loc_1058360: // loop header
        return x0;
        loc_105838c:
        *(int32_t*)((char*)(x19) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x170))) | 1)));
        ZombieAnimRig* props_18_1 = Zombie_GetAnimRig_0x6de754(x19);
        x8 = (int64_t)(*(int64_t*)(props_18_1));
        x22 = (int64_t)(props_18_1);
        x24 = (int64_t)(&local_d8);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x5c))) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (this + 8));
            sub_14d90fc(&local_20, &local_18);
            local_d8 = 0;
            local_e0 = 0;
            local_e8 = 0;
            local_d8 = 40;
            *(int32_t*)((char*)(x24) + 0x11) = 0x656c6379;
            *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("onWalkAnimationCycle");
            local_ed = 0;
            sub_ae3d18(&local_80, &local_20, &local_d8);
            x22->vfunc_34(&local_80);
            if (((local_88) & 1) != 0) {
                operator_delete@plt(local_98);
            }
            RtWeakPtr_Reset_0x14d9154(&local_80);
            if (((local_d8) & 1) != 0) {
                operator_delete@plt(local_e8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            goto loc_1058500;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this + 8));
        sub_14d90fc(&local_10, &local_8);
        local_d8 = 0;
        local_e0 = 0;
        local_e8 = 0;
        local_d8 = 40;
        *(int32_t*)((char*)(x24) + 0x11) = 0x656c6379;
        *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("onWalkAnimationCycle");
        local_ed = 0;
        sub_ae3d18(&local_28, &local_10, &local_d8);
        x22->vfunc_33(&local_28);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_d8) & 1) != 0) {
            operator_delete@plt(local_e8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        loc_1058500:
        auto call_29_1 = RtWeakPtr_Reset_0x14d9154();
        this->u8_21 = 1;
        x0 = (int64_t)(call_29_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x5c))) != 0) goto loc_1058344;
        goto loc_1058360;
        // 0x10581f0..0x10585d8: 250 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 51 basic blocks (6 unwind)
    }

    // vtable[18] @ 0x10585d8 (328 bytes, 82 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_1485d4c(this);
        *(int32_t*)((char*)(call_0_1) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x170))) & 0xfffffffe)));
        sub_1485d04(this, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x5c))) != 0) {
            Zombie_GetAnimRig_0xc41290(x20, 0);
        }
        auto call_6_1 = sub_1485d4c(this);
        auto call_6_2 = sub_c3e44c(call_6_1, 40);
        x0 = (int64_t)(call_6_2);
        if (((x0) & 1) != 0) {
            auto call_7_1 = sub_1485d4c(this);
            sub_c420d0(call_7_1, 40);
            auto call_7_3 = sub_1485d4c(this);
            *(int32_t*)((char*)(call_7_3) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_7_3) + 0x170))) & 0xfeffffff)));
            x0 = (int64_t)(call_7_3);
        }
        return x0;
        // 0x10585d8..0x1058720: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9e21dc (324 bytes, 81 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e21dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_9e224c;
            }
        }
        x20 = 0;
        loc_9e224c:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) != 0) goto loc_9e22dc;
            auto vcall_6_1 = x20->vfunc_0();
            auto call_6_2 = sub_163a150(vcall_6_1, 1);
            auto call_6_3 = sub_5c97c0((call_6_2 + 584), (arg0 + 8));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x10);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98)) + 0x20);
            *(int64_t*)((char*)(arg0) + 0x38) = x20;
            *(uint8_t*)((char*)(arg0) + 0x50) = 1;
            *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_6_3) + 0x38)) + 0x98));
            x0 = (int64_t)(call_6_3);
            goto loc_9e22dc;
        }
        *(uint8_t*)((char*)(arg0) + 0x50) = 1;
        sub_14d90e4(sp, 0);
        sub_14d91c8(arg0, sp);
        auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_7_3);
        loc_9e22dc:
        return x0;
        // 0x9e21dc..0x9e2320: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xae3d18 (196 bytes, 49 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ae3d18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90fc(sp);
        sub_68c4cc(arg0, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = &vtable_Sexy_Delegate3_std_string_const_std_string_const_int;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(uint8_t*)((char*)(arg0) + 0x50) = 0;
        auto call_0_4 = sub_9e21dc(arg0);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xae3d18..0xae3ddc: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (2 unwind)
    }

    // helper @ 0x1057950 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1057950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ZombieWalkActionHandler") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieWalkActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1057a38, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1057950..0x1057a30: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x105807c (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto sub_105807c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        sub_1485d04(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0x105807c..0x1058158: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x2489818) ---
    //   [0] 0x105784c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1057a30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xa7267c  inherited, implemented by ZombieActionHandler; introduced by Sexy::RtObject
    //   [3] 0x105bf90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x709158  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0x1057d44  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0x10581f0  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0x10585d8  own implementation (rendered above); introduced by ZombieActionHandler
};
