// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: WorldMap_StarBank | VTable: 0x24d7e50 (46 virtual slots) | type_info 0x24d8020 | sizeof: 0x1a0 (416 bytes)
// C++ name: WorldMap_StarBank
// Inheritance (RTTI primary bases): WorldMap_StarBank -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24d7fd0 (offset_to_top -16, 4 slots): 0x144e1c8, 0x144e314, 0x144e6f0, 0x5c2384
// Secondary vtable 0x24d8000 (offset_to_top -24, 3 slots): 0x144e234, 0x144e388, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class WorldMap_StarBank : public UIWidget {
public:
    // Member Fields (22 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    __int128 u8_10; // +0x10
    void* m_propertySheetName; // +0x38 (UIWidget :: std::wstring, default="")
    uint64_t m_propertySheetPtr; // +0x50 (UIWidget :: RtWeakPtr<UIWidgetSheet>)
    int32_t m_boundingRect; // +0x58 (UIWidget :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boundingRect_mWidth; // +0x60 (UIWidget::m_boundingRect.mWidth :: int32_t)
    int32_t m_boundingRect_mHeight; // +0x64 (UIWidget::m_boundingRect.mHeight :: int32_t)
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
    int32_t i32_19c; // +0x19c

    // vtable[0] @ 0x144dd28 (104 bytes, 26 instructions)
    // strings: ["WorldMap_StarBank"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595230));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595230) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("WorldMap_StarBank", call_1_2, &WorldMap_StarBank_construct_0x144dd90);
            WorldMap_StarBank_registerClass_0x144ddd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595230));
        }
        return x0;
        // 0x144dd28..0x144dd90: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x144de94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x144de94..0x144de9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x144e15c (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_StarBank + 400)), 1, (&vtable_WorldMap_StarBank + 448));
        this->vtable = &vtable_WorldMap_StarBank;
        this->u8_10 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x144e15c..0x144e1c8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x144e2a0 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_StarBank + 400)), 1, (&vtable_WorldMap_StarBank + 448));
        this->vtable = &vtable_WorldMap_StarBank;
        this->u8_10 = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x144e2a0..0x144e314: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x144e3fc (756 bytes, 189 instructions)
    // floats: [-24,0,0.5,26,44,36]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        auto call_0_4 = sub_5e7aa4(g_data_0x2595208);
        sub_15506a8(arg1, call_0_4, 0, 0, this->m_boundingRect_mWidth, this->m_boundingRect_mHeight);
        auto call_0_6 = sub_5beae8();
        auto call_0_7 = sub_5e7aa4(g_data_0x25951e0);
        auto call_0_8 = sub_152362c(call_0_7);
        auto call_0_9 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_6 * -24.0f));
        auto call_0_10 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_6 * 0.0f));
        auto call_0_11 = sub_1523624(call_0_7);
        float fv0_12 = (((float)((int32_t)(((int32_t)(this->m_boundingRect_mHeight))))) - (call_0_6 * ((float)((int32_t)(((int32_t)(((int32_t)(call_0_8)))))))));
        sub_15506a8(arg1, call_0_7, ((int32_t)(call_0_9)), ((int32_t)((call_0_10 + (fv0_12 * 0.5f)))), ((int32_t)((call_0_6 * ((float)((int32_t)(((int32_t)(call_0_11)))))))), ((int32_t)((call_0_6 * ((float)((int32_t)(((int32_t)(((int32_t)(call_0_8)))))))))), (call_0_6 * ((float)((int32_t)(((int32_t)(((int32_t)(call_0_8)))))))), (call_0_10 + (fv0_12 * 0.5f)), 0.5f, (call_0_6 * ((float)((int32_t)(((int32_t)(call_0_11)))))));
        sub_14d2960((((int32_t)(this->i32_19c)) & (~((int32_t)(((int32_t)(this->i32_19c))) >> 31))), /* sret_x8= */ &local_40);
        sub_153bc90(&local_30, 1);
        sub_78dc64(*(int64_t*)(0x2575a10));
        auto call_0_17 = sub_16b534c(call_0_6);
        auto call_0_18 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_6 * 26.0f));
        auto call_0_19 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_6 * 0.0f));
        auto call_0_20 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_6 * 44.0f));
        auto call_0_21 = sub_6d0e88(*(int64_t*)(0x25a4618), (call_0_6 * 36.0f));
        local_10 = 0;
        local_20 = 0;
        x20 = (int64_t)(call_0_17);
        d8 = (double)(call_0_21);
        d9 = (double)(call_0_19);
        d10 = (double)(call_0_18);
        d11 = (double)(call_0_20);
        if (((local_40) & 1) == 0) {
            local_20 = (int64_t)(local_50);
            *(__int128*)(&local_10) = *(__int128*)(&local_40);
        } else {
            sub_5b5b84(&local_10, local_50, local_48);
        }
        sub_153bb9c(sp, &local_30);
        sub_16b3df4(x20, arg1, &local_10, 1, 1, sp, 0, d10, d9, d11, d8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_7_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x144e3fc..0x144e6f0: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 23 basic blocks (8 unwind)
    }

    // vtable[22] @ 0x144e6f8 (168 bytes, 42 instructions)
    // strings: ["UI_WorldMap"]
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        std::string sso_0 = "UI_WorldMap";
        auto vcall_0_1 = this->vfunc_23(sp) /* UIWidget::vfunc_23 */;
        x0 = (int64_t)(vcall_0_1);
        return x0;
        // 0x144e6f8..0x144e7a0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa25ce8 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a25ce8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa25ce8..0xa25cec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1240c50 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1240c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(int32_t*)((char*)(arg0) + 0x128);
        // 0x1240c50..0x1240c58: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x144dcc0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto WorldMap_StarBank_getRtClass_0x144dcc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2595230));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595230) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("WorldMap_StarBank", call_1_2, &WorldMap_StarBank_construct_0x144dd90);
            WorldMap_StarBank_registerClass_0x144ddd0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2595230));
        }
        return x0;
        // 0x144dcc0..0x144dd28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x144dd90 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto WorldMap_StarBank_construct_0x144dd90(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(416);
        sub_144e024();
        return call_0_1;
        // 0x144dd90..0x144ddd0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x144ddd0 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto WorldMap_StarBank_registerClass_0x144ddd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "WorldMap_StarBank";
                auto vcall_2_1 = x0->vfunc_5(sp, &WorldMap_StarBank_buildSymbols_0x144de9c, 416, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x144ddd0..0x144de94: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x144de9c (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto WorldMap_StarBank_buildSymbols_0x144de9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2595230));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595230) = call_1_1;
            auto call_1_2 = UIWidget_getRtClass_0x5bb1e0();
            call_1_1->vfunc_8("WorldMap_StarBank", call_1_2, &WorldMap_StarBank_construct_0x144dd90);
            WorldMap_StarBank_registerClass_0x144ddd0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2595230));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2595230));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2595230) = call_3_1;
            auto call_3_2 = UIWidget_getRtClass_0x5bb1e0();
            call_3_1->vfunc_8("WorldMap_StarBank", call_3_2, &WorldMap_StarBank_construct_0x144dd90);
            WorldMap_StarBank_registerClass_0x144ddd0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2595230));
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
        // 0x144de9c..0x144e024: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x144e024 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144e024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_5bcd64(arg0);
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_StarBank + 400)), 1, (&vtable_WorldMap_StarBank + 448));
        *(int64_t*)(arg0) = &vtable_WorldMap_StarBank;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        if (x0 == 0) {
            auto call_1_1 = operator_new@plt(232);
            sub_9ea554(call_1_1);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
        }
        x0->vfunc_3();
        auto call_2_2 = sub_1240c50();
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(call_2_2));
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_int);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x144e154);
        auto call_2_3 = sub_96c4d8(*(int64_t*)(0x2513070), 0xa25ce8, &local_8);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x144e024..0x144e154: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x144e154 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144e154(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x19c) = ((int32_t)(arg1));
        return;
        // 0x144e154..0x144e15c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x144e1c8 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto WorldMap_StarBank_0x10_vfunc_0_0x144e1c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_StarBank + 400)), 1, (&vtable_WorldMap_StarBank + 448));
        this->vtable = fv0_1;
        *(int64_t*)((this - 0x10)) = &vtable_WorldMap_StarBank;
        sub_96cad4(*(int64_t*)(0x2513070), (this - 0x10));
        return UIWidget_vfunc_2_0x5bd120((this - 0x10));
        // 0x144e1c8..0x144e234: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x144e234 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto WorldMap_StarBank_0x18_vfunc_0_0x144e234(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x18)) = &vtable_WorldMap_StarBank;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_StarBank + 400)), 1, (&vtable_WorldMap_StarBank + 448));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), (this - 0x18));
        return UIWidget_vfunc_2_0x5bd120((this - 0x18));
        // 0x144e234..0x144e2a0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x144e314 (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto WorldMap_StarBank_0x10_vfunc_1_0x144e314(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_StarBank + 400)), 1, (&vtable_WorldMap_StarBank + 448));
        this->vtable = fv0_1;
        *(int64_t*)((this - 0x10)) = &vtable_WorldMap_StarBank;
        sub_96cad4(*(int64_t*)(0x2513070), (this - 0x10));
        UIWidget_vfunc_2_0x5bd120((this - 0x10));
        return operator_delete@plt((this - 0x10));
        // 0x144e314..0x144e388: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x144e388 (116 bytes, 29 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto WorldMap_StarBank_0x18_vfunc_1_0x144e388(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((this - 0x18)) = &vtable_WorldMap_StarBank;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_WorldMap_StarBank + 400)), 1, (&vtable_WorldMap_StarBank + 448));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        sub_96cad4(*(int64_t*)(0x2513070), (this - 0x18));
        UIWidget_vfunc_2_0x5bd120((this - 0x18));
        return operator_delete@plt((this - 0x18));
        // 0x144e388..0x144e3fc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x144e6f0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    auto WorldMap_StarBank_0x10_vfunc_2_0x144e6f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return WorldMap_StarBank_vfunc_13_0x144e3fc((this - 16));
        // 0x144e6f0..0x144e6f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x144e7a0 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14437ac-147e1e0.asm | functions_cpp/libPVZ2_14437ac-147e1e0.cpp
    static auto sub_144e7a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x144e7a0..0x144e7bc: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (46 slots of 0x24d7e50) ---
    //   [0] 0x144dd28  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x144de94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x144e15c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x144e2a0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x144e3fc  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x144e6f8  own implementation (rendered above); introduced by UIWidget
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
