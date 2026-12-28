// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentAttachedDamageStateEffect | VTable: 0x23bd280 (17 virtual slots) | type_info 0x23bd310 | sizeof: 0x88 (136 bytes)
// C++ name: ComponentAttachedDamageStateEffect
// Inheritance (RTTI primary bases): ComponentAttachedDamageStateEffect -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentAttachedDamageStateEffect : public ComponentBase {
public:
    // Member Fields (14 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* m_name; // +0x10 (ComponentBase :: std::string, default="")
    char* m_name_data; // +0x20 (ComponentBase::m_name.__data_ :: char*)
    int32_t m_state; // +0x28 (ComponentBase :: long, default=0)
    uint64_t m_owner; // +0x30 (ComponentBase :: RtWeakPtr<RtObject>)
    uint8_t u8_38; // +0x38
    float m_hitPoints; // +0x3c (ComponentAttachedDamageStateEffect :: float)
    void* m_damageStateAnim; // +0x40 (ComponentAttachedDamageStateEffect :: std::string, default="")
    char* m_damageStateAnim_data; // +0x50 (ComponentAttachedDamageStateEffect::m_damageStateAnim.__data_ :: char*)
    float m_positionOffset; // +0x58 (ComponentAttachedDamageStateEffect :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_currentDamageState; // +0x64 (ComponentAttachedDamageStateEffect :: long)
    int64_t m_damagePhases; // +0x68 (ComponentAttachedDamageStateEffect :: DamageLifetime, default={"Phases":[]})
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78

    // vtable[0] @ 0x9d5688 (104 bytes, 26 instructions)
    // strings: ["ComponentAttachedDamageStateEffect"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575fb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575fb8) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentAttachedDamageStateEffect", call_1_2, &ComponentAttachedDamageStateEffect_construct_0x9d56f0);
            ComponentAttachedDamageStateEffect_registerClass_0x9d5730();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575fb8));
        }
        return x0;
        // 0x9d5688..0x9d56f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9d5810 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9d5810..0x9d5818: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9d5d60 (204 bytes, 51 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ComponentAttachedDamageStateEffect;
        *(int64_t*)((this + 0x68)) = &vtable_DamageLifetime;
        x20 = (int64_t)((this + 0x68));
        x22 = (int64_t)(this->ptr_70);
        if (x22 != 0) {
            x21 = (int64_t)(this->ptr_78);
            if (x21 != x22) {
                do {
                    ((RtObject*)((x21 - 0x40)))->vfunc_2();
                    x21 = (int64_t)((x21 - 0x40));
                } while (x22 != x21);
                x0 = (int64_t)(this->ptr_70);
                goto loc_9d5dd0;
            }
            x0 = (int64_t)(x22);
            loc_9d5dd0:
            this->ptr_78 = x22;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        if (((this->m_damageStateAnim) & 1) != 0) {
            operator_delete@plt(this->m_damageStateAnim_data);
        }
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        if (((this->m_name) & 1) != 0) {
            operator_delete@plt(this->m_name_data);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x9d5d60..0x9d5e2c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9d5e2c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ComponentAttachedDamageStateEffect_vfunc_2_0x9d5d60(this);
        return operator_delete@plt(this);
        // 0x9d5e2c..0x9d5e50: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x9d79b4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_9d62d0(this);
        return sub_9d79d8(this);
        // 0x9d79b4..0x9d79d8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x9d77bc (504 bytes, 126 instructions)
    // strings: ["mainEffect","linkedEffect"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_20 = 0, local_30 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((this->ptr_70 + ((((int64_t)((this->ptr_78 - this->ptr_70)) >> 6) - 1) << 6)));
        x9 = (int64_t)(((this->ptr_70 + ((((int64_t)((this->ptr_78 - this->ptr_70)) >> 6) - 1) << 6)) + 0x10));
        if ((((int32_t)(*(uint8_t*)((x8 + 0x10)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x9);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_9d7978;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_9d7870;
                goto loc_9d7880;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_9d7870:
            memcpy@plt(x22, x21, x20);
            loc_9d7880:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        sub_9d74b8(this, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_11_1 = sub_9d67a8(this);
        x20 = (int64_t)(call_11_1);
        if (x20 != 0) {
            std::string sso_8 = "mainEffect";
            sub_662360(x20, &sso_8);
            sso_8 = "linkedEffect";
            sub_662360(x20, &sso_8);
        }
        auto call_16_1 = sub_8aeb28(this);
        x0 = (int64_t)(call_16_1);
        return x0;
        loc_9d7978:
        throw_length_error_0x5ac64c(&local_20);
        // 0x9d77bc..0x9d79b4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9d5620 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto ComponentAttachedDamageStateEffect_getRtClass_0x9d5620(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575fb8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575fb8) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentAttachedDamageStateEffect", call_1_2, &ComponentAttachedDamageStateEffect_construct_0x9d56f0);
            ComponentAttachedDamageStateEffect_registerClass_0x9d5730();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575fb8));
        }
        return x0;
        // 0x9d5620..0x9d5688: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9d56f0 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto ComponentAttachedDamageStateEffect_construct_0x9d56f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_9d5c6c();
        return call_0_1;
        // 0x9d56f0..0x9d5730: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9d5730 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto ComponentAttachedDamageStateEffect_registerClass_0x9d5730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 29795;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ComponentAttachedDamageStateEffect");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ComponentAttachedDamageStateEffect") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ComponentAttachedDamageStateEffect_buildSymbols_0x9d5818, 136, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9d5730..0x9d5810: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9d5818 (1108 bytes, 277 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto ComponentAttachedDamageStateEffect_buildSymbols_0x9d5818(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575fb8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfb8) = call_1_1;
            auto call_1_2 = ComponentBase_getRtClass_0x63df08();
            call_1_1->vfunc_8("ComponentAttachedDamageStateEffect", call_1_2, &ComponentAttachedDamageStateEffect_construct_0x9d56f0);
            ComponentAttachedDamageStateEffect_registerClass_0x9d5730();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfb8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfb8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xfb8) = call_3_1;
            auto call_3_2 = ComponentBase_getRtClass_0x63df08();
            call_3_1->vfunc_8("ComponentAttachedDamageStateEffect", call_3_2, &ComponentAttachedDamageStateEffect_construct_0x9d56f0);
            ComponentAttachedDamageStateEffect_registerClass_0x9d5730();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfb8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ComponentBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_hitPoints";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 60, vcall_6_2);
        sso_20 = "m_damageStateAnim";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_8_2);
        local_8 = 0;
        local_8 = 22;
        local_18 = 0;
        sso_20 = "m_positionOffset";
        std::string sso_8 = "SexyVector3";
        auto call_10_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 88, call_10_1);
        sso_20 = "m_currentDamageState";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 100, vcall_14_1);
        local_8 = 28;
        local_18 = 0;
        sso_20 = "m_damagePhases";
        sso_8 = "DamageLifetime";
        auto call_16_1 = sub_161b22c(arg0, &sso_8);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &sso_20, 104, call_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0x9d5818..0x9d5c6c: 277 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x9d5c6c (244 bytes, 61 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d5c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_ComponentBase;
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)(arg0) = &vtable_ComponentAttachedDamageStateEffect;
        *(int64_t*)((arg0 + 0x40)) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        *(int32_t*)((char*)(arg0) + 0x60) = 0;
        auto call_0_3 = Sexy_RtObject_InitVtable_0x1639f68((arg0 + 104));
        *(int64_t*)((char*)(arg0) + 0x78) = 0;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = &vtable_DamageLifetime;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        return call_0_3;
        // 0x9d5c6c..0x9d5d60: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x9d62d0 (1240 bytes, 310 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d62d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (arg0 + 48));
        auto call_0_3 = sub_5d8abc(&local_30);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)((arg0 + 48));
        s8 = (float)(-1.0f);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                auto call_6_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_6_2 = x20->vfunc_4(call_6_1);
                if ((((int32_t)(((int32_t)(vcall_6_2)))) & 1) == 0) goto loc_9d642c;
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, x19);
                auto call_7_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_3, &local_20, /* sret_x8= */ &local_30);
                auto call_7_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x19 = (int64_t)(call_7_3);
                if (((call_7_5) & 1) != 0) goto loc_9d6624;
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_9d6624;
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x19 = (int64_t)(call_9_1);
                goto loc_9d6628;
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            loc_9d642c:
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                auto call_16_1 = Plant_getRtClass_0x126b964();
                auto vcall_16_2 = x20->vfunc_4(call_16_1);
                if ((((int32_t)(((int32_t)(vcall_16_2)))) & 1) == 0) goto loc_9d652c;
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x19);
                auto call_17_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_3, &local_10, /* sret_x8= */ &local_30);
                auto call_17_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x19 = (int64_t)(call_17_3);
                if (((call_17_5) & 1) != 0) goto loc_9d6644;
                auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_18_1)));
                x0 = (int64_t)(call_18_2);
                if (x0 == 0) goto loc_9d6644;
                auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x19 = (int64_t)(call_19_1);
                goto loc_9d6648;
            }
            RtWeakPtr_Reset_0x14d9154(&local_18);
            loc_9d652c:
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                auto call_26_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_26_2 = x20->vfunc_4(call_26_1);
                auto call_26_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_26_3);
                if ((((int32_t)(((int32_t)(vcall_26_2)))) & 1) == 0) goto loc_9d6674;
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                auto call_27_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_3, sp, /* sret_x8= */ &local_30);
                auto call_27_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x19 = (int64_t)(call_27_3);
                if (((call_27_5) & 1) != 0) goto loc_9d665c;
                auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_28_1)));
                x0 = (int64_t)(call_28_2);
                if (x0 == 0) goto loc_9d665c;
                auto call_29_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x19 = (int64_t)(call_29_1);
                goto loc_9d6660;
            }
            loc_9d6670:
            auto call_37_1 = RtWeakPtr_Reset_0x14d9154();
            x0 = (int64_t)(call_37_1);
        }
        loc_9d6674:
        return d8;
        loc_9d6624:
        x19 = 0;
        loc_9d6628:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        s8 = (float)(*(float*)((char*)(x19) + 0x178));
        goto loc_9d6670;
        loc_9d6644:
        x19 = 0;
        loc_9d6648:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        s8 = (float)(*(float*)((char*)(x19) + 0xa4));
        goto loc_9d6670;
        loc_9d665c:
        x19 = 0;
        loc_9d6660:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        s8 = (float)(*(float*)((char*)(x19) + 0x118));
        goto loc_9d6670;
        // 0x9d62d0..0x9d67a8: 310 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 68 basic blocks (13 unwind)
    }

    // helper @ 0x9d67a8 (1236 bytes, 309 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d67a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, (arg0 + 48));
        auto call_0_3 = sub_5d8abc(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x19 = (int64_t)((arg0 + 48));
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                auto call_6_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_6_2 = x20->vfunc_4(call_6_1);
                if ((((int32_t)(((int32_t)(vcall_6_2)))) & 1) == 0) goto loc_9d68fc;
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, x19);
                auto call_7_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_3, &local_20, /* sret_x8= */ &local_30);
                auto call_7_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x19 = (int64_t)(call_7_3);
                if (((call_7_5) & 1) != 0) goto loc_9d6af4;
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_9d6af4;
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x19 = (int64_t)(call_9_1);
                goto loc_9d6af8;
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            loc_9d68fc:
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                auto call_16_1 = Plant_getRtClass_0x126b964();
                auto vcall_16_2 = x20->vfunc_4(call_16_1);
                if ((((int32_t)(((int32_t)(vcall_16_2)))) & 1) == 0) goto loc_9d69fc;
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x19);
                auto call_17_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_3, &local_10, /* sret_x8= */ &local_30);
                auto call_17_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x19 = (int64_t)(call_17_3);
                if (((call_17_5) & 1) != 0) goto loc_9d6b1c;
                auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_18_1)));
                x0 = (int64_t)(call_18_2);
                if (x0 == 0) goto loc_9d6b1c;
                auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x19 = (int64_t)(call_19_1);
                goto loc_9d6b20;
            }
            RtWeakPtr_Reset_0x14d9154(&local_18);
            loc_9d69fc:
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            if (x20 != 0) {
                auto call_26_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_26_2 = x20->vfunc_4(call_26_1);
                if ((((int32_t)(((int32_t)(vcall_26_2)))) & 1) == 0) goto loc_9d6b14;
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x19);
                auto call_27_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_3, sp, /* sret_x8= */ &local_30);
                auto call_27_5 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x19 = (int64_t)(call_27_3);
                if (((call_27_5) & 1) != 0) goto loc_9d6b34;
                auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_28_1)));
                x0 = (int64_t)(call_28_2);
                if (x0 == 0) goto loc_9d6b34;
                auto call_29_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x19 = (int64_t)(call_29_1);
                goto loc_9d6b38;
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        loc_9d6b14:
        x19 = 0;
        loc_9d6b4c:
        return x19;
        loc_9d6af4:
        x19 = 0;
        loc_9d6af8:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x19 = (int64_t)((x19 + 48));
        loc_9d6b48:
        RtWeakPtr_Reset_0x14d9154();
        goto loc_9d6b4c;
        loc_9d6b1c:
        x19 = 0;
        loc_9d6b20:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x19 = (int64_t)((x19 + 576));
        goto loc_9d6b48;
        loc_9d6b34:
        x19 = 0;
        loc_9d6b38:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        x19 = (int64_t)((x19 + 48));
        goto loc_9d6b48;
        // 0x9d67a8..0x9d6c7c: 309 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 69 basic blocks (13 unwind)
    }

    // helper @ 0x9d7148 (436 bytes, 109 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d7148(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0, local_9 = 0, local_b = 0;
        auto call_0_1 = sub_9d67a8();
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 20;
            local_9 = 29795;
            local_b = 0;
            auto vcall_1_1 = x20->vfunc_12(sp);
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((int32_t)x21) != -1) {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                local_0 = 20;
                local_9 = 29795;
                local_b = 0;
                auto call_4_1 = sub_6622f0(x20, sp);
                x20 = (int64_t)(call_4_1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_6_1 = sub_661b1c(x20);
                if (call_6_1 != 0) {
                    sub_661b1c(x20);
                    auto call_7_2 = sub_5ec398();
                    if (call_7_2 != 0) {
                        sub_661b1c(x20);
                        auto call_8_2 = sub_5ec398();
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_8_2 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
                        auto call_8_7 = RtWeakPtr_Reset_0x14d9154(sp);
                        x0 = (int64_t)(call_8_7);
                        goto loc_9d7280;
                    }
                }
            }
        }
        auto call_9_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_9_1);
        loc_9d7280:
        return x0;
        // 0x9d7148..0x9d72fc: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x9d72fc (444 bytes, 111 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d72fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        auto call_0_1 = sub_9d67a8();
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 24;
            local_9 = 0x74636566;
            local_d = 0;
            auto vcall_1_1 = x20->vfunc_12(sp);
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((int32_t)x21) != -1) {
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                local_0 = 24;
                local_9 = 0x74636566;
                local_d = 0;
                auto call_4_1 = sub_6622f0(x20, sp);
                x20 = (int64_t)(call_4_1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                auto call_6_1 = sub_661b1c(x20);
                if (call_6_1 != 0) {
                    sub_661b1c(x20);
                    auto call_7_2 = sub_5ec398();
                    if (call_7_2 != 0) {
                        sub_661b1c(x20);
                        auto call_8_2 = sub_5ec398();
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_8_2 + 8));
                        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
                        auto call_8_7 = RtWeakPtr_Reset_0x14d9154(sp);
                        x0 = (int64_t)(call_8_7);
                        goto loc_9d743c;
                    }
                }
            }
        }
        auto call_9_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_9_1);
        loc_9d743c:
        return x0;
        // 0x9d72fc..0x9d74b8: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x9d74b8 (772 bytes, 193 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9d74b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg0 + 48));
        auto call_0_3 = sub_5d8abc(&local_10);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_4);
        x21 = (int64_t)((arg0 + 48));
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            sub_aa1efc(call_1_1, call_1_2);
            sub_105cef0((arg0 + 64), /* sret_x8= */ &local_20);
            x23 = (int64_t)(call_1_5);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_5_2);
            if (x23 != 0) {
                sub_123251c(x20, x23, 0);
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                double fv10_2 = simd_pack_f32x2((*(float*)((char*)(x23) + 0x18) + *(float*)((char*)(arg0) + 0x58)), (*(float*)((char*)(x23) + 0x1c) + *(float*)((char*)(arg0) + 0x5c)));
                *(float*)(&local_10) = (*(float*)((char*)(x23) + 0x18) + *(float*)((char*)(arg0) + 0x58));
                *(float*)(&local_14) = (*(float*)((char*)(x23) + 0x1c) + *(float*)((char*)(arg0) + 0x5c));
                *(float*)(&local_18) = (*(float*)((char*)(x23) + 0x20) + *(float*)((char*)(arg0) + 0x60));
                sub_ac46dc(x20, &local_10, -1, fv10_2, (*(float*)((char*)(x23) + 0x20) + *(float*)((char*)(arg0) + 0x60)), *(double*)((char*)(arg0) + 0x58), *(float*)((char*)(arg0) + 0x60));
                sub_12325f8(x20, 1);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                auto vcall_14_2 = x21->vfunc_44();
                *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_14_2)) + 2)));
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_14_4 = sub_1232824(x20, arg1, 0);
                x0 = (int64_t)(call_14_4);
            }
        }
        return x0;
        // 0x9d74b8..0x9d77bc: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (7 unwind)
    }

    // helper @ 0x9d79d8 (1028 bytes, 257 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto sub_9d79d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s9 = 0.0f;
        double d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x9d7a08
        x19 = (int64_t)(this);
        if (farg0 > 0.0f) {
            sub_9d7148(this, /* sret_x8= */ &local_50);
            auto call_1_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_2, &local_50, /* sret_x8= */ &local_30);
            auto call_1_4 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            x20 = (int64_t)(call_1_2);
            s9 = (float)(this->m_hitPoints);
            if (((call_1_4) & 1) != 0) goto loc_9d7a98;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_9d7a98;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
            x21 = (int64_t)(call_3_1);
            goto loc_9d7a9c;
        }
        auto vcall_4_1 = this->vfunc_16() /* ComponentAttachedDamageStateEffect::vfunc_16 */;
        x0 = (int64_t)(vcall_4_1);
        if (((int32_t)(this->u8_38)) != 0) {
            this->u8_38 = 0;
        }
        this->m_state = 2;
        loc_9d7cd8:
        return x0;
        loc_9d7a98:
        x21 = 0;
        loc_9d7a9c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        auto call_8_2 = sub_13004bc(&this->m_damagePhases, x21, this->m_currentDamageState, farg0, d9);
        auto call_8_3 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_8_3);
        x8 = (int64_t)(this->m_currentDamageState);
        x20 = (int64_t)(&this->m_damagePhases);
        x21 = (int64_t)(((int32_t)(call_8_2)));
        if (((int32_t)(x21)) != ((int32_t)(x8))) {
            local_40 = 0;
            local_30 = 0;
            int64_t prev_x8_9 = x8;
            x8 = (int64_t)((this->ptr_70 + (x8 << 6)));
            x9 = (int64_t)(((this->ptr_70 + (prev_x8_9 << 6)) + 0x10));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x10)))) & 1) == 0) {
                local_40 = (int64_t)(*(int64_t*)((char*)(x9) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(x9);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9d7d0c;
                x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_30 = (int64_t)(((int32_t)((x22 << 1))));
                    x24 = (int64_t)((&local_30 | 1));
                    if (x22 != 0) goto loc_9d7b58;
                    goto loc_9d7b68;
                }
                auto call_15_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x24 = (int64_t)(call_15_1);
                loc_9d7b58:
                memcpy@plt(x24, x23, x22);
                loc_9d7b68:
                *(uint8_t*)((char*)(x24) + x22) = 0;
            }
            x8 = (int64_t)(local_30);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x22) != 0) {
                local_10 = 0;
                local_20 = 0;
                if ((((int32_t)x8) & 1) == 0) {
                    local_20 = (int64_t)(local_40);
                    *(__int128*)(&local_10) = *(__int128*)(&local_30);
                } else {
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_9d7d14;
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((&local_10 | 1));
                        if (x22 != 0) goto loc_9d7bf0;
                        goto loc_9d7c00;
                    }
                    auto call_25_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_25_1);
                    loc_9d7bf0:
                    memcpy@plt(x24, x23, x22);
                    loc_9d7c00:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                sub_9d74b8(this, &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
            this->m_currentDamageState = ((int32_t)x21);
            sub_9d72fc(this, /* sret_x8= */ &local_50);
            auto call_30_2 = sub_5d8abc(&local_50);
            auto call_30_3 = RtWeakPtr_Reset_0x14d9154(&local_50);
            x0 = (int64_t)(call_30_3);
            if ((((int32_t)(((int32_t)(call_30_2)))) & 1) != 0) {
                sub_9d72fc(this, /* sret_x8= */ &local_8);
                x21 = (int64_t)(this->m_currentDamageState);
                x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
                sub_13008a0(x20, ((int32_t)x21), x19);
                auto call_35_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_35_3);
            }
            if (((local_30) & 1) != 0) {
                auto call_37_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_37_1);
            }
        }
        goto loc_9d7cd8;
        loc_9d7d0c:
        throw_length_error_0x5ac64c(&local_30);
        loc_9d7d14:
        throw_length_error_0x5ac64c(&local_10);
        // 0x9d79d8..0x9d7ddc: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 61 basic blocks (6 unwind)
    }

    // helper @ 0x13004bc (140 bytes, 35 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13004bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(arg1);
        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        s0 = (float)(farg0);
        s1 = (float)(farg1);
        if ((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8)) != 0) {
            if ((nzcv & 4u) == 0u) {
                x9 = (int64_t)((((int64_t)(x9) >> 6) - 1));
                if (x9 == 0) goto loc_1300528;
                x10 = (int64_t)((x10 + 8));
                x19 = 0;
                s0 = (float)((s0 / s1));
                do {
                    nzcv = arm64_fcmp_nzcv(*(float*)(x10), s0); // 0x13004f8
                    if (*(float*)(x10) <= s0) goto loc_130052c;
                    x10 = (int64_t)((x10 + 64));
                    x19 = (int64_t)((x19 + 1));
                } while ((uint64_t)(x9) > (uint64_t)(x19));
                goto loc_130052c;
            }
        }
        x19 = -1;
        loc_1300518: // loop header
        return ((int32_t)x19);
        loc_1300528:
        x19 = 0;
        loc_130052c:
        if ((((int32_t)x19) & (1ULL << 31)) != 0) goto loc_1300518;
        if (((int32_t)x19) == ((int32_t)x2)) goto loc_1300518;
        sub_130059c(x0, ((int32_t)x19), x8);
        goto loc_1300518;
        // 0x13004bc..0x1300548: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x130059c (772 bytes, 193 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_130059c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (arg2 != 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x8 != 0) {
                local_0 = (int64_t)(((int64_t)(x8) >> 6));
                x26 = 0;
                x27 = (int64_t)(((int32_t)x1));
                x28 = (int64_t)((&local_10 | 1));
                if (0 == x27) {
                    loc_1300614:
                    x1 = (int64_t)(((x21 + (x27 << 6)) + 0x10));
                    x8 = (int64_t)((x21 + (x27 << 6)));
                    x9 = (int64_t)(*(uint8_t*)(((x21 + (x27 << 6)) + 0x10)));
                    if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_1300708;
                    if (((uint64_t)(x9) >> 1) != 0) goto loc_1300710;
                    goto loc_1300744;
                }
                loc_1300630:
                x8 = (int64_t)(*(int64_t*)((char*)(((x21 + (x26 << 6)) + 0x30)) - 0x8));
                x25 = (int64_t)(((x21 + (x26 << 6)) + 0x30));
                if (x8 != *(int64_t*)(x25)) {
                    local_28 = (int64_t)(x8);
                    do {
                        local_18 = 0;
                        local_20 = 0;
                        local_10 = 0;
                        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            *(__int128*)(&local_10) = *(__int128*)(x8);
                        } else {
                            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_130085c;
                            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                            if ((uint64_t)(x21) < (uint64_t)(23)) {
                                local_10 = (int64_t)(((int32_t)((x21 << 1))));
                                x23 = (int64_t)(x28);
                                if (x21 != 0) goto loc_13006b8;
                                goto loc_13006c8;
                            }
                            auto call_16_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                            local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                            x23 = (int64_t)(call_16_1);
                            loc_13006b8:
                            memcpy@plt(x23, x22, x21);
                            loc_13006c8:
                            *(uint8_t*)((char*)(x23) + x21) = 0;
                        }
                        auto call_19_1 = sub_9db8d0(arg2, &local_10, 0);
                        x0 = (int64_t)(call_19_1);
                        if (((local_10) & 1) != 0) {
                            auto call_20_1 = operator_delete@plt(local_20);
                            x0 = (int64_t)(call_20_1);
                        }
                        local_28 = (int64_t)((local_28 + 24));
                        x8 = (int64_t)((local_28 + 24));
                    } while (x8 != *(int64_t*)(x25));
                }
                loc_1300818:
                x26 = (int64_t)((x26 + 1));
                if ((uint64_t)(local_0) > (uint64_t)(x26)) goto loc_1300608;
            }
        }
        return x0;
        loc_1300608: // loop header
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x26 != x27) goto loc_1300630;
        goto loc_1300614;
        loc_1300708:
        if (*(int64_t*)((char*)(x8) + 0x18) != 0) {
            loc_1300710:
            local_30 = 0;
            local_38 = 0;
            arg2->vfunc_13(x1, 0, 0, &local_30);
            x0 = (int64_t)(local_30);
            if (x0 != 0) {
                local_38 = (int64_t)(x0);
                auto call_25_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_25_1);
            }
        }
        loc_1300744:
        x8 = (int64_t)(*(int64_t*)((char*)(((x21 + (x27 << 6)) + 0x30)) - 0x8));
        x25 = (int64_t)(((x21 + (x27 << 6)) + 0x30));
        if (x8 != *(int64_t*)(x25)) {
            local_28 = (int64_t)(x8);
            do {
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_130085c;
                    x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x28);
                        if (x21 != 0) goto loc_13007cc;
                        goto loc_13007dc;
                    }
                    auto call_34_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_34_1);
                    loc_13007cc:
                    memcpy@plt(x23, x22, x21);
                    loc_13007dc:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_37_1 = sub_9db8d0(arg2, &local_10, 1);
                x0 = (int64_t)(call_37_1);
                if (((local_10) & 1) != 0) {
                    auto call_38_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_38_1);
                }
                local_28 = (int64_t)((local_28 + 24));
                x8 = (int64_t)((local_28 + 24));
            } while (x8 != *(int64_t*)(x25));
        }
        goto loc_1300818;
        loc_130085c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x130059c..0x13008a0: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 51 basic blocks (2 unwind)
    }

    // helper @ 0x13008a0 (4 bytes, 1 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_13008a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_130059c(arg0);
        // 0x13008a0..0x13008a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x23bd280) ---
    //   [0] 0x9d5688  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9d5810  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9d5d60  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9d5e2c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x9d79b4  own implementation (rendered above); introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x9d77bc  own implementation (rendered above); introduced by ComponentBase
};
