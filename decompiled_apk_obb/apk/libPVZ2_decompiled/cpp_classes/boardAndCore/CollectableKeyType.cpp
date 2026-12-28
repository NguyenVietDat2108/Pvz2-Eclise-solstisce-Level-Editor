// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectableKeyType | VTable: 0x24a8140 (7 virtual slots) | type_info 0x24a8180 | sizeof: 0x160 (352 bytes)
// C++ name: CollectableKeyType
// Inheritance (RTTI primary bases): CollectableKeyType -> CollectableType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: boardAndCore (RTTI root CollectableType)
#pragma once
#include "../../arm64_intrinsics.h"

class CollectableKeyType : public CollectableType {
public:
    // Member Fields (21 RtClass / accessed offsets):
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

    // vtable[0] @ 0x11ffbfc (104 bytes, 26 instructions)
    // strings: ["CollectableKeyType"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dc80) = call_1_1;
            auto call_1_2 = CollectableType_getRtClass_0x107385c();
            call_1_1->vfunc_8("CollectableKeyType", call_1_2, &CollectableKeyType_construct_0x11ffc64);
            CollectableKeyType_registerClass_0x11ffcb4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc80));
        }
        return x0;
        // 0x11ffbfc..0x11ffc64: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11ffd7c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11ffd7c..0x11ffd84: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11fff0c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CollectableType_vfunc_2_0x6abc08(this);
        return operator_delete@plt(this);
        // 0x11fff0c..0x11fff30: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x11ffb94 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto CollectableKeyType_getRtClass_0x11ffb94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc80));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dc80) = call_1_1;
            auto call_1_2 = CollectableType_getRtClass_0x107385c();
            call_1_1->vfunc_8("CollectableKeyType", call_1_2, &CollectableKeyType_construct_0x11ffc64);
            CollectableKeyType_registerClass_0x11ffcb4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258dc80));
        }
        return x0;
        // 0x11ffb94..0x11ffbfc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11ffc64 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto CollectableKeyType_construct_0x11ffc64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(352);
        sub_6abe04();
        *(int64_t*)(call_0_1) = &vtable_CollectableKeyType;
        return call_0_1;
        // 0x11ffc64..0x11ffcb4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11ffcb4 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto CollectableKeyType_registerClass_0x11ffcb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CollectableKeyType";
                auto vcall_2_1 = x0->vfunc_5(sp, &CollectableKeyType_buildSymbols_0x11ffd84, 352, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x11ffcb4..0x11ffd7c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11ffd84 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto CollectableKeyType_buildSymbols_0x11ffd84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258dc80));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dc80) = call_1_1;
            auto call_1_2 = CollectableType_getRtClass_0x107385c();
            call_1_1->vfunc_8("CollectableKeyType", call_1_2, &CollectableKeyType_construct_0x11ffc64);
            CollectableKeyType_registerClass_0x11ffcb4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258dc80));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258dc80));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258dc80) = call_3_1;
            auto call_3_2 = CollectableType_getRtClass_0x107385c();
            call_3_1->vfunc_8("CollectableKeyType", call_3_2, &CollectableKeyType_construct_0x11ffc64);
            CollectableKeyType_registerClass_0x11ffcb4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258dc80));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "CollectableType";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x11ffd84..0x11fff0c: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24a8140) ---
    //   [0] 0x11ffbfc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11ffd7c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6abc08  inherited, implemented by CollectableType; introduced by Sexy::RtObject
    //   [3] 0x11fff0c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
