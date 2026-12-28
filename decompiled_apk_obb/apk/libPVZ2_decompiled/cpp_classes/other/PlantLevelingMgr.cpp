// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantLevelingMgr | VTable: 0x24d94f0 (6 virtual slots) | type_info 0x24d95a0 | sizeof: 0x90 (144 bytes)
// C++ name: PlantLevelingMgr
// Inheritance (RTTI primary bases): PlantLevelingMgr -> N4Sexy13LazySingletonI16PlantLevelingMgrEE
// Output group: other
// All direct bases: N4Sexy13LazySingletonI16PlantLevelingMgrEE@+0x0, CurrentProfileTracker@+0x8, Sexy::RtObject@+0x18
// Secondary vtable 0x24d9530 (offset_to_top -8, 4 slots): 0x147e2c4, 0x147e1e0, 0x147e214, 0x147e290
// Secondary vtable 0x24d9560 (offset_to_top -24, 7 slots): 0x147d464, 0x147d5d4, 0x147e1e8, 0x147e23c, 0x163a0b8, 0x163a0ec, 0x163a0f4
#pragma once
#include "../../arm64_intrinsics.h"

class PlantLevelingMgr : public Sexy_LazySingleton_PlantLevelingMgr {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    uint8_t u8_48; // +0x48
    int64_t ptr_58; // +0x58
    uint8_t u8_60; // +0x60
    int64_t ptr_70; // +0x70
    int64_t ptr_80; // +0x80

