// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FlamethrowerGameObject | VTable: 0x24a0a40 (13 virtual slots) | type_info 0x24a0ab0 | sizeof: 0x58 (88 bytes)
// C++ name: FlamethrowerGameObject
// Inheritance (RTTI primary bases): FlamethrowerGameObject -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class FlamethrowerGameObject : public GameObject {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    bool m_active; // +0x10 (FlamethrowerGameObject :: bool, default=false)
    float m_touchLocation; // +0x14 (FlamethrowerGameObject :: SexyVector2, default={"x":0,"y":0})
    uint64_t m_effectFront; // +0x28 (FlamethrowerGameObject :: RtWeakPtr<RtObject>)
    uint64_t m_effectBack; // +0x30 (FlamethrowerGameObject :: RtWeakPtr<RtObject>)
    uint64_t m_powerupProps; // +0x38 (FlamethrowerGameObject :: RtWeakPtr<PowerupTypeFlamethrower>)
    int64_t m_groundEffects; // +0x40 (FlamethrowerGameObject :: std::vector<RtWeakPtr<RtObject>>, default=[])
    int64_t m_groundEffects_end; // +0x48 (FlamethrowerGameObject::m_groundEffects.__end_ :: int64_t)

    // vtable[0] @ 0x1170328 (104 bytes, 26 instructions)
    // strings: ["FlamethrowerGameObject"]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ca60) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("FlamethrowerGameObject", call_1_2, &FlamethrowerGameObject_construct_0x1170390);
            FlamethrowerGameObject_registerClass_0x11703d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca60));
        }
        return x0;
        // 0x1170328..0x1170390: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1170534 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1170534..0x117053c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1175604 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_FlamethrowerGameObject;
        x21 = (int64_t)(this->m_groundEffects);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_groundEffects_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_groundEffects);
                goto loc_117565c;
            }
            x0 = (int64_t)(x21);
            loc_117565c:
            this->m_groundEffects_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_powerupProps);
        RtWeakPtr_Reset_0x14d9154(&this->m_effectBack);
        RtWeakPtr_Reset_0x14d9154(&this->m_effectFront);
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1175604..0x1175690: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1175690 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_FlamethrowerGameObject;
        x21 = (int64_t)(this->m_groundEffects);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_groundEffects_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_groundEffects);
                goto loc_11756e8;
            }
            x0 = (int64_t)(x21);
            loc_11756e8:
            this->m_groundEffects_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_powerupProps);
        RtWeakPtr_Reset_0x14d9154(&this->m_effectBack);
        RtWeakPtr_Reset_0x14d9154(&this->m_effectFront);
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1175690..0x1175724: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1170bd4 (2200 bytes, 550 instructions)
    // strings: ["POPANIM_EFFECTS_POWER_UP_FIRE","POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT","animation2","animation"]
    // floats: [3.4028235e+38,1.5]
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xd) = *(__int128*)((char*)("POPANIM_EFFECTS_POWER_UP_FIRE") + 0xd);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_POWER_UP_FIRE");
        *(uint8_t*)((char*)(call_0_1) + 0x1d) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_30);
        x20 = (int64_t)(this);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_20 = 0;
        auto call_2_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_2_1);
        *(int32_t*)((char*)(call_2_1) + 0x20) = 0x544e414c;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_FROSTBITE_HEAT_PLANT") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_4_1 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_4_2 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_4_1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_4_2 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(&this->m_effectFront, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)(call_4_9);
        x24 = 0x2593760;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_effectFront);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_30);
        sub_123251c(x21, x22, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_12325f8(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        std::string sso_10 = "animation2";
        sub_12328b8(x21, &sso_10, 2, 3.4028235e+38f);
        s8 = (float)(3.4028235e+38f);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac5370(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_ac4638(x21, 0);
        auto call_30_3 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_30_4 = sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0x9a8), call_30_3);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_30_4 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(&this->m_effectBack, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)(call_30_11);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_effectBack);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_123251c(x21, x22, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_12325f8(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sso_10 = "animation";
        sub_12328b8(x21, &sso_10, 2, d8);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac5370(x21, 1);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac4638(x20, 0);
        auto call_56_3 = sub_1674d14();
        if (((call_56_3) & 1) == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x19->vfunc_14(1.5f);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_62_2 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_62_2);
        return x0;
        // 0x1170bd4..0x117146c: 550 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 112 basic blocks (34 unwind)
    }

    // vtable[12] @ 0x117146c (292 bytes, 73 instructions)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_effectFront, /* sret_x8= */ sp);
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
                goto loc_11714dc;
            }
        }
        x20 = 0;
        loc_11714dc:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_8aeb28(x20);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_effectBack);
        auto call_8_2 = sub_8aeb28(x19);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0x117146c..0x1171590: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11702c0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto FlamethrowerGameObject_getRtClass_0x11702c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca60));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258ca60) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("FlamethrowerGameObject", call_1_2, &FlamethrowerGameObject_construct_0x1170390);
            FlamethrowerGameObject_registerClass_0x11703d0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258ca60));
        }
        return x0;
        // 0x11702c0..0x1170328: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1170390 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    auto FlamethrowerGameObject_construct_0x1170390(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_1170490();
        return call_0_1;
        // 0x1170390..0x11703d0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11703d0 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto FlamethrowerGameObject_registerClass_0x11703d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "FlamethrowerGameObject";
                auto vcall_2_1 = x0->vfunc_5(sp, &FlamethrowerGameObject_buildSymbols_0x117053c, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11703d0..0x1170490: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1170490 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1170490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(uint8_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c) = 0;
        *(int64_t*)(arg0) = &vtable_FlamethrowerGameObject;
        *(int64_t*)((char*)(arg0) + 0x14) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 56));
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        return call_0_4;
        // 0x1170490..0x1170534: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x117053c (1688 bytes, 422 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto FlamethrowerGameObject_buildSymbols_0x117053c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258ca60));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa60) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("FlamethrowerGameObject", call_1_2, &FlamethrowerGameObject_construct_0x1170390);
            FlamethrowerGameObject_registerClass_0x11703d0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa60));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa60));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa60) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("FlamethrowerGameObject", call_3_2, &FlamethrowerGameObject_construct_0x1170390);
            FlamethrowerGameObject_registerClass_0x11703d0();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa60));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_50 = "GameObject";
        auto vcall_4_1 = arg0->vfunc_11(&sso_50);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_50 = "m_touchLocation";
        std::string sso_30 = "SexyVector2";
        auto call_6_2 = sub_161b22c(arg0, &sso_30);
        arg0->vfunc_13(arg1, &sso_50, 20, call_6_2);
        local_30 = 0;
        local_38 = 0;
        local_30 = 26;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_20 = 0;
        local_21 = 0x3e7463;
        sso_30 = "m_effectFront";
        std::string sso_10 = "RtWeakPtr<RtObject>";
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<RtObject>");
        sub_161b388(&sso_10, /* sret_x8= */ &local_50);
        auto call_10_2 = sub_161b22c(arg0, &local_50);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 40, x21);
        local_30 = 0;
        local_38 = 0;
        local_30 = 24;
        local_10 = 0;
        local_18 = 0;
        local_10 = 38;
        local_40 = 0;
        local_20 = 0;
        local_21 = 0x3e7463;
        sso_30 = "m_effectBack";
        *(__int128*)(&local_11) = *(__int128*)(&local_0);
        sub_161b388(&local_10, /* sret_x8= */ &local_50);
        auto call_16_2 = sub_161b22c(arg0, &local_50);
        auto vcall_16_3 = arg0->vfunc_10(3, call_16_2, 0);
        x21 = (int64_t)(vcall_16_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 48, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        local_50 = 16;
        auto vcall_22_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_50, 16, vcall_22_1);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_30 = "m_powerupProps";
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        auto call_24_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_24_1);
        *(uint16_t*)((char*)(call_24_1) + 0x20) = 15986;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_24_1) = *(__int128*)("RtWeakPtr<PowerupTypeFlamethrower>");
        *(__int128*)((char*)(call_24_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<PowerupTypeFlamethrower>") + 0x10);
        *(uint8_t*)((char*)(call_24_1) + 0x22) = 0;
        sub_161b388(&local_10, /* sret_x8= */ &local_50);
        auto call_24_3 = sub_161b22c(arg0, &local_50);
        auto vcall_24_4 = arg0->vfunc_10(3, call_24_3, 0);
        x21 = (int64_t)(vcall_24_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_30, 56, x21);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_50 = 0;
        local_58 = 0;
        local_50 = 30;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        sso_50 = "m_groundEffects";
        auto call_30_1 = operator_new@plt(48);
        local_40 = (int64_t)(call_30_1);
        *(uint8_t*)((char*)(call_30_1) + 0x20) = 62;
        *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_30_1) = *(__int128*)("std::vector<RtWeakPtr<RtObject> >");
        *(__int128*)((char*)(call_30_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<RtObject> >") + 0x10);
        *(uint8_t*)((char*)(call_30_1) + 0x21) = 0;
        auto call_30_2 = sub_63fcbc(arg0, &local_30);
        auto vcall_30_3 = arg0->vfunc_13(arg1, &sso_50, 64, call_30_2);
        x0 = (int64_t)(vcall_30_3);
        if (((local_30) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        // 0x117053c..0x1170bd4: 422 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 63 basic blocks (8 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x24a0a40) ---
    //   [0] 0x1170328  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1170534  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1175604  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1175690  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x1170bd4  own implementation (rendered above); introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x117146c  own implementation (rendered above); introduced by GameObject
};
