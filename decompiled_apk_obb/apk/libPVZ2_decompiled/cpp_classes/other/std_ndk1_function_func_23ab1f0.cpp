// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125getCompletedCountForWorldERK19WorldCompletionDataE3$_0NS_9allocatorIS6_EEFbPK12MapEventItemEEE | VTable: 0x23ab1a0 (9 virtual slots) | type_info 0x23ab1f0
// C++ name: std::__ndk1::__function::__func<(anonymous namespace)::getCompletedCountForWorld(WorldCompletionData const&)::$_0, std::__ndk1::allocator<(anonymous namespace)::getCompletedCountForWorld(WorldCompletionData const&)::$_0>, bool (MapEventItem const*)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125getCompletedCountForWorldERK19WorldCompletionDataE3$_0NS_9allocatorIS6_EEFbPK12MapEventItemEEE -> NSt6__ndk110__function6__baseIFbPK12MapEventItemEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_anonymous_namespace_getCompletedCountForWorld_WorldCompletionData_const_0_std_ndk1_allocator_anonymous_namespace_getCompletedCountForWorld_WorldCompletionData_const_0_bool_MapEventItem_const : public std_function_base_F_bool_const_MapEventItem {
public:
    // vtable[0] @ 0x8c8244 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8c8244..0x8c8248: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8c81c0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x8c81c0..0x8c81c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8c81c4 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_anonymous_namespace_getCompletedCountForWorld_WorldCompletionData_const_0_std_allocator_anonymous_namespace_getCompletedCountForWorld_WorldCompletionData_const_0_bool_MapEventItem_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        return call_0_1;
        // 0x8c81c4..0x8c81ec: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8c81ec (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_anonymous_namespace_getCompletedCountForWorld_WorldCompletionData_const_0_std_allocator_anonymous_namespace_getCompletedCountForWorld_WorldCompletionData_const_0_bool_MapEventItem_const;
        *(int64_t*)(arg1) = (v0_1 + 16);
        return;
        // 0x8c81ec..0x8c8200: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x8c8200 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8c8200..0x8c8204: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x8c8204 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x8c8204..0x8c8208: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x8c8208 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(*(int64_t*)(arg1)) + 0x14))) == 1);
        // 0x8c8208..0x8c821c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x8c821c (28 bytes, 7 instructions)
    // strings: ["ZN12_GLOBAL__N_125getCompletedCountForWorldERK19WorldCompletionDataE3$_0"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN12_GLOBAL__N_125getCompletedCountForWorldERK19WorldCompletionDataE3$_0") ? (this + 8) : 0);
        return v0_1;
        // 0x8c821c..0x8c8238: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x8c8238 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x8c8238..0x8c8244: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x23ab1a0) ---
    //   [0] 0x8c8244  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125getCompletedCountForWorldERK19WorldCompletionDataE3$_0NS_9allocatorIS6_EEFbPK12MapEventItemEEE
    //   [1] 0x8c81c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125getCompletedCountForWorldERK19WorldCompletionDataE3$_0NS_9allocatorIS6_EEFbPK12MapEventItemEEE; deleting destructor (calls operator delete)
    //   [2] 0x8c81c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125getCompletedCountForWorldERK19WorldCompletionDataE3$_0NS_9allocatorIS6_EEFbPK12MapEventItemEEE
    //   [3] 0x8c81ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125getCompletedCountForWorldERK19WorldCompletionDataE3$_0NS_9allocatorIS6_EEFbPK12MapEventItemEEE
    //   [4] 0x8c8200  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125getCompletedCountForWorldERK19WorldCompletionDataE3$_0NS_9allocatorIS6_EEFbPK12MapEventItemEEE
    //   [5] 0x8c8204  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125getCompletedCountForWorldERK19WorldCompletionDataE3$_0NS_9allocatorIS6_EEFbPK12MapEventItemEEE
    //   [6] 0x8c8208  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125getCompletedCountForWorldERK19WorldCompletionDataE3$_0NS_9allocatorIS6_EEFbPK12MapEventItemEEE
    //   [7] 0x8c821c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125getCompletedCountForWorldERK19WorldCompletionDataE3$_0NS_9allocatorIS6_EEFbPK12MapEventItemEEE
    //   [8] 0x8c8238  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN12_GLOBAL__N_125getCompletedCountForWorldERK19WorldCompletionDataE3$_0NS_9allocatorIS6_EEFbPK12MapEventItemEEE
};