    // vtable[0] @ 0x147e0c0 (288 bytes, 72 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = simd_insert_u64(std::bit_cast<double>(&vtable_PlantLevelingMgr), 1, (&vtable_PlantLevelingMgr + 80));
        *(int64_t*)((this + 0x18)) = (&vtable_PlantLevelingMgr + 128);
        sub_96cad4(*(int64_t*)(0x2513070), this);
        sub_c8fb58((this + 120), this->ptr_80);
        x20 = (int64_t)((this + 8));
        x21 = (int64_t)((this + 0x18));
        if (((this->u8_60) & 1) == 0) {
            if (((this->u8_48) & 1) != 0) goto loc_147e188;
            loc_147e130: // loop header
            x0 = (int64_t)(this->ptr_28);
            if (x0 != 0) {
                loc_147e138: // loop header
                this->ptr_30 = x0;
                operator_delete@plt(x0);
            }
            loc_147e140: // loop header
            Sexy_RtObject_vfunc_2_0x163b344(this);
            auto call_4_2 = CurrentProfileTracker_vfunc_1_0x9d423c(x20);
            this->vtable = &vtable_Sexy_LazySingleton_PlantLevelingMgr;
            *(int64_t*)(&g_data_0x256b778) = 0;
            return call_4_2;
        }
        operator_delete@plt(this->ptr_70);
        if (((this->u8_48) & 1) == 0) goto loc_147e130;
        loc_147e188:
        operator_delete@plt(this->ptr_58);
        x0 = (int64_t)(this->ptr_28);
        if (x0 != 0) goto loc_147e138;
        goto loc_147e140;
        // 0x147e0c0..0x147e1e0: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x147e1f0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantLevelingMgr_vfunc_0_0x147e0c0(this);
        return operator_delete@plt(this);
        // 0x147e1f0..0x147e214: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x147d5cc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x147d5cc..0x147d5d4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x147d3fc (104 bytes, 26 instructions)
    // strings: ["PlantLevelingMgr"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595bb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595bb0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PlantLevelingMgr", call_1_2, &PlantLevelingMgr_construct_0x147d4cc);
            PlantLevelingMgr_registerClass_0x147d50c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595bb0));
        }
        return x0;
        // 0x147d3fc..0x147d464: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x147e2b8 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_20 = (this + 40);
        return;
        // 0x147e2b8..0x147e2c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x147e268 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_124d088(arg1);
        this->ptr_20 = call_0_1;
        return call_0_1;
        // 0x147e268..0x147e290: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x124d088 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_124d088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 1168);
        // 0x124d088..0x124d090: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147d394 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto PlantLevelingMgr_getRtClass_0x147d394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595bb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595bb0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PlantLevelingMgr", call_1_2, &PlantLevelingMgr_construct_0x147d4cc);
            PlantLevelingMgr_registerClass_0x147d50c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595bb0));
        }
        return x0;
        // 0x147d394..0x147d3fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x147d464 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto PlantLevelingMgr_0x18_vfunc_0_0x147d464(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595bb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595bb0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PlantLevelingMgr", call_1_2, &PlantLevelingMgr_construct_0x147d4cc);
            PlantLevelingMgr_registerClass_0x147d50c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595bb0));
        }
        return x0;
        // 0x147d464..0x147d4cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x147d4cc (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto PlantLevelingMgr_construct_0x147d4cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(144);
        sub_147de88();
        return call_0_1;
        // 0x147d4cc..0x147d50c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x147d50c (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto PlantLevelingMgr_registerClass_0x147d50c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantLevelingMgr";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantLevelingMgr_buildSymbols_0x147d5dc, 144, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x147d50c..0x147d5cc: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x147d5d4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto PlantLevelingMgr_0x18_vfunc_1_0x147d5d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x147d5d4..0x147d5dc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147d5dc (188 bytes, 47 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto PlantLevelingMgr_buildSymbols_0x147d5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595bb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595bb0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("PlantLevelingMgr", call_1_2, &PlantLevelingMgr_construct_0x147d4cc);
            PlantLevelingMgr_registerClass_0x147d50c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595bb0));
        }
        auto call_2_1 = sub_163b0dc(x0, arg1);
        x0 = (int64_t)(call_2_1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2595bb0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595bb0) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("PlantLevelingMgr", call_3_2, &PlantLevelingMgr_construct_0x147d4cc);
            auto call_3_4 = PlantLevelingMgr_registerClass_0x147d50c();
            x0 = (int64_t)(call_3_4);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2595bb0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        return x0;
        // 0x147d5dc..0x147d698: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x147e058 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_147e058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_c8fb58((arg0 + 48), *(int64_t*)((char*)(arg0) + 0x38));
        x0 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
            x0 = (int64_t)(call_1_1);
        }
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x147e058..0x147e0a8: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x147e0a8 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_147e0a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x147e0a8..0x147e0c0: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x147e1e0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto PlantLevelingMgr_0x8_vfunc_1_0x147e1e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantLevelingMgr_vfunc_0_0x147e0c0((this - 8));
        // 0x147e1e0..0x147e1e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147e1e8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto PlantLevelingMgr_0x18_vfunc_2_0x147e1e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantLevelingMgr_vfunc_0_0x147e0c0((this - 24));
        // 0x147e1e8..0x147e1f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147e214 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto PlantLevelingMgr_0x8_vfunc_2_0x147e214(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantLevelingMgr_vfunc_0_0x147e0c0((this - 8));
        return operator_delete@plt((this - 8));
        // 0x147e214..0x147e23c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147e23c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto PlantLevelingMgr_0x18_vfunc_3_0x147e23c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantLevelingMgr_vfunc_0_0x147e0c0((this - 24));
        return operator_delete@plt((this - 24));
        // 0x147e23c..0x147e264: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147e290 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto PlantLevelingMgr_0x8_vfunc_3_0x147e290(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_124d088(arg1);
        this->ptr_18 = call_0_1;
        return call_0_1;
        // 0x147e290..0x147e2b8: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x147e2c4 (12 bytes, 3 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto PlantLevelingMgr_0x8_vfunc_0_0x147e2c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_18 = (this + 32);
        return;
        // 0x147e2c4..0x147e2d0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x24d94f0) ---
    //   [0] 0x147e0c0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI16PlantLevelingMgrEE; deleting destructor (calls operator delete)
    //   [1] 0x147e1f0  own implementation (rendered above); introduced by N4Sexy13LazySingletonI16PlantLevelingMgrEE; deleting destructor (calls operator delete)
    //   [2] 0x147d5cc  own implementation (rendered above); introduced by PlantLevelingMgr
    //   [3] 0x147d3fc  own implementation (rendered above); introduced by PlantLevelingMgr
    //   [4] 0x147e2b8  own implementation (rendered above); introduced by PlantLevelingMgr
    //   [5] 0x147e268  own implementation (rendered above); introduced by PlantLevelingMgr
};
