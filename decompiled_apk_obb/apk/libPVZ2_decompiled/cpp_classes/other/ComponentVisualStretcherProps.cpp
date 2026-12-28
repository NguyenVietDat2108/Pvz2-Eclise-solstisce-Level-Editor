// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ComponentVisualStretcherProps | VTable: 0x23ac298 (14 virtual slots) | type_info 0x23ac310 | sizeof: 0xd8 (216 bytes)
// C++ name: ComponentVisualStretcherProps
// Inheritance (RTTI primary bases): ComponentVisualStretcherProps -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ComponentVisualStretcherProps : public PropertySheetBase {
public:
    // Member Fields (19 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    int64_t ScaledProps; // +0x10 (PropertySheetBase :: std::vector<BoardEntityScaledPropsEntry>, default=[])
    int64_t ScaledProps_end; // +0x18 (PropertySheetBase::ScaledProps.__end_ :: int64_t)
    float StretchSpeed; // +0x28 (ComponentVisualStretcherProps :: float, default=1)
    void* BaseAnimName; // +0x30 (ComponentVisualStretcherProps :: std::string, default="")
    char* BaseAnimName_data; // +0x40 (ComponentVisualStretcherProps::BaseAnimName.__data_ :: char*)
    void* StretchAnimName; // +0x48 (ComponentVisualStretcherProps :: std::string, default="")
    char* StretchAnimName_data; // +0x58 (ComponentVisualStretcherProps::StretchAnimName.__data_ :: char*)
    void* TipAnimName; // +0x60 (ComponentVisualStretcherProps :: std::string, default="")
    char* TipAnimName_data; // +0x70 (ComponentVisualStretcherProps::TipAnimName.__data_ :: char*)
    void* InitialBaseAnimAnimation; // +0x78 (ComponentVisualStretcherProps :: std::string, default="")
    char* InitialBaseAnimAnimation_data; // +0x88 (ComponentVisualStretcherProps::InitialBaseAnimAnimation.__data_ :: char*)
    void* InitialStretchAnimAnimation; // +0x90 (ComponentVisualStretcherProps :: std::string, default="")
    char* InitialStretchAnimAnimation_data; // +0xa0 (ComponentVisualStretcherProps::InitialStretchAnimAnimation.__data_ :: char*)
    void* InitialTipAnimAnimation; // +0xa8 (ComponentVisualStretcherProps :: std::string, default="")
    char* InitialTipAnimAnimation_data; // +0xb8 (ComponentVisualStretcherProps::InitialTipAnimAnimation.__data_ :: char*)
    float BaseAnimOffset; // +0xc0 (ComponentVisualStretcherProps :: SexyVector2, default={"x":0,"y":0})
    float StretchAnimOffset; // +0xc8 (ComponentVisualStretcherProps :: SexyVector2, default={"x":0,"y":0})
    float TipAnimOffset; // +0xd0 (ComponentVisualStretcherProps :: SexyVector2, default={"x":0,"y":0})

    // vtable[0] @ 0x8de5dc (104 bytes, 26 instructions)
    // strings: ["ComponentVisualStretcherProps"]
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ec8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572ec8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ComponentVisualStretcherProps", call_1_2, &ComponentVisualStretcherProps_construct_0x8de644);
            ComponentVisualStretcherProps_registerClass_0x8de684();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ec8));
        }
        return x0;
        // 0x8de5dc..0x8de644: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x8de960 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x8de960..0x8de968: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8e0090 (284 bytes, 71 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ComponentVisualStretcherProps;
        if (((this->InitialTipAnimAnimation) & 1) == 0) {
            if (((this->InitialStretchAnimAnimation) & 1) != 0) goto loc_8e0148;
            loc_8e00c4: // loop header
            if (((this->InitialBaseAnimAnimation) & 1) != 0) goto loc_8e0158;
            loc_8e00cc: // loop header
            if (((this->TipAnimName) & 1) != 0) goto loc_8e0168;
            loc_8e00d4: // loop header
            if (((this->StretchAnimName) & 1) != 0) goto loc_8e0178;
            loc_8e00dc: // loop header
            if (((this->BaseAnimName) & 1) != 0) {
                loc_8e00e4: // loop header
                operator_delete@plt(this->BaseAnimName_data);
            }
            loc_8e00ec: // loop header
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ScaledProps);
            if (x20 == 0) goto loc_8e0198;
            x8 = (int64_t)(this->ScaledProps_end);
            if (x8 == x20) goto loc_8e018c;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ScaledProps);
            goto loc_8e0190;
        }
        operator_delete@plt(this->InitialTipAnimAnimation_data);
        if (((this->InitialStretchAnimAnimation) & 1) == 0) goto loc_8e00c4;
        loc_8e0148:
        operator_delete@plt(this->InitialStretchAnimAnimation_data);
        if (((this->InitialBaseAnimAnimation) & 1) == 0) goto loc_8e00cc;
        loc_8e0158:
        operator_delete@plt(this->InitialBaseAnimAnimation_data);
        if (((this->TipAnimName) & 1) == 0) goto loc_8e00d4;
        loc_8e0168:
        operator_delete@plt(this->TipAnimName_data);
        if (((this->StretchAnimName) & 1) == 0) goto loc_8e00dc;
        loc_8e0178:
        operator_delete@plt(this->StretchAnimName_data);
        if (((this->BaseAnimName) & 1) != 0) goto loc_8e00e4;
        goto loc_8e00ec;
        loc_8e018c:
        x0 = (int64_t)(x20);
        loc_8e0190:
        this->ScaledProps_end = x20;
        operator_delete@plt(x0);
        loc_8e0198:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x8e0090..0x8e01ac: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x8e14b8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ComponentVisualStretcherProps_vfunc_2_0x8e0090(this);
        return operator_delete@plt(this);
        // 0x8e14b8..0x8e14dc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8de574 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto ComponentVisualStretcherProps_getRtClass_0x8de574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ec8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2572ec8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ComponentVisualStretcherProps", call_1_2, &ComponentVisualStretcherProps_construct_0x8de644);
            ComponentVisualStretcherProps_registerClass_0x8de684();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2572ec8));
        }
        return x0;
        // 0x8de574..0x8de5dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8de644 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    auto ComponentVisualStretcherProps_construct_0x8de644(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(216);
        sub_8de764();
        return call_0_1;
        // 0x8de644..0x8de684: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x8de684 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto ComponentVisualStretcherProps_registerClass_0x8de684(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xd) = *(__int128*)((char*)("ComponentVisualStretcherProps") + 0xd);
                *(__int128*)(call_2_1) = *(__int128*)("ComponentVisualStretcherProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1d) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &ComponentVisualStretcherProps_buildSymbols_0x8de968, 216, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x8de684..0x8de764: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x8de764 (508 bytes, 127 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8de764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_8ae3a8(arg0);
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_ComponentVisualStretcherProps;
        memset@plt((arg0 + 48), 0, 168);
        *(int32_t*)((char*)(arg0) + 0x28) = 0x3f800000;
        sub_5afa28((arg0 + 48), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 72), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 96), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 120), g_data_0x1c7dc30, 0);
        sub_5afa28((arg0 + 144), g_data_0x1c7dc30, 0);
        auto call_0_8 = sub_5afa28((arg0 + 168), g_data_0x1c7dc30, 0);
        *(int64_t*)((arg0 + 192)) = 0;
        *(int64_t*)((char*)((arg0 + 192)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 192)) + 0x10) = 0;
        return call_0_8;
        // 0x8de764..0x8de960: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x8de968 (1876 bytes, 469 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto ComponentVisualStretcherProps_buildSymbols_0x8de968(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2572ec8));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xec8) = call_1_1;
            auto call_1_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_1_1->vfunc_8("ComponentVisualStretcherProps", call_1_2, &ComponentVisualStretcherProps_construct_0x8de644);
            ComponentVisualStretcherProps_registerClass_0x8de684();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xec8));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xec8));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xec8) = call_3_1;
            auto call_3_2 = PropertySheetBase_getRtClass_0xd1faf8();
            call_3_1->vfunc_8("ComponentVisualStretcherProps", call_3_2, &ComponentVisualStretcherProps_construct_0x8de644);
            ComponentVisualStretcherProps_registerClass_0x8de684();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xec8));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PropertySheetBase";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "StretchSpeed";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_6_2);
        sso_20 = "BaseAnimName";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 48, vcall_8_2);
        sso_20 = "StretchAnimName";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 72, vcall_10_2);
        sso_20 = "TipAnimName";
        auto vcall_12_1 = arg0->vfunc_7(4, 1);
        auto vcall_12_2 = arg0->vfunc_10(0, vcall_12_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 96, vcall_12_2);
        auto call_14_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x18) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_14_1) + 0x10) = *(int64_t*)((char*)("InitialBaseAnimAnimation") + 0x10);
        *(__int128*)(call_14_1) = *(__int128*)("InitialBaseAnimAnimation");
        auto vcall_14_2 = arg0->vfunc_7(4, 1);
        auto vcall_14_3 = arg0->vfunc_10(0, vcall_14_2, 0);
        arg0->vfunc_13(arg1, &local_20, 120, vcall_14_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_16_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x1b) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xb) = *(__int128*)((char*)("InitialStretchAnimAnimation") + 0xb);
        *(__int128*)(call_16_1) = *(__int128*)("InitialStretchAnimAnimation");
        auto vcall_16_2 = arg0->vfunc_7(4, 1);
        auto vcall_16_3 = arg0->vfunc_10(0, vcall_16_2, 0);
        arg0->vfunc_13(arg1, &local_20, 144, vcall_16_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_18_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_18_1);
        *(uint8_t*)((char*)(call_18_1) + 0x17) = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_18_1) + 0xf) = *(int64_t*)((char*)("InitialTipAnimAnimation") + 0xf);
        *(__int128*)(call_18_1) = *(__int128*)("InitialTipAnimAnimation");
        auto vcall_18_2 = arg0->vfunc_7(4, 1);
        auto vcall_18_3 = arg0->vfunc_10(0, vcall_18_2, 0);
        arg0->vfunc_13(arg1, &local_20, 168, vcall_18_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        sso_20 = "BaseAnimOffset";
        local_18 = 0;
        local_11 = 0x32726f;
        auto call_20_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 192, call_20_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_20 = 0;
        local_20 = 34;
        local_18 = 0;
        sso_20 = "StretchAnimOffset";
        local_11 = 0x32726f;
        auto call_24_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 200, call_24_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        sso_20 = "TipAnimOffset";
        local_18 = 0;
        local_11 = 0x32726f;
        auto call_28_1 = sub_161b22c(arg0, &local_8);
        auto vcall_28_2 = arg0->vfunc_13(arg1, &sso_20, 208, call_28_1);
        x0 = (int64_t)(vcall_28_2);
        if (((local_8) & 1) != 0) {
            auto call_29_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0x8de968..0x8df0bc: 469 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 50 basic blocks (8 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x23ac298) ---
    //   [0] 0x8de5dc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x8de960  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x8e0090  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x8e14b8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
};
