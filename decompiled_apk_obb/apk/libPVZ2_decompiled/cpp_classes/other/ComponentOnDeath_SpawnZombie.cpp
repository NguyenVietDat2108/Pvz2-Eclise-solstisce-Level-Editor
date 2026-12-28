// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentOnDeath_SpawnZombie | VTable: 0x23bd3f8 (18 virtual slots) | type_info 0x23bd490 | sizeof: 0x60 (96 bytes)
// C++ name: ComponentOnDeath_SpawnZombie
// Inheritance (RTTI primary bases): ComponentOnDeath_SpawnZombie -> ComponentOnDeath -> ComponentBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentOnDeath_SpawnZombie : public ComponentOnDeath {
public:
    // Member Fields (8 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    void* m_name; // +0x10 (ComponentBase :: std::string, default="")
    char* m_name_data; // +0x20 (ComponentBase::m_name.__data_ :: char*)
    int32_t m_state; // +0x28 (ComponentBase :: long, default=0)
    uint64_t m_owner; // +0x30 (ComponentBase :: RtWeakPtr<RtObject>)
    void* m_zombieTypeToSpawn; // +0x40 (ComponentOnDeath_SpawnZombie :: std::string, default="")
    char* m_zombieTypeToSpawn_data; // +0x50 (ComponentOnDeath_SpawnZombie::m_zombieTypeToSpawn.__data_ :: char*)
    bool m_zombieRiseFromGround; // +0x58 (ComponentOnDeath_SpawnZombie :: bool)

    // vtable[0] @ 0x9d8690 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ComponentOnDeath_SpawnZombie_getRtClass_0x9d85e0(this);
        // 0x9d8690..0x9d8694: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9d8814 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9d8814..0x9d881c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x9d8ccc (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ComponentOnDeath_SpawnZombie;
        if (((this->m_zombieTypeToSpawn) & 1) != 0) {
            operator_delete@plt(this->m_zombieTypeToSpawn_data);
        }
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        if (((this->m_name) & 1) != 0) {
            operator_delete@plt(this->m_name_data);
        }
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x9d8ccc..0x9d8d34: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9d8d34 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ComponentOnDeath_SpawnZombie;
        if (((this->m_zombieTypeToSpawn) & 1) != 0) {
            operator_delete@plt(this->m_zombieTypeToSpawn_data);
        }
        this->vtable = &vtable_ComponentBase;
        RtWeakPtr_Reset_0x14d9154(&this->m_owner);
        if (((this->m_name) & 1) != 0) {
            operator_delete@plt(this->m_name_data);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x9d8d34..0x9d8da4: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x9d8a10 (616 bytes, 154 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0;
        auto call_0_1 = sub_ce4d8c(this);
        sub_aaf488(call_0_1, &this->m_zombieTypeToSpawn, /* sret_x8= */ &local_28);
        auto call_0_3 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_28);
        sub_aae9f0(call_0_3, &local_20, 0xfffffffb, 6, -1);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x20 = (int64_t)(this);
        x21 = (int64_t)(&this->m_owner);
        x22 = (int64_t)(call_0_10);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_owner);
        local_10 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x22) + 0x20))));
        sub_628058(x19, &local_10);
        if (((int32_t)(this->m_zombieRiseFromGround)) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x1c8));
            x20 = (int64_t)RtWeakPtr_Resolve(sp);
            local_10 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x20))));
            ((auto(*)(...))(x22))(x19, &local_10, 1);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        auto call_10_1 = RtWeakPtr_Reset_0x14d9154(&local_28);
        x0 = (int64_t)(call_10_1);
        return x0;
        // 0x9d8a10..0x9d8c78: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (7 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9d85e0 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto ComponentOnDeath_SpawnZombie_getRtClass_0x9d85e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575fc8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575fc8) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2575fc0));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0xfc0) = call_2_1;
                auto call_2_2 = ComponentBase_getRtClass_0x63df08();
                call_2_1->vfunc_8("ComponentOnDeath", call_2_2, &ComponentOnDeath_construct_0x9d81dc);
                ComponentOnDeath_registerClass_0x9d8274();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0xfc0));
            }
            ((auto(*)(...))(x22))(x19, "ComponentOnDeath_SpawnZombie", x2, &ComponentOnDeath_SpawnZombie_construct_0x9d8694);
            ComponentOnDeath_SpawnZombie_registerClass_0x9d8734();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575fc8));
        }
        return x0;
        // 0x9d85e0..0x9d8690: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x9d8694 (160 bytes, 40 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto ComponentOnDeath_SpawnZombie_construct_0x9d8694(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(96);
        sub_8ae3a8();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_ComponentBase;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x28) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 48));
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)(call_0_1) = &vtable_ComponentOnDeath_SpawnZombie;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        return call_0_1;
        // 0x9d8694..0x9d8734: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0x9d8734 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto ComponentOnDeath_SpawnZombie_registerClass_0x9d8734(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("ComponentOnDeath_SpawnZombie") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentOnDeath_SpawnZombie");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ComponentOnDeath_SpawnZombie_buildSymbols_0x9d881c, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x9d8734..0x9d8814: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9d881c (500 bytes, 125 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto ComponentOnDeath_SpawnZombie_buildSymbols_0x9d881c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = ComponentOnDeath_SpawnZombie_getRtClass_0x9d85e0(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = ComponentOnDeath_SpawnZombie_getRtClass_0x9d85e0();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "ComponentOnDeath";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_zombieTypeToSpawn";
        auto vcall_2_2 = arg0->vfunc_7(4, 1);
        auto vcall_2_3 = arg0->vfunc_10(0, vcall_2_2, 0);
        arg0->vfunc_13(arg1, sp, 64, vcall_2_3);
        sso_0 = "m_zombieRiseFromGround";
        auto vcall_4_1 = arg0->vfunc_7(3, 1);
        auto vcall_4_2 = arg0->vfunc_13(arg1, sp, 88, vcall_4_1);
        x0 = (int64_t)(vcall_4_2);
        return x0;
        // 0x9d881c..0x9d8a10: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xaaf488 (336 bytes, 84 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aaf488(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a620));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x620) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_ZombieType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5e5924((x21 + 8), arg1);
        x22 = (int64_t)(call_2_1);
        if ((x21 + 16) != x22) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x22 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        auto call_5_1 = sub_5d8abc(sret_x8);
        x0 = (int64_t)(call_5_1);
        if (((x0) & 1) == 0) {
            auto call_6_1 = sub_a84960(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0));
            call_6_1->vfunc_21(arg1, /* sret_x8= */ sp);
            sub_14d91c8(sret_x8, sp);
            auto call_6_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_6_4);
        }
        return x0;
        // 0xaaf488..0xaaf5d8: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23bd3f8) ---
    //   [0] 0x9d8690  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9d8814  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x9d8ccc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x9d8d34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x63fcac  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [15] 0x63fcb0  inherited, implemented by ComponentBase; introduced by ComponentBase
    //   [16] 0x9d84c8  inherited, implemented by ComponentOnDeath; introduced by ComponentBase
    //   [17] 0x9d8a10  own implementation (rendered above); introduced by ComponentOnDeath
};
