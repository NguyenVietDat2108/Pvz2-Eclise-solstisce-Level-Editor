// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: GridItemZombiePotion | VTable: 0x242f540 (68 virtual slots) | type_info 0x242f830 | sizeof: 0x148 (328 bytes)
// C++ name: GridItemZombiePotion
// Inheritance (RTTI primary bases): GridItemZombiePotion -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x242f770 (offset_to_top -16, 4 slots): 0xd8347c, 0xd83484, 0x628260, 0x76e578
#pragma once
#include "../../arm64_intrinsics.h"

class GridItemZombiePotion : public GridItemAnimation {
public:
    // Member Fields (18 RtClass / accessed offsets):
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
    bool m_spawned; // +0x140 (GridItemZombiePotion :: bool, default=false)

    // vtable[0] @ 0xd8226c (104 bytes, 26 instructions)
    // strings: ["GridItemZombiePotion"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584f20) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemZombiePotion", call_1_2, &GridItemZombiePotion_construct_0xd822d4);
            GridItemZombiePotion_registerClass_0xd82330();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f20));
        }
        return x0;
        // 0xd8226c..0xd822d4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd823fc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd823fc..0xd82404: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xd83448 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0xd83448..0xd8346c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xd82f28 (616 bytes, 154 instructions)
    // strings: ["animation"]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = GridItemAnimation_vfunc_29_0x76da44(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->m_spawned)) == 0) {
            auto call_1_1 = sub_ce4d8c();
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x310))) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_animRig);
                auto call_2_3 = RtObjectIdMgr_GetInstance_0x14d925c(&local_20);
                x20 = (int64_t)(&this->m_animRig);
                if (((call_2_3) & 1) != 0) {
                    auto call_3_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_1, &local_20, /* sret_x8= */ sp);
                    auto call_3_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x21 = (int64_t)(call_3_1);
                    if (((call_3_3) & 1) != 0) goto loc_d82fdc;
                    auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_4_1)));
                    x0 = (int64_t)(call_4_2);
                    if (x0 == 0) goto loc_d82fdc;
                    auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x21 = (int64_t)(call_5_1);
                    goto loc_d82fe0;
                }
                loc_d830f4:
                auto call_16_1 = RtWeakPtr_Reset_0x14d9154();
                x0 = (int64_t)(call_16_1);
            }
        }
        loc_d830f8:
        return x0;
        loc_d82fdc:
        x21 = 0;
        loc_d82fe0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        if (x21 != 0) {
            this->m_spawned = 1;
            x20 = (int64_t)RtWeakPtr_Resolve(x20);
            local_0 = 0;
            local_0 = 18;
            local_28 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, g_data_0xd83190);
            std::string sso_0 = "animation";
            sub_9dbce4(x20, sp, 0, &local_28);
            goto loc_d830f4;
        }
        goto loc_d830f8;
        // 0xd82f28..0xd83190: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 32 basic blocks (5 unwind)
    }

    // vtable[35] @ 0xd828bc (1644 bytes, 411 instructions)
    // strings: ["animation","animation"]
    // floats: [0,3.4028235e+38,0,0]
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        if ((((int32_t)(x8)) & (1ULL << 19)) == 0) {
            if ((x8 & 0x70000) == 0) goto loc_d82bf0;
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 == 0) goto loc_d82bf0;
            auto call_3_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_3_2 = x21->vfunc_4(call_3_1);
            x0 = (int64_t)(vcall_3_2);
            if (((x0) & 1) == 0) goto loc_d82bf0;
            nzcv = arm64_fcmp_nzcv(this->m_health, 0.0f); // 0xd82928
            s0 = (float)(this->m_health);
            if (s0 < 0.0f) goto loc_d82e80;
            nzcv = arm64_fcmp_nzcv((s0 - *(float*)((char*)(arg1) + 0x8)), 0.0f); // 0xd82938
            if ((s0 - *(float*)((char*)(arg1) + 0x8)) >= 0.0f) goto loc_d82e80;
            ZombiePotionProps* props_6_1 = Get_ZombiePotionProps_0xd8267c(this);
            x8 = (int64_t)(props_6_1->EffectStacks);
            x21 = (int64_t)(props_6_1);
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (x8_end != x8) goto loc_d82c20;
            x9 = 0;
            x23 = -1;
            goto loc_d82c54;
        }
        GridItem_vfunc_35_0x806840(this, arg1);
        ZombiePotionProps* props_8_2 = Get_ZombiePotionProps_0xd8267c(this);
        auto call_8_3 = sub_ce4d8c();
        auto call_8_4 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_8_5 = sub_aa1efc(call_8_3, call_8_4);
        sub_105cef0((props_8_2 + 376), /* sret_x8= */ &local_20);
        x22 = (int64_t)(call_8_5);
        x23 = (int64_t)(call_8_7);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
        sub_123251c(x22, x23, 0);
        sub_12325f8(x22, 1);
        auto call_12_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0xfffffff1);
        double fv12_5 = simd_pack_f32x2((0.0f + this->m_position), (((float)((int32_t)(((int32_t)(call_12_4))))) + this->m_position_mY));
        *(float*)(&local_8) = (0.0f + this->m_position);
        *(float*)(&local_c) = (((float)((int32_t)(((int32_t)(call_12_4))))) + this->m_position_mY);
        *(float*)(&local_10) = (this->m_position_mZ + 0.0f);
        sub_ac46dc(x22, &local_8, -1, fv12_5, (this->m_position_mZ + 0.0f), simd_pack_f32x2(0.0f, ((float)((int32_t)(((int32_t)(call_12_4)))))));
        std::string sso_8 = "animation";
        sub_1232824(x22, &sso_8, 2);
        x19 = (int64_t)(*(int64_t*)(arg1));
        if (x19 != 0) {
            auto call_15_1 = ZombieGargantuar_getRtClass_0xb304a8();
            auto vcall_15_2 = x19->vfunc_4(call_15_1);
            if (((vcall_15_2) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_17_1 = operator_new@plt(72);
                    memset@plt(call_17_1, 0, 72);
                    *(int64_t*)(call_17_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_17_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x22) + 0x180) = call_17_1;
                    *(int64_t*)((char*)(call_17_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_17_1) + 0x10) = (call_17_1 + 0x18);
                    auto call_17_3 = operator_new@plt(16);
                    *(int32_t*)(call_17_3) = 0;
                    *(int64_t*)((char*)(call_17_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_17_1 + 56)), call_17_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_17_1 + 48)), call_17_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_17_1) + 0x28) = call_17_3;
                    *(int64_t*)((char*)(call_17_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                }
                sub_a38b88(x8, (x21 + 328), 0);
                goto loc_d82be8;
            }
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_20_1 = operator_new@plt(72);
            memset@plt(call_20_1, 0, 72);
            *(int64_t*)(call_20_1) = &vtable_AudioMgr;
            *(int64_t*)((call_20_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x22) + 0x180) = call_20_1;
            *(int64_t*)((char*)(call_20_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x10) = (call_20_1 + 0x18);
            auto call_20_3 = operator_new@plt(16);
            *(int32_t*)(call_20_3) = 0;
            *(int64_t*)((char*)(call_20_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_20_1 + 56)), call_20_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_20_1 + 48)), call_20_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_20_1) + 0x28) = call_20_3;
            *(int64_t*)((char*)(call_20_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
        }
        sub_a38b88(x8, (x21 + 304), 0);
        loc_d82be8:
        auto call_22_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_22_1);
        loc_d82bf0: // loop header
        return x0;
        loc_d82c20:
        x23 = -1;
        x24 = 0;
        do {
            auto call_26_1 = sub_c3e44c(x22, *(int32_t*)((char*)(x8) + (x24 << 2)));
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x100));
            x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x108) - *(int64_t*)((char*)(x21) + 0x100))) >> 2));
            x23 = (int64_t)(((((call_26_1) & 1) != 0) ? ((int32_t)x24) : ((int32_t)x23)));
            x24 = (int64_t)((x24 + 1));
        } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x21) + 0x108) - x8)) >> 2)) > (uint64_t)(x24));
        loc_d82c54:
        x24 = (int64_t)(((int32_t)((((int32_t)x23) + 1))));
        if ((uint64_t)(x9) > (uint64_t)(x24)) {
            if ((((int32_t)x23) & (1ULL << 31)) == 0) {
                x23 = 0;
                x26 = (int64_t)((x24 & 0xffffffff));
                do {
                    sub_c420d0(x22, *(int32_t*)((char*)(x8) + (x23 << 2)));
                    x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x100));
                    x23 = (int64_t)((x23 + 1));
                } while (x26 != x23);
            }
            sub_c40cc0(x22, *(int32_t*)((char*)(x8) + (x24 << 2)), 0, 3.4028235e+38f, 0.0f);
            auto call_31_2 = sub_ce4d8c();
            auto call_31_3 = Effect_PopAnim_getRtClass_0x1230edc();
            sub_aa1efc(call_31_2, call_31_3);
            sub_105cef0((x21 + 352), /* sret_x8= */ &local_20);
            x24 = (int64_t)(call_31_6);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_20);
            sub_123251c(x23, x24, 0);
            sub_12325f8(x23, 1);
            auto call_35_4 = sub_6d0dc0(*(int64_t*)(0x25a4618), 0xfffffff1);
            double fv35_5 = simd_pack_f32x2((0.0f + this->m_position), (((float)((int32_t)(((int32_t)(call_35_4))))) + this->m_position_mY));
            *(float*)(&local_8) = (0.0f + this->m_position);
            *(float*)(&local_c) = (((float)((int32_t)(((int32_t)(call_35_4))))) + this->m_position_mY);
            *(float*)(&local_10) = (this->m_position_mZ + 0.0f);
            sub_ac46dc(x23, &local_8, -1, fv35_5, (this->m_position_mZ + 0.0f), simd_pack_f32x2(0.0f, ((float)((int32_t)(((int32_t)(call_35_4)))))));
            auto vcall_35_7 = x22->vfunc_44();
            *(int32_t*)((char*)(x23) + 0x1c) = ((int32_t)((((int32_t)(vcall_35_7)) + 1)));
            sso_8 = "animation";
            sub_1232824(x23, &sso_8, 2);
            x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
            if (x8 == 0) {
                auto call_38_1 = operator_new@plt(72);
                memset@plt(call_38_1, 0, 72);
                *(int64_t*)(call_38_1) = &vtable_AudioMgr;
                *(int64_t*)((call_38_1 + 0x18)) = 0;
                *(int64_t*)((char*)(x23) + 0x180) = call_38_1;
                *(int64_t*)((char*)(call_38_1) + 0x20) = 0;
                *(int64_t*)((char*)(call_38_1) + 0x10) = (call_38_1 + 0x18);
                auto call_38_3 = operator_new@plt(16);
                *(int32_t*)(call_38_3) = 0;
                *(int64_t*)((char*)(call_38_3) + 0x8) = 0;
                __atomic_store_n((uint64_t*)((call_38_1 + 56)), call_38_3, __ATOMIC_RELEASE);
                __atomic_store_n((uint64_t*)((call_38_1 + 48)), call_38_3, __ATOMIC_RELEASE);
                *(int64_t*)((char*)(call_38_1) + 0x28) = call_38_3;
                *(int64_t*)((char*)(call_38_1) + 0x40) = 0;
                x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x180));
            }
            sub_a38b88(x8, (x21 + 280), 0);
            RtWeakPtr_Reset_0x14d9154(&local_20);
        }
        loc_d82e80:
        auto call_40_1 = GridItem_vfunc_35_0x806840(this, arg1);
        x0 = (int64_t)(call_40_1);
        goto loc_d82bf0;
        // 0xd828bc..0xd82f28: 411 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 59 basic blocks (10 unwind)
    }

    // vtable[42] @ 0xd8346c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xd8346c..0xd83474: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[50] @ 0xd827d8 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (arg1 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                ZombiePotionProps* props_2_1 = Get_ZombiePotionProps_0xd8267c(this);
                auto call_2_2 = sub_c3e44c(arg1, *(int32_t*)((char*)(props_2_1->EffectStacks_end) - 0x4));
                if (((call_2_2) & 1) != 0) {
                    x0 = 0;
                    goto loc_d82838;
                }
            }
        }
        x0 = 1;
        loc_d82838:
        return x0;
        // 0xd827d8..0xd82848: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[52] @ 0xd83474 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xd83474..0xd8347c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[55] @ 0xd82848 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_55(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_4 = 0;
        auto call_0_1 = GridItem_vfunc_55_0x806e14();
        local_4 = 37;
        x0 = (int64_t)(call_0_1);
        x8 = 37;
        x9 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x9) < (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) {
            *(int32_t*)(x9) = ((int32_t)x8);
            *(int64_t*)((char*)(arg2) + 0x8) = (x9 + 0x4);
        } else {
            auto call_2_1 = sub_80e174(arg2, &local_4);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0xd82848..0xd828bc: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xd82638 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_61_0x76d4dc(this);
        this->m_spawned = 0;
        sub_76d7f8(this);
        ZombiePotionProps* props_0_3 = Get_ZombiePotionProps_0xd8267c(this);
        this->m_healthMax = props_0_3->Hitpoints;
        return sub_10b013c(this, 3);
        // 0xd82638..0xd8267c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x76e578 (16 bytes, 4 instructions, role=secondary_vtable, classCallers=8)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    auto GridItemCrater_0x10_vfunc_3_0x76e578(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_abb948(this->i32_114, (-((int32_t)(this->i32_110))));
        // 0x76e578..0x76e588: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd82204 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto GridItemZombiePotion_getRtClass_0xd82204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f20));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584f20) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemZombiePotion", call_1_2, &GridItemZombiePotion_construct_0xd822d4);
            GridItemZombiePotion_registerClass_0xd82330();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2584f20));
        }
        return x0;
        // 0xd82204..0xd8226c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xd822d4 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto GridItemZombiePotion_construct_0xd822d4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(328);
        sub_76d2f8();
        *(int64_t*)(call_0_1) = &vtable_GridItemZombiePotion;
        *(int64_t*)((char*)(call_0_1) + 0x10) = (&vtable_GridItemZombiePotion + 576);
        *(uint8_t*)((char*)(call_0_1) + 0x140) = 0;
        return call_0_1;
        // 0xd822d4..0xd82330: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xd82330 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto GridItemZombiePotion_registerClass_0xd82330(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "GridItemZombiePotion";
                auto vcall_2_1 = x0->vfunc_5(sp, &GridItemZombiePotion_buildSymbols_0xd82404, 328, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xd82330..0xd823fc: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xd82404 (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto GridItemZombiePotion_buildSymbols_0xd82404(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584f20));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584f20) = call_1_1;
            auto call_1_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_1_1->vfunc_8("GridItemZombiePotion", call_1_2, &GridItemZombiePotion_construct_0xd822d4);
            GridItemZombiePotion_registerClass_0xd82330();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2584f20));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2584f20));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2584f20) = call_3_1;
            auto call_3_2 = GridItemAnimation_getRtClass_0x76cdbc();
            call_3_1->vfunc_8("GridItemZombiePotion", call_3_2, &GridItemZombiePotion_construct_0xd822d4);
            GridItemZombiePotion_registerClass_0xd82330();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2584f20));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "GridItemAnimation";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_spawned";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 320, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xd82404..0xd825fc: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xd8267c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto Get_ZombiePotionProps_0xd8267c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombiePotionProps>((void*)(x19));
        }
        return x19;
        // 0xd8267c..0xd827d8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xd83190 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d83190(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_30 = 0, local_8 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
        std::string sso_18 = "animation2";
        local_8 = 0;
        local_0 = 0;
        x19->vfunc_13(&sso_18, 1, 0, sp);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xd83190..0xd83314: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0xd8347c (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto GridItemZombiePotion_0x10_vfunc_0_0xd8347c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return GridItemAnimation_vfunc_2_0x76d350((this - 16));
        // 0xd8347c..0xd83484: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd83484 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    auto GridItemZombiePotion_0x10_vfunc_1_0xd83484(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        GridItemAnimation_vfunc_2_0x76d350((this - 16));
        return operator_delete@plt((this - 16));
        // 0xd83484..0xd834ac: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xd834ac (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d50c64-0d8b960.asm | functions_cpp/libPVZ2_0d50c64-0d8b960.cpp
    static auto sub_d834ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xd834ac..0xd834c8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x242f540) ---
    //   [0] 0xd8226c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xd823fc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x76d350  inherited, implemented by GridItemAnimation; introduced by Sexy::RtObject
    //   [3] 0xd83448  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x80623c  inherited, implemented by GridItem; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x7befe8  inherited, implemented by ModularRealObject; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x10b044c  inherited, implemented by RealObject; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0x806550  inherited, implemented by GridItem; introduced by RealObject
    //   [21] 0x6bcf4c  inherited, implemented by GridItem; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0x5b0658  inherited, implemented by RealObject; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0x76e284  inherited, implemented by GridItemAnimation; introduced by RealObject
    //   [28] 0x5b0670  inherited, implemented by RealObject; introduced by RealObject
    //   [29] 0xd82f28  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xd828bc  own implementation (rendered above); introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0xd8346c  own implementation (rendered above); introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0x76e568  inherited, implemented by GridItemAnimation; introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0xd827d8  own implementation (rendered above); introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0xd83474  own implementation (rendered above); introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0xd82848  own implementation (rendered above); introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0xd82638  own implementation (rendered above); introduced by GridItem
    //   [62] 0x6bd0e4  inherited, implemented by GridItem; introduced by GridItem
    //   [63] 0x6bd0e8  inherited, implemented by GridItem; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x76e6ac  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [67] 0x76e6c8  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
};
