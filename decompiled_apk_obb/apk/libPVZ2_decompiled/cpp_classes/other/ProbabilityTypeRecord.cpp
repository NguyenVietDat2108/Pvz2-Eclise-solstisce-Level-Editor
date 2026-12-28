// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ProbabilityTypeRecord | VTable: 0x23b5320 (7 virtual slots) | type_info 0x23b5360 | sizeof: 0x40 (64 bytes)
// C++ name: ProbabilityTypeRecord
// Inheritance (RTTI primary bases): ProbabilityTypeRecord -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ProbabilityTypeRecord : public ObjectTypeDescriptor {
public:
    // Member Fields (5 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* TypeName; // +0x20 (ProbabilityTypeRecord :: std::string, default="")
    char* TypeName_data; // +0x30 (ProbabilityTypeRecord::TypeName.__data_ :: char*)
    int32_t Weight; // +0x38 (ProbabilityTypeRecord :: long)

    // vtable[0] @ 0x93b9f4 (104 bytes, 26 instructions)
    // strings: ["ProbabilityTypeRecord"]
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574408));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574408) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("ProbabilityTypeRecord", call_1_2, &ProbabilityTypeRecord_construct_0x93ba5c);
            ProbabilityTypeRecord_registerClass_0x93bab8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574408));
        }
        return x0;
        // 0x93b9f4..0x93ba5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x93bb80 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x93bb80..0x93bb88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x93c188 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ProbabilityTypeRecord;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x93c188..0x93c1e8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x93c1e8 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ProbabilityTypeRecord;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        this->vtable = &vtable_ObjectTypeDescriptor;
        if (((this->TypeName) & 1) != 0) {
            operator_delete@plt(this->TypeName_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x93c1e8..0x93c250: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x93b98c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto ProbabilityTypeRecord_getRtClass_0x93b98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574408));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574408) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("ProbabilityTypeRecord", call_1_2, &ProbabilityTypeRecord_construct_0x93ba5c);
            ProbabilityTypeRecord_registerClass_0x93bab8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574408));
        }
        return x0;
        // 0x93b98c..0x93b9f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x93ba5c (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    auto ProbabilityTypeRecord_construct_0x93ba5c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)(call_0_1) = &vtable_ProbabilityTypeRecord;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0x93ba5c..0x93bab8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x93bab8 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto ProbabilityTypeRecord_registerClass_0x93bab8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ProbabilityTypeRecord";
                auto vcall_2_1 = x0->vfunc_5(sp, &ProbabilityTypeRecord_buildSymbols_0x93bb88, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x93bab8..0x93bb80: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x93bb88 (512 bytes, 128 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto ProbabilityTypeRecord_buildSymbols_0x93bb88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574408));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x408) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("ProbabilityTypeRecord", call_1_2, &ProbabilityTypeRecord_construct_0x93ba5c);
            ProbabilityTypeRecord_registerClass_0x93bab8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x408));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x408));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x408) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("ProbabilityTypeRecord", call_3_2, &ProbabilityTypeRecord_construct_0x93ba5c);
            ProbabilityTypeRecord_registerClass_0x93bab8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x408));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_1 = 0x656d614e65707954;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, sp, 32, vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        local_1 = 0x67696557;
        auto vcall_6_1 = arg0->vfunc_7(6, 4);
        auto vcall_6_2 = arg0->vfunc_13(arg1, sp, 56, vcall_6_1);
        x0 = (int64_t)(vcall_6_2);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x93bb88..0x93bd88: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23b5320) ---
    //   [0] 0x93b9f4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x93bb80  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x93c188  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x93c1e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
