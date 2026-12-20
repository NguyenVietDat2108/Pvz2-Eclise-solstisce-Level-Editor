// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieAmbientAudioSubsystem | VTable: 0x248f560 (15 virtual slots) | type_info 0x248f5e0
// C++ name: ZombieAmbientAudioSubsystem
// Inheritance (RTTI primary bases): ZombieAmbientAudioSubsystem -> GameSubSystem -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieAmbientAudioSubsystem : public GameSubSystem {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x10974c8 (104 bytes, 26 instructions)
    // strings: ["ZombieAmbientAudioSubsystem"]
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589e20));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589e20) = call_1_1;
            auto call_1_2 = sub_d84eec();
            call_1_1->vfunc_8("ZombieAmbientAudioSubsystem", call_1_2, g_data_0x1097530);
            sub_1097588();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589e20));
        }
        return x0;
        // 0x10974c8..0x1097530: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1097668 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1097668..0x1097670: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1098550 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAmbientAudioSubsystem;
        sub_10985c0((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x1098550..0x1098584: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1098584 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ZombieAmbientAudioSubsystem;
        sub_10985c0((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x1098584..0x10985c0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x10977fc (496 bytes, 124 instructions)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        int64_t local_10 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x10979ec);
        local_60 = (int64_t)(g_data_0x1098658);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_38);
        local_38 = (int64_t)(&vtable_Sexy_Delegate2_Zombie_DamageInfo_const);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1097c18);
        local_60 = (int64_t)(g_data_0x1098674);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc3573c, &local_38);
        local_58 = 1;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1097e40);
        auto call_0_3 = sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe624, &local_38);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x10981ac);
        auto v0_4 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0)) + 0x1c8);
        auto v0_5 = *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0)) + 0x1d0);
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x3e0));
        x9 = (int64_t)(v0_4);
        x21 = (int64_t)(&vtable_Sexy_Delegate0);
        if (x9 != v0_5) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_8) + 8)) + 0xc);
            *(int64_t*)(x9) = (x21 + 16);
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_30;
            *(int64_t*)((char*)(x8) + 0x1c8) = (*(int64_t*)((char*)(x8) + 0x1c8) + 48);
        } else {
            auto call_2_1 = sub_5c433c((x8 + 448), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x10977fc..0x10979ec: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1097588 (224 bytes, 56 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    static auto sub_1097588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombieAmbientAudioSubsystem") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieAmbientAudioSubsystem");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x1097670, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x1097588..0x1097668: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x10985c0 (152 bytes, 38 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1087404-10c1d90.asm | functions_cpp/libPVZ2_1087404-10c1d90.cpp
    auto sub_10985c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->vtable);
        if (x0->vtable != 0) {
            x21 = (int64_t)(this->ptr_8);
            if (x21 == x20) goto loc_1098640;
            do {
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x50))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x40));
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x68))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x58));
                }
                x22 = (int64_t)((x21 - 128));
                if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x80))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x21) - 0x70));
                }
                x21 = (int64_t)(x22);
            } while (x20 != x21);
            x0 = (int64_t)(this->vtable);
            goto loc_1098644;
        }
        return x0;
        loc_1098640:
        x0 = (int64_t)(x20);
        loc_1098644:
        this->ptr_8 = x20;
        return operator_delete@plt(x0);
        // 0x10985c0..0x1098658: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (15 slots of 0x248f560) ---
    //   [0] 0x10974c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1097668  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1098550  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1098584  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x10977fc  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x7c5784  inherited, implemented by GameSubSystem; introduced by GameSubSystem
    //   [14] 0x6802b0  inherited, implemented by GameSubSystem; introduced by GameSubSystem
};
