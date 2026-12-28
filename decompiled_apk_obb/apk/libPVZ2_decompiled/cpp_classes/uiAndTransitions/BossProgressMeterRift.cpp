// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BossProgressMeterRift | VTable: 0x237fc10 (48 virtual slots) | type_info 0x237fdf0 | sizeof: 0x1e8 (488 bytes)
// C++ name: BossProgressMeterRift
// Inheritance (RTTI primary bases): BossProgressMeterRift -> BossProgressMeter -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x237fda0 (offset_to_top -16, 4 slots): 0x638f8c, 0x638ff4, 0x638df0, 0x5c2384
// Secondary vtable 0x237fdd0 (offset_to_top -24, 3 slots): 0x639064, 0x6390c8, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class BossProgressMeterRift : public BossProgressMeter {
public:
    // Member Fields (29 RtClass / accessed offsets):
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
    int32_t m_currentPhase; // +0x19c (BossProgressMeter :: long, default=0)
    int32_t m_phaseCount; // +0x1a4 (BossProgressMeter :: long, default=1)
    int64_t m_phasePercents; // +0x1a8 (BossProgressMeter :: std::vector<float>)
    int64_t m_phasePercents_end; // +0x1b0 (BossProgressMeter::m_phasePercents.__end_ :: int64_t)
    int64_t m_targetPhasePercents; // +0x1c0 (BossProgressMeter :: std::vector<float>)
    int64_t m_targetPhasePercents_end; // +0x1c8 (BossProgressMeter::m_targetPhasePercents.__end_ :: int64_t)
    bool m_unlimitedPhases; // +0x1d8 (BossProgressMeter :: bool, default=false)
    bool m_phaseCountdown; // +0x1d9 (BossProgressMeter :: bool, default=false)
    float m_damageFlashStartTime; // +0x1dc (BossProgressMeter :: float, default=3.4028235e+38)
    bool m_lootPhaseActive; // +0x1e0 (BossProgressMeterRift :: bool, default=false)

    // vtable[0] @ 0x63893c (104 bytes, 26 instructions)
    // strings: ["BossProgressMeterRift"]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b380));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b380) = call_1_1;
            auto call_1_2 = BossProgressMeter_getRtClass_0x649698();
            call_1_1->vfunc_8("BossProgressMeterRift", call_1_2, &BossProgressMeterRift_construct_0x6389a4);
            BossProgressMeterRift_registerClass_0x638a0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b380));
        }
        return x0;
        // 0x63893c..0x6389a4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x638ad4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x638ad4..0x638adc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x638f20 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_BossProgressMeter + 416)), 1, (&vtable_BossProgressMeter + 464));
        this->vtable = &vtable_BossProgressMeter;
        this->u8_10 = fv0_1;
        x0 = (int64_t)(this->m_targetPhasePercents);
        if (x0 != 0) {
            this->m_targetPhasePercents_end = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->m_phasePercents);
        if (x0 != 0) {
            this->m_phasePercents_end = x0;
            operator_delete@plt(x0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x638f20..0x638f8c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x638d1c (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        BossProgressMeter_vfunc_7_0x649fb8(this);
        local_8 = (int64_t)(&vtable_Sexy_Delegate0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0x638dc0);
        auto call_0_2 = sub_96c3ec(*(int64_t*)(0x2513070), 0x7eb3ac, &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x638d1c..0x638dc0: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 8 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x638dec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return BossProgressMeter_vfunc_13_0x64a8d8(this);
        // 0x638dec..0x638df0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[22] @ 0x638df8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_22(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x638df8..0x638dfc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[46] @ 0x638ea4 (24 bytes, 6 instructions)
    // floats: [100]
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_lootPhaseActive)) != 0) {
            return 100.0f;
        }
        return BossProgressMeter_vfunc_46_0x64b114();
        // 0x638ea4..0x638ebc: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[47] @ 0x638dfc (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        if (((int32_t)(this->m_lootPhaseActive)) != 0) {
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x256b358, /* sret_x8= */ sp);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, sp);
            auto call_1_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_1_4);
        } else {
            auto call_2_1 = BossProgressMeter_vfunc_47_0x64b080(/* sret_x8= */ sret_x8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x638dfc..0x638ea4: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6388d4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto BossProgressMeterRift_getRtClass_0x6388d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b380));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b380) = call_1_1;
            auto call_1_2 = BossProgressMeter_getRtClass_0x649698();
            call_1_1->vfunc_8("BossProgressMeterRift", call_1_2, &BossProgressMeterRift_construct_0x6389a4);
            BossProgressMeterRift_registerClass_0x638a0c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b380));
        }
        return x0;
        // 0x6388d4..0x63893c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6389a4 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto BossProgressMeterRift_construct_0x6389a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(488);
        sub_649d90();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_BossProgressMeterRift + 416)), 1, (&vtable_BossProgressMeterRift + 464));
        *(int64_t*)(call_0_1) = &vtable_BossProgressMeterRift;
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        *(uint8_t*)((char*)(call_0_1) + 0x1e0) = 0;
        return call_0_1;
        // 0x6389a4..0x638a0c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x638a0c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto BossProgressMeterRift_registerClass_0x638a0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "BossProgressMeterRift";
                auto vcall_2_1 = x0->vfunc_5(sp, &BossProgressMeterRift_buildSymbols_0x638adc, 488, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x638a0c..0x638ad4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x638adc (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto BossProgressMeterRift_buildSymbols_0x638adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b380));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b380) = call_1_1;
            auto call_1_2 = BossProgressMeter_getRtClass_0x649698();
            call_1_1->vfunc_8("BossProgressMeterRift", call_1_2, &BossProgressMeterRift_construct_0x6389a4);
            BossProgressMeterRift_registerClass_0x638a0c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b380));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b380));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b380) = call_3_1;
            auto call_3_2 = BossProgressMeter_getRtClass_0x649698();
            call_3_1->vfunc_8("BossProgressMeterRift", call_3_2, &BossProgressMeterRift_construct_0x6389a4);
            BossProgressMeterRift_registerClass_0x638a0c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256b380));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "BossProgressMeter";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_lootPhaseActive";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 0x1e0, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0x638adc..0x638cd4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x638dc0 (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_638dc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_64b630(arg0);
        *(uint8_t*)((char*)(call_0_1) + 0x1f9) = 1;
        *(uint8_t*)((char*)(arg0) + 0x1e0) = 1;
        return call_0_1;
        // 0x638dc0..0x638dec: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x638df0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto BossProgressMeterRift_0x10_vfunc_2_0x638df0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return BossProgressMeter_vfunc_13_0x64a8d8((this - 16));
        // 0x638df0..0x638df8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x638f8c (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto BossProgressMeterRift_0x10_vfunc_0_0x638f8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_BossProgressMeter;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_BossProgressMeter + 416)), 1, (&vtable_BossProgressMeter + 464));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_1b0);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_1c8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            this->ptr_1b0 = x0;
            operator_delete@plt(x0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x638f8c..0x638ff4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x638ff4 (112 bytes, 28 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto BossProgressMeterRift_0x10_vfunc_1_0x638ff4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x10)) = &vtable_BossProgressMeter;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_BossProgressMeter + 416)), 1, (&vtable_BossProgressMeter + 464));
        this->vtable = fv0_1;
        x0 = (int64_t)(this->ptr_1b0);
        x19 = (int64_t)((this - 0x10));
        if (x0 != 0) {
            this->ptr_1c8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            this->ptr_1b0 = x0;
            operator_delete@plt(x0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x638ff4..0x639064: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x639064 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto BossProgressMeterRift_0x18_vfunc_0_0x639064(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_BossProgressMeter;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_BossProgressMeter + 416)), 1, (&vtable_BossProgressMeter + 464));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0x18)) + 0x1c0));
        x19 = (int64_t)((this - 0x18));
        if (x0 != 0) {
            this->ptr_1c8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            this->ptr_1b0 = x0;
            operator_delete@plt(x0);
        }
        return UIWidget_vfunc_2_0x5bd120(this);
        // 0x639064..0x6390c8: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x6390c8 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    auto BossProgressMeterRift_0x18_vfunc_1_0x6390c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((this - 0x18)) = &vtable_BossProgressMeter;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_BossProgressMeter + 416)), 1, (&vtable_BossProgressMeter + 464));
        *(__int128*)((char*)((this - 0x18)) + 0x10) = fv0_1;
        x0 = (int64_t)(*(int64_t*)((char*)((this - 0x18)) + 0x1c0));
        x19 = (int64_t)((this - 0x18));
        if (x0 != 0) {
            this->ptr_1c8 = x0;
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(this->ptr_1a8);
        if (x0 != 0) {
            this->ptr_1b0 = x0;
            operator_delete@plt(x0);
        }
        UIWidget_vfunc_2_0x5bd120(this);
        return operator_delete@plt(this);
        // 0x6390c8..0x639134: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x639134 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_639134(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x639134..0x639150: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x649d90 (292 bytes, 73 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_649d90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_4 = 0;
        sub_5bcd64(arg0);
        *(int64_t*)((char*)(arg0) + 0x1a0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int32_t*)((char*)(arg0) + 0x1a4) = 1;
        *(int32_t*)((char*)(arg0) + 0x1dc) = 0x7f7fffff;
        double fv0_2 = simd_insert_u64(std::bit_cast<double>((&vtable_BossProgressMeter + 416)), 1, (&vtable_BossProgressMeter + 464));
        *(int64_t*)(arg0) = &vtable_BossProgressMeter;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1d0) = 0;
        *(uint16_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int32_t*)((char*)(arg0) + 0x19c) = 0;
        *(__int128*)((char*)(arg0) + 0x10) = fv0_2;
        local_4 = 0x42c80000;
        auto call_0_3 = sub_64bcf8((arg0 + 424), &local_4);
        local_4 = 0x42c80000;
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1c8));
        x21 = (int64_t)((arg0 + 448));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x1d0))) {
            *(int32_t*)(x8) = 0x42c80000;
            *(int64_t*)((char*)(arg0) + 0x1c8) = (x8 + 0x4);
        } else {
            auto call_2_1 = sub_64bcf8(x21, &local_4);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x649d90..0x649eb4: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x64b630 (176 bytes, 44 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64b630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_0_1) + 0x9) = *(__int128*)((char*)("UIBattlezBossStageCounter") + 0x9);
        *(__int128*)(call_0_1) = *(__int128*)("UIBattlezBossStageCounter");
        *(uint8_t*)((char*)(call_0_1) + 0x19) = 0;
        auto call_0_2 = sub_5beb44(sp);
        x19 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x64b630..0x64b6e0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x7eb3ac (4 bytes, 1 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7eb3ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x7eb3ac..0x7eb3b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (48 slots of 0x237fc10) ---
    //   [0] 0x63893c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x638ad4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x638ebc  inherited, implemented by BossProgressMeter; introduced by Sexy::RtObject
    //   [3] 0x638f20  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x638d1c  own implementation (rendered above); introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x638dec  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x64b160  inherited, implemented by BossProgressMeter; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x5c2370  inherited, implemented by UIWidget; introduced by UIWidget
    //   [19] 0x5c16c4  inherited, implemented by UIWidget; introduced by UIWidget
    //   [20] 0x5c18c8  inherited, implemented by UIWidget; introduced by UIWidget
    //   [21] 0x5c1a18  inherited, implemented by UIWidget; introduced by UIWidget
    //   [22] 0x638df8  own implementation (rendered above); introduced by UIWidget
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
    //   [35] 0x64b6e0  inherited, implemented by BossProgressMeter; introduced by UIWidget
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
    //   [46] 0x638ea4  own implementation (rendered above); introduced by BossProgressMeter
    //   [47] 0x638dfc  own implementation (rendered above); introduced by BossProgressMeter
};
