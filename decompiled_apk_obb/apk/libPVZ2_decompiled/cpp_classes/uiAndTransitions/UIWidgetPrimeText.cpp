// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: UIWidgetPrimeText | VTable: 0x24b2fc0 (46 virtual slots) | type_info 0x24b3190 | sizeof: 0x1b0 (432 bytes)
// C++ name: UIWidgetPrimeText
// Inheritance (RTTI primary bases): UIWidgetPrimeText -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24b3140 (offset_to_top -16, 4 slots): 0x1230724, 0x123084c, 0x5bd558, 0x5c2384
// Secondary vtable 0x24b3170 (offset_to_top -24, 3 slots): 0x1230784, 0x12308b4, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class UIWidgetPrimeText : public UIWidget {
public:
    // Member Fields (21 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    __int128 u8_10; // +0x10
    void* m_propertySheetName; // +0x38 (UIWidget :: std::wstring, default="")
    uint64_t m_propertySheetPtr; // +0x50 (UIWidget :: RtWeakPtr<UIWidgetSheet>)
    int32_t m_boundingRect; // +0x58 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_overrideSelfAnchor; // +0x68 (UIWidget :: AnchorType, default="Invalid")
    int32_t m_overrideParentAnchor; // +0x6c (UIWidget :: AnchorType, default="Invalid")
    uint64_t m_parentPtr; // +0x70 (UIWidget :: RtWeakPtr<UIWidget>)
    int64_t m_childIdList; // +0x78 (UIWidget :: std::vector<RtWeakPtr<>>, default=[])
    int32_t m_flags; // +0x90 (UIWidget :: long, default=1)
    float m_stateEnterTime; // +0x94 (UIWidget :: float)
    float m_overridePositionOffset; // +0x98 (UIWidget :: SexyVector2, default={"x":0,"y":0})
    float m_scaledPositionOffset; // +0xa0 (UIWidget :: SexyVector2, default={"x":0,"y":0})
    bool m_positionOffsetOverriden; // +0xa8 (UIWidget :: bool, default=false)
    uint8_t m_overrideInputPriority; // +0xa9 (UIWidget :: unsigned char, default=0)
    bool m_inputPriorityOverriden; // +0xaa (UIWidget :: bool, default=false)
    int64_t m_loadingResourcesList; // +0xb0 (UIWidget :: std::vector<std::string>, default=[])
    uint64_t m_atlasImage; // +0xc8 (UIWidget :: RtWeakPtr<Image>)
    int32_t m_atlasSrcRect; // +0xd0 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int64_t ptr_198; // +0x198
    int64_t ptr_1a8; // +0x1a8

    // vtable[0] @ 0x1230314 (104 bytes, 26 instructions)
    // strings: ["UIWidgetPrimeText"]
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e080));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e080) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("UIWidgetPrimeText", call_1_2, &UIWidgetPrimeText_construct_0x123037c);
            UIWidgetPrimeText_registerClass_0x12303e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e080));
        }
        return x0;
        // 0x1230314..0x123037c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12304a8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12304a8..0x12304b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1230680 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIWidgetPrimeText + 400)), 1, (&vtable_UIWidgetPrimeText + 448));
        this->vtable = &vtable_UIWidgetPrimeText;
        this->u8_10 = fv0_1;
        x20 = (int64_t)(this->ptr_1a8);
        if (x20 != 0) {
            sub_16b5c2c(x20);
            operator_delete@plt(x20);
        }
        this->ptr_1a8 = 0;
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x1230680..0x12306e0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12307e4 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIWidgetPrimeText + 400)), 1, (&vtable_UIWidgetPrimeText + 448));
        this->vtable = &vtable_UIWidgetPrimeText;
        this->u8_10 = fv0_1;
        x20 = (int64_t)(this->ptr_1a8);
        if (x20 != 0) {
            sub_16b5c2c(x20);
            operator_delete@plt(x20);
        }
        this->ptr_1a8 = 0;
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x12307e4..0x123084c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bd558 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=3)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    auto UIWidget_0x10_vfunc_2_0x5bd558(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)(call_1_1) = &vtable_CheatManager;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)(&g_data_0x256a0d0) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            *(uint8_t*)((char*)(call_1_1) + 0x3c) = 0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x5bd558..0x5bd5c0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12302ac (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto UIWidgetPrimeText_getRtClass_0x12302ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258e080));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e080) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("UIWidgetPrimeText", call_1_2, &UIWidgetPrimeText_construct_0x123037c);
            UIWidgetPrimeText_registerClass_0x12303e4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258e080));
        }
        return x0;
        // 0x12302ac..0x1230314: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x123037c (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto UIWidgetPrimeText_construct_0x123037c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(432);
        sub_5bcd64();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_UIWidgetPrimeText + 400)), 1, (&vtable_UIWidgetPrimeText + 448));
        *(int64_t*)(call_0_1) = &vtable_UIWidgetPrimeText;
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        *(int64_t*)((char*)(call_0_1) + 0x1a8) = 0;
        return call_0_1;
        // 0x123037c..0x12303e4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12303e4 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto UIWidgetPrimeText_registerClass_0x12303e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "UIWidgetPrimeText";
                auto vcall_2_1 = x0->vfunc_5(sp, &UIWidgetPrimeText_buildSymbols_0x12304b0, 432, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12303e4..0x12304a8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12304b0 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto UIWidgetPrimeText_buildSymbols_0x12304b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e080));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e080) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("UIWidgetPrimeText", call_1_2, &UIWidgetPrimeText_construct_0x123037c);
            UIWidgetPrimeText_registerClass_0x12303e4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e080));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258e080));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258e080) = call_3_1;
            auto call_3_2 = UIWidget_getRtClass_0x5bb1e0();
            call_3_1->vfunc_8("UIWidgetPrimeText", call_3_2, &UIWidgetPrimeText_construct_0x123037c);
            UIWidgetPrimeText_registerClass_0x12303e4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258e080));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x12304b0..0x1230638: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x1230724 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto UIWidgetPrimeText_0x10_vfunc_0_0x1230724(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_UIWidgetPrimeText;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIWidgetPrimeText + 400)), 1, (&vtable_UIWidgetPrimeText + 448));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)(this->ptr_198);
        if (x20 != 0) {
            sub_16b5c2c(x20);
            operator_delete@plt(x20);
        }
        this->ptr_1a8 = 0;
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x1230724..0x1230784: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1230784 (96 bytes, 24 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto UIWidgetPrimeText_0x18_vfunc_0_0x1230784(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_UIWidgetPrimeText;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIWidgetPrimeText + 400)), 1, (&vtable_UIWidgetPrimeText + 448));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x19 = (int64_t)((this - 0x18));
        x20 = (int64_t)(*(int64_t*)((char*)((this - 0x18)) + 0x1a8));
        if (*(int64_t*)((char*)(x19) + 0x1a8) != 0) {
            sub_16b5c2c(x20);
            operator_delete@plt(x20);
        }
        this->ptr_1a8 = 0;
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x1230784..0x12307e4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x123084c (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto UIWidgetPrimeText_0x10_vfunc_1_0x123084c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_UIWidgetPrimeText;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIWidgetPrimeText + 400)), 1, (&vtable_UIWidgetPrimeText + 448));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0x10));
        x20 = (int64_t)(this->ptr_198);
        if (x20 != 0) {
            sub_16b5c2c(x20);
            operator_delete@plt(x20);
        }
        this->ptr_1a8 = 0;
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x123084c..0x12308b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12308b4 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto UIWidgetPrimeText_0x18_vfunc_1_0x12308b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_UIWidgetPrimeText;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIWidgetPrimeText + 400)), 1, (&vtable_UIWidgetPrimeText + 448));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x19 = (int64_t)((this - 0x18));
        x20 = (int64_t)(*(int64_t*)((char*)((this - 0x18)) + 0x1a8));
        if (*(int64_t*)((char*)(x19) + 0x1a8) != 0) {
            sub_16b5c2c(x20);
            operator_delete@plt(x20);
        }
        this->ptr_1a8 = 0;
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x12308b4..0x123091c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (46 slots of 0x24b2fc0) ---
    //   [0] 0x1230314  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12304a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1230680  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x12307e4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x5bd3f0  inherited, implemented by UIWidget; introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x5c237c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x5c2318  inherited, implemented by UIWidget; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x5c234c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x5c2354  inherited, implemented by UIWidget; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
};
