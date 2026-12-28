// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZenGardenGrowingManager | VTable: 0x24a30e0 (4 virtual slots) | type_info 0x24a3130
// C++ name: ZenGardenGrowingManager
// Inheritance (RTTI primary bases): ZenGardenGrowingManager -> N4Sexy13LazySingletonI23ZenGardenGrowingManagerEE
// Output group: other
// All direct bases: N4Sexy13LazySingletonI23ZenGardenGrowingManagerEE@+0x0, CurrentProfileTracker@+0x8
// Secondary vtable 0x24a3110 (offset_to_top -8, 4 slots): 0x11a053c, 0x119ffc8, 0x11a0098, 0x11a058c
#pragma once
#include "../../arm64_intrinsics.h"

class ZenGardenGrowingManager : public Sexy_LazySingleton_ZenGardenGrowingManager {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x119ff60 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenGrowingManager), 1, (&vtable_ZenGardenGrowingManager + 64));
        this->vtable = fv0_1;
        sub_ce1f30((this + 48), this->ptr_38);
        auto call_0_3 = CurrentProfileTracker_vfunc_1_0x9d423c((this + 8));
        this->vtable = &vtable_Sexy_LazySingleton_ZenGardenGrowingManager;
        *(int64_t*)(&g_data_0x2569d98) = 0;
        return call_0_3;
        // 0x119ff60..0x119ffc8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11a002c (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenGrowingManager), 1, (&vtable_ZenGardenGrowingManager + 64));
        this->vtable = fv0_1;
        sub_ce1f30((this + 48), this->ptr_38);
        CurrentProfileTracker_vfunc_1_0x9d423c((this + 8));
        this->vtable = &vtable_Sexy_LazySingleton_ZenGardenGrowingManager;
        *(int64_t*)(&g_data_0x2569d98) = 0;
        return operator_delete@plt(this);
        // 0x11a002c..0x11a0098: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11a0530 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_18 = 0;
        this->ptr_20 = 0;
        this->ptr_28 = 0;
        return;
        // 0x11a0530..0x11a053c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11a0548 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1245570(arg1);
        this->ptr_18 = call_0_1;
        auto call_0_2 = sub_1245578(arg1);
        this->ptr_20 = call_0_2;
        auto call_0_3 = sub_1245580(arg1);
        this->ptr_28 = call_0_3;
        return call_0_3;
        // 0x11a0548..0x11a058c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x119ffc8 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto ZenGardenGrowingManager_0x8_vfunc_1_0x119ffc8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenGrowingManager), 1, (&vtable_ZenGardenGrowingManager + 64));
        *(__int128*)((char*)(this) - 0x8) = fv0_1;
        sub_ce1f30((this + 40), this->ptr_30);
        auto call_0_3 = CurrentProfileTracker_vfunc_1_0x9d423c(this);
        *(int64_t*)((char*)(this) - 0x8) = &vtable_Sexy_LazySingleton_ZenGardenGrowingManager;
        *(int64_t*)(&g_data_0x2569d98) = 0;
        return call_0_3;
        // 0x119ffc8..0x11a002c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a0098 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto ZenGardenGrowingManager_0x8_vfunc_2_0x11a0098(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_ZenGardenGrowingManager), 1, (&vtable_ZenGardenGrowingManager + 64));
        *(__int128*)((this - 0x8)) = fv0_1;
        sub_ce1f30((this + 40), this->ptr_30);
        CurrentProfileTracker_vfunc_1_0x9d423c(this);
        *(int64_t*)((this - 0x8)) = &vtable_Sexy_LazySingleton_ZenGardenGrowingManager;
        *(int64_t*)(&g_data_0x2569d98) = 0;
        return operator_delete@plt((this - 0x8));
        // 0x11a0098..0x11a0104: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a053c (12 bytes, 3 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto ZenGardenGrowingManager_0x8_vfunc_0_0x11a053c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_10 = 0;
        this->ptr_18 = 0;
        this->ptr_20 = 0;
        return;
        // 0x11a053c..0x11a0548: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11a058c (68 bytes, 17 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11728d0-11bc930.asm | functions_cpp/libPVZ2_11728d0-11bc930.cpp
    auto ZenGardenGrowingManager_0x8_vfunc_3_0x11a058c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_1245570(arg1);
        this->ptr_10 = call_0_1;
        auto call_0_2 = sub_1245578(arg1);
        this->ptr_18 = call_0_2;
        auto call_0_3 = sub_1245580(arg1);
        this->ptr_20 = call_0_3;
        return call_0_3;
        // 0x11a058c..0x11a05d0: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1245570 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 888);
        // 0x1245570..0x1245578: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1245578 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 912);
        // 0x1245578..0x1245580: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1245580 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1245580(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 936);
        // 0x1245580..0x1245588: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (4 slots of 0x24a30e0) ---
    //   [0] 0x119ff60  own implementation (rendered above); introduced by N4Sexy13LazySingletonI23ZenGardenGrowingManagerEE
    //   [1] 0x11a002c  own implementation (rendered above); introduced by N4Sexy13LazySingletonI23ZenGardenGrowingManagerEE; deleting destructor (calls operator delete)
    //   [2] 0x11a0530  own implementation (rendered above); introduced by ZenGardenGrowingManager
    //   [3] 0x11a0548  own implementation (rendered above); introduced by ZenGardenGrowingManager
};
