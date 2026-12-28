// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_BaseSettingsButton | VTable: 0x23aebd0 (48 virtual slots) | type_info 0x23af180 | sizeof: 0x200 (512 bytes)
// C++ name: WorldMap_BaseSettingsButton
// Inheritance (RTTI primary bases): WorldMap_BaseSettingsButton -> UIButtonWidget -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x23aed60 (offset_to_top -16, 4 slots): 0x902e80, 0x902ee4, 0xd117f0, 0x5c2384
// Secondary vtable 0x23aed90 (offset_to_top -24, 3 slots): 0x902f50, 0x902fb4, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_BaseSettingsButton : public UIButtonWidget {
public:
    // Member Fields (25 RtClass / accessed offsets):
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
    uint8_t u8_1c0; // +0x1c0
    uint8_t u8_1c8; // +0x1c8
    int64_t ptr_1d0; // +0x1d0
    uint8_t u8_1d8; // +0x1d8
    int64_t ptr_1e8; // +0x1e8
    int64_t ptr_1f8; // +0x1f8

    // vtable[0] @ 0x9020e8 (104 bytes, 26 instructions)
    // strings: ["WorldMap_BaseSettingsButton"]
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573520));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573520) = call_1_1;
            auto call_1_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_1_1->vfunc_8("WorldMap_BaseSettingsButton", call_1_2, &WorldMap_BaseSettingsButton_construct_0x902150);
            WorldMap_BaseSettingsButton_registerClass_0x902190();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573520));
        }
        return x0;
        // 0x9020e8..0x902150: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x902270 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x902270..0x902278: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x902e14 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = &vtable_UIButtonWidget;
        this->u8_10 = fv0_1;
        if (((this->u8_1d8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x902e14..0x902e80: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x902630 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(this->ptr_1f8);
        if (x0->ptr_1f8 != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x70))) == 0) {
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_12();
                sub_1555bc4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380), this->ptr_1f8);
                x0 = (int64_t)(this->ptr_1f8);
                if (x0 != 0) {
                    auto vcall_3_1 = x0->vfunc_3();
                    x0 = (int64_t)(vcall_3_1);
                }
                this->ptr_1f8 = 0;
            }
        }
        return x0;
        // 0x902630..0x9026a0: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x9025b8 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(296);
        sub_a0ec6c();
        this->ptr_1f8 = call_0_1;
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380)))->vfunc_11(call_0_1);
        return sub_1555b3c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x380), this->ptr_1f8);
        // 0x9025b8..0x902630: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x67e7c4 (100 bytes, 25 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_67e7c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = sub_16690b4(arg0, &local_4);
        auto v0_2 = ((((call_0_1) & 1) != 0) ? ((int32_t)((((int32_t)(local_4)) != 0))) : ((int32_t)(((int32_t)(arg1)))));
        x8 = (int64_t)(v0_2);
        return (((int32_t)x8) & 1);
        // 0x67e7c4..0x67e828: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6b27dc (324 bytes, 81 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6b27dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_6b28fc;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_6b2888;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_6b2888:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_6b2894: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6b28fc:
        x23 = 0;
        goto loc_6b2894;
        // 0x6b27dc..0x6b2920: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x902080 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto WorldMap_BaseSettingsButton_getRtClass_0x902080(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573520));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2573520) = call_1_1;
            auto call_1_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_1_1->vfunc_8("WorldMap_BaseSettingsButton", call_1_2, &WorldMap_BaseSettingsButton_construct_0x902150);
            WorldMap_BaseSettingsButton_registerClass_0x902190();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2573520));
        }
        return x0;
        // 0x902080..0x9020e8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x902150 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto WorldMap_BaseSettingsButton_construct_0x902150(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(0x200);
        sub_9023f8();
        return call_0_1;
        // 0x902150..0x902190: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x902190 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto WorldMap_BaseSettingsButton_registerClass_0x902190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("WorldMap_BaseSettingsButton") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("WorldMap_BaseSettingsButton");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &WorldMap_BaseSettingsButton_buildSymbols_0x902278, 0x200, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x902190..0x902270: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x902278 (384 bytes, 96 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto WorldMap_BaseSettingsButton_buildSymbols_0x902278(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        std::string sso_0 = "UIButtonWidget";
        auto vcall_0_1 = arg0->vfunc_11(sp);
        auto vcall_0_2 = vcall_0_1->vfunc_13();
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(vcall_0_2);
        arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2573520));
        if (x0 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x520) = call_3_1;
            auto call_3_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_3_1->vfunc_8("WorldMap_BaseSettingsButton", call_3_2, &WorldMap_BaseSettingsButton_construct_0x902150);
            WorldMap_BaseSettingsButton_registerClass_0x902190();
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x520));
        }
        auto call_4_1 = sub_163b0dc(x0, arg1);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x520));
        if (x8 == 0) {
            auto call_5_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x21) + 0x520) = call_5_1;
            auto call_5_2 = UIButtonWidget_getRtClass_0xd10f80();
            call_5_1->vfunc_8("WorldMap_BaseSettingsButton", call_5_2, &WorldMap_BaseSettingsButton_construct_0x902150);
            auto call_5_4 = WorldMap_BaseSettingsButton_registerClass_0x902190();
            x0 = (int64_t)(call_5_4);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x520));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        return x0;
        // 0x902278..0x9023f8: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x9023f8 (448 bytes, 112 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    static auto sub_9023f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        sub_d11350(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_BaseSettingsButton + 416)), 1, (&vtable_WorldMap_BaseSettingsButton + 464));
        *(int64_t*)(arg0) = &vtable_WorldMap_BaseSettingsButton;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        local_20 = 0;
        local_30 = 0;
        auto call_0_3 = operator_new@plt(48);
        local_30 = (int64_t)(call_0_3);
        *(uint8_t*)((char*)(call_0_3) + 0x21) = 0;
        *(uint8_t*)((char*)(call_0_3) + 0x20) = 101;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_3) = *(__int128*)("Play_UI_Menu_Almanac_Open_Release");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("Play_UI_Menu_Almanac_Open_Release") + 0x10);
        sub_5afa28((arg0 + 448), call_0_3, 33);
        x20 = (int64_t)((arg0 + 448));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_0 = 0;
        local_10 = 0;
        auto call_2_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_2_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("Play_UI_Menu_Almanac_Open_Press") + 0xf);
        *(__int128*)(call_2_1) = *(__int128*)("Play_UI_Menu_Almanac_Open_Press");
        *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
        auto call_2_2 = sub_5afa28(x20, call_2_1, 31);
        x0 = (int64_t)(call_2_2);
        if (((local_0) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_3_1);
        }
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        return x0;
        // 0x9023f8..0x9025b8: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0x902e80 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto WorldMap_BaseSettingsButton_0x10_vfunc_0_0x902e80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_UIButtonWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_1c8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x902e80..0x902ee4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x902ee4 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto WorldMap_BaseSettingsButton_0x10_vfunc_1_0x902ee4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_UIButtonWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        this->vtable = fv0_1;
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_1c8) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x902ee4..0x902f50: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x902f50 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto WorldMap_BaseSettingsButton_0x18_vfunc_0_0x902f50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_UIButtonWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x19 = (int64_t)((this - 0x18));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1d8))) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x902f50..0x902fb4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x902fb4 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    auto WorldMap_BaseSettingsButton_0x18_vfunc_1_0x902fb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_UIButtonWidget;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x19 = (int64_t)((this - 0x18));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x1d8))) & 1) != 0) {
            operator_delete@plt(this->ptr_1e8);
        }
        if (((this->u8_1c0) & 1) != 0) {
            operator_delete@plt(this->ptr_1d0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x902fb4..0x903020: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xa0ec6c (4860 bytes, 1215 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0ec6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s14 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_8 = 0, local_80 = 0, local_84 = 0, local_88 = 0, local_8c = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_SettingsDialog + 824)), 1, (&vtable_SettingsDialog + 880));
        *(__int128*)((char*)(arg0) + 0xb8) = fv0_2;
        *(int64_t*)(arg0) = &vtable_SettingsDialog;
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_SettingsDialog + 968)), 1, (&vtable_SettingsDialog + 1016));
        *(__int128*)((char*)(arg0) + 0xc8) = fv0_3;
        *(int64_t*)((arg0 + 0xd8)) = 0;
        local_8 = (int64_t)((arg0 + 0xd8));
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x108) = 0;
        std::string sso_b0 = "UI_MainMenu";
        sub_949798(*(int64_t*)(0x2593760), &sso_b0);
        x20 = 0x2593760;
        local_d0 = 1;
        *(__int128*)(&local_b8) = simd_insert_u64(0.0, 0, g_data_0xa0ff68);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x1414a3c, &local_b0);
        local_d0 = 1;
        *(__int128*)(&local_b8) = simd_insert_u64(0.0, 0, g_data_0xa0ff74);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x134f07c, &local_b0);
        *(uint16_t*)((char*)(arg0) + 0x124) = 0;
        *(int64_t*)((char*)(arg0) + 0xf8) = 0;
        auto call_2_3 = sub_75c2b8();
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        auto call_2_4 = operator_new@plt(32);
        local_c0 = (int64_t)(call_2_4);
        *(__int128*)(&local_b0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)(&local_30) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)((char*)(call_2_4) + 0xb) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)(&local_10) = *(__int128*)("InboxReleaseNotesInSettings");
        *(__int128*)(call_2_4) = *(__int128*)("InboxReleaseNotesInSettings");
        *(uint8_t*)((char*)(call_2_4) + 0x1b) = 0;
        auto call_2_5 = sub_75c7c0(call_2_3, &local_b0);
        x21 = (int64_t)(((int32_t)(call_2_5)));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        s9 = (float)((((((int32_t)x21) & 1) != 0) ? 545.0f : 415.0f)); // 0xa0ee84
        s0 = (float)((((((int32_t)x21) & 1) != 0) ? 600.0f : 470.0f)); // 0xa0ee88
        auto call_4_1 = sub_6d0e88(*(int64_t*)(0x25a4618), s0, 545.0f, 470.0f, 600.0f);
        auto call_4_2 = sub_6d0e88(*(int64_t*)(0x25a4618), 505.0f);
        s1 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x20)) + 0xf4))); // 0xa0eec0
        s2 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x20)) + 0xf8))); // 0xa0eec8
        arg0->vfunc_52(((int32_t)(((s1 - call_4_1) * 0.5f))), ((int32_t)(((s2 - call_4_2) * 0.5f))), ((int32_t)(call_4_1)), ((int32_t)(call_4_2)), call_4_2, ((s1 - call_4_1) * 0.5f), ((s2 - call_4_2) * 0.5f));
        auto call_4_4 = operator_new@plt(216);
        local_90 = 0;
        local_a0 = 0;
        sub_5b5b84(&local_90, "[", 16);
        sub_a160cc(call_4_4, &local_90);
        x22 = (int64_t)(call_4_4);
        x28 = 0x25a4618;
        s14 = (float)(0.5f);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        x22->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        arg0->vfunc_11(local_a8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xe8)) {
            *(int64_t*)(x8) = local_a8;
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 8);
        } else {
            sub_a16e4c(local_8, &local_a8);
        }
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        auto call_9_1 = operator_new@plt(240);
        sub_a163f4(call_9_1);
        *(int64_t*)((char*)(arg0) + 0xf0) = call_9_1;
        auto call_9_3 = sub_6d0e88(*(int64_t*)(x28), 31.0f);
        auto call_9_4 = sub_6d0e88(*(int64_t*)(x28), 72.0f);
        auto call_9_5 = sub_6d0e88(*(int64_t*)(x28), d9);
        auto call_9_6 = sub_6d0e88(*(int64_t*)(x28), 380.0f);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf0)))->vfunc_52(((int32_t)(((int32_t)(call_9_3)))), ((int32_t)(((int32_t)(call_9_4)))), ((int32_t)(((int32_t)(call_9_5)))), ((int32_t)(((int32_t)(call_9_6)))));
        auto call_9_8 = sub_1674d14();
        s0 = (float)(((((call_9_8) & 1) != 0) ? 44.0f : 65.0f)); // 0xa0f044
        sub_6d0e88(*(int64_t*)(x28), s0, 44.0f);
        auto call_9_10 = sub_75c2b8();
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        auto call_9_11 = operator_new@plt(32);
        local_c0 = (int64_t)(call_9_11);
        *(uint8_t*)((char*)(call_9_11) + 0x1b) = 0;
        *(__int128*)(&local_b0) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_9_11) + 0xb) = *(__int128*)(&local_30);
        *(__int128*)(call_9_11) = *(__int128*)(&local_10);
        auto call_9_12 = sub_75c7c0(call_9_10, &local_b0);
        x21 = (int64_t)(((int32_t)(call_9_6)));
        x22 = (int64_t)(((int32_t)(call_9_5)));
        x23 = (int64_t)(((int32_t)(call_9_3)));
        x24 = (int64_t)(((int32_t)(call_9_4)));
        x25 = (int64_t)(((int32_t)(call_9_12)));
        s8 = (float)(72.0f);
        s10 = (float)(31.0f);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        if ((((int32_t)x25) & 1) != 0) {
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            sub_5b5b84(&local_b0, "[", 21);
            auto call_12_2 = sub_5e7aa4(g_data_0x2576aa0);
            auto call_12_3 = sub_5e7aa4(g_data_0x2576ac8);
            auto call_12_4 = sub_a0ff78(arg0, 3, &local_b0, call_12_2, call_12_3);
            x25 = (int64_t)(call_12_4);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            auto call_14_1 = sub_6d0e74(*(int64_t*)(x28), 0);
            sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_14_1))))));
        }
        auto vcall_15_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_59();
        local_80 = 0x3f800000;
        local_b0 = 0;
        auto v15_2 = ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(x20)) + 0xbdc))) == 0) ? ((int32_t)(std::bit_cast<uint32_t>(((float)(vcall_15_1))))) : 0);
        local_58 = (int64_t)(((int32_t)(v15_2)));
        nzcv = arm64_fcmp_nzcv(std::bit_cast<float>(((int32_t)(v15_2))), 1.0f); // 0xa0f17c
        nzcv = arm64_fcmp_nzcv(*(float*)(((std::bit_cast<float>(((int32_t)(v15_2))) < 1.0f) ? &local_58 : &local_80)), 0.0f); // 0xa0f18c
        auto v15_3 = ((*(float*)(((std::bit_cast<float>(((int32_t)(v15_2))) < 1.0f) ? &local_58 : &local_80)) > 0.0f) ? ((std::bit_cast<float>(((int32_t)(v15_2))) < 1.0f) ? &local_58 : &local_80) : &local_b0);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_58 = (int64_t)(((int32_t)(*(int32_t*)(v15_3))));
        sub_5b5b84(&local_b0, "[", 21, *(float*)(((std::bit_cast<float>(((int32_t)(v15_2))) < 1.0f) ? &local_58 : &local_80)));
        auto call_15_5 = sub_a1038c(arg0, 4, &local_b0, std::bit_cast<float>(((int32_t)(*(int32_t*)(v15_3)))));
        x25 = (int64_t)(call_15_5);
        s11 = (float)(1.0f);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_17_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_17_1))))));
        auto vcall_17_3 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_60();
        local_80 = 0x3f800000;
        nzcv = arm64_fcmp_nzcv(((float)(vcall_17_3)), s11); // 0xa0f228
        *(float*)(&local_58) = ((float)(vcall_17_3));
        local_b0 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)(((((float)(vcall_17_3)) < s11) ? &local_58 : &local_80)), 0.0f); // 0xa0f240
        auto v17_4 = ((*(float*)(((((float)(vcall_17_3)) < s11) ? &local_58 : &local_80)) > 0.0f) ? ((((float)(vcall_17_3)) < s11) ? &local_58 : &local_80) : &local_b0);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        local_58 = (int64_t)(((int32_t)(*(int32_t*)(v17_4))));
        sub_5b5b84(&local_b0, "[", 17, *(float*)(((((float)(vcall_17_3)) < s11) ? &local_58 : &local_80)));
        auto call_17_6 = sub_a1038c(arg0, 5, &local_b0, std::bit_cast<float>(((int32_t)(*(int32_t*)(v17_4)))));
        x25 = (int64_t)(call_17_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_19_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_19_1))))));
        auto call_19_3 = sub_1292df8((*(int64_t*)((char*)(*(int64_t*)(x20)) + 0xb68) + 112));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 24);
        auto call_19_5 = sub_a10688(arg0, 29, &local_b0, (((int32_t)(((int32_t)(call_19_3)))) & 1), 0);
        x25 = (int64_t)(call_19_5);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_21_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_21_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5ba964(&local_b0, "[", 29);
        auto call_21_4 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_21_5 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_21_6 = sub_a0ff78(arg0, 6, &local_b0, call_21_4, call_21_5);
        auto call_21_7 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), call_21_6, 0, ((float)((int32_t)(((int32_t)(call_21_7))))));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 21);
        auto call_23_2 = sub_5e7aa4(g_data_0x2576c58);
        auto call_23_3 = sub_5e7aa4(g_data_0x2576c80);
        auto call_23_4 = sub_a0ff78(arg0, 7, &local_b0, call_23_2, call_23_3);
        x25 = (int64_t)(call_23_4);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_25_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_25_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 21);
        auto call_25_4 = sub_5e7aa4(g_data_0x2576c58);
        auto call_25_5 = sub_5e7aa4(g_data_0x2576c80);
        auto call_25_6 = sub_a0ff78(arg0, 8, &local_b0, call_25_4, call_25_5);
        x25 = (int64_t)(call_25_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_27_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_27_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 24);
        auto call_27_4 = sub_5e7aa4(g_data_0x2576c58);
        auto call_27_5 = sub_5e7aa4(g_data_0x2576c80);
        auto call_27_6 = sub_a0ff78(arg0, 9, &local_b0, call_27_4, call_27_5);
        x25 = (int64_t)(call_27_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_29_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_29_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 22);
        auto call_29_4 = sub_5e7aa4(g_data_0x2576c58);
        auto call_29_5 = sub_5e7aa4(g_data_0x2576c80);
        auto call_29_6 = sub_a0ff78(arg0, 10, &local_b0, call_29_4, call_29_5);
        x25 = (int64_t)(call_29_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_31_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_31_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 28);
        auto call_31_4 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_31_5 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_31_6 = sub_a0ff78(arg0, 12, &local_b0, call_31_4, call_31_5);
        x25 = (int64_t)(call_31_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_33_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_33_1))))));
        sub_12a3de4();
        auto call_33_4 = sub_12a4170();
        if (((call_33_4) & 1) != 0) {
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            sub_5b5b84(&local_b0, "[", 20);
            auto call_34_2 = sub_5e7aa4(g_data_0x2576aa0);
            auto call_34_3 = sub_5e7aa4(g_data_0x2576ac8);
            auto call_34_4 = sub_a0ff78(arg0, 26, &local_b0, call_34_2, call_34_3);
            x25 = (int64_t)(call_34_4);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            auto call_36_1 = sub_6d0e74(*(int64_t*)(x28), 0);
            sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_36_1))))));
        }
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 28);
        auto call_37_2 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_37_3 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_37_4 = sub_a0ff78(arg0, 24, &local_b0, call_37_2, call_37_3);
        x25 = (int64_t)(call_37_4);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_39_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_39_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 32);
        auto call_39_4 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_39_5 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_39_6 = sub_a0ff78(arg0, 15, &local_b0, call_39_4, call_39_5);
        x25 = (int64_t)(call_39_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_41_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_41_1))))));
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, "[", 35);
        auto call_41_4 = sub_5e7aa4(g_data_0x2576aa0);
        auto call_41_5 = sub_5e7aa4(g_data_0x2576ac8);
        auto call_41_6 = sub_a0ff78(arg0, 18, &local_b0, call_41_4, call_41_5);
        x25 = (int64_t)(call_41_6);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_43_1 = sub_6d0e74(*(int64_t*)(x28), 0);
        sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_43_1))))));
        auto call_43_3 = sub_75c2b8();
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        auto call_43_4 = operator_new@plt(32);
        local_c0 = (int64_t)(call_43_4);
        *(__int128*)(&local_b0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_43_4) + 0xf) = *(__int128*)((char*)("EnableAccountDeletionForAndroid") + 0xf);
        *(__int128*)(call_43_4) = *(__int128*)("EnableAccountDeletionForAndroid");
        *(uint8_t*)((char*)(call_43_4) + 0x1f) = 0;
        auto call_43_5 = sub_75c7c0(call_43_3, &local_b0);
        x25 = (int64_t)(((int32_t)(call_43_5)));
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        if ((((int32_t)x25) & 1) != 0) {
            local_b0 = 0;
            local_b8 = 0;
            local_c0 = 0;
            sub_5b5b84(&local_b0, "[", 33);
            auto call_46_2 = sub_5e7aa4(g_data_0x2576aa0);
            auto call_46_3 = sub_5e7aa4(g_data_0x2576ac8);
            auto call_46_4 = sub_a0ff78(arg0, 21, &local_b0, call_46_2, call_46_3);
            x25 = (int64_t)(call_46_4);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            auto call_48_1 = sub_6d0e74(*(int64_t*)(x28), 0);
            sub_a10244(*(int64_t*)((char*)(arg0) + 0xf0), x25, 0, ((float)((int32_t)(((int32_t)(call_48_1))))));
        }
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf0));
        if (*(int64_t*)((char*)(x25) + 0xd0) != 0) {
            x25->vfunc_12();
            x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0xd0));
            if (x0 != 0) {
                x0->vfunc_3();
            }
            *(int64_t*)((char*)(x25) + 0xd0) = 0;
        }
        *(int64_t*)((char*)(x25) + 0xd0) = x26;
        if (x26 != 0) {
            x25->vfunc_11(x26);
        }
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xf0)))->vfunc_52(((int32_t)x23), ((int32_t)x24), ((int32_t)x22), ((int32_t)x21));
        auto call_55_2 = operator_new@plt(712);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, g_data_0x1c48058, 0);
        sub_153bc90(&local_58, 1);
        auto call_55_5 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_55_2, 0, (arg0 + 192), &local_b0, &local_58, call_55_5);
        x20 = 0x2575a10;
        x21 = (int64_t)((arg0 + 192));
        x22 = (int64_t)(call_55_2);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_57_1 = sub_6d0e88(*(int64_t*)(x28), (s9 + s10));
        auto call_57_2 = sub_5d7904(g_data_0x2576af0);
        auto call_57_3 = sub_6d0e88(*(int64_t*)(x28), d8);
        auto call_57_4 = sub_5d7904(g_data_0x2576af0);
        auto call_57_5 = sub_5d7904(g_data_0x2576af0);
        auto call_57_6 = sub_5d7904(g_data_0x2576af0);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_57_2) + 0x48))); // 0xa0fac8
        s1 = (float)(simd_scvtf(*(float*)((char*)(call_57_4) + 0x4c))); // 0xa0facc
        local_80 = (int64_t)(((int32_t)(((int32_t)((call_57_1 - s0))))));
        local_84 = (int64_t)(((int32_t)(((int32_t)(((call_57_3 - s1) * s14))))));
        local_88 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_57_5) + 0x48))));
        local_8c = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_57_6) + 0x4c))));
        x22->vfunc_53(&local_80, ((call_57_3 - s1) * s14), (call_57_3 - s1));
        sub_637758(&local_b0, g_data_0x2576af0, 1);
        sub_637758(&local_58, g_data_0x2576b18, 1);
        sub_12ba628(x22, &local_b0, &local_58);
        local_a8->vfunc_11(x22);
        auto call_57_12 = operator_new@plt(216);
        local_40 = 0;
        local_50 = 0;
        sub_5b5b84(&local_40, g_data_0x1c48058, 0);
        sub_a160cc(call_57_12, &local_40);
        x22 = (int64_t)(call_57_12);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        x22->vfunc_52(*(int32_t*)((char*)(arg0) + 0x4c), 0, ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))), *(int32_t*)((char*)(arg0) + 0x50));
        arg0->vfunc_11(local_a8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xe8)) {
            *(int64_t*)(x8) = local_a8;
            *(int64_t*)((char*)(arg0) + 0xe0) = (*(int64_t*)((char*)(arg0) + 0xe0) + 8);
        } else {
            sub_a16e4c(local_8, &local_a8);
        }
        auto call_62_1 = operator_new@plt(712);
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        sub_5b5b84(&local_b0, g_data_0x1c48058, 0);
        sub_153bc90(&local_58, 1);
        auto call_62_4 = sub_78dc64(*(int64_t*)(x20));
        sub_12b9e5c(call_62_1, 1, x21, &local_b0, &local_58, call_62_4);
        x22 = (int64_t)(call_62_1);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        auto call_64_1 = sub_6d0e88(*(int64_t*)(x28), 31.0f);
        auto call_64_2 = sub_6d0e88(*(int64_t*)(x28), d8);
        auto call_64_3 = sub_5d7904(g_data_0x2576a50);
        auto call_64_4 = sub_5d7904(g_data_0x2576a50);
        auto call_64_5 = sub_5d7904(g_data_0x2576a50);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_64_3) + 0x4c))); // 0xa0fcac
        local_80 = (int64_t)(((int32_t)(((int32_t)(call_64_1)))));
        local_84 = (int64_t)(((int32_t)(((int32_t)(((call_64_2 - s0) * s14))))));
        local_88 = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_64_4) + 0x48))));
        local_8c = (int64_t)(((int32_t)(*(int32_t*)((char*)(call_64_5) + 0x4c))));
        x22->vfunc_53(&local_80, ((call_64_2 - s0) * s14));
        sub_637758(&local_b0, g_data_0x2576a50, 1);
        sub_637758(&local_58, g_data_0x2576a78, 1);
        sub_12ba628(x22, &local_b0, &local_58);
        auto vcall_64_10 = local_a8->vfunc_11(x22);
        *(int32_t*)((char*)(arg0) + 0x120) = 0;
        *(int32_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = *(int64_t*)((char*)(arg0) + 0x108);
        x0 = (int64_t)(vcall_64_10);
        return x0;
        // 0xa0ec6c..0xa0ff68: 1215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 161 basic blocks (78 unwind)
    }

    // helper @ 0xa0ff68 (12 bytes, 3 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0ff68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x125) = 1;
        return;
        // 0xa0ff68..0xa0ff74: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa0ff74 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0ff74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa0ff74..0xa0ff78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa0ff78 (716 bytes, 179 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0ff78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_38 = 0, local_4 = 0, local_44 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = sub_1674d14(arg0);
        s8 = (float)(((((call_0_1) & 1) != 0) ? 44.0f : 65.0f)); // 0xa0ffd4
        sub_a10dcc(65.0f, 44.0f);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto call_0_4 = sub_6d0e88(*(int64_t*)(0x25a4618), s8);
        local_38 = 0;
        local_44 = (int64_t)(((int32_t)(((int32_t)(call_0_4)))));
        auto call_0_5 = operator_new@plt(240);
        sub_a16a0c(call_0_5, arg2);
        call_0_5->vfunc_53(&local_38);
        auto call_0_8 = operator_new@plt(232);
        sub_63773c(&local_10, arg3, 1);
        sub_a10e9c();
        auto call_0_11 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto v0_12 = ((((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) : (((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) + 1));
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_0_11)))));
        local_4 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v0_12))) >> 1))));
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x48))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c))));
        sub_c2eed4(call_0_8, &local_10, sp);
        auto call_0_14 = operator_new@plt(232);
        sub_63773c(&local_10, arg4, 1);
        sub_a10e9c();
        auto call_0_17 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto v0_18 = ((((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) : (((int32_t)((((int32_t)(local_44)) - ((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c)))))) + 1));
        local_0 = (int64_t)(((int32_t)(((int32_t)(call_0_17)))));
        local_4 = (int64_t)(((int32_t)(((int32_t)(((int32_t)(v0_18))) >> 1))));
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x48))));
        local_c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg3) + 0x4c))));
        sub_c2eed4(call_0_14, &local_10, sp);
        *(int64_t*)((char*)(call_0_5) + 0xd8) = call_0_8;
        *(int64_t*)((char*)(call_0_5) + 0xe0) = call_0_14;
        call_0_5->vfunc_11(call_0_8);
        call_0_5->vfunc_11(call_0_14);
        auto call_0_22 = operator_new@plt(712);
        local_10 = 0;
        local_20 = 0;
        sub_5b5b84(&local_10, g_data_0x1c48058, 0);
        sub_153bc90(sp, 1);
        auto call_0_25 = sub_78dc64(*(int64_t*)(0x2575a10));
        sub_12b9e5c(call_0_22, ((int32_t)(((int32_t)(arg1)))), (arg0 + 192), &local_10, sp, call_0_25);
        x20 = (int64_t)(call_0_5);
        x22 = (int64_t)(call_0_22);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x22->vfunc_53(&local_38);
        x20->vfunc_11(x22);
        *(int64_t*)((char*)(x20) + 0xe8) = x22;
        return x20;
        // 0xa0ff78..0xa10244: 179 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 14 basic blocks (4 unwind)
    }

    // helper @ 0xa10244 (328 bytes, 82 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a10244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0;
        s0 = (float)(farg0);
        if (((arg2) & 1) != 0) {
            auto v1_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) : (((int32_t)(*(int32_t*)((char*)(arg0) + 0x4c))) + 1));
            x23 = (int64_t)(((int32_t)((((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v1_1))) >> 1)))))) + s0))));
        } else {
            x23 = 0;
        }
        auto call_3_1 = sub_1693178(*(int64_t*)((char*)(arg0) + 0xc0));
        x21 = (int64_t)(call_3_1);
        x22 = (int64_t)((arg0 + 0xc8));
        if (*(int64_t*)((char*)(x22) + 0x8) == *(int64_t*)(x22)) {
            x25 = 0;
        } else {
            x25 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
        }
        auto call_6_1 = sub_5d7904(g_data_0x2576b68);
        arg1->vfunc_54(((int32_t)x23), (((int32_t)(*(int32_t*)((char*)(call_6_1) + 0x4c))) + ((int32_t)x25)));
        x21->vfunc_11(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xd0));
        if (x8 != *(int64_t*)((char*)(arg0) + 0xd8)) {
            *(int64_t*)(x8) = arg1;
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 8);
        } else {
            sub_6b27dc(x22, sp);
        }
        auto vcall_9_1 = x21->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), (((int32_t)(*(int32_t*)((char*)(local_0) + 0x50))) + ((int32_t)x25)));
        x0 = (int64_t)(vcall_9_1);
        return x0;
        // 0xa10244..0xa1038c: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0xa1038c (764 bytes, 191 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a1038c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_c = 0;
        auto call_0_1 = sub_1674d14(arg0);
        s9 = (float)(((((call_0_1) & 1) != 0) ? 44.0f : 65.0f)); // 0xa103e4
        sub_a10dcc(65.0f, 44.0f);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto call_0_4 = sub_6d0e88(*(int64_t*)(0x25a4618), s9);
        local_c = (int64_t)(((int32_t)(((int32_t)(call_0_4)))));
        auto call_0_5 = operator_new@plt(240);
        sub_a16a0c(call_0_5, arg2);
        call_0_5->vfunc_53(sp);
        auto call_0_8 = operator_new@plt(368);
        auto call_0_9 = sub_5e7aa4(g_data_0x2576b90);
        auto call_0_10 = sub_5e7aa4(g_data_0x2576be0);
        sub_163b934(call_0_8, call_0_9, call_0_10, ((int32_t)(((int32_t)(arg1)))), (arg0 + 200));
        auto call_0_12 = sub_5e7aa4(g_data_0x2576bb8);
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 3);
        sub_163baac(call_0_8, call_0_12, ((int32_t)(call_0_13)));
        call_0_8->vfunc_92(((double)(farg0)));
        auto call_0_16 = sub_6d0e74(*(int64_t*)(0x25a4618), 4);
        *(int32_t*)((char*)(call_0_8) + 0x164) = ((int32_t)(call_0_16));
        sub_163bed8(call_0_8, 1);
        sub_163beec(call_0_8, -8.0f);
        sub_163bef4(call_0_8, 1);
        auto call_0_20 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto call_0_21 = sub_6d0e74(*(int64_t*)(0x25a4618), 2);
        auto v0_22 = (((uint64_t)(uint32_t)(((int32_t)(((int32_t)(((int32_t)(call_0_20)))))))) | (((uint64_t)(uint32_t)(((int32_t)(call_0_21)))) << 32));
        *(int64_t*)((char*)(call_0_8) + 0x158) = v0_22;
        auto call_0_23 = sub_5d7904(g_data_0x2576be0);
        auto call_0_24 = sub_6d0e88(*(int64_t*)(0x25a4618), 165.0f);
        auto call_0_25 = sub_75c2b8();
        auto call_0_26 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_26);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_26) + 0xb) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)(call_0_26) = *(__int128*)("InboxReleaseNotesInSettings");
        *(uint8_t*)((char*)(call_0_26) + 0x1b) = 0;
        auto call_0_27 = sub_75c7c0(call_0_25, &local_10);
        s9 = (float)(simd_scvtf(*(float*)((char*)(call_0_23) + 0x4c))); // 0xa105a0
        s0 = (float)(simd_scvtf(*(float*)(&local_c))); // 0xa105a4
        x19 = (int64_t)(call_0_5);
        x20 = (int64_t)(call_0_8);
        x21 = (int64_t)(((int32_t)(call_0_24)));
        x22 = (int64_t)(((int32_t)(call_0_27)));
        x23 = (int64_t)(((int32_t)(((s0 - s9) * 0.5f))));
        x25 = 0x25a4618;
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_0_8)) + 0x1a0));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        s0 = (float)((((((int32_t)x22) & 1) != 0) ? 345.0f : 225.0f)); // 0xa105e4
        auto call_2_1 = sub_6d0e88(*(int64_t*)(x25), s0, 345.0f);
        ((auto(*)(...))(x26))(x20, ((int32_t)x21), ((int32_t)x23), ((int32_t)(call_2_1)), ((int32_t)(s9)));
        x19->vfunc_11(x20);
        return x19;
        // 0xa1038c..0xa10688: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0xa10688 (572 bytes, 143 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a10688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        float s0 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_18 = 0, local_24 = 0, local_8 = 0;
        auto call_0_1 = sub_1674d14(arg0);
        s9 = (float)(((((call_0_1) & 1) != 0) ? 44.0f : 65.0f)); // 0xa106e4
        sub_a10dcc(65.0f, 44.0f);
        auto call_0_3 = sub_6d0e88(*(int64_t*)(0x25a4618));
        s10 = (float)(((((int32_t)(((int32_t)(arg4)))) == 0) ? call_0_3 : ((float)((int32_t)(((int32_t)(((int32_t)(arg4))))))))); // 0xa10710
        auto call_0_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 8, ((float)((int32_t)(((int32_t)(((int32_t)(arg4))))))));
        auto call_0_5 = sub_6d0e88(*(int64_t*)(0x25a4618), s9);
        local_18 = 0;
        local_24 = (int64_t)(((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_6 = operator_new@plt(240);
        sub_a16a0c(call_0_6, arg2);
        call_0_6->vfunc_53(&local_18);
        *(uint8_t*)((char*)(call_0_6) + 0xd4) = 1;
        *(int32_t*)((char*)(call_0_6) + 0xd0) = ((int32_t)(((int32_t)(s10))));
        auto call_0_9 = operator_new@plt(408);
        sub_12bd054(call_0_9, ((int32_t)(((int32_t)(arg1)))), (arg0 + 192), (arg0 + 208));
        auto call_0_11 = sub_5e7aa4(g_data_0x2576c08, (call_0_3 - s10), ((float)((int32_t)(((int32_t)(((int32_t)(call_0_4))))))));
        auto call_0_12 = sub_5e7aa4(g_data_0x2576c30);
        sub_12bd09c(call_0_9, call_0_11, call_0_12, (((int32_t)(((int32_t)(arg3)))) & 1), 0, 0);
        auto call_0_14 = sub_5d7904(g_data_0x2576c08);
        auto v0_15 = ((((int32_t)((((int32_t)(local_24)) - ((int32_t)(*(int32_t*)((char*)(call_0_14) + 0x4c)))))) >= 0) ? ((int32_t)((((int32_t)(local_24)) - ((int32_t)(*(int32_t*)((char*)(call_0_14) + 0x4c)))))) : (((int32_t)((((int32_t)(local_24)) - ((int32_t)(*(int32_t*)((char*)(call_0_14) + 0x4c)))))) + 1));
        sub_a10e9c();
        auto call_0_17 = sub_6d0e88(*(int64_t*)(0x25a4618));
        auto call_0_18 = sub_5d7904(g_data_0x2576c08);
        s0 = (float)(simd_scvtf(*(float*)((char*)(call_0_18) + 0x48))); // 0xa10814
        auto v0_19 = ((int32_t)(((call_0_17 + s0) - ((call_0_3 - s10) + ((float)((int32_t)(((int32_t)(((int32_t)(call_0_4)))))))))));
        auto call_0_20 = sub_5d7904(g_data_0x2576c08, ((call_0_17 + s0) - ((call_0_3 - s10) + ((float)((int32_t)(((int32_t)(((int32_t)(call_0_4))))))))));
        local_8 = 0;
        call_0_9->vfunc_53(&local_8);
        sub_12bd0b8(call_0_9, 1);
        call_0_6->vfunc_11(call_0_9);
        x19 = (int64_t)(call_0_6);
        return x19;
        // 0xa10688..0xa108c4: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xa10dcc (208 bytes, 52 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a10dcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("InboxReleaseNotesInSettings");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        s0 = (float)((((((int32_t)x19) & 1) != 0) ? 545.0f : 415.0f)); // 0xa10e60
        return x0;
        // 0xa10dcc..0xa10e9c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa10e9c (208 bytes, 52 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a10e9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_75c2b8();
        auto call_0_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xb) = *(__int128*)((char*)("InboxReleaseNotesInSettings") + 0xb);
        *(__int128*)(call_0_2) = *(__int128*)("InboxReleaseNotesInSettings");
        *(uint8_t*)((char*)(call_0_2) + 0x1b) = 0;
        auto call_0_3 = sub_75c7c0(call_0_1, sp);
        x0 = (int64_t)(call_0_3);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        s0 = (float)((((((int32_t)x19) & 1) != 0) ? 485.0f : 365.0f)); // 0xa10f30
        return x0;
        // 0xa10e9c..0xa10f6c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa160cc (324 bytes, 81 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a160cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)(arg0) = &vtable_SettingsDialogPane;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        local_10 = 0;
        local_0 = 0;
        x20 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            sub_5b5b84(sp, *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x8));
        }
        sub_14a2e4c(sp, /* sret_x8= */ &local_20);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        auto call_6_1 = sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_30;
        *(__int128*)(arg0) = *(__int128*)(&local_20);
        x0 = (int64_t)(call_6_1);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xa160cc..0xa16210: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0xa163f4 (464 bytes, 116 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a163f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((arg0 + 0xb8)) = (&vtable_SettingsWidgetList + 784);
        *(int64_t*)(arg0) = &vtable_SettingsWidgetList;
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int32_t*)((char*)(arg0) + 0xe4) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe8) = 0;
        *(int32_t*)((char*)(arg0) + 0xec) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(uint8_t*)((char*)(arg0) + 0xe0) = 0;
        auto call_0_2 = operator_new@plt(528);
        sub_12bd3d0(call_0_2, (arg0 + 0xb8));
        *(int64_t*)((char*)(arg0) + 0xc0) = call_0_2;
        auto call_0_4 = operator_new@plt(184);
        sub_14cbe14(call_0_4);
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0xc0)))->vfunc_11(call_0_4);
        sub_1692a6c(*(int64_t*)((char*)(arg0) + 0xc0), 2);
        sub_1692ed4(*(int64_t*)((char*)(arg0) + 0xc0), 1);
        auto call_0_9 = sub_5e7aa4(g_data_0x2576ca8);
        auto call_0_10 = sub_5e7aa4(g_data_0x2576cd0);
        sub_1692ea4(*(int64_t*)((char*)(arg0) + 0xc0), call_0_9, call_0_10);
        auto call_0_12 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_13 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        auto call_0_14 = sub_6d0e74(*(int64_t*)(0x25a4618), 5);
        sub_155dfd0(&local_8, 0, ((int32_t)(((int32_t)(call_0_12)))), ((int32_t)(((int32_t)(call_0_13)))), ((int32_t)(call_0_14)));
        sub_1692eac(*(int64_t*)((char*)(arg0) + 0xc0), &local_8);
        auto vcall_0_17 = arg0->vfunc_11(*(int64_t*)((char*)(arg0) + 0xc0));
        x0 = (int64_t)(vcall_0_17);
        return x0;
        // 0xa163f4..0xa165c4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0xa16a0c (236 bytes, 59 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a16a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)(arg0) = &vtable_SettingsWidget;
        *(int64_t*)((arg0 + 0xb8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        sub_14a2e4c(arg1, /* sret_x8= */ sp);
        x20 = (int64_t)((arg0 + 0xb8));
        if ((((int32_t)(*(uint8_t*)(x20))) & 1) == 0) {
            *(int32_t*)((char*)(arg0) + 0x4) = 0;
            *(uint8_t*)(arg0) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg0) + 0xc8)) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        }
        auto call_3_1 = sub_5b5f6c(arg0, 0);
        *(int64_t*)((char*)(arg0) + 0x10) = local_10;
        *(__int128*)(arg0) = *(__int128*)(&local_0);
        *(uint8_t*)((char*)(arg0) + 0xd4) = 0;
        x0 = (int64_t)(call_3_1);
        return x0;
        // 0xa16a0c..0xa16af8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0xa16e30 (28 bytes, 7 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a16e30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xa16e30..0xa16e4c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa16e4c (324 bytes, 81 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a16e4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 3) + 1)) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x25 == 0) goto loc_a16f6c;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_a16ef8;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_a16ef8:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_a16f04: // loop header
            *(int64_t*)((x23 + (x24 << 3))) = *(int64_t*)(arg1);
            x22 = (int64_t)((x23 + (x25 << 3)));
            x24 = (int64_t)(((x23 + (x24 << 3)) + 0x8));
            if (x21 >= 1) {
                auto call_8_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_a16f6c:
        x23 = 0;
        goto loc_a16f04;
        // 0xa16e4c..0xa16f90: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xd11350 (144 bytes, 36 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_d11350(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5bcd64(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_UIButtonWidget + 416)), 1, (&vtable_UIButtonWidget + 464));
        *(int64_t*)(arg0) = &vtable_UIButtonWidget;
        *(__int128*)((char*)(arg0) + 0x1a0) = simd_insert_u64(std::bit_cast<double>(g_data_0x2583720), 1, g_data_0x2583748);
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        auto call_0_3 = sub_153bc90((arg0 + 432), 1);
        *(int64_t*)((char*)(arg0) + 0x1f0) = 0;
        *(__int128*)((char*)(arg0) + 0x1d0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1e0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x1c0) = 0.0;
        return call_0_3;
        // 0xd11350..0xd113e0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd117f0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=7)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    auto WorldMap_PerkLibraryButton_0x10_vfunc_2_0xd117f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return UIButtonWidget_vfunc_13_0xd115f0((this - 16));
        // 0xd117f0..0xd117f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1292df8 (172 bytes, 43 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1292df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        std::string sso_0 = "AllowNotifications";
        auto call_0_1 = sub_67e7c4(sp, 1);
        x19 = (int64_t)(((int32_t)(call_0_1)));
        return (((int32_t)x19) & 1);
        // 0x1292df8..0x1292ea4: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x12a4170 (376 bytes, 94 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12a4170(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_75c2b8(arg0);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        auto call_0_2 = sub_75c7c0(call_0_1, &local_20);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            auto call_1_1 = sub_75c2b8();
            std::string sso_8 = "AgeGateReset";
            auto call_1_2 = sub_75c7c0(call_1_1, &sso_8);
            x21 = (int64_t)((((int32_t)(call_1_2)) ^ 1));
            if (((local_8) & 1) != 0) goto loc_12a4234;
            if (((local_20) & 1) != 0) goto loc_12a4244;
            loc_12a4218: // loop header
            if ((((int32_t)x21) & 1) == 0) goto loc_12a4250;
            loc_12a421c: // loop header
            x0 = 0;
            goto loc_12a4274;
        }
        x21 = 1;
        if (((local_20) & 1) == 0) goto loc_12a4218;
        loc_12a4244:
        operator_delete@plt(local_30);
        if ((((int32_t)x21) & 1) != 0) goto loc_12a421c;
        loc_12a4250:
        auto call_9_1 = sub_1458bc8();
        auto vcall_9_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_2();
        x0 = (int64_t)(((call_9_1 + 600) <= vcall_9_2));
        loc_12a4274:
        return x0;
        loc_12a4234:
        operator_delete@plt(local_18);
        if (((local_20) & 1) == 0) goto loc_12a4218;
        goto loc_12a4244;
        // 0x12a4170..0x12a42e8: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x12bd054 (72 bytes, 18 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_165d8c0(arg0);
        *(int64_t*)((char*)(arg0) + 0x190) = arg3;
        *(uint8_t*)((char*)(arg0) + 0x180) = 0;
        *(uint8_t*)((char*)(arg0) + 0x18c) = 0;
        *(int64_t*)(arg0) = &vtable_PVZ2UICheckBox;
        *(int64_t*)((arg0 + 388)) = 0;
        return call_0_1;
        // 0x12bd054..0x12bd09c: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bd09c (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd09c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xd8) = arg2;
        *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)(arg4));
        *(uint8_t*)((char*)(arg0) + 0x180) = ((int32_t)((((int32_t)(arg3)) & 1)));
        *(int32_t*)((char*)(arg0) + 0x188) = ((int32_t)(arg5));
        return;
        // 0x12bd09c..0x12bd0b8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bd0b8 (12 bytes, 3 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd0b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x18c) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x12bd0b8..0x12bd0c4: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12bd3d0 (84 bytes, 21 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12bd3d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1692500(arg0);
        *(int64_t*)(arg0) = &vtable_PVZ2UIScrollingWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_PVZ2UIScrollingWidget + 776);
        auto call_0_2 = sub_63772c((arg0 + 488));
        return call_0_2;
        // 0x12bd3d0..0x12bd424: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1414a3c (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1408b88-14437ac.asm | functions_cpp/libPVZ2_1408b88-14437ac.cpp
    static auto sub_1414a3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1414a3c..0x1414a40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1458bc8 (32 bytes, 8 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_1458bc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1457830(0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0xb8));
        }
        return x0;
        // 0x1458bc8..0x1458be8: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x163beec (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163beec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x108) = farg0;
        return;
        // 0x163beec..0x163bef4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16690b4 (260 bytes, 65 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16690b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_1664e60(arg0);
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        if (x19 != 0) {
            auto vcall_1_1 = x19->vfunc_167((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            auto vcall_1_2 = x19->vfunc_24(*(int64_t*)((char*)(*(int64_t*)(&g_data_0x25a4628)) + 0x10), 0);
            x21 = (int64_t)(vcall_1_1);
            x22 = 0;
            x24 = (int64_t)(*(int64_t*)(&g_data_0x25a4628));
            if (((int32_t)((((int32_t)(vcall_1_2)) & 255))) != 1) {
                x22 = (int64_t)(*(int64_t*)((char*)(x24) + 0x10));
            }
            auto call_3_1 = sub_1668f74(x19, x22, *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x628)) + 0x58), x21);
            if ((((int32_t)(call_3_1)) & 255) == 0) goto loc_1669188;
            auto call_4_1 = sub_1668f74(x19, x22, *(int64_t*)((char*)(*(int64_t*)((char*)(x23) + 0x628)) + 0x70), x21);
            *(uint8_t*)(arg1) = ((int32_t)(((((int32_t)(call_4_1)) & 255) != 0)));
            x20 = 1;
            goto loc_166918c;
        }
        x20 = 0;
        loc_16691a0:
        return ((int32_t)x20);
        loc_1669188:
        x20 = 0;
        loc_166918c:
        x19->vfunc_23(x21);
        goto loc_16691a0;
        // 0x16690b4..0x16691b8: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1692500 (252 bytes, 63 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_14cbe14(arg0);
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_ScrollWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = (&vtable_Sexy_ScrollWidget + 776);
        sub_155dfc8((arg0 + 312));
        *(int64_t*)((char*)(arg0) + 0x168) = 0;
        *(__int128*)((arg0 + 344)) = 0.0;
        *(__int128*)((arg0 + 328)) = 0.0;
        sub_155dfc8((arg0 + 392));
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((arg0 + 452)) = 0;
        *(int64_t*)((arg0 + 460)) = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25a55b8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_169258c: // loop header
            *(int64_t*)((char*)(arg0) + 0x1e0) = &vtable_Sexy_DefaultScrollSnapper;
            auto call_1_1 = sub_16925fc(arg0, arg1);
            return call_1_1;
        }
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x25a55b8);
        if (((int32_t)(call_2_1)) == 0) goto loc_169258c;
        __cxa_guard_release@plt(g_data_0x25a55b8);
        goto loc_169258c;
        // 0x1692500..0x16925fc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x16925fc (356 bytes, 89 instructions, role=helper_d5, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16925fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xc8) = 0;
        *(int64_t*)((char*)(arg0) + 0xe0) = 0;
        *(int64_t*)((char*)(arg0) + 0xe8) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xd8) = 0;
        *(double*)((arg0 + 300)) = simd_splat_imm(0x100000001);
        *(int32_t*)((char*)(arg0) + 0x134) = 2;
        sub_155dfd0(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 312)) = *(__int128*)(&local_8);
        *(uint16_t*)((char*)(arg0) + 0x174) = 0x100;
        *(uint16_t*)((char*)(arg0) + 0x1a4) = 0;
        *(uint8_t*)((char*)(arg0) + 0x176) = 0;
        *(int32_t*)((char*)(arg0) + 0x184) = 0;
        *(int64_t*)((char*)(arg0) + 0x178) = 0;
        sub_155dfd0(&local_8, 0, 0, 0, 0);
        *(__int128*)((arg0 + 392)) = *(__int128*)(&local_8);
        *(int32_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = 0;
        *(uint8_t*)((char*)(arg0) + 0x108) = 0;
        *(uint8_t*)((char*)(arg0) + 0x128) = 0;
        *(int32_t*)((char*)(arg0) + 0x170) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x198) = 0;
        *(int64_t*)((char*)(arg0) + 0x150) = 0;
        *(int64_t*)((char*)(arg0) + 0x158) = 0;
        *(float*)((char*)(arg0) + 0x1b0) = 1.0f;
        *(float*)((char*)(arg0) + 0x1b4) = 0.01f;
        *(float*)((char*)(arg0) + 0x1b8) = 6.0f;
        *(float*)((char*)(arg0) + 0x1bc) = 6.0f;
        *(uint8_t*)((char*)(arg0) + 0x65) = 1;
        auto call_0_3 = operator_new@plt(192);
        sub_1694b20(call_0_3, (arg0 + 184));
        *(int64_t*)((char*)(arg0) + 0xd8) = call_0_3;
        *(uint8_t*)((char*)(call_0_3) + 0x71) = 0;
        *(int32_t*)((char*)(call_0_3) + 0x60) = 0x7fffffff;
        call_0_3->vfunc_52(0, 0, *(int32_t*)((char*)(arg0) + 0x4c), *(int32_t*)((char*)(arg0) + 0x50));
        auto call_0_6 = Sexy_WidgetContainer_vfunc_11_0x163e588(arg0, *(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0x16925fc..0x1692760: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1692a6c (8 bytes, 2 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692a6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x134) = ((int32_t)(arg1));
        return sub_169292c(arg0);
        // 0x1692a6c..0x1692a74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ea4 (8 bytes, 2 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0xe0) = arg1;
        *(int64_t*)((char*)(arg0) + 0xe8) = arg2;
        return;
        // 0x1692ea4..0x1692eac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692eac (16 bytes, 4 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 392)) = *(__int128*)(arg1);
        return;
        // 0x1692eac..0x1692ebc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1692ed4 (36 bytes, 9 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1692ed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float s0 = 0.0f;
        s0 = (float)(((((arg1) & 1) != 0) ? 1.0f : 0.0f)); // 0x1692ee8
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(((((arg1) & 1) != 0) ? 0x7fffffff : 0)));
        *(float*)((char*)(arg0) + 0x1a0) = s0;
        return;
        // 0x1692ed4..0x1692ef8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1693178 (8 bytes, 2 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1693178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int64_t*)((char*)(arg0) + 0xc8);
        // 0x1693178..0x1693180: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1694b20 (56 bytes, 14 instructions, role=helper_d6, classCallers=13)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_1694b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14cbe14(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_ProxyWidget;
        *(int64_t*)((char*)(arg0) + 0xb8) = arg1;
        return call_0_1;
        // 0x1694b20..0x1694b58: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x23aebd0) ---
    //   [0] 0x9020e8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x902270  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x5e70f4  inherited, implemented by UIButtonWidget; introduced by Sexy::RtObject
    //   [3] 0x902e14  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0xd115f0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0xd11400  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [16] 0xd113e0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [17] 0xd113f0  inherited, implemented by UIButtonWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x5bf128  inherited, implemented by UIWidget; introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x902630  own implementation (rendered above); introduced by UIWidget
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
    //   [46] 0xd11410  inherited, implemented by UIButtonWidget; introduced by UIButtonWidget
    //   [47] 0x9025b8  own implementation (rendered above); introduced by UIButtonWidget
};
