// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectableType | VTable: 0x248ba60 (7 virtual slots) | type_info 0x248baa0 | sizeof: 0x160 (352 bytes)
// C++ name: CollectableType
// Inheritance (RTTI primary bases): CollectableType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: boardAndCore (RTTI root CollectableType)
#pragma once
#include "../../arm64_intrinsics.h"

class CollectableType : public ObjectTypeDescriptor {
public:
    // Member Fields (33 RtClass / accessed offsets):
    void* TypeName; // +0x8 (ObjectTypeDescriptor :: std::string, default="")
    char* TypeName_data; // +0x18 (ObjectTypeDescriptor::TypeName.__data_ :: char*)
    void* CollectableClass; // +0x20 (CollectableType :: std::string, default="")
    char* CollectableClass_data; // +0x30 (CollectableType::CollectableClass.__data_ :: char*)
    float Dimensions; // +0x38 (CollectableType :: SexyVector2, default={"x":0,"y":0})
    float ExpireDuration; // +0x40 (CollectableType :: float, default=3.4028235e+38)
    float FadeOutDuration; // +0x44 (CollectableType :: float, default=0.15)
    float BlinkOutDuration; // +0x48 (CollectableType :: float, default=0)
    bool CollectOnExpire; // +0x4c (CollectableType :: bool, default=false)
    void* SpawnSound; // +0x50 (CollectableType :: std::string, default="")
    char* SpawnSound_data; // +0x60 (CollectableType::SpawnSound.__data_ :: char*)
    void* GroundSound; // +0x68 (CollectableType :: std::string, default="")
    char* GroundSound_data; // +0x78 (CollectableType::GroundSound.__data_ :: char*)
    void* CollectSound; // +0x80 (CollectableType :: std::string, default="")
    char* CollectSound_data; // +0x90 (CollectableType::CollectSound.__data_ :: char*)
    void* PopAnim; // +0x98 (CollectableType :: std::string, default="")
    char* PopAnim_data; // +0xa8 (CollectableType::PopAnim.__data_ :: char*)
    float Scale; // +0xb0 (CollectableType :: float, default=1)
    float RewardRayScale; // +0xb4 (CollectableType :: float, default=1)
    void* Animation; // +0xb8 (CollectableType :: std::string, default="animation")
    char* Animation_data; // +0xc8 (CollectableType::Animation.__data_ :: char*)
    void* StandaloneImage; // +0xd0 (CollectableType :: std::string, default="")
    char* StandaloneImage_data; // +0xe0 (CollectableType::StandaloneImage.__data_ :: char*)
    void* StandaloneGroup; // +0xe8 (CollectableType :: std::string, default="")
    char* StandaloneGroup_data; // +0xf8 (CollectableType::StandaloneGroup.__data_ :: char*)
    float RenderOffset; // +0x100 (CollectableType :: SexyVector3, default={"x":0,"y":0,"z":0})
    void* RewardDialogTitle; // +0x110 (CollectableType :: std::string, default="")
    char* RewardDialogTitle_data; // +0x120 (CollectableType::RewardDialogTitle.__data_ :: char*)
    int64_t RewardDialogDescriptions; // +0x128 (CollectableType :: std::vector<std::string>, default=[])
    int64_t RewardDialogDescriptions_end; // +0x130 (CollectableType::RewardDialogDescriptions.__end_ :: int64_t)
    void* RewardDialogImage; // +0x140 (CollectableType :: std::string, default="")
    char* RewardDialogImage_data; // +0x150 (CollectableType::RewardDialogImage.__data_ :: char*)
    bool RewardDoFancyCollect; // +0x158 (CollectableType :: bool, default=false)

