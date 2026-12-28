// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EventAlertManager | VTable: 0x238f220 (7 virtual slots) | type_info 0x238f260 | sizeof: 0x70 (112 bytes)
// C++ name: EventAlertManager
// Inheritance (RTTI primary bases): EventAlertManager -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EventAlertManager : public Sexy_RtObject {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8

    // vtable[0] @ 0x6ec8d4 (100 bytes, 25 instructions)
    // strings: ["EventAlertManager"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ddd0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ddd0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("EventAlertManager", call_1_2, &EventAlertManager_construct_0x6ec938);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ddd0));
        }
        return x0;
        // 0x6ec8d4..0x6ec938: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6ec9e8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6ec9e8..0x6ec9f0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6eca88 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EventAlertManager;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_1();
            this->ptr_8 = 0;
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x6eca88..0x6ecaf8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x6ecaf8 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EventAlertManager;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            x0->vfunc_1();
            this->ptr_8 = 0;
        }
        sub_96cad4(*(int64_t*)(0x2513070), this);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x6ecaf8..0x6ecb70: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6ec870 (100 bytes, 25 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto EventAlertManager_getRtClass_0x6ec870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ddd0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256ddd0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("EventAlertManager", call_1_2, &EventAlertManager_construct_0x6ec938);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ddd0));
        }
        return x0;
        // 0x6ec870..0x6ec8d4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6ec938 (176 bytes, 44 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    auto EventAlertManager_construct_0x6ec938(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int32_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)(call_0_1) = &vtable_EventAlertManager;
        *(int64_t*)((char*)(call_0_1) + 0x10) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        auto call_0_3 = operator_new@plt(624);
        sub_133f4d4(call_0_3);
        *(int64_t*)((char*)(call_0_1) + 0x8) = call_0_3;
        return call_0_1;
        // 0x6ec938..0x6ec9e8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x7a26bc (192 bytes, 48 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a26bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        *(int32_t*)((char*)(arg0) + 0x4c) = ((int32_t)(arg1));
        sub_5ba964((arg0 + 200), g_data_0x1c48058, 0);
        sub_5ba964((arg0 + 176), g_data_0x1c48058, 0);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe8)))->vfunc_44(0);
        auto vcall_0_4 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xe0)))->vfunc_44(0);
        x0 = (int64_t)(vcall_0_4);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) != 4) {
            auto call_1_1 = sub_7a277c(arg0, /* sret_x8= */ sp);
            *(int64_t*)((char*)(arg0) + 0x24) = local_0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x7a26bc..0x7a277c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x7a277c (248 bytes, 62 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7a277c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4c));
        if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x4c)))) <= (uint64_t)(4)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1ba7cd0) + (x8 << 2)) + g_data_0x1ba7cd0)))))) { // jump table @ 0x1ba7cd0
                case 0: case 1: goto loc_7a27b0;
                case 2: goto loc_7a2818;
                case 3: goto loc_7a283c;
                case 4: goto loc_7a2868;
                default: goto loc_7a27f4;
            }
            loc_7a27b0:
            auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
            *(int32_t*)(sret_x8) = ((int32_t)(call_2_1));
            auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 73);
            sub_5d7904(g_data_0x25706d0);
            auto call_2_4 = sub_152362c();
            x0 = (int64_t)((((int32_t)(call_2_4)) + ((int32_t)(((int32_t)(call_2_2))))));
            goto loc_7a2864;
        }
        loc_7a27f4:
        auto call_3_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 100);
        *(int32_t*)(sret_x8) = ((int32_t)(call_3_1));
        x8 = (int64_t)(*(int64_t*)(0x25a4618));
        loc_7a285c:
        auto call_6_1 = sub_6d0e74(x8);
        x0 = (int64_t)(call_6_1);
        loc_7a2864:
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)x0);
        loc_7a2868:
        return x0;
        loc_7a2818:
        auto call_4_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 300);
        *(int32_t*)(sret_x8) = ((int32_t)(call_4_1));
        x8 = (int64_t)(*(int64_t*)(0x25a4618));
        goto loc_7a285c;
        loc_7a283c:
        auto call_5_1 = sub_6d0e74(*(int64_t*)(0x25a4618), 320);
        *(int32_t*)(sret_x8) = ((int32_t)(call_5_1));
        x8 = (int64_t)(*(int64_t*)(0x25a4618));
        goto loc_7a285c;
        // 0x7a277c..0x7a2874: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x133f4d4 (196 bytes, 49 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133f4d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_7a1460(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>(&vtable_WorldMapEventAlert), 1, (&vtable_WorldMapEventAlert + 128));
        *(int64_t*)((char*)(arg0) + 0x248) = 0;
        *(int64_t*)((char*)(arg0) + 0x240) = 0;
        *(int64_t*)((char*)(arg0) + 0x238) = 0;
        *(__int128*)(arg0) = fv0_2;
        *(double*)((char*)(arg0) + 0x258) = 0.0f;
        *(double*)((char*)(arg0) + 0x228) = 4.243991582e-314;
        sub_7a26bc(arg0, 4);
        *(int32_t*)((char*)(arg0) + 0x10) = 2;
        auto call_0_4 = sub_5afa28((arg0 + 568), "POPANIM_WORLDMAP_YETI_ICON", 26);
        *(int64_t*)((char*)(arg0) + 0x250) = 0;
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        *(uint8_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x260) = 0;
        *(int64_t*)((arg0 + 614)) = 0;
        return call_0_4;
        // 0x133f4d4..0x133f598: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x238f220) ---
    //   [0] 0x6ec8d4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6ec9e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6eca88  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x6ecaf8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
