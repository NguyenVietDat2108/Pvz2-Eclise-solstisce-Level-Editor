// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemSpeakerZomboss | VTable: 0x2431948 (73 virtual slots) | type_info 0x2431bc0 | sizeof: 0x188 (392 bytes)
// C++ name: GridItemSpeakerZomboss
// Inheritance (RTTI primary bases): GridItemSpeakerZomboss -> GridItemSpeaker -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x2431ba0 (offset_to_top -16, 4 slots): 0xd9d940, 0xd9d948, 0x628260, 0x1329550
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemSpeakerZomboss : public GridItemSpeaker {
public:
    // Member Fields (28 RtClass / accessed offsets):
    uint64_t m_thisPtr; // +0x8 (GameObject :: RtWeakPtr<RtObject>)
    float m_position; // +0x18 (RealObject :: SexyVector3, default={"x":0,"y":0,"z":0})
    float m_position_mY; // +0x1c (RealObject::m_position.mY :: float)
    float m_position_mZ; // +0x20 (RealObject::m_position.mZ :: float)
    int32_t m_teamFlags; // +0x24 (RealObject :: long, default=0)
    int32_t m_realObjectFlags; // +0x28 (RealObject :: long, default=0)
    int64_t m_attachedEffects; // +0x30 (GridItem :: AttachedEffectManager, default={"m_nodes":[]})
    int32_t m_collisionRect; // +0x58 (BoardEntity :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_boardEntityFlags; // +0x68 (BoardEntity :: long, default=0)
    uint64_t m_componentRunner; // +0x70 (BoardEntity :: RtWeakPtr<ComponentRunner>)
    int64_t m_conditionTracker; // +0x80 (GridItem :: GridItemConditionTracker)
    uint64_t m_type; // +0x110 (GridItem :: RtWeakPtr<RtObject>)
    float m_health; // +0x118 (GridItem :: float)
    float m_healthMax; // +0x11c (GridItem :: float)
    int64_t m_gridLocation; // +0x120 (GridItem :: Point, default={"mX":0,"mY":0})
    bool m_hasLinkedAnimRig; // +0x130 (GridItemAnimation :: bool, default=false)
    uint64_t m_animRig; // +0x138 (GridItemAnimation :: RtWeakPtr<RtObject>)
    float m_lastTookDamage; // +0x150 (GridItemBreakableTarget :: float)
    bool m_playingTakeDamageAnim; // +0x154 (GridItemBreakableTarget :: bool, default=false)
    bool m_playingDeathAnim; // +0x155 (GridItemBreakableTarget :: bool, default=false)
    bool m_hasPlayedFinalBreakEffect; // +0x156 (GridItemBreakableTarget :: bool, default=false)
    bool m_isControlled; // +0x157 (GridItemBreakableTarget :: bool, default=false)
    int32_t m_damagePhase; // +0x158 (GridItemBreakableTarget :: long, default=-1)
    int32_t m_speakerState; // +0x15c (GridItemSpeaker :: SpeakerState)
    int32_t m_audioTriggeredNextSpeakerState; // +0x160 (GridItemSpeaker :: SpeakerState)
    int64_t m_groundEffect; // +0x168 (GridItemSpeaker :: EntityComponent_GroundEffect)
    float m_risingTime; // +0x180 (GridItemSpeaker :: float)
    bool m_wantsToClearLane; // +0x184 (GridItemSpeakerZomboss :: bool)

    // vtable[0] @ 0xd9be78 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemSpeakerZomboss_getRtClass_0xd9bdc8(this);
        // 0xd9be78..0xd9be7c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd9bf94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd9bf94..0xd9bf9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd9d91c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemSpeaker_vfunc_2_0xd9d890(this);
        return operator_delete@plt(this);
        // 0xd9d91c..0xd9d940: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xd9ce58 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->m_wantsToClearLane)) != 0) {
            if (((int32_t)(this->m_speakerState)) == 2) {
                this->vfunc_72(5) /* GridItemSpeakerZomboss::vfunc_72 */;
                this->m_wantsToClearLane = 0;
            }
        }
        return GridItemSpeaker_vfunc_29_0xd9a880(this);
        // 0xd9ce58..0xd9cea4: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xd9c214 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_wantsToClearLane = 0;
        return GridItemSpeaker_vfunc_61_0xd9a128(this);
        // 0xd9c214..0xd9c21c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xd9cb10 (104 bytes, 26 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)), "use_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_d9cb68;
        }
        return x0;
        loc_d9cb68:
        return sub_d9cb78(this);
        // 0xd9cb10..0xd9cb78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[72] @ 0xd9c228 (2280 bytes, 570 instructions)
    // strings: ["onAnimEnded","onAnimEnded","onFlashEnded"]
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    virtual auto vfunc_72(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_100 = 0, local_20 = 0, local_28 = 0, local_50 = 0, local_58 = 0, local_70 = 0, local_71 = 0, local_75 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_e8 = 0, local_f0 = 0, local_m38 = 0, local_m68 = 0, local_ma8 = 0, local_mb8 = 0, local_mc0 = 0;
        this->m_speakerState = ((int32_t)(arg1));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(5)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bf32f8
                case 0: goto loc_d9c270;
                case 1: goto loc_d9c3fc;
                case 2: goto loc_d9c330;
                case 3: goto loc_d9c39c;
                case 4: goto loc_d9c2d0;
                case 5: goto loc_d9c40c;
                default: goto loc_d9c46c;
            }
            loc_d9c270:
            RtWeakPtr_InitNull_0x14d90dc(&local_88);
            RtWeakPtr_CopyAssign_0x14d920c(&local_88, &this->m_animRig);
            auto call_2_3 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_3, &local_88, /* sret_x8= */ &local_70);
            auto call_2_5 = RtWeakPtr_IsNull_0x14d926c(&local_70);
            x20 = (int64_t)(call_2_3);
            if (((call_2_5) & 1) != 0) goto loc_d9c5e0;
            auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
            auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
            x0 = (int64_t)(call_3_2);
            if (x0 == 0) goto loc_d9c5e0;
            auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
            x20 = (int64_t)(call_4_1);
            goto loc_d9c5e4;
        }
        loc_d9c46c:
        this->m_speakerState = ((int32_t)x1);
        loc_d9c868:
        return x0;
        loc_d9c2d0:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 10;
        local_71 = 0x73616c62;
        local_75 = 116;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_38 = "onAnimEnded";
        sub_6fdddc(&local_e8, &local_28, &sso_38);
        sub_9dbdb8(x20, &local_70, 0, &local_e8);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        RtWeakPtr_Reset_0x14d9154(&local_e8);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto call_26_2 = sub_d9b5bc(this);
        x0 = (int64_t)(call_26_2);
        goto loc_d9c868;
        loc_d9c330:
        this->m_realObjectFlags = ((int32_t)((((int32_t)(this->m_realObjectFlags)) & 0xfffffffe)));
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        local_70 = 0;
        local_78 = 0;
        local_70 = 8;
        local_80 = 0;
        local_71 = 0x656c6469;
        local_75 = 0;
        local_m68 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x19, &local_70, 0, &local_m68);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        loc_d9c864:
        auto call_51_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_51_1);
        goto loc_d9c868;
        loc_d9c39c:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 10;
        local_71 = 0x656c6469;
        local_75 = 50;
        RtWeakPtr_InitNull_0x14d90dc(&local_50);
        RtWeakPtr_CopyAssign_0x14d920c(&local_50, &this->m_thisPtr);
        sub_14d90fc(&local_58, &local_50);
        sso_38 = "onAnimEnded";
        sub_6fdddc(&local_mc0, &local_58, &sso_38);
        sub_9dbdb8(x20, &local_70, 0, &local_mc0);
        if (((local_mb8) & 1) != 0) {
            operator_delete@plt(local_ma8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_mc0);
        RtWeakPtr_Reset_0x14d9154(&local_58);
        RtWeakPtr_Reset_0x14d9154(&local_50);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        goto loc_d9c864;
        loc_d9c3fc:
        this->m_realObjectFlags = ((int32_t)((((int32_t)(this->m_realObjectFlags)) & 0xfffffffe)));
        goto loc_d9c868;
        loc_d9c40c:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_animRig);
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 10;
        local_71 = 0x73616c66;
        local_75 = 104;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_thisPtr);
        sub_14d90fc(&local_10, &local_8);
        sso_38 = "onFlashEnded";
        sub_6fdddc(&local_90, &local_10, &sso_38);
        sub_9dbdb8(x20, &local_70, 0, &local_90);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_90);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        goto loc_d9c864;
        loc_d9c5e0:
        x20 = 0;
        loc_d9c5e4:
        RtWeakPtr_Reset_0x14d9154(&local_70);
        local_70 = 0;
        local_78 = 0;
        local_70 = 8;
        local_80 = 0;
        local_71 = 0x656c6469;
        local_75 = 0;
        local_m38 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(x20, &local_70, 0, &local_m38);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        RtWeakPtr_Reset_0x14d9154(&local_88);
        this->m_realObjectFlags = ((int32_t)((((int32_t)(this->m_realObjectFlags)) | 1)));
        auto vcall_34_2 = this->vfunc_26(0, (((uint32_t)(((int32_t)(this->m_realObjectFlags))) >> 2) & 0x1)) /* RealObject::vfunc_26 */;
        this->m_realObjectFlags = ((int32_t)((((int32_t)(this->m_realObjectFlags)) & 0xfffffffb)));
        x0 = (int64_t)(vcall_34_2);
        goto loc_d9c868;
        // 0xd9c228..0xd9cb10: 570 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 123 basic blocks (24 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xa386a0 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a386a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa386a0..0xa386a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa386a4 (4 bytes, 1 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a386a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa386a4..0xa386a8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xac3670 (280 bytes, 70 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac3670(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = (int64_t)(((int32_t)(*(int32_t*)(arg2))));
        auto call_0_1 = sub_14d8788(arg0);
        sub_14d89c4(call_0_1, ((int32_t)(*(int32_t*)(arg2))));
        auto call_0_3 = sub_14d8788();
        auto call_0_4 = sub_14d896c(call_0_3, ((int32_t)(*(int32_t*)(arg2))));
        local_8 = (int64_t)(call_0_4);
        sub_11bedc4(arg0, ((int32_t)(((int32_t)(arg1)))), sp, /* sret_x8= */ &local_10);
        auto call_0_6 = sub_14d8788();
        sub_14d89ec(call_0_6, local_0);
        local_8 = (int64_t)(g_data_0x1c48058);
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
        auto call_0_10 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_0_10);
        return x0;
        // 0xac3670..0xac3788: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 5 basic blocks (1 unwind)
    }

    // helper @ 0xd99f38 (340 bytes, 85 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d99f38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_28 = 0, local_8 = 0;
        sub_13294e8(arg0);
        *(int64_t*)(arg0) = &vtable_GridItemSpeaker;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_GridItemSpeaker + 616);
        sub_13eeea8((arg0 + 360));
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd9a08c);
        sub_96c3ec(*(int64_t*)(0x2513070), 0xa386a4, &local_8);
        local_28 = 1;
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xd9a0b0);
        auto call_0_4 = sub_96c3ec(*(int64_t*)(0x2513070), 0xa386a0, &local_8);
        x0 = (int64_t)(call_0_4);
        return x0;
        // 0xd99f38..0xd9a08c: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 6 basic blocks (2 unwind)
    }

    // helper @ 0xd9a08c (36 bytes, 9 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9a08c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x160))) == -1) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x15c))) == 2) {
                *(int32_t*)((char*)(x0) + 0x160) = 4;
            }
        }
        return x0;
        // 0xd9a08c..0xd9a0b0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xd9a0b0 (36 bytes, 9 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9a0b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x160))) == -1) {
            if (((int32_t)(*(int32_t*)((char*)(x0) + 0x15c))) == 2) {
                *(int32_t*)((char*)(x0) + 0x160) = 3;
            }
        }
        return x0;
        // 0xd9a0b0..0xd9a0d4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xd9a2c0 (348 bytes, 87 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto Get_GridItemSpeakerProps_0xd9a2c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GridItemSpeakerProps>((void*)(x19));
        }
        return x19;
        // 0xd9a2c0..0xd9a41c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xd9b5bc (860 bytes, 215 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9b5bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        local_8 = 0;
        local_10 = 0;
        auto v0_1 = (((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) - 2) < 0) ? ((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) : 2);
        auto v0_2 = (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) - 2))) & (~((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x120))) - 2)))) >> 31)));
        local_28 = (int64_t)(((int32_t)(v0_2)));
        local_30 = (int64_t)(((int32_t)(v0_1)));
        sub_86f180(&local_8, 1, &local_28);
        GridItemSpeakerProps* props_0_4 = Get_GridItemSpeakerProps_0xd9a2c0(arg0);
        s0 = (float)(simd_scvtf(props_0_4->SonicDamageAmount)); // 0xd9b638
        local_28 = 0;
        *(float*)(&local_30) = s0;
        memset@plt(((char*)(&local_28) + 16), 0, 108, /* sret_x8= */ &local_28);
        if (x22 != x23) {
            x24 = 0x7465656274616870;
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)(x22) + 272));
                x20 = (int64_t)(call_2_3);
                x19 = (int64_t)RtWeakPtr_Resolve(sp);
                auto v6_2 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
                x8 = (int64_t)((x20 + 0x8));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
                if (v6_2 == 8) {
                    if (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1))) == x24) goto loc_d9b758;
                }
                auto vcall_8_1 = x19->vfunc_45();
                if (((int32_t)(vcall_8_1)) >= 1) {
                    auto call_9_1 = sub_1271eac(x19);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(call_9_1)))) & 1) != 0) goto loc_d9b760;
                    x19->vfunc_35(&local_28);
                    goto loc_d9b760;
                }
                loc_d9b758:
                RtWeakPtr_Reset_0x14d9154(sp);
                loc_d9b760:
                x22 = (int64_t)((x22 + 8));
            } while (x23 != x22);
            if (x19 != 0) {
                x8 = (int64_t)(local_90);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_88);
                    goto loc_d9b7ac;
                }
                x0 = (int64_t)(x19);
                loc_d9b7ac:
                operator_delete@plt(x0);
            }
        }
        x0 = (int64_t)(local_70);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_29_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_29_1);
        }
        return x0;
        // 0xd9b5bc..0xd9b918: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
    }

    // helper @ 0xd9bdc8 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto GridItemSpeakerZomboss_getRtClass_0xd9bdc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2585328));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2585328) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x2585318));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x318) = call_2_1;
                auto call_2_2 = GridItemBreakableTarget_getRtClass_0x1328a54();
                call_2_1->vfunc_8("GridItemSpeaker", call_2_2, &GridItemSpeaker_construct_0xd994b4);
                GridItemSpeaker_registerClass_0xd994f4();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x318));
            }
            ((auto(*)(...))(x22))(x19, "GridItemSpeakerZomboss", x2, &GridItemSpeakerZomboss_construct_0xd9be7c);
            GridItemSpeakerZomboss_registerClass_0xd9bed4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2585328));
        }
        return x0;
        // 0xd9bdc8..0xd9be78: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xd9be7c (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto GridItemSpeakerZomboss_construct_0xd9be7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(392);
        sub_d99f38();
        *(int64_t*)(call_0_1) = &vtable_GridItemSpeakerZomboss;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemSpeakerZomboss + 616);
        return call_0_1;
        // 0xd9be7c..0xd9bed4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd9bed4 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto GridItemSpeakerZomboss_registerClass_0xd9bed4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemSpeakerZomboss";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemSpeakerZomboss_buildSymbols_0xd9bf9c, 392, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd9bed4..0xd9bf94: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd9bf9c (632 bytes, 158 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto GridItemSpeakerZomboss_buildSymbols_0xd9bf9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = GridItemSpeakerZomboss_getRtClass_0xd9bdc8(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = GridItemSpeakerZomboss_getRtClass_0xd9bdc8();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "GridItemSpeaker";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_wantsToClearLane";
        auto vcall_2_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 388, vcall_2_2);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x25853a0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_d9c0d0: // loop header
            sso_0 = "onFlashEnded";
            auto vcall_5_1 = arg0->vfunc_7(2, 0);
            auto call_5_2 = sub_161be6c(arg0, 6, arg1, vcall_5_1, 0);
            auto vcall_5_3 = arg0->vfunc_15(arg1, sp, g_data_0x2585370, call_5_2, 0);
            x0 = (int64_t)(vcall_5_3);
            return x0;
        }
        auto call_9_1 = __cxa_guard_acquire@plt(g_data_0x25853a0);
        if (((int32_t)(call_9_1)) == 0) goto loc_d9c0d0;
        *(int32_t*)((char*)(g_data_0x2585370) + 0x20) = 1;
        *(int64_t*)((char*)(g_data_0x2585370) + 0x18) = 0;
        *(__int128*)((char*)(g_data_0x2585370) + 0x8) = simd_insert_u64(0.0, 0, g_data_0xd9ce48);
        *(int64_t*)(g_data_0x2585370) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(g_data_0x2585370) + 0x28) = g_data_0xd9db70;
        __cxa_guard_release@plt(g_data_0x25853a0);
        goto loc_d9c0d0;
        // 0xd9bf9c..0xd9c214: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xd9cb78 (720 bytes, 180 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto sub_d9cb78(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x20 = (int64_t)(call_1_1);
        }
        auto call_2_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_2_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombossSpeakerShockWaveDefault") + 0xe);
        *(__int128*)(call_2_1) = *(__int128*)("ZombossSpeakerShockWaveDefault");
        *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
        sub_14cfd1c(&local_10, /* sret_x8= */ &local_28);
        auto call_2_3 = sub_14d8788();
        auto call_2_4 = sub_14d8934(call_2_3, ((((local_28) & 1) == 0) ? (&local_28 | 4) : x23));
        local_40 = (int64_t)(((int32_t)(((int32_t)(call_2_4)))));
        auto call_2_5 = sub_14d8788();
        sub_14d89c4(call_2_5, ((int32_t)(((int32_t)(call_2_4)))));
        auto call_2_7 = sub_14d8788();
        auto call_2_8 = sub_14d896c(call_2_7, ((int32_t)(((int32_t)(call_2_4)))));
        local_48 = (int64_t)(call_2_8);
        sub_ac3670(x20, 24, &local_40, /* sret_x8= */ &local_50);
        auto call_2_10 = sub_14d8788();
        sub_14d89ec(call_2_10, local_40);
        local_48 = (int64_t)(g_data_0x1c48058);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_6_1 = sub_d9cef4(this);
        auto call_6_2 = sub_d9cef4(this);
        auto call_6_3 = sub_ce4d8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_50);
        auto call_6_6 = sub_aae5b4(call_6_3, &local_8, 0, (this->m_position + *(float*)((char*)(call_6_1) + 0x1dc)), ((this->m_position_mY - this->m_position_mZ) + *(float*)((char*)(call_6_2) + 0x1e0)), 0.0f);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)(call_6_6) + 0x24) = 3;
        auto call_6_8 = RtWeakPtr_Reset_0x14d9154(&local_50);
        x0 = (int64_t)(call_6_8);
        return x0;
        // 0xd9cb78..0xd9ce48: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xd9ce48 (16 bytes, 4 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9ce48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_72(2);
        // 0xd9ce48..0xd9ce58: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd9cef4 (276 bytes, 69 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9cef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            auto call_5_1 = GridItemSpeakerZombossProps_getRtClass_0xd9ba04();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xd9cef4..0xd9d008: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xd9d940 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto GridItemSpeakerZomboss_0x10_vfunc_0_0xd9d940(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemSpeaker_vfunc_2_0xd9d890((this - 16));
        // 0xd9d940..0xd9d948: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd9d948 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    auto GridItemSpeakerZomboss_0x10_vfunc_1_0xd9d948(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemSpeaker_vfunc_2_0xd9d890((this - 16));
        return operator_delete@plt((this - 16));
        // 0xd9d948..0xd9d970: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd9db70 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9db70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xd9db70..0xd9db8c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd9e150 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_d9e150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0xd9e150..0xd9e16c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13294e8 (80 bytes, 20 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_13294e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_76d2f8(arg0);
        *(int64_t*)(arg0) = &vtable_GridItemBreakableTarget;
        *(int64_t*)((char*)(arg0) + 0x10) = (&vtable_GridItemBreakableTarget + 600);
        *(__int128*)((char*)(arg0) + 0x140) = *(__int128*)(&g_data_0x1c2a010) /* rodata 0x1c2a010: f32x4={0.0f, 0.0f, 1.0f, 1.0f} */;
        *(double*)((arg0 + 340)) = simd_splat_imm(0xffffffff00000000);
        return call_0_1;
        // 0x13294e8..0x1329538: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1329550 (24 bytes, 6 instructions, role=secondary_vtable, classCallers=6)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    auto GridItemEntityTargeting_0x10_vfunc_3_0x1329550(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb938(401000, this->i32_114, (-((int32_t)(this->i32_110))));
        // 0x1329550..0x1329568: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (73 slots of 0x2431948) ---
    //   [0] 0xd9be78  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd9bf94  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xd9d890  inherited, implemented by GridItemSpeaker; introduced by Sexy::RtObject
    //   [3] 0xd9d91c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x80623c  inherited, implemented by GridItem; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xd9a41c  inherited, implemented by GridItemSpeaker; introduced by GameObject
    //   [12] 0xd9a85c  inherited, implemented by GridItemSpeaker; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x806550  inherited, implemented by GridItem; introduced by RealObject
    //   [21] 0x132ab24  inherited, implemented by GridItemBreakableTarget; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0xd9ce58  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0x132a720  inherited, implemented by GridItemBreakableTarget; introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x1329538  inherited, implemented by GridItemBreakableTarget; introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x9d0ccc  inherited, implemented by GridItemBreakableTarget; introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0xd9d864  inherited, implemented by GridItemSpeaker; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0xd9ac74  inherited, implemented by GridItemSpeaker; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0xd9c214  own implementation (rendered above); introduced by GridItem
    //   [62] 0x1329c28  inherited, implemented by GridItemBreakableTarget; introduced by GridItem
    //   [63] 0xd9a5e8  inherited, implemented by GridItemSpeaker; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x132a6c0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [67] 0x132a6f0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [68] 0x1329c00  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [69] 0xa1c584  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [70] 0xa1c58c  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [71] 0xd9cb10  own implementation (rendered above); introduced by GridItemSpeaker
    //   [72] 0xd9c228  own implementation (rendered above); introduced by GridItemSpeaker
};
