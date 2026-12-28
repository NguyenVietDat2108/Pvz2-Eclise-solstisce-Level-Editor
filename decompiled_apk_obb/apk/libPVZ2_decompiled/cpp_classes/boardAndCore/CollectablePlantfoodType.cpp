// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectablePlantfoodType | VTable: 0x2425050 (7 virtual slots) | type_info 0x2425090 | sizeof: 0x160 (352 bytes)
// C++ name: CollectablePlantfoodType
// Inheritance (RTTI primary bases): CollectablePlantfoodType -> CollectableType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: boardAndCore (RTTI root CollectableType)
#pragma once
#include "../../arm64_intrinsics.h"

class CollectablePlantfoodType : public CollectableType {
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

    // vtable[0] @ 0xcef5b8 (104 bytes, 26 instructions)
    // strings: ["CollectablePlantfoodType"]
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583298));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583298) = call_1_1;
            auto call_1_2 = CollectableType_getRtClass_0x107385c();
            call_1_1->vfunc_8("CollectablePlantfoodType", call_1_2, &CollectablePlantfoodType_construct_0xcef620);
            CollectablePlantfoodType_registerClass_0xcef670();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583298));
        }
        return x0;
        // 0xcef5b8..0xcef620: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xcef750 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xcef750..0xcef758: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xcefab4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CollectableType_vfunc_2_0x6abc08(this);
        return operator_delete@plt(this);
        // 0xcefab4..0xcefad8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xcef550 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto CollectablePlantfoodType_getRtClass_0xcef550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2583298));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583298) = call_1_1;
            auto call_1_2 = CollectableType_getRtClass_0x107385c();
            call_1_1->vfunc_8("CollectablePlantfoodType", call_1_2, &CollectablePlantfoodType_construct_0xcef620);
            CollectablePlantfoodType_registerClass_0xcef670();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2583298));
        }
        return x0;
        // 0xcef550..0xcef5b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xcef620 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto CollectablePlantfoodType_construct_0xcef620(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(352);
        sub_6abe04();
        *(int64_t*)(call_0_1) = &vtable_CollectablePlantfoodType;
        return call_0_1;
        // 0xcef620..0xcef670: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xcef670 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto CollectablePlantfoodType_registerClass_0xcef670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("CollectablePlantfoodType") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("CollectablePlantfoodType");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &CollectablePlantfoodType_buildSymbols_0xcef758, 352, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xcef670..0xcef750: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xcef758 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto CollectablePlantfoodType_buildSymbols_0xcef758(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583298));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583298) = call_1_1;
            auto call_1_2 = CollectableType_getRtClass_0x107385c();
            call_1_1->vfunc_8("CollectablePlantfoodType", call_1_2, &CollectablePlantfoodType_construct_0xcef620);
            CollectablePlantfoodType_registerClass_0xcef670();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2583298));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2583298));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2583298) = call_3_1;
            auto call_3_2 = CollectableType_getRtClass_0x107385c();
            call_3_1->vfunc_8("CollectablePlantfoodType", call_3_2, &CollectablePlantfoodType_construct_0xcef620);
            CollectablePlantfoodType_registerClass_0xcef670();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2583298));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "CollectableType";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xcef758..0xcef8e0: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x2425050) ---
    //   [0] 0xcef5b8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xcef750  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6abc08  inherited, implemented by CollectableType; introduced by Sexy::RtObject
    //   [3] 0xcefab4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
