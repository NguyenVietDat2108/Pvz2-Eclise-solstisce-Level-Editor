// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantUltomato | VTable: 0x2441b18 (121 virtual slots) | type_info 0x247b740 | sizeof: 0x48 (72 bytes)
// C++ name: PlantUltomato
// Inheritance (RTTI primary bases): PlantUltomato -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantUltomato : public PlantFramework {
public:
    // Member Fields (11 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_level; // +0x10 (PlantUltomato :: long)
    float m_destroyAfterPlantfoodTime; // +0x14 (PlantUltomato :: float)
    float m_beamEndTime; // +0x18 (PlantUltomato :: float)
    float m_beamTargetPositionBoardSpace; // +0x1c (PlantUltomato :: SexyVector2, default={"x":0,"y":0})
    float m_beamTargetPositionBoardSpace_mY; // +0x20 (PlantUltomato::m_beamTargetPositionBoardSpace.mY :: float)
    int32_t m_beamState; // +0x24 (PlantUltomato :: long)
    uint64_t m_beamTarget; // +0x28 (PlantUltomato :: RtWeakPtr<BoardEntity>)
    uint64_t m_beamRig; // +0x30 (PlantUltomato :: RtWeakPtr<Effect_PopAnim>)
    uint64_t m_beamHitFX; // +0x38 (PlantUltomato :: RtWeakPtr<Effect_PopAnim>)
    uint64_t m_beamOriginFX; // +0x40 (PlantUltomato :: RtWeakPtr<Effect_PopAnim>)

    // vtable[0] @ 0xfa0664 (104 bytes, 26 instructions)
    // strings: ["PlantUltomato"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587b08) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantUltomato", call_1_2, &PlantUltomato_construct_0xfa06cc);
            PlantUltomato_registerClass_0xfa070c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b08));
        }
        return x0;
        // 0xfa0664..0xfa06cc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfa0884 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfa0884..0xfa088c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xfa234c (564 bytes, 141 instructions) - destructor (called by the deleting destructor in slot 3)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        this->vtable = &vtable_PlantUltomato;
        auto call_0_1 = sub_5d8abc((this + 0x30));
        x20 = (int64_t)((this + 0x30));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(this);
            sub_8aeb28(x21);
        }
        auto call_6_1 = sub_5d8abc(&this->m_beamHitFX);
        x21 = (int64_t)(&this->m_beamHitFX);
        if (((call_6_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_8aeb28(x22);
        }
        auto call_12_1 = sub_5d8abc(&this->m_beamOriginFX);
        x22 = (int64_t)(&this->m_beamOriginFX);
        if (((call_12_1) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_8aeb28(x23);
        }
        RtWeakPtr_Reset_0x14d9154(x22);
        RtWeakPtr_Reset_0x14d9154(x21);
        RtWeakPtr_Reset_0x14d9154(this);
        RtWeakPtr_Reset_0x14d9154(&this->m_beamTarget);
        auto call_18_5 = Sexy_RtObject_vfunc_2_0x163b344(this);
        x0 = (int64_t)(call_18_5);
        return x0;
        // 0xfa234c..0xfa2580: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (5 unwind)
    }

    // vtable[3] @ 0xfa2580 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantUltomato_vfunc_2_0xfa234c(this);
        return operator_delete@plt(this);
        // 0xfa2580..0xfa25a4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xfa10bc (704 bytes, 176 instructions)
    // strings: ["PlantAnimRig_Ultomato","animation3","animation2","animation1","POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        this->m_level = 0;
        this->m_destroyAfterPlantfoodTime = simd_splat_gpr(0x7f7fffff);
        this->m_beamState = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(props_0_1);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Ultomato>((void*)(x20));
        }
        sub_fa137c(x0, this->m_level);
        x8 = (int64_t)(this->m_level);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_fa11e0;
            local_28 = 0;
            local_30 = 0;
            local_28 = 20;
            local_38 = 0;
            x8 = (int64_t)((&local_28 | 1));
            x9 = 13166;
            x10 = (int64_t)(*(int64_t*)("animation3"));
            goto loc_fa1208;
        }
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = 20;
        x8 = (int64_t)((&local_28 | 1));
        x9 = 12910;
        x10 = (int64_t)(*(int64_t*)("animation2"));
        loc_fa1208:
        *(uint8_t*)((char*)(x8) + 0xa) = 0;
        local_0 = 0;
        local_10 = 0;
        auto call_9_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_9_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(__int128*)((char*)(call_9_1) + 0x19) = *(__int128*)((char*)("POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER") + 0x19);
        *(__int128*)(call_9_1) = *(__int128*)("POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER");
        *(__int128*)((char*)(call_9_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER") + 0x10);
        *(uint8_t*)((char*)(call_9_1) + 0x29) = 0;
        auto call_9_2 = sub_abb938(412000, (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))) - 1), 0);
        sub_140461c(sp, ((int32_t)(call_9_2)), &local_28, /* sret_x8= */ &local_20);
        sub_14d90fc(&local_40, &local_20);
        sub_14d91c8(&this->m_beamRig, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = sub_fa1cb4(this);
        x0 = (int64_t)(call_11_1);
        if (((local_28) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_fa11e0:
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_28 = 20;
        x8 = (int64_t)((&local_28 | 1));
        x9 = 12654;
        x10 = (int64_t)(*(int64_t*)("animation1"));
        goto loc_fa1208;
        // 0xfa10bc..0xfa137c: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // vtable[11] @ 0xfa3690 (196 bytes, 49 instructions)
    // strings: ["L1\\"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_abb938(412000, (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))) - 1), 0);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xfa3754);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Sexy_Graphics);
        auto call_0_2 = sub_135a5cc(arg1, ((int32_t)(call_0_1)), &local_8);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0xfa3690..0xfa3754: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xfa3688 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfa3688..0xfa3690: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xfa2e30 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        UltomatoProps* props_0_1 = Get_UltomatoProps_0xfa2e7c(this);
        x0 = (int64_t)(props_0_1);
        x8 = (int64_t)(this->m_level);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_fa2e68;
            x0 = (int64_t)(*(int32_t*)((char*)(x0) + 0x1d4));
            goto loc_fa2e70;
        }
        x0 = (int64_t)(*(int32_t*)((char*)(x0) + 0x1d0));
        loc_fa2e70:
        return x0;
        loc_fa2e68:
        x0 = (int64_t)(((int32_t)(*(float*)((char*)(x0) + 0x48))));
        goto loc_fa2e70;
        // 0xfa2e30..0xfa2e7c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[34] @ 0xfa25a4 (152 bytes, 38 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->m_plant);
        if (((int32_t)(x0->m_plant->m_state)) == 10) {
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->m_destroyAfterPlantfoodTime); // 0xfa2608
            if (((TimeMgr*)(x21))->m_curTime >= this->m_destroyAfterPlantfoodTime) goto loc_fa2620;
        }
        return x0;
        loc_fa2620:
        return sub_1273244(x19, 0x800000000, 0);
        // 0xfa25a4..0xfa263c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xfa263c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_0_1) & 1) == 0) {
            if (((int32_t)(this->m_plant->m_state)) != 10) goto loc_fa2674;
        }
        x0 = 0;
        loc_fa2678:
        return x0;
        loc_fa2674:
        x0 = 1;
        goto loc_fa2678;
        // 0xfa263c..0xfa2684: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xfa34cc (92 bytes, 23 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->m_level)) <= 1) {
            auto vcall_1_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            if (((vcall_1_1) & 1) == 0) {
                if (((int32_t)(this->m_plant->m_state)) != 10) {
                    sub_fa32b0(this);
                }
            }
        }
        this->m_beamState = 0;
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xfa34cc..0xfa3528: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xfa3528 (352 bytes, 88 instructions)
    // strings: ["PlantAnimRig_Ultomato"]
    // floats: [1,3.4028235e+38,0,0]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_0_2);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Ultomato>((void*)(x20));
        }
        sub_153bc20(&local_8, 0, 0, 0, 0);
        sub_9e06dc(x20, &local_8);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_destroyAfterPlantfoodTime = (((TimeMgr*)(x20))->m_curTime + 1.0f);
        this->m_plant->m_state = 10;
        auto call_6_1 = sub_1271688(this->m_plant, 9, 3.4028235e+38f, 0.0f, 0.0f);
        x0 = (int64_t)(call_6_1);
        return x0;
        // 0xfa3528..0xfa3688: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[58] @ 0x1022e04 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(arg1)) == 1) << 12);
        // 0x1022e04..0x1022e14: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[59] @ 0xfa4bfc (536 bytes, 134 instructions)
    // strings: ["PlantAnimRig_Ultomato","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_59(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        auto call_0_3 = sub_5d8abc(&local_8);
        auto call_0_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_0_4);
        x19 = (int64_t)(this);
        if ((((int32_t)(((int32_t)(call_0_3)))) & 1) != 0) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_1_1);
            PlantAnimRig_Ultomato* cast_vcall_3_1 = rt_dynamic_cast<PlantAnimRig_Ultomato>((void*)(x20));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            ((RtObject*)(((((vcall_3_1) & 1) != 0) ? x20 : 0)))->vfunc_34(&local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_7_2);
        }
        return x0;
        // 0xfa4bfc..0xfa4e14: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (4 unwind)
    }

    // vtable[76] @ 0x1022e14 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_plant->m_state)) != 10);
        // 0x1022e14..0x1022e28: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[79] @ 0xfa3c30 (120 bytes, 30 instructions)
    // strings: ["Play_PeaPod_Fire_PF"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_79(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x0 = (int64_t)(vcall_0_1);
        if (((x0) & 1) != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            *(int64_t*)(sret_x8) = 0;
            *(uint8_t*)(sret_x8) = 38;
            *(uint8_t*)((char*)(sret_x8) + 0x13) = 70;
            *(uint16_t*)((char*)(sret_x8) + 0x11) = 20575;
            *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("Play_PeaPod_Fire_PF");
            *(uint8_t*)((char*)(sret_x8) + 0x14) = 0;
            return *(__int128*)("Play_PeaPod_Fire_PF");
        }
        return PlantFramework_vfunc_79_0x7c92f8(this, /* sret_x8= */ sret_x8);
        // 0xfa3c30..0xfa3ca8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xfa2684 (408 bytes, 102 instructions)
    // strings: ["use_action"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(this);
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) {
                auto vcall_2_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
                if (((vcall_2_1) & 1) != 0) {
                    auto call_3_1 = sub_ce4d8c();
                    Get_ShakeBoard_0xabb580(call_3_1, 3, 0xfffffffc, 0.0f);
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_propertySheet);
                    auto call_3_5 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_3_5, &local_18, /* sret_x8= */ &local_20);
                    auto call_3_7 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                    x20 = (int64_t)(call_3_5);
                    if (((call_3_7) & 1) != 0) goto loc_fa279c;
                    auto call_4_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                    auto call_4_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_4_1)));
                    x0 = (int64_t)(call_4_2);
                    if (x0 == 0) goto loc_fa279c;
                    auto call_5_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x20 = (int64_t)(call_5_1);
                    goto loc_fa27a0;
                }
            }
        }
        x19 = 0;
        loc_fa2774: // loop header
        return ((int32_t)x19);
        loc_fa279c:
        x20 = 0;
        loc_fa27a0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        sub_1275ad4(this->m_plant, (*(int64_t*)((char*)(x20) + 0x98) + 120), 1, 6, /* sret_x8= */ sp);
        x0 = (int64_t)(local_0);
        x19 = 1;
        if (x0 == 0) goto loc_fa2774;
        operator_delete@plt(x0);
        x19 = 1;
        goto loc_fa2774;
        // 0xfa2684..0xfa281c: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // vtable[91] @ 0xfa3ca8 (492 bytes, 123 instructions)
    // strings: ["PlantTypeUltomato"]
    // floats: [0,0]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_91(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x25 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve((this->m_plant + 272));
        if (x20 != 0) {
            PlantTypeUltomato* cast_vcall_7_1 = rt_dynamic_cast<PlantTypeUltomato>((void*)(x20));
            if ((((int32_t)((cast_vcall_7_1 != nullptr))) & 1) != 0) {
                auto call_8_2 = sub_f9ffcc(x20);
                x0 = (int64_t)(call_8_2);
                x21 = (int64_t)(((int32_t)(call_8_2)));
                s8 = (float)(0.0f);
                if ((((int32_t)(this->m_level)) & (1ULL << 31)) != 0) goto loc_fa3e30;
                x25 = -1;
                do {
                    auto call_10_1 = PlantType_vfunc_8_0xc6e274(x20, ((int32_t)(this->m_plant->m_level)));
                    auto call_10_2 = sub_c6cd8c(x20, ((int32_t)(this->m_plant->m_level)), -1, 0);
                    auto v10_3 = (((int32_t)(((int32_t)(call_10_1)))) + (((int32_t)(*(int32_t*)((char*)(call_10_2) + 0x1d8))) * ((int32_t)((((int32_t)x21) - ((int32_t)((((int32_t)x21) > 0))))))));
                    x0 = (int64_t)(call_10_2);
                    x21 = (int64_t)((((int32_t)x21) - ((int32_t)((((int32_t)x21) > 0)))));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    s8 = (float)((s8 + ((float)((int32_t)(((int32_t)(v10_3)))))));
                } while (((int32_t)(x25)) < ((int32_t)(this->m_level)));
                goto loc_fa3e30;
            }
        }
        auto call_12_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_12_1);
        s8 = (float)(0.0f);
        loc_fa3e30:
        return d8;
        // 0xfa3ca8..0xfa3e94: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // vtable[96] @ 0xfa4e14 (1656 bytes, 414 instructions)
    // strings: ["attack1_start","attack2_start","attack3_start","PlantAnimRig_Ultomato","onAnimStoppedCallback","attack1_loop","attack2_loop","attack3_loop","PlantAnimRig_Ultomato","onAnimStoppedCallback","attack1_end","attack2_end","attack3_end","PlantAnimRig_Ultomato","PlantAnimRig_Ultomato","onAnimStoppedCallback"]
    // floats: [2]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_118 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        x19 = (int64_t)(this);
        if (x9 != 11) {
            if (x9 != 12) {
                if (x9 != 13) goto loc_fa5344;
                auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack1_start", 13);
                x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
                if (((int32_t)(call_3_1)) != 0) {
                    auto call_4_1 = memcmp@plt(x20, "attack2_start", 13);
                    if (((int32_t)(call_4_1)) != 0) {
                        auto call_5_1 = memcmp@plt(x20, "attack3_start", 13);
                        x0 = (int64_t)(call_5_1);
                        if (((int32_t)(x0)) != 0) goto loc_fa5344;
                    }
                }
                auto call_6_1 = sub_fa281c(this);
                x8 = (int64_t)(this->m_plant);
                if (((call_6_1) & 1) == 0) goto loc_fa5230;
                *(float*)((char*)(x8) + 0xd0) = (*(float*)((char*)(x8) + 0xd0) + 2.0f);
                PlantAnimRig* props_7_1 = Plant_GetAnimRig_0x783f8c(x8, (*(float*)((char*)(x8) + 0xd0) + 2.0f), 2.0f);
                x20 = (int64_t)(props_7_1);
                if (x20 != 0) {
                    x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Ultomato>((void*)(x20));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_48, &local_40);
                std::string sso_28 = "onAnimStoppedCallback";
                sub_6fdddc(&local_100, &local_48, &sso_28);
                sub_fa548c(x20, &local_100);
                if (((local_108) & 1) != 0) {
                    operator_delete@plt(local_118);
                }
                RtWeakPtr_Reset_0x14d9154(&local_100);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                goto loc_fa5340;
            }
            auto call_16_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack1_loop", 12);
            x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            if (((int32_t)(call_16_1)) != 0) {
                auto call_17_1 = memcmp@plt(x20, "attack2_loop", 12);
                if (((int32_t)(call_17_1)) != 0) {
                    auto call_18_1 = memcmp@plt(x20, "attack3_loop", 12);
                    x0 = (int64_t)(call_18_1);
                    if (((int32_t)(x0)) != 0) goto loc_fa5344;
                }
            }
            PlantAnimRig* props_19_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_19_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Ultomato>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_10, &local_8);
            sso_28 = "onAnimStoppedCallback";
            sub_6fdddc(&local_50, &local_10, &sso_28);
            sub_fa571c(x20, &local_50);
            if (((local_58) & 1) != 0) {
                operator_delete@plt(local_68);
            }
            RtWeakPtr_Reset_0x14d9154(&local_50);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            goto loc_fa5340;
        }
        auto call_28_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "attack1_end", 11);
        x20 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
        if (((int32_t)(call_28_1)) != 0) {
            auto call_29_1 = memcmp@plt(x20, "attack2_end", 11);
            if (((int32_t)(call_29_1)) != 0) {
                auto call_30_1 = memcmp@plt(x20, "attack3_end", 11);
                x0 = (int64_t)(call_30_1);
                if (((int32_t)(x0)) != 0) goto loc_fa5344;
            }
        }
        PlantAnimRig* props_31_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_31_1);
        x19 = (int64_t)(props_31_1);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Ultomato>((void*)(x19));
        }
        auto vcall_35_1 = x0->vfunc_33();
        x0 = (int64_t)(vcall_35_1);
        loc_fa5344:
        return x0;
        loc_fa5230:
        PlantAnimRig* props_36_1 = Plant_GetAnimRig_0x783f8c(x8);
        x20 = (int64_t)(props_36_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Ultomato>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_20, &local_18);
        sso_28 = "onAnimStoppedCallback";
        sub_6fdddc(&local_a8, &local_20, &sso_28);
        sub_fa571c(x20, &local_a8);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        RtWeakPtr_Reset_0x14d9154(&local_a8);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        loc_fa5340:
        auto call_45_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_45_1);
        goto loc_fa5344;
        // 0xfa4e14..0xfa548c: 414 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 77 basic blocks (9 unwind)
    }

    // vtable[105] @ 0xfa2fd8 (728 bytes, 182 instructions)
    // strings: ["Play_Plant","PlantAnimRig_Ultomato"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_105(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_1_1 = operator_new@plt(72);
            memset@plt(call_1_1, 0, 72);
            *(int64_t*)(call_1_1) = &vtable_AudioMgr;
            *(int64_t*)((call_1_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = (call_1_1 + 0x18);
            auto call_1_3 = operator_new@plt(16);
            *(int32_t*)(call_1_3) = 0;
            *(int64_t*)((char*)(call_1_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_1_1 + 56)), call_1_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_1_1 + 48)), call_1_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_1_1) + 0x28) = call_1_3;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        sub_a38d18(x8, "Play_Plant", 0);
        PlantAnimRig* props_2_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_2_2);
        x20 = (int64_t)(props_2_2);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Ultomato>((void*)(x20));
        }
        this->m_level = ((int32_t)((((int32_t)(this->m_level)) + 1)));
        sub_fa137c(x0, (((int32_t)(this->m_level)) + 1));
        sub_1274648(this->m_plant);
        auto vcall_6_3 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x126b960);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x20 = (int64_t)(*(int64_t*)(0x2513070));
        x21 = (int64_t)(this->m_plant);
        x22 = (int64_t)(this->m_level);
        x23 = (int64_t)(*(int64_t*)(vcall_6_3));
        x25 = (int64_t)(*(int64_t*)((char*)(vcall_6_3) + 0x8));
        if (x23 != x25) {
            do {
                x23->vfunc_5(x21, ((int32_t)x22));
                x23 = (int64_t)((x23 + 48));
            } while (x25 != x23);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256f050));
        if (x20 == 0) {
            operator_new@plt(72);
            sub_10cc164();
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0x50));
        }
        auto call_13_1 = sub_1182b6c();
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (this->m_plant + 272));
        auto call_13_4 = sub_1182bfc(call_13_1, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_13_6 = sub_10ccc18(x20, ((int32_t)(((int32_t)(call_13_4)))), 4);
        if (((call_13_6) & 1) != 0) {
            auto call_14_1 = sub_14063d0();
            if (((call_14_1) & 1) == 0) goto loc_fa3210;
        }
        auto call_15_1 = sub_fa32b0(this);
        x0 = (int64_t)(call_15_1);
        loc_fa3220:
        if (((int32_t)(this->m_plant->m_state)) == 4) {
            UltomatoProps* props_18_1 = Get_UltomatoProps_0xfa2e7c(this);
            auto call_18_2 = sub_1272b84(this->m_plant, props_18_1->ResetLaunchTimeOnUpgrade);
            x0 = (int64_t)(call_18_2);
        }
        return x0;
        loc_fa3210:
        auto vcall_16_1 = this->vfunc_41() /* PlantUltomato::vfunc_41 */;
        x0 = (int64_t)(vcall_16_1);
        goto loc_fa3220;
        // 0xfa2fd8..0xfa32b0: 182 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x661c5c (364 bytes, 91 instructions, role=helper_d4, classCallers=16)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_661c5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_661b1c(arg0);
        sub_1232824(call_0_1, arg1, 2);
        sub_ac4638(call_0_1, 1);
        *(int32_t*)((char*)(arg0) + 0x28) = 2;
        x0 = (int64_t)((arg0 + 48));
        if (x0 != arg2) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v1_1);
        }
        *(int64_t*)((char*)(arg0) + 0x48) = 0;
        auto call_2_1 = sub_14ceebc();
        auto v2_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v2_4 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624)) << 3));
        auto v2_5 = *(int64_t*)((char*)(call_2_1) + (((*(int64_t*)((char*)(call_2_1) + 0x1380) + 397) - (((uint64_t)(v2_3) >> 1) * 624)) << 3));
        auto v2_6 = ((v2_4 & 0x7ffffffe) | (*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v2_4)) & 1)))) & 0x9908b0df) ^ v2_5) ^ ((uint64_t)(v2_6) >> 1));
        *(int64_t*)((char*)(call_2_1) + 0x1380) = ((*(int64_t*)((char*)(call_2_1) + 0x1380) + 1) - (((uint64_t)(v2_2) >> 1) * 624));
        auto v2_7 = (((uint64_t)(*(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v2_8 = (0x9d2c5680 & ((v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3))) << 7));
        auto v2_9 = (0xefc60000 & ((v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))) << 15));
        auto v2_10 = (v2_9 ^ (v2_8 ^ (v2_7 ^ *(int64_t*)((char*)(call_2_1) + (*(int64_t*)((char*)(call_2_1) + 0x1380) << 3)))));
        float fv2_11 = ((*(float*)((char*)(arg0) + 0x4c) - *(float*)((char*)(arg0) + 0x48)) * ((((float)((uint64_t)((v2_10 ^ ((uint64_t)(v2_10) >> 18))))) * 2.3283064e-10f) + 0.0f));
        *(float*)((char*)(arg0) + 0x50) = (*(float*)((char*)(arg0) + 0x48) + fv2_11);
        return call_2_1;
        // 0x661c5c..0x661dc8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9dcb20 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dcb20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) == ((int32_t)(arg1)));
        // 0x9dcb20..0x9dcb30: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf9ffcc (1500 bytes, 375 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_f9ffcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        if (call_0_1 != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x20) = 0;
                *(int64_t*)((call_2_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x18) = call_2_1;
                *(int64_t*)((char*)(call_2_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_2_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_2_1) + 0x38) = 0;
                *(int64_t*)(call_2_1) = &vtable_ObjectTypeDirectory_PlantType;
                *(int64_t*)((char*)(call_2_1) + 0x8) = (call_2_1 + 0x10);
                *(int32_t*)((char*)(call_2_1) + 0x3c) = -1;
                x20 = (int64_t)(call_2_1);
            }
            local_28 = 0;
            local_38 = 0;
            local_28 = 16;
            auto call_3_1 = sub_5badac((x20 + 8), &local_28);
            x21 = (int64_t)(call_3_1);
            if ((x20 + 16) == x21) goto loc_fa00d0;
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 56));
            goto loc_fa00d8;
        }
        x20 = 0;
        loc_fa00a4: // loop header
        return ((int32_t)x20);
        loc_fa00d0:
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        loc_fa00d8:
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x20 == 0) {
            auto call_12_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x21) + 0xd8) = call_12_1;
            *(int32_t*)((char*)(call_12_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_12_1) + 0x88) = 0;
            *(int64_t*)(call_12_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_12_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_12_1 + 0x80)) = 0;
            memset@plt((call_12_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_12_1) + 0x78) = (call_12_1 + 0x80);
            *(int64_t*)((call_12_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_12_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_12_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x90) = (call_12_1 + 0x98);
            *(int32_t*)((char*)(call_12_1) + 0xa8) = 141;
            x20 = (int64_t)(call_12_1);
        }
        sub_11beef0(x20, 70, /* sret_x8= */ &local_28);
        x20 = 0;
        loc_fa017c: // loop header
        auto call_14_1 = sub_14ea3cc(&local_28);
        if (((call_14_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_28, /* sret_x8= */ &local_20);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve((x21 + 272));
            if (arg0 != x21) {
                x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 272));
                auto call_28_4 = sub_5ab660(sp, &local_18);
                RtWeakPtr_Reset_0x14d9154(sp);
                if ((((int32_t)(((int32_t)(call_28_4)))) & 1) == 0) goto loc_fa046c;
                auto call_29_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_29_1, &local_10, /* sret_x8= */ &local_20);
                auto call_29_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x21 = (int64_t)(call_29_1);
                if (((call_29_3) & 1) != 0) goto loc_fa03c8;
                auto call_30_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_30_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_30_1)));
                x0 = (int64_t)(call_30_2);
                if (x0 == 0) goto loc_fa03c8;
                auto call_31_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_31_1);
                goto loc_fa03cc;
            }
            x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x80));
            if (x8 != 0) {
                x20 = (int64_t)((((int32_t)((((int32_t)x20) + ((int32_t)(*(int32_t*)((char*)(x8) + 0x10)))))) + 1));
            }
            loc_fa046c:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_14ea3b0(&local_28);
            goto loc_fa017c;
        }
        sub_14ea1fc(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        goto loc_fa00a4;
        loc_fa03c8:
        x21 = 0;
        loc_fa03cc:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (*(int64_t*)((char*)(x21) + 0x80) + 16));
        auto call_39_4 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_39_4, &local_8, /* sret_x8= */ &local_20);
        auto call_39_6 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        int64_t prev_x21_39 = x21;
        x21 = (int64_t)(call_39_4);
        x23 = (int64_t)(*(int64_t*)((char*)(prev_x21_39) + 0x80));
        if (((call_39_6) & 1) == 0) {
            auto call_40_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_40_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_40_1)));
            x0 = (int64_t)(call_40_2);
            if (x0 != 0) {
                auto call_41_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_41_1);
                goto loc_fa043c;
            }
        }
        x21 = 0;
        loc_fa043c:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (arg0 != x21) {
            RtWeakPtr_Reset_0x14d9154(&local_8);
        } else {
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x20 = (int64_t)((((int32_t)x20) + ((uint8_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x23) + 0x18))) ^ 1)))))));
        }
        goto loc_fa046c;
        // 0xf9ffcc..0xfa05a8: 375 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 86 basic blocks (24 unwind)
    }

    // helper @ 0xfa05fc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantUltomato_getRtClass_0xfa05fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b08));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587b08) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantUltomato", call_1_2, &PlantUltomato_construct_0xfa06cc);
            PlantUltomato_registerClass_0xfa070c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b08));
        }
        return x0;
        // 0xfa05fc..0xfa0664: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfa06cc (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto PlantUltomato_construct_0xfa06cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(72);
        sub_fa07d4();
        return call_0_1;
        // 0xfa06cc..0xfa070c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfa070c (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantUltomato_registerClass_0xfa070c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantUltomato";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantUltomato_buildSymbols_0xfa088c, 72, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfa070c..0xfa07d4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfa07d4 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa07d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int32_t*)((char*)(arg0) + 0x1c) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_PlantUltomato;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 40));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 48));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 56));
        auto call_0_5 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 64));
        return call_0_5;
        // 0xfa07d4..0xfa0884: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (4 unwind)
    }

    // helper @ 0xfa088c (2096 bytes, 524 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantUltomato_buildSymbols_0xfa088c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0, local_70 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587b08));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb08) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantUltomato", call_1_2, &PlantUltomato_construct_0xfa06cc);
            PlantUltomato_registerClass_0xfa070c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb08));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb08));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xb08) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantUltomato", call_3_2, &PlantUltomato_construct_0xfa06cc);
            PlantUltomato_registerClass_0xfa070c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xb08));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_60 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_60);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_60 = 0;
        local_70 = 0;
        local_60 = 14;
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_60, 16, vcall_6_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto call_8_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_8_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_8_1) + 0xb) = *(__int128*)((char*)("m_destroyAfterPlantfoodTime") + 0xb);
        *(__int128*)(call_8_1) = *(__int128*)("m_destroyAfterPlantfoodTime");
        *(uint8_t*)((char*)(call_8_1) + 0x1b) = 0;
        auto vcall_8_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_60, 20, vcall_8_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "m_beamEndTime";
        auto vcall_10_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_60, 24, vcall_10_1);
        auto call_12_1 = operator_new@plt(32);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        local_48 = 0;
        local_50 = 0;
        local_48 = 22;
        *(__int128*)((char*)(call_12_1) + 0xe) = *(__int128*)((char*)("m_beamTargetPositionBoardSpace") + 0xe);
        local_70 = (int64_t)(call_12_1);
        local_58 = 0;
        local_51 = 0x32726f;
        *(uint8_t*)((char*)(call_12_1) + 0x1e) = 0;
        *(__int128*)(call_12_1) = *(__int128*)("m_beamTargetPositionBoardSpace");
        std::string sso_48 = "SexyVector2";
        auto call_12_2 = sub_161b22c(arg0, &sso_48);
        arg0->vfunc_13(arg1, &local_60, 28, call_12_2);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        sso_60 = "m_beamState";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_60, 36, vcall_16_1);
        local_48 = 0;
        local_50 = 0;
        local_51 = 0x74656772;
        local_48 = 24;
        local_58 = 0;
        local_30 = 44;
        sso_48 = "m_beamTarget";
        std::string sso_30 = "RtWeakPtr<BoardEntity>";
        sub_161b388(&sso_30, /* sret_x8= */ &local_60);
        auto call_18_2 = sub_161b22c(arg0, &local_60);
        auto vcall_18_3 = arg0->vfunc_10(3, call_18_2, 0);
        x21 = (int64_t)(vcall_18_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_48, 40, x21);
        sso_48 = "m_beamRig";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_24_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_24_1);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)(&local_20) = *(__int128*)((char*)("RtWeakPtr<Effect_PopAnim>") + 0x9);
        *(__int128*)((char*)(call_24_1) + 0x9) = *(__int128*)((char*)("RtWeakPtr<Effect_PopAnim>") + 0x9);
        *(__int128*)(call_24_1) = *(__int128*)("RtWeakPtr<Effect_PopAnim>");
        *(uint8_t*)((char*)(call_24_1) + 0x19) = 0;
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<Effect_PopAnim>");
        sub_161b388(&local_30, /* sret_x8= */ &local_60);
        auto call_24_3 = sub_161b22c(arg0, &local_60);
        auto vcall_24_4 = arg0->vfunc_10(3, call_24_3, 0);
        x21 = (int64_t)(vcall_24_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_48, 48, x21);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_48 = "m_beamHitFX";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_30_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_30_1);
        *(uint8_t*)((char*)(call_30_1) + 0x19) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_30_1) + 0x9) = *(__int128*)(&local_20);
        *(__int128*)(call_30_1) = *(__int128*)(&local_0);
        sub_161b388(&local_30, /* sret_x8= */ &local_60);
        auto call_30_3 = sub_161b22c(arg0, &local_60);
        auto vcall_30_4 = arg0->vfunc_10(3, call_30_3, 0);
        x21 = (int64_t)(vcall_30_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_48, 56, x21);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_48 = "m_beamOriginFX";
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto call_36_1 = operator_new@plt(32);
        local_40 = (int64_t)(call_36_1);
        *(uint8_t*)((char*)(call_36_1) + 0x19) = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_10);
        *(__int128*)((char*)(call_36_1) + 0x9) = *(__int128*)(&local_20);
        *(__int128*)(call_36_1) = *(__int128*)(&local_0);
        sub_161b388(&local_30, /* sret_x8= */ &local_60);
        auto call_36_3 = sub_161b22c(arg0, &local_60);
        auto vcall_36_4 = arg0->vfunc_10(3, call_36_3, 0);
        x21 = (int64_t)(vcall_36_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        auto vcall_38_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_48, 64, x21);
        x0 = (int64_t)(vcall_38_1);
        if (((local_30) & 1) != 0) {
            auto call_39_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_39_1);
        }
        return x0;
        // 0xfa088c..0xfa10bc: 524 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 75 basic blocks (12 unwind)
    }

    // helper @ 0xfa137c (2168 bytes, 542 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa137c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_88 = 0;
        *(int32_t*)((char*)(arg0) + 0x424) = ((int32_t)(arg1));
        local_40 = -1;
        local_44 = -1;
        sub_153ffe4(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18), (*(int64_t*)((char*)(arg0) + 0x20) + 72), &local_44, &local_40);
        local_30 = 0;
        local_38 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x424));
        x23 = (int64_t)(((char*)(&local_28) + 8));
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc));
        s9 = (float)(*(float*)(&local_44));
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_fa18cc;
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                local_58 = 14;
                local_59 = 0x315f31656c6469;
                auto call_3_1 = sub_5ad2bc(&local_28, &local_50, &local_58);
                x20 = (int64_t)(*(int64_t*)(call_3_1));
                x21 = (int64_t)(call_3_1);
                if (x20 != 0) goto loc_fa1714;
                auto call_4_1 = operator_new@plt(64);
                local_60 = 0;
                local_68 = 0;
                local_58 = 0;
                *(int32_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)(call_4_1) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = local_68;
                *(__int128*)((char*)(call_4_1) + 0x20) = *(__int128*)(&local_58);
                *(int64_t*)((char*)(call_4_1) + 0x10) = local_50;
                *(int64_t*)(x21) = call_4_1;
                x8 = (int64_t)(*(int64_t*)(local_28));
                x20 = (int64_t)(call_4_1);
                if (x8 == 0) goto loc_fa16fc;
                local_28 = (int64_t)(x8);
                goto loc_fa1700;
            }
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            local_58 = 14;
            local_59 = 0x315f32656c6469;
            auto call_6_1 = sub_5ad2bc(&local_28, &local_50, &local_58);
            x20 = (int64_t)(*(int64_t*)(call_6_1));
            x21 = (int64_t)(call_6_1);
            if (x20 != 0) goto loc_fa15d4;
            auto call_7_1 = operator_new@plt(64);
            local_60 = 0;
            local_68 = 0;
            local_58 = 0;
            *(int32_t*)((char*)(call_7_1) + 0x38) = 0;
            *(int64_t*)(call_7_1) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x30) = local_68;
            *(__int128*)((char*)(call_7_1) + 0x20) = *(__int128*)(&local_58);
            *(int64_t*)((char*)(call_7_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_7_1;
            x8 = (int64_t)(*(int64_t*)(local_28));
            x20 = (int64_t)(call_7_1);
            if (x8 == 0) goto loc_fa15bc;
            local_28 = (int64_t)(x8);
            goto loc_fa15c0;
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_58 = 14;
        local_59 = 0x315f33656c6469;
        auto call_9_1 = sub_5ad2bc(&local_28, &local_50, &local_58);
        x20 = (int64_t)(*(int64_t*)(call_9_1));
        x21 = (int64_t)(call_9_1);
        if (x20 == 0) {
            auto call_10_1 = operator_new@plt(64);
            local_60 = 0;
            local_68 = 0;
            local_58 = 0;
            *(int32_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int64_t*)(call_10_1) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x30) = local_68;
            *(__int128*)((char*)(call_10_1) + 0x20) = *(__int128*)(&local_58);
            *(int64_t*)((char*)(call_10_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_10_1;
            x8 = (int64_t)(*(int64_t*)(local_28));
            x20 = (int64_t)(call_10_1);
            if (x8 != 0) {
                local_28 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_30);
            local_38 = (int64_t)((local_38 + 1));
        }
        *(int32_t*)((char*)(x20) + 0x38) = 10;
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_58 = 14;
        local_59 = 0x325f33656c6469;
        auto call_22_1 = sub_5ad2bc(&local_28, &local_50, &local_58);
        x20 = (int64_t)(*(int64_t*)(call_22_1));
        x21 = (int64_t)(call_22_1);
        if (x20 == 0) {
            auto call_23_1 = operator_new@plt(64);
            local_60 = 0;
            local_68 = 0;
            local_58 = 0;
            *(int32_t*)((char*)(call_23_1) + 0x38) = 0;
            *(int64_t*)(call_23_1) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x30) = local_68;
            *(__int128*)((char*)(call_23_1) + 0x20) = *(__int128*)(&local_58);
            *(int64_t*)((char*)(call_23_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_23_1;
            x8 = (int64_t)(*(int64_t*)(local_28));
            x20 = (int64_t)(call_23_1);
            if (x8 != 0) {
                local_28 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_30);
            local_38 = (int64_t)((local_38 + 1));
        }
        *(int32_t*)((char*)(x20) + 0x38) = 2;
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_58 = 14;
        local_59 = 0x335f33656c6469;
        auto call_40_1 = sub_5ad2bc(&local_28, &local_50, &local_58);
        x20 = (int64_t)(*(int64_t*)(call_40_1));
        x21 = (int64_t)(call_40_1);
        if (x20 == 0) {
            auto call_41_1 = operator_new@plt(64);
            local_60 = 0;
            local_68 = 0;
            local_58 = 0;
            *(int32_t*)((char*)(call_41_1) + 0x38) = 0;
            *(int64_t*)(call_41_1) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x30) = local_68;
            *(__int128*)((char*)(call_41_1) + 0x20) = *(__int128*)(&local_58);
            *(int64_t*)((char*)(call_41_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_41_1;
            x8 = (int64_t)(*(int64_t*)(local_28));
            x20 = (int64_t)(call_41_1);
            if (x8 != 0) {
                local_28 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_30);
            local_38 = (int64_t)((local_38 + 1));
        }
        x8 = 2;
        loc_fa18b8:
        *(int32_t*)((char*)(x20) + 0x38) = ((int32_t)x8);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        loc_fa18cc:
        local_18 = 0;
        local_20 = 0;
        x20 = (int64_t)(((char*)(&local_10) + 8));
        if (x25 != x23) {
            loc_fa18e8: // loop header
            auto call_49_1 = sub_5ff49c(&local_10, x20, &local_50, &local_48, (x25 + 32));
            x21 = (int64_t)(call_49_1);
            x22 = (int64_t)((x25 + 32));
            if (*(int64_t*)(x21) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) goto loc_fa196c;
                goto loc_fa197c;
            }
            sub_5ff764(&local_10, x22, /* sret_x8= */ &local_58);
            *(int64_t*)(local_58) = 0;
            *(int64_t*)((char*)(local_58) + 0x8) = 0;
            *(int64_t*)((char*)(local_58) + 0x10) = local_50;
            *(int64_t*)(x21) = local_58;
            x8 = (int64_t)(*(int64_t*)(local_10));
            if (x8 != 0) {
                local_10 = (int64_t)(x8);
            }
            sub_5ad004(local_18);
            local_20 = (int64_t)((local_20 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) {
                loc_fa196c: // loop header
                int64_t prev_x8_55 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_55);
                if (x25 != 0) goto loc_fa196c;
                goto loc_fa19a8;
            }
            loc_fa197c:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_58 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_58 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_58) + 0x10)));
                } while (cond_58);
                loc_fa19a8:
                if (x25 != x23) goto loc_fa18e8;
                goto loc_fa19c0;
            }
            x25 = (int64_t)(x9);
            if (x25 != x23) goto loc_fa18e8;
        }
        loc_fa19c0:
        sub_5c86b0(arg0, &local_10);
        sub_5ac5a0(&local_10, local_18);
        auto call_62_3 = sub_9dcb20(arg0, *(int32_t*)((char*)(arg0) + 0x428));
        if (((call_62_3) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x428))) != -1) {
                sub_14d90fc(&local_70, (arg0 + 1072));
                local_88 = 0;
                local_78 = 0;
                x0 = (int64_t)(((char*)(&local_70) + 8));
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x110));
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x438))) & 1) != 0) goto loc_fa1a4c;
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((arg0 + 1080)) + 0x10);
                *(__int128*)(x0) = *(__int128*)((arg0 + 1080));
                goto loc_fa1aac;
            }
        }
        arg0->vfunc_33();
        loc_fa1b0c:
        s1 = (float)(simd_scvtf(s9)); // 0xfa1b10
        float fv77_1 = ((s8 - s1) + *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc));
        *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) = fv77_1;
        auto call_77_2 = sub_5ac5a0(&local_28, local_30, fv77_1, (s8 - s1));
        x0 = (int64_t)(call_77_2);
        return x0;
        loc_fa15bc:
        loc_fa15c0:
        sub_5ad004(local_30);
        local_38 = (int64_t)((local_38 + 1));
        loc_fa15d4:
        *(int32_t*)((char*)(x20) + 0x38) = 10;
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_58 = 14;
        local_59 = 0x325f32656c6469;
        auto call_16_1 = sub_5ad2bc(&local_28, &local_50, &local_58);
        x20 = (int64_t)(*(int64_t*)(call_16_1));
        x21 = (int64_t)(call_16_1);
        if (x20 == 0) {
            auto call_17_1 = operator_new@plt(64);
            x20 = (int64_t)(call_17_1);
            loc_fa1778:
            local_60 = 0;
            local_68 = 0;
            local_58 = 0;
            *(int32_t*)((char*)(x20) + 0x38) = 0;
            *(int64_t*)(x20) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x30) = local_68;
            *(__int128*)((char*)(x20) + 0x20) = *(__int128*)(&local_58);
            *(int64_t*)((char*)(x20) + 0x10) = local_50;
            *(int64_t*)(x21) = x20;
            x8 = (int64_t)(*(int64_t*)(local_28));
            if (x8 != 0) {
                local_28 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_30);
            local_38 = (int64_t)((local_38 + 1));
        }
        loc_fa17d4:
        x8 = 1;
        goto loc_fa18b8;
        loc_fa16fc:
        loc_fa1700:
        sub_5ad004(local_30);
        local_38 = (int64_t)((local_38 + 1));
        loc_fa1714:
        *(int32_t*)((char*)(x20) + 0x38) = 10;
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_58 = 14;
        local_59 = 0x325f31656c6469;
        auto call_29_1 = sub_5ad2bc(&local_28, &local_50, &local_58);
        x20 = (int64_t)(*(int64_t*)(call_29_1));
        x21 = (int64_t)(call_29_1);
        if (x20 == 0) {
            auto call_30_1 = operator_new@plt(64);
            x20 = (int64_t)(call_30_1);
            goto loc_fa1778;
        }
        goto loc_fa17d4;
        loc_fa1a4c:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x440));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x448));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_78 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_fa1a98;
                goto loc_fa1aa8;
            }
            auto call_71_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_78 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_71_1);
            loc_fa1a98:
            memcpy@plt(x22, x21, x20);
            loc_fa1aa8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_fa1aac:
            *(__int128*)((char*)(&local_70) + 0x34) = *(__int128*)((arg0 + 1124));
            *(__int128*)((char*)(&local_70) + 0x28) = *(__int128*)((arg0 + 1112));
            ((auto(*)(...))(x25))(arg0, &local_70);
            if (((local_78) & 1) != 0) {
                operator_delete@plt(local_88);
            }
            RtWeakPtr_Reset_0x14d9154(&local_70);
            goto loc_fa1b0c;
        }
        throw_length_error_0x5ac64c();
        // 0xfa137c..0xfa1bf4: 542 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 96 basic blocks (9 unwind)
    }

    // helper @ 0xfa1cb4 (1688 bytes, 422 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fa1cb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(this->m_level);
        x19 = (int64_t)(this);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_fa1d50;
            local_8 = 0;
            local_10 = 0;
            local_8 = 20;
            local_18 = 0;
            x8 = (int64_t)((&local_8 | 1));
            x9 = 13166;
            x10 = (int64_t)(*(int64_t*)("animation3"));
            goto loc_fa1d78;
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 20;
        x8 = (int64_t)((&local_8 | 1));
        x9 = 12910;
        x10 = (int64_t)(*(int64_t*)("animation2"));
        loc_fa1d78:
        *(uint8_t*)((char*)(x8) + 0xa) = 0;
        auto call_5_1 = sub_abb938(412000, (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))) - 1), 0);
        auto call_5_2 = sub_ce4d8c();
        auto call_5_3 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_5_4 = sub_aa1efc(call_5_2, call_5_3);
        auto call_5_5 = operator_new@plt(32);
        local_30 = (int64_t)(call_5_5);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_5_5) + 0xf) = *(__int128*)((char*)("POPANIM_EFFECTS_ULTOMATO_HIT_FX") + 0xf);
        *(__int128*)(call_5_5) = *(__int128*)("POPANIM_EFFECTS_ULTOMATO_HIT_FX");
        *(uint8_t*)((char*)(call_5_5) + 0x1f) = 0;
        sub_105cef0(&local_20, /* sret_x8= */ sp);
        x20 = (int64_t)(((int32_t)(call_5_1)));
        x21 = (int64_t)(call_5_4);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_123251c(x21, x22, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_12328b8(x21, &local_8, 0, 3.4028235e+38f);
        x8 = (int64_t)(this->m_level);
        x20 = (int64_t)((((int32_t)x20) + 1));
        s9 = (float)(3.4028235e+38f);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_fa1ed8;
            x9 = (int64_t)(g_data_0x2587ad0);
            goto loc_fa1ee0;
        }
        x9 = (int64_t)(g_data_0x2587ad8);
        loc_fa1ee0:
        local_28 = 0;
        float vl16_1_y = (*(float*)((char*)((x9 + 4)) + 0) + this->m_beamTargetPositionBoardSpace_mY);
        *(float*)(&local_20) = (*(float*)(x9) + this->m_beamTargetPositionBoardSpace);
        *(float*)(&local_24) = vl16_1_y;
        sub_ac46dc(x21, &local_20, ((int32_t)x20), simd_pack_f32x2((*(float*)(x9) + this->m_beamTargetPositionBoardSpace), vl16_1_y), this->m_beamTargetPositionBoardSpace);
        s0 = (float)(((((int32_t)(this->m_level)) == 1) ? 1.5f : 1.0f)); // 0xfa1f24
        s1 = (float)(((((int32_t)(this->m_level)) == 2) ? 2.0f : s0)); // 0xfa1f30
        x21->vfunc_22(1.0f, s1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 8));
        sub_14d90fc(&local_20, sp);
        sub_14d91c8(&this->m_beamHitFX, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(sp);
        s8 = (float)(1.0f);
        s10 = (float)(1.5f);
        s11 = (float)(2.0f);
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_beamHitFX);
        sub_ac4638(x21, 0);
        auto call_20_3 = sub_ce4d8c();
        auto call_20_4 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_20_5 = sub_aa1efc(call_20_3, call_20_4);
        auto call_20_6 = operator_new@plt(48);
        local_30 = (int64_t)(call_20_6);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b92180: i32x4={49, 0, 47, 0} */;
        *(__int128*)((char*)(call_20_6) + 0x1f) = *(__int128*)((char*)("POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER_START") + 0x1f);
        *(__int128*)(call_20_6) = *(__int128*)("POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER_START");
        *(__int128*)((char*)(call_20_6) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ULTOMATO_PROJECTILE_LASER_START") + 0x10);
        *(uint8_t*)((char*)(call_20_6) + 0x2f) = 0;
        sub_105cef0(&local_20, /* sret_x8= */ sp);
        x21 = (int64_t)(call_20_5);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x22 = (int64_t)RtWeakPtr_Resolve(sp);
        sub_123251c(x21, x22, 0);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_12328b8(x21, &local_8, 0, d9);
        x8 = (int64_t)(this->m_level);
        s0 = (float)(this->m_plant->m_position);
        s1 = (float)((this->m_plant->m_position_mY - this->m_plant->m_position_mZ));
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) goto loc_fa2110;
            x8 = (int64_t)(g_data_0x2587ae8);
            goto loc_fa2118;
        }
        x8 = (int64_t)(g_data_0x2587af0);
        loc_fa2118:
        local_28 = 0;
        *(float*)(&local_20) = (s0 + *(float*)(x8));
        *(float*)(&local_24) = (s1 + *(float*)((x8 + 4)));
        sub_ac46dc(x21, &local_20, ((int32_t)x20), (s0 + *(float*)(x8)), (s1 + *(float*)((x8 + 4))), *(float*)(x8), *(float*)((x8 + 4)));
        s0 = (float)(((((int32_t)(this->m_level)) == 1) ? s10 : s8)); // 0xfa2154
        s1 = (float)(((((int32_t)(this->m_level)) == 2) ? s11 : s0)); // 0xfa215c
        x21->vfunc_22(d8, s1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (x21 + 8));
        sub_14d90fc(&local_20, sp);
        sub_14d91c8(&this->m_beamOriginFX, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_beamOriginFX);
        auto call_35_2 = sub_ac4638(x19, 0);
        x0 = (int64_t)(call_35_2);
        if (((local_8) & 1) != 0) {
            auto call_36_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_36_1);
        }
        return x0;
        loc_fa1d50:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 20;
        x8 = (int64_t)((&local_8 | 1));
        x9 = 12654;
        x10 = (int64_t)(*(int64_t*)("animation1"));
        goto loc_fa1d78;
        loc_fa1ed8:
        x9 = (int64_t)(g_data_0x2587ac8);
        goto loc_fa1ee0;
        loc_fa2110:
        x8 = (int64_t)(g_data_0x2587ae0);
        goto loc_fa2118;
        // 0xfa1cb4..0xfa234c: 422 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 76 basic blocks (20 unwind)
    }

    // helper @ 0xfa281c (220 bytes, 55 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fa281c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_1272590(this->m_plant, 0, /* sret_x8= */ &local_10);
        auto call_0_2 = sub_5d8abc(&local_10);
        x19 = (int64_t)(this);
        if (((call_0_2) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            sub_fa2900(this);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x19 = 1;
            x20 = (int64_t)(&local_10);
        } else {
            x19 = 0;
            x20 = (int64_t)(&local_10);
        }
        RtWeakPtr_Reset_0x14d9154(x20);
        return ((int32_t)x19);
        // 0xfa281c..0xfa28f8: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0xfa2900 (1160 bytes, 290 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa2900(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        *(int32_t*)((char*)(arg0) + 0x24) = 1;
        sub_14d90e4(&local_8, 0);
        sub_14d91c8((arg0 + 40), &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(&local_8);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 2) goto loc_fa29c8;
            local_8 = 0;
            local_10 = 0;
            local_8 = 20;
            local_18 = 0;
            x8 = (int64_t)((&local_8 | 1));
            x9 = 13166;
            x10 = (int64_t)(*(int64_t*)("animation3"));
            goto loc_fa29f0;
        }
        std::string sso_8 = "animation2";
        x8 = (int64_t)((x20 | 1));
        loc_fa29f8:
        *(uint8_t*)((char*)(x8) + 0xa) = 0;
        x22 = (int64_t)((arg0 + 48));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        sub_12328b8(x20, &sso_8, 0, 3.4028235e+38f);
        x21 = (int64_t)(call_10_3);
        s8 = (float)(3.4028235e+38f);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 56));
        sub_12328b8(x21, &sso_8, 0, d8);
        x23 = (int64_t)(call_14_3);
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 64));
        sub_12328b8(x23, &sso_8, 0, d8);
        x23 = (int64_t)RtWeakPtr_Resolve(x22);
        auto call_22_2 = sub_5ec398(x22);
        auto call_22_3 = sub_9dde68(call_22_2, &sso_8);
        d8 = (double)(call_22_3);
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_ac4638(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_30_2 = sub_ac4638(x20, 1);
        x0 = (int64_t)(call_30_2);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x18) = (s8 + ((TimeMgr*)(x20))->m_curTime);
        return x0;
        loc_fa29c8:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 20;
        x8 = (int64_t)((&local_8 | 1));
        x9 = 12654;
        x10 = (int64_t)(*(int64_t*)("animation1"));
        loc_fa29f0:
        goto loc_fa29f8;
        // 0xfa2900..0xfa2d88: 290 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (11 unwind)
    }

    // helper @ 0xfa2e7c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto Get_UltomatoProps_0xfa2e7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<UltomatoProps>((void*)(x19));
        }
        return x19;
        // 0xfa2e7c..0xfa2fd8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfa32b0 (540 bytes, 135 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fa32b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 14;
        auto call_0_1 = sub_6622f0((this->m_plant + 576), &local_10);
        x20 = (int64_t)(call_0_1);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_2_1);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0x1e) = *(int64_t*)((char*)("POPANIM_EFFECTS_ULTOMATO_TRANSITION_FX") + 0x1e);
        *(__int128*)(call_2_1) = *(__int128*)("POPANIM_EFFECTS_ULTOMATO_TRANSITION_FX");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ULTOMATO_TRANSITION_FX") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x26) = 0;
        sub_105cef0(&local_10, /* sret_x8= */ &local_8);
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_6614f0(x20, x21);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        std::string sso_10 = "ANIMATION";
        sub_661dc8(x20, &sso_10, 2);
        local_10 = 0;
        local_18 = 0x41a00000;
        auto vcall_10_1 = x20->vfunc_3(this->m_plant, &local_10, 1);
        x0 = (int64_t)(vcall_10_1);
        return x0;
        // 0xfa32b0..0xfa34cc: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 23 basic blocks (4 unwind)
    }

    // helper @ 0xfa3754 (1244 bytes, 311 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa3754(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s4 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d1 = 0.0, d4 = 0.0, d8 = 0.0, d9 = 0.0, d11 = 0.0, d12 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_4 = 0, local_8 = 0, local_c = 0;
        sub_154e9ac(arg1);
        UltomatoProps* props_0_2 = Get_UltomatoProps_0xfa2e7c(arg0);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(props_0_2);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x24))) != 0) {
            sub_fa3f40(arg0);
            auto call_1_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
            s0 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) == 1) ? -11.0f : 6.0f)); // 0xfa3808
            s1 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) == 1) ? 0.0f : 3.0f)); // 0xfa380c
            s14 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) == 2) ? 0.0f : s0)); // 0xfa3814
            *(float*)(&local_0) = *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20);
            *(float*)(&local_4) = *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c);
            s10 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) == 2) ? 15.0f : s1)); // 0xfa3820
            auto call_1_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, s1, 3.0f, 0.0f);
            auto call_1_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
            d1 = (double)(simd_scvtf_2s(*(double*)((char*)(x21) + 0x1e8))); // 0xfa3840
            *(float*)(&local_8) = (simd_lane_f32(d1, 0) * call_1_4);
            *(float*)(&local_c) = (simd_lane_f32(d1, 1) * call_1_4);
            auto call_1_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, d1);
            auto call_1_6 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_1_6, (arg0 + 48), /* sret_x8= */ &local_20);
            auto call_1_8 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            int64_t prev_x21_1 = x21;
            x21 = (int64_t)(call_1_6);
            x22 = (int64_t)(*(int32_t*)((char*)(prev_x21_1) + 0x1e0));
            x24 = (int64_t)(*(int32_t*)((char*)(prev_x21_1) + 0x1e4));
            x25 = (int64_t)(*(int32_t*)((char*)(prev_x21_1) + 0x1f0));
            x26 = (int64_t)(*(int32_t*)((char*)(prev_x21_1) + 0x1f4));
            d8 = (double)(call_1_2);
            d9 = (double)(call_1_3);
            d11 = (double)(call_1_5);
            s12 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
            s13 = (float)(*(float*)((char*)(arg0) + 0x20));
            s15 = (float)(*(float*)((char*)(arg0) + 0x1c));
            if (((call_1_8) & 1) == 0) {
                auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_2_1)));
                x0 = (int64_t)(call_2_2);
                if (x0 != 0) {
                    auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x21 = (int64_t)(call_3_1);
                    d4 = (double)(d12);
                    goto loc_fa38bc;
                }
            }
            x21 = 0;
            d4 = (double)(d12);
            loc_fa38bc:
            RtWeakPtr_Reset_0x14d9154(&local_20, (*(float*)(&local_4) - (*(float*)(&local_0) - (s14 + ((float)((int32_t)x24))))), (s4 + (s10 + ((float)((int32_t)x22)))), ((float)((int32_t)x26)), *(float*)(&local_4));
            float fv5_2 = ((s13 * s9) - (s8 * (*(float*)(&local_4) - (*(float*)(&local_0) - (s14 + ((float)((int32_t)x24)))))));
            float fv5_3 = (((s15 * s9) - ((s4 + (s10 + ((float)((int32_t)x22)))) * s8)) * ((s15 * s9) - ((s4 + (s10 + ((float)((int32_t)x22)))) * s8)));
            s2 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) == 1) ? 1.0f : 0.6f)); // 0xfa3938
            float prev_s11_5_4 = s11;
            s11 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) == 2) ? 1.5f : s2)); // 0xfa3940
            nzcv = arm64_fcmp_nzcv(sqrtf((fv5_3 + (fv5_2 * fv5_2))), sqrtf((fv5_3 + (fv5_2 * fv5_2)))); // 0xfa3944
            float prev_s8_5 = s8;
            s8 = (float)(sqrtf((fv5_3 + (fv5_2 * fv5_2))));
            float prev_s9_5 = s9;
            s9 = (float)((prev_s8_5 * (*(float*)(&local_4) - (*(float*)(&local_0) - (s14 + ((float)((int32_t)x24)))))));
            float prev_s10_5 = s10;
            s10 = (float)(((s4 + (s10 + ((float)((int32_t)x22)))) * prev_s8_5));
            s12 = (float)(((s15 * prev_s9_5) - ((s4 + (prev_s10_5 + ((float)((int32_t)x22)))) * prev_s8_5)));
            s13 = (float)(fv5_2);
            s14 = (float)((prev_s11_5_4 * ((float)((int32_t)x26))));
            s15 = (float)((prev_s11_5_4 * ((float)((int32_t)x25))));
            if __overflow(s8, s8) {
                auto call_6_1 = sqrtf@plt();
                d8 = (double)(call_6_1);
            }
            float fv7_1 = (((s15 - *(float*)(&local_8)) * (s15 - *(float*)(&local_8))) + ((s14 - *(float*)(&local_c)) * (s14 - *(float*)(&local_c))));
            nzcv = arm64_fcmp_nzcv(sqrtf(fv7_1), sqrtf(fv7_1)); // 0xfa3970
            s0 = (float)(sqrtf(fv7_1));
            s1 = (float)(fv7_1);
            if __overflow(s0, s0) {
                auto call_8_1 = sqrtf@plt(d1);
                s0 = (float)(call_8_1);
            }
            atanf@plt(((-s13) / s12));
            *(float*)(&local_18) = s10;
            *(float*)(&local_1c) = s9;
            *(float*)(&local_10) = (s8 / s0);
            *(float*)(&local_14) = s11;
            sub_14ce714(&local_18, &local_10, &local_8, 1, 0.0f, /* sret_x8= */ &local_20);
            auto call_9_3 = sub_5ec398(x21);
            sub_9dcc44(call_9_3, &local_20);
            sub_ac4638(x21, 1);
            sub_ac4d8c(x21, arg1);
            sub_ac4638(x21, 0);
            x21 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, *(float*)((char*)(arg0) + 0x18)); // 0xfa3a2c
            if (((TimeMgr*)(x21))->m_curTime <= *(float*)((char*)(arg0) + 0x18)) goto loc_fa3b88;
            *(int32_t*)((char*)(arg0) + 0x24) = 0;
            goto loc_fa3b88;
        }
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 48));
        sub_ac4638(x21, 0);
        auto call_17_3 = sub_5d8abc((arg0 + 56));
        x22 = (int64_t)((arg0 + 56));
        if (((call_17_3) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_ac4638(x21, 0);
        }
        auto call_23_1 = sub_5d8abc((arg0 + 64));
        x21 = (int64_t)((arg0 + 64));
        if (((call_23_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_ac4638(x20, 0);
        }
        loc_fa3b88:
        auto call_29_1 = sub_154eb48(arg1);
        x0 = (int64_t)(call_29_1);
        return x0;
        // 0xfa3754..0xfa3c30: 311 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 46 basic blocks (11 unwind)
    }

    // helper @ 0xfa3f40 (1224 bytes, 306 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa3f40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0;
        sub_1272590(*(int64_t*)((char*)(arg0) + 0x8), 0, /* sret_x8= */ &local_18);
        auto call_0_2 = sub_5d8abc(&local_18);
        if (((call_0_2) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
        loc_fa4360:
        auto call_38_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_38_1);
        return x0;
        loc_fa4004:
        x20 = 0;
        loc_fa4008:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x68))) & (1ULL << 2)) == 0) {
            x20->vfunc_20(/* sret_x8= */ &local_20);
            *(int32_t*)((char*)(x20) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x68))) | 4)));
            *(__int128*)((char*)(x20) + 0x58) = *(__int128*)(&local_20);
            x8 = (int64_t)(std::bit_cast<uint32_t>(*(__int128*)(&local_20)));
            x9 = (int64_t)(std::bit_cast<uint32_t>(*(float*)(&local_28)));
        } else {
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x58));
            x9 = (int64_t)(*(int32_t*)((char*)(x20) + 0x60));
        }
        auto v9_1 = (((int32_t)x8) + ((int32_t)(((int32_t)(((((int32_t)x9) >= 0) ? ((int32_t)x9) : (((int32_t)x9) + 1))))) >> 1));
        *(float*)((char*)(arg0) + 0x1c) = ((float)((int32_t)(((int32_t)(v9_1)))));
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c)));
        auto call_9_2 = sub_5d8abc((arg0 + 56));
        x21 = (int64_t)((arg0 + 56));
        if (((call_9_2) & 1) != 0) {
            auto call_10_1 = sub_abb938(412000, (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))) - 1), 0);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            x20 = (int64_t)(((int32_t)(call_10_1)));
            if (((int32_t)(x8)) != 2) {
                if (((int32_t)x8) != 1) goto loc_fa40dc;
                x9 = (int64_t)(g_data_0x2587ad0);
                goto loc_fa40e4;
            }
            x9 = (int64_t)(g_data_0x2587ad8);
            loc_fa40e4:
            *(__int128*)(&local_0) = simd_pack_f32x2(*(float*)(x9), *(float*)((char*)((x9 + 4)) + 0));
            auto call_15_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_1, x21, /* sret_x8= */ &local_20);
            auto call_15_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x22 = (int64_t)(call_15_1);
            d8 = (double)(*(double*)((char*)(arg0) + 0x1c));
            if (((call_15_3) & 1) == 0) {
                auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
                x0 = (int64_t)(call_16_2);
                if (x0 != 0) {
                    auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x22 = (int64_t)(call_17_1);
                    goto loc_fa4148;
                }
            }
            x22 = 0;
            loc_fa4148:
            RtWeakPtr_Reset_0x14d9154(&local_20, *(__int128*)(&local_0));
            local_28 = 0;
            sub_ac46dc(x22, &local_20, ((int32_t)((((int32_t)x20) + 1))));
            x22 = (int64_t)(call_19_3);
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            s0 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) == 1) ? 1.5f : 1.0f)); // 0xfa41e4
            s1 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) == 2) ? 2.0f : s0)); // 0xfa41f0
            x21->vfunc_22(1.0f, s1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            s8 = (float)(1.0f);
            s9 = (float)(1.5f);
            s10 = (float)(2.0f);
            s11 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
            s12 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c));
            s13 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20));
            if (((int32_t)(x8)) != 2) {
                if (((int32_t)x8) != 1) goto loc_fa4238;
                x8 = (int64_t)(g_data_0x2587ae8);
                goto loc_fa4240;
            }
            x8 = (int64_t)(g_data_0x2587af0);
            loc_fa4240:
            auto call_28_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_28_1, (arg0 + 64), /* sret_x8= */ &local_20);
            auto call_28_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x21 = (int64_t)((arg0 + 64));
            x22 = (int64_t)(call_28_1);
            s14 = (float)(*(float*)((x8 + 4)));
            s15 = (float)(*(float*)(x8));
            if (((call_28_3) & 1) == 0) {
                auto call_29_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_29_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_29_1)));
                x0 = (int64_t)(call_29_2);
                if (x0 != 0) {
                    auto call_30_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                    x22 = (int64_t)(call_30_1);
                    goto loc_fa42a0;
                }
            }
            x22 = 0;
            loc_fa42a0:
            RtWeakPtr_Reset_0x14d9154(&local_20, (s12 - s13));
            *(float*)(&local_20) = (s11 + s15);
            *(float*)(&local_24) = ((s12 - s13) + s14);
            local_28 = 0;
            sub_ac46dc(x22, &local_20, ((int32_t)x20));
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            s0 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) == 1) ? s9 : s8)); // 0xfa4334
            s1 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) == 2) ? s10 : s0)); // 0xfa433c
            x20->vfunc_22(d8, s1);
        }
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 40), &local_18);
        sub_fa4408(arg0);
        goto loc_fa4360;
        loc_fa40dc:
        x9 = (int64_t)(g_data_0x2587ac8);
        goto loc_fa40e4;
        loc_fa4238:
        x8 = (int64_t)(g_data_0x2587ae0);
        goto loc_fa4240;
        // 0xfa3f40..0xfa4408: 306 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 59 basic blocks (15 unwind)
    }

    // helper @ 0xfa4408 (672 bytes, 168 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa4408(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 40));
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 40));
        if (((x0) & 1) != 0) {
            UltomatoProps* props_1_1 = Get_UltomatoProps_0xfa2e7c(arg0);
            x0 = (int64_t)(props_1_1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x10));
            if (((int32_t)(x8)) != 1) {
                if (((int32_t)x8) != 2) goto loc_fa4470;
                x8 = (int64_t)((x0 + 460));
                goto loc_fa4474;
            }
            x8 = (int64_t)((x0 + 456));
            loc_fa4474:
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(*(float*)(x8));
            if (x21 == 0) {
                auto call_7_1 = operator_new@plt(104);
                memset@plt(call_7_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_7_1;
                *(int64_t*)(call_7_1) = &vtable_TimeMgr;
                x21 = (int64_t)(call_7_1);
            }
            auto call_8_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_1, x20, /* sret_x8= */ &local_8);
            auto call_8_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            int64_t prev_x21_8 = x21;
            x21 = (int64_t)(call_8_1);
            s9 = (float)(*(float*)((char*)(prev_x21_8) + 0x28));
            if (((call_8_3) & 1) == 0) {
                auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
                x0 = (int64_t)(call_9_2);
                if (x0 != 0) {
                    auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x20 = (int64_t)(call_10_1);
                    goto loc_fa4500;
                }
            }
            x20 = 0;
            loc_fa4500:
            s0 = (float)(simd_scvtf(s8)); // 0xfa4500
            RtWeakPtr_Reset_0x14d9154(&local_8, s0);
            local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            *(float*)(&local_10) = (s9 * s0);
            memset@plt(((char*)(&local_8) + 24), 0, 100);
            x20->vfunc_35(&local_8);
            x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x118));
            if (x19 != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != x19) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (x19 != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_fa458c;
                }
                x0 = (int64_t)(x19);
                loc_fa458c:
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_50);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_38);
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_20);
            if (x0 != 0) {
                auto call_26_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_26_1);
            }
        }
        return x0;
        loc_fa4470:
        x8 = (int64_t)((x0 + 452));
        goto loc_fa4474;
        // 0xfa4408..0xfa46a8: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // helper @ 0xfa548c (656 bytes, 164 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa548c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x424));
        x20 = (int64_t)(arg1);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_fa5520;
                sub_5afa28(&local_8, "attack1_loop", 12);
                goto loc_fa5520;
            }
            sub_5afa28(&local_8, "attack2_loop", 12);
            goto loc_fa5520;
        }
        sub_5afa28(&local_8, "attack3_loop", 12);
        loc_fa5520:
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 1072), arg1);
        x21 = (int64_t)((arg0 + 1072));
        if (x21 != arg1) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 1080), v7_1, v7_2);
        }
        *(__int128*)((arg0 + 1124)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((arg0 + 1112)) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x478) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x480) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        sub_14d90fc(&local_20, x21);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x25 = (int64_t)((arg0 + 1112));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x438))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((arg0 + 1080)) + 0x10);
            *(__int128*)(x0) = *(__int128*)((arg0 + 1080));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x440));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_fa56cc;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x448));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_fa560c;
                goto loc_fa561c;
            }
            auto call_14_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_14_1);
            loc_fa560c:
            memcpy@plt(x22, x21, x20);
            loc_fa561c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(x25) + 0xc);
        *(__int128*)(&local_48) = *(__int128*)(x25);
        auto call_17_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_17_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)x20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_fa56cc:
        throw_length_error_0x5ac64c();
        // 0xfa548c..0xfa571c: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // helper @ 0xfa571c (656 bytes, 164 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa571c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x424));
        x20 = (int64_t)(arg1);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_fa57b0;
                sub_5afa28(&local_8, "attack1_end", 11);
                goto loc_fa57b0;
            }
            sub_5afa28(&local_8, "attack2_end", 11);
            goto loc_fa57b0;
        }
        sub_5afa28(&local_8, "attack3_end", 11);
        loc_fa57b0:
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 1072), arg1);
        x21 = (int64_t)((arg0 + 1072));
        if (x21 != arg1) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((arg0 + 1080), v7_1, v7_2);
        }
        *(__int128*)((arg0 + 1124)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((arg0 + 1112)) = *(__int128*)((char*)(arg1) + 0x28);
        *(int64_t*)((char*)(arg0) + 0x478) = *(int64_t*)((char*)(arg1) + 0x48);
        *(uint8_t*)((char*)(arg0) + 0x480) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        sub_14d90fc(&local_20, x21);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x25 = (int64_t)((arg0 + 1112));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x438))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((arg0 + 1080)) + 0x10);
            *(__int128*)(x0) = *(__int128*)((arg0 + 1080));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x440));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_fa595c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x448));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_fa589c;
                goto loc_fa58ac;
            }
            auto call_14_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_14_1);
            loc_fa589c:
            memcpy@plt(x22, x21, x20);
            loc_fa58ac:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(x25) + 0xc);
        *(__int128*)(&local_48) = *(__int128*)(x25);
        auto call_17_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_17_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)x20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_fa595c:
        throw_length_error_0x5ac64c();
        // 0xfa571c..0xfa59ac: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 32 basic blocks (2 unwind)
    }

    // helper @ 0x103be18 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103be18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x103be18..0x103be34: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x126b960 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b960(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b960..0x126b964: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1271688 (92 bytes, 23 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x19 = 0;
        float s2 = 0.0f;
        double d2 = 0.0;
        nzcv = arm64_fcmp_nzcv(farg2, 0.0f); // 0x12716a4
        x19 = (int64_t)(((int32_t)(arg1)));
        s2 = (float)(farg2);
        if (s2 != 0.0f) {
            sub_129c238((arg0 + 400), ((int32_t)x19), d2);
        }
        return sub_1279328((arg0 + 400), arg0, ((int32_t)x19), farg0, farg1);
        // 0x1271688..0x12716e4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1272590 (704 bytes, 176 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1272590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_74(/* sret_x8= */ &local_20);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_112(((int32_t)(((int32_t)(arg1)))));
        local_18 = (int64_t)(vcall_0_2);
        auto vcall_0_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_113(((int32_t)(((int32_t)(arg1)))));
        x20 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(((int32_t)(vcall_0_3)));
        if ((((int32_t)(x22)) & (1ULL << 1)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_21(&local_20, ((int32_t)x20), &local_18, /* sret_x8= */ &local_10);
            auto call_1_2 = sub_5d8abc(&local_10);
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_10, /* sret_x8= */ &local_30);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x20 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_1272748;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_1272748;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_4_1);
                goto loc_127274c;
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        if ((((int32_t)x22) & (1ULL << 2)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_24(&local_20, ((int32_t)x20), /* sret_x8= */ &local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x20 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
                goto loc_1272788;
            }
        }
        auto call_13_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_13_1);
        loc_127278c:
        return x0;
        loc_1272748:
        x20 = 0;
        loc_127274c:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        loc_1272788:
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_16_1);
        goto loc_127278c;
        // 0x1272590..0x1272850: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (7 unwind)
    }

    // helper @ 0x1272b84 (140 bytes, 35 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1272b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_19(farg0, *(float*)((char*)(arg0) + 0xac));
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(((farg0 / *(float*)((char*)(arg0) + 0xac)) * vcall_0_1));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        *(float*)((char*)(arg0) + 0xd0) = (s8 + *(float*)((char*)(x20) + 0x24));
        return (s8 + *(float*)((char*)(x20) + 0x24));
        // 0x1272b84..0x1272c10: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1275ad4 (812 bytes, 203 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1275ad4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_24 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        local_24 = (int64_t)(((int32_t)(arg2)));
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_58(((int32_t)(arg2)));
        sub_1272260(arg0, arg1, /* sret_x8= */ &local_28);
        local_38 = (int64_t)((local_38 | vcall_0_1));
        sub_1275e00(arg0, arg1, &local_24, ((int32_t)(((int32_t)(arg3)))), /* sret_x8= */ &local_8);
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(local_8);
        x20 = (int64_t)(arg0);
        if (local_10 == x0) {
            loc_1275b6c: // loop header
            if (x0 != 0) {
                local_10 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            if (sret_x8 == 0) goto loc_1275ccc;
            x8 = (int64_t)(local_90);
            if (x8 == sret_x8) goto loc_1275cc0;
            x20 = (int64_t)(x8);
            do {
                x20 = (int64_t)((x20 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x20);
            } while (sret_x8 != x8);
            x0 = (int64_t)(local_88);
            goto loc_1275cc4;
        }
        x22 = 0;
        do {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
            if (x21 != 0) {
                auto call_12_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_12_2 = x21->vfunc_4(call_12_1);
                if (((vcall_12_2) & 1) != 0) {
                    auto call_13_1 = sub_c56b90(x21, 8197, arg0);
                    if (((call_13_1) & 1) != 0) goto loc_1275ca4;
                    x21->vfunc_35(&local_28);
                    x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) goto loc_1275c84;
                    sub_8724e8(sret_x8, sp);
                    goto loc_1275ca4;
                }
                x0 = (int64_t)(local_8);
            }
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + (x22 << 3)));
            if (x21 != 0) {
                auto call_18_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_18_2 = x21->vfunc_4(call_18_1);
                if (((vcall_18_2) & 1) != 0) {
                    auto vcall_19_1 = x21->vfunc_52();
                    if (((vcall_19_1) & 1) != 0) {
                        x21->vfunc_35(&local_28);
                        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            loc_1275c84:
                            *(int64_t*)(x8) = x21;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_8724e8(sret_x8, sp);
                        }
                    }
                }
            }
            loc_1275ca4:
            x0 = (int64_t)(local_8);
            x22 = (int64_t)((x22 + 1));
        } while ((uint64_t)(((int64_t)((local_10 - x0)) >> 3)) > (uint64_t)(x22));
        goto loc_1275b6c;
        loc_1275cc0:
        x0 = (int64_t)(sret_x8);
        loc_1275cc4:
        operator_delete@plt(x0);
        loc_1275ccc:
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
            auto call_32_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        // 0x1275ad4..0x1275e00: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 60 basic blocks (4 unwind)
    }

    // helper @ 0x1275e00 (836 bytes, 209 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1275e00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_8 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x10));
        x20 = (int64_t)(((int32_t)(arg3)));
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        s0 = (float)(*(float*)((char*)(arg0) + 0x1c));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
            s8 = (float)((s0 + -30.0f));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2c270) + (x8 << 2)) + g_data_0x1c2c270)))))) { // jump table @ 0x1c2c270
                case 0: goto loc_1275e70;
                case 1: goto loc_1275f4c;
                case 2: goto loc_1275f24;
                case 3: goto loc_1275f88;
                case 4: goto loc_1275ed0;
                case 5: goto loc_1275fc8;
                case 6: goto loc_1275fec;
                default: goto loc_12760ac;
            }
            loc_1275e70:
            nzcv = arm64_fcmp_nzcv(sqrtf(*(float*)((char*)(arg1) + 0x14)), sqrtf(*(float*)((char*)(arg1) + 0x14))); // 0x1275e78
            s0 = (float)(sqrtf(*(float*)((char*)(arg1) + 0x14)));
            s1 = (float)(*(float*)((char*)(arg1) + 0x14));
            if __overflow(s0, s0) {
                auto call_3_1 = sqrtf@plt(d1);
                s0 = (float)(call_3_1);
            }
            auto v4_1 = ((((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))) >= 0) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))) : (((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))) + 1));
            local_18 = (int64_t)(((int32_t)x24));
            *(float*)(&local_1c) = s8;
            auto call_4_2 = sub_86fae0(sret_x8, ((int32_t)x20), &local_18, (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) - ((int32_t)(((int32_t)(((int32_t)(v4_1))) >> 1)))), (((int32_t)(((int32_t)(((int32_t)(v4_1))) >> 1))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8)))), (s0 * 64.0f), *(float*)((char*)(arg1) + 0x14), 64.0f);
            x0 = (int64_t)(call_4_2);
        }
        loc_12760ac:
        return x0;
        loc_1275ed0:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0xbc))); // 0x1275ee8
        local_18 = (int64_t)(((int32_t)(((int32_t)((s0 - *(float*)((char*)(arg1) + 0x14)))))));
        local_1c = 0;
        local_20 = (int64_t)(((int32_t)(((int32_t)(((*(float*)((char*)(arg1) + 0x14) + *(float*)((char*)(arg1) + 0x14)) + 1.0f))))));
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))));
        auto call_5_1 = sub_86f180(sret_x8, (((int32_t)x20) & 2), &local_18, (s0 - *(float*)((char*)(arg1) + 0x14)), ((*(float*)((char*)(arg1) + 0x14) + *(float*)((char*)(arg1) + 0x14)) + 1.0f), 1.0f);
        x0 = (int64_t)(call_5_1);
        goto loc_12760ac;
        loc_1275f24:
        local_18 = 0;
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))));
        *(double*)(&local_20) = 2.1219957954e-314;
        auto call_6_1 = sub_86f180(sret_x8, (((int32_t)x20) & 2), &local_18);
        x0 = (int64_t)(call_6_1);
        goto loc_12760ac;
        loc_1275f4c:
        local_18 = (int64_t)(((int32_t)x24));
        auto v7_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) - ((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))));
        auto v7_2 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))) + ((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0x14))))));
        *(float*)(&local_1c) = s8;
        auto call_7_3 = sub_86fae0(sret_x8, ((int32_t)x20), &local_18, v7_1, v7_2, (*(float*)((char*)(arg1) + 0x14) * 64.0f), 64.0f);
        x0 = (int64_t)(call_7_3);
        goto loc_12760ac;
        loc_1275f88:
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))));
        *(double*)(&local_1c) = 2.121995791e-314;
        local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xdc))));
        auto call_8_1 = sub_86f180(sret_x8, (((int32_t)x20) & 2), &local_18);
        x0 = (int64_t)(call_8_1);
        goto loc_12760ac;
        loc_1275fc8:
        *(double*)(&local_20) = simd_splat_imm(0x100000001);
        local_18 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))));
        local_1c = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xb8))));
        auto call_9_1 = sub_86f180(sret_x8, (((int32_t)x20) & 2), &local_18);
        x0 = (int64_t)(call_9_1);
        goto loc_12760ac;
        loc_1275fec:
        *(double*)(&local_10) = 2.121995791e-314;
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_22(*(int32_t*)((char*)(arg0) + 0xb8), *(int32_t*)(x2), 0, &local_10, /* sret_x8= */ &local_8);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
            *(int64_t*)(x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
        } else {
            sub_8724e8(sret_x8, sp);
        }
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_17_1);
        goto loc_12760ac;
        // 0x1275e00..0x1276144: 209 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // helper @ 0x1279328 (420 bytes, 105 instructions, role=helper_d2, classCallers=16)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s10 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x1279358
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0x1279374
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x24 = (int64_t)(((int32_t)(x19)));
            s10 = (float)(3.4028235e+38f);
            if (farg0 != s10) {
                x22 = (int64_t)TimeMgr::GetInstance();
                s10 = (float)((((TimeMgr*)(x22))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)((x23 + (x24 << 4))) + 0x4), s10); // 0x12793d0
                if (*(float*)((char*)((x23 + (x24 << 4))) + 0x4) >= s10) {
                    loc_12794ac:
                    return x0;
                }
            }
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x26 = (int64_t)((x23 + (((int64_t)(int32_t)(((int32_t)x19))) << 4)));
            if (x22 == 0) {
                auto call_8_1 = operator_new@plt(104);
                memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x25) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x22 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(farg1, 0.0f); // 0x127941c
            *(int32_t*)(x26) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
            *(float*)((char*)((x23 + (x24 << 4))) + 0x4) = s10;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x50)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + x24) = 1;
            if (farg1 != 0.0f) {
                x21 = (int64_t)(*(int64_t*)((char*)(x25) + 0x10));
                if (x21 == 0) {
                    auto call_11_1 = operator_new@plt(104);
                    memset@plt(call_11_1, 0, 104);
                    *(int64_t*)((char*)(x25) + 0x10) = call_11_1;
                    *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_11_1);
                }
                *(float*)((char*)((x23 + (x24 << 4))) + 0x8) = (*(float*)((char*)(x21) + 0x24) + farg1);
            }
            return sub_127a0bc(arg1, ((int32_t)x19));
        }
        goto loc_12794ac;
        // 0x1279328..0x12794cc: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x127a0bc (4436 bytes, 1109 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127a0bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_81 = 0, local_85 = 0, local_88 = 0, local_89 = 0, local_90 = 0;
        sub_1279f84(arg0);
        x8 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 1));
        x19 = (int64_t)(((int32_t)(arg1)));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(23)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c2c28c) + (x8 << 2)) + g_data_0x1c2c28c)))))) { // jump table @ 0x1c2c28c
                case 0: goto loc_127a750;
                case 1: goto loc_127a89c;
                case 2: case 3: case 4: case 8: case 10: case 11: case 12: case 13: case 16: case 17: case 18: case 22: goto loc_127af7c;
                case 5: goto loc_127a3f0;
                case 6: case 7: goto loc_127a160;
                case 9: goto loc_127a2ac;
                case 14: goto loc_127a51c;
                case 15: goto loc_127a608;
                case 19: goto loc_127a138;
                case 20: case 21: case 23: goto loc_127a110;
                default: goto loc_127af7c;
            }
            loc_127a750:
            arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 16;
            local_81 = 0x7966696469757173;
            local_89 = 0;
            auto vcall_42_4 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
            x21 = (int64_t)((arg0 + 544));
            x22 = (int64_t)(((int32_t)(vcall_42_4)));
            x25 = 0x7966696469757173;
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (((int32_t)x22) == -1) {
                x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
                if (x22 == 0) {
                    auto call_46_1 = operator_new@plt(64);
                    *(int64_t*)((char*)(call_46_1) + 0x18) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x20) = 0;
                    *(int64_t*)((call_46_1 + 0x10)) = 0;
                    *(int64_t*)((char*)(x23) + 0x198) = call_46_1;
                    *(int64_t*)((char*)(call_46_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_46_1) + 0x30) = 0;
                    *(uint8_t*)((char*)(call_46_1) + 0x38) = 0;
                    *(int64_t*)(call_46_1) = &vtable_ObjectTypeDirectory_GridItemType;
                    *(int64_t*)((char*)(call_46_1) + 0x8) = (call_46_1 + 0x10);
                    *(int32_t*)((char*)(call_46_1) + 0x3c) = -1;
                    x22 = (int64_t)(call_46_1);
                }
                std::string sso_80 = "planttarget_squid";
                auto call_47_1 = sub_5d08ec((x22 + 8), &sso_80);
                x23 = (int64_t)(call_47_1);
                if ((x22 + 16) != x23) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
                } else {
                    RtWeakPtr_InitNull_0x14d90dc(&local_48);
                }
                sub_10b035c(arg0, /* sret_x8= */ &local_78);
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, &local_48);
                auto call_88_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_70, local_78, local_7c);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                auto call_88_6 = GridItemPlantConditionTarget_getRtClass_0xc94704();
                auto vcall_88_7 = call_88_4->vfunc_4(call_88_6);
                *(int32_t*)((char*)(((((vcall_88_7) & 1) != 0) ? call_88_4 : 0)) + 0x198) = 1;
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_68);
                RtWeakPtr_CopyAssign_0x14d920c(&local_68, &local_80);
                sub_133e6c4(((((vcall_88_7) & 1) != 0) ? call_88_4 : 0), &local_68);
                RtWeakPtr_Reset_0x14d9154(&local_68);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 16;
                local_81 = (int64_t)(x25);
                local_89 = 0;
                auto call_88_15 = sub_6622f0(x21, &local_80);
                x21 = (int64_t)(call_88_15);
                x22 = (int64_t)(call_88_4);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x22 + 8));
                RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_60);
                RtWeakPtr_Reset_0x14d9154(&local_60);
                local_80 = 0;
                local_88 = 0x41a00000;
                x21->vfunc_3(arg0, &local_80, 1);
                loc_127af74:
                RtWeakPtr_Reset_0x14d9154(&local_48);
            }
        }
        loc_127af7c:
        auto vcall_92_1 = arg0->vfunc_52(((int32_t)x19));
        x0 = (int64_t)(vcall_92_1);
        return x0;
        loc_127a110:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        loc_127a138:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        loc_127a13c: // loop header
        x0->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        goto loc_127af7c;
        loc_127a160:
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 10;
        local_81 = 0x736f7266;
        local_85 = 116;
        auto call_5_1 = sub_6622f0((arg0 + 576), &local_80);
        x21 = (int64_t)(call_5_1);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_7_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_7_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_7_1) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT") + 0x1d);
        *(__int128*)(call_7_1) = *(__int128*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT");
        *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_FROSTBITE_CHILL_PLANT") + 0x10);
        *(uint8_t*)((char*)(call_7_1) + 0x25) = 0;
        sub_105cef0(&local_80, /* sret_x8= */ &local_78);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
        sub_6614f0(x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x19) == 7) {
            sso_80 = "chill_stage1";
            sub_661c00(x21, &sso_80, 2);
        } else {
            sso_80 = "chill_stage2";
            sub_661c00(x21, &sso_80, 2);
        }
        loc_127aa28:
        x8 = (int64_t)(*(int64_t*)(x21));
        x9 = 0x41a00000;
        loc_127aa40:
        local_80 = 0;
        local_88 = (int64_t)(((int32_t)x9));
        x21->vfunc_3(arg0, &local_80, 1);
        goto loc_127af7c;
        loc_127a2ac:
        sso_80 = "stunned_by_zombie_love";
        *(__int128*)(&local_0) = *(__int128*)("stunned_by_zombie_love");
        auto vcall_15_1 = ((RtObject*)((arg0 + 576)))->vfunc_12(&sso_80);
        x21 = (int64_t)((arg0 + 576));
        x22 = (int64_t)(((int32_t)(vcall_15_1)));
        x23 = (int64_t)(*(int64_t*)((char*)("stunned_by_zombie_love") + 0xe));
        if (((int32_t)x22) == -1) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
            local_80 = 44;
            *(__int128*)(&local_81) = *(__int128*)(&local_0);
            auto call_18_3 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_18_3);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            auto call_20_1 = operator_new@plt(64);
            local_90 = (int64_t)(call_20_1);
            *(__int128*)(&local_80) = *(__int128*)(&"A") /* rodata 0x1ba0860: i32x4={65, 0, 48, 0} */;
            *(__int128*)(call_20_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE");
            *(__int128*)((char*)(call_20_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE") + 0x10);
            *(__int128*)((char*)(call_20_1) + 0x20) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_80S_BOOMBOX_POWER_OF_LOVE") + 0x20);
            *(uint8_t*)((char*)(call_20_1) + 0x30) = 0;
            sub_105cef0(&local_80, /* sret_x8= */ &local_78);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
            sub_6614f0(x21, x22);
            RtWeakPtr_Reset_0x14d9154(&local_78);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            sso_80 = "animation";
            sub_661c00(x21, &sso_80, 2);
            goto loc_127aa28;
        }
        goto loc_127af7c;
        loc_127a3f0:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 16;
        local_81 = 0x6465627563656369;
        local_89 = 0;
        auto vcall_23_3 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
        x21 = (int64_t)((arg0 + 544));
        x22 = (int64_t)(((int32_t)(vcall_23_3)));
        x25 = 0x6465627563656369;
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x22) == -1) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x22 == 0) {
                auto call_27_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_27_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_27_1) + 0x20) = 0;
                *(int64_t*)((call_27_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x198) = call_27_1;
                *(int64_t*)((char*)(call_27_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_27_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_27_1) + 0x38) = 0;
                *(int64_t*)(call_27_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_27_1) + 0x8) = (call_27_1 + 0x10);
                *(int32_t*)((char*)(call_27_1) + 0x3c) = -1;
                x22 = (int64_t)(call_27_1);
            }
            sso_80 = "planttarget_iceblock";
            auto call_28_1 = sub_5d08ec((x22 + 8), &sso_80);
            x23 = (int64_t)(call_28_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
            }
            sub_10b035c(arg0, /* sret_x8= */ &local_78);
            RtWeakPtr_InitNull_0x14d90dc(&local_28);
            RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_48);
            auto call_70_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_28, local_78, local_7c);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_70_6 = GridItemPlantConditionTarget_getRtClass_0xc94704();
            auto vcall_70_7 = call_70_4->vfunc_4(call_70_6);
            *(int32_t*)((char*)(((((vcall_70_7) & 1) != 0) ? call_70_4 : 0)) + 0x198) = 6;
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_80);
            sub_133e6c4(((((vcall_70_7) & 1) != 0) ? call_70_4 : 0), &local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 16;
            local_81 = (int64_t)(x25);
            local_89 = 0;
            auto call_70_15 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_70_15);
            x22 = (int64_t)(call_70_4);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x22 + 8));
            RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            local_80 = 0;
            local_88 = 0x41a00000;
            x21->vfunc_3(arg0, &local_80, 1);
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 10;
            local_81 = 0x736f7266;
            local_85 = 116;
            auto vcall_72_6 = ((RtObject*)((arg0 + 576)))->vfunc_12(&local_80);
            x21 = (int64_t)((arg0 + 576));
            x22 = (int64_t)(((int32_t)(vcall_72_6)));
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (((int32_t)x22) != -1) {
                local_80 = 0;
                local_88 = 0;
                local_90 = 0;
                local_80 = 10;
                local_81 = 0x736f7266;
                local_85 = 116;
                auto call_75_1 = sub_6622f0(x21, &local_80);
                x21 = (int64_t)(call_75_1);
                if (((local_80) & 1) != 0) {
                    operator_delete@plt(local_90);
                }
                sso_80 = "chill_stage2";
                sub_661dc8(x21, &sso_80, 2);
            }
            goto loc_127af74;
        }
        goto loc_127af7c;
        loc_127a51c:
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 6;
        local_81 = 0x74656e;
        auto call_30_3 = sub_6622f0((arg0 + 576), &local_80);
        x21 = (int64_t)(call_30_3);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        auto call_32_1 = operator_new@plt(48);
        local_90 = (int64_t)(call_32_1);
        *(__int128*)(&local_80) = *(__int128*)(&"1") /* rodata 0x1b901e0: i32x4={49, 0, 43, 0} */;
        *(__int128*)((char*)(call_32_1) + 0x1b) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT") + 0x1b);
        *(__int128*)(call_32_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_ROMAN_IMP_NET_EFFECT") + 0x10);
        *(uint8_t*)((char*)(call_32_1) + 0x2b) = 0;
        sub_105cef0(&local_80, /* sret_x8= */ &local_78);
        x22 = (int64_t)RtWeakPtr_Resolve(&local_78);
        sub_6614f0(x21, x22);
        RtWeakPtr_Reset_0x14d9154(&local_78);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        local_80 = 0;
        local_88 = 0;
        local_80 = 10;
        local_81 = 0x52415453;
        local_85 = 84;
        local_48 = 0;
        local_48 = 8;
        local_90 = 0;
        local_58 = 0;
        sub_661c5c(x21, &local_80, &local_48);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        x8 = (int64_t)(*(int64_t*)(x21));
        x9 = 0x41200000;
        goto loc_127aa40;
        loc_127a608:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_94();
        ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_95(0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 10;
        local_81 = 0x63756173;
        local_85 = 101;
        auto vcall_35_4 = ((RtObject*)((arg0 + 544)))->vfunc_12(&local_80);
        x21 = (int64_t)((arg0 + 544));
        x22 = (int64_t)(((int32_t)(vcall_35_4)));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (((int32_t)x22) == -1) {
            x22 = (int64_t)(*(int64_t*)(&g_data_0x256a198));
            if (x22 == 0) {
                auto call_39_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_39_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x20) = 0;
                *(int64_t*)((call_39_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x23) + 0x198) = call_39_1;
                *(int64_t*)((char*)(call_39_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_39_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_39_1) + 0x38) = 0;
                *(int64_t*)(call_39_1) = &vtable_ObjectTypeDirectory_GridItemType;
                *(int64_t*)((char*)(call_39_1) + 0x8) = (call_39_1 + 0x10);
                *(int32_t*)((char*)(call_39_1) + 0x3c) = -1;
                x22 = (int64_t)(call_39_1);
            }
            sso_80 = "planttarget_sauce";
            auto call_40_1 = sub_5d08ec((x22 + 8), &sso_80);
            x23 = (int64_t)(call_40_1);
            if ((x22 + 16) != x23) {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
                RtWeakPtr_CopyAssign_0x14d920c(&local_48, (x23 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_48);
            }
            sub_10b035c(arg0, /* sret_x8= */ &local_78);
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_48);
            auto call_82_4 = sub_aa2550(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_40, local_78, local_7c);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            auto call_82_6 = GridItemPlantConditionTarget_getRtClass_0xc94704();
            auto vcall_82_7 = call_82_4->vfunc_4(call_82_6);
            *(int32_t*)((char*)(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0)) + 0x198) = 16;
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (arg0 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, &local_80);
            sub_133e6c4(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0), &local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            *(int32_t*)((char*)(((((vcall_82_7) & 1) != 0) ? call_82_4 : 0)) + 0x24) = 1;
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 10;
            local_81 = 0x63756173;
            local_85 = 101;
            auto call_82_15 = sub_6622f0(x21, &local_80);
            x21 = (int64_t)(call_82_15);
            x22 = (int64_t)(call_82_4);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_30);
            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x22 + 8));
            RtWeakPtr_CopyAssign_0x14d920c((x21 + 32), &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            local_80 = 0;
            local_88 = 0x41a00000;
            x21->vfunc_3(arg0, &local_80, 1);
            goto loc_127af74;
        }
        goto loc_127af7c;
        loc_127a89c:
        arg0->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) | 4)));
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x80));
        goto loc_127a13c;
        // 0x127a0bc..0x127b210: 1109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 182 basic blocks (59 unwind)
    }

    // helper @ 0x129c238 (16 bytes, 4 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_129c238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)((*(int64_t*)((char*)(arg0) + 0x20) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 4))) + 0xc) = farg0;
        return;
        // 0x129c238..0x129c248: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x140461c (436 bytes, 109 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_140461c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg0);
        if (v0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = Effect_PopAnim_getRtClass_0x1230edc();
            sub_aa1efc(call_1_1, call_1_2);
            sub_105cef0(arg0, /* sret_x8= */ &local_10);
            x23 = (int64_t)(call_1_5);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_10);
            sub_123251c(x22, x23, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            sub_ac46dc(x22, sp, -1);
            *(int32_t*)((char*)(x22) + 0x1c) = ((int32_t)x21);
            sub_12328b8(x22, arg2, 0, 3.4028235e+38f);
            sub_ac4cb8(x22, 0);
            sub_ac4638(x22, 0);
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            auto call_5_9 = RtWeakPtr_CopyAssign_0x14d920c(sret_x8, (x22 + 8));
            x0 = (int64_t)(call_5_9);
            goto loc_140476c;
        }
        auto call_6_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_6_1);
        loc_140476c:
        return x0;
        // 0x140461c..0x14047d0: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x14063d0 (80 bytes, 20 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_14063d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        auto call_0_1 = sub_ce4d8c();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            auto call_1_2 = LastStandMinigameModule_getRtClass_0x965c54();
            auto call_1_3 = sub_a84a1c(*(int64_t*)((char*)(call_1_1) + 0x3e0), call_1_2);
            if (call_1_3 != 0) {
                auto call_2_1 = sub_96a110();
                x8 = (int64_t)((((int32_t)(call_2_1)) ^ 1));
                goto loc_1406410;
            }
        }
        x8 = 0;
        loc_1406410:
        return (((int32_t)x8) & 1);
        // 0x14063d0..0x1406420: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14ce714 (368 bytes, 92 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ce714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d2 = 0.0, d3 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_40 = 0;
        *(__int128*)(&local_10) = *(float*)(arg1);
        *(__int128*)(&local_20) = simd_pack_f32x2((0.0f * *(float*)(arg1)), ((0.0f - *(float*)(arg2)) * *(float*)(arg1)));
        *(__int128*)(&local_30) = *(float*)((char*)(arg1) + 0x4);
        *(__int128*)(&local_40) = ((0.0f - *(float*)((char*)(arg2) + 0x4)) * *(float*)((char*)(arg1) + 0x4));
        auto call_0_1 = sinf@plt(arg0, farg0, (0.0f - *(float*)((char*)(arg2) + 0x4)), simd_pack_f32x2(0.0f, (0.0f - *(float*)(arg2))), 0.0f);
        *(double*)(&local_0) = call_0_1;
        auto call_0_2 = cosf@plt(farg0);
        d2 = (double)(simd_zip1_2s(*(__int128*)(&local_10), *(__int128*)(&local_20))); // 0x14ce79c
        double fv0_3 = simd_pack_f32x2((simd_lane_f32(d2, 0) * (-*(__int128*)(&local_0))), (simd_lane_f32(d2, 1) * (-*(__int128*)(&local_0))));
        double fv0_4 = simd_pack_f32x2(((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)), ((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)));
        double fv0_5 = simd_pack_f32x2(((*(float*)(&local_30) * 0.0f) * *(float*)(&local_0)), (*(float*)(&local_30) * *(float*)(&local_0)));
        double fv0_6 = simd_pack_f32x2((((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)) + 0.0f), (((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)) + 1.0f));
        float vl0_7_x = ((simd_lane_f32(d2, 0) * call_0_2) + ((*(float*)(&local_30) * 0.0f) * *(float*)(&local_0)));
        float vl0_8_y = ((simd_lane_f32(d2, 1) * call_0_2) + (*(float*)(&local_30) * *(float*)(&local_0)));
        float vl0_9_x = ((simd_lane_f32(d2, 0) * (-*(__int128*)(&local_0))) + ((*(float*)(&local_30) * 0.0f) * call_0_2));
        float vl0_10_y = ((simd_lane_f32(d2, 1) * (-*(__int128*)(&local_0))) + (*(float*)(&local_30) * call_0_2));
        *(float*)((char*)(sret_x8) + 0x18) = ((*(__int128*)(&local_20) + (0.0f * (*(float*)(&local_30) * 0.0f))) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x1c) = (((*(float*)(&local_20) * 0.0f) + (*(float*)(&local_30) * 0.0f)) + 0.0f);
        *(float*)((char*)(sret_x8) + 0x20) = (((*(float*)(&local_24) * 0.0f) + (*(float*)(&local_40) * 0.0f)) + 1.0f);
        *(float*)(sret_x8) = (vl0_7_x + 0.0f);
        *(float*)((char*)(sret_x8) + 0x4) = (vl0_8_y + 0.0f);
        *(float*)((char*)(sret_x8) + 0xc) = (vl0_9_x + 0.0f);
        *(float*)((char*)(sret_x8) + 0x10) = (vl0_10_y + 0.0f);
        float fv0_11 = ((((call_0_2 * *(float*)(&local_24)) + (*(__int128*)(&local_0) * *(__int128*)(&local_40))) + 0.0f) + *(float*)(arg0));
        float fv0_12 = ((((call_0_2 * *(__int128*)(&local_40)) - (*(__int128*)(&local_0) * *(float*)(&local_24))) + 0.0f) + *(float*)((char*)(arg0) + 0x4));
        *(float*)((char*)(sret_x8) + 0x8) = fv0_11;
        *(float*)((char*)(sret_x8) + 0x14) = fv0_12;
        x0 = (int64_t)(call_0_2);
        s0 = (float)(fv0_12);
        s1 = (float)(fv0_11);
        if ((((int32_t)(((int32_t)(arg3)))) & 1) == 0) {
            d2 = (double)(simd_bit_16b(*(float*)(arg2), *(float*)(arg1), simd_splat_imm(0x8000000080000000))); // 0x14ce850
            d3 = (double)(simd_bit_16b(*(float*)((char*)(arg2) + 0x4), *(float*)((char*)(arg1) + 0x4), simd_splat_imm(0x8000000080000000))); // 0x14ce854
            *(float*)((char*)(sret_x8) + 0x8) = (s1 + d2);
            *(float*)((char*)(sret_x8) + 0x14) = (s0 + d3);
        }
        return x0;
        // 0x14ce714..0x14ce884: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2441b18) ---
    //   [0] 0xfa0664  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfa0884  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xfa234c  own implementation (rendered above); introduced by Sexy::RtObject; destructor (called by the deleting destructor in slot 3)
    //   [3] 0xfa2580  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xfa10bc  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0xfa3690  own implementation (rendered above); introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xfa3688  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0xfa2e30  own implementation (rendered above); introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0xfa25a4  own implementation (rendered above); introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xfa263c  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xfa34cc  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xfa3528  own implementation (rendered above); introduced by PlantFramework
    //   [43] 0x7c8bf8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [44] 0x7c8c84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [45] 0x7c9e48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [46] 0x7c9e5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [47] 0x7c8ba8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [48] 0x7c8bd0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [49] 0x7c9e64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [50] 0x7c9e6c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [51] 0x7c89d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [52] 0x7c9e78  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [53] 0x7c9ec4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [54] 0x7c8ccc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [55] 0x7c9ec8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [56] 0x7c9edc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x1022e04  own implementation (rendered above); introduced by PlantFramework
    //   [59] 0xfa4bfc  own implementation (rendered above); introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0x7c9f04  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x7c9f1c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [65] 0x7c9f24  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [66] 0x7c9f2c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [67] 0x7c9694  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [68] 0x7c9f34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [69] 0x7c9f3c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x1022e14  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0xfa3c30  own implementation (rendered above); introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xfa2684  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0xfa3ca8  own implementation (rendered above); introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xfa4e14  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0xfa2fd8  own implementation (rendered above); introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
