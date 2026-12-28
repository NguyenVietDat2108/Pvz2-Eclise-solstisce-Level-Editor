// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PVZMetricsManager | VTable: 0x23a43b0 (3 virtual slots) | type_info 0x23a44a0
// C++ name: PVZMetricsManager
// Inheritance (RTTI primary bases): PVZMetricsManager -> N4Sexy13LazySingletonI17PVZMetricsManagerEE
// Output group: other
// All direct bases: N4Sexy13LazySingletonI17PVZMetricsManagerEE@+0x0, Sexy::MetricsManager@+0x8
// Secondary vtable 0x23a43d8 (offset_to_top -8, 14 slots): 0x866558, 0x866590, 0x8665cc, 0x154cdb8, 0x154ce44, 0x154ce50, 0x154ce5c, 0x154ce68, 0x154ce74, 0x154ce80, 0x866724, 0x837078, 0x154e100, 0x154d860
// Secondary vtable 0x23a4458 (offset_to_top -16, 3 slots): 0x866728, 0x866764, 0x154e10c
// Secondary vtable 0x23a4480 (offset_to_top -24, 4 slots): 0x8667a4, 0x8667e0, 0x154d950, 0x866820
#pragma once
#include "../../arm64_intrinsics.h"

class PVZMetricsManager : public Sexy_LazySingleton_PVZMetricsManager {
public:
    // vtable[0] @ 0x8664dc (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Sexy_MetricsManager_vfunc_0_0x154ba58((this + 8));
        this->vtable = &vtable_Sexy_LazySingleton_PVZMetricsManager;
        *(int64_t*)(&g_data_0x2572040) = 0;
        return call_0_1;
        // 0x8664dc..0x866518: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x866518 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_MetricsManager_vfunc_0_0x154ba58((this + 8));
        this->vtable = &vtable_Sexy_LazySingleton_PVZMetricsManager;
        *(int64_t*)(&g_data_0x2572040) = 0;
        return operator_delete@plt(this);
        // 0x866518..0x866558: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x83704c (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_87d38c();
        auto call_0_2 = sub_87d088(call_0_1, arg1);
        return call_0_2;
        // 0x83704c..0x837078: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x837078 (44 bytes, 11 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto PVZMetricsManager_0x8_vfunc_11_0x837078(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_87d38c();
        auto call_0_2 = sub_87d088(call_0_1, arg1);
        return call_0_2;
        // 0x837078..0x8370a4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x866558 (56 bytes, 14 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto PVZMetricsManager_0x8_vfunc_0_0x866558(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Sexy_MetricsManager_vfunc_0_0x154ba58(this);
        *(int64_t*)((char*)(this) - 0x8) = &vtable_Sexy_LazySingleton_PVZMetricsManager;
        *(int64_t*)(&g_data_0x2572040) = 0;
        return call_0_1;
        // 0x866558..0x866590: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x866590 (60 bytes, 15 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto PVZMetricsManager_0x8_vfunc_1_0x866590(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_MetricsManager_vfunc_0_0x154ba58(this);
        *(int64_t*)((this - 0x8)) = &vtable_Sexy_LazySingleton_PVZMetricsManager;
        *(int64_t*)(&g_data_0x2572040) = 0;
        return operator_delete@plt((this - 0x8));
        // 0x866590..0x8665cc: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x866728 (60 bytes, 15 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto PVZMetricsManager_0x10_vfunc_0_0x866728(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Sexy_MetricsManager_vfunc_0_0x154ba58((this - 8));
        *(int64_t*)((char*)(this) - 0x10) = &vtable_Sexy_LazySingleton_PVZMetricsManager;
        *(int64_t*)(&g_data_0x2572040) = 0;
        return call_0_1;
        // 0x866728..0x866764: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x866764 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto PVZMetricsManager_0x10_vfunc_1_0x866764(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_MetricsManager_vfunc_0_0x154ba58((this - 8));
        *(int64_t*)((this - 0x10)) = &vtable_Sexy_LazySingleton_PVZMetricsManager;
        *(int64_t*)(&g_data_0x2572040) = 0;
        return operator_delete@plt((this - 0x10));
        // 0x866764..0x8667a4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8667a4 (60 bytes, 15 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto PVZMetricsManager_0x18_vfunc_0_0x8667a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = Sexy_MetricsManager_vfunc_0_0x154ba58((this - 16));
        *(int64_t*)((char*)(this) - 0x18) = &vtable_Sexy_LazySingleton_PVZMetricsManager;
        *(int64_t*)(&g_data_0x2572040) = 0;
        return call_0_1;
        // 0x8667a4..0x8667e0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8667e0 (64 bytes, 16 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto PVZMetricsManager_0x18_vfunc_1_0x8667e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_MetricsManager_vfunc_0_0x154ba58((this - 16));
        *(int64_t*)((this - 0x18)) = &vtable_Sexy_LazySingleton_PVZMetricsManager;
        *(int64_t*)(&g_data_0x2572040) = 0;
        return operator_delete@plt((this - 0x18));
        // 0x8667e0..0x866820: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x866820 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    auto PVZMetricsManager_0x18_vfunc_3_0x866820(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x866820..0x866824: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x87d088 (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_87d088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x168));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x170));
        if (*(int64_t*)((char*)(x0) + 0x168) != *(int64_t*)((char*)(x0) + 0x170)) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x19 = (int64_t)(v1_1);
            x20 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x21)) >> 1) : *(int64_t*)((char*)(x21) + 0x8));
                x8 = (int64_t)(((uint64_t)(*(uint8_t*)(x21)) >> 1));
                x9 = (int64_t)(*(uint8_t*)(x21));
                if (v2_1 == x19) {
                    x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
                    if ((((int32_t)x9) & 1) == 0) {
                        if (x19 == 0) goto loc_87d140;
                        x9 = 0;
                        do {
                            if (((int32_t)(*(uint8_t*)((char*)((x21 + x9)) + 0x1))) != ((int32_t)(*(uint8_t*)((char*)(x20) + x9)))) goto loc_87d128;
                            x9 = (int64_t)((x9 + 1));
                        } while (x8 != x9);
                        goto loc_87d140;
                    }
                    if (x19 == 0) goto loc_87d140;
                    auto call_10_1 = memcmp@plt(x0, x20, x19);
                    x0 = (int64_t)(call_10_1);
                    if (((int32_t)(x0)) == 0) goto loc_87d140;
                }
                loc_87d128:
                x21 = (int64_t)((x21 + 40));
            } while (x21 != x22);
        }
        loc_87d154:
        return x0;
        loc_87d140:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x1c), -1.0f); // 0x87d148
        if (*(float*)((char*)(x21) + 0x1c) == -1.0f) {
        }
        goto loc_87d154;
        // 0x87d088..0x87d164: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x154d950 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    auto PVZMetricsManager_0x18_vfunc_2_0x154d950(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return Sexy_MetricsManager_vfunc_13_0x154d860((this - 16));
        // 0x154d950..0x154d958: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x154e10c (16 bytes, 4 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    auto PVZMetricsManager_0x10_vfunc_2_0x154e10c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) != 0) {
            return sub_154c78c((x0 - 8));
        }
        return x0;
        // 0x154e10c..0x154e11c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (3 slots of 0x23a43b0) ---
    //   [0] 0x8664dc  own implementation (rendered above); introduced by N4Sexy13LazySingletonI17PVZMetricsManagerEE
    //   [1] 0x866518  own implementation (rendered above); introduced by N4Sexy13LazySingletonI17PVZMetricsManagerEE; deleting destructor (calls operator delete)
    //   [2] 0x83704c  own implementation (rendered above); introduced by PVZMetricsManager
};