    // vtable[0] @ 0x10738c4 (104 bytes, 26 instructions)
    // strings: ["CollectableType"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589a30) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("CollectableType", call_1_2, &CollectableType_construct_0x107392c);
            CollectableType_registerClass_0x107396c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a30));
        }
        return x0;
        // 0x10738c4..0x107392c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1073a30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1073a30..0x1073a38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x6abc08 (388 bytes, 97 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_CollectableType;
        if (((this->RewardDialogImage) & 1) != 0) {
            operator_delete@plt(this->RewardDialogImage_data);
        }
        x20 = (int64_t)(this->RewardDialogDescriptions);
        if (x20 != 0) {
            x8 = (int64_t)(this->RewardDialogDescriptions_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->RewardDialogDescriptions);
                goto loc_6abc7c;
            }
            x0 = (int64_t)(x20);
            loc_6abc7c:
            this->RewardDialogDescriptions_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->RewardDialogTitle) & 1) == 0) {
            if (((this->StandaloneGroup) & 1) != 0) goto loc_6abd18;
            loc_6abc94: // loop header
            if (((this->StandaloneImage) & 1) != 0) goto loc_6abd28;
            loc_6abc9c: // loop header
            if (((this->Animation) & 1) != 0) goto loc_6abd38;
            loc_6abca4: // loop header
            if (((this->PopAnim) & 1) != 0) goto loc_6abd48;
            loc_6abcac: // loop header
            if (((this->CollectSound) & 1) != 0) goto loc_6abd58;
            loc_6abcb4: // loop header
            if (((this->GroundSound) & 1) != 0) goto loc_6abd68;
            loc_6abcbc: // loop header
            if (((this->SpawnSound) & 1) != 0) goto loc_6abd78;
            loc_6abcc4: // loop header
            if (((this->CollectableClass) & 1) != 0) {
                loc_6abccc: // loop header
                operator_delete@plt(this->CollectableClass_data);
            }
            loc_6abcd4: // loop header
            this->vtable = &vtable_ObjectTypeDescriptor;
            if (((this->TypeName) & 1) != 0) {
                operator_delete@plt(this->TypeName_data);
            }
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->RewardDialogTitle_data);
        if (((this->StandaloneGroup) & 1) == 0) goto loc_6abc94;
        loc_6abd18:
        operator_delete@plt(this->StandaloneGroup_data);
        if (((this->StandaloneImage) & 1) == 0) goto loc_6abc9c;
        loc_6abd28:
        operator_delete@plt(this->StandaloneImage_data);
        if (((this->Animation) & 1) == 0) goto loc_6abca4;
        loc_6abd38:
        operator_delete@plt(this->Animation_data);
        if (((this->PopAnim) & 1) == 0) goto loc_6abcac;
        loc_6abd48:
        operator_delete@plt(this->PopAnim_data);
        if (((this->CollectSound) & 1) == 0) goto loc_6abcb4;
        loc_6abd58:
        operator_delete@plt(this->CollectSound_data);
        if (((this->GroundSound) & 1) == 0) goto loc_6abcbc;
        loc_6abd68:
        operator_delete@plt(this->GroundSound_data);
        if (((this->SpawnSound) & 1) == 0) goto loc_6abcc4;
        loc_6abd78:
        operator_delete@plt(this->SpawnSound_data);
        if (((this->CollectableClass) & 1) != 0) goto loc_6abccc;
        goto loc_6abcd4;
        // 0x6abc08..0x6abd8c: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10747b0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CollectableType_vfunc_2_0x6abc08(this);
        return operator_delete@plt(this);
        // 0x10747b0..0x10747d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x107385c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto CollectableType_getRtClass_0x107385c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2589a30) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("CollectableType", call_1_2, &CollectableType_construct_0x107392c);
            CollectableType_registerClass_0x107396c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a30));
        }
        return x0;
        // 0x107385c..0x10738c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x107392c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    auto CollectableType_construct_0x107392c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(352);
        sub_6abe04();
        return call_0_1;
        // 0x107392c..0x107396c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x107396c (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto CollectableType_registerClass_0x107396c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CollectableType";
                auto vcall_2_1 = x0->vfunc_5(sp, &CollectableType_buildSymbols_0x1073a38, 352, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x107396c..0x1073a30: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1073a38 (3120 bytes, 780 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto CollectableType_buildSymbols_0x1073a38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2589a30));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa30) = call_1_1;
            auto call_1_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_1_1->vfunc_8("CollectableType", call_1_2, &CollectableType_construct_0x107392c);
            CollectableType_registerClass_0x107396c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa30));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa30));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xa30) = call_3_1;
            auto call_3_2 = ObjectTypeDescriptor_getRtClass_0x9c69dc();
            call_3_1->vfunc_8("CollectableType", call_3_2, &CollectableType_construct_0x107392c);
            CollectableType_registerClass_0x107396c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xa30));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "ObjectTypeDescriptor";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_30 = "CollectableClass";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_30, 32, vcall_6_3);
        sso_30 = "Dimensions";
        std::string sso_10 = "SexyVector2";
        auto call_8_1 = sub_161b22c(arg0, &sso_10);
        arg0->vfunc_13(arg1, &sso_30, 56, call_8_1);
        sso_30 = "ExpireDuration";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 64, vcall_12_1);
        sso_30 = "FadeOutDuration";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 68, vcall_14_1);
        sso_30 = "BlinkOutDuration";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 72, vcall_16_1);
        sso_30 = "CollectOnExpire";
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_30, 76, vcall_18_1);
        sso_30 = "SpawnSound";
        auto vcall_20_1 = arg0->vfunc_7(4, 1);
        auto vcall_20_2 = arg0->vfunc_10(0, vcall_20_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 80, vcall_20_2);
        sso_30 = "GroundSound";
        auto vcall_22_1 = arg0->vfunc_7(4, 1);
        auto vcall_22_2 = arg0->vfunc_10(0, vcall_22_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 104, vcall_22_2);
        sso_30 = "CollectSound";
        auto vcall_24_1 = arg0->vfunc_7(4, 1);
        auto vcall_24_2 = arg0->vfunc_10(0, vcall_24_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 128, vcall_24_2);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 14;
        local_31 = 0x6d696e41706f50;
        auto vcall_26_1 = arg0->vfunc_7(4, 1);
        auto vcall_26_2 = arg0->vfunc_10(0, vcall_26_1, 0);
        arg0->vfunc_13(arg1, &local_30, 152, vcall_26_2);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "Animation";
        auto vcall_28_1 = arg0->vfunc_7(4, 1);
        auto vcall_28_2 = arg0->vfunc_10(0, vcall_28_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 184, vcall_28_2);
        sso_30 = "StandaloneImage";
        auto vcall_30_1 = arg0->vfunc_7(4, 1);
        auto vcall_30_2 = arg0->vfunc_10(0, vcall_30_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 208, vcall_30_2);
        sso_30 = "StandaloneGroup";
        auto vcall_32_1 = arg0->vfunc_7(4, 1);
        auto vcall_32_2 = arg0->vfunc_10(0, vcall_32_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 232, vcall_32_2);
        sso_30 = "RenderOffset";
        sso_10 = "SexyVector3";
        auto call_34_1 = sub_161b22c(arg0, &sso_10);
        arg0->vfunc_13(arg1, &sso_30, 0x100, call_34_1);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 10;
        local_31 = 0x6c616353;
        auto vcall_38_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_30, 176, vcall_38_1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "RewardRayScale";
        auto vcall_40_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 180, vcall_40_1);
        sso_30 = "RewardDialogTitle";
        auto vcall_42_1 = arg0->vfunc_7(4, 1);
        auto vcall_42_2 = arg0->vfunc_10(0, vcall_42_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 272, vcall_42_2);
        auto call_44_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_44_1);
        *(uint8_t*)((char*)(call_44_1) + 0x18) = 0;
        local_10 = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_44_1) + 0x10) = *(int64_t*)((char*)("RewardDialogDescriptions") + 0x10);
        *(__int128*)(call_44_1) = *(__int128*)("RewardDialogDescriptions");
        local_20 = 0;
        auto call_44_2 = operator_new@plt(32);
        local_20 = (int64_t)(call_44_2);
        *(int64_t*)((char*)(call_44_2) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_44_2) = *(__int128*)("std::vector<std::string>");
        *(__int128*)(&local_10) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(call_44_2) + 0x18) = 0;
        auto call_44_3 = sub_5c2ba8(arg0, &local_10);
        arg0->vfunc_13(arg1, &local_30, 296, call_44_3);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "RewardDialogImage";
        auto vcall_48_1 = arg0->vfunc_7(4, 1);
        auto vcall_48_2 = arg0->vfunc_10(0, vcall_48_1, 0);
        arg0->vfunc_13(arg1, &sso_30, 320, vcall_48_2);
        sso_30 = "RewardDoFancyCollect";
        auto vcall_50_1 = arg0->vfunc_7(3, 1);
        auto vcall_50_2 = arg0->vfunc_13(arg1, &sso_30, 344, vcall_50_1);
        x0 = (int64_t)(vcall_50_2);
        return x0;
        // 0x1073a38..0x1074668: 780 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 81 basic blocks (19 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x248ba60) ---
    //   [0] 0x10738c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1073a30  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6abc08  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10747b0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
