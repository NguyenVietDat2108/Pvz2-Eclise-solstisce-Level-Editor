// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ChallengeCounterUI | VTable: 0x24c6140 (48 virtual slots) | type_info 0x24c6320 | sizeof: 0x1e8 (488 bytes)
// C++ name: ChallengeCounterUI
// Inheritance (RTTI primary bases): ChallengeCounterUI -> ChallengeUI -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24c62d0 (offset_to_top -16, 4 slots): 0x134672c, 0x1346734, 0x81154c, 0x5c2384
// Secondary vtable 0x24c6300 (offset_to_top -24, 3 slots): 0x134675c, 0x1346764, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class ChallengeCounterUI : public ChallengeUI {
public:
    // Member Fields (26 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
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
    uint64_t m_icon; // +0x1b0 (ChallengeUI :: RtWeakPtr<Image>)
    int32_t m_succeeded; // +0x1b8 (ChallengeUI :: long, default=0)
    int64_t m_textColor; // +0x1bc (ChallengeUI :: Color, default={"mRed":255,"mGreen":255,"mBlue":255,"mAlpha":255})
    uint64_t m_stateIcon; // +0x1d0 (ChallengeUI :: RtWeakPtr<Image>)
    float m_failTime; // +0x1d8 (ChallengeUI :: float, default=3.4028235e+38)
    bool m_drawBox; // +0x1dc (ChallengeUI :: bool, default=true)
    int32_t m_count; // +0x1e0 (ChallengeCounterUI :: long, default=0)
    int32_t m_target; // +0x1e4 (ChallengeCounterUI :: long, default=0)

    // vtable[0] @ 0x1346124 (104 bytes, 26 instructions)
    // strings: ["ChallengeCounterUI"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591650));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591650) = call_1_1;
            auto call_1_2 = ChallengeUI_getRtClass_0x810408();
            call_1_1->vfunc_8("ChallengeCounterUI", call_1_2, &ChallengeCounterUI_construct_0x134618c);
            ChallengeCounterUI_registerClass_0x1346230();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591650));
        }
        return x0;
        // 0x1346124..0x134618c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13462f8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13462f8..0x1346300: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1346708 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ChallengeUI_vfunc_2_0x810ce4(this);
        return operator_delete@plt(this);
        // 0x1346708..0x134672c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x13465f0 (280 bytes, 70 instructions)
    // strings: ["%","[","%","{"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        if (((int32_t)(this->m_target)) != 0) {
            auto call_1_1 = sub_14d5980("%", this->m_count, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            sub_14a2f54("[", /* sret_x8= */ &local_20);
            sub_14d5980("%", this->m_count, /* sret_x8= */ &local_8);
            auto call_2_3 = sub_14a4c04(&local_20, "{", &local_8, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_3);
            if (((local_8) & 1) != 0) {
                auto call_3_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_3_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_5_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_5_1);
            }
        }
        return x0;
        // 0x13465f0..0x1346708: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x810b80 (356 bytes, 89 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    static auto sub_810b80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_5bcd64(arg0);
        *(int32_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int32_t*)((char*)(arg0) + 0x19c) = 0;
        *(int64_t*)(arg0) = &vtable_ChallengeUI;
        *(__int128*)((char*)(arg0) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeUI + 416)), 1, (&vtable_ChallengeUI + 464));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 432));
        sub_153bb8c((arg0 + 444));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 464));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        sub_14d91c8((arg0 + 432), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)((arg0 + 412)) + 0x10) = 0;
        *(int64_t*)((arg0 + 412)) = 0;
        *(int64_t*)((char*)((arg0 + 412)) + 0x8) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1dc) = 1;
        *(int32_t*)((char*)(arg0) + 0x1b8) = 0;
        sub_153bc90(&local_8, 1);
        *(__int128*)((arg0 + 444)) = *(__int128*)(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 464), &local_8);
        auto call_0_11 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1d8) = 0x7f7fffff;
        x0 = (int64_t)(call_0_11);
        return x0;
        // 0x810b80..0x810ce4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (5 unwind)
    }

    // helper @ 0x81154c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=7)
    // listing: functions_asm/libPVZ2_0808a14-08436c4.asm | functions_cpp/libPVZ2_0808a14-08436c4.cpp
    auto ChallengeZombieComboUI_0x10_vfunc_2_0x81154c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ChallengeUI_vfunc_13_0x810efc((this - 16));
        // 0x81154c..0x811554: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13460bc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto ChallengeCounterUI_getRtClass_0x13460bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591650));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591650) = call_1_1;
            auto call_1_2 = ChallengeUI_getRtClass_0x810408();
            call_1_1->vfunc_8("ChallengeCounterUI", call_1_2, &ChallengeCounterUI_construct_0x134618c);
            ChallengeCounterUI_registerClass_0x1346230();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591650));
        }
        return x0;
        // 0x13460bc..0x1346124: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x134618c (164 bytes, 41 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto ChallengeCounterUI_construct_0x134618c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(488);
        sub_810b80();
        *(int64_t*)((char*)(call_0_1) + 0x1e0) = 0;
        *(int64_t*)(call_0_1) = &vtable_ChallengeCounterUI;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_ChallengeCounterUI + 416)), 1, (&vtable_ChallengeCounterUI + 464));
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        *(int64_t*)((call_0_1 + 412)) = 0x500000005;
        *(int32_t*)((char*)(call_0_1) + 0x1a4) = 2;
        auto call_0_4 = sub_78dc64(*(int64_t*)(0x2575a10));
        *(int64_t*)((char*)(call_0_1) + 0x1a8) = call_0_4;
        return call_0_1;
        // 0x134618c..0x1346230: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0x1346230 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto ChallengeCounterUI_registerClass_0x1346230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ChallengeCounterUI";
                auto vcall_2_1 = x0->vfunc_5(sp, &ChallengeCounterUI_buildSymbols_0x1346300, 488, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1346230..0x13462f8: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1346300 (616 bytes, 154 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto ChallengeCounterUI_buildSymbols_0x1346300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591650));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591650) = call_1_1;
            auto call_1_2 = ChallengeUI_getRtClass_0x810408();
            call_1_1->vfunc_8("ChallengeCounterUI", call_1_2, &ChallengeCounterUI_construct_0x134618c);
            ChallengeCounterUI_registerClass_0x1346230();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591650));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2591650));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2591650) = call_3_1;
            auto call_3_2 = ChallengeUI_getRtClass_0x810408();
            call_3_1->vfunc_8("ChallengeCounterUI", call_3_2, &ChallengeCounterUI_construct_0x134618c);
            ChallengeCounterUI_registerClass_0x1346230();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2591650));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "ChallengeUI";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x746e756f635f6d;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 0x1e0, vcall_6_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 16;
        local_1 = 0x7465677261745f6d;
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        auto vcall_8_2 = arg0->vfunc_13(arg1, sp, 484, vcall_8_1);
        x0 = (int64_t)(vcall_8_2);
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x1346300..0x1346568: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x134672c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto ChallengeCounterUI_0x10_vfunc_0_0x134672c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ChallengeUI_vfunc_2_0x810ce4((this - 16));
        // 0x134672c..0x1346734: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1346734 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto ChallengeCounterUI_0x10_vfunc_1_0x1346734(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ChallengeUI_vfunc_2_0x810ce4((this - 16));
        return operator_delete@plt((this - 16));
        // 0x1346734..0x134675c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x134675c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto ChallengeCounterUI_0x18_vfunc_0_0x134675c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ChallengeUI_vfunc_2_0x810ce4((this - 24));
        // 0x134675c..0x1346764: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1346764 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto ChallengeCounterUI_0x18_vfunc_1_0x1346764(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ChallengeUI_vfunc_2_0x810ce4((this - 24));
        return operator_delete@plt((this - 24));
        // 0x1346764..0x134678c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x24c6140) ---
    //   [0] 0x1346124  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13462f8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x810ce4  inherited, implemented by ChallengeUI; introduced by Sexy::RtObject
    //   [3] 0x1346708  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x810efc  inherited, implemented by ChallengeUI; introduced by UIWidget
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
    //   [46] 0x13465f0  own implementation (rendered above); introduced by ChallengeUI
    //   [47] 0x8117e4  inherited, implemented by ChallengeUI; introduced by ChallengeUI
};
