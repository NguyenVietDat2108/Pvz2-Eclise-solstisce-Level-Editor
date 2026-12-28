// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentTimedExplosion | VTable: 0x23a1358 (17 virtual slots) | type_info 0x23a13e0 | sizeof: 0x58 (88 bytes)
// C++ name: ComponentTimedExplosion
// Inheritance (RTTI primary bases): ComponentTimedExplosion -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentTimedExplosion : public ComponentBase {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* m_name; // +0x10 (ComponentBase :: std::string, default="")
    char* m_name_data; // +0x20 (ComponentBase::m_name.__data_ :: char*)
    int32_t m_state; // +0x28 (ComponentBase :: long, default=0)
    uint64_t m_owner; // +0x30 (ComponentBase :: RtWeakPtr<RtObject>)
    bool m_isInitialized; // +0x39 (ComponentTimedExplosion :: bool)
    uint64_t m_zombieToExplode; // +0x40 (ComponentTimedExplosion :: RtWeakPtr<Zombie>)
    float m_explodeTime; // +0x48 (ComponentTimedExplosion :: float)
    float m_timeAliveLength; // +0x4c (ComponentTimedExplosion :: float)
    float m_explosionDamage; // +0x50 (ComponentTimedExplosion :: float)
    float m_explosionRadius; // +0x54 (ComponentTimedExplosion :: float)

    // vtable[0] @ 0x80ecfc (104 bytes, 26 instructions)
    // strings: ["ComponentTimedExplosion"]
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25717f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25717f8) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentTimedExplosion", call_1_2, &ComponentTimedExplosion_construct_0x80ed64);
            ComponentTimedExplosion_registerClass_0x80eda4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25717f8));
        }
        return x0;
        // 0x80ecfc..0x80ed64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x80ef38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x80ef38..0x80ef40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x810340 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ComponentTimedExplosion;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombieToExplode);
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        if (((this->m_name) & 1) != 0) {
            operator_delete@plt(this->m_name_data);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x810340..0x8103a0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8103a0 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ComponentTimedExplosion;
        RtWeakPtr_Reset_0x14d9154(&this->m_zombieToExplode);
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        if (((this->m_name) & 1) != 0) {
            operator_delete@plt(this->m_name_data);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x8103a0..0x810408: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x810178 (320 bytes, 80 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_isInitialized)) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(&this->m_zombieToExplode);
            x0 = (int64_t)(call_1_1);
            x21 = (int64_t)(&this->m_zombieToExplode);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                x0 = (int64_t)(call_6_1);
                if (x20 != 0) {
                    x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    s8 = (float)(this->m_explodeTime);
                    if (x20 == 0) {
                        auto call_8_1 = operator_new@plt(104);
                        memset@plt(call_8_1, 0, 104);
                        *(int64_t*)((char*)(x21) + 0x10) = call_8_1;
                        *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                        x20 = (int64_t)(call_8_1);
                    }
                    nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0x810250
                    if (s8 > *(float*)((char*)(x20) + 0x24)) {
                        auto call_10_1 = sub_80ffa4(this);
                        x0 = (int64_t)(call_10_1);
                    } else {
                        sub_80f6fc(this);
                        auto call_11_2 = sub_8aeb28(this);
                        x0 = (int64_t)(call_11_2);
                    }
                }
            }
        }
        return x0;
        // 0x810178..0x8102b8: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x80ec94 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto ComponentTimedExplosion_getRtClass_0x80ec94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25717f8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25717f8) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentTimedExplosion", call_1_2, &ComponentTimedExplosion_construct_0x80ed64);
            ComponentTimedExplosion_registerClass_0x80eda4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25717f8));
        }
        return x0;
        // 0x80ec94..0x80ecfc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x80ed64 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto ComponentTimedExplosion_construct_0x80ed64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_80ee84();
        return call_0_1;
        // 0x80ed64..0x80eda4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x80eda4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto ComponentTimedExplosion_registerClass_0x80eda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("ComponentTimedExplosion") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentTimedExplosion");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ComponentTimedExplosion_buildSymbols_0x80ef40, 88, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x80eda4..0x80ee84: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x80ee84 (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80ee84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_ComponentBase;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        *(int64_t*)(arg0) = &vtable_ComponentTimedExplosion;
        auto call_0_3 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x40));
        return call_0_3;
        // 0x80ee84..0x80ef38: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0x80ef40 (1256 bytes, 314 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto ComponentTimedExplosion_buildSymbols_0x80ef40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25717f8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7f8) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentTimedExplosion", call_1_2, &ComponentTimedExplosion_construct_0x80ed64);
            ComponentTimedExplosion_registerClass_0x80eda4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7f8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7f8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x7f8) = call_3_1;
            auto call_3_2 = ComponentBase_getRtClass_0x63df08();
            call_3_1->vfunc_8("ComponentTimedExplosion", call_3_2, &ComponentTimedExplosion_construct_0x80ed64);
            ComponentTimedExplosion_registerClass_0x80eda4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x7f8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ComponentBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "m_isInitialized";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 57, vcall_6_2);
        std::string sso_18 = "m_zombieToExplode";
        local_18 = 34;
        std::string sso_0 = "RtWeakPtr<Zombie>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_8_2 = sub_161b22c(arg0, &local_30);
        auto vcall_8_3 = arg0->vfunc_10(3, call_8_2, 0);
        x21 = (int64_t)(vcall_8_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_18, 64, x21);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_30 = "m_explodeTime";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 72, vcall_14_1);
        sso_30 = "m_timeAliveLength";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 76, vcall_16_1);
        sso_30 = "m_explosionDamage";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 80, vcall_18_1);
        sso_30 = "m_explosionRadius";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        auto vcall_20_2 = arg0->vfunc_13(arg1, &sso_30, 84, vcall_20_1);
        x0 = (int64_t)(vcall_20_2);
        return x0;
        // 0x80ef40..0x80f428: 314 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0x80f6fc (1288 bytes, 322 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto sub_80f6fc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_19 = 0, local_1b = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_zombieToExplode, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(&this->m_zombieToExplode);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_80f778;
            }
        }
        x21 = 0;
        loc_80f778:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        std::string sso_10 = "Play_CherryBomb";
        sub_10b0608(x21, &sso_10, 0.0f);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_10_2 = sub_ce4d8c();
        auto call_10_3 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_10_4 = sub_aa1efc(call_10_2, call_10_3);
        auto call_10_5 = operator_new@plt(48);
        local_20 = (int64_t)(call_10_5);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_10_5) + 0x20) = *(int64_t*)((char*)("POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP") + 0x20);
        *(__int128*)(call_10_5) = *(__int128*)("POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP");
        *(__int128*)((char*)(call_10_5) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_TOP") + 0x10);
        *(uint8_t*)((char*)(call_10_5) + 0x28) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        auto call_10_7 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_7, &local_8, /* sret_x8= */ &local_30);
        auto call_10_9 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        int64_t prev_x20_10 = x20;
        x20 = (int64_t)(call_10_4);
        x21 = (int64_t)(call_10_7);
        s8 = (float)(*(float*)((char*)(prev_x20_10) + 0x18));
        s9 = (float)(*(float*)((char*)(prev_x20_10) + 0x1c));
        if (((call_10_9) & 1) == 0) {
            auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_11_1)));
            x0 = (int64_t)(call_11_2);
            if (x0 != 0) {
                auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_12_1);
                goto loc_80f8cc;
            }
        }
        x21 = 0;
        loc_80f8cc:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8, ((s8 + -200.0f) * 0.015625f), ((s9 + -160.0f) / 76.0f), 0.015625f, 76.0f);
        x21 = (int64_t)((((int32_t)((((int32_t)(((int32_t)floorf(((s9 + -160.0f) / 76.0f))))) * 76))) - 90));
        x23 = (int64_t)((((int32_t)((((int32_t)(((int32_t)floorf(((s8 + -200.0f) * 0.015625f))))) << 6))) + 90));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x20->vfunc_14(1.5f);
        *(float*)(&local_10) = ((float)((int32_t)x23));
        *(float*)(&local_14) = ((float)((int32_t)x21));
        local_18 = 0;
        sub_ac46dc(x20, &local_10, -1);
        *(int32_t*)((char*)(x20) + 0x1c) = 500000;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 20;
        local_19 = 13166;
        local_1b = 0;
        sub_1232824(x20, &local_10, 0);
        s8 = (float)(((float)((int32_t)x23)));
        s9 = (float)(((float)((int32_t)x21)));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_18_1 = sub_ce4d8c();
        auto call_18_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_18_3 = sub_aa1efc(call_18_1, call_18_2);
        call_18_3->vfunc_14(1.5f);
        auto call_18_5 = operator_new@plt(48);
        local_20 = (int64_t)(call_18_5);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_18_5) + 0x19) = *(__int128*)((char*)("POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR") + 0x19);
        *(__int128*)(call_18_5) = *(__int128*)("POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR");
        *(__int128*)((char*)(call_18_5) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_CHERRYBOMB_EXPLOSION_REAR") + 0x10);
        *(uint8_t*)((char*)(call_18_5) + 0x29) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_18_7);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_123251c(x20, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        *(float*)(&local_10) = s8;
        *(float*)(&local_14) = s9;
        local_18 = 0;
        sub_ac46dc(x20, &local_10, -1);
        *(int32_t*)((char*)(x20) + 0x1c) = 300000;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 20;
        local_19 = 13166;
        local_1b = 0;
        sub_1232824(x20, &local_10, 0);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_26_1 = sub_ce4d8c();
        Get_ShakeBoard_0xabb580(call_26_1, 3, 0xfffffffc, 0.0f);
        auto call_26_3 = sub_80fc04(this);
        x0 = (int64_t)(call_26_3);
        return x0;
        // 0x80f6fc..0x80fc04: 322 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (9 unwind)
    }

    // helper @ 0x80fc04 (928 bytes, 232 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_80fc04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_28 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 64), /* sret_x8= */ &local_28);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_28);
        x19 = (int64_t)((arg0 + 64));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_28);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_28);
                x21 = (int64_t)(call_2_1);
                goto loc_80fc78;
            }
        }
        x21 = 0;
        loc_80fc78:
        RtWeakPtr_Reset_0x14d9154(&local_28);
        local_8 = 0;
        local_10 = 0;
        sub_ce4d8c();
        nzcv = arm64_fcmp_nzcv(sqrtf(*(float*)((char*)(arg0) + 0x54)), sqrtf(*(float*)((char*)(arg0) + 0x54))); // 0x80fc98
        s0 = (float)(sqrtf(*(float*)((char*)(arg0) + 0x54)));
        s1 = (float)(*(float*)((char*)(arg0) + 0x54));
        if __overflow(s0, s0) {
            auto call_5_1 = sqrtf@plt(d1);
            s0 = (float)(call_5_1);
        }
        sub_86fae0(&local_8, 6, &local_28, -1, -1, (s0 * 64.0f), 64.0f);
        local_28 = 0;
        memset@plt(((char*)(&local_28) + 24), 0, 100);
        x21 = (int64_t)(&local_28);
        if (arg0 != x21) {
            do {
                ((RtObject*)(*(int64_t*)(x20)))->vfunc_35(&local_28);
                x20 = (int64_t)((x20 + 8));
            } while (x21 != x20);
        }
        auto call_8_1 = RtObjectIdMgr_GetInstance_0x14d925c(x19);
        if (((call_8_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_c488fc(x19);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_90);
            if (x8 != x19) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (x19 != x8);
                x0 = (int64_t)(local_88);
                goto loc_80fe2c;
            }
            x0 = (int64_t)(x19);
            loc_80fe2c:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_35_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_35_1);
        }
        return x0;
        // 0x80fc04..0x80ffa4: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 66 basic blocks (4 unwind)
    }

    // helper @ 0x80ffa4 (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto sub_80ffa4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s1 = 0.0f, s8 = 0.0f;
        double d0 = 0.0, d1 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_zombieToExplode, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(&this->m_zombieToExplode);
        x20 = (int64_t)(this);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_810020;
            }
        }
        x21 = 0;
        loc_810020:
        RtWeakPtr_Reset_0x14d9154(sp);
        Zombie_GetAnimRig_0x6de754(x21);
        sub_9e06cc(/* sret_x8= */ sp);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->m_explodeTime);
        if (x21 == 0) {
            auto call_5_1 = operator_new@plt(104);
            memset@plt(call_5_1, 0, 104);
            *(int64_t*)((char*)(x23) + 0x10) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x21 = (int64_t)(call_5_1);
        }
        s1 = (float)(simd_scvtf(*(float*)(&local_8))); // 0x810094
        float vl6_1_x = (((s8 - *(float*)((char*)(x21) + 0x24)) / this->m_timeAliveLength) * 255.0f);
        float vl6_2_y = (((s8 - *(float*)((char*)(x21) + 0x24)) / this->m_timeAliveLength) * 255.0f);
        local_8 = (int64_t)(((int32_t)(((int32_t)(((((s8 - *(float*)((char*)(x21) + 0x24)) / this->m_timeAliveLength) * 255.0f) + s1))))));
        d1 = (double)(simd_scvtf_2s(*(double*)(&local_0))); // 0x8100ac
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((vl6_1_x + simd_lane_f32(d1, 0)), (vl6_2_y + simd_lane_f32(d1, 1))))); // 0x8100b4
        *(double*)(&local_0) = d0;
        auto call_6_3 = RtObjectIdMgr_GetInstance_0x14ead90(d0, d1, 255.0f, *(float*)(&local_8));
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_3, x19, /* sret_x8= */ &local_10);
        auto call_6_5 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x20 = (int64_t)(call_6_3);
        if (((call_6_5) & 1) == 0) {
            auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_7_1)));
            x0 = (int64_t)(call_7_2);
            if (x0 != 0) {
                auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x19 = (int64_t)(call_8_1);
                goto loc_810108;
            }
        }
        x19 = 0;
        loc_810108:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        ZombieAnimRig* props_10_2 = Zombie_GetAnimRig_0x6de754(x19);
        auto call_10_3 = sub_9e06dc(props_10_2, sp);
        x0 = (int64_t)(call_10_3);
        return x0;
        // 0x80ffa4..0x810178: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x9e06cc (16 bytes, 4 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_153bb9c(sret_x8, (*(int64_t*)((char*)(arg0) + 0x20) + 160));
        // 0x9e06cc..0x9e06dc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc488fc (104 bytes, 26 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c488fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        auto vcall_0_1 = arg0->vfunc_192();
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) != 6) goto loc_c4894c;
            return x0;
        }
        ZombieAnimRig* props_3_1 = Zombie_GetAnimRig_0x6de754(arg0);
        sub_9e08ec(props_3_1, 0);
        x1 = 4;
        loc_c48950:
        return sub_c3d428(arg0, x1, 0);
        loc_c4894c:
        x1 = 6;
        goto loc_c48950;
        // 0xc488fc..0xc48964: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x23a1358) ---
    //   [0] 0x80ecfc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x80ef38  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x810340  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8103a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x63fca0  inherited, implemented by ComponentBase; introduced by GameObject
    //   [8] 0x63fca4  inherited, implemented by ComponentBase; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x63fca8  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [14] 0x810178  own implementation (rendered above); introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x63fcb4  inherited, implemented by ComponentBase; introduced by ComponentBase
};
