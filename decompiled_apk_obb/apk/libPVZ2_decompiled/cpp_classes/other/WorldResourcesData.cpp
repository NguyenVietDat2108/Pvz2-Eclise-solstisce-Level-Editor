// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldResourcesData | VTable: 0x2431348 (7 virtual slots) | type_info 0x2431380 | sizeof: 0x78 (120 bytes)
// C++ name: WorldResourcesData
// Inheritance (RTTI primary bases): WorldResourcesData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class WorldResourcesData : public Sexy_RtObject {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint16_t ID; // +0x8 (WorldResourcesData :: unsigned short, default=0)
    int64_t ResGroups; // +0x10 (WorldResourcesData :: std::vector<std::string>, default=[])
    int64_t ResGroups_end; // +0x18 (WorldResourcesData::ResGroups.__end_ :: int64_t)
    void* ImagePrefix; // +0x28 (WorldResourcesData :: std::string, default="IMAGE_WORLDMAP_TUTORIAL_")
    char* ImagePrefix_data; // +0x38 (WorldResourcesData::ImagePrefix.__data_ :: char*)
    void* AnimationPrefix; // +0x40 (WorldResourcesData :: std::string, default="")
    char* AnimationPrefix_data; // +0x50 (WorldResourcesData::AnimationPrefix.__data_ :: char*)
    int64_t AnimationDetails; // +0x58 (WorldResourcesData :: std::vector<AnimationDetailInfo>, default=[])
    int64_t AnimationDetails_end; // +0x60 (WorldResourcesData::AnimationDetails.__end_ :: int64_t)

    // vtable[0] @ 0xd9018c (104 bytes, 26 instructions)
    // strings: ["WorldResourcesData"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585278));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585278) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("WorldResourcesData", call_1_2, &WorldResourcesData_construct_0xd901f4);
            WorldResourcesData_registerClass_0xd90234();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585278));
        }
        return x0;
        // 0xd9018c..0xd901f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd904a4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd904a4..0xd904ac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x79faa4 (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_WorldResourcesData;
        x0 = (int64_t)(this->AnimationDetails);
        if (x0 != 0) {
            this->AnimationDetails_end = x0;
            operator_delete@plt(x0);
        }
        if (((this->AnimationPrefix) & 1) == 0) {
            if (((this->ImagePrefix) & 1) != 0) goto loc_79fb04;
            loc_79fae8: // loop header
            x20 = (int64_t)(this->ResGroups);
            if (x20 != 0) goto loc_79fb14;
            goto loc_79fb54;
        }
        operator_delete@plt(this->AnimationPrefix_data);
        if (((this->ImagePrefix) & 1) == 0) goto loc_79fae8;
        loc_79fb04:
        operator_delete@plt(this->ImagePrefix_data);
        x20 = (int64_t)(this->ResGroups);
        if (x20 != 0) {
            loc_79fb14:
            x8 = (int64_t)(this->ResGroups_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ResGroups);
                goto loc_79fb4c;
            }
            x0 = (int64_t)(x20);
            loc_79fb4c:
            this->ResGroups_end = x20;
            operator_delete@plt(x0);
        }
        loc_79fb54:
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x79faa4..0x79fb68: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd96f20 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        WorldResourcesData_vfunc_2_0x79faa4(this);
        return operator_delete@plt(this);
        // 0xd96f20..0xd96f44: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xd90124 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto WorldResourcesData_getRtClass_0xd90124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585278));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585278) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("WorldResourcesData", call_1_2, &WorldResourcesData_construct_0xd901f4);
            WorldResourcesData_registerClass_0xd90234();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585278));
        }
        return x0;
        // 0xd90124..0xd9018c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd901f4 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto WorldResourcesData_construct_0xd901f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(120);
        sub_d9036c();
        return call_0_1;
        // 0xd901f4..0xd90234: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd90234 (312 bytes, 78 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto WorldResourcesData_registerClass_0xd90234(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "AnimationDetailInfo";
                x0->vfunc_5(sp, &AnimationDetailInfo_buildSymbols_0xd904ac, 16, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "WorldResourcesData";
                auto vcall_6_1 = x0->vfunc_5(sp, &WorldResourcesData_buildSymbols_0xd906e0, 120, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0xd90234..0xd9036c: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd9036c (312 bytes, 78 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9036c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_WorldResourcesData;
        *(uint16_t*)((char*)(arg0) + 0x8) = 0;
        memset@plt((arg0 + 16), 0, 96);
        sub_5afa28((arg0 + 40), "IMAGE_WORLDMAP_TUTORIAL_", 24);
        auto call_0_4 = sub_5afa28((arg0 + 64), g_data_0x1c7dc30, 0);
        *(uint8_t*)((char*)(arg0) + 0x70) = 0;
        return call_0_4;
        // 0xd9036c..0xd904a4: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0xd904ac (564 bytes, 141 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto AnimationDetailInfo_buildSymbols_0xd904ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "AnimNumber";
        auto vcall_0_1 = arg0->vfunc_7(6, 2);
        arg0->vfunc_13(arg1, sp, 0, vcall_0_1);
        sso_0 = "AnimReplayDelayTimeMin";
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 4, vcall_2_1);
        sso_0 = "AnimReplayDelayTimeMax";
        auto vcall_4_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        auto call_6_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_6_1) + 0xa) = *(__int128*)((char*)("UsesRasterizedImagesInAnim") + 0xa);
        *(__int128*)(call_6_1) = *(__int128*)("UsesRasterizedImagesInAnim");
        *(uint8_t*)((char*)(call_6_1) + 0x1a) = 0;
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 12, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xd904ac..0xd906e0: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xd906e0 (1040 bytes, 260 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto WorldResourcesData_buildSymbols_0xd906e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2585278));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x278) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("WorldResourcesData", call_1_2, &WorldResourcesData_construct_0xd901f4);
            WorldResourcesData_registerClass_0xd90234();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x278));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x278));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x278) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("WorldResourcesData", call_3_2, &WorldResourcesData_construct_0xd901f4);
            WorldResourcesData_registerClass_0xd90234();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x278));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_20 = 0;
        local_30 = 0;
        local_20 = 4;
        auto vcall_4_1 = arg0->vfunc_7(7, 2);
        arg0->vfunc_13(arg1, &local_20, 8, vcall_4_1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "ResGroups";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_6_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_6_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_6_1) + 0x18) = 0;
        auto call_6_2 = sub_5c2ba8(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 16, call_6_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "ImagePrefix";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_10_2);
        sso_20 = "AnimationPrefix";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 64, vcall_12_2);
        sso_20 = "AnimationDetails";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_14_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_14_1) = *(__int128*)("std::vector<AnimationDetailInfo>");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("std::vector<AnimationDetailInfo>") + 0x10);
        auto call_14_2 = sub_d970c4(arg0, sp);
        auto vcall_14_3 = arg0->vfunc_13(arg1, &sso_20, 88, call_14_2);
        x0 = (int64_t)(vcall_14_3);
        if (((local_0) & 1) != 0) {
            auto call_15_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xd906e0..0xd90af0: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0xd970c4 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d970c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_AnimationDetailInfo;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0xd970c4..0xd97198: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x2431348) ---
    //   [0] 0xd9018c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd904a4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x79faa4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xd96f20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
