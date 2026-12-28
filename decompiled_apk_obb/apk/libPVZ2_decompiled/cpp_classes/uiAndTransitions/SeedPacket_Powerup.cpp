// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SeedPacket_Powerup | VTable: 0x23c4760 (56 virtual slots) | type_info 0x23c4980 | sizeof: 0x250 (592 bytes)
// C++ name: SeedPacket_Powerup
// Inheritance (RTTI primary bases): SeedPacket_Powerup -> SeedPacket -> UIWidget -> GameObject -> Sexy::RtObject
// Output group: uiAndTransitions (RTTI root UIWidget)
// Secondary vtable 0x23c4930 (offset_to_top -16, 4 slots): 0xa3c8b4, 0xa3c8bc, 0xa3c7c8, 0x5c2384
// Secondary vtable 0x23c4960 (offset_to_top -24, 3 slots): 0xa3c8e4, 0xa3c8ec, 0x5c238c
#pragma once
#include "../../arm64_intrinsics.h"

class SeedPacket_Powerup : public SeedPacket {
public:
    // Member Fields (36 RtClass / accessed offsets):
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
    bool m_activated; // +0x248 (SeedPacket_Powerup :: bool)

    // vtable[0] @ 0xa3b9a0 (104 bytes, 26 instructions)
    // strings: ["SeedPacket_Powerup"]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577510));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577510) = call_1_1;
            auto call_1_2 = SeedPacket_getRtClass_0x1222808();
            call_1_1->vfunc_8("SeedPacket_Powerup", call_1_2, &SeedPacket_Powerup_construct_0xa3ba08);
            SeedPacket_Powerup_registerClass_0xa3ba6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577510));
        }
        return x0;
        // 0xa3b9a0..0xa3ba08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xa3bb34 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xa3bb34..0xa3bb3c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xa3c890 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SeedPacket_vfunc_2_0x12251ac(this);
        return operator_delete@plt(this);
        // 0xa3c890..0xa3c8b4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0xa3bef8 (2256 bytes, 564 instructions)
    // strings: ["%"]
    // floats: [0.001,3,1,3]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s3 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0;
        UIWidget_vfunc_13_0x5bd3f0(this);
        sub_154e9ac(arg1);
        sub_5bdd40(this, arg1);
        sub_153bc90(&local_a0, 1);
        auto call_0_5 = sub_5bf3b0(this, 3);
        x8 = (int64_t)(this->m_packetFlags);
        x9 = 41;
        x20 = (int64_t)(this);
        x21 = (int64_t)(this->m_packetFlags);
        x25 = (int64_t)(__tp_idr_el0());
        x26 = (int64_t)((((int32_t)(this->m_packetFlags)) & 2));
        if (((call_0_5) & 1) != 0) {
            x28 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x8) & 40))) | ((int32_t)x26)))) == 0));
        } else {
            x28 = 0;
        }
        x24 = (int64_t)((((int32_t)x21) & ((int32_t)x9)));
        x27 = (int64_t)((((int32_t)x8) & 4));
        if (((int32_t)((((int32_t)(x27)) | ((int32_t)x26)))) == 0) {
            if (((int32_t)((((int32_t)((((int32_t)x24) == 0))) | ((int32_t)x28)))) != 1) goto loc_a3bfe0;
            if ((((int32_t)x8) & (1ULL << 4)) != 0) goto loc_a3bfe0;
        }
        sub_153bc20(&local_78, 128, 128, 128, 255);
        *(__int128*)(&local_a0) = *(__int128*)(&local_78);
        *(uint8_t*)((char*)(arg1) + 0x54) = 1;
        loc_a3bfe0:
        *(__int128*)((char*)(arg1) + 0x38) = *(__int128*)(&local_a0);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_atlasImage);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256dd20));
        if (x0 == 0) {
            auto call_12_1 = operator_new@plt(808);
            sub_137e210(call_12_1);
            x0 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd20));
        }
        auto call_13_1 = sub_137fe58(x0, &this->m_contentsTypeName);
        sub_1550050(arg1, x21, *(int32_t*)((char*)(call_13_1) + 0x58), *(int32_t*)((char*)(call_13_1) + 0x5c), (call_13_1 + 72));
        auto call_13_3 = sub_5bf3b0(this, 4);
        x8 = (int64_t)(*(int64_t*)(call_13_1));
        x22 = (int64_t)(call_13_1);
        if (((call_13_3) & 1) != 0) {
            sub_1550050(arg1, x21, *(int32_t*)((char*)(x8) + 0x48), *(int32_t*)((char*)(x8) + 0x4c), (x8 + 56));
        } else {
            sub_1550050(arg1, x21, *(int32_t*)((char*)(x8) + 0x30), *(int32_t*)((char*)(x8) + 0x34), (x8 + 32));
        }
        local_14 = (int64_t)(((int32_t)x24));
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
        if (x23 == 0) {
            auto call_17_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_17_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
            *(int64_t*)((call_17_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x24) + 0x478) = call_17_1;
            *(int64_t*)((char*)(call_17_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_17_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_17_1) + 0x38) = 0;
            *(int64_t*)(call_17_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_17_1) + 0x8) = (call_17_1 + 0x10);
            *(int32_t*)((char*)(call_17_1) + 0x3c) = -1;
            x23 = (int64_t)(call_17_1);
        }
        auto call_18_1 = sub_1227c80(this);
        auto call_18_2 = sub_6bafe4((x23 + 8), call_18_1);
        x24 = (int64_t)(call_18_2);
        if ((x23 + 16) != x24) {
            RtWeakPtr_InitNull_0x14d90dc(&local_78);
            RtWeakPtr_CopyAssign_0x14d920c(&local_78, (x24 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_78);
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_98);
        RtWeakPtr_CopyAssign_0x14d920c(&local_98, &local_78);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        x24 = (int64_t)(call_21_4);
        x23 = (int64_t)RtWeakPtr_Resolve(&local_98);
        sub_9579c0(x23, (x24 + 56), /* sret_x8= */ &local_90);
        local_10 = (int64_t)(((int32_t)x26));
        auto call_25_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_25_3, &local_90, /* sret_x8= */ &local_78);
        auto call_25_5 = RtWeakPtr_IsNull_0x14d926c(&local_78);
        x23 = (int64_t)(call_25_3);
        if (((call_25_5) & 1) == 0) {
            auto call_26_1 = RtWeakPtr_GetTableId_0x14d9178(&local_78);
            auto call_26_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_26_1)));
            x0 = (int64_t)(call_26_2);
            if (x0 != 0) {
                auto call_27_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_78);
                x21 = (int64_t)(((int32_t)x27));
                x23 = (int64_t)(call_27_1);
                x27 = (int64_t)(((int32_t)x28));
                x28 = (int64_t)(x25);
                goto loc_a3c254;
            }
        }
        x21 = (int64_t)(((int32_t)x27));
        x23 = 0;
        x27 = (int64_t)(((int32_t)x28));
        x28 = (int64_t)(x25);
        loc_a3c254:
        RtWeakPtr_Reset_0x14d9154(&local_78);
        x25 = (int64_t)(*(int32_t*)((char*)(x22) + 0x44));
        x26 = (int64_t)(call_29_2);
        x24 = (int64_t)RtWeakPtr_Resolve(&local_90);
        sub_152365c(x26, 0, /* sret_x8= */ &local_78);
        sub_1550050(arg1, x23, ((int32_t)x24), ((int32_t)x25), &local_78);
        x24 = (int64_t)((arg1 + 56));
        if (((int32_t)x27) != 0) {
            auto vcall_34_1 = this->vfunc_55() /* SeedPacket::vfunc_55 */;
            x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            d8 = (double)(vcall_34_1);
            s9 = (float)(this->m_stateEnterTime);
            if (x23 == 0) {
                auto call_35_1 = operator_new@plt(104);
                memset@plt(call_35_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_35_1;
                *(int64_t*)(call_35_1) = &vtable_TimeMgr;
                x23 = (int64_t)(call_35_1);
            }
            nzcv = arm64_fcmp_nzcv(fabsf(((s9 + s8) - s9)), 0.001f); // 0xa3c350
            bool cond_36 = (fabsf(((s9 + s8) - s9)) < 0.001f);
            s0 = (float)(((s9 + s8) - s9));
            s8 = (float)(3.0f);
            if (!cond_36) {
                nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - s9) / s0), 0.0f); // 0xa3c370
                float prev_s9_37_1 = s9;
                s9 = (float)(simd_scvtf(*(float*)((char*)(*(int64_t*)(x22)) + 0x74))); // 0xa3c374
                s0 = (float)(((*(float*)((char*)(x23) + 0x24) - prev_s9_37_1) / s0));
                if (s0 > 0.0f) {
                    nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0xa3c380
                    if (s0 >= 1.0f) goto loc_a3c3a8;
                    auto call_39_1 = sub_7ca638(1);
                    s8 = (float)((((3.0f - s9) * call_39_1) + s9));
                    goto loc_a3c3a8;
                }
                d8 = (double)(d9);
            }
            loc_a3c3a8:
            sub_153bc20(&local_78, 0, 0, 0, 128);
            *(__int128*)(x24) = *(__int128*)(&local_78);
            local_78 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x68));
            local_80 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x22)) + 0x70))));
            sub_1550050(arg1, local_18, *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x78), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x7c), &local_78);
        }
        if (((int32_t)x21) == 0) {
            if ((((int32_t)(this->m_packetFlags)) & (1ULL << 3)) != 0) goto loc_a3c488;
            sub_1225590(this, /* sret_x8= */ &local_70);
            auto call_44_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_44_2, &local_70, /* sret_x8= */ &local_60);
            auto call_44_4 = RtWeakPtr_IsNull_0x14d926c(&local_60);
            x21 = (int64_t)(call_44_2);
            x22 = (int64_t)(local_14);
            if (((call_44_4) & 1) != 0) goto loc_a3c4d4;
            auto call_45_1 = RtWeakPtr_GetTableId_0x14d9178(&local_60);
            auto call_45_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_45_1)));
            x0 = (int64_t)(call_45_2);
            if (x0 == 0) goto loc_a3c4d4;
            auto call_46_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_60);
            x21 = (int64_t)(call_46_1);
            goto loc_a3c4d8;
        }
        sub_153bc90(&local_78, 1);
        *(__int128*)(x24) = *(__int128*)(&local_78);
        sub_1550050(arg1, local_18, *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x60), *(int32_t*)((char*)(*(int64_t*)(x22)) + 0x64), (*(int64_t*)(x22) + 80));
        loc_a3c488: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_98);
        auto call_48_3 = sub_154eb48(arg1);
        x0 = (int64_t)(call_48_3);
        return x0;
        loc_a3c4d4:
        x21 = 0;
        loc_a3c4d8:
        RtWeakPtr_Reset_0x14d9154(&local_60);
        auto call_51_2 = sub_c6cd8c(x21, -1, -1, 0);
        sub_14d5980("%", *(int32_t*)((char*)(call_51_2) + 0x40), /* sret_x8= */ &local_78);
        RtWeakPtr_Reset_0x14d9154(&local_70);
        sub_153bc10(&local_60, 255, 255, 255);
        if (((int32_t)((((int32_t)((((int32_t)(this->m_packetFlags)) & 16))) | ((int32_t)x22)))) != 0) {
            if (((int32_t)(local_10)) == 0) goto loc_a3c570;
            sub_153bc10(&local_50, 128, 128, 128);
            goto loc_a3c568;
        }
        sub_153bc10(&local_50, 255, 0, 0);
        loc_a3c568:
        *(__int128*)(&local_60) = *(__int128*)(&local_50);
        loc_a3c570:
        auto call_56_1 = sub_78dc64(*(int64_t*)(0x2575a08));
        auto call_56_2 = sub_6d0e74(*(int64_t*)(0x25a4618), 24);
        auto call_56_3 = sub_6d0e74(*(int64_t*)(0x25a4618), 60);
        auto call_56_4 = sub_6d0e74(*(int64_t*)(0x25a4618), 70);
        local_40 = 0;
        local_30 = 0;
        x20 = (int64_t)(call_56_1);
        x21 = (int64_t)(((int32_t)(call_56_2)));
        x22 = (int64_t)(((int32_t)(call_56_3)));
        x23 = (int64_t)(((int32_t)(call_56_4)));
        s8 = (float)(*(float*)(0x2555698));
        if (((local_78) & 1) == 0) {
            local_40 = (int64_t)(local_88);
            *(__int128*)(&local_30) = *(__int128*)(&local_78);
        } else {
            sub_5b5b84(&local_30, local_88, local_80);
        }
        sub_153bb9c(&local_20, &local_60);
        s3 = (float)(simd_scvtf(s8)); // 0xa3c610
        sub_16b3df4(x20, arg1, &local_30, 2, 0, &local_20, 0, ((float)((int32_t)x21)), ((float)((int32_t)x22)), ((float)((int32_t)x23)), s3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_78) & 1) == 0) goto loc_a3c488;
        operator_delete@plt(local_88);
        goto loc_a3c488;
        // 0xa3bef8..0xa3c7c8: 564 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 112 basic blocks (29 unwind)
    }

    // vtable[18] @ 0xa3c7d0 (192 bytes, 48 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x30))) == 0) {
            sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            auto call_1_2 = sub_761118();
            x21 = 0x2593760;
            if (call_1_2 == 0) goto loc_a3c81c;
        }
        x0 = 0;
        loc_a3c80c: // loop header
        return x0;
        loc_a3c81c:
        auto call_4_1 = sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
        auto call_4_2 = sub_1227c80(this);
        sub_8e46a4(call_4_1, call_4_2, 0.0f);
        sub_aa1348(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x9a8));
        auto call_4_5 = sub_8e5c6c();
        x8 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0xd0));
        if (call_4_5 != 0) {
            ((auto(*)(...))(x8))(this, 4);
            x8 = 1;
        } else {
            ((auto(*)(...))(x8))(this, 2);
            x8 = 0;
        }
        this->m_activated = ((int32_t)x8);
        x0 = 1;
        goto loc_a3c80c;
        // 0xa3c7d0..0xa3c890: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5bf3b0 (16 bytes, 4 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5bf3b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0xe0))) == ((int32_t)(arg1)));
        // 0x5bf3b0..0x5bf3c0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66a180 (476 bytes, 119 instructions, role=helper_d6, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a180(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x18))) {
            *(int64_t*)(x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        } else {
            sub_5c31cc((arg0 + 8), sp);
        }
        x24 = (int64_t)((arg0 + 0x28));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x24) != 0) {
            x24 = (int64_t)((arg0 + 40));
            loc_66a210: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_66a208;
                goto loc_66a280;
            }
            if ((nzcv & 2u) != 0u) goto loc_66a244;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_66a244;
            x25 = (int64_t)(x8);
            goto loc_66a210;
        }
        x25 = (int64_t)(x24);
        loc_66a244:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_66a24c: // loop header
            auto call_14_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_14_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_14_1) + 0x28) = 0;
            *(int64_t*)(call_14_1) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_14_1) + 0x10) = x25;
            *(int64_t*)(x24) = call_14_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x20) + 0x20)));
            x22 = (int64_t)(call_14_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(x20) + 0x20) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(x20) + 0x28));
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        }
        loc_66a2a8:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_66a2b4: // loop header
            auto call_21_1 = sub_66abc0(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_66a2b4;
                goto loc_66a328;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_66a35c(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_66a328:
        return x19;
        loc_66a208: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_66a210;
        loc_66a280:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_66a24c;
        }
        goto loc_66a2a8;
        // 0x66a180..0x66a35c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x66a35c (372 bytes, 93 instructions, role=helper_d7, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a35c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_66a44c;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_66a4a8;
        }
        return sub_66bf7c(arg0, x2);
        loc_66a44c:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_66a494;
                goto loc_66a4a4;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_66a494:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_66a4a4:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_66a4a8:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x66a35c..0x66a4d0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x66a584 (532 bytes, 133 instructions, role=helper_d4, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a584(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x22) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x21 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_0();
        auto call_2_2 = sub_66abc0(x21, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        auto v2_5 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x30);
        double fv2_6 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x4c);
        *(__int128*)(&local_54) = fv2_6;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x40);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x60);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_b0 = 0;
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(((char*)(&local_8) + 152));
        x8 = (int64_t)(*(int64_t*)(call_2_2));
        x9 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(176))) + 0x98));
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x20)) * 176)));
            x20 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x20)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_66a778;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_66a70c;
                goto loc_66a71c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_66a70c:
            memcpy@plt(x22, x21, x20);
            loc_66a71c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_11_1 = sub_66ac50((arg0 + 48), &local_8);
        x0 = (int64_t)(call_11_1);
        if (((local_a0) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_66a778:
        throw_length_error_0x5ac64c();
        // 0x66a584..0x66a798: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x66a7f0 (48 bytes, 12 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a7f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_66a584(arg0, 1);
        return arg0->vfunc_18();
        // 0x66a7f0..0x66a820: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66a820 (12 bytes, 3 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x28) = 0;
        return sub_66a584(arg0, 0);
        // 0x66a820..0x66a82c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66a97c (296 bytes, 74 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66a97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x24), 3.4028235e+38f); // 0x66a9b0
        x19 = (int64_t)(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0x24));
        if (*(float*)((char*)(x19) + 0x24) < 3.4028235e+38f) {
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, (arg0 + 16), /* sret_x8= */ sp);
            auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x20_3 = x20;
            x20 = (int64_t)(call_3_1);
            s9 = (float)(*(float*)((char*)(prev_x20_3) + 0x24));
            if (((call_3_3) & 1) != 0) goto loc_66aa44;
            auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
            x0 = (int64_t)(call_4_2);
            if (x0 == 0) goto loc_66aa44;
            auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_5_1);
            goto loc_66aa48;
        }
        x0 = 0;
        loc_66aa60:
        return x0;
        loc_66aa44:
        x19 = 0;
        loc_66aa48:
        RtWeakPtr_Reset_0x14d9154(sp);
        nzcv = arm64_fcmp_nzcv((s9 - s8), *(float*)((char*)(x19) + 0x9c)); // 0x66aa58
        x0 = (int64_t)(((s9 - s8) < *(float*)((char*)(x19) + 0x9c)));
        goto loc_66aa60;
        // 0x66a97c..0x66aaa4: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x66abc0 (144 bytes, 36 instructions, role=helper_d5, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66abc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)((arg0 + 0x28));
        x10 = (int64_t)(*(int64_t*)((arg0 + 0x28)));
        if (*(int64_t*)(x9) != 0) {
            x8 = (int64_t)(x9);
            do {
                x8 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? x8 : x10));
                x10 = (int64_t)(*(int64_t*)((((uint64_t)(*(int64_t*)((char*)(x10) + 0x20)) < (uint64_t)(arg1)) ? (x10 + 8) : x10)));
            } while (x10 != 0);
            if (x8 != x9) {
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_66ac40;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_66abc0(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_66ac44:
                return x0;
            }
            auto call_7_1 = sub_66a180(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_66ac44;
        }
        x0 = 0;
        goto loc_66ac44;
        loc_66ac40:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_66ac44;
        // 0x66abc0..0x66ac50: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x66ac50 (256 bytes, 64 instructions, role=helper_d5, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66ac50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_66aca4;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_66aca4:
            *(int32_t*)(arg0) = ((int32_t)x1);
            *(__int128*)((char*)(arg0) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)(arg0) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(__int128*)((char*)(arg0) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)(arg0) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            if (arg0 != arg1) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xa8) : ((arg1 + 152) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x98)) >> 1) : *(int64_t*)((char*)(arg1) + 0xa0));
                sub_5afa28((arg0 + 152), v7_1, v7_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0x20) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_66ad3c;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_66ad3c:
            x0 = 1;
        }
        return x0;
        // 0x66ac50..0x66ad50: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x66b470 (16 bytes, 4 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66b470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0x28) = (*(float*)((char*)(arg0) + 0x28) + farg0);
        return;
        // 0x66b470..0x66b480: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x66bf7c (804 bytes, 201 instructions, role=helper_d8, classCallers=22)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66bf7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3) + 1));
        x9 = 0x2e8ba2e8ba2e8ba3;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x26 = 0x1745d1745d1745d;
        x27 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x2e8ba2e8ba2e8ba3));
        if ((uint64_t)(((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * x9) + 1)) <= (uint64_t)(x26)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 4) * x9));
            if ((uint64_t)(x9) <= (uint64_t)(0xba2e8ba2e8ba2d)) {
                x26 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x26 == 0) goto loc_66c270;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_66c024: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_PowerupState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_PowerupState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_66c280;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_66c118;
                    goto loc_66c128;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_66c118:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_66c128:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_PowerupState);
                x14 = (int64_t)(&vtable_Sexy_Delegate0);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
            x8 = (int64_t)((x21 + (x26 * x28)));
            x9 = (int64_t)((x25 + 176));
            if (x24 != x20) {
                x10 = 0;
                x11 = (int64_t)((x20 - x24));
                x12 = (int64_t)((x12 + 16));
                x13 = (int64_t)(&vtable_Sexy_DelegateBase);
                x14 = (int64_t)((x14 + 16));
                do {
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x13;
                    *(int32_t*)((char*)((x25 + x10)) - 0xb0) = ((int32_t)(*(int32_t*)((char*)((x24 + x10)) - 0xb0)));
                    *(__int128*)((char*)((x25 + x10)) - 0x94) = *(__int128*)((char*)((x24 + x10)) - 0x94);
                    *(int64_t*)((char*)((x25 + x10)) - 0xa8) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0xa0) = *(__int128*)((char*)((x24 + x10)) - 0xa0);
                    *(int64_t*)((char*)((x25 + x10)) - 0x80) = *(int64_t*)((char*)((x24 + x10)) - 0x80);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x64) = *(__int128*)((char*)((x24 + x10)) - 0x64);
                    *(int64_t*)((char*)((x25 + x10)) - 0x78) = x14;
                    *(__int128*)((char*)((x25 + x10)) - 0x70) = *(__int128*)((char*)((x24 + x10)) - 0x70);
                    *(int64_t*)((char*)((x25 + x10)) - 0x50) = *(int64_t*)((char*)((x24 + x10)) - 0x50);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x13;
                    *(__int128*)((char*)((x25 + x10)) - 0x34) = *(__int128*)((char*)((x24 + x10)) - 0x34);
                    *(int64_t*)((char*)((x25 + x10)) - 0x48) = x12;
                    *(__int128*)((char*)((x25 + x10)) - 0x40) = *(__int128*)((char*)((x24 + x10)) - 0x40);
                    *(int64_t*)((char*)((x25 + x10)) - 0x20) = *(int64_t*)((char*)((x24 + x10)) - 0x20);
                    *(int64_t*)((char*)((x25 + x10)) - 0x8) = *(int64_t*)((char*)((x24 + x10)) - 0x8);
                    *(__int128*)((char*)((x25 + x10)) - 0x18) = *(__int128*)((char*)((x24 + x10)) - 0x18);
                    *(int64_t*)((char*)((x24 + x10)) - 0x18) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x10) = 0;
                    *(int64_t*)((char*)((x24 + x10)) - 0x8) = 0;
                    x10 = (int64_t)((x10 - 176));
                } while (x11 != x10);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x25 = (int64_t)((x25 + x10));
            }
            *(int64_t*)(arg0) = x25;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x24 != x20) {
                do {
                    x19 = (int64_t)((x24 - 176));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                        x0 = (int64_t)(call_19_1);
                    }
                    x24 = (int64_t)(x19);
                } while (x20 != x24);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_66c270:
        x21 = 0;
        goto loc_66c024;
        loc_66c280:
        throw_length_error_0x5ac64c(x23);
        // 0x66bf7c..0x66c2a0: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x761118 (188 bytes, 47 instructions, role=helper_d1, classCallers=14)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_761118(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 48), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_761188;
            }
        }
        x19 = 0;
        loc_761188:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x761118..0x7611d4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x7ef588 (188 bytes, 47 instructions, role=helper_d3, classCallers=26)
    // listing: functions_asm/libPVZ2_07ce074-0808a14.asm | functions_cpp/libPVZ2_07ce074-0808a14.cpp
    static auto sub_7ef588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_7ef5f8;
            }
        }
        x19 = 0;
        loc_7ef5f8:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x7ef588..0x7ef644: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x8e14dc (4 bytes, 1 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e14dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e14dc..0x8e14e0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e2704 (1884 bytes, 471 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e2704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_8e2e60((arg0 + 40));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)((arg0 + 40));
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((x0) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x19);
            x24 = (int64_t)RtWeakPtr_Resolve(x19);
            sub_66a820(x24);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_14d91c8(x19, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_9_6 = sub_7ef588(x23);
            x0 = (int64_t)(call_9_6);
            if (x0 == arg1) goto loc_8e28c8;
        }
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(arg0) + 0x18) != x27) {
            x24 = 0;
            x26 = 0;
            loc_8e2844: // loop header
            x23 = (int64_t)RtWeakPtr_Resolve((x27 + x26));
            auto call_16_2 = sub_7ef588(x23);
            x0 = (int64_t)(call_16_2);
            if (x0 != arg1) {
                x24 = (int64_t)((x24 + 1));
                x26 = (int64_t)((x26 + 8));
                x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x27)) >> 3)) > (uint64_t)(x24)) goto loc_8e2844;
                goto loc_8e2d90;
            }
            x23 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x10) + x26));
            x0 = (int64_t)(call_28_1);
            if (((int32_t)(*(uint8_t*)((char*)(x23) + 0x20))) != 0) {
                x0 = (int64_t)(*(int64_t*)(&g_data_0x2569fa8));
                if (x0 == 0) {
                    operator_new@plt(232);
                    sub_9ea554();
                    x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
                }
                auto vcall_31_1 = x0->vfunc_3();
                x23 = (int64_t)(vcall_31_1);
                if ((((int32_t)x22) & 1) == 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x10) + x26));
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x19))) == 0) goto loc_8e2be0;
                }
                x22 = 1;
                loc_8e2a34: // loop header
                sub_abc6f8(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                RtWeakPtr_CopyAssign_0x14d920c(x19, (*(int64_t*)((char*)(arg0) + 0x10) + x26));
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_66b470(x21, farg0);
                x21 = (int64_t)RtWeakPtr_Resolve(x19);
                sub_66a7f0(x21);
                *(uint8_t*)((char*)(arg0) + 0x38) = ((int32_t)x22);
                x21 = (int64_t)(call_46_3);
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto vcall_50_2 = x20->vfunc_3(g_data_0x8e14dc);
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_50_2);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
                x21 = (int64_t)(*(int64_t*)(vcall_50_2));
                x22 = (int64_t)(*(int64_t*)((char*)(vcall_50_2) + 0x8));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_51_1 = x21->vfunc_5(x19);
                        x0 = (int64_t)(vcall_51_1);
                        x21 = (int64_t)((x21 + 48));
                    } while (x22 != x21);
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
                }
                *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_54_1 = sub_96c98c(x20);
                    x0 = (int64_t)(call_54_1);
                }
            }
        }
        loc_8e2d90:
        return x0;
        loc_8e28c8:
        auto vcall_19_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x8e14e8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_19_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x20 = (int64_t)(*(int64_t*)(vcall_19_1));
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_19_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_20_1 = x20->vfunc_5(x23);
                x0 = (int64_t)(vcall_20_1);
                x20 = (int64_t)((x20 + 48));
            } while (x21 != x20);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_23_1 = sub_96c98c(x19);
            x0 = (int64_t)(call_23_1);
        }
        goto loc_8e2d90;
        loc_8e2be0:
        if (*(int64_t*)(&g_data_0x256a0d0) == 0) {
            auto call_56_1 = operator_new@plt(64);
            *(int64_t*)(call_56_1) = &vtable_CheatManager;
            *(int64_t*)((call_56_1 + 0x10)) = 0;
            *(int64_t*)((char*)(call_56_1) + 0x8) = (call_56_1 + 0x10);
            *(int64_t*)((call_56_1 + 0x28)) = 0;
            *(int64_t*)((char*)(x22) + 0xd0) = call_56_1;
            *(int32_t*)((char*)(call_56_1) + 0x38) = 1;
            *(int64_t*)((char*)(call_56_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_56_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_56_1) + 0x20) = (call_56_1 + 0x28);
            *(uint8_t*)((char*)(call_56_1) + 0x3c) = 0;
        }
        x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x10) + x26));
        auto call_61_2 = sub_66a97c(x22);
        x0 = (int64_t)(call_61_2);
        if (((x0) & 1) == 0) {
            x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x10) + x26));
            auto call_66_2 = sub_7ef588(x22);
            x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
            x22 = (int64_t)(call_66_2);
            if (x8 == 0) {
                operator_new@plt(232);
                sub_9ea554();
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0xfa8));
            }
            auto vcall_68_1 = x8->vfunc_3();
            x0 = (int64_t)(vcall_68_1);
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0xb8))) != 0) {
                auto call_69_1 = sub_1243d94(x0, (x22 + 8));
                auto call_69_2 = sub_123e72c(x23);
                x0 = (int64_t)(call_69_2);
                if (((int32_t)(((int32_t)(call_69_1)))) != 0) goto loc_8e2dc4;
                goto loc_8e2d50;
            }
            auto call_71_1 = sub_123e72c(x23);
            x0 = (int64_t)(call_71_1);
            loc_8e2d50:
            if (((int32_t)x0) >= ((int32_t)(*(int32_t*)((char*)(arg1) + 0x90)))) goto loc_8e2dc4;
            local_8 = (int64_t)(&vtable_Sexy_Delegate0);
            auto call_73_1 = sub_94334c(*(int64_t*)(0x2593760), 1, &local_8);
            x0 = (int64_t)(call_73_1);
        }
        goto loc_8e2d90;
        loc_8e2dc4:
        x22 = 0;
        goto loc_8e2a34;
        // 0x8e2704..0x8e2e60: 471 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 98 basic blocks (19 unwind)
    }

    // helper @ 0x8e2e60 (208 bytes, 52 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e2e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_8e2ef0;
        // 0x8e2e60..0x8e2f30: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x8e46a4 (1128 bytes, 282 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e46a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
        if (x21 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x22) + 0x478) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PowerupType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x21 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_6bafe4((x21 + 8), arg1);
        x20 = (int64_t)(call_2_1);
        if ((x21 + 16) != x20) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x20 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        x8 = (int64_t)((x20 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_12_1 = sub_163a83c();
        x20 = (int64_t)((arg0 + 0x10));
        x21 = (int64_t)(call_12_1);
        x27 = (int64_t)(*(int64_t*)((arg0 + 0x10)));
        if (*(int64_t*)((char*)(x20) + 0x8) == *(int64_t*)(x20)) {
            loc_8e4808: // loop header
            auto call_13_1 = sub_8ae4cc(x21, 80, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
            RtWeakPtr_CopyAssign_0x14d920c((call_13_1 + 16), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (call_13_1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(arg0) + 0x20))) goto loc_8e498c;
            sub_14d90ec(x0, &local_20);
            *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 8);
            goto loc_8e4998;
        }
        x22 = 0;
        x25 = 0;
        x26 = 0;
        do {
            x23 = (int64_t)RtWeakPtr_Resolve((x27 + x25));
            auto vcall_20_2 = x23->vfunc_0();
            if (x21 == vcall_20_2) {
                x22 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)(x20) + x25));
            }
            x25 = (int64_t)((x25 + 8));
            x26 = (int64_t)((x26 + 1));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x27)) >> 3)) > (uint64_t)(x26));
        if (x22 == 0) {
            goto loc_8e4808;
        }
        loc_8e49a8:
        x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_8e2704(arg0, x20, 1, farg0);
        auto call_35_3 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_35_3);
        return x0;
        loc_8e498c:
        sub_8e60d0(x20, &local_20);
        loc_8e4998:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_8e49a8;
        // 0x8e46a4..0x8e4b0c: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 61 basic blocks (16 unwind)
    }

    // helper @ 0x8e5c6c (188 bytes, 47 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e5c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 40), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_8e5cdc;
            }
        }
        x19 = 0;
        loc_8e5cdc:
        RtWeakPtr_Reset_0x14d9154(sp);
        return x19;
        // 0x8e5c6c..0x8e5d28: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x8e60d0 (496 bytes, 124 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e60d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_8e623c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_8e617c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_8e617c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_8e6188: // loop header
            auto call_7_1 = sub_14d90ec((x19 + (x21 << 3)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x21_7 = x21;
            x21 = (int64_t)((x19 + (x21 << 3)));
            x22 = (int64_t)(((x19 + (prev_x21_7 << 3)) + 8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x21 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x21 - 8), (x24 - 8));
                    x0 = (int64_t)(call_8_2);
                    x21 = (int64_t)((x21 - 8));
                    x24 = (int64_t)((x24 - 8));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_8e61dc;
            }
            x24 = (int64_t)(x23);
            loc_8e61dc:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 3));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 8));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 8));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8e623c:
        x19 = 0;
        goto loc_8e6188;
        // 0x8e60d0..0x8e62c0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x94334c (208 bytes, 52 instructions, role=helper_d3, classCallers=6)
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

    // helper @ 0xa3b938 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto SeedPacket_Powerup_getRtClass_0xa3b938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2577510));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577510) = call_1_1;
            auto call_1_2 = SeedPacket_getRtClass_0x1222808();
            call_1_1->vfunc_8("SeedPacket_Powerup", call_1_2, &SeedPacket_Powerup_construct_0xa3ba08);
            SeedPacket_Powerup_registerClass_0xa3ba6c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2577510));
        }
        return x0;
        // 0xa3b938..0xa3b9a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xa3ba08 (100 bytes, 25 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto SeedPacket_Powerup_construct_0xa3ba08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(592);
        sub_1223fb4();
        double fv0_3 = simd_insert_u64(std::bit_cast<double>((&vtable_SeedPacket_Powerup + 480)), 1, (&vtable_SeedPacket_Powerup + 528));
        *(int64_t*)(call_0_1) = &vtable_SeedPacket_Powerup;
        *(__int128*)((char*)(call_0_1) + 0x10) = fv0_3;
        return call_0_1;
        // 0xa3ba08..0xa3ba6c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xa3ba6c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto SeedPacket_Powerup_registerClass_0xa3ba6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SeedPacket_Powerup";
                auto vcall_2_1 = x0->vfunc_5(sp, &SeedPacket_Powerup_buildSymbols_0xa3bb3c, 592, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xa3ba6c..0xa3bb34: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xa3bb3c (512 bytes, 128 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto SeedPacket_Powerup_buildSymbols_0xa3bb3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577510));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577510) = call_1_1;
            auto call_1_2 = SeedPacket_getRtClass_0x1222808();
            call_1_1->vfunc_8("SeedPacket_Powerup", call_1_2, &SeedPacket_Powerup_construct_0xa3ba08);
            SeedPacket_Powerup_registerClass_0xa3ba6c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577510));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2577510));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2577510) = call_3_1;
            auto call_3_2 = SeedPacket_getRtClass_0x1222808();
            call_3_1->vfunc_8("SeedPacket_Powerup", call_3_2, &SeedPacket_Powerup_construct_0xa3ba08);
            SeedPacket_Powerup_registerClass_0xa3ba6c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2577510));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "SeedPacket";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_activated";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 584, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xa3bb3c..0xa3bd3c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xa3c7c8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto SeedPacket_Powerup_0x10_vfunc_2_0xa3c7c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SeedPacket_Powerup_vfunc_13_0xa3bef8((this - 16));
        // 0xa3c7c8..0xa3c7d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3c8b4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto SeedPacket_Powerup_0x10_vfunc_0_0xa3c8b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SeedPacket_vfunc_2_0x12251ac((this - 16));
        // 0xa3c8b4..0xa3c8bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3c8bc (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto SeedPacket_Powerup_0x10_vfunc_1_0xa3c8bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SeedPacket_vfunc_2_0x12251ac((this - 16));
        return operator_delete@plt((this - 16));
        // 0xa3c8bc..0xa3c8e4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3c8e4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto SeedPacket_Powerup_0x18_vfunc_0_0xa3c8e4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return SeedPacket_vfunc_2_0x12251ac((this - 24));
        // 0xa3c8e4..0xa3c8ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa3c8ec (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    auto SeedPacket_Powerup_0x18_vfunc_1_0xa3c8ec(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        SeedPacket_vfunc_2_0x12251ac((this - 24));
        return operator_delete@plt((this - 24));
        // 0xa3c8ec..0xa3c914: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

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

    // helper @ 0x1227c80 (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_1227c80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 424);
        // 0x1227c80..0x1227c88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x137fe58 (1820 bytes, 455 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_137fe58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        local_40 = 0;
        local_50 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x21 = (int64_t)(arg1);
        if (v0_1 != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_137feec;
            local_50 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(arg1);
            goto loc_137ff4c;
        }
        std::string sso_40 = "_EMPTY_TOOL_";
        loc_137ff4c:
        auto call_11_1 = sub_13817d0((arg0 + 784), &sso_40);
        x0 = (int64_t)(call_11_1);
        x20 = (int64_t)((arg0 + 784));
        if ((arg0 + 792) != x0) {
            x20 = (int64_t)((x0 + 56));
            loc_137ff7c: // loop header
            return x20;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x198))) == 0) {
            sub_137f700(&local_70);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x25921a8, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            sub_14d91c8(&local_70, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591ed8, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            sub_14d91c8(((char*)(&local_70) + 8), &local_20, /* sret_x8= */ &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591f28, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            sub_14d91c8(((char*)(&local_70) + 16), &local_20, /* sret_x8= */ &local_70);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591f50, /* sret_x8= */ &local_58);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_58);
            RtWeakPtr_Reset_0x14d9154(&local_58);
            sub_14d91c8(((char*)(&local_70) + 24), &local_20, /* sret_x8= */ &local_70);
            auto call_17_25 = RtWeakPtr_Reset_0x14d9154(&local_20);
            sub_137f8f8(call_17_25, (arg0 + 416), &local_70);
            *(uint8_t*)((char*)(arg0) + 0x198) = 1;
            sub_137fb08(&local_70);
        }
        sub_137fb9c(&local_70);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        auto v18_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(v18_3);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        if (x8 != 0) {
            local_58 = 0;
            local_68 = 0;
            if ((uint64_t)(x8) <= (uint64_t)(4)) goto loc_13803b8;
            x22 = (int64_t)((x8 - 5));
            x24 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_13803c0;
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_58 = (int64_t)(((int32_t)((x22 << 1))));
                x21 = (int64_t)((&local_58 | 1));
                if (x22 != 0) goto loc_1380174;
                goto loc_1380184;
            }
            auto call_24_1 = operator_new@plt(((x8 + 11) & 0xfffffffffffffff0));
            local_58 = (int64_t)((((x8 + 11) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_24_1);
            loc_1380174:
            memcpy@plt(x21, (x24 + 5), x22);
            loc_1380184:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            sub_14d78f4(&local_58, /* sret_x8= */ &local_8);
            sub_14d5764("%s%s", "IMAGE_UI_PACKETS_TOOLS_", ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), /* sret_x8= */ &local_20);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_9579c0(*(int64_t*)(0x2593760), &local_20, /* sret_x8= */ &local_8);
            sub_14d91c8(&local_70, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_28_4 = sub_5d8abc(&local_70);
            if (((call_28_4) & 1) == 0) {
                RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591e10, /* sret_x8= */ &local_8);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                sub_14d91c8(&local_70, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                sub_14d5a1c("WARNING: Tool packet image was not found: %s\n", ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
        }
        local_8 = (int64_t)(&local_40);
        auto call_34_1 = sub_13818e0(x20, &local_20, &local_40, /* sret_x8= */ &local_40);
        x21 = (int64_t)(call_34_1);
        x22 = (int64_t)(*(int64_t*)(call_34_1));
        if (*(int64_t*)(x21) == 0) {
            sub_13819f8(x20, g_data_0x1c3a0f2, &local_8, sp, /* sret_x8= */ &local_58);
            *(int64_t*)(local_58) = 0;
            *(int64_t*)((char*)(local_58) + 0x8) = 0;
            *(int64_t*)((char*)(local_58) + 0x10) = local_20;
            *(int64_t*)(x21) = local_58;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x318));
            *(int64_t*)((char*)(arg0) + 0x320) = (*(int64_t*)((char*)(arg0) + 0x320) + 1);
        }
        RtObjectIdMgr_GetInstance_0x5b5c70(g_data_0x2591e88, /* sret_x8= */ &local_58);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_58);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        sub_14d91c8(((char*)(&local_70) + 8), &local_20, /* sret_x8= */ &local_70);
        auto call_38_6 = RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_137fc60(call_38_6, (x22 + 56), (arg0 + 416), &local_70);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_70) + 32));
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_70) + 24));
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_70) + 16));
        RtWeakPtr_Reset_0x14d9154(((char*)(&local_70) + 8));
        RtWeakPtr_Reset_0x14d9154(&local_70);
        x20 = (int64_t)((x22 + 56));
        if (((local_40) & 1) != 0) goto loc_137ff74;
        goto loc_137ff7c;
        loc_137feec:
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x20 << 1))));
                x23 = (int64_t)((&local_40 | 1));
                if (x20 != 0) goto loc_137ff38;
                goto loc_137ff48;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_8_1);
            loc_137ff38:
            memcpy@plt(x23, x22, x20);
            loc_137ff48:
            *(uint8_t*)((char*)(x23) + x20) = 0;
            goto loc_137ff4c;
        }
        throw_length_error_0x5ac64c(&local_40);
        loc_13803b8:
        throw_length_error_0x6aab58(&local_58);
        loc_13803c0:
        throw_length_error_0x5ac64c(&local_58);
        // 0x137fe58..0x1380574: 455 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 98 basic blocks (27 unwind)
    }

    // --- Complete Virtual Slot Table (56 slots of 0x23c4760) ---
    //   [0] 0xa3b9a0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xa3bb34  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x12251ac  inherited, implemented by SeedPacket; introduced by Sexy::RtObject
    //   [3] 0xa3c890  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x1229020  inherited, implemented by SeedPacket; introduced by GameObject
    //   [8] 0x12293ac  inherited, implemented by SeedPacket; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5bdda4  inherited, implemented by UIWidget; introduced by GameObject
    //   [13] 0xa3bef8  own implementation (rendered above); introduced by UIWidget
    //   [14] 0x5bd67c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [15] 0x5c2364  inherited, implemented by UIWidget; introduced by UIWidget
    //   [16] 0x5c2368  inherited, implemented by UIWidget; introduced by UIWidget
    //   [17] 0x5c236c  inherited, implemented by UIWidget; introduced by UIWidget
    //   [18] 0xa3c7d0  own implementation (rendered above); introduced by UIWidget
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
