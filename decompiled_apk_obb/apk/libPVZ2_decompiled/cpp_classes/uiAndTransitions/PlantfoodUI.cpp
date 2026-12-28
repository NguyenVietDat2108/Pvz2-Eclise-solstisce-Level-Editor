// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantfoodUI | VTable: 0x24c21b0 (50 virtual slots) | type_info 0x24c23a0 | sizeof: 0x1d0 (464 bytes)
// C++ name: PlantfoodUI
// Inheritance (RTTI primary bases): PlantfoodUI -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24c2350 (offset_to_top -16, 4 slots): 0x1310e20, 0x1310f6c, 0x1311e18, 0x5c2384
// Secondary vtable 0x24c2380 (offset_to_top -24, 3 slots): 0x1310e8c, 0x1310fe0, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class PlantfoodUI : public UIWidget {
public:
    // Member Fields (33 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    __int128 u8_10; // +0x10
    void* m_propertySheetName; // +0x38 (UIWidget :: std::wstring, default="")
    uint64_t m_propertySheetPtr; // +0x50 (UIWidget :: RtWeakPtr<UIWidgetSheet>)
    int32_t m_boundingRect; // +0x58 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boundingRect_mWidth; // +0x60 (UIWidget::m_boundingRect.mWidth :: int32_t)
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
    uint8_t u8_198; // +0x198
    int32_t m_purchasesLeft; // +0x19c (PlantfoodUI :: long, default=-1)
    int32_t m_count; // +0x1a0 (PlantfoodUI :: long, default=0)
    bool m_levelEnded; // +0x1a4 (PlantfoodUI :: bool, default=false)
    bool m_showPlusButton; // +0x1a5 (PlantfoodUI :: bool, default=false)
    int32_t m_collecting; // +0x1a8 (PlantfoodUI :: long, default=0)
    float m_collectStartTime; // +0x1ac (PlantfoodUI :: float, default=3.4028235e+38)
    uint8_t u8_1b0; // +0x1b0
    uint8_t u8_1b1; // +0x1b1
    uint8_t u8_1b2; // +0x1b2
    int64_t ptr_1b8; // +0x1b8
    int64_t ptr_1c0; // +0x1c0
    int64_t ptr_1c8; // +0x1c8

    // vtable[0] @ 0x13102a8 (104 bytes, 26 instructions)
    // strings: ["PlantfoodUI"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590f58));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590f58) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("PlantfoodUI", call_1_2, &PlantfoodUI_construct_0x1310310);
            PlantfoodUI_registerClass_0x13103a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590f58));
        }
        return x0;
        // 0x13102a8..0x1310310: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1310468 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1310468..0x1310470: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1310db4 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantfoodUI;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_PlantfoodUI + 432)), 1, (&vtable_PlantfoodUI + 480));
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x1310db4..0x1310e20: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1310ef8 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantfoodUI;
        this->u8_10 = simd_insert_u64(std::bit_cast<double>((&vtable_PlantfoodUI + 432)), 1, (&vtable_PlantfoodUI + 480));
        sub_96cad4(*(int64_t*)(0x2513070), this);
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x1310ef8..0x1310f6c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x1310914 (652 bytes, 163 instructions)
    // strings: ["|^_"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_BaseCursor);
        local_88 = 1;
        *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1ba1c80) /* rodata 0x1ba1c80: i32x4={368, 0, 1, 0} */;
        local_90 = (int64_t)(g_data_0x1312d8c);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x7607e8, &local_68);
        local_88 = 1;
        *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1ba1c90) /* rodata 0x1ba1c90: i32x4={376, 0, 1, 0} */;
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_int);
        local_90 = (int64_t)(g_data_0x1312da8);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe6b0, &local_68);
        local_88 = 1;
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, g_data_0x1310ba0);
        local_68 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_96c3ec(*(int64_t*)(0x2513070), 0x5fe634, &local_68);
        local_88 = 1;
        *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1ba7730) /* rodata 0x1ba7730: i32x4={384, 0, 1, 0} */;
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_Collectable);
        local_90 = (int64_t)(g_data_0x1312de0);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x64c3a4, &local_68);
        local_88 = 1;
        *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1ba7740) /* rodata 0x1ba7740: i32x4={392, 0, 1, 0} */;
        local_68 = (int64_t)(&vtable_Sexy_Delegate1_CollectablePlantfood);
        local_90 = (int64_t)(g_data_0x1312dfc);
        sub_96c4d8(*(int64_t*)(0x2513070), 0x5fe644, &local_68);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x1310bb8);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x1310d88);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 8, sp, &local_8);
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x1310914..0x1310ba0: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1310d94 (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ab20e8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), this);
        // 0x1310d94..0x1310db4: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x1311060 (2884 bytes, 721 instructions)
    // strings: ["l6\\","%"]
    // floats: [1536,45,48,25,-3,59,18.75,-2,3.4028235e+38,1,0,255,0,10,14,0.5,0.675,0.42,0]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d0 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_5c = 0, local_60 = 0, local_64 = 0, local_68 = 0, local_6c = 0, local_70 = 0, local_74 = 0, local_c = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        if ((((int32_t)(this->m_flags)) & (1ULL << 2)) != 0) {
            auto call_1_1 = sub_1482b60((this + 24));
            if (((call_1_1) & 1) == 0) goto loc_13110fc;
        }
        if (((int32_t)(this->m_levelEnded)) == 0) {
            sub_153bc10(&local_60, 128, 128, 128);
            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_60);
        }
        loc_13110fc:
        auto call_4_1 = sub_6d0db8(*(int64_t*)(0x2593760));
        auto call_4_2 = sub_5e7aa4(g_data_0x2590e68);
        auto call_4_3 = sub_1523624(call_4_2);
        auto call_4_4 = sub_152362c(call_4_2);
        auto call_4_5 = sub_a504ac(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbb0));
        auto call_4_6 = sub_5beae8();
        *(double*)(&local_60) = 0.0f;
        *(double*)(&local_50) = 0.0f;
        float fv4_7 = (((float)((int32_t)(((int32_t)(((int32_t)(call_4_3))))))) - ((((float)((int32_t)(((int32_t)(((int32_t)(call_4_1))))))) / 1536.0f) * 45.0f));
        float fv4_8 = (((((float)((int32_t)(((int32_t)(((int32_t)(call_4_1))))))) / 1536.0f) * 48.0f) + ((((float)((int32_t)(((int32_t)(((int32_t)(call_4_1))))))) / 1536.0f) * 48.0f));
        local_58 = (int64_t)(((int32_t)(((int32_t)((fv4_7 - fv4_8))))));
        local_5c = (int64_t)(((int32_t)(((int32_t)(((float)((int32_t)(((int32_t)(((int32_t)(call_4_4))))))))))));
        local_68 = (int64_t)(((int32_t)(((int32_t)(((fv4_7 - fv4_8) * call_4_6))))));
        local_6c = (int64_t)(((int32_t)(((int32_t)((call_4_6 * ((float)((int32_t)(((int32_t)(((int32_t)(call_4_4)))))))))))));
        sub_1550598(arg1, call_4_2, &local_60, &local_50, ((fv4_7 - fv4_8) * call_4_6), fv4_8, 48.0f, 1536.0f);
        x21 = (int64_t)(((int32_t)(call_4_5)));
        x22 = (int64_t)(call_4_2);
        x23 = (int64_t)(((int32_t)(((fv4_7 - fv4_8) * call_4_6))));
        x24 = (int64_t)(((int32_t)(((float)((int32_t)(((int32_t)(((int32_t)(call_4_4))))))))));
        x25 = (int64_t)(((int32_t)((call_4_6 * ((float)((int32_t)(((int32_t)(((int32_t)(call_4_4)))))))))));
        x26 = (int64_t)(((int32_t)((fv4_7 - fv4_8))));
        d8 = (double)(call_4_6);
        s9 = (float)(((((float)((int32_t)(((int32_t)(((int32_t)(call_4_1))))))) / 1536.0f) * 45.0f));
        s10 = (float)((fv4_7 - fv4_8));
        s11 = (float)(((((float)((int32_t)(((int32_t)(((int32_t)(call_4_1))))))) / 1536.0f) * 48.0f));
        if (((int32_t)(x21)) >= 4) {
            local_60 = (int64_t)(((int32_t)x23));
            local_64 = 0;
            local_50 = (int64_t)(((int32_t)x26));
            local_54 = 0;
            local_58 = (int64_t)(((int32_t)(((int32_t)(s11)))));
            local_5c = (int64_t)(((int32_t)x24));
            local_68 = (int64_t)(((int32_t)(((int32_t)((s11 * s8))))));
            local_6c = (int64_t)(((int32_t)x25));
            sub_1550598(arg1, x22, &local_60, &local_50, (s11 * s8));
            x23 = (int64_t)(((int32_t)(s11)));
            x26 = (int64_t)(((int32_t)((s11 * s8))));
            s10 = (float)((s11 + s10));
            if (((int32_t)x21) >= 5) {
                local_50 = (int64_t)(((int32_t)(((int32_t)(s10)))));
                local_54 = 0;
                local_58 = (int64_t)(((int32_t)x23));
                local_5c = (int64_t)(((int32_t)x24));
                local_60 = (int64_t)(((int32_t)(((int32_t)((s10 * s8))))));
                local_64 = 0;
                local_68 = (int64_t)(((int32_t)x26));
                local_6c = (int64_t)(((int32_t)x25));
                sub_1550598(arg1, x22, &local_60, &local_50, (s10 * s8));
                s10 = (float)((s11 + s10));
            }
        }
        local_60 = (int64_t)(((int32_t)(((int32_t)((s8 * s10))))));
        local_64 = 0;
        local_68 = (int64_t)(((int32_t)(((int32_t)((s9 * s8))))));
        local_6c = (int64_t)(((int32_t)x25));
        auto call_7_1 = sub_1523624(x22, (s8 * s10), (s9 * s8));
        local_50 = (int64_t)(((int32_t)(((int32_t)((((float)((int32_t)(((int32_t)(call_7_1))))) - s9))))));
        local_54 = 0;
        local_58 = (int64_t)(((int32_t)(((int32_t)(s9)))));
        local_5c = (int64_t)(((int32_t)x24));
        sub_1550598(arg1, x22, &local_60, &local_50, (((float)((int32_t)(((int32_t)(call_7_1))))) - s9));
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_8_1 = operator_new@plt(64);
            *(int64_t*)((call_8_1 + 0x10)) = 0;
            *(int64_t*)(call_8_1) = &vtable_CheatManager;
            *(int64_t*)((char*)(call_8_1) + 0x8) = (call_8_1 + 0x10);
            *(int64_t*)((call_8_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x22) + 0xd0) = call_8_1;
            *(int64_t*)((char*)(call_8_1) + 0x30) = 0;
            *(int32_t*)((char*)(call_8_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_8_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_8_1) + 0x20) = (call_8_1 + 0x28);
            *(uint8_t*)((char*)(call_8_1) + 0x3c) = 0;
        }
        x24 = (int64_t)((((int32_t)(this->m_collecting)) > 0));
        if (((int32_t)x21) >= 1) {
            local_10 = (int64_t)(((int32_t)(((int32_t)((s8 * -3.0f))))));
            local_c = (int64_t)(((int32_t)(((int32_t)((s8 * -2.0f))))));
            x22 = 0x25a4618;
            x23 = 0;
            s9 = (float)((s8 * 25.0f));
            s10 = (float)((s8 * 59.0f));
            s11 = (float)((s8 * 18.75f));
            do {
                x8 = (int64_t)(this->m_count);
                if (((int32_t)((((int32_t)(x8)) - ((int32_t)x24)))) > ((int32_t)x23)) {
                    auto call_12_1 = sub_5e7aa4(g_data_0x2590df0);
                    auto call_12_2 = sub_6d0e88(*(int64_t*)(x22), d11);
                    auto call_12_3 = sub_6d0e88(*(int64_t*)(x22), d10);
                    auto call_12_4 = sub_6d0e74(*(int64_t*)(x22), 0);
                    auto call_12_5 = sub_6d0e88(*(int64_t*)(x22), d9);
                    auto call_12_6 = sub_6d0e74(*(int64_t*)(x22), 0);
                    sub_5d7904(g_data_0x2590df0);
                    auto call_12_8 = sub_1523624();
                    sub_5d7904(g_data_0x2590df0);
                    auto call_12_10 = sub_152362c();
                    float fv12_11 = (call_12_3 + ((float)((int32_t)(((int32_t)(((int32_t)((call_12_2 * ((float)((int32_t)x23)))))))))));
                    sub_15506a8(arg1, call_12_1, ((int32_t)((fv12_11 + ((float)((int32_t)(((int32_t)(((int32_t)(call_12_4)))))))))), ((int32_t)((call_12_5 + ((float)((int32_t)(((int32_t)(((int32_t)(call_12_6)))))))))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_12_8)))))))))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_12_10)))))))), (fv12_11 + ((float)((int32_t)(((int32_t)(((int32_t)(call_12_4)))))))), (s8 * ((float)((int32_t)(((int32_t)(call_12_10)))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_12_4))))))));
                } else {
                    if (((int32_t)x8) > ((int32_t)x23)) {
                        if (((int32_t)(this->m_collecting)) != 0) {
                            auto call_15_1 = sub_5e7aa4(g_data_0x2590e18);
                            auto call_15_2 = sub_6d0e88(*(int64_t*)(x22), d11);
                            auto call_15_3 = sub_6d0e88(*(int64_t*)(x22), d10);
                            auto call_15_4 = sub_6d0e74(*(int64_t*)(x22), local_10);
                            auto call_15_5 = sub_6d0e88(*(int64_t*)(x22), d9);
                            auto call_15_6 = sub_6d0e74(*(int64_t*)(x22), local_c);
                            sub_5d7904(g_data_0x2590e18);
                            auto call_15_8 = sub_1523624();
                            sub_5d7904(g_data_0x2590e18);
                            auto call_15_10 = sub_152362c();
                            float fv15_11 = (call_15_3 + ((float)((int32_t)(((int32_t)(((int32_t)((call_15_2 * ((float)((int32_t)x23)))))))))));
                            sub_15506a8(arg1, call_15_1, ((int32_t)((fv15_11 + ((float)((int32_t)(((int32_t)(((int32_t)(call_15_4)))))))))), ((int32_t)((call_15_5 + ((float)((int32_t)(((int32_t)(((int32_t)(call_15_6)))))))))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_15_8)))))))))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_15_10)))))))), (fv15_11 + ((float)((int32_t)(((int32_t)(((int32_t)(call_15_4)))))))), (s8 * ((float)((int32_t)(((int32_t)(call_15_10)))))), ((float)((int32_t)(((int32_t)(((int32_t)(call_15_4))))))));
                        }
                    }
                }
                x23 = (int64_t)((((int32_t)x23) + 1));
            } while (((int32_t)(x23)) < ((int32_t)x21));
        }
        nzcv = arm64_fcmp_nzcv(this->m_collectStartTime, 3.4028235e+38f); // 0x131152c
        x25 = 0x2593760;
        s9 = (float)(this->m_collectStartTime);
        if (s9 < 3.4028235e+38f) {
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x21))->m_curTime - s9), 1.0f); // 0x131157c
            s0 = (float)((((TimeMgr*)(x21))->m_curTime - s9));
            s1 = (float)(1.0f);
            if (s0 > s1) {
                this->m_collectStartTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
            } else {
                nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x1311590
                s9 = (float)(0.0f);
                if (s0 > s9) {
                    nzcv = arm64_fcmp_nzcv(s0, s1); // 0x131159c
                    if (s0 < s1) {
                        auto call_24_1 = sub_7ca638(10);
                        s9 = (float)(((call_24_1 * 255.0f) + 0.0f));
                    }
                }
                sub_154e9ac(arg1);
                sub_153bc20(&local_60, 255, 255, 255, ((int32_t)(s9)));
                *(uint8_t*)((char*)(arg1) + 0x54) = 1;
                *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_60);
                auto call_25_3 = sub_5e7aa4(g_data_0x2590e40);
                auto call_25_4 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)(s8)))));
                auto call_25_5 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)(s8)))));
                sub_5d7904(g_data_0x2590e40);
                auto call_25_7 = sub_1523624();
                sub_5d7904(g_data_0x2590e40);
                auto call_25_9 = sub_152362c();
                sub_15506a8(arg1, call_25_3, ((int32_t)(((int32_t)(call_25_4)))), ((int32_t)(((int32_t)(call_25_5)))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_25_7)))))))))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_25_9)))))))), (s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_25_7)))))))), (s8 * ((float)((int32_t)(((int32_t)(call_25_9)))))));
                sub_154eb48(arg1);
            }
        }
        auto call_26_1 = sub_5bf5f0(this);
        if (((int32_t)(call_26_1)) == 4) {
            auto call_27_1 = sub_5e7aa4(g_data_0x2590eb8);
            auto call_27_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)((s8 * 10.0f))))), (s8 * 10.0f));
            auto call_27_3 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)((s8 * 10.0f))))));
            sub_5d7904(g_data_0x2590eb8);
            auto call_27_5 = sub_1523624();
            sub_5d7904(g_data_0x2590eb8);
            auto call_27_7 = sub_152362c();
            sub_15506a8(arg1, call_27_1, ((int32_t)(((int32_t)(call_27_2)))), ((int32_t)(((int32_t)(call_27_3)))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_27_5)))))))))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_27_7)))))))), (s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_27_5)))))))), (s8 * ((float)((int32_t)(((int32_t)(call_27_7)))))));
        } else {
            auto call_28_1 = sub_5e7aa4(g_data_0x2590e90);
            auto call_28_2 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)((s8 * 14.0f))))), (s8 * 14.0f));
            auto call_28_3 = sub_6d0e74(*(int64_t*)(0x25a4618), ((int32_t)(((int32_t)((s8 * 14.0f))))));
            sub_5d7904(g_data_0x2590eb8);
            auto call_28_5 = sub_1523624();
            sub_5d7904(g_data_0x2590eb8);
            auto call_28_7 = sub_152362c();
            sub_15506a8(arg1, call_28_1, ((int32_t)(((int32_t)(call_28_2)))), ((int32_t)(((int32_t)(call_28_3)))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_28_5)))))))))), ((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_28_7)))))))), (s8 * ((float)((int32_t)(((int32_t)(((int32_t)(call_28_5)))))))), (s8 * ((float)((int32_t)(((int32_t)(call_28_7)))))));
        }
        auto call_29_1 = sub_a504ac(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0xbb0));
        x21 = (int64_t)(((int32_t)(call_29_1)));
        x22 = (int64_t)(this->m_count);
        if (((int32_t)(this->m_showPlusButton)) != 0) {
            sub_153bc10(&local_60, 128, 128, 128);
            *(uint8_t*)((char*)(arg1) + 0x54) = 1;
            *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_60);
            if (((int32_t)x22) < ((int32_t)x21)) {
                if ((((int32_t)(this->m_flags)) & (1ULL << 2)) != 0) {
                    auto call_32_1 = sub_1482b60((this + 24));
                    if (((call_32_1) & 1) == 0) {
                        if (((int32_t)(this->m_levelEnded)) == 0) {
                            *(uint8_t*)((char*)(arg1) + 0x54) = 0;
                        }
                    }
                }
            }
            sub_5bd458(this, /* sret_x8= */ &local_60);
            sub_1311ba4(this, /* sret_x8= */ &local_50);
            d0 = (double)(simd_sub_2s(*(double*)(&local_50), *(double*)(&local_60))); // 0x1311848
            *(double*)(&local_50) = d0;
            *(__int128*)(&local_10) = d0;
            if (((int32_t)(this->u8_1b2)) == 0) {
                if (((int32_t)(this->u8_1b1)) == 0) goto loc_1311ac0;
            }
            auto call_37_1 = sub_5e7aa4(g_data_0x2590f30);
            sub_15506a8(arg1, call_37_1, std::bit_cast<uint32_t>(*(__int128*)(&local_10)), std::bit_cast<uint32_t>(*(float*)(&local_14)), local_58, local_5c, *(__int128*)(&local_10));
            loc_131188c: // loop header
            if (((int32_t)(*(uint8_t*)((this + 433)))) != 0) {
                auto call_39_1 = sub_5d7904(g_data_0x2590ee0);
                auto call_39_2 = sub_5d7904(g_data_0x2590ee0);
                auto call_39_3 = sub_5d7904(g_data_0x2590f30);
                auto call_39_4 = sub_5e7aa4(g_data_0x2590ee0);
                s3 = (float)(simd_scvtf(*(float*)((char*)(call_39_3) + 0x48))); // 0x13118dc
                s2 = (float)(simd_scvtf(*(float*)((char*)(call_39_2) + 0x4c))); // 0x13118e4
                s1 = (float)(simd_scvtf(*(float*)((char*)(call_39_1) + 0x48))); // 0x13118f4
                float fv39_5 = (((s8 * s3) * 0.5f) + ((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_10))))))));
                auto v39_6 = ((int32_t)((((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_14))))))) - (s8 * s2))));
                sub_15506a8(arg1, call_39_4, ((int32_t)((fv39_5 - ((s8 * s1) * 0.5f)))), v39_6, ((int32_t)((s8 * s1))), ((int32_t)((s8 * s2))), fv39_5, ((s8 * s3) * 0.5f), ((s8 * s1) * 0.5f), s3);
                sub_5d7904(g_data_0x2590ee0);
                sub_78dc64(*(int64_t*)(0x2575a80));
                auto call_39_10 = sub_16b534c(d8);
                sub_14d5980("%", 1000, /* sret_x8= */ &local_38);
                sub_153bc90(&local_28, 0);
                float fv39_13 = ((((float)((int32_t)(((int32_t)(std::bit_cast<uint32_t>(*(float*)(&local_14))))))) - (s8 * s2)) + ((s8 * s2) * 0.675f));
                float fv39_14 = ((float)((int32_t)(((int32_t)(((int32_t)((((s8 * s1) * 0.42f) + (fv39_5 - ((s8 * s1) * 0.5f))))))))));
                sub_16b3724(call_39_10, arg1, &local_38, &local_28, 0, fv39_14, ((float)((int32_t)(((int32_t)(((int32_t)(fv39_13))))))));
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                auto call_41_1 = sub_5d7904(g_data_0x2590ee0);
                x0 = (int64_t)(this->ptr_1c0);
                x8 = (int64_t)(call_41_1);
                if (x0 == 0) goto loc_1311a5c;
                local_70 = (int64_t)(this->ptr_1c8);
                float fv42_1 = (((float)((int32_t)(((int32_t)((-((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))))))))) + std::bit_cast<float>(((int32_t)(((uint64_t)(this->ptr_1c8) >> 32)))));
                *(float*)(&local_74) = fv42_1;
                sub_ac46c4(x0, &local_70, 0xf4240, fv42_1, std::bit_cast<float>(((int32_t)(((uint64_t)(this->ptr_1c8) >> 32)))));
                goto loc_1311a5c;
            }
            x0 = (int64_t)(this->ptr_1c0);
            if (x0 != 0) {
                local_70 = (int64_t)(this->ptr_1c8);
                *(float*)(&local_74) = (std::bit_cast<float>(((int32_t)(((uint64_t)(this->ptr_1c8) >> 32)))) + 0.0f);
                sub_ac46c4(x0, &local_70, 0xf4240, (std::bit_cast<float>(((int32_t)(((uint64_t)(this->ptr_1c8) >> 32)))) + 0.0f), std::bit_cast<float>(((int32_t)(((uint64_t)(this->ptr_1c8) >> 32)))));
            }
        }
        loc_1311a5c:
        sub_153bc90(&local_60, 1);
        *(uint8_t*)((char*)(arg1) + 0x54) = 0;
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_60);
        auto call_45_2 = sub_154eb48(arg1);
        x0 = (int64_t)(call_45_2);
        return x0;
        loc_1311ac0:
        auto call_47_1 = sub_5e7aa4(g_data_0x2590f08);
        sub_15506a8(arg1, call_47_1, std::bit_cast<uint32_t>(*(__int128*)(&local_10)), std::bit_cast<uint32_t>(*(float*)(&local_14)), local_58, local_5c, *(__int128*)(&local_10));
        goto loc_131188c;
        // 0x1311060..0x1311ba4: 721 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 84 basic blocks (32 unwind)
    }

    // vtable[18] @ 0x1311f90 (1084 bytes, 271 instructions)
    // strings: ["Play_UI_Game_Plant_Food_Buy"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_c = 0;
        x20 = (int64_t)(arg1);
        if ((((int32_t)(this->m_flags)) & (1ULL << 2)) != 0) {
            auto call_1_1 = sub_1482b60((this + 24));
            if (((call_1_1) & 1) == 0) {
                auto vcall_2_1 = this->vfunc_21() /* UIWidget::vfunc_21 */;
                if (((vcall_2_1) & 1) != 0) {
                    auto v3_1 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x48))));
                    auto v3_2 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44))));
                    sub_1311ba4(this, /* sret_x8= */ &local_10);
                    x22 = (int64_t)(v3_1);
                    x26 = (int64_t)(v3_2);
                    if (((int32_t)(this->m_showPlusButton)) != 0) {
                        x8 = (int64_t)(local_10);
                        if (((int32_t)(x8)) <= ((int32_t)x26)) {
                            if (((int32_t)((((int32_t)(local_18)) + ((int32_t)x8)))) > ((int32_t)x26)) {
                                x8 = (int64_t)(local_14);
                                if (((int32_t)(x8)) <= ((int32_t)x22)) goto loc_1312354;
                            }
                        }
                    }
                    local_c = 0;
                    loc_131204c: // loop header
                    sub_1311ba4(this, /* sret_x8= */ &local_20);
                    auto call_8_2 = sub_5d7904(g_data_0x2590ee0);
                    auto v8_3 = ((((int32_t)((((int32_t)(local_28)) - ((int32_t)(*(int32_t*)((char*)(call_8_2) + 0x48)))))) >= 0) ? ((int32_t)((((int32_t)(local_28)) - ((int32_t)(*(int32_t*)((char*)(call_8_2) + 0x48)))))) : (((int32_t)((((int32_t)(local_28)) - ((int32_t)(*(int32_t*)((char*)(call_8_2) + 0x48)))))) + 1));
                    auto call_8_4 = sub_5d7904(g_data_0x2590ee0);
                    auto call_8_5 = sub_5d7904(g_data_0x2590ee0);
                    auto call_8_6 = sub_5d7904(g_data_0x2590ee0);
                    x0 = (int64_t)(call_8_6);
                    x8 = (int64_t)(this->u8_1b1);
                    x9 = 0;
                    x24 = (int64_t)((((int32_t)(local_24)) - ((int32_t)(*(int32_t*)((char*)(call_8_5) + 0x4c)))));
                    x25 = (int64_t)(*(int32_t*)((char*)(call_8_4) + 0x48));
                    x27 = (int64_t)(local_20);
                    x28 = (int64_t)(v8_3);
                    if (((int32_t)(x24)) <= ((int32_t)x22)) {
                        x10 = (int64_t)((((int32_t)x27) + ((int32_t)(((int32_t)x28)) >> 1)));
                        if (((int32_t)((((int32_t)(x10)) + ((int32_t)x25)))) > ((int32_t)x26)) {
                            if (((int32_t)x10) <= ((int32_t)x26)) {
                                if (((int32_t)x8) != 0) {
                                    x9 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x4c))) + ((int32_t)x24)))) > ((int32_t)x22)));
                                }
                            }
                        }
                    }
                    x0 = 0;
                    x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x30));
                    if ((uint64_t)(((int32_t)(x10))) > (uint64_t)(4)) goto loc_131223c;
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c345a8) + (x10 << 2)) + g_data_0x1c345a8)))))) { // jump table @ 0x1c345a8
                        case 0: goto loc_1312108;
                        case 1: goto loc_13121f4;
                        case 2: goto loc_131223c;
                        case 3: goto loc_131212c;
                        case 4: goto loc_1312218;
                        default: goto loc_131223c;
                    }
                    loc_1312108:
                    x25 = (int64_t)((((int32_t)(local_c)) | ((int32_t)x9)));
                    if (((x25) & 1) == 0) goto loc_131226c;
                    x21 = 0;
                    x24 = 0x2593760;
                    if (this->ptr_1b8 != 0) goto loc_1312308;
                    goto loc_1312318;
                }
            }
        }
        loc_1312238:
        x0 = 0;
        loc_131223c: // loop header
        return x0;
        loc_131212c:
        if (*(int64_t*)(arg1) == this->ptr_1b8) {
            if (((int32_t)(local_c)) == 0) goto loc_131236c;
            this->u8_1b1 = ((int32_t)((((int32_t)x8) ^ 1)));
            sub_abc6f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            if (((int32_t)(this->u8_1b1)) == 0) goto loc_1312398;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_22_1 = operator_new@plt(72);
                memset@plt(call_22_1, 0, 72);
                *(int64_t*)(call_22_1) = &vtable_AudioMgr;
                *(int64_t*)((call_22_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x21) + 0x180) = call_22_1;
                *(int64_t*)((char*)(call_22_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_22_1) + 0x10) = (call_22_1 + 0x18);
                auto call_22_3 = operator_new@plt(16);
                *(int32_t*)(call_22_3) = 0;
                *(int64_t*)((char*)(call_22_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_22_1 + 56)), call_22_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_22_1 + 48)), call_22_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_22_1) + 0x28) = call_22_3;
                *(int64_t*)((char*)(call_22_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
            }
            sub_a38d18(x8, "Play_UI_Game_Plant_Food_Buy", 0);
            goto loc_1312398;
        }
        goto loc_1312238;
        loc_13121f4:
        if (*(int64_t*)(arg1) != this->ptr_1b8) {
            if (((int32_t)(this->u8_1b2)) == 0) {
                this->u8_1b1 = 0;
                x0 = 0;
                goto loc_131223c;
            }
        }
        goto loc_1312238;
        loc_1312218:
        if (*(int64_t*)(arg1) == this->ptr_1b8) {
            this->u8_1b1 = 0;
            this->ptr_1b8 = 0;
            x0 = 0;
            goto loc_131223c;
        }
        goto loc_1312238;
        loc_131226c:
        this->u8_1b1 = 0;
        *(__int128*)(&local_20) = *(__int128*)(arg1);
        *(__int128*)(&local_30) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)(&local_40) = *(__int128*)((char*)(arg1) + 0x20);
        sub_aa3ff8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), ((char*)(&local_20) + 16));
        sub_aa3ff8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), ((char*)(&local_20) + 24));
        auto call_32_3 = operator_new@plt(56);
        sub_c34aa8(call_32_3, &local_20);
        auto call_32_5 = sub_abc2a0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_32_3);
        x24 = 0x2593760;
        if (((call_32_5) & 1) != 0) {
            this->vfunc_26(4) /* UIWidget::vfunc_26 */;
        }
        x21 = 1;
        if (this->ptr_1b8 != 0) {
            loc_1312308:
            x0 = (int64_t)((((int32_t)x21) != 0));
            if (((int32_t)(this->u8_198)) != 0) goto loc_131223c;
        }
        loc_1312318:
        auto call_36_1 = sub_a504ac(*(int64_t*)((char*)(*(int64_t*)(x24)) + 0xbb0));
        if (((int32_t)((((int32_t)x25) & ((int32_t)((((int32_t)(this->m_count)) < ((int32_t)(call_36_1)))))))) == 1) {
            this->ptr_1b8 = *(int64_t*)(arg1);
            x21 = 1;
        }
        x0 = (int64_t)((((int32_t)x21) != 0));
        goto loc_131223c;
        loc_1312354:
        local_c = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_1c)) + ((int32_t)x8)))) > ((int32_t)x22)))));
        goto loc_131204c;
        loc_131236c:
        if (((int32_t)x9) != 0) {
            this->u8_1b1 = 0;
            sub_13123cc(this);
            if (((int32_t)(this->u8_1b2)) == 0) goto loc_1312398;
            this->u8_1b1 = 1;
            goto loc_1312398;
        }
        if (((int32_t)x8) != 0) {
            this->u8_1b1 = 0;
        }
        loc_1312398:
        this->ptr_1b8 = 0;
        x0 = 1;
        goto loc_131223c;
        // 0x1311f90..0x13123cc: 271 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 49 basic blocks (1 unwind)
    }

    // vtable[19] @ 0x13126ec (492 bytes, 123 instructions)
    // strings: ["l6\\"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_8 = 0, local_c = 0;
        sub_1311ba4(this, /* sret_x8= */ &local_8);
        x8 = (int64_t)(local_8);
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(this);
        if (((int32_t)(x8)) <= ((int32_t)(x20))) {
            if (((int32_t)((((int32_t)(local_10)) + ((int32_t)x8)))) > ((int32_t)x20)) {
                x8 = (int64_t)(local_c);
                if (((int32_t)(x8)) <= ((int32_t)x19)) goto loc_1312834;
            }
        }
        x23 = 0;
        loc_1312754: // loop header
        auto call_4_1 = UIWidget_vfunc_19_0x5c16c4(this, ((int32_t)x20), ((int32_t)x19));
        if (((call_4_1) & 1) != 0) {
            if (((int32_t)x23) == 0) goto loc_1312824;
            if (((int32_t)(this->m_showPlusButton)) != 0) goto loc_131282c;
            goto loc_1312854;
        }
        if (((int32_t)x23) != 0) {
            if (((int32_t)(this->m_showPlusButton)) != 0) goto loc_131282c;
        }
        if (((int32_t)(this->u8_1b1)) != 0) {
            sub_1311ba4(this, /* sret_x8= */ &local_18);
            auto call_11_2 = sub_5d7904(g_data_0x2590ee0);
            auto v11_3 = ((((int32_t)((((int32_t)(local_20)) - ((int32_t)(*(int32_t*)((char*)(call_11_2) + 0x48)))))) >= 0) ? ((int32_t)((((int32_t)(local_20)) - ((int32_t)(*(int32_t*)((char*)(call_11_2) + 0x48)))))) : (((int32_t)((((int32_t)(local_20)) - ((int32_t)(*(int32_t*)((char*)(call_11_2) + 0x48)))))) + 1));
            auto call_11_4 = sub_5d7904(g_data_0x2590ee0);
            auto call_11_5 = sub_5d7904(g_data_0x2590ee0);
            auto call_11_6 = sub_5d7904(g_data_0x2590ee0);
            x0 = 0;
            x8 = (int64_t)(call_11_6);
            x23 = (int64_t)((((int32_t)(local_18)) + ((int32_t)(((int32_t)(v11_3))) >> 1)));
            x24 = (int64_t)(local_1c);
            x25 = (int64_t)(*(int32_t*)((char*)(call_11_4) + 0x48));
            x26 = (int64_t)(*(int32_t*)((char*)(call_11_5) + 0x4c));
            if (((int32_t)(x23)) > ((int32_t)x20)) goto loc_1312858;
            if (((int32_t)((((int32_t)x23) + ((int32_t)x25)))) <= ((int32_t)x20)) goto loc_1312858;
            x9 = (int64_t)((((int32_t)x24) - ((int32_t)x26)));
            if (((int32_t)(x9)) > ((int32_t)x19)) goto loc_1312858;
            x0 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x8) + 0x4c))) + ((int32_t)x9)))) > ((int32_t)x19)));
            goto loc_1312858;
        }
        loc_1312854:
        x0 = 0;
        loc_1312858: // loop header
        return x0;
        loc_1312824:
        if (((int32_t)(this->m_count)) != 0) {
            loc_131282c:
            x0 = 1;
        } else {
            if (*(int64_t*)(&g_data_0x256a0d0) == 0) goto loc_1312884;
            goto loc_1312854;
        }
        goto loc_1312858;
        loc_1312834:
        x23 = (int64_t)((((int32_t)((((int32_t)(local_14)) + ((int32_t)x8)))) > ((int32_t)x19)));
        goto loc_1312754;
        loc_1312884:
        auto call_22_1 = operator_new@plt(64);
        *(int64_t*)(call_22_1) = &vtable_CheatManager;
        *(int64_t*)((call_22_1 + 0x10)) = 0;
        *(int64_t*)((char*)(call_22_1) + 0x8) = (call_22_1 + 0x10);
        *(int64_t*)((call_22_1 + 0x28)) = 0;
        *(int64_t*)((char*)(x19) + 0xd0) = call_22_1;
        *(int32_t*)((char*)(call_22_1) + 0x38) = 1;
        *(int64_t*)((char*)(call_22_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_22_1) + 0x20) = (call_22_1 + 0x28);
        *(int64_t*)((char*)(call_22_1) + 0x30) = 0;
        *(uint8_t*)((char*)(call_22_1) + 0x3c) = 0;
        x0 = 0;
        goto loc_1312858;
        // 0x13126ec..0x13128d8: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // vtable[20] @ 0x13128d8 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        UIWidget_vfunc_20_0x5c18c8(/* sret_x8= */ sp);
        auto call_0_2 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        auto call_0_3 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0);
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(call_0_2)) + ((int32_t)(local_0)))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(call_0_3)) + ((int32_t)(local_4)))));
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x13128d8..0x131296c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x131296c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x131296c..0x1312970: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[25] @ 0x1312970 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_1b2)) != 0) {
            auto call_1_1 = sub_9430c0(*(int64_t*)(0x2593760), 1);
            x0 = (int64_t)(call_1_1);
            if (*(int64_t*)(x0) == 0) {
                this->u8_1b2 = 0;
            }
        }
        return x0;
        // 0x1312970..0x13129b4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[30] @ 0x1312b0c (432 bytes, 108 instructions)
    // floats: [1536,48]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f;
        sub_947870(*(int64_t*)(0x2593760), 6);
        x21 = (int64_t)(call_0_4);
        x23 = 0x2593760;
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + 984));
        this->m_showPlusButton = ((int32_t)((((((int32_t)x20) & 1) != 0) ? ((int32_t)((((int32_t)(*(uint8_t*)((char*)(x21) + 0x2c0))) ^ 1))) : 0)));
        auto call_4_3 = sub_6d0db8(*(int64_t*)(x23));
        auto call_4_4 = sub_a504ac(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0xbb0), (((float)((int32_t)(((int32_t)(call_4_3))))) / 1536.0f), 48.0f, ((float)((int32_t)(((int32_t)(call_4_3))))));
        sub_5d7904(g_data_0x2590e68);
        auto call_4_6 = sub_1523624();
        float fv4_7 = (((((float)((int32_t)(((int32_t)(call_4_3))))) / 1536.0f) * 48.0f) + ((((float)((int32_t)(((int32_t)(call_4_3))))) / 1536.0f) * 48.0f));
        float fv4_8 = (((((float)((int32_t)(((int32_t)(call_4_3))))) / 1536.0f) * 48.0f) + (((float)((int32_t)(((int32_t)(call_4_6))))) - fv4_7));
        s0 = (float)(((((int32_t)(((int32_t)(call_4_4)))) > 3) ? fv4_8 : (((float)((int32_t)(((int32_t)(call_4_6))))) - fv4_7))); // 0x1312c40
        s8 = (float)(((((int32_t)(((int32_t)(call_4_4)))) > 4) ? (((((float)((int32_t)(((int32_t)(call_4_3))))) / 1536.0f) * 48.0f) + s0) : s0)); // 0x1312c4c
        auto call_4_9 = sub_5beae8(s0, (((((float)((int32_t)(((int32_t)(call_4_3))))) / 1536.0f) * 48.0f) + s0));
        this->m_boundingRect_mWidth = ((int32_t)(((int32_t)((call_4_9 * s8)))));
        x0 = (int64_t)(call_4_9);
        return x0;
        // 0x1312b0c..0x1312cbc: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // vtable[40] @ 0x1312cbc (184 bytes, 46 instructions)
    // strings: ["Play_FoodArm"]
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)(&g_data_0x256a180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        }
        return sub_a38d18(x8, "Play_FoodArm", 0);
        // 0x1312cbc..0x1312d74: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // vtable[42] @ 0x1312d74 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1312d74..0x1312d78: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x13129b4 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = PlantfoodCursor_getRtClass_0xc34984();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                return this->vfunc_26(2) /* UIWidget::vfunc_26 */;
            }
        }
        return x0;
        // 0x13129b4..0x1312a1c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x1312a1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_count = ((int32_t)(arg1));
        return;
        // 0x1312a1c..0x1312a24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[48] @ 0x1312ab8 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_48(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = CollectablePlantfood_getRtClass_0xcef8e0();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                this->m_collecting = ((int32_t)((((int32_t)(this->m_collecting)) - 1)));
            }
        }
        return x0;
        // 0x1312ab8..0x1312b0c: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[49] @ 0x1312a24 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    virtual auto vfunc_49(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            auto call_1_1 = CollectablePlantfood_getRtClass_0xcef8e0();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            if (((x0) & 1) != 0) {
                this->m_collecting = ((int32_t)((((int32_t)(this->m_collecting)) + 1)));
                x20 = (int64_t)TimeMgr::GetInstance();
                this->m_collectStartTime = ((TimeMgr*)(x20))->m_curTime;
            }
        }
        return x0;
        // 0x1312a24..0x1312ab8: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bf5f0 (8 bytes, 2 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf5f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0xe0);
        // 0x5bf5f0..0x5bf5f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5c1788 (320 bytes, 80 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c1788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        sub_5bd458(arg0, /* sret_x8= */ sret_x8);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 80));
        auto call_4_2 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(x20) + 0xe4));
        auto call_4_3 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(x20) + 0xe8));
        *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)(*(int32_t*)(sret_x8))) + ((int32_t)(((int32_t)(call_4_2)))))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x4))) + ((int32_t)(((int32_t)(call_4_3)))))));
        auto call_4_4 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(x20) + 0xec));
        auto v4_5 = (((int32_t)((((int32_t)(call_4_4)) - ((int32_t)(((int32_t)(call_4_2))))))) + ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0x8))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(v4_5));
        auto call_4_6 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(x20) + 0xf0));
        auto v4_7 = (((int32_t)((((int32_t)(call_4_6)) - ((int32_t)(((int32_t)(call_4_3))))))) + ((int32_t)(*(int32_t*)((char*)(sret_x8) + 0xc))));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(v4_7));
        x0 = (int64_t)(call_4_6);
        return x0;
        // 0x5c1788..0x5c18c8: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x5fe644 (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe644..0x5fe648: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64c3a4 (4 bytes, 1 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64c3a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x64c3a4..0x64c3a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x650244 (40 bytes, 10 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_650244(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x88));
        if (((arg1) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0x88) = ((int32_t)((((int32_t)x8) | 8)));
            *(int32_t*)((char*)(x0) + 0x144) = 0x7f7fffff;
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0x88) = ((int32_t)((((int32_t)x8) & 0xfffffff7)));
        return x0;
        // 0x650244..0x65026c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6d0db8 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0db8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x994);
        // 0x6d0db8..0x6d0dc0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x6d0e48 (44 bytes, 11 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_06a8460-06e3150.asm | functions_cpp/libPVZ2_06a8460-06e3150.cpp
    static auto sub_6d0e48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d0 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0x6d0e54
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x8))); // 0x6d0e58
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) / *(float*)((char*)((arg0 + 2432)) + 0)), (simd_lane_f32(d0, 1) / *(float*)((char*)((arg0 + 2432)) + 0)));
        double fv0_2 = simd_pack_f32x2((simd_lane_f32(d1, 0) / *(float*)((char*)((arg0 + 2432)) + 0)), (simd_lane_f32(d1, 1) / *(float*)((char*)((arg0 + 2432)) + 0)));
        d0 = (double)(simd_fcvtzs_2s(fv0_1)); // 0x6d0e64
        d1 = (double)(simd_fcvtzs_2s(fv0_2)); // 0x6d0e68
        *(double*)(sret_x8) = d0;
        *(double*)((char*)(sret_x8) + 0x8) = d1;
        return;
        // 0x6d0e48..0x6d0e74: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x7608c4 (384 bytes, 96 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7608c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0;
        int64_t local_38 = 0, local_40 = 0, local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(uint8_t*)((char*)(arg0) + 0x22) = 0;
        *(uint16_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_BaseCursor;
        *(int64_t*)((arg0 + 0x8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        x8 = (int64_t)(*(int64_t*)(arg1));
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        if (x8 != 0) {
            *(int64_t*)((char*)(arg0) + 0x30) = x8;
            auto call_1_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
            *(int32_t*)(arg0) = ((int32_t)(call_1_1));
            auto call_1_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
            *(int32_t*)((char*)(arg0) + 0x14) = ((int32_t)(call_1_2));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(call_1_2));
            *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x8)));
        } else {
            *(int64_t*)((char*)(arg0) + 0x30) = 0;
        }
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_Sexy_Touch_const);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x760a98);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        sub_a9adb0(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_38, 5, sp, &local_8);
        auto call_3_3 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_3_3);
        return x0;
        // 0x7608c4..0x760a44: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x760a98 (308 bytes, 77 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_760a98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x8 == 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) goto loc_760b58;
        }
        if (x8 == *(int64_t*)(arg1)) {
            auto call_3_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
            *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(call_3_1));
            auto call_3_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
            *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(call_3_2));
            x0 = (int64_t)(call_3_2);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x22))) == 0) goto loc_760b0c;
            loc_760afc: // loop header
            x21 = 0;
            goto loc_760ba0;
        }
        x8 = 0;
        loc_760bb8:
        return (((int32_t)x8) & 1);
        loc_760b0c:
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x14));
        if (((int32_t)x0) >= ((int32_t)(x8))) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x8));
            if (((int32_t)(x10)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) + ((int32_t)(x9)))))) {
                if (((int32_t)x10) >= ((int32_t)x9)) {
                    if (((int32_t)x0) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + ((int32_t)x8))))) goto loc_760afc;
                }
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x22) = 1;
        x21 = 0;
        loc_760ba0:
        auto vcall_12_1 = arg0->vfunc_7(arg1);
        x8 = (int64_t)((((int32_t)x21) | ((int32_t)(vcall_12_1))));
        goto loc_760bb8;
        loc_760b58:
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)(arg1);
        auto call_11_1 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x10));
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(call_11_1));
        auto call_11_2 = sub_6d0e18(*(int64_t*)(0x25a4618), *(int32_t*)((char*)(arg1) + 0x14));
        *(int32_t*)((char*)(arg0) + 0xc) = ((int32_t)(call_11_2));
        sub_abc738(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x21 = 1;
        goto loc_760ba0;
        // 0x760a98..0x760bcc: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x7611dc (108 bytes, 27 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_7611dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        auto call_0_1 = sub_6d0e48(*(int64_t*)(0x25a4618), sp, /* sret_x8= */ &local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_10);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x7611dc..0x761248: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x761260 (28 bytes, 7 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x761260..0x76127c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x94334c (208 bytes, 52 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_092e350-0968d40.asm | functions_cpp/libPVZ2_092e350-0968d40.cpp
    static auto sub_94334c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_2c = 0;
        std::string sso_0 = "CoinQuickStore";
        *(__int128*)(&local_2c) = *(__int128*)((char*)(arg2) + 0x14);
        local_18 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg2) + 0x8);
        auto call_0_1 = sub_942bd8(arg0, 1, sp, (arg0 + 3264), (((int32_t)(arg1)) & 1), &local_18);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x94334c..0x94341c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xa502e4 (292 bytes, 73 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a502e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = 0x2593760;
        if (*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) != 0) {
            auto call_1_1 = sub_74e934();
            if (((call_1_1) & 1) == 0) goto loc_a5032c;
            x19 = 1;
            goto loc_a503b4;
        }
        x19 = 0;
        loc_a503b4:
        return ((int32_t)x19);
        loc_a5032c:
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x9a8) + 984));
        x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x2c1))) != 0));
        goto loc_a503b4;
        // 0xa502e4..0xa50408: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // helper @ 0xa504ac (96 bytes, 24 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a504ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_a502e4(arg0);
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x4));
        if (((call_0_1) & 1) == 0) {
            auto call_1_1 = sub_947870(*(int64_t*)(0x2593760), 18);
            auto call_1_2 = sub_947870(*(int64_t*)(0x2593760), 19);
            auto v1_3 = (((int32_t)((((int32_t)x19) + ((int32_t)((((int32_t)(call_1_1)) & 1)))))) + ((int32_t)((((int32_t)(call_1_2)) & 1))));
            x19 = (int64_t)(v1_3);
        }
        return ((int32_t)x19);
        // 0xa504ac..0xa5050c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa3ff8 (68 bytes, 17 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa3ff8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0, d1 = 0.0;
        d1 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0xaa4010
        d0 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0xaa4014
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d1, 0) - *(float*)((arg0 + 1124))), (simd_lane_f32(d1, 1) - *(float*)((char*)((arg0 + 1124)) + 0x4)));
        double fv0_2 = simd_pack_f32x2((*(float*)((arg0 + 1124)) - simd_lane_f32(d0, 0)), (*(float*)((char*)((arg0 + 1124)) + 0x4) - simd_lane_f32(d0, 1)));
        float vl0_3_x = ((simd_lane_f32(d1, 0) - *(float*)((arg0 + 1124))) + simd_lane_f32(d0, 0));
        float vl0_4_y = ((simd_lane_f32(d1, 1) - *(float*)((char*)((arg0 + 1124)) + 0x4)) + simd_lane_f32(d0, 1));
        double fv0_5 = simd_pack_f32x2((vl0_3_x / *(float*)((char*)((arg0 + 1120)) + 0)), (vl0_4_y / *(float*)((char*)((arg0 + 1120)) + 0)));
        d0 = (double)(simd_frintm_2s(fv0_5)); // 0xaa4028
        float vl0_6_x = ((*(float*)((arg0 + 1124)) - simd_lane_f32(d0, 0)) + simd_lane_f32(d0, 0));
        float vl0_7_y = ((*(float*)((char*)((arg0 + 1124)) + 0x4) - simd_lane_f32(d0, 1)) + simd_lane_f32(d0, 1));
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl0_6_x, vl0_7_y))); // 0xaa4030
        *(double*)(arg1) = d0;
        return;
        // 0xaa3ff8..0xaa403c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xab2380 (80 bytes, 20 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab2380(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double d0 = 0.0, d1 = 0.0, d2 = 0.0, d3 = 0.0;
        d2 = (double)(simd_scvtf_2s(*(double*)(arg1))); // 0xab2394
        d1 = (double)(simd_scvtf_2s(*(double*)((char*)(arg0) + 0x44))); // 0xab2398
        d3 = (double)(simd_scvtf_2s(*(double*)((char*)(arg1) + 0x8))); // 0xab239c
        double fv0_1 = simd_pack_f32x2((simd_lane_f32(d2, 0) - *(float*)((arg0 + 1124))), (simd_lane_f32(d2, 1) - *(float*)((char*)((arg0 + 1124)) + 0x4)));
        double fv0_2 = simd_pack_f32x2((simd_lane_f32(d3, 0) * *(float*)((char*)(arg0) + 0x460)), (simd_lane_f32(d3, 1) * *(float*)((char*)(arg0) + 0x460)));
        double fv0_3 = simd_pack_f32x2((*(float*)((arg0 + 1124)) - simd_lane_f32(d1, 0)), (*(float*)((char*)((arg0 + 1124)) + 0x4) - simd_lane_f32(d1, 1)));
        float vl0_4_x = ((simd_lane_f32(d2, 0) - *(float*)((arg0 + 1124))) + simd_lane_f32(d1, 0));
        float vl0_5_y = ((simd_lane_f32(d2, 1) - *(float*)((char*)((arg0 + 1124)) + 0x4)) + simd_lane_f32(d1, 1));
        double fv0_6 = simd_pack_f32x2((vl0_4_x / *(float*)((char*)(arg0) + 0x460)), (vl0_5_y / *(float*)((char*)(arg0) + 0x460)));
        d0 = (double)(simd_frintm_2s(fv0_6)); // 0xab23b8
        float vl0_7_x = ((*(float*)((arg0 + 1124)) - simd_lane_f32(d1, 0)) + simd_lane_f32(d0, 0));
        float vl0_8_y = ((*(float*)((char*)((arg0 + 1124)) + 0x4) - simd_lane_f32(d1, 1)) + simd_lane_f32(d0, 1));
        d2 = (double)(simd_fcvtzs_2s(fv0_2)); // 0xab23c0
        d0 = (double)(simd_fcvtzs_2s(simd_pack_f32x2(vl0_7_x, vl0_8_y))); // 0xab23c4
        *(double*)(arg1) = d0;
        *(double*)((char*)(arg1) + 0x8) = d2;
        return;
        // 0xab2380..0xab23d0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xabc2a0 (916 bytes, 229 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc2a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 1008));
        x23 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x19) + 0x3f8) != *(int64_t*)((char*)(x19) + 0x3f0)) {
            x22 = 0;
            do {
                auto vcall_2_1 = arg1->vfunc_0();
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x20)) + (x22 << 3))))->vfunc_0();
                if (vcall_2_1 == vcall_2_2) {
                    auto call_3_1 = BananaTargetCursor_getRtClass_0x8ad6f8();
                    auto vcall_3_2 = arg1->vfunc_4(call_3_1);
                    if (((vcall_3_2) & 1) == 0) {
                        auto call_4_1 = EscapeRootCursor_getRtClass_0xf272d0();
                        auto vcall_4_2 = arg1->vfunc_4(call_4_1);
                        if (((vcall_4_2) & 1) == 0) goto loc_abc444;
                    }
                }
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x3f8) - *(int64_t*)((char*)(arg0) + 0x3f0))) >> 3)) > (uint64_t)(x22));
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
        if (x0 != 0) {
            auto vcall_7_1 = x0->vfunc_0();
            auto vcall_7_2 = arg1->vfunc_0();
            x21 = (int64_t)(vcall_7_1);
            x22 = (int64_t)(vcall_7_2);
            if (arg1 != 0) {
                auto call_8_1 = PacketCursor_getRtClass_0xcb7b88();
                auto vcall_8_2 = arg1->vfunc_4(call_8_1);
                x25 = (int64_t)(((((vcall_8_2) & 1) != 0) ? arg1 : 0));
                if (x21 != x22) goto loc_abc464;
                loc_abc3cc: // loop header
                if (x25 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x25 + 56));
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x408) + 56));
                    auto call_10_5 = sub_5ab660(&local_8, sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x23 = (int64_t)(((int32_t)(call_10_5)));
                    if (((x23) & 1) == 0) goto loc_abc45c;
                }
                *(uint8_t*)((char*)(x23) + 0x21) = 1;
                if (x23 != 0) goto loc_abc464;
                goto loc_abc4a4;
            }
            x25 = 0;
            if (x21 == x22) {
                goto loc_abc3cc;
            }
            loc_abc464:
            auto call_18_1 = BananaTargetCursor_getRtClass_0x8ad6f8();
            auto vcall_18_2 = x23->vfunc_4(call_18_1);
            x8 = (int64_t)(((((vcall_18_2) & 1) != 0) ? x23 : 0));
            if (x21 == x22) {
                if (x8 != 0) {
                    if (*(int64_t*)((char*)(x8) + 0x40) == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x408)) + 0x40)) goto loc_abc4fc;
                }
            }
            loc_abc4a4:
            if (x23 != 0) {
                loc_abc4ac: // loop header
                auto call_22_1 = EscapeRootCursor_getRtClass_0xf272d0();
                auto vcall_22_2 = x23->vfunc_4(call_22_1);
                x8 = (int64_t)(((((vcall_22_2) & 1) != 0) ? x23 : 0));
                if (x21 == x22) {
                    if (x8 != 0) {
                        if (*(int64_t*)((char*)(x8) + 0x40) == *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x408)) + 0x40)) {
                            *(uint8_t*)((char*)(local_10) + 0x21) = 1;
                        }
                    }
                }
            }
            loc_abc50c:
            sub_760f6c(*(int64_t*)((char*)(arg0) + 0x408));
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
            if (x0 != 0) {
                x0->vfunc_3();
                *(int64_t*)((char*)(arg0) + 0x408) = 0;
            }
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x400)) {
            *(int64_t*)(x8) = local_10;
            *(int64_t*)((char*)(arg0) + 0x3f8) = (*(int64_t*)((char*)(arg0) + 0x3f8) + 8);
        } else {
            sub_ac00e4(x20, &local_10);
        }
        auto vcall_32_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6ac);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(*(int64_t*)(vcall_32_1));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_32_1) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(x20);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x19);
        }
        x0 = 1;
        loc_abc5d8:
        return x0;
        loc_abc444:
        arg1->vfunc_3();
        x0 = 0;
        goto loc_abc5d8;
        loc_abc45c:
        if (x23 == 0) goto loc_abc4a4;
        goto loc_abc464;
        loc_abc4fc:
        *(uint8_t*)((char*)(x23) + 0x21) = 1;
        if (x23 != 0) goto loc_abc4ac;
        goto loc_abc50c;
        // 0xabc2a0..0xabc634: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 45 basic blocks (2 unwind)
    }

    // helper @ 0xabc738 (112 bytes, 28 instructions, role=helper_d4, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abc738(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto call_0_1 = sub_71ba0c(*(int64_t*)((char*)(arg0) + 0x3e8), *(int64_t*)((char*)(arg0) + 0x408), 5);
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x408)) + 0x21) = 1;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x408));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3f8));
        x19 = (int64_t)((arg0 + 1032));
        if (x9 != *(int64_t*)((char*)(arg0) + 0x400)) {
            *(int64_t*)(x9) = x8;
            *(int64_t*)((char*)(arg0) + 0x3f8) = (*(int64_t*)((char*)(arg0) + 0x3f8) + 8);
        } else {
            auto call_2_1 = sub_ac00e4((arg0 + 1008), x19);
            x0 = (int64_t)(call_2_1);
        }
        *(int64_t*)(x19) = 0;
        return x0;
        // 0xabc738..0xabc7a8: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xac00e4 (324 bytes, 81 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac00e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x25 == 0) goto loc_ac0204;
                if (((uint64_t)(x25) >> 61) == 0) goto loc_ac0190;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x1fffffffffffffff;
            loc_ac0190:
            auto call_6_1 = operator_new@plt((x25 << 3));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_ac019c: // loop header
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
        loc_ac0204:
        x23 = 0;
        goto loc_ac019c;
        // 0xac00e4..0xac0228: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc34aa8 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c34aa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        sub_7608c4(arg0);
        *(int64_t*)(arg0) = &vtable_PlantfoodCursor;
        std::string sso_0 = "UIPlantfood";
        auto call_0_2 = sub_5beb44(sp);
        x20 = (int64_t)(call_0_2);
        sub_5c1788(x20, /* sret_x8= */ sp);
        d0 = (double)(simd_sub_2s(*(double*)(&local_0), *(double*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44))); // 0xc34b4c
        *(double*)(&local_0) = d0;
        sub_ab2380(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), sp, d0, *(double*)(&local_0));
        auto vcall_2_3 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_127();
        auto vcall_2_4 = ((RtObject*)(*(int64_t*)(0x2593760)))->vfunc_127();
        local_0 = (int64_t)(((int32_t)((((int32_t)(local_0)) - ((int32_t)(((int32_t)(vcall_2_3))))))));
        local_8 = (int64_t)(((int32_t)((((int32_t)(local_8)) + (((int32_t)(((int32_t)(vcall_2_3)))) << 1)))));
        local_4 = (int64_t)(((int32_t)((((int32_t)(local_4)) - ((int32_t)(vcall_2_4))))));
        local_c = (int64_t)(((int32_t)((((int32_t)(local_c)) + (((int32_t)(vcall_2_4)) << 1)))));
        auto call_2_5 = sub_7611dc(arg0, sp);
        x0 = (int64_t)(call_2_5);
        return x0;
        // 0xc34aa8..0xc34c10: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x131023c (4 bytes, 1 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_131023c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x131023c..0x1310240: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1310240 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto PlantfoodUI_getRtClass_0x1310240(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2590f58));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590f58) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("PlantfoodUI", call_1_2, &PlantfoodUI_construct_0x1310310);
            PlantfoodUI_registerClass_0x13103a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2590f58));
        }
        return x0;
        // 0x1310240..0x13102a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1310310 (144 bytes, 36 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto PlantfoodUI_construct_0x1310310(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(464);
        sub_5bcd64();
        *(int64_t*)(call_0_1) = &vtable_PlantfoodUI;
        *(__int128*)((char*)(call_0_1) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_PlantfoodUI + 432)), 1, (&vtable_PlantfoodUI + 480));
        *(int64_t*)((char*)(call_0_1) + 0x1c0) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1c8) = 0;
        *(double*)((call_0_1 + 412)) = simd_splat_imm(0xffffffff);
        *(uint16_t*)((char*)(call_0_1) + 0x1b0) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x1b2) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x1a4) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x1a8) = 0x7f7fffff00000000;
        *(int64_t*)((char*)(call_0_1) + 0x1b8) = 0;
        return call_0_1;
        // 0x1310310..0x13103a0: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13103a0 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto PlantfoodUI_registerClass_0x13103a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantfoodUI";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantfoodUI_buildSymbols_0x1310470, 464, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x13103a0..0x1310468: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1310470 (1076 bytes, 269 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto PlantfoodUI_buildSymbols_0x1310470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2590f58));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590f58) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("PlantfoodUI", call_1_2, &PlantfoodUI_construct_0x1310310);
            PlantfoodUI_registerClass_0x13103a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2590f58));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2590f58));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2590f58) = call_3_1;
            auto call_3_2 = UIWidget_getRtClass_0x5bb1e0();
            call_3_1->vfunc_8("PlantfoodUI", call_3_2, &PlantfoodUI_construct_0x1310310);
            PlantfoodUI_registerClass_0x13103a0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2590f58));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_8 = 0;
        local_0 = 16;
        local_10 = 0;
        local_1 = 0x7465676469574955;
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_0 = "m_showPlusButton";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 421, vcall_6_2);
        sso_0 = "m_purchasesLeft";
        auto vcall_8_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 412, vcall_8_1);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x746e756f635f6d;
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 416, vcall_10_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "m_levelEnded";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 420, vcall_12_1);
        sso_0 = "m_collecting";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, sp, 424, vcall_14_1);
        sso_0 = "m_collectStartTime";
        auto vcall_16_1 = arg0->vfunc_7(8, 4);
        auto vcall_16_2 = arg0->vfunc_13(arg1, sp, 428, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0x1310470..0x13108a4: 269 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (5 unwind)
    }

    // helper @ 0x1310ba0 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1310ba0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1a4) = 1;
        *(int32_t*)((char*)(arg0) + 0x90) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) & 0xfffffffb)));
        return;
        // 0x1310ba0..0x1310bb8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1310bb8 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1310bb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & (1ULL << 2)) != 0) {
            auto call_1_1 = sub_1482b60((arg0 + 24));
            if (((call_1_1) & 1) == 0) {
                auto vcall_2_1 = arg0->vfunc_21();
                if (((vcall_2_1) & 1) != 0) {
                    auto v3_1 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x14))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x48))));
                    auto v3_2 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x44))));
                    sub_1311ba4(arg0, /* sret_x8= */ &local_8);
                    x23 = (int64_t)(v3_1);
                    x24 = (int64_t)(v3_2);
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1a5))) != 0) {
                        x8 = (int64_t)(local_8);
                        if (((int32_t)(x8)) <= ((int32_t)x24)) {
                            if (((int32_t)((((int32_t)(local_10)) + ((int32_t)x8)))) > ((int32_t)x24)) {
                                x8 = (int64_t)(local_c);
                                if (((int32_t)(x8)) <= ((int32_t)x23)) goto loc_1310d6c;
                            }
                        }
                    }
                    local_4 = 0;
                    loc_1310c74: // loop header
                    sub_1311ba4(arg0, /* sret_x8= */ &local_18);
                    auto call_8_2 = sub_5d7904(g_data_0x2590ee0);
                    auto v8_3 = ((((int32_t)((((int32_t)(local_20)) - ((int32_t)(*(int32_t*)((char*)(call_8_2) + 0x48)))))) >= 0) ? ((int32_t)((((int32_t)(local_20)) - ((int32_t)(*(int32_t*)((char*)(call_8_2) + 0x48)))))) : (((int32_t)((((int32_t)(local_20)) - ((int32_t)(*(int32_t*)((char*)(call_8_2) + 0x48)))))) + 1));
                    auto call_8_4 = sub_5d7904(g_data_0x2590ee0);
                    auto call_8_5 = sub_5d7904(g_data_0x2590ee0);
                    auto call_8_6 = sub_5d7904(g_data_0x2590ee0);
                    x0 = (int64_t)(call_8_6);
                    x8 = 0;
                    x25 = (int64_t)(*(int32_t*)((char*)(call_8_4) + 0x48));
                    x26 = (int64_t)(local_18);
                    x27 = (int64_t)(v8_3);
                    x28 = (int64_t)((((int32_t)(local_1c)) - ((int32_t)(*(int32_t*)((char*)(call_8_5) + 0x4c)))));
                    if (((int32_t)(x28)) <= ((int32_t)x23)) {
                        x9 = (int64_t)((((int32_t)x26) + ((int32_t)(((int32_t)x27)) >> 1)));
                        if (((int32_t)((((int32_t)(x9)) + ((int32_t)x25)))) > ((int32_t)x24)) {
                            if (((int32_t)x9) <= ((int32_t)x24)) {
                                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1b1))) != 0) {
                                    x8 = (int64_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x4c))) + ((int32_t)x28)))) > ((int32_t)x23)));
                                }
                            }
                        }
                    }
                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) {
                        auto v14_1 = (((int32_t)x8) | ((int32_t)((((int32_t)(local_4)) | ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1a5))) == 0)))))));
                        if (((v14_1) & 1) == 0) {
                            *(uint8_t*)((char*)(arg0) + 0x1b1) = 0;
                            *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
                        }
                    }
                }
            }
        }
        return 0;
        loc_1310d6c:
        local_4 = (int64_t)(((int32_t)((((int32_t)((((int32_t)(local_14)) + ((int32_t)x8)))) > ((int32_t)x23)))));
        goto loc_1310c74;
        // 0x1310bb8..0x1310d88: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1310d88 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1310d88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(arg0) + 0x1b1) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        return;
        // 0x1310d88..0x1310d94: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1310e20 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto PlantfoodUI_0x10_vfunc_0_0x1310e20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = simd_insert_u64(std::bit_cast<double>((&vtable_PlantfoodUI + 432)), 1, (&vtable_PlantfoodUI + 480));
        *(int64_t*)((this - 0x10)) = &vtable_PlantfoodUI;
        sub_96cad4(*(int64_t*)(0x2513070), (this - 0x10));
        return UIWidget_vfunc_2_0x5bd120((this - 0x10));
        // 0x1310e20..0x1310e8c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1310e8c (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto PlantfoodUI_0x18_vfunc_0_0x1310e8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x18)) = &vtable_PlantfoodUI;
        *(__int128*)((char*)((this - 0x18)) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_PlantfoodUI + 432)), 1, (&vtable_PlantfoodUI + 480));
        sub_96cad4(*(int64_t*)(0x2513070), (this - 0x18));
        return UIWidget_vfunc_2_0x5bd120((this - 0x18));
        // 0x1310e8c..0x1310ef8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1310f6c (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto PlantfoodUI_0x10_vfunc_1_0x1310f6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = simd_insert_u64(std::bit_cast<double>((&vtable_PlantfoodUI + 432)), 1, (&vtable_PlantfoodUI + 480));
        *(int64_t*)((this - 0x10)) = &vtable_PlantfoodUI;
        sub_96cad4(*(int64_t*)(0x2513070), (this - 0x10));
        UIWidget_vfunc_2_0x5bd120((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x1310f6c..0x1310fe0: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1310fe0 (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto PlantfoodUI_0x18_vfunc_1_0x1310fe0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x18)) = &vtable_PlantfoodUI;
        *(__int128*)((char*)((this - 0x18)) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_PlantfoodUI + 432)), 1, (&vtable_PlantfoodUI + 480));
        sub_96cad4(*(int64_t*)(0x2513070), (this - 0x18));
        UIWidget_vfunc_2_0x5bd120((this - 0x18));
        return operator_delete@plt((this - 0x18));
        // 0x1310fe0..0x1311054: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x1311ba4 (508 bytes, 127 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1311ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0, local_c = 0;
        sub_5bd458(/* sret_x8= */ &local_8);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        auto call_0_2 = sub_6d0db8(*(int64_t*)(0x2593760));
        auto call_0_3 = sub_a504ac(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbb0), (((float)((int32_t)(((int32_t)(call_0_2))))) / 1536.0f), 48.0f, ((float)((int32_t)(((int32_t)(call_0_2))))));
        sub_5d7904(g_data_0x2590e68);
        auto call_0_5 = sub_1523624();
        float fv0_6 = (((((float)((int32_t)(((int32_t)(call_0_2))))) / 1536.0f) * 48.0f) + ((((float)((int32_t)(((int32_t)(call_0_2))))) / 1536.0f) * 48.0f));
        float fv0_7 = (((((float)((int32_t)(((int32_t)(call_0_2))))) / 1536.0f) * 48.0f) + (((float)((int32_t)(((int32_t)(call_0_5))))) - fv0_6));
        s0 = (float)(((((int32_t)(((int32_t)(call_0_3)))) > 3) ? fv0_7 : (((float)((int32_t)(((int32_t)(call_0_5))))) - fv0_6))); // 0x1311c40
        s8 = (float)(((((int32_t)(((int32_t)(call_0_3)))) > 4) ? (((((float)((int32_t)(((int32_t)(call_0_2))))) / 1536.0f) * 48.0f) + s0) : s0)); // 0x1311c4c
        auto call_0_8 = sub_5beae8(s0, (((((float)((int32_t)(((int32_t)(call_0_2))))) / 1536.0f) * 48.0f) + s0));
        auto call_0_9 = sub_5beae8();
        d8 = (double)(call_0_9);
        s9 = (float)((call_0_8 * s8));
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2590f68), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_1311c70: // loop header
            x20 = (int64_t)(((int32_t)(s9)));
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2590f78), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_1311d68;
            loc_1311c84: // loop header
            auto call_2_1 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)(&g_data_0x2590f60));
            *(int32_t*)(sret_x8) = ((int32_t)((((int32_t)((((int32_t)(local_8)) + ((int32_t)x20)))) + ((int32_t)(call_2_1)))));
            auto call_2_2 = sub_6d0e74(*(int64_t*)(0x25a4618), *(int32_t*)(&g_data_0x2590f70));
            *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)(call_2_2)) + ((int32_t)(local_c)))));
            sub_5d7904(g_data_0x2590f08);
            auto call_2_4 = sub_1523624();
            *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_2_4))))))))));
            sub_5d7904(g_data_0x2590f08, (s8 * ((float)((int32_t)(((int32_t)(call_2_4)))))));
            auto call_2_6 = sub_152362c();
            *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(((int32_t)((s8 * ((float)((int32_t)(((int32_t)(call_2_6))))))))));
            x0 = (int64_t)(call_2_6);
            return x0;
        }
        auto call_4_1 = __cxa_guard_acquire@plt(g_data_0x2590f68);
        if (((int32_t)(call_4_1)) == 0) goto loc_1311c70;
        *(int32_t*)(&g_data_0x2590f60) = ((int32_t)(((int32_t)((s8 + s8)))));
        __cxa_guard_release@plt(g_data_0x2590f68, (s8 + s8));
        goto loc_1311c70;
        loc_1311d68:
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x2590f78);
        if (((int32_t)(call_6_1)) == 0) goto loc_1311c84;
        *(int32_t*)(&g_data_0x2590f70) = ((int32_t)(((int32_t)((s8 * 13.0f)))));
        __cxa_guard_release@plt(g_data_0x2590f78, (s8 * 13.0f));
        goto loc_1311c84;
        // 0x1311ba4..0x1311da0: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1311e18 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto PlantfoodUI_0x10_vfunc_2_0x1311e18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantfoodUI_vfunc_13_0x1311060((this - 16));
        // 0x1311e18..0x1311e20: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x13123cc (800 bytes, 200 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    auto sub_13123cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_18 = 0, local_1c = 0, local_28 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = sub_a504ac(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0xbb0));
        x0 = (int64_t)(call_0_1);
        x22 = 0x2593760;
        if (((int32_t)(this->m_count)) < ((int32_t)(x0))) {
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
            if (x0 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0xfa8));
            }
            auto vcall_3_1 = x0->vfunc_3();
            auto call_3_2 = sub_123e72c();
            x0 = (int64_t)(call_3_2);
            x8 = (int64_t)(this->u8_1b0);
            x20 = 1000;
            x21 = (int64_t)(vcall_3_1);
            if (((int32_t)(x8)) == 0) {
                if (((int32_t)x0) < ((int32_t)x20)) {
                    local_28 = (int64_t)(&vtable_Sexy_Delegate0);
                    auto call_5_1 = sub_94334c(*(int64_t*)(x22), 1, &local_28);
                    this->u8_1b2 = 1;
                    x0 = (int64_t)(call_5_1);
                    goto loc_131268c;
                }
            }
            if (((int32_t)x8) != 0) {
                x20 = 0;
            } else {
                sub_123e78c(x21, ((int32_t)x20));
            }
            sub_1311ba4(this, /* sret_x8= */ sp);
            auto call_9_2 = sub_5d7904(g_data_0x2590ee0);
            auto v9_3 = ((((int32_t)((((int32_t)(local_8)) - ((int32_t)(*(int32_t*)((char*)(call_9_2) + 0x48)))))) >= 0) ? ((int32_t)((((int32_t)(local_8)) - ((int32_t)(*(int32_t*)((char*)(call_9_2) + 0x48)))))) : (((int32_t)((((int32_t)(local_8)) - ((int32_t)(*(int32_t*)((char*)(call_9_2) + 0x48)))))) + 1));
            auto call_9_4 = sub_5d7904(g_data_0x2590ee0);
            auto call_9_5 = sub_5d7904(g_data_0x2590ee0);
            sub_5d7904(g_data_0x2590ee0);
            auto v9_7 = ((((int32_t)(*(int32_t*)((char*)(call_9_4) + 0x48))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(call_9_4) + 0x48))) : (((int32_t)(*(int32_t*)((char*)(call_9_4) + 0x48))) + 1));
            auto v9_8 = (((int32_t)((((int32_t)(local_0)) + ((int32_t)(((int32_t)(v9_3))) >> 1)))) + ((int32_t)(((int32_t)(v9_7))) >> 1));
            float fv9_9 = ((float)((int32_t)(((int32_t)((((int32_t)(local_4)) - ((int32_t)(*(int32_t*)((char*)(call_9_5) + 0x4c)))))))));
            auto call_9_10 = sub_5d7904(g_data_0x2590ee0);
            s0 = (float)(simd_scvtf(*(float*)((char*)(call_9_10) + 0x4c))); // 0x1312548
            auto v9_11 = (((int32_t)(v9_8)) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x438))));
            auto call_9_12 = sub_6d0e18(*(int64_t*)(0x25a4618), v9_11, ((s0 * 0.36f) + fv9_9), 0.36f);
            auto v9_13 = (((int32_t)(((int32_t)(((s0 * 0.36f) + fv9_9))))) - ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8)) + 0x43c))));
            auto call_9_14 = sub_6d0e18(*(int64_t*)(0x25a4618), v9_13);
            *(float*)(&local_18) = ((float)((int32_t)(((int32_t)(call_9_12)))));
            *(float*)(&local_1c) = ((float)((int32_t)(((int32_t)(call_9_14)))));
            std::string sso_0 = "plantfood";
            auto call_9_15 = sub_aa4180(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), sp, &local_18);
            x21 = (int64_t)(call_9_15);
            sub_650244(x21, 1);
            x21->vfunc_51();
            auto vcall_11_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x131023c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x0 = (int64_t)(vcall_11_3);
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(*(int64_t*)(0x2513070));
            x22 = (int64_t)(*(int64_t*)(vcall_11_3));
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_11_3) + 0x8));
            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                do {
                    auto vcall_12_1 = x22->vfunc_5(((int32_t)x20));
                    x0 = (int64_t)(vcall_12_1);
                    x22 = (int64_t)((x22 + 48));
                } while (x24 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x50));
            }
            *(int32_t*)((char*)(x21) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                auto call_15_1 = sub_96c98c(x21);
                x0 = (int64_t)(call_15_1);
            }
            x8 = (int64_t)((((int32_t)(this->m_purchasesLeft)) - 1));
            if (x8 >= 0) {
                this->m_purchasesLeft = ((int32_t)x8);
                if ((nzcv & 4u) != 0u) {
                    this->m_showPlusButton = 0;
                }
            }
        }
        loc_131268c:
        return x0;
        // 0x13123cc..0x13126ec: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x1312d8c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1312d8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1312d8c..0x1312da8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1312da8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1312da8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1312da8..0x1312dc4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1312dc4 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1312dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1312dc4..0x1312de0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1312de0 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1312de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1312de0..0x1312dfc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1312dfc (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1312dfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1312dfc..0x1312e18: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1312e18 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_1312e18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1312e18..0x1312e34: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x16b534c (176 bytes, 44 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16b534c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0, x20 = 0;
        float s9 = 0.0f, s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 1.0f); // 0x16b5368
        x19 = (int64_t)(arg0);
        s9 = (float)(1.0f);
        if (fx19 == s9) {
            x20 = (int64_t)(x19);
        } else {
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_19();
            s10 = (float)((vcall_2_1 * farg0));
            loc_16b5390: // loop header
            nzcv = arm64_fcmp_nzcv(farg0, s9); // 0x16b539c
            int64_t prev_x19_3 = x19;
            x19 = (int64_t)(*(int64_t*)(((farg0 < s9) ? (x19 + 712) : (x19 + 720))));
            x20 = (int64_t)(prev_x19_3);
            if (x20 != 0) {
                auto vcall_4_1 = ((RtObject*)(*(int64_t*)(x20)))->vfunc_19();
                auto vcall_4_2 = ((RtObject*)(*(int64_t*)(x19)))->vfunc_19((vcall_4_1 - s10));
                nzcv = arm64_fcmp_nzcv(fabsf((vcall_4_2 - s10)), fabsf((vcall_4_1 - s10))); // 0x16b53dc
                if (fabsf((vcall_4_2 - s10)) <= fabsf((vcall_4_1 - s10))) goto loc_16b5390;
            }
        }
        return x20;
        // 0x16b534c..0x16b53fc: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (50 slots of 0x24c21b0) ---
    //   [0] 0x13102a8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1310468  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1310db4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1310ef8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1310914  own implementation (rendered above); introduced by GameObject
    //   [8] 0x1310d94  own implementation (rendered above); introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x1311060  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x1311f90  own implementation (rendered above); introduced by UIWidget
    //   [19] 0x13126ec  own implementation (rendered above); introduced by UIWidget
    //   [20] 0x13128d8  own implementation (rendered above); introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x131296c  own implementation (rendered above); introduced by UIWidget
    //   [23] 0x5bf12c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [24] 0x5c2378  inherited, implemented by UIWidget; introduced by UIWidget
    //   [25] 0x1312970  own implementation (rendered above); introduced by UIWidget
    //   [26] 0x5c1b04  inherited, implemented by UIWidget; introduced by UIWidget
    //   [27] 0x5c2380  inherited, implemented by UIWidget; introduced by UIWidget
    //   [28] 0x5c2204  inherited, implemented by UIWidget; introduced by UIWidget
    //   [29] 0x5c2230  inherited, implemented by UIWidget; introduced by UIWidget
    //   [30] 0x1312b0c  own implementation (rendered above); introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x5c2334  inherited, implemented by UIWidget; introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x5c2340  inherited, implemented by UIWidget; introduced by UIWidget
    //   [38] 0x5c2344  inherited, implemented by UIWidget; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x1312cbc  own implementation (rendered above); introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x1312d74  own implementation (rendered above); introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
    //   [46] 0x13129b4  own implementation (rendered above); introduced by PlantfoodUI
    //   [47] 0x1312a1c  own implementation (rendered above); introduced by PlantfoodUI
    //   [48] 0x1312ab8  own implementation (rendered above); introduced by PlantfoodUI
    //   [49] 0x1312a24  own implementation (rendered above); introduced by PlantfoodUI
};
