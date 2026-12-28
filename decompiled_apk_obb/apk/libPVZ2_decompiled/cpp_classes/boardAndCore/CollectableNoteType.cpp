// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectableNoteType | VTable: 0x2437810 (7 virtual slots) | type_info 0x2437850 | sizeof: 0x1a8 (424 bytes)
// C++ name: CollectableNoteType
// Inheritance (RTTI primary bases): CollectableNoteType -> CollectableType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: boardAndCore (RTTI root CollectableType)
#pragma once
#include "../../arm64_intrinsics.h"

class CollectableNoteType : public CollectableType {
public:
    // Member Fields (27 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    void* CollectableClass; // +0x20 (CollectableType :: std::string, default="")
    float Dimensions; // +0x38 (CollectableType :: SexyVector2, default={"x":0,"y":0})
    float ExpireDuration; // +0x40 (CollectableType :: float, default=3.4028235e+38)
    float FadeOutDuration; // +0x44 (CollectableType :: float, default=0.15)
    float BlinkOutDuration; // +0x48 (CollectableType :: float, default=0)
    bool CollectOnExpire; // +0x4c (CollectableType :: bool, default=false)
    void* SpawnSound; // +0x50 (CollectableType :: std::string, default="")
    void* GroundSound; // +0x68 (CollectableType :: std::string, default="")
    void* CollectSound; // +0x80 (CollectableType :: std::string, default="")
    void* PopAnim; // +0x98 (CollectableType :: std::string, default="")
    float Scale; // +0xb0 (CollectableType :: float, default=1)
    float RewardRayScale; // +0xb4 (CollectableType :: float, default=1)
    void* Animation; // +0xb8 (CollectableType :: std::string, default="animation")
    void* StandaloneImage; // +0xd0 (CollectableType :: std::string, default="")
    void* StandaloneGroup; // +0xe8 (CollectableType :: std::string, default="")
    float RenderOffset; // +0x100 (CollectableType :: SexyVector3, default={"x":0,"y":0,"z":0})
    void* RewardDialogTitle; // +0x110 (CollectableType :: std::string, default="")
    int64_t RewardDialogDescriptions; // +0x128 (CollectableType :: std::vector<std::string>, default=[])
    void* RewardDialogImage; // +0x140 (CollectableType :: std::string, default="")
    bool RewardDoFancyCollect; // +0x158 (CollectableType :: bool, default=false)
    void* LoadGroup; // +0x160 (CollectableNoteType :: std::string, default="")
    char* LoadGroup_data; // +0x170 (CollectableNoteType::LoadGroup.__data_ :: char*)
    void* BackgroundImage; // +0x178 (CollectableNoteType :: std::string, default="")
    char* BackgroundImage_data; // +0x188 (CollectableNoteType::BackgroundImage.__data_ :: char*)
    void* NoteNarrative; // +0x190 (CollectableNoteType :: std::string, default="")
    char* NoteNarrative_data; // +0x1a0 (CollectableNoteType::NoteNarrative.__data_ :: char*)

