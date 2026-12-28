// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DestroyGridItemsChallengeProps | VTable: 0x23b2fc8 (18 virtual slots) | type_info 0x23b3060 | sizeof: 0xb0 (176 bytes)
// C++ name: DestroyGridItemsChallengeProps
// Inheritance (RTTI primary bases): DestroyGridItemsChallengeProps -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class DestroyGridItemsChallengeProps : public LevelModuleProperties {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    int32_t GridItemsToDestroy; // +0x7c (DestroyGridItemsChallengeProps :: long, default=0)
    void* GridItemType; // +0x80 (DestroyGridItemsChallengeProps :: std::string, default="")
    char* GridItemType_data; // +0x90 (DestroyGridItemsChallengeProps::GridItemType.__data_ :: char*)
    void* ChallengeDescription; // +0x98 (DestroyGridItemsChallengeProps :: std::string, default="")
    char* ChallengeDescription_data; // +0xa8 (DestroyGridItemsChallengeProps::ChallengeDescription.__data_ :: char*)

    // vtable[0] @ 0x91d680 (104 bytes, 26 instructions)
    // strings: ["DestroyGridItemsChallengeProps"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574028));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574028) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("DestroyGridItemsChallengeProps", call_1_2, &DestroyGridItemsChallengeProps_construct_0x91d6e8);
            DestroyGridItemsChallengeProps_registerClass_0x91d754();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574028));
        }
        return x0;
        // 0x91d680..0x91d6e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x91d834 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x91d834..0x91d83c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x91e8dc (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DestroyGridItemsChallengeProps;
        if (((this->ChallengeDescription) & 1) != 0) {
            operator_delete@plt(this->ChallengeDescription_data);
        }
        if (((this->GridItemType) & 1) != 0) {
            operator_delete@plt(this->GridItemType_data);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x91e8dc..0x91e92c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x91e92c (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_DestroyGridItemsChallengeProps;
        if (((this->ChallengeDescription) & 1) != 0) {
            operator_delete@plt(this->ChallengeDescription_data);
        }
        if (((this->GridItemType) & 1) != 0) {
            operator_delete@plt(this->GridItemType_data);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x91e92c..0x91e984: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x91e984 (104 bytes, 26 instructions)
    // strings: ["DestroyGridItemsChallenge"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574030));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574030) = call_1_1;
            auto call_1_2 = Challenge_getRtClass_0x788e2c();
            call_1_1->vfunc_8("DestroyGridItemsChallenge", call_1_2, &DestroyGridItemsChallenge_construct_0x91dc2c);
            DestroyGridItemsChallenge_registerClass_0x91dc6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574030));
        }
        return x0;
        // 0x91e984..0x91e9ec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x91e9ec (244 bytes, 61 instructions)
    // strings: ["%","{"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_14d5980("%", this->GridItemsToDestroy, /* sret_x8= */ &local_20);
        sub_14cfd1c(&this->ChallengeDescription, /* sret_x8= */ &local_8);
        auto call_0_3 = sub_14a4c04(&local_8, "{", &local_20, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_3);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x91e9ec..0x91eae0: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // vtable[16] @ 0x91eae0 (12 bytes, 3 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_14a2f54("[");
        // 0x91eae0..0x91eaec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x91d618 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto DestroyGridItemsChallengeProps_getRtClass_0x91d618(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2574028));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2574028) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("DestroyGridItemsChallengeProps", call_1_2, &DestroyGridItemsChallengeProps_construct_0x91d6e8);
            DestroyGridItemsChallengeProps_registerClass_0x91d754();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2574028));
        }
        return x0;
        // 0x91d618..0x91d680: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x91d6e8 (108 bytes, 27 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto DestroyGridItemsChallengeProps_construct_0x91d6e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        sub_5f5ad8();
        *(int64_t*)((char*)(call_0_1) + 0xa4) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x9c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x94) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8c) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x84) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x7c) = 0;
        *(int64_t*)(call_0_1) = &vtable_DestroyGridItemsChallengeProps;
        *(int32_t*)((char*)(call_0_1) + 0xac) = 0;
        return call_0_1;
        // 0x91d6e8..0x91d754: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x91d754 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto DestroyGridItemsChallengeProps_registerClass_0x91d754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("DestroyGridItemsChallengeProps") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("DestroyGridItemsChallengeProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &DestroyGridItemsChallengeProps_buildSymbols_0x91d83c, 176, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x91d754..0x91d834: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x91d83c (800 bytes, 200 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto DestroyGridItemsChallengeProps_buildSymbols_0x91d83c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2574028));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x28) = call_1_1;
            auto call_1_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_1_1->vfunc_8("DestroyGridItemsChallengeProps", call_1_2, &DestroyGridItemsChallengeProps_construct_0x91d6e8);
            DestroyGridItemsChallengeProps_registerClass_0x91d754();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x28) = call_3_1;
            auto call_3_2 = LevelModuleProperties_getRtClass_0x11c7604();
            call_3_1->vfunc_8("DestroyGridItemsChallengeProps", call_3_2, &DestroyGridItemsChallengeProps_construct_0x91d6e8);
            DestroyGridItemsChallengeProps_registerClass_0x91d754();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "LevelModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "GridItemsToDestroy";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 124, vcall_6_2);
        sso_0 = "GridItemType";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 128, vcall_8_2);
        sso_0 = "ChallengeDescription";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, sp, 152, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        return x0;
        // 0x91d83c..0x91db5c: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x23b2fc8) ---
    //   [0] 0x91d680  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x91d834  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x91e8dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x91e92c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x11c7bdc  inherited, implemented by LevelModuleProperties; introduced by PropertySheetBase
    //   [14] 0x91e984  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x91e9ec  own implementation (rendered above); introduced by LevelModuleProperties
    //   [16] 0x91eae0  own implementation (rendered above); introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
