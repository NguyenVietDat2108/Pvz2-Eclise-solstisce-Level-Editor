// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MinigameWhackAZombieModule | VTable: 0x24a6f08 (19 virtual slots) | type_info 0x24a6fa0
// C++ name: MinigameWhackAZombieModule
// Inheritance (RTTI primary bases): MinigameWhackAZombieModule -> LevelModule -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModule)
#pragma once
#include "../../arm64_intrinsics.h"

class MinigameWhackAZombieModule : public LevelModule {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x11f1c50 (104 bytes, 26 instructions)
    // strings: ["MinigameWhackAZombieModule"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d700));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258d700) = call_1_1;
            auto call_1_2 = sub_10b8ccc();
            call_1_1->vfunc_8("MinigameWhackAZombieModule", call_1_2, g_data_0x11f1cb8);
            sub_11f1d3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d700));
        }
        return x0;
        // 0x11f1c50..0x11f1cb8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11f1e1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11f1e1c..0x11f1e24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11f4e40 (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MinigameWhackAZombieModule;
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_11f4e98;
            }
            x0 = (int64_t)(x21);
            loc_11f4e98:
            this->ptr_38 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_11f4ed4;
            }
            x0 = (int64_t)(x21);
            loc_11f4ed4:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x11f4e40..0x11f4f08: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11f4f08 (208 bytes, 52 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MinigameWhackAZombieModule;
        x21 = (int64_t)(this->ptr_30);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_38);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_30);
                goto loc_11f4f60;
            }
            x0 = (int64_t)(x21);
            loc_11f4f60:
            this->ptr_38 = x21;
            operator_delete@plt(x0);
        }
        x21 = (int64_t)(this->ptr_18);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_20);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_18);
                goto loc_11f4f9c;
            }
            x0 = (int64_t)(x21);
            loc_11f4f9c:
            this->ptr_20 = x21;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_LevelModule;
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x11f4f08..0x11f4fd8: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x11f2140 (884 bytes, 221 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_18 = 0, local_48 = 0, local_50 = 0, local_78 = 0, local_80 = 0, local_a0 = 0, local_a8 = 0, local_d0 = 0, local_d8 = 0;
        auto call_0_1 = sub_10b921c(this);
        *(__int128*)((char*)(&local_a8) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x11f24b4);
        local_d8 = (int64_t)(&vtable_Sexy_Delegate0);
        local_100 = (int64_t)(g_data_0x11f5000);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0xe8));
        x9 = (int64_t)(&vtable_Sexy_Delegate0);
        x20 = (int64_t)(&local_a8);
        x22 = (int64_t)(&vtable_Sexy_Delegate0);
        if (*(int64_t*)((char*)(x0) + 0xe8) != *(int64_t*)((char*)(x0) + 0xf0)) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)(((char*)(&local_d8) + 8)) + 0xc);
            *(int64_t*)(x8) = x9;
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)(((char*)(&local_d8) + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_100;
            *(int64_t*)((char*)(x0) + 0xe8) = (*(int64_t*)((char*)(x0) + 0xe8) + 48);
        } else {
            sub_5c433c((x0 + 224), &local_d8);
        }
        auto call_3_1 = sub_10b921c(this);
        *(__int128*)((char*)(x20) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x11f264c);
        local_a8 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_3_1) + 0x1e8));
        if (*(int64_t*)((char*)(x0) + 0x1e8) != *(int64_t*)((char*)(x0) + 0x1f0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_a8) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_a8) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_d0;
            *(int64_t*)((char*)(x0) + 0x1e8) = (*(int64_t*)((char*)(x0) + 0x1e8) + 48);
        } else {
            sub_5c433c((x0 + 480), &local_a8);
        }
        auto call_6_1 = sub_10b921c(this);
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x11f2650);
        local_78 = (int64_t)((x22 + 16));
        x0 = (int64_t)(call_6_1);
        x8 = (int64_t)((x22 + 16));
        x9 = (int64_t)(*(int64_t*)((char*)(call_6_1) + 0xa8));
        if (*(int64_t*)((char*)(x0) + 0xa8) != *(int64_t*)((char*)(x0) + 0xb0)) {
            *(int64_t*)(x9) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x14) = *(__int128*)((char*)(((char*)(&local_78) + 8)) + 0xc);
            *(int64_t*)(x9) = x8;
            *(__int128*)((char*)(x9) + 0x8) = *(__int128*)(((char*)(&local_78) + 8));
            *(int64_t*)((char*)(x9) + 0x28) = local_a0;
            *(int64_t*)((char*)(x0) + 0xa8) = (*(int64_t*)((char*)(x0) + 0xa8) + 48);
        } else {
            sub_5c433c((x0 + 160), &local_78);
        }
        local_120 = (int64_t)(this);
        local_128 = 1;
        *(__int128*)((char*)(x20) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x11f2654);
        local_108 = (int64_t)(&vtable_Sexy_Delegate1_BoardEntity);
        local_130 = (int64_t)(g_data_0x11f501c);
        sub_96c4d8(*(int64_t*)(0x2513070), g_data_0x11f15a4, &local_108);
        local_120 = (int64_t)(this);
        local_128 = 1;
        *(__int128*)((char*)(x20) + 0x68) = simd_insert_u64(0.0, 0, g_data_0x11f2738);
        local_108 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
        local_130 = (int64_t)(g_data_0x11f5078);
        sub_96c4d8(*(int64_t*)(0x2513070), 0xc35730, &local_108);
        local_48 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x11f2830);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        local_18 = (int64_t)((x22 + 16));
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_48, 0, &local_10, &local_18);
        auto call_9_5 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_9_5);
        return x0;
        // 0x11f2140..0x11f24b4: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x11f28a8 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0x11f28a8..0x11f28c8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x11f213c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x11f213c..0x11f2140: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11f1d3c (224 bytes, 56 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11f1d3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("MinigameWhackAZombieModule") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("MinigameWhackAZombieModule");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x11f1e24, 80, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11f1d3c..0x11f1e1c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24a6f08) ---
    //   [0] 0x11f1c50  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11f1e1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11f4e40  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11f4f08  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x11f2140  own implementation (rendered above); introduced by GameObject
    //   [8] 0x11f28a8  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5f58b8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [14] 0x5f58bc  inherited, implemented by LevelModule; introduced by LevelModule
    //   [15] 0x5f58c0  inherited, implemented by LevelModule; introduced by LevelModule
    //   [16] 0x5f58c8  inherited, implemented by LevelModule; introduced by LevelModule
    //   [17] 0x11f213c  own implementation (rendered above); introduced by LevelModule
    //   [18] 0x5f59bc  inherited, implemented by LevelModule; introduced by LevelModule
};
