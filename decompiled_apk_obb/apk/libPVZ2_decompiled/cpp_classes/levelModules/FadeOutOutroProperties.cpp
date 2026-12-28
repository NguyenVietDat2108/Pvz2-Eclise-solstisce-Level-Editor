// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: FadeOutOutroProperties | VTable: 0x24d3040 (18 virtual slots) | type_info 0x24d30d0 | sizeof: 0xb0 (176 bytes)
// C++ name: FadeOutOutroProperties
// Inheritance (RTTI primary bases): FadeOutOutroProperties -> OutroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: levelModules (RTTI root LevelModuleProperties)
#pragma once
#include "../../arm64_intrinsics.h"

class FadeOutOutroProperties : public OutroModuleProperties {
public:
    // Member Fields (11 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ResourceGroupNames; // +0x28 (LevelModuleProperties :: std::vector<std::string>, default=[])
    uint64_t DifficultyProps; // +0x40 (LevelModuleProperties :: RtWeakPtr<>)
    void* IconImage; // +0x48 (LevelModuleProperties :: std::string, default="")
    void* IconText; // +0x60 (LevelModuleProperties :: std::string, default="")
    void* DefaultMessage; // +0x80 (FadeOutOutroProperties :: std::string, default="")
    char* DefaultMessage_data; // +0x90 (FadeOutOutroProperties::DefaultMessage.__data_ :: char*)
    int64_t FadeColor; // +0x98 (FadeOutOutroProperties :: Color, default={"mRed":0,"mGreen":0,"mBlue":0,"mAlpha":255})
    float FadeDuration; // +0xa8 (FadeOutOutroProperties :: float, default=2)
    float PostFadeDelay; // +0xac (FadeOutOutroProperties :: float, default=4)

    // vtable[0] @ 0x1410bc4 (104 bytes, 26 instructions)
    // strings: ["FadeOutOutroProperties"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ff0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ff0) = call_1_1;
            auto call_1_2 = OutroModuleProperties_getRtClass_0x105f4cc();
            call_1_1->vfunc_8("FadeOutOutroProperties", call_1_2, &FadeOutOutroProperties_construct_0x1410c2c);
            FadeOutOutroProperties_registerClass_0x1410c6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ff0));
        }
        return x0;
        // 0x1410bc4..0x1410c2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1410e0c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1410e0c..0x1410e14: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1411b0c (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_FadeOutOutroProperties;
        if (((this->DefaultMessage) & 1) != 0) {
            operator_delete@plt(this->DefaultMessage_data);
        }
        return LevelModuleProperties_vfunc_2_0x5f50ac(this);
        // 0x1411b0c..0x1411b4c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1411b4c (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_FadeOutOutroProperties;
        if (((this->DefaultMessage) & 1) != 0) {
            operator_delete@plt(this->DefaultMessage_data);
        }
        LevelModuleProperties_vfunc_2_0x5f50ac(this);
        return operator_delete@plt(this);
        // 0x1411b4c..0x1411b94: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x1411b94 (100 bytes, 25 instructions)
    // strings: ["FadeOutOutroModule"]
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ff8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ff8) = call_1_1;
            auto call_1_2 = OutroModule_getRtClass_0x105f848();
            call_1_1->vfunc_8("FadeOutOutroModule", call_1_2, &FadeOutOutroModule_construct_0x1411290);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ff8));
        }
        return x0;
        // 0x1411b94..0x1411bf8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1410b5c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto FadeOutOutroProperties_getRtClass_0x1410b5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ff0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593ff0) = call_1_1;
            auto call_1_2 = OutroModuleProperties_getRtClass_0x105f4cc();
            call_1_1->vfunc_8("FadeOutOutroProperties", call_1_2, &FadeOutOutroProperties_construct_0x1410c2c);
            FadeOutOutroProperties_registerClass_0x1410c6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593ff0));
        }
        return x0;
        // 0x1410b5c..0x1410bc4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1410c2c (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    auto FadeOutOutroProperties_construct_0x1410c2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(176);
        sub_1410d2c();
        return call_0_1;
        // 0x1410c2c..0x1410c6c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1410c6c (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto FadeOutOutroProperties_registerClass_0x1410c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "FadeOutOutroProperties";
                auto vcall_2_1 = x0->vfunc_5(sp, &FadeOutOutroProperties_buildSymbols_0x1410e14, 176, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1410c6c..0x1410d2c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1410d2c (224 bytes, 56 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1410d2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_5f5ad8(arg0);
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int64_t*)(arg0) = &vtable_FadeOutOutroProperties;
        *(int64_t*)((arg0 + 0x80)) = 0;
        sub_153bb8c((arg0 + 152));
        sub_5afa28((arg0 + 0x80), g_data_0x1c7dc30, 0);
        *(double*)((char*)(arg0) + 0xa8) = 512.0001220703125 /* rodata 0x1c416f8: f32x2={2.0f, 4.0f} */;
        auto call_0_4 = sub_153bc20(&local_8, 0, 0, 0, 255);
        *(__int128*)((arg0 + 152)) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0x1410d2c..0x1410e0c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0x1410e14 (948 bytes, 237 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto FadeOutOutroProperties_buildSymbols_0x1410e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2593ff0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xff0) = call_1_1;
            auto call_1_2 = OutroModuleProperties_getRtClass_0x105f4cc();
            call_1_1->vfunc_8("FadeOutOutroProperties", call_1_2, &FadeOutOutroProperties_construct_0x1410c2c);
            FadeOutOutroProperties_registerClass_0x1410c6c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xff0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xff0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xff0) = call_3_1;
            auto call_3_2 = OutroModuleProperties_getRtClass_0x105f4cc();
            call_3_1->vfunc_8("FadeOutOutroProperties", call_3_2, &FadeOutOutroProperties_construct_0x1410c2c);
            FadeOutOutroProperties_registerClass_0x1410c6c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xff0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "OutroModuleProperties";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "DefaultMessage";
        auto vcall_6_2 = arg0->vfunc_7(4, 1);
        auto vcall_6_3 = arg0->vfunc_10(0, vcall_6_2, 0);
        arg0->vfunc_13(arg1, &sso_20, 128, vcall_6_3);
        local_8 = 0;
        local_8 = 10;
        sso_20 = "FadeColor";
        local_18 = 0;
        auto call_8_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 152, call_8_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "FadeDuration";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 168, vcall_12_1);
        sso_20 = "PostFadeDelay";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &sso_20, 172, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0x1410e14..0x14111c8: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (18 slots of 0x24d3040) ---
    //   [0] 0x1410bc4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1410e0c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1411b0c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1411b4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x1411b94  own implementation (rendered above); introduced by LevelModuleProperties
    //   [15] 0x5f5238  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [16] 0x5f5254  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
    //   [17] 0x11c7eac  inherited, implemented by LevelModuleProperties; introduced by LevelModuleProperties
};
