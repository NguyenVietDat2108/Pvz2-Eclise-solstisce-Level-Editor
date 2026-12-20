// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EffectAnimRig_FirePeashooterFireSquare | VTable: 0x245faa8 (32 virtual slots) | type_info 0x245fbf0
// C++ name: EffectAnimRig_FirePeashooterFireSquare
// Inheritance (RTTI primary bases): EffectAnimRig_FirePeashooterFireSquare -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x245fbb8 (offset_to_top -16, 6 slots): 0x101a7a0, 0x101a7e0, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class EffectAnimRig_FirePeashooterFireSquare : public PopAnimRig {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int32_t i32_258; // +0x258
    uint8_t u8_25c; // +0x25c

    // vtable[0] @ 0xec2f94 (104 bytes, 26 instructions)
    // strings: ["EffectAnimRig_FirePeashooterFireSquare"]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586fc8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586fc8) = call_1_1;
            auto call_1_2 = sub_9d8dac();
            call_1_1->vfunc_8("EffectAnimRig_FirePeashooterFireSquare", call_1_2, g_data_0xec2ffc);
            sub_ec30d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586fc8));
        }
        return x0;
        // 0xec2f94..0xec2ffc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xec31b0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xec31b0..0xec31b8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x101a718 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EffectAnimRig_FirePeashooterFireSquare;
        this->ptr_10 = (&vtable_EffectAnimRig_FirePeashooterFireSquare + 288);
        RtWeakPtr_Reset_0x14d9154((this + 592));
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0x101a718..0x101a758: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x101a758 (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EffectAnimRig_FirePeashooterFireSquare;
        this->ptr_10 = (&vtable_EffectAnimRig_FirePeashooterFireSquare + 288);
        RtWeakPtr_Reset_0x14d9154((this + 592));
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x101a758..0x101a7a0: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xec39dc (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PopAnimRig_vfunc_21_0x9deb38(this);
        this->i32_258 = 0x7f7fffff;
        this->u8_25c = 0;
        return call_0_1;
        // 0xec39dc..0xec3a08: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[28] @ 0xec3a08 (148 bytes, 37 instructions)
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    virtual auto vfunc_28(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        nzcv = arm64_fcmp_nzcv(this->f32_258, 3.4028235e+38f); // 0xec3a2c
        x0 = (int64_t)(this);
        s8 = (float)(this->f32_258);
        if (x0->f32_258 < 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, s8); // 0xec3a70
            if (((TimeMgr*)(x20))->m_curTime > s8) {
                auto call_4_1 = sub_ec3a9c(this);
                this->i32_258 = 0x7f7fffff;
                x0 = (int64_t)(call_4_1);
            }
        }
        return x0;
        // 0xec3a08..0xec3a9c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9e21dc (324 bytes, 81 instructions, role=helper_d3, classCallers=15)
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

    // helper @ 0xae3d18 (196 bytes, 49 instructions, role=helper_d2, classCallers=15)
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

    // helper @ 0xec30d0 (224 bytes, 56 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    static auto sub_ec30d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1e) = *(int64_t*)((char*)("EffectAnimRig_FirePeashooterFireSquare") + 0x1e);
                *(__int128*)(call_2_1) = *(__int128*)("EffectAnimRig_FirePeashooterFireSquare");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("EffectAnimRig_FirePeashooterFireSquare") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x26) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xec31b8, 608, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xec30d0..0xec31b0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xec3a9c (752 bytes, 188 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eb0fcc-0eeb990.asm | functions_cpp/libPVZ2_0eb0fcc-0eeb990.cpp
    auto sub_ec3a9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_41 = 0, local_45 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0;
        if (((int32_t)(this->u8_25c)) != 0) {
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_40 = 10;
            local_41 = 0x656c6469;
            local_45 = 51;
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (this + 8));
            sub_14d90fc(&local_38, &local_30);
            std::string sso_10 = "onFireSequenceEnded";
            sub_6fdddc(&local_b0, &local_38, &sso_10);
            sub_9dbdb8(this, &local_40, 0, &local_b0);
            if (((local_b8) & 1) != 0) {
                operator_delete@plt(local_c8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_b0);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            goto loc_ec3c68;
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 8;
        local_41 = 0x656c6469;
        local_45 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this + 8));
        sub_14d90fc(&local_8, sp);
        local_10 = 0;
        local_20 = 0;
        auto call_6_4 = operator_new@plt(32);
        local_20 = (int64_t)(call_6_4);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_4) + 0xf) = *(int64_t*)((char*)("onFireSequenceContinued") + 0xf);
        *(__int128*)(call_6_4) = *(__int128*)("onFireSequenceContinued");
        *(uint8_t*)((char*)(call_6_4) + 0x17) = 0;
        sub_ae3d18(&local_58, &local_8, &local_10);
        sub_9dbfb0(this, &local_40, 1, &local_58);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        RtWeakPtr_Reset_0x14d9154(&local_58);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_ec3c68:
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_11_1);
        if (((local_40) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0xec3a9c..0xec3d8c: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 41 basic blocks (8 unwind)
    }

    // --- Complete Virtual Slot Table (32 slots of 0x245faa8) ---
    //   [0] 0xec2f94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xec31b0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x101a718  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x101a758  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0xec39dc  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0xec3a08  own implementation (rendered above); introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
};
