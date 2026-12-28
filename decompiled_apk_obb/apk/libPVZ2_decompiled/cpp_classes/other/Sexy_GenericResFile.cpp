// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::GenericResFile | VTable: 0x24e0ad8 (7 virtual slots) | type_info 0x24e0b10
// C++ name: Sexy::GenericResFile
// Inheritance (RTTI primary bases): Sexy::GenericResFile -> Sexy::BaseResource -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_GenericResFile : public Sexy_BaseResource {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28

    // vtable[0] @ 0x16404c0 (104 bytes, 26 instructions)
    // strings: ["GenericResFile"]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4510));
        if (x0 == 0) {
            auto call_1_1 = ResourceClass_construct_0x1631720();
            *(int64_t*)(&g_data_0x25a4510) = call_1_1;
            auto call_1_2 = sub_1631774();
            call_1_1->vfunc_8("GenericResFile", call_1_2, g_data_0x1640528);
            sub_16405c8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4510));
        }
        return x0;
        // 0x16404c0..0x1640528: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1640638 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1640638..0x1640640: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x164f85c (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_GenericResFile;
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        this->vtable = &vtable_Sexy_BaseResource;
        RtWeakPtr_Reset_0x14d9154((this + 16));
        RtWeakPtr_Reset_0x14d9154((this + 0x8));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x164f85c..0x164f8c0: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x164f8c0 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_GenericResFile;
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        this->vtable = &vtable_Sexy_BaseResource;
        RtWeakPtr_Reset_0x14d9154((this + 16));
        RtWeakPtr_Reset_0x14d9154((this + 0x8));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x164f8c0..0x164f92c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1640528 (160 bytes, 40 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_Sexy_BaseResource;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 0x8));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 16));
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_Sexy_GenericResFile;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x1640528..0x16405c8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0x16405c8 (112 bytes, 28 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16405c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x25a4510));
        if (x19 == 0) {
            auto call_1_1 = ResourceClass_construct_0x1631720();
            *(int64_t*)(&g_data_0x25a4510) = call_1_1;
            auto call_1_2 = sub_1631774();
            call_1_1->vfunc_8("GenericResFile", call_1_2, g_data_0x1640528);
            sub_16405c8();
            x19 = (int64_t)(*(int64_t*)(&g_data_0x25a4510));
        }
        auto call_2_1 = sub_1640640();
        *(int64_t*)((char*)(x19) + 0x48) = call_2_1;
        return call_2_1;
        // 0x16405c8..0x1640638: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1640640 (284 bytes, 71 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1640640(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4568));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(128);
            sub_163a40c();
            *(int64_t*)(call_1_1) = &vtable_Sexy_ResourceInfoClass;
            *(int32_t*)((char*)(call_1_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x50) = 0;
            *(int64_t*)((call_1_1 + 0x70)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x78) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x60) = g_data_0x1c48058;
            *(int64_t*)((char*)(call_1_1) + 0x68) = (call_1_1 + 0x70);
            *(int64_t*)(&g_data_0x25a4568) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25a4520));
            x19 = (int64_t)(call_1_1);
            x23 = (int64_t)(&vtable_Sexy_ResourceInfoClass);
            x24 = (int64_t)(g_data_0x1c48058);
            if (x2 == 0) {
                auto call_2_1 = operator_new@plt(128);
                sub_163a40c();
                *(int32_t*)((char*)(call_2_1) + 0x58) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x48) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x50) = 0;
                *(int64_t*)(call_2_1) = (x23 + 16);
                *(int64_t*)((call_2_1 + 0x70)) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x78) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x60) = x24;
                *(int64_t*)((char*)(call_2_1) + 0x68) = (call_2_1 + 0x70);
                *(int64_t*)((char*)(x22) + 0x520) = call_2_1;
                auto call_2_3 = RtObject_getRtClass_0x1639f80();
                Sexy_RtClass_vfunc_8_0x163ac20(call_2_1, "ResourceInfo", call_2_3, g_data_0x1640aec);
                x2 = (int64_t)(*(int64_t*)((char*)(x22) + 0x520));
            }
            Sexy_RtClass_vfunc_8_0x163ac20(x19, "ResourceInfoTypes::GenericResFileRes", x2, g_data_0x16420d0);
            sub_1642120();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25a4568));
        }
        return x0;
        // 0x1640640..0x164075c: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x16420d0 (80 bytes, 20 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_16420d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(136);
        sub_164f978();
        *(int64_t*)(call_0_1) = &vtable_Sexy_ResourceInfoTypes_GenericResFileRes;
        return call_0_1;
        // 0x16420d0..0x1642120: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1642120 (268 bytes, 67 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1642120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_1640640();
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25a4510));
        x19 = (int64_t)(call_0_1);
        if (x8 == 0) {
            auto call_1_1 = ResourceClass_construct_0x1631720();
            *(int64_t*)(&g_data_0x25a4510) = call_1_1;
            auto call_1_2 = sub_1631774();
            call_1_1->vfunc_8("GenericResFile", call_1_2, g_data_0x1640528);
            sub_16405c8();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25a4510));
        }
        *(int64_t*)((char*)(x19) + 0x48) = x8;
        auto call_2_1 = sub_1640640();
        auto call_2_2 = sub_14d8788();
        auto call_2_3 = sub_14d8934(call_2_2, "F");
        auto call_2_4 = sub_14d8788();
        sub_14d89c4(call_2_4, ((int32_t)(((int32_t)(call_2_3)))));
        auto call_2_6 = sub_14d8788();
        sub_14d896c(call_2_6, ((int32_t)(((int32_t)(call_2_3)))));
        x19 = (int64_t)(((int32_t)(call_2_3)));
        x20 = (int64_t)(call_2_1);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_3_1 = sub_14d8788();
            sub_14d89ec(call_3_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_3_3 = sub_14d8788();
            sub_14d89c4(call_3_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_3_5 = sub_14d8788();
            auto call_3_6 = sub_14d896c(call_3_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_3_6;
        }
        auto call_4_1 = sub_14d8788();
        auto call_4_2 = sub_14d89ec(call_4_1, ((int32_t)x19));
        return call_4_2;
        // 0x1642120..0x164222c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24e0ad8) ---
    //   [0] 0x16404c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1640638  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x164f85c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x164f8c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
