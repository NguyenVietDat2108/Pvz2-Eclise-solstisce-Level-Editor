// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ToolPacketProps | VTable: 0x23cbcf8 (7 virtual slots) | type_info 0x23cbd30 | sizeof: 0xc8 (200 bytes)
// C++ name: ToolPacketProps
// Inheritance (RTTI primary bases): ToolPacketProps -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ToolPacketProps : public ObjectTypeDescriptor {
public:
    // Member Fields (17 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* ToolPacketClass; // +0x20 (ToolPacketProps :: std::string, default="")
    char* ToolPacketClass_data; // +0x30 (ToolPacketProps::ToolPacketClass.__data_ :: char*)
    void* ResourceGroup; // +0x38 (ToolPacketProps :: std::string, default="")
    char* ResourceGroup_data; // +0x48 (ToolPacketProps::ResourceGroup.__data_ :: char*)
    void* TypeToSpawn; // +0x50 (ToolPacketProps :: std::string, default="")
    char* TypeToSpawn_data; // +0x60 (ToolPacketProps::TypeToSpawn.__data_ :: char*)
    float SpawnOffset; // +0x68 (ToolPacketProps :: SexyVector2, default={"x":0,"y":0})
    void* SpawnSound; // +0x70 (ToolPacketProps :: std::string, default="")
    char* SpawnSound_data; // +0x80 (ToolPacketProps::SpawnSound.__data_ :: char*)
    void* CursorPopAnim; // +0x88 (ToolPacketProps :: std::string, default="")
    char* CursorPopAnim_data; // +0x98 (ToolPacketProps::CursorPopAnim.__data_ :: char*)
    void* CursorAnim; // +0xa0 (ToolPacketProps :: std::string, default="")
    char* CursorAnim_data; // +0xb0 (ToolPacketProps::CursorAnim.__data_ :: char*)
    float CursorOffset; // +0xb8 (ToolPacketProps :: SexyVector2, default={"x":0,"y":0})
    int32_t PowerTileType; // +0xc0 (ToolPacketProps :: PowerTileClass)

    // vtable[0] @ 0xac1370 (104 bytes, 26 instructions)
    // strings: ["ToolPacketProps"]
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25781c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25781c0) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("ToolPacketProps", call_1_2, &ToolPacketProps_construct_0xac13d8);
            ToolPacketProps_registerClass_0xac143c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25781c0));
        }
        return x0;
        // 0xac1370..0xac13d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xac1500 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xac1500..0xac1508: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xac396c (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ToolPacketProps;
        if (((this->CursorAnim) & 1) == 0) {
            if (((this->CursorPopAnim) & 1) != 0) goto loc_ac3a04;
            loc_ac399c: // loop header
            if (((this->SpawnSound) & 1) != 0) goto loc_ac3a14;
            loc_ac39a4: // loop header
            if (((this->TypeToSpawn) & 1) != 0) goto loc_ac3a24;
            loc_ac39ac: // loop header
            if (((this->ResourceGroup) & 1) != 0) goto loc_ac3a34;
            loc_ac39b4: // loop header
            if (((this->ToolPacketClass) & 1) != 0) {
                loc_ac39bc: // loop header
                operator_delete@plt(this->ToolPacketClass_data);
            }
            loc_ac39c4: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->CursorAnim_data);
        if (((this->CursorPopAnim) & 1) == 0) goto loc_ac399c;
        loc_ac3a04:
        operator_delete@plt(this->CursorPopAnim_data);
        if (((this->SpawnSound) & 1) == 0) goto loc_ac39a4;
        loc_ac3a14:
        operator_delete@plt(this->SpawnSound_data);
        if (((this->TypeToSpawn) & 1) == 0) goto loc_ac39ac;
        loc_ac3a24:
        operator_delete@plt(this->TypeToSpawn_data);
        if (((this->ResourceGroup) & 1) == 0) goto loc_ac39b4;
        loc_ac3a34:
        operator_delete@plt(this->ResourceGroup_data);
        if (((this->ToolPacketClass) & 1) != 0) goto loc_ac39bc;
        goto loc_ac39c4;
        // 0xac396c..0xac3a48: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xac3a48 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ToolPacketProps_vfunc_2_0xac396c(this);
        return operator_delete@plt(this);
        // 0xac3a48..0xac3a6c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xac1308 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto ToolPacketProps_getRtClass_0xac1308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25781c0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25781c0) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("ToolPacketProps", call_1_2, &ToolPacketProps_construct_0xac13d8);
            ToolPacketProps_registerClass_0xac143c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25781c0));
        }
        return x0;
        // 0xac1308..0xac1370: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xac13d8 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    auto ToolPacketProps_construct_0xac13d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(200);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = &vtable_ToolPacketProps;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        memset@plt((call_0_1 + 32), 0, 160);
        return call_0_1;
        // 0xac13d8..0xac143c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xac143c (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto ToolPacketProps_registerClass_0xac143c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ToolPacketProps";
                auto vcall_2_1 = x0->vfunc_5(sp, &ToolPacketProps_buildSymbols_0xac1508, 200, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xac143c..0xac1500: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xac1508 (1748 bytes, 437 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto ToolPacketProps_buildSymbols_0xac1508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25781c0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x1c0) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("ToolPacketProps", call_1_2, &ToolPacketProps_construct_0xac13d8);
            ToolPacketProps_registerClass_0xac143c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x1c0) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("ToolPacketProps", call_3_2, &ToolPacketProps_construct_0xac13d8);
            ToolPacketProps_registerClass_0xac143c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x1c0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "ToolPacketClass";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_6_3);
        sso_20 = "ResourceGroup";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 56, vcall_8_2);
        sso_20 = "TypeToSpawn";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 80, vcall_10_2);
        sso_20 = "CursorPopAnim";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 136, vcall_12_2);
        sso_20 = "CursorAnim";
        auto vcall_14_1 = arg0->vfunc_7(4, 1);
        auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 160, vcall_14_2);
        sso_20 = "CursorOffset";
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_18 = 0;
        local_11 = 0x32726f;
        auto call_16_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 184, call_16_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_18 = 0;
        sso_20 = "PowerTileType";
        std::string sso_8 = "PowerTileClass";
        auto call_20_1 = sub_161b22c(arg0, &sso_8);
        arg0->vfunc_13(arg1, &sso_20, 192, call_20_1);
        sso_20 = "SpawnOffset";
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 22;
        local_11 = 0x32726f;
        auto call_24_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 104, call_24_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "SpawnSound";
        auto vcall_28_1 = arg0->vfunc_7(4, 1);
        auto vcall_28_2 = arg0->vfunc_10(0, vcall_28_1, 0);
        auto vcall_28_3 = arg0->vfunc_13(arg1, &sso_20, 112, vcall_28_2);
        x0 = (int64_t)(vcall_28_3);
        return x0;
        // 0xac1508..0xac1bdc: 437 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23cbcf8) ---
    //   [0] 0xac1370  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xac1500  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xac396c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xac3a48  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
