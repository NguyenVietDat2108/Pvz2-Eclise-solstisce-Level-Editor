// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: LevelModuleDifficultyUIProps | VTable: 0x24a3988 (13 virtual slots) | type_info 0x24a39f0 | sizeof: 0x70 (112 bytes)
// C++ name: LevelModuleDifficultyUIProps
// Inheritance (RTTI primary bases): LevelModuleDifficultyUIProps -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class LevelModuleDifficultyUIProps : public GameObject {
public:
    // Member Fields (9 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    uint8_t u8_10; // +0x10
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28
    int64_t ptr_38; // +0x38
    uint8_t u8_40; // +0x40
    int64_t ptr_50; // +0x50
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68

    // vtable[0] @ 0x11c72c8 (104 bytes, 26 instructions)
    // strings: ["LevelModuleDifficultyUIProps"]
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d2d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d2d8) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("LevelModuleDifficultyUIProps", call_1_2, &LevelModuleDifficultyUIProps_construct_0x11c7330);
            LevelModuleDifficultyUIProps_registerClass_0x11c7390();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d2d8));
        }
        return x0;
        // 0x11c72c8..0x11c7330: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x11c7470 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x11c7470..0x11c7478: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x11c84c0 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModuleDifficultyUIProps;
        if (((this->u8_58) & 1) == 0) {
            if (((this->u8_40) & 1) != 0) goto loc_11c8528;
            loc_11c84f0: // loop header
            if (((this->u8_28) & 1) != 0) goto loc_11c8538;
            loc_11c84f8: // loop header
            if (((this->u8_10) & 1) != 0) {
                loc_11c8500: // loop header
                operator_delete@plt(this->ptr_20);
            }
            loc_11c8508: // loop header
            return GameObject_vfunc_2_0x8ae3f4(this);
        }
        operator_delete@plt(this->ptr_68);
        if (((this->u8_40) & 1) == 0) goto loc_11c84f0;
        loc_11c8528:
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) == 0) goto loc_11c84f8;
        loc_11c8538:
        operator_delete@plt(this->ptr_38);
        if (((this->u8_10) & 1) != 0) goto loc_11c8500;
        goto loc_11c8508;
        // 0x11c84c0..0x11c854c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x11c854c (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_LevelModuleDifficultyUIProps;
        if (((this->u8_58) & 1) == 0) {
            if (((this->u8_40) & 1) != 0) goto loc_11c85bc;
            loc_11c857c: // loop header
            if (((this->u8_28) & 1) != 0) goto loc_11c85cc;
            loc_11c8584: // loop header
            if (((this->u8_10) & 1) != 0) {
                loc_11c858c: // loop header
                operator_delete@plt(this->ptr_20);
            }
            loc_11c8594: // loop header
            GameObject_vfunc_2_0x8ae3f4(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_68);
        if (((this->u8_40) & 1) == 0) goto loc_11c857c;
        loc_11c85bc:
        operator_delete@plt(this->ptr_50);
        if (((this->u8_28) & 1) == 0) goto loc_11c8584;
        loc_11c85cc:
        operator_delete@plt(this->ptr_38);
        if (((this->u8_10) & 1) != 0) goto loc_11c858c;
        goto loc_11c8594;
        // 0x11c854c..0x11c85e0: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x11c7260 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto LevelModuleDifficultyUIProps_getRtClass_0x11c7260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258d2d8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d2d8) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("LevelModuleDifficultyUIProps", call_1_2, &LevelModuleDifficultyUIProps_construct_0x11c7330);
            LevelModuleDifficultyUIProps_registerClass_0x11c7390();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258d2d8));
        }
        return x0;
        // 0x11c7260..0x11c72c8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x11c7330 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    auto LevelModuleDifficultyUIProps_construct_0x11c7330(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(112);
        sub_8ae3a8();
        *(int64_t*)(call_0_1) = &vtable_LevelModuleDifficultyUIProps;
        memset@plt((call_0_1 + 0x10), 0, 96);
        return call_0_1;
        // 0x11c7330..0x11c7390: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x11c7390 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto LevelModuleDifficultyUIProps_registerClass_0x11c7390(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xc) = *(__int128*)((char*)("LevelModuleDifficultyUIProps") + 0xc);
                *(__int128*)(call_2_1) = *(__int128*)("LevelModuleDifficultyUIProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1c) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &LevelModuleDifficultyUIProps_buildSymbols_0x11c7478, 112, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x11c7390..0x11c7470: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x11c7478 (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto LevelModuleDifficultyUIProps_buildSymbols_0x11c7478(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258d2d8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d2d8) = call_1_1;
            auto call_1_2 = GameObject_getRtClass_0x8add74();
            call_1_1->vfunc_8("LevelModuleDifficultyUIProps", call_1_2, &LevelModuleDifficultyUIProps_construct_0x11c7330);
            LevelModuleDifficultyUIProps_registerClass_0x11c7390();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258d2d8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258d2d8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258d2d8) = call_3_1;
            auto call_3_2 = GameObject_getRtClass_0x8add74();
            call_3_1->vfunc_8("LevelModuleDifficultyUIProps", call_3_2, &LevelModuleDifficultyUIProps_construct_0x11c7330);
            LevelModuleDifficultyUIProps_registerClass_0x11c7390();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258d2d8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "GameObject";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x11c7478..0x11c7604: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x24a3988) ---
    //   [0] 0x11c72c8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x11c7470  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x11c84c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x11c854c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
};
