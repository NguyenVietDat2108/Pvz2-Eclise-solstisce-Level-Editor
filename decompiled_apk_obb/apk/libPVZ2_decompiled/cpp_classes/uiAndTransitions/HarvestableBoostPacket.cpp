// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: HarvestableBoostPacket | VTable: 0x24bbfd0 (56 virtual slots) | type_info 0x24bc1f0 | sizeof: 0x248 (584 bytes)
// C++ name: HarvestableBoostPacket
// Inheritance (RTTI primary bases): HarvestableBoostPacket -> SeedPacket -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x24bc1a0 (offset_to_top -16, 4 slots): 0x12c30c0, 0x12c30f4, 0x12275b4, 0x5c2384
// Secondary vtable 0x24bc1d0 (offset_to_top -24, 3 slots): 0x12c30c8, 0x12c311c, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class HarvestableBoostPacket : public SeedPacket {
public:
    // Member Fields (35 RtClass / accessed offsets):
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
    uint64_t m_plantType; // +0x1a0 (SeedPacket :: RtWeakPtr<PlantType>)
    void* m_contentsTypeName; // +0x1a8 (SeedPacket :: std::string, default="")
    int32_t m_packetFlags; // +0x1c0 (SeedPacket :: SeedPacketFlags, default=0)
    float m_cooldownEndTime; // +0x1c4 (SeedPacket :: float, default=3.4028235e+38)
    int32_t m_flashingColor; // +0x1c8 (SeedPacket :: long, default=16772676)
    bool m_usesCooldownTimer; // +0x1d0 (SeedPacket :: bool, default=true)
    bool m_useBoostedBackground; // +0x1d2 (SeedPacket :: bool, default=false)
    bool m_renderBackground; // +0x1d3 (SeedPacket :: bool, default=true)
    bool m_shouldShowLevel; // +0x1d5 (SeedPacket :: bool, default=false)
    bool m_shouldShowXp; // +0x1d6 (SeedPacket :: bool, default=false)
    int32_t m_scoreBonusFactor; // +0x1e0 (SeedPacket :: long, default=0)
    bool m_shouldShowBonusFactor; // +0x1e4 (SeedPacket :: bool, default=false)
    int32_t m_plantLevel; // +0x1e8 (SeedPacket :: long, default=0)
    int32_t m_plantMasteryLevel; // +0x1ec (SeedPacket :: long, default=-1)
    int32_t m_plantLevelBadgeTier; // +0x1f0 (SeedPacket :: long, default=-1)
    bool m_preselected; // +0x1f4 (SeedPacket :: bool, default=false)
    bool m_skipRVRentIconRendering; // +0x1f5 (SeedPacket :: bool, default=false)

    // vtable[0] @ 0x12c2d58 (104 bytes, 26 instructions)
    // strings: ["HarvestableBoostPacket"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fb30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fb30) = call_1_1;
            auto call_1_2 = SeedPacket_getRtClass_0x1222808();
            call_1_1->vfunc_8("HarvestableBoostPacket", call_1_2, &HarvestableBoostPacket_construct_0x12c2dc0);
            HarvestableBoostPacket_registerClass_0x12c2e24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fb30));
        }
        return x0;
        // 0x12c2d58..0x12c2dc0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12c2ee4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12c2ee4..0x12c2eec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x12c30bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SeedPacket_vfunc_2_0x12251ac(this);
        // 0x12c30bc..0x12c30c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12c30d0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SeedPacket_vfunc_2_0x12251ac(this);
        return operator_delete@plt(this);
        // 0x12c30d0..0x12c30f4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1223fb4 (376 bytes, 94 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1223fb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_5bcd64(arg0);
        *(int64_t*)(arg0) = &vtable_SeedPacket;
        *(__int128*)((char*)(arg0) + 0x10) = simd_insert_u64(std::bit_cast<double>((&vtable_SeedPacket + 480)), 1, (&vtable_SeedPacket + 528));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 416));
        *(int64_t*)((char*)(arg0) + 0x1a8) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b0) = 0;
        *(int64_t*)((char*)(arg0) + 0x1b8) = 0;
        *(int64_t*)((char*)(arg0) + 0x240) = 0;
        *(int64_t*)((char*)(arg0) + 0x238) = 0;
        *(int64_t*)((char*)(arg0) + 0x230) = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d91c8((arg0 + 416), sp);
        auto call_0_5 = RtWeakPtr_Reset_0x14d9154(sp);
        *(int64_t*)((char*)(arg0) + 0x1c0) = 0x7f7fffff00000000;
        *(uint16_t*)((char*)(arg0) + 0x1d0) = 1;
        *(int64_t*)((char*)(arg0) + 0x220) = 0;
        *(int64_t*)((char*)(arg0) + 0x218) = 0;
        *(int64_t*)((char*)(arg0) + 0x210) = 0;
        *(int64_t*)((char*)(arg0) + 0x208) = 0;
        *(int64_t*)((char*)(arg0) + 0x1f8) = 0;
        *(int64_t*)((char*)(arg0) + 0x200) = 0;
        *(double*)((char*)(arg0) + 0x1c8) = 8.286803e-317;
        *(int32_t*)((arg0 + 466)) = 0x100;
        *(uint8_t*)((char*)(arg0) + 0x1d6) = 0;
        *(uint8_t*)((char*)(arg0) + 0x1e4) = 0;
        *(int32_t*)((char*)(arg0) + 0x228) = 255;
        *(int64_t*)((char*)(arg0) + 0x1d8) = 0;
        *(int32_t*)((char*)(arg0) + 0x1e0) = 0;
        *(double*)((char*)(arg0) + 0x1e8) = simd_splat_imm(0xffffffff00000000);
        *(int32_t*)((char*)(arg0) + 0x1f0) = -1;
        *(uint16_t*)((char*)(arg0) + 0x1f4) = 0;
        x0 = (int64_t)(call_0_5);
        return x0;
        // 0x1223fb4..0x122412c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x12275b4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    auto SeedPacket_0x10_vfunc_2_0x12275b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SeedPacket_vfunc_13_0x1227300((this - 16));
        // 0x12275b4..0x12275bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c2cf0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto HarvestableBoostPacket_getRtClass_0x12c2cf0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fb30));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fb30) = call_1_1;
            auto call_1_2 = SeedPacket_getRtClass_0x1222808();
            call_1_1->vfunc_8("HarvestableBoostPacket", call_1_2, &HarvestableBoostPacket_construct_0x12c2dc0);
            HarvestableBoostPacket_registerClass_0x12c2e24();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fb30));
        }
        return x0;
        // 0x12c2cf0..0x12c2d58: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12c2dc0 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto HarvestableBoostPacket_construct_0x12c2dc0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(584);
        sub_1223fb4();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_HarvestableBoostPacket + 480)), 1, (&vtable_HarvestableBoostPacket + 528));
        *(int64_t*)(call_0_1) = &vtable_HarvestableBoostPacket;
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        return call_0_1;
        // 0x12c2dc0..0x12c2e24: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x12c2e24 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto HarvestableBoostPacket_registerClass_0x12c2e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "HarvestableBoostPacket";
                auto vcall_2_1 = x0->vfunc_5(sp, &HarvestableBoostPacket_buildSymbols_0x12c2eec, 584, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x12c2e24..0x12c2ee4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12c2eec (396 bytes, 99 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto HarvestableBoostPacket_buildSymbols_0x12c2eec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258fb30));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fb30) = call_1_1;
            auto call_1_2 = SeedPacket_getRtClass_0x1222808();
            call_1_1->vfunc_8("HarvestableBoostPacket", call_1_2, &HarvestableBoostPacket_construct_0x12c2dc0);
            HarvestableBoostPacket_registerClass_0x12c2e24();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258fb30));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258fb30));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x258fb30) = call_3_1;
            auto call_3_2 = SeedPacket_getRtClass_0x1222808();
            call_3_1->vfunc_8("HarvestableBoostPacket", call_3_2, &HarvestableBoostPacket_construct_0x12c2dc0);
            HarvestableBoostPacket_registerClass_0x12c2e24();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258fb30));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "SeedPacket";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0x12c2eec..0x12c3078: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x12c30c0 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto HarvestableBoostPacket_0x10_vfunc_0_0x12c30c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SeedPacket_vfunc_2_0x12251ac((this - 16));
        // 0x12c30c0..0x12c30c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c30c8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto HarvestableBoostPacket_0x18_vfunc_0_0x12c30c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SeedPacket_vfunc_2_0x12251ac((this - 24));
        // 0x12c30c8..0x12c30d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c30f4 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto HarvestableBoostPacket_0x10_vfunc_1_0x12c30f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SeedPacket_vfunc_2_0x12251ac((this - 16));
        return operator_delete@plt((this - 16));
        // 0x12c30f4..0x12c311c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c311c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    auto HarvestableBoostPacket_0x18_vfunc_1_0x12c311c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SeedPacket_vfunc_2_0x12251ac((this - 24));
        return operator_delete@plt((this - 24));
        // 0x12c311c..0x12c3144: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (56 slots of 0x24bbfd0) ---
    //   [0] 0x12c2d58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12c2ee4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12c30bc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x12c30d0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1229020  inherited, implemented by SeedPacket; introduced by GameObject
    //   [8] 0x12293ac  inherited, implemented by SeedPacket; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0x1227300  inherited, implemented by SeedPacket; introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0x12278a4  inherited, implemented by SeedPacket; introduced by UIWidget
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
    //   [30] 0x12293c8  inherited, implemented by SeedPacket; introduced by UIWidget
    //   [31] 0x5c231c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [32] 0x5c2320  inherited, implemented by UIWidget; introduced by UIWidget
    //   [33] 0x5c2330  inherited, implemented by UIWidget; introduced by UIWidget
    //   [34] 0x1229580  inherited, implemented by SeedPacket; introduced by UIWidget
    //   [35] 0x5c2338  inherited, implemented by UIWidget; introduced by UIWidget
    //   [36] 0x5c233c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [37] 0x1229474  inherited, implemented by SeedPacket; introduced by UIWidget
    //   [38] 0x12294f4  inherited, implemented by SeedPacket; introduced by UIWidget
    //   [39] 0x5c2348  inherited, implemented by UIWidget; introduced by UIWidget
    //   [40] 0x122958c  inherited, implemented by SeedPacket; introduced by UIWidget
    //   [41] 0x5c2350  inherited, implemented by UIWidget; introduced by UIWidget
    //   [42] 0x1229644  inherited, implemented by SeedPacket; introduced by UIWidget
    //   [43] 0x5c2358  inherited, implemented by UIWidget; introduced by UIWidget
    //   [44] 0x5c235c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [45] 0x5c2360  inherited, implemented by UIWidget; introduced by UIWidget
    //   [46] 0x1228b7c  inherited, implemented by SeedPacket; introduced by SeedPacket
    //   [47] 0x1228174  inherited, implemented by SeedPacket; introduced by SeedPacket
    //   [48] 0x1229000  inherited, implemented by SeedPacket; introduced by SeedPacket
    //   [49] 0x1229010  inherited, implemented by SeedPacket; introduced by SeedPacket
    //   [50] 0x1228bc8  inherited, implemented by SeedPacket; introduced by SeedPacket
    //   [51] 0x1228cd4  inherited, implemented by SeedPacket; introduced by SeedPacket
    //   [52] 0x1228bd4  inherited, implemented by SeedPacket; introduced by SeedPacket
    //   [53] 0x1228bcc  inherited, implemented by SeedPacket; introduced by SeedPacket
    //   [54] 0x1228d4c  inherited, implemented by SeedPacket; introduced by SeedPacket
    //   [55] 0x12275bc  inherited, implemented by SeedPacket; introduced by SeedPacket
};
