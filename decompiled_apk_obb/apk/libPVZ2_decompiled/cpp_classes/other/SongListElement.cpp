// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SongListElement | VTable: 0x23a8a70 (7 virtual slots) | type_info 0x23a8ab0 | sizeof: 0x68 (104 bytes)
// C++ name: SongListElement
// Inheritance (RTTI primary bases): SongListElement -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class SongListElement : public Sexy_RtObject {
public:
    // Member Fields (8 RtClass / accessed offsets):
    void* SongName; // +0x8 (SongListElement :: std::string, default="")
    char* SongName_data; // +0x18 (SongListElement::SongName.__data_ :: char*)
    void* SongLength; // +0x20 (SongListElement :: std::string, default="")
    char* SongLength_data; // +0x30 (SongListElement::SongLength.__data_ :: char*)
    void* EventName; // +0x38 (SongListElement :: std::string, default="")
    char* EventName_data; // +0x48 (SongListElement::EventName.__data_ :: char*)
    void* World; // +0x50 (SongListElement :: std::string, default="")
    char* World_data; // +0x60 (SongListElement::World.__data_ :: char*)

    // vtable[0] @ 0x88604c (104 bytes, 26 instructions)
    // strings: ["SongListElement"]
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572588));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572588) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("SongListElement", call_1_2, &SongListElement_construct_0x8860b4);
            SongListElement_registerClass_0x8860f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572588));
        }
        return x0;
        // 0x88604c..0x8860b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8862d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8862d8..0x8862e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x886f1c (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SongListElement;
        if (((this->World) & 1) == 0) {
            if (((this->EventName) & 1) != 0) goto loc_886f84;
            loc_886f4c: // loop header
            if (((this->SongLength) & 1) != 0) goto loc_886f94;
            loc_886f54: // loop header
            if (((this->SongName) & 1) != 0) {
                loc_886f5c: // loop header
                operator_delete@plt(this->SongName_data);
            }
            loc_886f64: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->World_data);
        if (((this->EventName) & 1) == 0) goto loc_886f4c;
        loc_886f84:
        operator_delete@plt(this->EventName_data);
        if (((this->SongLength) & 1) == 0) goto loc_886f54;
        loc_886f94:
        operator_delete@plt(this->SongLength_data);
        if (((this->SongName) & 1) != 0) goto loc_886f5c;
        goto loc_886f64;
        // 0x886f1c..0x886fa8: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x88e028 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_SongListElement;
        if (((this->World) & 1) == 0) {
            if (((this->EventName) & 1) != 0) goto loc_88e098;
            loc_88e058: // loop header
            if (((this->SongLength) & 1) != 0) goto loc_88e0a8;
            loc_88e060: // loop header
            if (((this->SongName) & 1) != 0) {
                loc_88e068: // loop header
                operator_delete@plt(this->SongName_data);
            }
            loc_88e070: // loop header
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->World_data);
        if (((this->EventName) & 1) == 0) goto loc_88e058;
        loc_88e098:
        operator_delete@plt(this->EventName_data);
        if (((this->SongLength) & 1) == 0) goto loc_88e060;
        loc_88e0a8:
        operator_delete@plt(this->SongLength_data);
        if (((this->SongName) & 1) != 0) goto loc_88e068;
        goto loc_88e070;
        // 0x88e028..0x88e0bc: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x885fe4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto SongListElement_getRtClass_0x885fe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572588));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572588) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("SongListElement", call_1_2, &SongListElement_construct_0x8860b4);
            SongListElement_registerClass_0x8860f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572588));
        }
        return x0;
        // 0x885fe4..0x88604c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8860b4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    auto SongListElement_construct_0x8860b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(104);
        sub_8861b8();
        return call_0_1;
        // 0x8860b4..0x8860f4: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8860f4 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto SongListElement_registerClass_0x8860f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SongListElement";
                auto vcall_2_1 = x0->vfunc_5(sp, &SongListElement_buildSymbols_0x8862e0, 104, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x8860f4..0x8861b8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8861b8 (288 bytes, 72 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8861b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_SongListElement;
        memset@plt((arg0 + 8), 0, 96);
        sub_5afa28((arg0 + 8), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 32), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 56), g_data_0x1c7dc30, 0);
        auto call_0_6 = sub_5afa28((arg0 + 0x50), g_data_0x1c7dc30, 0);
        return call_0_6;
        // 0x8861b8..0x8862d8: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8862e0 (812 bytes, 203 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto SongListElement_buildSymbols_0x8862e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572588));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x588) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("SongListElement", call_1_2, &SongListElement_construct_0x8860b4);
            SongListElement_registerClass_0x8860f4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x588));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x588));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x588) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("SongListElement", call_3_2, &SongListElement_construct_0x8860b4);
            SongListElement_registerClass_0x8860f4();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x588));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_1 = 0x656d614e676e6f53;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "SongLength";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, sp, 32, vcall_6_2);
        sso_0 = "EventName";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 56, vcall_8_2);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 10;
        local_1 = 0x6c726f57;
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, sp, 80, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x8862e0..0x88660c: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23a8a70) ---
    //   [0] 0x88604c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8862d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x886f1c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x88e028  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
