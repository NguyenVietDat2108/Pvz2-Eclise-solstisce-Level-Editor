// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DamagePhase | VTable: 0x24c0aa0 (7 virtual slots) | type_info 0x24c0ae0 | sizeof: 0x40 (64 bytes)
// C++ name: DamagePhase
// Inheritance (RTTI primary bases): DamagePhase -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DamagePhase : public Sexy_RtObject {
public:
    // Member Fields (5 RtClass / accessed offsets):
    float StartAtHealthPercent; // +0x8 (DamagePhase :: float)
    void* Animation; // +0x10 (DamagePhase :: std::string, default="")
    char* Animation_data; // +0x20 (DamagePhase::Animation.__data_ :: char*)
    int64_t Layers; // +0x28 (DamagePhase :: std::vector<std::string>, default=[])
    int64_t Layers_end; // +0x30 (DamagePhase::Layers.__end_ :: int64_t)

    // vtable[0] @ 0x12ffc64 (104 bytes, 26 instructions)
    // strings: ["DamagePhase"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590bb0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("DamagePhase", call_1_2, &DamagePhase_construct_0x12ffccc);
            DamagePhase_registerClass_0x12ffd28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bb0));
        }
        return x0;
        // 0x12ffc64..0x12ffccc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12ffdf0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12ffdf0..0x12ffdf8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x13008a4 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DamagePhase;
        x20 = (int64_t)(this->Layers);
        if (x20 != 0) {
            x8 = (int64_t)(this->Layers_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->Layers);
                goto loc_1300908;
            }
            x0 = (int64_t)(x20);
            loc_1300908:
            this->Layers_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->Animation) & 1) != 0) {
            operator_delete@plt(this->Animation_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x13008a4..0x1300934: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1300934 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_DamagePhase;
        x20 = (int64_t)(this->Layers);
        if (x20 != 0) {
            x8 = (int64_t)(this->Layers_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->Layers);
                goto loc_1300998;
            }
            x0 = (int64_t)(x20);
            loc_1300998:
            this->Layers_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->Animation) & 1) != 0) {
            operator_delete@plt(this->Animation_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1300934..0x13009cc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x12ffbfc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto DamagePhase_getRtClass_0x12ffbfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bb0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590bb0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("DamagePhase", call_1_2, &DamagePhase_construct_0x12ffccc);
            DamagePhase_registerClass_0x12ffd28();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590bb0));
        }
        return x0;
        // 0x12ffbfc..0x12ffc64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12ffccc (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto DamagePhase_construct_0x12ffccc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_DamagePhase;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x12ffccc..0x12ffd28: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12ffd28 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto DamagePhase_registerClass_0x12ffd28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DamagePhase";
                auto vcall_2_1 = x0->vfunc_5(sp, &DamagePhase_buildSymbols_0x12ffdf8, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12ffd28..0x12ffdf0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12ffdf8 (744 bytes, 186 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto DamagePhase_buildSymbols_0x12ffdf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2590bb0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xbb0) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("DamagePhase", call_1_2, &DamagePhase_construct_0x12ffccc);
            DamagePhase_registerClass_0x12ffd28();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbb0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbb0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xbb0) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("DamagePhase", call_3_2, &DamagePhase_construct_0x12ffccc);
            DamagePhase_registerClass_0x12ffd28();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xbb0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "StartAtHealthPercent";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 8, vcall_4_1);
        sso_20 = "Animation";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_6_2);
        local_30 = 0;
        local_20 = 12;
        local_0 = 0;
        local_10 = 0;
        auto call_8_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_8_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        auto call_8_2 = sub_5c2ba8(arg0, sp);
        auto vcall_8_3 = arg0->vfunc_13(arg1, &local_20, 40, call_8_2);
        x0 = (int64_t)(vcall_8_3);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x12ffdf8..0x13000e0: 186 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24c0aa0) ---
    //   [0] 0x12ffc64  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12ffdf0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x13008a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1300934  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
