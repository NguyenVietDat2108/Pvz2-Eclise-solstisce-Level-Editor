// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentIceBlockZombies | VTable: 0x247b538 (17 virtual slots) | type_info 0x247b5c0 | sizeof: 0x88 (136 bytes)
// C++ name: ComponentIceBlockZombies
// Inheritance (RTTI primary bases): ComponentIceBlockZombies -> ComponentAttachedDamageStateEffect -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentIceBlockZombies : public ComponentAttachedDamageStateEffect {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* m_name; // +0x10 (ComponentBase :: std::string, default="")
    int32_t m_state; // +0x28 (ComponentBase :: long, default=0)
    uint64_t m_owner; // +0x30 (ComponentBase :: RtWeakPtr<RtObject>)
    float m_hitPoints; // +0x3c (ComponentAttachedDamageStateEffect :: float)
    void* m_damageStateAnim; // +0x40 (ComponentAttachedDamageStateEffect :: std::string, default="")
    float m_positionOffset; // +0x58 (ComponentAttachedDamageStateEffect :: SexyVector3, default={"x":0,"y":0,"z":0})
    int32_t m_currentDamageState; // +0x64 (ComponentAttachedDamageStateEffect :: long)
    int64_t m_damagePhases; // +0x68 (ComponentAttachedDamageStateEffect :: DamageLifetime, default={"Phases":[]})

    // vtable[0] @ 0xf9ed5c (104 bytes, 26 instructions)
    // strings: ["ComponentIceBlockZombies"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587ac0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587ac0) = call_1_1;
            auto call_1_2 = ComponentAttachedDamageStateEffect_getRtClass_0x9d5620();
            call_1_1->vfunc_8("ComponentIceBlockZombies", call_1_2, &ComponentIceBlockZombies_construct_0xf9edc4);
            ComponentIceBlockZombies_registerClass_0xf9ee14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587ac0));
        }
        return x0;
        // 0xf9ed5c..0xf9edc4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf9eef4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf9eef4..0xf9eefc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1022d98 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ComponentAttachedDamageStateEffect_vfunc_2_0x9d5d60(this);
        return operator_delete@plt(this);
        // 0x1022d98..0x1022dbc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0xf9ecf4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto ComponentIceBlockZombies_getRtClass_0xf9ecf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587ac0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587ac0) = call_1_1;
            auto call_1_2 = ComponentAttachedDamageStateEffect_getRtClass_0x9d5620();
            call_1_1->vfunc_8("ComponentIceBlockZombies", call_1_2, &ComponentIceBlockZombies_construct_0xf9edc4);
            ComponentIceBlockZombies_registerClass_0xf9ee14();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587ac0));
        }
        return x0;
        // 0xf9ecf4..0xf9ed5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf9edc4 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto ComponentIceBlockZombies_construct_0xf9edc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_9d5c6c();
        *(int64_t*)(call_0_1) = &vtable_ComponentIceBlockZombies;
        return call_0_1;
        // 0xf9edc4..0xf9ee14: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf9ee14 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto ComponentIceBlockZombies_registerClass_0xf9ee14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ComponentIceBlockZombies") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentIceBlockZombies");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ComponentIceBlockZombies_buildSymbols_0xf9eefc, 136, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf9ee14..0xf9eef4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf9eefc (404 bytes, 101 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto ComponentIceBlockZombies_buildSymbols_0xf9eefc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587ac0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587ac0) = call_1_1;
            auto call_1_2 = ComponentAttachedDamageStateEffect_getRtClass_0x9d5620();
            call_1_1->vfunc_8("ComponentIceBlockZombies", call_1_2, &ComponentIceBlockZombies_construct_0xf9edc4);
            ComponentIceBlockZombies_registerClass_0xf9ee14();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587ac0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587ac0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587ac0) = call_3_1;
            auto call_3_2 = ComponentAttachedDamageStateEffect_getRtClass_0x9d5620();
            call_3_1->vfunc_8("ComponentIceBlockZombies", call_3_2, &ComponentIceBlockZombies_construct_0xf9edc4);
            ComponentIceBlockZombies_registerClass_0xf9ee14();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587ac0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        auto call_4_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_4_1);
        *(uint16_t*)((char*)(call_4_1) + 0x20) = 29795;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_4_1) = *(__int128*)("ComponentAttachedDamageStateEffect");
        *(__int128*)((char*)(call_4_1) + 0x10) = *(__int128*)((char*)("ComponentAttachedDamageStateEffect") + 0x10);
        *(uint8_t*)((char*)(call_4_1) + 0x22) = 0;
        auto vcall_4_2 = arg0->vfunc_11(sp);
        auto vcall_4_3 = vcall_4_2->vfunc_13();
        x21 = (int64_t)(vcall_4_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xf9eefc..0xf9f090: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (17 slots of 0x247b538) ---
    //   [0] 0xf9ed5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf9eef4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9d5d60  inherited, implemented by ComponentAttachedDamageStateEffect; introduced by Sexy::RtObject
    //   [3] 0x1022d98  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x9d79b4  inherited, implemented by ComponentAttachedDamageStateEffect; introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x9d77bc  inherited, implemented by ComponentAttachedDamageStateEffect; introduced by ComponentBase
};
