// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WizardFingerGameObject | VTable: 0x2380ed0 (13 virtual slots) | type_info 0x2380f40
// C++ name: WizardFingerGameObject
// Inheritance (RTTI primary bases): WizardFingerGameObject -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WizardFingerGameObject : public GameObject {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_38; // +0x38

    // vtable[0] @ 0x6459b4 (104 bytes, 26 instructions)
    // strings: ["WizardFingerGameObject"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b698));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256b698) = call_1_1;
            auto call_1_2 = sub_8add74();
            call_1_1->vfunc_8("WizardFingerGameObject", call_1_2, g_data_0x645a1c);
            sub_645a5c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b698));
        }
        return x0;
        // 0x6459b4..0x645a1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x645bc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x645bc0..0x645bc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x649234 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_WizardFingerGameObject;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 0x20));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x649234..0x649280: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x649280 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_WizardFingerGameObject;
        RtWeakPtr_Reset_0x14d9154((this + 48));
        RtWeakPtr_Reset_0x14d9154((this + 40));
        RtWeakPtr_Reset_0x14d9154((this + 0x20));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x649280..0x6492d4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x646344 (3128 bytes, 782 instructions)
    // strings: ["POPANIM_EFFECTS_POWER_UP_LIGHTNING","animation","attack_top"]
    // floats: [3.4028235e+38,2,2]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        auto call_0_1 = sub_1230edc(this);
        auto call_0_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_0_2 + 8));
        sub_14d90fc(&local_30, &local_50);
        sub_14d91c8((this + 32), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_9);
        x25 = 0x2593760;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 32));
        auto call_4_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_4_2);
        *(uint16_t*)((char*)(call_4_2) + 0x20) = 18254;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(&local_0) = *(__int128*)("POPANIM_EFFECTS_POWER_UP_LIGHTNING");
        *(__int128*)(&local_10) = *(__int128*)((char*)("POPANIM_EFFECTS_POWER_UP_LIGHTNING") + 0x10);
        *(__int128*)(call_4_2) = *(__int128*)("POPANIM_EFFECTS_POWER_UP_LIGHTNING");
        *(__int128*)((char*)(call_4_2) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_POWER_UP_LIGHTNING") + 0x10);
        *(uint8_t*)((char*)(call_4_2) + 0x22) = 0;
        sub_105cef0(&local_30, /* sret_x8= */ &local_48);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
        sub_123251c(x21, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_12325f8(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        std::string sso_30 = "animation";
        sub_12328b8(x21, &sso_30, 2, 3.4028235e+38f);
        s8 = (float)(3.4028235e+38f);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac5370(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac4638(x21, 0);
        auto call_28_3 = sub_1230edc();
        auto call_28_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), call_28_3);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_28_4 + 8));
        sub_14d90fc(&local_30, &local_50);
        sub_14d91c8((this + 40), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x22 = (int64_t)(call_28_11);
        x21 = (int64_t)RtWeakPtr_Resolve((this + 40));
        auto call_32_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_32_2);
        *(uint16_t*)((char*)(call_32_2) + 0x20) = 18254;
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_32_2) + 0x22) = 0;
        *(__int128*)(call_32_2) = *(__int128*)(&local_0);
        *(__int128*)((char*)(call_32_2) + 0x10) = *(__int128*)(&local_10);
        sub_105cef0(&local_30, /* sret_x8= */ &local_48);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_48);
        sub_123251c(x22, x23, 0);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_12325f8(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        local_40 = 0;
        local_30 = 12;
        sub_12328b8(x22, &local_30, 0, d8);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_ac4638(x22, 0);
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_ac5370(x21, 1);
        this->u8_38 = 0;
        auto call_56_3 = sub_1230edc();
        auto call_56_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), call_56_3);
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, (call_56_4 + 8));
        sub_14d90fc(&local_30, &local_50);
        sub_14d91c8((this + 48), &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        x21 = (int64_t)(call_56_11);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 48));
        auto call_60_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_60_2);
        *(uint16_t*)((char*)(call_60_2) + 0x20) = 18254;
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_60_2) + 0x22) = 0;
        *(__int128*)(call_60_2) = *(__int128*)(&local_0);
        *(__int128*)((char*)(call_60_2) + 0x10) = *(__int128*)(&local_10);
        sub_105cef0(&local_30, /* sret_x8= */ &local_48);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_48);
        sub_123251c(x21, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_12325f8(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sso_30 = "attack_top";
        sub_12328b8(x21, &sso_30, 0, d8);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac4638(x21, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac5370(x21, 1);
        auto call_84_3 = sub_1674d14();
        x0 = (int64_t)(call_84_3);
        if (((x0) & 1) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            x19->vfunc_14(2.0f);
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto vcall_93_2 = x19->vfunc_14(2.0f);
            x0 = (int64_t)(vcall_93_2);
        }
        return x0;
        // 0x646344..0x646f7c: 782 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 159 basic blocks (49 unwind)
    }

    // vtable[12] @ 0x646f7c (392 bytes, 98 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (this + 32), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_646fec;
            }
        }
        x20 = 0;
        loc_646fec:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_8aeb28(x20);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 40));
        sub_8aeb28(x20);
        x20 = (int64_t)RtWeakPtr_Resolve((this + 48));
        auto call_12_2 = sub_8aeb28(x19);
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0x646f7c..0x647104: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x645a5c (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_645a5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WizardFingerGameObject";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x645bc8, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x645a5c..0x645b1c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1664f64 (72 bytes, 18 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1664f64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = arg0->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
        x0 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
        if (((int32_t)((((int32_t)(vcall_0_1)) & 255))) != 1) {
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        return x0;
        // 0x1664f64..0x1664fac: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1668f74 (160 bytes, 40 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1668f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        local_e8 = (int64_t)(&local_130);
        *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
        *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
        auto vcall_0_1 = arg0->vfunc_38(arg1, arg2, &local_c0);
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x1668f74..0x1669014: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1674d14 (96 bytes, 24 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1674d14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x20 = 0x25a4628;
        if (*(int64_t*)(x20) != 0) {
            auto call_1_1 = sub_1664e60();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 == 0) {
                loc_1674d68:
                return x0;
            }
            auto call_2_1 = sub_1664f64(x19);
            auto call_2_2 = sub_1668f74(x19, call_2_1, *(int64_t*)((char*)(*(int64_t*)(x20)) + 0xc0));
            x0 = (int64_t)(((((int32_t)(call_2_2)) & 255) != 0));
            goto loc_1674d68;
        }
        x0 = 0;
        goto loc_1674d68;
        // 0x1674d14..0x1674d74: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x2380ed0) ---
    //   [0] 0x6459b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x645bc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x649234  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x649280  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x646344  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x646f7c  own implementation (rendered above); introduced by GameObject
};
