// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CollectableSunType | VTable: 0x23951a0 (7 virtual slots) | type_info 0x23951e0 | sizeof: 0x160 (352 bytes)
// C++ name: CollectableSunType
// Inheritance (RTTI primary bases): CollectableSunType -> CollectableType -> ObjectTypeDescriptor -> Sexy::RtObject
// Output group: boardAndCore (RTTI root CollectableType)
#pragma once
#include "../../arm64_intrinsics.h"

class CollectableSunType : public CollectableType {
public:
    // Member Fields (22 RtClass / accessed offsets):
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
    int32_t SunValue; // +0x15c (CollectableSunType :: long, default=25)

    // vtable[0] @ 0x759fb8 (104 bytes, 26 instructions)
    // strings: ["CollectableSunType"]
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f970));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f970) = call_1_1;
            auto call_1_2 = CollectableType_getRtClass_0x107385c();
            call_1_1->vfunc_8("CollectableSunType", call_1_2, &CollectableSunType_construct_0x75a020);
            CollectableSunType_registerClass_0x75a078();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f970));
        }
        return x0;
        // 0x759fb8..0x75a020: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x75a32c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x75a32c..0x75a334: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x75ae08 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        CollectableType_vfunc_2_0x6abc08(this);
        return operator_delete@plt(this);
        // 0x75ae08..0x75ae2c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x759f50 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto CollectableSunType_getRtClass_0x759f50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256f970));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f970) = call_1_1;
            auto call_1_2 = CollectableType_getRtClass_0x107385c();
            call_1_1->vfunc_8("CollectableSunType", call_1_2, &CollectableSunType_construct_0x75a020);
            CollectableSunType_registerClass_0x75a078();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256f970));
        }
        return x0;
        // 0x759f50..0x759fb8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x75a020 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto CollectableSunType_construct_0x75a020(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(352);
        sub_6abe04();
        *(int64_t*)(call_0_1) = &vtable_CollectableSunType;
        *(int32_t*)((char*)(call_0_1) + 0x15c) = 25;
        return call_0_1;
        // 0x75a020..0x75a078: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x75a078 (692 bytes, 173 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto CollectableSunType_registerClass_0x75a078(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 12;
        local_1d = 27745;
        local_20 = 0;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_19 = 0x6d726f6e;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x626d6f62;
        local_1d = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_6_1 = sub_1624024();
        if (call_6_1 != 0) {
            auto call_7_1 = sub_162413c();
            x0 = (int64_t)(call_7_1);
            if (x0 != 0) {
                local_18 = 0;
                local_20 = 0;
                local_18 = 14;
                local_28 = 0;
                local_19 = 0x657079546e7553;
                x0->vfunc_6(&local_18, sp, 0);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_75a200;
            }
            x0 = (int64_t)(x20);
            loc_75a200:
            operator_delete@plt(x0);
        }
        auto call_19_1 = sub_1624024();
        x0 = (int64_t)(call_19_1);
        if (x0 != 0) {
            auto call_20_1 = sub_162413c();
            x0 = (int64_t)(call_20_1);
            if (x0 != 0) {
                std::string sso_18 = "CollectableSunType";
                auto vcall_21_1 = x0->vfunc_5(&sso_18, &CollectableSunType_buildSymbols_0x75a334, 352, 0);
                x0 = (int64_t)(vcall_21_1);
            }
        }
        return x0;
        // 0x75a078..0x75a32c: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 44 basic blocks (4 unwind)
    }

    // helper @ 0x75a334 (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto CollectableSunType_buildSymbols_0x75a334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f970));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f970) = call_1_1;
            auto call_1_2 = CollectableType_getRtClass_0x107385c();
            call_1_1->vfunc_8("CollectableSunType", call_1_2, &CollectableSunType_construct_0x75a020);
            CollectableSunType_registerClass_0x75a078();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f970));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256f970));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256f970) = call_3_1;
            auto call_3_2 = CollectableType_getRtClass_0x107385c();
            call_3_1->vfunc_8("CollectableSunType", call_3_2, &CollectableSunType_construct_0x75a020);
            CollectableSunType_registerClass_0x75a078();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256f970));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "CollectableType";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 348, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x75a334..0x75a52c: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23951a0) ---
    //   [0] 0x759fb8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x75a32c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x6abc08  inherited, implemented by CollectableType; introduced by Sexy::RtObject
    //   [3] 0x75ae08  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
