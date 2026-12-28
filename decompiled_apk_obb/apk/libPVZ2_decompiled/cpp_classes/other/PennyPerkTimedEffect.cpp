// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PennyPerkTimedEffect | VTable: 0x24c90b8 (21 virtual slots) | type_info 0x24c94d0 | sizeof: 0x28 (40 bytes)
// C++ name: PennyPerkTimedEffect
// Inheritance (RTTI primary bases): PennyPerkTimedEffect -> PennyPerk -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PennyPerkTimedEffect : public PennyPerk {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int32_t m_perkLevel; // +0x10 (PennyPerk :: long, default=0)
    uint64_t m_props; // +0x18 (PennyPerk :: RtWeakPtr<PennyPerkProperties>)
    bool m_activated; // +0x20 (PennyPerk :: bool, default=false)
    float m_nextUpdateTime; // +0x24 (PennyPerkTimedEffect :: float)

    // vtable[0] @ 0x1374af4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PennyPerkTimedEffect_getRtClass_0x1374a44(this);
        // 0x1374af4..0x1374af8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1374c44 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1374c44..0x1374c4c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x137ca18 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PennyPerkTimedEffect;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vtable = &vtable_PennyPerk;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x137ca18..0x137ca88: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1374db0 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PennyPerkTimedEffect;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        this->vtable = &vtable_PennyPerk;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1374db0..0x1374e28: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[14] @ 0x1374e28 (372 bytes, 93 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x22 = 0;
        int64_t local_10 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_60 = 0, local_8 = 0;
        this->m_activated = 1;
        auto call_0_1 = sub_ce4d8c(this);
        *(__int128*)(&local_40) = *(__int128*)(&"x") /* rodata 0x1b96530: i32x4={120, 0, 1, 0} */;
        local_38 = (int64_t)(&vtable_Sexy_Delegate0);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x3e0));
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(call_0_1) + 0x3e0)) + 0x108));
        x10 = (int64_t)(&vtable_Sexy_Delegate0);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x8) + 0x108) != *(int64_t*)((char*)(x8) + 0x110)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_38) + 8)) + 0xc);
            *(int64_t*)(x9) = x10;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_38) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_60;
            *(int64_t*)((char*)(x8) + 0x108) = (*(int64_t*)((char*)(x8) + 0x108) + 48);
        } else {
            sub_5c433c((x8 + 256), &local_38);
        }
        local_28 = 1;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1b901c0) /* rodata 0x1b901c0: i32x4={152, 0, 1, 0} */;
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe700, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = *(__int128*)(&g_data_0x1ba0270) /* rodata 0x1ba0270: i32x4={136, 0, 1, 0} */;
        auto call_3_2 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe62c, &local_8);
        this->m_nextUpdateTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        x0 = (int64_t)(call_3_2);
        return x0;
        // 0x1374e28..0x1374f9c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x1374f9c (256 bytes, 64 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_nextUpdateTime); // 0x1374ff0
        if (((TimeMgr*)(x20))->m_curTime > this->m_nextUpdateTime) {
            auto vcall_3_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x1373a44);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_3_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_3_1) + 0x8));
            if (x21 != x22) {
                do {
                    x21->vfunc_5(this);
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            this->vfunc_16() /* PennyPerkTimedEffect::vfunc_16 */;
            auto vcall_8_2 = this->vfunc_20() /* PennyPerkTimedEffect::vfunc_20 */;
            this->m_nextUpdateTime = vcall_8_2;
            x0 = (int64_t)(vcall_8_2);
        }
        return x0;
        // 0x1374f9c..0x137509c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x137c690 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x137c690..0x137c694: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x137509c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        auto call_0_2 = LastStandMinigameModule_getRtClass_0x965c54();
        auto call_0_3 = sub_a84a1c(*(int64_t*)((char*)(call_0_1) + 0x3e0), call_0_2);
        x0 = (int64_t)(call_0_3);
        if (x0 != 0) {
            return x0;
        }
        return this->vfunc_18() /* PennyPerkTimedEffect::vfunc_18 */;
        // 0x137509c..0x13750ec: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x13750ec (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_20() /* PennyPerkTimedEffect::vfunc_20 */;
        this->m_nextUpdateTime = vcall_0_1;
        return vcall_0_1;
        // 0x13750ec..0x1375118: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x1375118 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_20() /* PennyPerkTimedEffect::vfunc_20 */;
        this->m_nextUpdateTime = vcall_0_1;
        return vcall_0_1;
        // 0x1375118..0x1375144: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x1375144 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)TimeMgr::GetInstance();
        return ((TimeMgr*)(x19))->m_curTime;
        // 0x1375144..0x1375198: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1373a44 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1373a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1373a44..0x1373a48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1374a44 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkTimedEffect_getRtClass_0x1374a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591d50) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2591d48));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xd48) = call_2_1;
                auto call_2_2 = GameObject_getRtClass_0x8add74();
                call_2_1->vfunc_8("PennyPerk", call_2_2, &PennyPerk_construct_0x1374480);
                PennyPerk_registerClass_0x13744f0();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd48));
            }
            ((auto(*)(...))(x22))(x19, "PennyPerkTimedEffect", x2, &PennyPerkTimedEffect_construct_0x1374af8);
            PennyPerkTimedEffect_registerClass_0x1374b78();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591d50));
        }
        return x0;
        // 0x1374a44..0x1374af4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x1374af8 (128 bytes, 32 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    auto PennyPerkTimedEffect_construct_0x1374af8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_PennyPerk;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x18));
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_PennyPerkTimedEffect;
        return call_0_1;
        // 0x1374af8..0x1374b78: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x1374b78 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkTimedEffect_registerClass_0x1374b78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PennyPerkTimedEffect";
                auto vcall_2_1 = x0->vfunc_5(sp, &PennyPerkTimedEffect_buildSymbols_0x1374c4c, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1374b78..0x1374c44: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1374c4c (356 bytes, 89 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto PennyPerkTimedEffect_buildSymbols_0x1374c4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = PennyPerkTimedEffect_getRtClass_0x1374a44(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PennyPerkTimedEffect_getRtClass_0x1374a44();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "PennyPerk";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_nextUpdateTime";
        auto vcall_2_2 = arg0->vfunc_7(8, 4);
        auto vcall_2_3 = arg0->vfunc_13(arg1, sp, 36, vcall_2_2);
        x0 = (int64_t)(vcall_2_3);
        return x0;
        // 0x1374c4c..0x1374db0: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x137d348 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137d348(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x137d348..0x137d364: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (21 slots of 0x24c90b8) ---
    //   [0] 0x1374af4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1374c44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x137ca18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1374db0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x1374a0c  inherited, implemented by PennyPerk; introduced by PennyPerk
    //   [14] 0x1374e28  own implementation (rendered above); introduced by PennyPerk
    //   [15] 0x1374f9c  own implementation (rendered above); introduced by PennyPerkTimedEffect
    //   [16] 0x137c690  own implementation (rendered above); introduced by PennyPerkTimedEffect
    //   [17] 0x137509c  own implementation (rendered above); introduced by PennyPerkTimedEffect
    //   [18] 0x13750ec  own implementation (rendered above); introduced by PennyPerkTimedEffect
    //   [19] 0x1375118  own implementation (rendered above); introduced by PennyPerkTimedEffect
    //   [20] 0x1375144  own implementation (rendered above); introduced by PennyPerkTimedEffect
};