    // vtable[0] @ 0xde0d98 (104 bytes, 26 instructions)
    // strings: ["CollectableNoteType"]
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585a68));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585a68) = call_1_1;
            auto call_1_2 = CollectableType_getRtClass_0x107385c();
            call_1_1->vfunc_8("CollectableNoteType", call_1_2, &CollectableNoteType_construct_0xde0e00);
            CollectableNoteType_registerClass_0xde0e60();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585a68));
        }
        return x0;
        // 0xde0d98..0xde0e00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xde0f28 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xde0f28..0xde0f30: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xde1254 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CollectableNoteType;
        if (((this->NoteNarrative) & 1) == 0) {
            if (((this->BackgroundImage) & 1) != 0) goto loc_de12b4;
            loc_de1284: // loop header
            if (((this->LoadGroup) & 1) != 0) {
                loc_de128c: // loop header
                operator_delete@plt(this->LoadGroup_data);
            }
            loc_de1294: // loop header
            return CollectableType_vfunc_2_0x6abc08(this);
        }
        operator_delete@plt(this->NoteNarrative_data);
        if (((this->BackgroundImage) & 1) == 0) goto loc_de1284;
        loc_de12b4:
        operator_delete@plt(this->BackgroundImage_data);
        if (((this->LoadGroup) & 1) != 0) goto loc_de128c;
        goto loc_de1294;
        // 0xde1254..0xde12c8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xde12c8 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CollectableNoteType;
        if (((this->NoteNarrative) & 1) == 0) {
            if (((this->BackgroundImage) & 1) != 0) goto loc_de1330;
            loc_de12f8: // loop header
            if (((this->LoadGroup) & 1) != 0) {
                loc_de1300: // loop header
                operator_delete@plt(this->LoadGroup_data);
            }
            loc_de1308: // loop header
            CollectableType_vfunc_2_0x6abc08(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->NoteNarrative_data);
        if (((this->BackgroundImage) & 1) == 0) goto loc_de12f8;
        loc_de1330:
        operator_delete@plt(this->BackgroundImage_data);
        if (((this->LoadGroup) & 1) != 0) goto loc_de1300;
        goto loc_de1308;
        // 0xde12c8..0xde1344: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6abe04 (600 bytes, 150 instructions, role=helper_d1, classCallers=16)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6abe04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int64_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)(arg0) = &vtable_CollectableType;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        memset@plt((arg0 + 80), 0, 96);
        memset@plt((arg0 + 184), 0, 84);
        memset@plt((arg0 + 272), 0, 72);
        *(float*)((char*)(arg0) + 0xb0) = 1.0f;
        *(float*)((char*)(arg0) + 0xb4) = 1.0f;
        sub_5afa28((arg0 + 184), "animation", 9);
        *(uint8_t*)((char*)(arg0) + 0x4c) = 0;
        *(int32_t*)((char*)(arg0) + 0x48) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(double*)((char*)(arg0) + 0x40) = 1.4901169170106197e-9;
        *(int32_t*)((char*)(arg0) + 0x108) = 0;
        auto call_0_6 = sub_5afa28((arg0 + 232), g_data_0x1c7dc30, 0);
        *(uint8_t*)((char*)(arg0) + 0x158) = 0;
        return call_0_6;
        // 0x6abe04..0x6ac05c: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // helper @ 0xde0d30 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto CollectableNoteType_getRtClass_0xde0d30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585a68));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585a68) = call_1_1;
            auto call_1_2 = CollectableType_getRtClass_0x107385c();
            call_1_1->vfunc_8("CollectableNoteType", call_1_2, &CollectableNoteType_construct_0xde0e00);
            CollectableNoteType_registerClass_0xde0e60();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585a68));
        }
        return x0;
        // 0xde0d30..0xde0d98: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xde0e00 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    auto CollectableNoteType_construct_0xde0e00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(424);
        sub_6abe04();
        *(int64_t*)(call_0_1) = &vtable_CollectableNoteType;
        memset@plt((call_0_1 + 352), 0, 72);
        return call_0_1;
        // 0xde0e00..0xde0e60: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xde0e60 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto CollectableNoteType_registerClass_0xde0e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CollectableNoteType";
                auto vcall_2_1 = x0->vfunc_5(sp, &CollectableNoteType_buildSymbols_0xde0f30, 424, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xde0e60..0xde0f28: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xde0f30 (804 bytes, 201 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0dc62ec-0e00cac.asm | functions_cpp/libPVZ2_0dc62ec-0e00cac.cpp
    static auto CollectableNoteType_buildSymbols_0xde0f30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585a68));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa68) = call_1_1;
            auto call_1_2 = CollectableType_getRtClass_0x107385c();
            call_1_1->vfunc_8("CollectableNoteType", call_1_2, &CollectableNoteType_construct_0xde0e00);
            CollectableNoteType_registerClass_0xde0e60();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa68));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa68));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa68) = call_3_1;
            auto call_3_2 = CollectableType_getRtClass_0x107385c();
            call_3_1->vfunc_8("CollectableNoteType", call_3_2, &CollectableNoteType_construct_0xde0e00);
            CollectableNoteType_registerClass_0xde0e60();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa68));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "CollectableType";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "LoadGroup";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, sp, 352, vcall_6_3);
        sso_0 = "BackgroundImage";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 376, vcall_8_2);
        sso_0 = "NoteNarrative";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, sp, 400, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        return x0;
        // 0xde0f30..0xde1254: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x2437810) ---
    //   [0] 0xde0d98  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xde0f28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xde1254  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xde12c8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
