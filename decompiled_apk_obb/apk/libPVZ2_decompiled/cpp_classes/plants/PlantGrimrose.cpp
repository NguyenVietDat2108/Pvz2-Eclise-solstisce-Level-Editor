// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantGrimrose | VTable: 0x243d108 (221 virtual slots) | type_info 0x245b610 | sizeof: 0x128 (296 bytes)
// C++ name: PlantGrimrose
// Inheritance (RTTI primary bases): PlantGrimrose -> PlantStatefulFramework -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantGrimrose : public PlantStatefulFramework {
public:
    // Member Fields (12 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint8_t u8_a8; // +0xa8
    int64_t ptr_b8; // +0xb8
    int64_t ptr_c8; // +0xc8
    int64_t ptr_e0; // +0xe0
    int64_t m_previouslyTargetedZombiesForPF; // +0xf0 (PlantGrimrose :: std::set<RtWeakPtr<Zombie>>)
    int64_t m_previouslyTargetedZombiesForPF_end; // +0xf8 (PlantGrimrose::m_previouslyTargetedZombiesForPF.__end_ :: int64_t)
    int64_t m_previouslyTargetedZombiesForPF_cap; // +0x100 (PlantGrimrose::m_previouslyTargetedZombiesForPF.__end_cap_ :: int64_t)
    uint64_t m_shadowStretcher; // +0x108 (PlantGrimrose :: RtWeakPtr<ComponentVisualStretcher>)
    uint64_t m_targettedZombie; // +0x110 (PlantGrimrose :: RtWeakPtr<Zombie>)
    uint64_t m_lastOpenedShadowPortal; // +0x118 (PlantGrimrose :: RtWeakPtr<Effect_PopAnim>)
    int32_t m_numTimesActivated; // +0x120 (PlantGrimrose :: long)

    // vtable[0] @ 0xe9e3d8 (104 bytes, 26 instructions)
    // strings: ["PlantGrimrose"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586c50) = call_1_1;
            auto call_1_2 = PlantStatefulFramework_getRtClass_0xca38c0();
            call_1_1->vfunc_8("PlantGrimrose", call_1_2, &PlantGrimrose_construct_0xe9e440);
            PlantGrimrose_registerClass_0xe9e480();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c50));
        }
        return x0;
        // 0xe9e3d8..0xe9e440: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe9edec (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe9edec..0xe9edf4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x10193e8 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantGrimrose;
        RtWeakPtr_Reset_0x14d9154(&this->m_lastOpenedShadowPortal);
        RtWeakPtr_Reset_0x14d9154(&this->m_targettedZombie);
        RtWeakPtr_Reset_0x14d9154(&this->m_shadowStretcher);
        sub_102b3cc(&this->m_previouslyTargetedZombiesForPF, this->m_previouslyTargetedZombiesForPF_end);
        this->vtable = &vtable_PlantStatefulFramework;
        sub_ca6f84((this + 216), this->ptr_e0);
        sub_ca6fd0((this + 192), this->ptr_c8);
        if (((this->u8_a8) & 1) != 0) {
            operator_delete@plt(this->ptr_b8);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x10193e8..0x1019474: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1019474 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantGrimrose_vfunc_2_0x10193e8(this);
        return operator_delete@plt(this);
        // 0x1019474..0x1019498: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xea0658 (204 bytes, 51 instructions)
    // strings: ["PlantAnimRig_Grimrose"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        this->m_numTimesActivated = 0;
        GrimroseProps* props_0_1 = Get_GrimroseProps_0xea0724(this);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)(props_0_2);
        PlantAnimRig_Grimrose* cast_vcall_2_1 = rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x21));
        cast_vcall_2_1->m_timesCanBeUsedWhenNotBoosted = *(int64_t*)((char*)(x20) + 0x1c8);
        sub_ca66cc(this, 4, 0);
        return sub_ea088c(this);
        // 0xea0658..0xea0724: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xea0e00 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantStatefulFramework_vfunc_36_0xca6674(this);
        return sub_ea088c(this);
        // 0xea0e00..0xea0e24: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xea1364 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(((int32_t)(this->m_plant->m_state))) < (uint64_t)(16));
        // 0xea1364..0xea1378: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xea0e24 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto vcall_0_1 = this->vfunc_37() /* PlantGrimrose::vfunc_37 */;
        x19 = (int64_t)(this);
        if (((vcall_0_1) & 1) != 0) {
            auto vcall_1_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            if (((vcall_1_1) & 1) == 0) goto loc_ea0e70;
        }
        x19 = 0;
        loc_ea0e94:
        return (((int32_t)x19) & 1);
        loc_ea0e70:
        sub_ea0ed0(this, 1, /* sret_x8= */ sp);
        auto call_3_2 = sub_5d8abc(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((int32_t)(call_3_2)));
        goto loc_ea0e94;
        // 0xea0e24..0xea0ed0: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xea1338 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_41_0x7c8834(this);
        return sub_ca66cc(this, 16, 0);
        // 0xea1338..0xea1364: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xea1378 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        return sub_ca66cc(this, 4, 0);
        // 0xea1378..0xea13a4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xea13a4 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_87() /* PlantGrimrose::vfunc_87 */;
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0xea13a4..0xea13c8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x1019498 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1019498..0x10194a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0xea13d0 (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)((((int32_t)(this->m_plant->m_state)) - 11));
        if ((uint64_t)(((int32_t)(x8))) < (uint64_t)(5)) {
            if ((((int32_t)(((uint32_t)(27) >> (((int32_t)((((int32_t)x8) & 255))) & 31)))) & 1) != 0) {
                return 1;
            }
        }
        return sub_1271f48();
        // 0xea13d0..0xea1400: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[102] @ 0xea13c8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ea088c(this);
        // 0xea13c8..0xea13cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[103] @ 0xea13cc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ea088c(this);
        // 0xea13cc..0xea13d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xea0b1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ea0b20(this);
        // 0xea0b1c..0xea0b20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[141] @ 0xea3208 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_141(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        sub_14d90e4(sp, 0);
        sub_14d91c8(&this->m_targettedZombie, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_102b3cc(((this + 0xf8) - 8), *(int64_t*)((this + 0xf8)));
        *(int64_t*)((char*)((this + 0xf8)) - 0x8) = (this + 0xf8);
        *(int64_t*)((this + 0xf8)) = 0;
        *(int64_t*)((char*)((this + 0xf8)) + 0x8) = 0;
        PlantAnimRig* props_0_5 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)((this + 0xf8)) - 0xf0));
        auto vcall_0_6 = props_0_5->vfunc_33();
        x0 = (int64_t)(vcall_0_6);
        return x0;
        // 0xea3208..0xea32a8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[142] @ 0xea32a8 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_142(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_ea1400(this);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return sub_ca66cc(this, 11, 0);
        }
        return x0;
        // 0xea32a8..0xea32e4: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[176] @ 0xea32e4 (464 bytes, 116 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_176(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ea34b4(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xea32e4..0xea34b4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[177] @ 0xea36b4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_177(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea36b4..0xea36b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[178] @ 0xea36b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_178(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea36b8..0xea36bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[179] @ 0xea36bc (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_179(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        auto call_0_1 = sub_ea1400(this);
        if (((call_0_1) & 1) != 0) {
            x1 = 12;
        } else {
            x1 = 14;
        }
        return sub_ca66cc(this, x1, 0);
        // 0xea36bc..0xea36f4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[180] @ 0xea36f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_180(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea36f4..0xea36f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[181] @ 0xea36f8 (484 bytes, 121 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // floats: [0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_181(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ea38dc(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_ea1608(this);
        auto call_8_4 = sub_ea18dc(this, 0.0f);
        x0 = (int64_t)(call_8_4);
        return x0;
        // 0xea36f8..0xea38dc: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[182] @ 0xea3ad8 (724 bytes, 181 instructions)
    // floats: [20,0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_182(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_targettedZombie, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(&this->m_targettedZombie);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_ea3b54;
            }
        }
        x21 = 0;
        loc_ea3b54:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_ea0b20(this, x21);
        if (((call_4_2) & 1) != 0) {
            auto call_5_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_1, x20, /* sret_x8= */ sp);
            auto call_5_3 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)(call_5_1);
            if (((call_5_3) & 1) != 0) goto loc_ea3bbc;
            auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_6_1)));
            x0 = (int64_t)(call_6_2);
            if (x0 == 0) goto loc_ea3bbc;
            auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x21 = (int64_t)(call_7_1);
            goto loc_ea3bc0;
        }
        x1 = 14;
        loc_ea3d34:
        auto call_24_1 = sub_ca66cc(this, x1, 0);
        x0 = (int64_t)(call_24_1);
        loc_ea3d40:
        return x0;
        loc_ea3bbc:
        x21 = 0;
        loc_ea3bc0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_10_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_2, &this->m_shadowStretcher, /* sret_x8= */ sp);
        auto call_10_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        int64_t prev_x21_10 = x21;
        x21 = (int64_t)(&this->m_shadowStretcher);
        x22 = (int64_t)(call_10_2);
        s8 = (float)(*(float*)((char*)(prev_x21_10) + 0x18));
        s9 = (float)(*(float*)((char*)(prev_x21_10) + 0x1c));
        if (((call_10_4) & 1) == 0) {
            auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_11_1)));
            x0 = (int64_t)(call_11_2);
            if (x0 != 0) {
                auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_12_1);
                goto loc_ea3c1c;
            }
        }
        x22 = 0;
        loc_ea3c1c:
        RtWeakPtr_Reset_0x14d9154(sp, 20.0f, 0.0f);
        sub_8e09e4(x22, (s8 + 20.0f), (s9 + 0.0f));
        x22 = (int64_t)RtWeakPtr_Resolve(x21);
        auto call_18_2 = sub_8e0764(x21);
        x0 = (int64_t)(call_18_2);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_ea1ea4(this, x21);
            this->m_numTimesActivated = ((int32_t)((((int32_t)(this->m_numTimesActivated)) + 1)));
            sub_14d90e4(sp, 0);
            sub_14d91c8(x20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x1 = 13;
            goto loc_ea3d34;
        }
        goto loc_ea3d40;
        // 0xea3ad8..0xea3dac: 181 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 38 basic blocks (9 unwind)
    }

    // vtable[183] @ 0xea3dac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_183(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea3dac..0xea3db0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[184] @ 0xea3db0 (464 bytes, 116 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_184(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ea38dc(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xea3db0..0xea3f80: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[185] @ 0xea3f80 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_185(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea3f80..0xea3f84: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[186] @ 0xea3f84 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_186(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea3f84..0xea3f88: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[187] @ 0xea3f88 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_187(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_lastOpenedShadowPortal);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_ca66cc(this, 14, 0);
        // 0xea3f88..0xea3fc8: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[188] @ 0xea3fc8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_188(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea3fc8..0xea3fcc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[189] @ 0xea3fcc (464 bytes, 116 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_189(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ea38dc(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xea3fcc..0xea419c: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[190] @ 0xea419c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_190(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea419c..0xea41a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[191] @ 0xea41a0 (472 bytes, 118 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_191(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_ea1ad4(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (((x0) & 1) == 0) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_1_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            sub_ea4378(x20, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_9_2);
        }
        return x0;
        // 0xea41a0..0xea4378: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[192] @ 0xea4574 (600 bytes, 150 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_192(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_shadowStretcher);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x21 = (int64_t)(&this->m_shadowStretcher);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_8e0764(x20);
            x0 = (int64_t)(call_5_2);
            if (((x0) & 1) != 0) {
                sub_ea1d7c(this);
                PlantAnimRig* props_6_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x20 = (int64_t)(props_6_2);
                if (x20 != 0) {
                    x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_28, &local_20);
                std::string sso_8 = "onAnimStoppedCallback";
                sub_6fdddc(&local_30, &local_28, &sso_8);
                sub_ea4378(x20, &local_30);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                auto call_14_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_14_2);
            }
        }
        return x0;
        // 0xea4574..0xea47cc: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // vtable[193] @ 0xea47cc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_193(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea47cc..0xea47d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[194] @ 0xea47d0 (560 bytes, 140 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_194(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_shadowStretcher);
        x19 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_1_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            sub_ea38dc(x20, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_9_2);
            goto loc_ea4970;
        }
        GrimroseProps* props_10_1 = Get_GrimroseProps_0xea0724(this);
        auto call_10_2 = sub_127bbdc(this->m_plant);
        if (((int32_t)(this->m_numTimesActivated)) < ((int32_t)(*(int32_t*)(((((call_10_2) & 1) != 0) ? (props_10_1 + 460) : (props_10_1 + 456)))))) {
            x1 = 4;
        } else {
            x1 = 15;
        }
        auto call_13_1 = sub_ca66cc(this, x1, 0);
        x0 = (int64_t)(call_13_1);
        loc_ea4970:
        return x0;
        // 0xea47d0..0xea4a00: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // vtable[195] @ 0xea4a00 (244 bytes, 61 instructions)
    // strings: ["use_action","PlantAnimRig_Grimrose"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_195(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) goto loc_ea4a68;
        }
        return x0;
        loc_ea4a68:
        PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_3_1);
        PlantAnimRig_Grimrose* cast_vcall_5_1 = rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
        cast_vcall_5_1->m_numTimesUsed = ((int32_t)(this->m_numTimesActivated));
        return sub_ea088c(this);
        // 0xea4a00..0xea4af4: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[196] @ 0xea4afc (464 bytes, 116 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_196(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ea4ccc(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xea4afc..0xea4ccc: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[197] @ 0xea4ec4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_197(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea4ec4..0xea4ec8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[198] @ 0xea4ec8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_198(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea4ec8..0xea4ecc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[199] @ 0xea4ecc (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_199(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1273244(this->m_plant, 0x800000000, 0);
        // 0xea4ecc..0xea4edc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[200] @ 0xea4edc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_200(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea4edc..0xea4ee0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[201] @ 0xea4ee0 (468 bytes, 117 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_201(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        sub_ea1d7c(this);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_2);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ea50b4(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xea4ee0..0xea50b4: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[202] @ 0xea52ac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_202(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea52ac..0xea52b0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[203] @ 0xea52b0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_203(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea52b0..0xea52b4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xea52b4 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        auto call_0_1 = sub_ea1400(this);
        if (((call_0_1) & 1) != 0) {
            x1 = 17;
        } else {
            x1 = 19;
        }
        return sub_ca66cc(this, x1, 0);
        // 0xea52b4..0xea52ec: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[205] @ 0xea52ec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea52ec..0xea52f0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xea52f0 (604 bytes, 151 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_shadowStretcher);
        x20 = (int64_t)(&this->m_shadowStretcher);
        if (((call_0_1) & 1) == 0) {
            sub_ea1608(this);
            PlantAnimRig* props_1_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x21 = (int64_t)(props_1_2);
            if (x21 != 0) {
                x21 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x21));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            sub_ea554c(x21, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_8e075c(x20);
        auto call_14_3 = sub_ea18dc(this);
        x0 = (int64_t)(call_14_3);
        return x0;
        // 0xea52f0..0xea554c: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // vtable[207] @ 0xea5744 (772 bytes, 193 instructions)
    // floats: [20,0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_targettedZombie, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(&this->m_targettedZombie);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_ea57c0;
            }
        }
        x21 = 0;
        loc_ea57c0:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_ea0b20(this, x21);
        if (((call_4_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_9_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_2, &this->m_shadowStretcher, /* sret_x8= */ sp);
            auto call_9_4 = RtWeakPtr_IsNull_0x14d926c(sp);
            int64_t prev_x21_9 = x21;
            x21 = (int64_t)(&this->m_shadowStretcher);
            x22 = (int64_t)(call_9_2);
            s8 = (float)(*(float*)((char*)(prev_x21_9) + 0x18));
            s9 = (float)(*(float*)((char*)(prev_x21_9) + 0x1c));
            if (((call_9_4) & 1) == 0) {
                auto call_10_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_10_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_10_1)));
                x0 = (int64_t)(call_10_2);
                if (x0 != 0) {
                    auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x22 = (int64_t)(call_11_1);
                    goto loc_ea5880;
                }
            }
            x22 = 0;
            loc_ea5880:
            RtWeakPtr_Reset_0x14d9154(sp, 20.0f, 0.0f);
            sub_8e09e4(x22, (s8 + 20.0f), (s9 + 0.0f));
            x22 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_17_2 = sub_8e0764(x21);
            x0 = (int64_t)(call_17_2);
            if (((x0) & 1) == 0) goto loc_ea59dc;
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_ea1ea4(this, x21);
            sub_1039254(&this->m_previouslyTargetedZombiesForPF, x20, x20);
            sub_14d90e4(sp, 0);
            sub_14d91c8(x20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            GrimroseProps* props_22_7 = Get_GrimroseProps_0xea0724(this);
            if ((uint64_t)(this->m_previouslyTargetedZombiesForPF_cap) < (uint64_t)(props_22_7->MaxPlantfoodKills)) {
                auto call_23_1 = sub_ea1400(this);
                if (((call_23_1) & 1) != 0) {
                    goto loc_ea59d8;
                }
            }
        }
        loc_ea59d8:
        auto call_26_1 = sub_ca66cc();
        x0 = (int64_t)(call_26_1);
        loc_ea59dc:
        return x0;
        // 0xea5744..0xea5a48: 193 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (9 unwind)
    }

    // vtable[208] @ 0xea5a48 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea5a48..0xea5a4c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xea5a4c (464 bytes, 116 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ea554c(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xea5a4c..0xea5c1c: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[210] @ 0xea5c1c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_210(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea5c1c..0xea5c20: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[211] @ 0xea5c20 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_211(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea5c20..0xea5c24: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[212] @ 0xea5c24 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_212(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_lastOpenedShadowPortal);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return x0;
        }
        return sub_ca66cc(this, 19, 0);
        // 0xea5c24..0xea5c64: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[213] @ 0xea5c64 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_213(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea5c64..0xea5c68: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[214] @ 0xea5c68 (464 bytes, 116 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_214(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(this);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "onAnimStoppedCallback";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_ea554c(x20, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_8_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0xea5c68..0xea5e38: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[215] @ 0xea5e38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_215(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea5e38..0xea5e3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[216] @ 0xea5e3c (472 bytes, 118 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_216(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_ea1ad4(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (((x0) & 1) == 0) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_1_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            sub_ea6014(x20, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_9_2);
        }
        return x0;
        // 0xea5e3c..0xea6014: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[217] @ 0xea6210 (600 bytes, 150 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_217(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_shadowStretcher);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        x21 = (int64_t)(&this->m_shadowStretcher);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_5_2 = sub_8e0764(x20);
            x0 = (int64_t)(call_5_2);
            if (((x0) & 1) != 0) {
                sub_ea1d7c(this);
                PlantAnimRig* props_6_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x20 = (int64_t)(props_6_2);
                if (x20 != 0) {
                    x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
                }
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_28, &local_20);
                std::string sso_8 = "onAnimStoppedCallback";
                sub_6fdddc(&local_30, &local_28, &sso_8);
                sub_ea6014(x20, &local_30);
                if (((local_38) & 1) != 0) {
                    operator_delete@plt(local_48);
                }
                RtWeakPtr_Reset_0x14d9154(&local_30);
                RtWeakPtr_Reset_0x14d9154(&local_28);
                auto call_14_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                x0 = (int64_t)(call_14_2);
            }
        }
        return x0;
        // 0xea6210..0xea6468: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // vtable[218] @ 0xea6468 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_218(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea6468..0xea646c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[219] @ 0xea646c (496 bytes, 124 instructions)
    // strings: ["PlantAnimRig_Grimrose","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_219(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_shadowStretcher);
        x19 = (int64_t)(this);
        if (((call_0_1) & 1) != 0) {
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_1_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x20));
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            sub_ea554c(x20, &local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_9_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_9_2);
            goto loc_ea65cc;
        }
        auto vcall_10_1 = this->vfunc_42() /* PlantGrimrose::vfunc_42 */;
        x0 = (int64_t)(vcall_10_1);
        loc_ea65cc:
        return x0;
        // 0xea646c..0xea665c: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // vtable[220] @ 0xea665c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_220(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xea665c..0xea6660: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8e01d0 (472 bytes, 118 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e01d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int32_t*)((char*)(arg0) + 0x160) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x158) = 0;
        *(uint8_t*)((char*)(arg0) + 0x164) = 0;
        sub_8e0504(arg0, 0);
        sub_8e03c4((arg0 + 64), arg1);
        *(int32_t*)((char*)(arg0) + 0x160) = 0x3f800000;
        sub_140461c((arg0 + 112), ((int32_t)(((int32_t)(arg2)))), (arg0 + 184), /* sret_x8= */ &local_8);
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 296), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_140461c((arg0 + 136), (((int32_t)(((int32_t)(arg2)))) + 1), (arg0 + 208), /* sret_x8= */ &local_8);
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 304), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        sub_140461c((arg0 + 160), (((int32_t)(((int32_t)(arg2)))) + 2), (arg0 + 232), /* sret_x8= */ &local_8);
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 312), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        auto call_0_18 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f);
        double fv0_19 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x100) * call_0_18), (*(float*)((char*)(arg0) + 0x104) * call_0_18));
        *(float*)((char*)(arg0) + 0x140) = (*(float*)((char*)(arg0) + 0x100) * call_0_18);
        *(float*)((char*)(arg0) + 0x144) = (*(float*)((char*)(arg0) + 0x104) * call_0_18);
        auto call_0_20 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, *(double*)((char*)(arg0) + 0x100));
        double fv0_21 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x108) * call_0_20), (*(float*)((char*)(arg0) + 0x10c) * call_0_20));
        *(float*)((char*)(arg0) + 0x148) = (*(float*)((char*)(arg0) + 0x108) * call_0_20);
        *(float*)((char*)(arg0) + 0x14c) = (*(float*)((char*)(arg0) + 0x10c) * call_0_20);
        auto call_0_22 = sub_6d0dd4(*(int64_t*)(0x25a4618), 1.0f, *(double*)((char*)(arg0) + 0x108));
        double fv0_23 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x110) * call_0_22), (*(float*)((char*)(arg0) + 0x114) * call_0_22));
        *(float*)((char*)(arg0) + 0x150) = (*(float*)((char*)(arg0) + 0x110) * call_0_22);
        *(float*)((char*)(arg0) + 0x154) = (*(float*)((char*)(arg0) + 0x114) * call_0_22);
        auto call_0_24 = sub_8e0504(arg0, 0, fv0_23, *(double*)((char*)(arg0) + 0x110));
        x0 = (int64_t)(call_0_24);
        return x0;
        // 0x8e01d0..0x8e03a8: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (3 unwind)
    }

    // helper @ 0x8e03a8 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e03a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int32_t*)((char*)(arg0) + 0x158) = 0;
        *(int32_t*)((char*)(arg0) + 0x160) = 0x3f800000;
        *(uint8_t*)((char*)(arg0) + 0x164) = 0;
        return sub_8e0504(arg0, 0);
        // 0x8e03a8..0x8e03c4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e03c4 (320 bytes, 80 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e03c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 8), (arg1 + 8));
        if (arg0 != arg1) {
            sub_763274((arg0 + 16), *(int64_t*)((char*)(arg1) + 0x10), *(int64_t*)((char*)(arg1) + 0x18));
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? (arg1 + 49) : *(int64_t*)((char*)(arg1) + 0x40));
            auto v1_3 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x30))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x30)) >> 1) : *(int64_t*)((char*)(arg1) + 0x38));
            sub_5afa28((arg0 + 48), v1_2, v1_3);
            auto v1_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? (arg1 + 73) : *(int64_t*)((char*)(arg1) + 0x58));
            auto v1_6 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x48))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x48)) >> 1) : *(int64_t*)((char*)(arg1) + 0x50));
            sub_5afa28((arg0 + 72), v1_5, v1_6);
            auto v1_8 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? (arg1 + 97) : *(int64_t*)((char*)(arg1) + 0x70));
            auto v1_9 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x60)) >> 1) : *(int64_t*)((char*)(arg1) + 0x68));
            sub_5afa28((arg0 + 96), v1_8, v1_9);
            auto v1_11 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) & 1) == 0) ? (arg1 + 121) : *(int64_t*)((char*)(arg1) + 0x88));
            auto v1_12 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x78)) >> 1) : *(int64_t*)((char*)(arg1) + 0x80));
            sub_5afa28((arg0 + 120), v1_11, v1_12);
            auto v1_14 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x90))) & 1) == 0) ? (arg1 + 145) : *(int64_t*)((char*)(arg1) + 0xa0));
            auto v1_15 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x90))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x90)) >> 1) : *(int64_t*)((char*)(arg1) + 0x98));
            sub_5afa28((arg0 + 144), v1_14, v1_15);
            auto v1_17 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8))) & 1) == 0) ? (arg1 + 169) : *(int64_t*)((char*)(arg1) + 0xb8));
            auto v1_18 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xa8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xb0));
            sub_5afa28((arg0 + 168), v1_17, v1_18);
        } else {
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)));
        }
        *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
        *(__int128*)((char*)(arg0) + 0xc0) = *(__int128*)((char*)(arg1) + 0xc0);
        return arg0;
        // 0x8e03c4..0x8e0504: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x8e0504 (464 bytes, 116 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e0504(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = sub_5d8abc((arg0 + 296));
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        x22 = (int64_t)((arg0 + 296));
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_ac4638(x21, (((int32_t)x19) & 1));
        }
        auto call_6_1 = sub_5d8abc((arg0 + 304));
        x22 = (int64_t)((arg0 + 304));
        if (((call_6_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x22);
            sub_ac4638(x21, (((int32_t)x19) & 1));
        }
        auto call_12_1 = sub_5d8abc((arg0 + 312));
        x0 = (int64_t)(call_12_1);
        x21 = (int64_t)((arg0 + 312));
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x21);
            auto call_17_2 = sub_ac4638(x20, (((int32_t)x19) & 1));
            x0 = (int64_t)(call_17_2);
        }
        return x0;
        // 0x8e0504..0x8e06d4: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x8e0744 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e0744(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e0744..0x8e0750: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e0750 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e0750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e0750..0x8e075c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e075c (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e075c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x8e075c..0x8e0764: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x8e0764 (96 bytes, 24 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e0764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0;
        double fv0_1 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x120) - *(float*)((char*)(arg0) + 0x118)), (*(float*)((char*)(arg0) + 0x124) - *(float*)((char*)(arg0) + 0x11c)));
        float vl0_2_x = ((*(float*)((char*)(arg0) + 0x120) - *(float*)((char*)(arg0) + 0x118)) * (*(float*)((char*)(arg0) + 0x120) - *(float*)((char*)(arg0) + 0x118)));
        float vl0_3_y = ((*(float*)((char*)(arg0) + 0x124) - *(float*)((char*)(arg0) + 0x11c)) * (*(float*)((char*)(arg0) + 0x124) - *(float*)((char*)(arg0) + 0x11c)));
        nzcv = arm64_fcmp_nzcv(sqrtf((vl0_2_x + vl0_3_y)), sqrtf((vl0_2_x + vl0_3_y))); // 0x8e0788
        s0 = (float)(sqrtf((vl0_2_x + vl0_3_y)));
        s1 = (float)((vl0_2_x + vl0_3_y));
        if __overflow(s0, s0) {
            auto call_1_1 = sqrtf@plt(d1);
            s0 = (float)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x158), s0); // 0x8e07a4
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x158), 0.0f); // 0x8e07ac
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x160), 0.0f); // 0x8e07b4
        auto v2_1 = ((*(float*)((char*)(arg0) + 0x160) > 0.0f) ? ((int32_t)((*(float*)((char*)(arg0) + 0x158) >= s0))) : ((int32_t)((*(float*)((char*)(arg0) + 0x158) <= 0.0f))));
        return v2_1;
        // 0x8e0764..0x8e07c4: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x8e07f4 (248 bytes, 62 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e07f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        nzcv = arm64_fcmp_nzcv(sqrtf((((farg2 - farg0) * (farg2 - farg0)) + ((farg3 - farg1) * (farg3 - farg1)))), sqrtf((((farg2 - farg0) * (farg2 - farg0)) + ((farg3 - farg1) * (farg3 - farg1))))); // 0x8e0848
        *(float*)(&local_c) = farg4;
        s0 = (float)(sqrtf((((farg2 - farg0) * (farg2 - farg0)) + ((farg3 - farg1) * (farg3 - farg1)))));
        s1 = (float)((((farg2 - farg0) * (farg2 - farg0)) + ((farg3 - farg1) * (farg3 - farg1))));
        if __overflow(s0, s0) {
            auto call_1_1 = sqrtf@plt(d1);
            s0 = (float)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, farg4); // 0x8e0860
        *(float*)(&local_14) = s0;
        *(float*)((char*)(arg0) + 0x118) = farg0;
        *(float*)((char*)(arg0) + 0x11c) = farg1;
        *(float*)((char*)(arg0) + 0x120) = farg2;
        *(float*)((char*)(arg0) + 0x124) = farg3;
        local_10 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)(((s0 > farg4) ? &local_c : &local_14)), 0.0f); // 0x8e0894
        auto v2_1 = ((*(float*)(((s0 > farg4) ? &local_c : &local_14)) > 0.0f) ? ((s0 > farg4) ? &local_c : &local_14) : &local_10);
        *(int32_t*)((char*)(arg0) + 0x160) = 0x3f800000;
        *(int32_t*)((char*)(arg0) + 0x158) = ((int32_t)(*(int32_t*)(v2_1)));
        *(uint8_t*)((char*)(arg0) + 0x164) = 1;
        auto call_2_2 = sub_8e0504(arg0, 1, *(float*)(((s0 > farg4) ? &local_c : &local_14)));
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x8e07f4..0x8e08ec: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x8e08ec (248 bytes, 62 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e08ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_c = 0;
        nzcv = arm64_fcmp_nzcv(sqrtf((((farg2 - farg0) * (farg2 - farg0)) + ((farg3 - farg1) * (farg3 - farg1)))), sqrtf((((farg2 - farg0) * (farg2 - farg0)) + ((farg3 - farg1) * (farg3 - farg1))))); // 0x8e0940
        *(float*)(&local_c) = farg4;
        s0 = (float)(sqrtf((((farg2 - farg0) * (farg2 - farg0)) + ((farg3 - farg1) * (farg3 - farg1)))));
        s1 = (float)((((farg2 - farg0) * (farg2 - farg0)) + ((farg3 - farg1) * (farg3 - farg1))));
        if __overflow(s0, s0) {
            auto call_1_1 = sqrtf@plt(d1);
            s0 = (float)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, farg4); // 0x8e0958
        *(float*)(&local_14) = s0;
        *(float*)((char*)(arg0) + 0x118) = farg0;
        *(float*)((char*)(arg0) + 0x11c) = farg1;
        *(float*)((char*)(arg0) + 0x120) = farg2;
        *(float*)((char*)(arg0) + 0x124) = farg3;
        local_10 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)(((s0 > farg4) ? &local_c : &local_14)), 0.0f); // 0x8e098c
        auto v2_1 = ((*(float*)(((s0 > farg4) ? &local_c : &local_14)) > 0.0f) ? ((s0 > farg4) ? &local_c : &local_14) : &local_10);
        *(int32_t*)((char*)(arg0) + 0x160) = 0xbf800000;
        *(int32_t*)((char*)(arg0) + 0x158) = ((int32_t)(*(int32_t*)(v2_1)));
        *(uint8_t*)((char*)(arg0) + 0x164) = 1;
        auto call_2_2 = sub_8e0504(arg0, 1, *(float*)(((s0 > farg4) ? &local_c : &local_14)));
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x8e08ec..0x8e09e4: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x8e09e4 (180 bytes, 45 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e09e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        double d1 = 0.0;
        int64_t local_4 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x164))) != 0) {
            float fv1_1 = (((farg0 - *(float*)((char*)(arg0) + 0x118)) * (farg0 - *(float*)((char*)(arg0) + 0x118))) + ((farg1 - *(float*)((char*)(arg0) + 0x11c)) * (farg1 - *(float*)((char*)(arg0) + 0x11c))));
            nzcv = arm64_fcmp_nzcv(sqrtf(fv1_1), sqrtf(fv1_1)); // 0x8e0a38
            s0 = (float)(sqrtf(fv1_1));
            s1 = (float)(fv1_1);
            if __overflow(s0, s0) {
                auto call_2_1 = sqrtf@plt(d1);
                x0 = (int64_t)(call_2_1);
                s0 = (float)(call_2_1);
            }
            *(float*)(&local_4) = s0;
            *(float*)((char*)(arg0) + 0x120) = farg0;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x158), s0); // 0x8e0a5c
            *(float*)((char*)(arg0) + 0x124) = farg1;
            *(int32_t*)((char*)(arg0) + 0x158) = ((int32_t)(*(int32_t*)(((*(float*)((char*)(arg0) + 0x158) < s0) ? (arg0 + 344) : &local_4))));
        }
        return x0;
        // 0x8e09e4..0x8e0a98: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xaae328 (256 bytes, 64 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aae328(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_4 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        local_10 = (int64_t)((v0_1 + 16));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) * 76))) + 222))))));
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(*(int32_t*)(arg1))) << 6))) + 232))))));
        *(float*)(&local_4) = fv0_2;
        auto call_0_3 = sub_aad2c0(arg0, sp, &local_10);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(call_0_3);
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_aae3c4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aae3c0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aae3c0:
        ((auto(*)(...))(x8))(x0);
        loc_aae3c4:
        return x19;
        // 0xaae328..0xaae428: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xbba034 (152 bytes, 38 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bba034(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if (x0 == 0) goto loc_bba0a0;
            auto vcall_2_1 = x0->vfunc_6(sp);
            x0 = (int64_t)(vcall_2_1);
            goto loc_bba078;
        }
        x0 = 0;
        loc_bba078:
        return (((int32_t)x0) & 1);
        loc_bba0a0:
        auto call_7_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_7_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_7_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0xbba034..0xbba0cc: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc1a0dc (28 bytes, 7 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    static auto sub_c1a0dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xc1a0dc..0xc1a0f8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc40ba8 (272 bytes, 68 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c40ba8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        x21 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c));
        if (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x0) + 0x258) - *(int64_t*)((char*)(x0) + 0x250))) >> 4))) >= 1) {
            x20 = 0;
            x22 = 0;
            x23 = 1;
            d8 = (double)(simd_splat_gpr(0x7f7fffff));
            if (((int32_t)(*(uint8_t*)((char*)(x10) + 0))) == 0) {
            } else {
                loc_c40c14:
                *(double*)((char*)(x9) + x22) = d8;
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x23);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x20) = 0;
                auto call_4_1 = sub_c4bc48(arg0, ((int32_t)x20));
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            }
            loc_c40c3c:
            x20 = (int64_t)((x20 + 1));
            if (x20 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 4)))))) goto loc_c40c04;
        }
        if (((int32_t)x21) != 0) {
            auto vcall_7_1 = arg0->vfunc_200();
            x0 = (int64_t)(vcall_7_1);
            if (((x0) & 1) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x43c))) == 0) goto loc_c40c88;
            }
        }
        return x0;
        loc_c40c04: // loop header
        x22 = (int64_t)((x22 + 16));
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + x20))) == 0) goto loc_c40c3c;
        goto loc_c40c14;
        loc_c40c88:
        return sub_c40cc0(arg0, 44, 0, 3.4028235e+38f, 0.0f);
        // 0xc40ba8..0xc40cb8: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc4c700 (20 bytes, 5 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c700(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x1b))) != 0);
        // 0xc4c700..0xc4c714: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c828 (28 bytes, 7 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x80000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfff7ffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c828..0xc4c844: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc5a1b8 (324 bytes, 81 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5a1b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) + 1));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2));
        if (((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 2) + 1)) >> 62) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20));
            if ((uint64_t)(((int64_t)(x9) >> 2)) <= (uint64_t)(0x1ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 1)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 1)));
                if (x25 == 0) goto loc_c5a2d8;
                if (((uint64_t)(x25) >> 62) == 0) goto loc_c5a264;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x25 = 0x3fffffffffffffff;
            loc_c5a264:
            auto call_6_1 = operator_new@plt((x25 << 2));
            x0 = (int64_t)(call_6_1);
            x23 = (int64_t)(call_6_1);
            loc_c5a270: // loop header
            *(int32_t*)((x23 + (x24 << 2))) = ((int32_t)(*(int32_t*)(arg1)));
            x22 = (int64_t)((x23 + (x25 << 2)));
            x24 = (int64_t)(((x23 + (x24 << 2)) + 0x4));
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
        loc_c5a2d8:
        x23 = 0;
        goto loc_c5a270;
        // 0xc5a1b8..0xc5a2fc: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xca4a90 (476 bytes, 119 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca4a90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            loc_ca4b20: // loop header
            if ((uint64_t)(*(int64_t*)((char*)(x25) + 0x20)) > (uint64_t)(x21)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_ca4b18;
                goto loc_ca4b90;
            }
            if ((nzcv & 2u) != 0u) goto loc_ca4b54;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x24 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_ca4b54;
            x25 = (int64_t)(x8);
            goto loc_ca4b20;
        }
        x25 = (int64_t)(x24);
        loc_ca4b54:
        x22 = (int64_t)(*(int64_t*)(x24));
        if (x22 == 0) {
            loc_ca4b5c: // loop header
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
        loc_ca4bb8:
        *(int64_t*)((char*)(x22) + 0x28) = x19;
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x10));
        if (x22 != 0) {
            loc_ca4bc4: // loop header
            auto call_21_1 = sub_ca65e4(x20, x22);
            x21 = (int64_t)(call_21_1);
            if (x21 == 0) {
                x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x22 != 0) goto loc_ca4bc4;
                goto loc_ca4c38;
            }
            x8 = (int64_t)(*(int64_t*)(x21));
            if (*(int64_t*)((char*)(x21) + 0x8) != x8) {
                x20 = 0;
                x22 = 0;
                x24 = 0x2e8ba2e8ba2e8ba3;
                do {
                    sub_ca4c6c(x19, ((int32_t)x20), (x8 + x22));
                    x8 = (int64_t)(*(int64_t*)(x21));
                    x20 = (int64_t)((x20 + 1));
                    x22 = (int64_t)((x22 + 176));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x21) + 0x8) - x8)) >> 4) * x24)) > (uint64_t)(x20));
            }
        }
        loc_ca4c38:
        return x19;
        loc_ca4b18: // loop header
        x24 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        goto loc_ca4b20;
        loc_ca4b90:
        x22 = (int64_t)(*(int64_t*)(x25));
        x24 = (int64_t)(x25);
        if (x22 == 0) {
            goto loc_ca4b5c;
        }
        goto loc_ca4bb8;
        // 0xca4a90..0xca4c6c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0xca4c6c (372 bytes, 93 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca4c6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)((char*)(x0) + 0x10)) {
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_DelegateBase;
            *(int32_t*)(x24) = ((int32_t)(*(int32_t*)(x2)));
            *(__int128*)((char*)(x24) + 0x1c) = *(__int128*)((char*)(x2) + 0x1c);
            *(int64_t*)((char*)(x24) + 0x8) = &vtable_Sexy_Delegate1_PlantState;
            *(__int128*)((char*)(x24) + 0x10) = *(__int128*)((char*)(x2) + 0x10);
            *(int64_t*)((char*)(x24) + 0x30) = *(int64_t*)((char*)(x2) + 0x30);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x4c) = *(__int128*)((char*)(x2) + 0x4c);
            *(int64_t*)((char*)(x24) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)(x24) + 0x40) = *(__int128*)((char*)(x2) + 0x40);
            *(int64_t*)((char*)(x24) + 0x60) = *(int64_t*)((char*)(x2) + 0x60);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x24) + 0x7c) = *(__int128*)((char*)(x2) + 0x7c);
            *(int64_t*)((char*)(x24) + 0x68) = &vtable_Sexy_Delegate1_PlantState;
            *(__int128*)((char*)(x24) + 0x70) = *(__int128*)((char*)(x2) + 0x70);
            *(int64_t*)((x24 + 0x98)) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x8) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) + 0x10) = 0;
            *(int64_t*)((char*)((x24 + 0x98)) - 0x8) = *(int64_t*)((char*)(x2) + 0x90);
            x8 = (int64_t)((x2 + 0x98));
            x20 = (int64_t)((x24 + 0x98));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) != 0) goto loc_ca4d5c;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
            goto loc_ca4db8;
        }
        return sub_ca705c(arg0, x2);
        loc_ca4d5c:
        x21 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa0));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x2) + 0xa8));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_ca4da4;
                goto loc_ca4db4;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x24) + 0xa0) = x21;
            *(int64_t*)((char*)(x24) + 0xa8) = call_8_1;
            *(int64_t*)((char*)(x24) + 0x98) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_ca4da4:
            auto call_9_1 = memcpy@plt(x20, x22, x21);
            x0 = (int64_t)(call_9_1);
            loc_ca4db4:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_ca4db8:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 176);
            return x0;
        }
        throw_length_error_0x5ac64c(x20);
        // 0xca4c6c..0xca4de0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xca4de0 (5472 bytes, 1368 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca4de0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto call_0_1 = Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(int32_t*)((char*)(arg0) + 0x38) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int32_t*)((char*)(arg0) + 0x68) = 0;
        *(int64_t*)((char*)(arg0) + 0x88) = 0;
        *(int64_t*)((char*)(arg0) + 0x90) = 0;
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        *(int64_t*)((char*)(arg0) + 0xb0) = 0;
        *(int64_t*)((char*)(arg0) + 0xb8) = 0;
        *(int64_t*)(arg0) = &vtable_PlantStatefulFramework;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = &vtable_Sexy_Delegate1_PlantState;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_Delegate0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x78) = &vtable_Sexy_Delegate1_PlantState;
        *(int64_t*)((char*)(arg0) + 0x80) = 0;
        *(int64_t*)((arg0 + 0xa8)) = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = -1;
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)(arg0) + 0xd0) = 0;
        *(int64_t*)((char*)(arg0) + 0xc0) = (arg0 + 0xc8);
        *(int64_t*)((arg0 + 0xe0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) - 0x8) = (arg0 + 0xe0);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((arg0 + 0xe0) - 8));
        x21 = (int64_t)((arg0 + 192));
        x22 = 0;
        x24 = (int64_t)((arg0 + 0xc8));
        x25 = (int64_t)((arg0 + 0xe0));
        if (0 == 0) {
            auto call_1_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int32_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = arg0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(arg0) + 0xc0) = call_1_1;
            *(int64_t*)((char*)(arg0) + 0xc8) = call_1_1;
            auto call_1_2 = sub_5ad004(call_1_1, call_1_1);
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_1_2);
            x22 = (int64_t)(call_1_1);
        }
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1ba7f40) /* rodata 0x1ba7f40: i32x4={992, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = g_data_0xca73b8;
        x26 = (int64_t)(g_data_0xca73b8);
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(arg0);
            loc_ca4f1c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(2)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca4f14;
                goto loc_ca4fac;
            }
            if (((int32_t)x8) != 0) goto loc_ca4f54;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca4f54;
            x27 = (int64_t)(x8);
            goto loc_ca4f1c;
        }
        x27 = (int64_t)(arg0);
        x28 = (int64_t)(arg0);
        loc_ca4f54:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca4f5c: // loop header
            auto call_13_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_13_1) + 0x20) = 1;
            *(int32_t*)((char*)(call_13_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x40) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_13_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_13_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_18_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_18_1);
        }
        loc_ca4fd4:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1bbef90) /* rodata 0x1bbef90: i32x4={1032, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca5008: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(3)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5000;
                goto loc_ca509c;
            }
            if (((int32_t)x8) == 2) goto loc_ca5044;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5044;
            x27 = (int64_t)(x8);
            goto loc_ca5008;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5044:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca504c: // loop header
            auto call_30_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_30_1) + 0x20) = 2;
            *(int32_t*)((char*)(call_30_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x40) = 0;
            *(int64_t*)(call_30_1) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_30_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_30_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_30_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_30_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_35_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_35_1);
        }
        loc_ca50c4:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be0fb0) /* rodata 0x1be0fb0: i32x4={1072, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca50f8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(4)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca50f0;
                goto loc_ca518c;
            }
            if (((int32_t)x8) == 3) goto loc_ca5134;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5134;
            x27 = (int64_t)(x8);
            goto loc_ca50f8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5134:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca513c: // loop header
            auto call_47_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_47_1) + 0x20) = 3;
            *(int32_t*)((char*)(call_47_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x40) = 0;
            *(int64_t*)(call_47_1) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_47_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_47_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_47_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_47_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_52_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_52_1);
        }
        loc_ca51b4:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1000) /* rodata 0x1be1000: i32x4={1112, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca51e8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(5)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca51e0;
                goto loc_ca527c;
            }
            if (((int32_t)x8) == 4) goto loc_ca5224;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5224;
            x27 = (int64_t)(x8);
            goto loc_ca51e8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5224:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca522c: // loop header
            auto call_64_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_64_1) + 0x20) = 4;
            *(int32_t*)((char*)(call_64_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x40) = 0;
            *(int64_t*)(call_64_1) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_64_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_64_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_64_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_64_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_69_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_69_1);
        }
        loc_ca52a4:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1050) /* rodata 0x1be1050: i32x4={1152, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca52d8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(6)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca52d0;
                goto loc_ca536c;
            }
            if (((int32_t)x8) == 5) goto loc_ca5314;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5314;
            x27 = (int64_t)(x8);
            goto loc_ca52d8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5314:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca531c: // loop header
            auto call_81_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_81_1) + 0x20) = 5;
            *(int32_t*)((char*)(call_81_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x40) = 0;
            *(int64_t*)(call_81_1) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_81_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_81_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_81_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_81_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_86_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_86_1);
        }
        loc_ca5394:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1160) /* rodata 0x1be1160: i32x4={1192, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca53c8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(7)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca53c0;
                goto loc_ca545c;
            }
            if (((int32_t)x8) == 6) goto loc_ca5404;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5404;
            x27 = (int64_t)(x8);
            goto loc_ca53c8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca5404:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca540c: // loop header
            auto call_98_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_98_1) + 0x20) = 6;
            *(int32_t*)((char*)(call_98_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_98_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_98_1) + 0x40) = 0;
            *(int64_t*)(call_98_1) = 0;
            *(int64_t*)((char*)(call_98_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_98_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_98_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_98_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_98_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_98_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_103_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_103_1);
        }
        loc_ca5484:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be11b0) /* rodata 0x1be11b0: i32x4={1232, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca54b8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(8)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca54b0;
                goto loc_ca554c;
            }
            if (((int32_t)x8) == 7) goto loc_ca54f4;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca54f4;
            x27 = (int64_t)(x8);
            goto loc_ca54b8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca54f4:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca54fc: // loop header
            auto call_115_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_115_1) + 0x20) = 7;
            *(int32_t*)((char*)(call_115_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x40) = 0;
            *(int64_t*)(call_115_1) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_115_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_115_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_115_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_115_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_115_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_120_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_120_1);
        }
        loc_ca5574:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be10b0) /* rodata 0x1be10b0: i32x4={1272, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca55a8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(9)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca55a0;
                goto loc_ca563c;
            }
            if (((int32_t)x8) == 8) goto loc_ca55e4;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca55e4;
            x27 = (int64_t)(x8);
            goto loc_ca55a8;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca55e4:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca55ec: // loop header
            auto call_132_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_132_1) + 0x20) = 8;
            *(int32_t*)((char*)(call_132_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x40) = 0;
            *(int64_t*)(call_132_1) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_132_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_132_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_132_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_132_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_132_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_137_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_137_1);
        }
        loc_ca5664:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1100) /* rodata 0x1be1100: i32x4={1312, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca5698: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(10)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5690;
                goto loc_ca572c;
            }
            if (((int32_t)x8) == 9) goto loc_ca56d4;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca56d4;
            x27 = (int64_t)(x8);
            goto loc_ca5698;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca56d4:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca56dc: // loop header
            auto call_149_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_149_1) + 0x20) = 9;
            *(int32_t*)((char*)(call_149_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x40) = 0;
            *(int64_t*)(call_149_1) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_149_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_149_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_149_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_149_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_154_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_154_1);
        }
        loc_ca5754:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be75b0) /* rodata 0x1be75b0: i32x4={1352, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x28 = (int64_t)(x24);
            loc_ca5788: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(11)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5780;
                goto loc_ca581c;
            }
            if (((int32_t)x8) == 10) goto loc_ca57c4;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca57c4;
            x27 = (int64_t)(x8);
            goto loc_ca5788;
        }
        x27 = (int64_t)(x24);
        x28 = (int64_t)(x24);
        loc_ca57c4:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca57cc: // loop header
            auto call_166_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_166_1) + 0x20) = 10;
            *(int32_t*)((char*)(call_166_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x40) = 0;
            *(int64_t*)(call_166_1) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_166_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_166_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_166_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_166_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            x22 = (int64_t)(call_166_1);
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            } else {
            }
            auto call_171_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_171_1);
        }
        loc_ca5844:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be75c0) /* rodata 0x1be75c0: i32x4={1392, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x26 != 0) {
            if (((int32_t)(*(int32_t*)((char*)(x26) + 0x20))) == 0) goto loc_ca5894;
            do {
                int64_t prev_x26_174 = x26;
                x26 = (int64_t)(*(int64_t*)(x26));
                x27 = (int64_t)(prev_x26_174);
                if (x27 == 0) goto loc_ca58a4;
            } while (((int32_t)(*(int32_t*)((char*)(x26) + 0x20))) != 0);
            x22 = (int64_t)(*(int64_t*)(x27));
            if (x22 != 0) goto loc_ca5914;
            goto loc_ca58b0;
        }
        x26 = (int64_t)(x25);
        loc_ca5894:
        x22 = (int64_t)(*(int64_t*)(x25));
        x27 = (int64_t)(x25);
        if (x22 == 0) {
            loc_ca58b0:
            auto call_182_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_182_1) + 0x20) = 0;
            *(int32_t*)((char*)(call_182_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x40) = 0;
            *(int64_t*)(call_182_1) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x10) = x26;
            *(int64_t*)((char*)(call_182_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_182_1) + 0x30) = 0;
            *(int64_t*)(x27) = call_182_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_182_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_185_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_185_1);
        }
        loc_ca5914:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1bbef60) /* rodata 0x1bbef60: i32x4={1000, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = g_data_0xca73d4;
        x26 = (int64_t)(g_data_0xca73d4);
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5950: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(2)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5948;
                goto loc_ca59e0;
            }
            if (((int32_t)x8) != 0) goto loc_ca5988;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5988;
            x27 = (int64_t)(x8);
            goto loc_ca5950;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5988:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5990: // loop header
            auto call_197_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_197_1) + 0x20) = 1;
            *(int32_t*)((char*)(call_197_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x40) = 0;
            *(int64_t*)(call_197_1) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_197_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_197_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_197_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_197_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_197_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_202_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_202_1);
        }
        loc_ca5a08:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1bbefa0) /* rodata 0x1bbefa0: i32x4={1040, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5a3c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(3)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5a34;
                goto loc_ca5ad0;
            }
            if (((int32_t)x8) == 2) goto loc_ca5a78;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5a78;
            x27 = (int64_t)(x8);
            goto loc_ca5a3c;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5a78:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5a80: // loop header
            auto call_214_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_214_1) + 0x20) = 2;
            *(int32_t*)((char*)(call_214_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x40) = 0;
            *(int64_t*)(call_214_1) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_214_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_214_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_214_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_214_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_214_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_219_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_219_1);
        }
        loc_ca5af8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be0fc0) /* rodata 0x1be0fc0: i32x4={1080, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5b2c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(4)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5b24;
                goto loc_ca5bc0;
            }
            if (((int32_t)x8) == 3) goto loc_ca5b68;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5b68;
            x27 = (int64_t)(x8);
            goto loc_ca5b2c;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5b68:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5b70: // loop header
            auto call_231_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_231_1) + 0x20) = 3;
            *(int32_t*)((char*)(call_231_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_231_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_231_1) + 0x40) = 0;
            *(int64_t*)(call_231_1) = 0;
            *(int64_t*)((char*)(call_231_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_231_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_231_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_231_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_231_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_231_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_236_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_236_1);
        }
        loc_ca5be8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1010) /* rodata 0x1be1010: i32x4={1120, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5c1c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(5)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5c14;
                goto loc_ca5cb0;
            }
            if (((int32_t)x8) == 4) goto loc_ca5c58;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5c58;
            x27 = (int64_t)(x8);
            goto loc_ca5c1c;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5c58:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5c60: // loop header
            auto call_248_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_248_1) + 0x20) = 4;
            *(int32_t*)((char*)(call_248_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_248_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_248_1) + 0x40) = 0;
            *(int64_t*)(call_248_1) = 0;
            *(int64_t*)((char*)(call_248_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_248_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_248_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_248_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_248_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_248_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_253_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_253_1);
        }
        loc_ca5cd8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1060) /* rodata 0x1be1060: i32x4={1160, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5d0c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(6)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5d04;
                goto loc_ca5da0;
            }
            if (((int32_t)x8) == 5) goto loc_ca5d48;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5d48;
            x27 = (int64_t)(x8);
            goto loc_ca5d0c;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5d48:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5d50: // loop header
            auto call_265_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_265_1) + 0x20) = 5;
            *(int32_t*)((char*)(call_265_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_265_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_265_1) + 0x40) = 0;
            *(int64_t*)(call_265_1) = 0;
            *(int64_t*)((char*)(call_265_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_265_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_265_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_265_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_265_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_265_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_270_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_270_1);
        }
        loc_ca5dc8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1170) /* rodata 0x1be1170: i32x4={1200, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5dfc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(7)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5df4;
                goto loc_ca5e90;
            }
            if (((int32_t)x8) == 6) goto loc_ca5e38;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5e38;
            x27 = (int64_t)(x8);
            goto loc_ca5dfc;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5e38:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5e40: // loop header
            auto call_282_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_282_1) + 0x20) = 6;
            *(int32_t*)((char*)(call_282_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_282_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_282_1) + 0x40) = 0;
            *(int64_t*)(call_282_1) = 0;
            *(int64_t*)((char*)(call_282_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_282_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_282_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_282_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_282_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_282_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_287_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_287_1);
        }
        loc_ca5eb8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be11c0) /* rodata 0x1be11c0: i32x4={1240, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5eec: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(8)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5ee4;
                goto loc_ca5f80;
            }
            if (((int32_t)x8) == 7) goto loc_ca5f28;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca5f28;
            x27 = (int64_t)(x8);
            goto loc_ca5eec;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca5f28:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca5f30: // loop header
            auto call_299_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_299_1) + 0x20) = 7;
            *(int32_t*)((char*)(call_299_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_299_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_299_1) + 0x40) = 0;
            *(int64_t*)(call_299_1) = 0;
            *(int64_t*)((char*)(call_299_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_299_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_299_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_299_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_299_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_299_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_304_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_304_1);
        }
        loc_ca5fa8:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be10c0) /* rodata 0x1be10c0: i32x4={1280, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca5fdc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(9)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca5fd4;
                goto loc_ca6070;
            }
            if (((int32_t)x8) == 8) goto loc_ca6018;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca6018;
            x27 = (int64_t)(x8);
            goto loc_ca5fdc;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca6018:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca6020: // loop header
            auto call_316_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_316_1) + 0x20) = 8;
            *(int32_t*)((char*)(call_316_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x40) = 0;
            *(int64_t*)(call_316_1) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_316_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_316_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_316_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_316_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_316_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_321_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_321_1);
        }
        loc_ca6098:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1110) /* rodata 0x1be1110: i32x4={1320, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca60cc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(10)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca60c4;
                goto loc_ca6160;
            }
            if (((int32_t)x8) == 9) goto loc_ca6108;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca6108;
            x27 = (int64_t)(x8);
            goto loc_ca60cc;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca6108:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca6110: // loop header
            auto call_333_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_333_1) + 0x20) = 9;
            *(int32_t*)((char*)(call_333_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_333_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_333_1) + 0x40) = 0;
            *(int64_t*)(call_333_1) = 0;
            *(int64_t*)((char*)(call_333_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_333_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_333_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_333_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_333_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_333_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_338_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_338_1);
        }
        loc_ca6188:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be1200) /* rodata 0x1be1200: i32x4={1360, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x28 = (int64_t)(x25);
            loc_ca61bc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(11)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ca61b4;
                goto loc_ca6250;
            }
            if (((int32_t)x8) == 10) goto loc_ca61f8;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x28 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ca61f8;
            x27 = (int64_t)(x8);
            goto loc_ca61bc;
        }
        x27 = (int64_t)(x25);
        x28 = (int64_t)(x25);
        loc_ca61f8:
        x22 = (int64_t)(*(int64_t*)(x28));
        if (x22 == 0) {
            loc_ca6200: // loop header
            auto call_350_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_350_1) + 0x20) = 10;
            *(int32_t*)((char*)(call_350_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_350_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_350_1) + 0x40) = 0;
            *(int64_t*)(call_350_1) = 0;
            *(int64_t*)((char*)(call_350_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_350_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_350_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_350_1) + 0x30) = 0;
            *(int64_t*)(x28) = call_350_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x20)));
            x22 = (int64_t)(call_350_1);
            if (x8 != 0) {
                *(int64_t*)(x20) = x8;
            } else {
            }
            auto call_355_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_355_1);
        }
        loc_ca6278:
        *(int64_t*)((char*)(x22) + 0x40) = arg0;
        *(int32_t*)((char*)(x22) + 0x48) = 1;
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&g_data_0x1be75d0) /* rodata 0x1be75d0: i32x4={1400, 0, 1, 0} */;
        *(int64_t*)((char*)(x22) + 0x50) = x26;
        return *(__int128*)(&g_data_0x1be75d0) /* rodata 0x1be75d0: i32x4={1400, 0, 1, 0} */;
        loc_ca4f14: // loop header
        int64_t prev_x27_4 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_4);
        goto loc_ca4f1c;
        loc_ca4fac:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca4f5c;
        }
        goto loc_ca4fd4;
        loc_ca5000: // loop header
        int64_t prev_x27_21 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_21);
        goto loc_ca5008;
        loc_ca509c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca504c;
        }
        goto loc_ca50c4;
        loc_ca50f0: // loop header
        int64_t prev_x27_38 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_38);
        goto loc_ca50f8;
        loc_ca518c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca513c;
        }
        goto loc_ca51b4;
        loc_ca51e0: // loop header
        int64_t prev_x27_55 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_55);
        goto loc_ca51e8;
        loc_ca527c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca522c;
        }
        goto loc_ca52a4;
        loc_ca52d0: // loop header
        int64_t prev_x27_72 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_72);
        goto loc_ca52d8;
        loc_ca536c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca531c;
        }
        goto loc_ca5394;
        loc_ca53c0: // loop header
        int64_t prev_x27_89 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_89);
        goto loc_ca53c8;
        loc_ca545c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca540c;
        }
        goto loc_ca5484;
        loc_ca54b0: // loop header
        int64_t prev_x27_106 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_106);
        goto loc_ca54b8;
        loc_ca554c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca54fc;
        }
        goto loc_ca5574;
        loc_ca55a0: // loop header
        int64_t prev_x27_123 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_123);
        goto loc_ca55a8;
        loc_ca563c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca55ec;
        }
        goto loc_ca5664;
        loc_ca5690: // loop header
        int64_t prev_x27_140 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_140);
        goto loc_ca5698;
        loc_ca572c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca56dc;
        }
        goto loc_ca5754;
        loc_ca5780: // loop header
        int64_t prev_x27_157 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_157);
        goto loc_ca5788;
        loc_ca581c:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca57cc;
        }
        goto loc_ca5844;
        loc_ca58a4:
        x22 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x22 != 0) goto loc_ca5914;
        goto loc_ca58b0;
        loc_ca5948: // loop header
        int64_t prev_x27_188 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_188);
        goto loc_ca5950;
        loc_ca59e0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5990;
        }
        goto loc_ca5a08;
        loc_ca5a34: // loop header
        int64_t prev_x27_205 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_205);
        goto loc_ca5a3c;
        loc_ca5ad0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5a80;
        }
        goto loc_ca5af8;
        loc_ca5b24: // loop header
        int64_t prev_x27_222 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_222);
        goto loc_ca5b2c;
        loc_ca5bc0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5b70;
        }
        goto loc_ca5be8;
        loc_ca5c14: // loop header
        int64_t prev_x27_239 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_239);
        goto loc_ca5c1c;
        loc_ca5cb0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5c60;
        }
        goto loc_ca5cd8;
        loc_ca5d04: // loop header
        int64_t prev_x27_256 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_256);
        goto loc_ca5d0c;
        loc_ca5da0:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5d50;
        }
        goto loc_ca5dc8;
        loc_ca5df4: // loop header
        int64_t prev_x27_273 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_273);
        goto loc_ca5dfc;
        loc_ca5e90:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5e40;
        }
        goto loc_ca5eb8;
        loc_ca5ee4: // loop header
        int64_t prev_x27_290 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_290);
        goto loc_ca5eec;
        loc_ca5f80:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca5f30;
        }
        goto loc_ca5fa8;
        loc_ca5fd4: // loop header
        int64_t prev_x27_307 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_307);
        goto loc_ca5fdc;
        loc_ca6070:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca6020;
        }
        goto loc_ca6098;
        loc_ca60c4: // loop header
        int64_t prev_x27_324 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_324);
        goto loc_ca60cc;
        loc_ca6160:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca6110;
        }
        goto loc_ca6188;
        loc_ca61b4: // loop header
        int64_t prev_x27_341 = x27;
        x27 = (int64_t)(x8);
        x28 = (int64_t)(prev_x27_341);
        goto loc_ca61bc;
        loc_ca6250:
        x22 = (int64_t)(*(int64_t*)(x27));
        x28 = (int64_t)(x27);
        if (x22 == 0) {
            goto loc_ca6200;
        }
        goto loc_ca6278;
        // 0xca4de0..0xca6340: 1368 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 381 basic blocks (21 unwind)
    }

    // helper @ 0xca65e4 (144 bytes, 36 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca65e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) <= (uint64_t)(arg1)) goto loc_ca6664;
            }
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            auto call_6_1 = sub_ca65e4(arg0);
            x0 = (int64_t)(call_6_1);
            if (x0 == 0) {
                loc_ca6668:
                return x0;
            }
            auto call_7_1 = sub_ca4a90(arg0, arg1);
            x0 = (int64_t)(call_7_1);
            goto loc_ca6668;
        }
        x0 = 0;
        goto loc_ca6668;
        loc_ca6664:
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_ca6668;
        // 0xca65e4..0xca6674: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xca66cc (640 bytes, 160 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca66cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_18 = 0, local_24 = 0, local_48 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_84 = 0, local_a0 = 0, local_b0 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x23) + 0xe0) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)(call_1_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((call_1_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = (call_1_1 + 0x28);
            x22 = (int64_t)(call_1_1);
        }
        auto vcall_2_1 = arg0->vfunc_0();
        auto call_2_2 = sub_ca65e4(x22, vcall_2_1);
        local_8 = (int64_t)(((int32_t)(*(int32_t*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))))));
        double fv2_3 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x1c);
        *(__int128*)(&local_24) = fv2_3;
        double fv2_4 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x10);
        *(__int128*)(&local_18) = fv2_4;
        auto v2_5 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x30);
        double fv2_6 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x4c);
        *(__int128*)(&local_54) = fv2_6;
        double fv2_7 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x40);
        *(__int128*)(&local_48) = fv2_7;
        auto v2_8 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x60);
        double fv2_9 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x7c);
        *(__int128*)(&local_84) = fv2_9;
        double fv2_10 = *(__int128*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x70);
        *(__int128*)(&local_78) = fv2_10;
        auto v2_11 = *(int64_t*)((char*)((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176)))) + 0x90);
        local_b0 = 0;
        local_a0 = 0;
        auto v2_12 = *(uint8_t*)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176))) + 0x98));
        x0 = (int64_t)(((char*)(&local_8) + 152));
        x8 = (int64_t)(*(int64_t*)(call_2_2));
        x9 = (int64_t)(((*(int64_t*)(call_2_2) + ((int64_t)(int32_t)(((int32_t)x19)) * (int64_t)(int32_t)(176))) + 0x98));
        if (((v2_12) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x9) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x9);
        } else {
            int64_t prev_x8_4 = x8;
            x8 = (int64_t)((x8 + (((int32_t)(x19)) * 176)));
            x22 = (int64_t)(*(int64_t*)((char*)((prev_x8_4 + (((int32_t)(x19)) * 176))) + 0xa0));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0xa0)) >= (uint64_t)(-16)) goto loc_ca692c;
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0xa8));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x22 << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x22 != 0) goto loc_ca685c;
                goto loc_ca686c;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_8_1);
            loc_ca685c:
            memcpy@plt(x24, x23, x22);
            loc_ca686c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        x0 = (int64_t)((arg0 + 0x10));
        if (((int32_t)(*(int32_t*)(x0))) == ((int32_t)x19)) {
            if ((((int32_t)x19) & (1ULL << 31)) != 0) goto loc_ca68e0;
            if ((((int32_t)x21) & 1) == 0) goto loc_ca68e0;
            if (*(int64_t*)((char*)(arg0) + 0x90) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) goto loc_ca68b4;
            }
            auto vcall_16_1 = ((RtObject*)((arg0 + 120)))->vfunc_20(((int32_t)x19));
            x0 = (int64_t)(vcall_16_1);
            loc_ca68b4:
            if (*(int64_t*)((char*)(arg0) + 0x30) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x20) == 0) goto loc_ca68e0;
            }
            auto vcall_19_1 = ((RtObject*)((arg0 + 24)))->vfunc_8(*(int32_t*)((char*)(arg0) + 0x10));
            x0 = (int64_t)(vcall_19_1);
            goto loc_ca68e0;
        }
        auto call_20_1 = sub_ca694c(x0, &local_8);
        x0 = (int64_t)(call_20_1);
        loc_ca68e0:
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x9c) = ((int32_t)x19);
        if (((local_a0) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_b0);
            x0 = (int64_t)(call_22_1);
        }
        return x0;
        loc_ca692c:
        throw_length_error_0x5ac64c();
        // 0xca66cc..0xca694c: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0xca694c (256 bytes, 64 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca694c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x1 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(*(int32_t*)(arg0));
        if (((int32_t)(x19)) == ((int32_t)(x1))) {
            x0 = 0;
        } else {
            if ((((int32_t)x19) & (1ULL << 31)) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x80) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x70) == 0) goto loc_ca69a0;
                }
                ((RtObject*)((arg0 + 104)))->vfunc_18();
                x1 = (int64_t)(*(int32_t*)(arg1));
            }
            loc_ca69a0:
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
                if (*(int64_t*)((char*)(arg0) + 0x10) == 0) goto loc_ca6a38;
            }
            ((RtObject*)((arg0 + 8)))->vfunc_6(((int32_t)x19));
            loc_ca6a38:
            x0 = 1;
        }
        return x0;
        // 0xca694c..0xca6a4c: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0xca6f84 (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca6f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_ca6f84(arg0, *(int64_t*)(arg1));
            sub_ca6f84(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xca6f84..0xca6fd0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca6fd0 (76 bytes, 19 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca6fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_ca6fd0(arg0, *(int64_t*)(arg1));
            sub_ca6fd0(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0xca6fd0..0xca701c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca705c (804 bytes, 201 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca705c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x26 == 0) goto loc_ca7350;
            }
            auto call_3_1 = operator_new@plt((x26 * 176));
            x0 = (int64_t)(call_3_1);
            x21 = (int64_t)(call_3_1);
            loc_ca7104: // loop header
            *(int32_t*)((x21 + (x27 * 176))) = ((int32_t)(*(int32_t*)(arg1)));
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x1c) = *(__int128*)((char*)(arg1) + 0x1c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x8) = &vtable_Sexy_Delegate1_PlantState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x30) = *(int64_t*)((char*)(arg1) + 0x30);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x4c) = *(__int128*)((char*)(arg1) + 0x4c);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x38) = &vtable_Sexy_Delegate0;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x40) = *(__int128*)((char*)(arg1) + 0x40);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x60) = *(int64_t*)((char*)(arg1) + 0x60);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x68) = &vtable_Sexy_Delegate1_PlantState;
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
            *(__int128*)((char*)((x21 + (x27 * 176))) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
            *(int64_t*)(((x21 + (x27 * 176)) + 0x98)) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = 0;
            *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = 0;
            x8 = (int64_t)((arg1 + 0x98));
            x12 = (int64_t)(&vtable_Sexy_Delegate1_PlantState);
            x14 = (int64_t)(&vtable_Sexy_Delegate0);
            x23 = (int64_t)(((x21 + (x27 * 176)) + 0x98));
            x25 = (int64_t)((x21 + (x27 * 176)));
            x28 = 176;
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x23) = *(__int128*)(x8);
            } else {
                x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
                if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_ca7360;
                x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa8));
                if ((uint64_t)(x20) < (uint64_t)(23)) {
                    *(uint8_t*)(x23) = ((int32_t)((x20 << 1)));
                    x23 = (int64_t)((x23 + 0x1));
                    if (x20 != 0) goto loc_ca71f8;
                    goto loc_ca7208;
                }
                auto call_10_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa0) = x20;
                *(int64_t*)((char*)((x21 + (x27 * 176))) + 0xa8) = call_10_1;
                *(int64_t*)(x23) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
                x23 = (int64_t)(call_10_1);
                loc_ca71f8:
                auto call_11_1 = memcpy@plt(x23, x22, x20);
                x0 = (int64_t)(call_11_1);
                loc_ca7208:
                *(uint8_t*)((char*)(x23) + x20) = 0;
                x12 = (int64_t)(&vtable_Sexy_Delegate1_PlantState);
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
        loc_ca7350:
        x21 = 0;
        goto loc_ca7104;
        loc_ca7360:
        throw_length_error_0x5ac64c(x23);
        // 0xca705c..0xca7380: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0xca73b8 (28 bytes, 7 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca73b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0xca73b8..0xca73d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xca73d4 (28 bytes, 7 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca73d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0xca73d4..0xca73f0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe9dc40 (4 bytes, 1 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e9dc40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xe9dc40..0xe9dc44: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe9e370 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantGrimrose_getRtClass_0xe9e370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c50));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586c50) = call_1_1;
            auto call_1_2 = PlantStatefulFramework_getRtClass_0xca38c0();
            call_1_1->vfunc_8("PlantGrimrose", call_1_2, &PlantGrimrose_construct_0xe9e440);
            PlantGrimrose_registerClass_0xe9e480();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586c50));
        }
        return x0;
        // 0xe9e370..0xe9e3d8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe9e440 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto PlantGrimrose_construct_0xe9e440(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(296);
        sub_e9f3f8();
        return call_0_1;
        // 0xe9e440..0xe9e480: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe9e480 (2412 bytes, 603 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantGrimrose_registerClass_0xe9e480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_21 = 0, local_23 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_28 = "PlantGrimrose";
                x0->vfunc_5(&sso_28, &PlantGrimrose_buildSymbols_0xe9edf4, 296, 0);
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        if (*(int64_t*)(&g_data_0x2586c50) == 0) {
            auto call_7_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0xc50) = call_7_1;
            auto call_7_2 = PlantStatefulFramework_getRtClass_0xca38c0();
            call_7_1->vfunc_8("PlantGrimrose", call_7_2, &PlantGrimrose_construct_0xe9e440);
            PlantGrimrose_registerClass_0xe9e480();
        }
        auto call_8_1 = sub_ca4a90(x19);
        auto call_8_2 = operator_new@plt(32);
        *(__int128*)(call_8_2) = *(__int128*)("GRIMROSE_BEGIN_ATTACKING");
        local_28 = 11;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bf7a10) /* rodata 0x1bf7a10: i32x4={1408, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bf7a20) /* rodata 0x1bf7a20: i32x4={1416, 0, 1, 0} */;
        *(int64_t*)((char*)(call_8_2) + 0x10) = *(int64_t*)((char*)("GRIMROSE_BEGIN_ATTACKING") + 0x10);
        *(uint8_t*)((char*)(call_8_2) + 0x18) = 0;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)(&vtable_Sexy_Delegate1_PlantState);
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(&local_28) + 0x70) = *(__int128*)(&g_data_0x1bf7a30) /* rodata 0x1bf7a30: i32x4={1424, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_8_2, 24, /* sret_x8= */ &local_28);
        sub_ca4c6c(call_8_1, 11, &local_28);
        x19 = (int64_t)(call_8_1);
        x20 = (int64_t)(call_8_2);
        x22 = (int64_t)(&local_28);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_PlantState);
        x26 = (int64_t)(&vtable_Sexy_Delegate0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        std::string sso_10 = "GRIMROSE_ATTACKING";
        local_10 = 36;
        local_28 = 12;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bf7a40) /* rodata 0x1bf7a40: i32x4={1448, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bf7a50) /* rodata 0x1bf7a50: i32x4={1456, 0, 1, 0} */;
        local_21 = 18254;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_23 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bf7a60) /* rodata 0x1bf7a60: i32x4={1464, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 18, /* sret_x8= */ &local_28);
        sub_ca4c6c(x19, 12, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_14_1 = operator_new@plt(48);
        local_28 = 13;
        *(int64_t*)((char*)(call_14_1) + 0x1d) = *(int64_t*)((char*)("GRIMROSE_WAITING_FOR_ATTACK_TO_FINISH") + 0x1d);
        *(__int128*)(call_14_1) = *(__int128*)("GRIMROSE_WAITING_FOR_ATTACK_TO_FINISH");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("GRIMROSE_WAITING_FOR_ATTACK_TO_FINISH") + 0x10);
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bf7a70) /* rodata 0x1bf7a70: i32x4={1488, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_14_1) + 0x25) = 0;
        local_48 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bf7a80) /* rodata 0x1bf7a80: i32x4={1496, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bf7a90) /* rodata 0x1bf7a90: i32x4={1504, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_14_1, 37, /* sret_x8= */ &local_28);
        sub_ca4c6c(x19, 13, &local_28);
        x20 = (int64_t)(call_14_1);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        sso_10 = "GRIMROSE_END_ATTACKING";
        local_28 = 14;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bf7aa0) /* rodata 0x1bf7aa0: i32x4={1528, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bf7ab0) /* rodata 0x1bf7ab0: i32x4={1536, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bf7ac0) /* rodata 0x1bf7ac0: i32x4={1544, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 22);
        sub_ca4c6c(x19, 14, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        sso_10 = "GRIMROSE_FADE_AWAY";
        local_10 = 36;
        local_28 = 15;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bf7ad0) /* rodata 0x1bf7ad0: i32x4={1568, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bf7ae0) /* rodata 0x1bf7ae0: i32x4={1576, 0, 1, 0} */;
        local_21 = 22849;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        local_23 = 0;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bf7af0) /* rodata 0x1bf7af0: i32x4={1584, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&local_10 | 1), 18, /* sret_x8= */ &local_28);
        sub_ca4c6c(x19, 15, &local_28);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_24_1 = operator_new@plt(32);
        local_28 = 16;
        *(__int128*)(call_24_1) = *(__int128*)("GRIMROSE_PLANTFOOD_BEGIN");
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1be11d0) /* rodata 0x1be11d0: i32x4={1608, 0, 1, 0} */;
        *(int64_t*)((char*)(call_24_1) + 0x10) = *(int64_t*)((char*)("GRIMROSE_PLANTFOOD_BEGIN") + 0x10);
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1be11e0) /* rodata 0x1be11e0: i32x4={1616, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        *(uint8_t*)((char*)(call_24_1) + 0x18) = 0;
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bf7b00) /* rodata 0x1bf7b00: i32x4={1624, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_24_1, 24, /* sret_x8= */ &local_28);
        sub_ca4c6c(x19, 16, &local_28);
        x20 = (int64_t)(call_24_1);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_26_2 = operator_new@plt(48);
        local_28 = 17;
        *(int64_t*)((char*)(call_26_2) + 0x1e) = *(int64_t*)((char*)("GRIMROSE_PLANTFOOD_SEEK_TO_NEXT_TARGET") + 0x1e);
        *(__int128*)(call_26_2) = *(__int128*)("GRIMROSE_PLANTFOOD_SEEK_TO_NEXT_TARGET");
        *(__int128*)((char*)(call_26_2) + 0x10) = *(__int128*)((char*)("GRIMROSE_PLANTFOOD_SEEK_TO_NEXT_TARGET") + 0x10);
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_26_2) + 0x26) = 0;
        local_48 = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_26_2, 38, /* sret_x8= */ &local_28);
        sub_ca4c6c(x19, 17, &local_28);
        x20 = (int64_t)(call_26_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        auto call_28_2 = operator_new@plt(64);
        *(__int128*)((char*)(call_28_2) + 0x10) = *(__int128*)((char*)("GRIMROSE_PLANTFOOD_WAIT_FOR_LAST_PORTAL_TO_CLOSE") + 0x10);
        *(__int128*)((char*)(call_28_2) + 0x20) = *(__int128*)((char*)("GRIMROSE_PLANTFOOD_WAIT_FOR_LAST_PORTAL_TO_CLOSE") + 0x20);
        local_28 = 18;
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf550) /* rodata 0x1bcf550: i32x4={1688, 0, 1, 0} */;
        *(uint8_t*)((char*)(call_28_2) + 0x30) = 0;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf560) /* rodata 0x1bcf560: i32x4={1696, 0, 1, 0} */;
        *(__int128*)(call_28_2) = *(__int128*)("GRIMROSE_PLANTFOOD_WAIT_FOR_LAST_PORTAL_TO_CLOSE");
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf570) /* rodata 0x1bcf570: i32x4={1704, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), call_28_2, 48, /* sret_x8= */ &local_28);
        sub_ca4c6c(x19, 18, &local_28);
        x20 = (int64_t)(call_28_2);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        operator_delete@plt(x20);
        local_10 = 44;
        local_28 = 19;
        sso_10 = "GRIMROSE_PLANTFOOD_END";
        *(__int128*)(&local_38) = *(__int128*)(&g_data_0x1bcf5a0) /* rodata 0x1bcf5a0: i32x4={1728, 0, 1, 0} */;
        *(__int128*)(&local_68) = *(__int128*)(&g_data_0x1bcf5b0) /* rodata 0x1bcf5b0: i32x4={1736, 0, 1, 0} */;
        local_48 = 0;
        local_50 = 1;
        local_30 = (int64_t)((x25 + 16));
        local_78 = 0;
        local_80 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf5c0) /* rodata 0x1bcf5c0: i32x4={1744, 0, 1, 0} */;
        local_a8 = 0;
        local_b0 = 1;
        local_c8 = 0;
        local_d0 = 0;
        sub_5afa28(((char*)(&local_28) + 152), (&sso_10 | 1), 22);
        auto call_30_3 = sub_ca4c6c(x19, 19, &local_28);
        x0 = (int64_t)(call_30_3);
        if (((local_c0) & 1) != 0) {
            auto call_31_1 = operator_delete@plt(local_d0);
            x0 = (int64_t)(call_31_1);
        }
        return x0;
        // 0xe9e480..0xe9edec: 603 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 42 stack-frame save/restore/adjust; 63 basic blocks (17 unwind)
    }

    // helper @ 0xe9edf4 (1540 bytes, 385 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto PlantGrimrose_buildSymbols_0xe9edf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586c50));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc50) = call_1_1;
            auto call_1_2 = PlantStatefulFramework_getRtClass_0xca38c0();
            call_1_1->vfunc_8("PlantGrimrose", call_1_2, &PlantGrimrose_construct_0xe9e440);
            PlantGrimrose_registerClass_0xe9e480();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc50));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc50));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xc50) = call_3_1;
            auto call_3_2 = PlantStatefulFramework_getRtClass_0xca38c0();
            call_3_1->vfunc_8("PlantGrimrose", call_3_2, &PlantGrimrose_construct_0xe9e440);
            PlantGrimrose_registerClass_0xe9e480();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xc50));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "PlantStatefulFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(48);
        local_50 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 0;
        local_20 = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("m_previouslyTargetedZombiesForPF");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("m_previouslyTargetedZombiesForPF") + 0x10);
        local_30 = 0;
        auto call_6_3 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_3);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_6_3) + 0xc) = *(__int128*)((char*)("std::set<RtWeakPtr<Zombie> >") + 0xc);
        *(__int128*)(call_6_3) = *(__int128*)("std::set<RtWeakPtr<Zombie> >");
        *(uint8_t*)((char*)(call_6_3) + 0x1c) = 0;
        auto call_6_4 = sub_102aff0(arg0, &local_20);
        arg0->vfunc_13(arg1, &local_40, 240, call_6_4);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_20 = "m_shadowStretcher";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_10_1) + 0x20) = 29285;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_10_1) = *(__int128*)("RtWeakPtr<ComponentVisualStretcher>");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("RtWeakPtr<ComponentVisualStretcher>") + 0x10);
        *(uint8_t*)((char*)(call_10_1) + 0x23) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_40);
        auto call_10_3 = sub_161b22c(arg0, &local_40);
        auto vcall_10_4 = arg0->vfunc_10(3, call_10_3, 0);
        x21 = (int64_t)(vcall_10_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 264, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_targettedZombie";
        local_20 = 34;
        std::string sso_0 = "RtWeakPtr<Zombie>";
        sub_161b388(sp, /* sret_x8= */ &local_40);
        auto call_16_2 = sub_161b22c(arg0, &local_40);
        auto vcall_16_3 = arg0->vfunc_10(3, call_16_2, 0);
        x21 = (int64_t)(vcall_16_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_20, 272, x21);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_22_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_22_1);
        *(uint8_t*)((char*)(call_22_1) + 0x18) = 0;
        local_0 = 0;
        local_8 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0x10) = *(int64_t*)((char*)("m_lastOpenedShadowPortal") + 0x10);
        *(__int128*)(call_22_1) = *(__int128*)("m_lastOpenedShadowPortal");
        local_10 = 0;
        auto call_22_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_22_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_22_2) + 0x9) = *(__int128*)((char*)("RtWeakPtr<Effect_PopAnim>") + 0x9);
        *(__int128*)(call_22_2) = *(__int128*)("RtWeakPtr<Effect_PopAnim>");
        *(uint8_t*)((char*)(call_22_2) + 0x19) = 0;
        sub_161b388(sp, /* sret_x8= */ &local_40);
        auto call_22_4 = sub_161b22c(arg0, &local_40);
        auto vcall_22_5 = arg0->vfunc_10(3, call_22_4, 0);
        x21 = (int64_t)(vcall_22_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_20, 280, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_40 = "m_numTimesActivated";
        auto vcall_28_1 = arg0->vfunc_7(6, 4);
        auto vcall_28_2 = arg0->vfunc_13(arg1, &sso_40, 288, vcall_28_1);
        x0 = (int64_t)(vcall_28_2);
        return x0;
        // 0xe9edf4..0xe9f3f8: 385 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 58 basic blocks (8 unwind)
    }

    // helper @ 0xe9f3f8 (4704 bytes, 1176 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e9f3f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        double d0 = 0.0;
        int64_t local_0 = 0;
        sub_ca4de0(arg0);
        *(int64_t*)(arg0) = &vtable_PlantGrimrose;
        *(int64_t*)((arg0 + 0xf8)) = 0;
        *(int64_t*)((char*)(arg0) + 0x100) = 0;
        *(int64_t*)((char*)(arg0) + 0xf0) = (arg0 + 0xf8);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 264));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 272));
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 280));
        x0 = (int64_t)(call_0_4);
        x24 = (int64_t)((arg0 + 0xc8));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0xc8)));
        if (*(int64_t*)(x24) != 0) {
            x26 = (int64_t)((arg0 + 200));
            loc_e9f480: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(12)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_e9f478;
                goto loc_e9f514;
            }
            if (((int32_t)x8) == 11) goto loc_e9f4bc;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x26 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_e9f4bc;
            x25 = (int64_t)(x8);
            goto loc_e9f480;
        }
        x25 = (int64_t)(arg0);
        x26 = (int64_t)(arg0);
        loc_e9f4bc:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_e9f4c4: // loop header
            auto call_11_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_11_1) + 0x20) = 11;
            *(int32_t*)((char*)(call_11_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
            *(int64_t*)(call_11_1) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x10) = x25;
            *(int64_t*)((char*)(call_11_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_11_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_11_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x23 = (int64_t)(call_11_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            auto call_16_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_16_1);
        }
        loc_e9f53c:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bf7b10) /* rodata 0x1bf7b10: i32x4={1432, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = g_data_0x1038070;
        x25 = (int64_t)(g_data_0x1038070);
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x26 = (int64_t)((arg0 + 200));
            loc_e9f578: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(13)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_e9f570;
                goto loc_e9f60c;
            }
            if (((int32_t)x8) == 12) goto loc_e9f5b4;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_e9f5b4;
            x27 = (int64_t)(x8);
            goto loc_e9f578;
        }
        x26 = (int64_t)(x24);
        x27 = (int64_t)(x24);
        loc_e9f5b4:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_e9f5bc: // loop header
            auto call_28_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_28_1) + 0x20) = 12;
            *(int32_t*)((char*)(call_28_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_28_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_28_1) + 0x40) = 0;
            *(int64_t*)(call_28_1) = 0;
            *(int64_t*)((char*)(call_28_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_28_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_28_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_28_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_28_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x23 = (int64_t)(call_28_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            auto call_33_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_33_1);
        }
        loc_e9f634:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bf7b20) /* rodata 0x1bf7b20: i32x4={1472, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        d0 = (double)(*(__int128*)(&g_data_0x1bf7b20)); /* rodata 0x1bf7b20: i32x4={1472, 0, 1, 0} */
        if (x27 != 0) {
            x26 = (int64_t)((arg0 + 200));
            loc_e9f668: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(14)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_e9f660;
                goto loc_e9f700;
            }
            if (((int32_t)x8) == 13) goto loc_e9f6a4;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_e9f6a4;
            x27 = (int64_t)(x8);
            goto loc_e9f668;
        }
        x26 = (int64_t)(x24);
        x27 = (int64_t)(x24);
        loc_e9f6a4:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_e9f6ac: // loop header
            *(__int128*)(&local_0) = d0;
            auto call_45_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_45_1) + 0x20) = 13;
            *(int32_t*)((char*)(call_45_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x40) = 0;
            *(int64_t*)(call_45_1) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_45_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_45_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_45_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_45_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x23 = (int64_t)(call_45_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            auto call_50_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_50_1);
            d0 = (double)(*(__int128*)(&local_0));
        }
        loc_e9f72c:
        *(__int128*)((char*)(x23) + 0x30) = d0;
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x26 = (int64_t)((arg0 + 200));
            loc_e9f758: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(15)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_e9f750;
                goto loc_e9f7ec;
            }
            if (((int32_t)x8) == 14) goto loc_e9f794;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_e9f794;
            x27 = (int64_t)(x8);
            goto loc_e9f758;
        }
        x26 = (int64_t)(x24);
        x27 = (int64_t)(x24);
        loc_e9f794:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_e9f79c: // loop header
            auto call_62_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_62_1) + 0x20) = 14;
            *(int32_t*)((char*)(call_62_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x40) = 0;
            *(int64_t*)(call_62_1) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_62_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_62_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_62_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_62_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x23 = (int64_t)(call_62_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            auto call_67_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_67_1);
        }
        loc_e9f814:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bf7b30) /* rodata 0x1bf7b30: i32x4={1552, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x26 = (int64_t)((arg0 + 200));
            loc_e9f848: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(16)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_e9f840;
                goto loc_e9f8dc;
            }
            if (((int32_t)x8) == 15) goto loc_e9f884;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_e9f884;
            x27 = (int64_t)(x8);
            goto loc_e9f848;
        }
        x26 = (int64_t)(x24);
        x27 = (int64_t)(x24);
        loc_e9f884:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_e9f88c: // loop header
            auto call_79_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_79_1) + 0x20) = 15;
            *(int32_t*)((char*)(call_79_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_79_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_79_1) + 0x40) = 0;
            *(int64_t*)(call_79_1) = 0;
            *(int64_t*)((char*)(call_79_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_79_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_79_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_79_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_79_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x23 = (int64_t)(call_79_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            auto call_84_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_84_1);
        }
        loc_e9f904:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bf7b40) /* rodata 0x1bf7b40: i32x4={1592, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x26 = (int64_t)((arg0 + 200));
            loc_e9f938: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(17)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_e9f930;
                goto loc_e9f9cc;
            }
            if (((int32_t)x8) == 16) goto loc_e9f974;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_e9f974;
            x27 = (int64_t)(x8);
            goto loc_e9f938;
        }
        x26 = (int64_t)(x24);
        x27 = (int64_t)(x24);
        loc_e9f974:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_e9f97c: // loop header
            auto call_96_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_96_1) + 0x20) = 16;
            *(int32_t*)((char*)(call_96_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_96_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_96_1) + 0x40) = 0;
            *(int64_t*)(call_96_1) = 0;
            *(int64_t*)((char*)(call_96_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_96_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_96_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_96_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_96_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x23 = (int64_t)(call_96_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            auto call_101_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_101_1);
        }
        loc_e9f9f4:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x26 = (int64_t)((arg0 + 200));
            loc_e9fa28: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(18)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_e9fa20;
                goto loc_e9fabc;
            }
            if (((int32_t)x8) == 17) goto loc_e9fa64;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_e9fa64;
            x27 = (int64_t)(x8);
            goto loc_e9fa28;
        }
        x26 = (int64_t)(x24);
        x27 = (int64_t)(x24);
        loc_e9fa64:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_e9fa6c: // loop header
            auto call_113_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_113_1) + 0x20) = 17;
            *(int32_t*)((char*)(call_113_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x40) = 0;
            *(int64_t*)(call_113_1) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_113_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_113_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_113_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_113_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x23 = (int64_t)(call_113_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            auto call_118_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_118_1);
        }
        loc_e9fae4:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x27 != 0) {
            x26 = (int64_t)((arg0 + 200));
            loc_e9fb18: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(19)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_e9fb10;
                goto loc_e9fbac;
            }
            if (((int32_t)x8) == 18) goto loc_e9fb54;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_e9fb54;
            x27 = (int64_t)(x8);
            goto loc_e9fb18;
        }
        x26 = (int64_t)(x24);
        x27 = (int64_t)(x24);
        loc_e9fb54:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_e9fb5c: // loop header
            auto call_130_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_130_1) + 0x20) = 18;
            *(int32_t*)((char*)(call_130_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_130_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_130_1) + 0x40) = 0;
            *(int64_t*)(call_130_1) = 0;
            *(int64_t*)((char*)(call_130_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_130_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_130_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_130_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_130_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x23 = (int64_t)(call_130_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            auto call_135_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_135_1);
        }
        loc_e9fbd4:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bcf580) /* rodata 0x1bcf580: i32x4={1712, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
        if (x8 != 0) {
            x26 = (int64_t)((arg0 + 200));
            loc_e9fc04:
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x20));
            if ((uint64_t)(((int32_t)(x9))) >= (uint64_t)(20)) {
                x9 = (int64_t)(*(int64_t*)(x8));
                if (x9 == 0) goto loc_e9fc54;
                x26 = (int64_t)(x8);
                goto loc_e9fc00;
            }
            if (((int32_t)x9) != 19) {
                x9 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                x26 = (int64_t)((x8 + 0x8));
                if (x9 != 0) goto loc_e9fc00;
            }
            x23 = (int64_t)(*(int64_t*)(x26));
            x24 = (int64_t)(x8);
            if (x23 != 0) goto loc_e9fccc;
            goto loc_e9fc64;
        }
        x23 = (int64_t)(*(int64_t*)(x24));
        x26 = (int64_t)(x24);
        if (x23 == 0) {
            loc_e9fc64:
            auto call_149_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_149_1) + 0x20) = 19;
            *(int32_t*)((char*)(call_149_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x40) = 0;
            *(int64_t*)(call_149_1) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_149_1) + 0x10) = x24;
            *(int64_t*)((char*)(call_149_1) + 0x28) = &vtable_Sexy_Delegate1_std_string_const;
            *(int64_t*)((char*)(call_149_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_149_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xc0)));
            x23 = (int64_t)(call_149_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xc0) = x8;
            } else {
            }
            auto call_152_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xc8));
            *(int64_t*)((char*)(arg0) + 0xd0) = (*(int64_t*)((char*)(arg0) + 0xd0) + 1);
            x0 = (int64_t)(call_152_1);
        }
        loc_e9fccc:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bcf5d0) /* rodata 0x1bcf5d0: i32x4={1752, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x24 = (int64_t)((arg0 + 0xe0));
        x25 = (int64_t)(*(int64_t*)((arg0 + 0xe0)));
        if (*(int64_t*)(x24) != 0) {
            x26 = (int64_t)((arg0 + 224));
            loc_e9fd04: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x25) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(12)) {
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 != 0) goto loc_e9fcfc;
                goto loc_e9fd98;
            }
            if (((int32_t)x8) == 11) goto loc_e9fd40;
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x26 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_e9fd40;
            x25 = (int64_t)(x8);
            goto loc_e9fd04;
        }
        x25 = (int64_t)(x24);
        x26 = (int64_t)(x24);
        loc_e9fd40:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_e9fd48: // loop header
            auto call_164_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_164_1) + 0x20) = 11;
            *(int32_t*)((char*)(call_164_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_164_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_164_1) + 0x40) = 0;
            *(int64_t*)(call_164_1) = 0;
            *(int64_t*)((char*)(call_164_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_164_1) + 0x10) = x25;
            *(int64_t*)((char*)(call_164_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_164_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_164_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x23 = (int64_t)(call_164_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            auto call_169_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_169_1);
        }
        loc_e9fdc0:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bf7b50) /* rodata 0x1bf7b50: i32x4={1440, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = g_data_0x103808c;
        x25 = (int64_t)(g_data_0x103808c);
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x26 = (int64_t)((arg0 + 224));
            loc_e9fdfc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(13)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_e9fdf4;
                goto loc_e9fe90;
            }
            if (((int32_t)x8) == 12) goto loc_e9fe38;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_e9fe38;
            x27 = (int64_t)(x8);
            goto loc_e9fdfc;
        }
        x26 = (int64_t)(x24);
        x27 = (int64_t)(x24);
        loc_e9fe38:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_e9fe40: // loop header
            auto call_181_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_181_1) + 0x20) = 12;
            *(int32_t*)((char*)(call_181_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_181_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_181_1) + 0x40) = 0;
            *(int64_t*)(call_181_1) = 0;
            *(int64_t*)((char*)(call_181_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_181_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_181_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_181_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_181_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x23 = (int64_t)(call_181_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            auto call_186_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_186_1);
        }
        loc_e9feb8:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bf7b60) /* rodata 0x1bf7b60: i32x4={1480, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        d0 = (double)(*(__int128*)(&g_data_0x1bf7b60)); /* rodata 0x1bf7b60: i32x4={1480, 0, 1, 0} */
        if (x27 != 0) {
            x26 = (int64_t)((arg0 + 224));
            loc_e9feec: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(14)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_e9fee4;
                goto loc_e9ff84;
            }
            if (((int32_t)x8) == 13) goto loc_e9ff28;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_e9ff28;
            x27 = (int64_t)(x8);
            goto loc_e9feec;
        }
        x26 = (int64_t)(x24);
        x27 = (int64_t)(x24);
        loc_e9ff28:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_e9ff30: // loop header
            *(__int128*)(&local_0) = d0;
            auto call_198_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_198_1) + 0x20) = 13;
            *(int32_t*)((char*)(call_198_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_198_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_198_1) + 0x40) = 0;
            *(int64_t*)(call_198_1) = 0;
            *(int64_t*)((char*)(call_198_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_198_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_198_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_198_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_198_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x23 = (int64_t)(call_198_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            auto call_203_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_203_1);
            d0 = (double)(*(__int128*)(&local_0));
        }
        loc_e9ffb0:
        *(__int128*)((char*)(x23) + 0x30) = d0;
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x26 = (int64_t)((arg0 + 224));
            loc_e9ffdc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(15)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_e9ffd4;
                goto loc_ea0070;
            }
            if (((int32_t)x8) == 14) goto loc_ea0018;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ea0018;
            x27 = (int64_t)(x8);
            goto loc_e9ffdc;
        }
        x26 = (int64_t)(x24);
        x27 = (int64_t)(x24);
        loc_ea0018:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_ea0020: // loop header
            auto call_215_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_215_1) + 0x20) = 14;
            *(int32_t*)((char*)(call_215_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_215_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_215_1) + 0x40) = 0;
            *(int64_t*)(call_215_1) = 0;
            *(int64_t*)((char*)(call_215_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_215_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_215_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_215_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_215_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x23 = (int64_t)(call_215_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            auto call_220_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_220_1);
        }
        loc_ea0098:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bf7b70) /* rodata 0x1bf7b70: i32x4={1560, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x26 = (int64_t)((arg0 + 224));
            loc_ea00cc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(16)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ea00c4;
                goto loc_ea0160;
            }
            if (((int32_t)x8) == 15) goto loc_ea0108;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ea0108;
            x27 = (int64_t)(x8);
            goto loc_ea00cc;
        }
        x26 = (int64_t)(x24);
        x27 = (int64_t)(x24);
        loc_ea0108:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_ea0110: // loop header
            auto call_232_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_232_1) + 0x20) = 15;
            *(int32_t*)((char*)(call_232_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x40) = 0;
            *(int64_t*)(call_232_1) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_232_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_232_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_232_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_232_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x23 = (int64_t)(call_232_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            auto call_237_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_237_1);
        }
        loc_ea0188:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bf7b80) /* rodata 0x1bf7b80: i32x4={1600, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x26 = (int64_t)((arg0 + 224));
            loc_ea01bc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(17)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ea01b4;
                goto loc_ea0250;
            }
            if (((int32_t)x8) == 16) goto loc_ea01f8;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ea01f8;
            x27 = (int64_t)(x8);
            goto loc_ea01bc;
        }
        x26 = (int64_t)(x24);
        x27 = (int64_t)(x24);
        loc_ea01f8:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_ea0200: // loop header
            auto call_249_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_249_1) + 0x20) = 16;
            *(int32_t*)((char*)(call_249_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_249_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_249_1) + 0x40) = 0;
            *(int64_t*)(call_249_1) = 0;
            *(int64_t*)((char*)(call_249_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_249_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_249_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_249_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_249_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x23 = (int64_t)(call_249_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            auto call_254_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_254_1);
        }
        loc_ea0278:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x26 = (int64_t)((arg0 + 224));
            loc_ea02ac: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(18)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ea02a4;
                goto loc_ea0340;
            }
            if (((int32_t)x8) == 17) goto loc_ea02e8;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ea02e8;
            x27 = (int64_t)(x8);
            goto loc_ea02ac;
        }
        x26 = (int64_t)(x24);
        x27 = (int64_t)(x24);
        loc_ea02e8:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_ea02f0: // loop header
            auto call_266_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_266_1) + 0x20) = 17;
            *(int32_t*)((char*)(call_266_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_266_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_266_1) + 0x40) = 0;
            *(int64_t*)(call_266_1) = 0;
            *(int64_t*)((char*)(call_266_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_266_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_266_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_266_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_266_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x23 = (int64_t)(call_266_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            auto call_271_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_271_1);
        }
        loc_ea0368:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bcf540) /* rodata 0x1bcf540: i32x4={1680, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x27 != 0) {
            x26 = (int64_t)((arg0 + 224));
            loc_ea039c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x20));
            if ((uint64_t)(((int32_t)(x8))) >= (uint64_t)(19)) {
                x8 = (int64_t)(*(int64_t*)(x27));
                if (x8 != 0) goto loc_ea0394;
                goto loc_ea0430;
            }
            if (((int32_t)x8) == 18) goto loc_ea03d8;
            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
            x26 = (int64_t)((x27 + 0x8));
            if (x8 == 0) goto loc_ea03d8;
            x27 = (int64_t)(x8);
            goto loc_ea039c;
        }
        x26 = (int64_t)(x24);
        x27 = (int64_t)(x24);
        loc_ea03d8:
        x23 = (int64_t)(*(int64_t*)(x26));
        if (x23 == 0) {
            loc_ea03e0: // loop header
            auto call_283_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_283_1) + 0x20) = 18;
            *(int32_t*)((char*)(call_283_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_283_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_283_1) + 0x40) = 0;
            *(int64_t*)(call_283_1) = 0;
            *(int64_t*)((char*)(call_283_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_283_1) + 0x10) = x27;
            *(int64_t*)((char*)(call_283_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_283_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_283_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x23 = (int64_t)(call_283_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            auto call_288_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_288_1);
        }
        loc_ea0458:
        *(int64_t*)((char*)(x23) + 0x40) = arg0;
        *(int32_t*)((char*)(x23) + 0x48) = 1;
        *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bcf590) /* rodata 0x1bcf590: i32x4={1720, 0, 1, 0} */;
        *(int64_t*)((char*)(x23) + 0x50) = x25;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xe0));
        if (x8 != 0) {
            x26 = (int64_t)((arg0 + 224));
            loc_ea0488:
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + 0x20));
            if ((uint64_t)(((int32_t)(x9))) >= (uint64_t)(20)) {
                x9 = (int64_t)(*(int64_t*)(x8));
                if (x9 == 0) goto loc_ea04d8;
                x26 = (int64_t)(x8);
                goto loc_ea0484;
            }
            if (((int32_t)x9) != 19) {
                x9 = (int64_t)(*(int64_t*)((x8 + 0x8)));
                x26 = (int64_t)((x8 + 0x8));
                if (x9 != 0) goto loc_ea0484;
            }
            x23 = (int64_t)(*(int64_t*)(x26));
            x24 = (int64_t)(x8);
            if (x23 != 0) {
                loc_ea0550:
                *(int64_t*)((char*)(x23) + 0x40) = arg0;
                *(int32_t*)((char*)(x23) + 0x48) = 1;
                *(__int128*)((char*)(x23) + 0x30) = *(__int128*)(&g_data_0x1bcf5e0) /* rodata 0x1bcf5e0: i32x4={1760, 0, 1, 0} */;
                *(int64_t*)((char*)(x23) + 0x50) = x25;
                return *(__int128*)(&g_data_0x1bcf5e0) /* rodata 0x1bcf5e0: i32x4={1760, 0, 1, 0} */;
            }
            goto loc_ea04e8;
        }
        x23 = (int64_t)(*(int64_t*)(x24));
        x26 = (int64_t)(x24);
        if (x23 == 0) {
            loc_ea04e8:
            auto call_302_1 = operator_new@plt(88);
            *(int32_t*)((char*)(call_302_1) + 0x20) = 19;
            *(int32_t*)((char*)(call_302_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x40) = 0;
            *(int64_t*)(call_302_1) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_302_1) + 0x10) = x24;
            *(int64_t*)((char*)(call_302_1) + 0x28) = &vtable_Sexy_Delegate2_std_string_const_std_string_const;
            *(int64_t*)((char*)(call_302_1) + 0x30) = 0;
            *(int64_t*)(x26) = call_302_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0xd8)));
            x23 = (int64_t)(call_302_1);
            if (x8 != 0) {
                *(int64_t*)((char*)(arg0) + 0xd8) = x8;
            } else {
            }
            auto call_305_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0xe0));
            *(int64_t*)((char*)(arg0) + 0xe8) = (*(int64_t*)((char*)(arg0) + 0xe8) + 1);
            x0 = (int64_t)(call_305_1);
        }
        goto loc_ea0550;
        loc_e9f478: // loop header
        int64_t prev_x25_2 = x25;
        x25 = (int64_t)(x8);
        x26 = (int64_t)(prev_x25_2);
        goto loc_e9f480;
        loc_e9f514:
        x23 = (int64_t)(*(int64_t*)(x25));
        x26 = (int64_t)(x25);
        if (x23 == 0) {
            goto loc_e9f4c4;
        }
        goto loc_e9f53c;
        loc_e9f570: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_e9f578;
        loc_e9f60c:
        x23 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x23 == 0) {
            goto loc_e9f5bc;
        }
        goto loc_e9f634;
        loc_e9f660: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_e9f668;
        loc_e9f700:
        x23 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x23 == 0) {
            goto loc_e9f6ac;
        }
        goto loc_e9f72c;
        loc_e9f750: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_e9f758;
        loc_e9f7ec:
        x23 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x23 == 0) {
            goto loc_e9f79c;
        }
        goto loc_e9f814;
        loc_e9f840: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_e9f848;
        loc_e9f8dc:
        x23 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x23 == 0) {
            goto loc_e9f88c;
        }
        goto loc_e9f904;
        loc_e9f930: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_e9f938;
        loc_e9f9cc:
        x23 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x23 == 0) {
            goto loc_e9f97c;
        }
        goto loc_e9f9f4;
        loc_e9fa20: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_e9fa28;
        loc_e9fabc:
        x23 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x23 == 0) {
            goto loc_e9fa6c;
        }
        goto loc_e9fae4;
        loc_e9fb10: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_e9fb18;
        loc_e9fbac:
        x23 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x23 == 0) {
            goto loc_e9fb5c;
        }
        goto loc_e9fbd4;
        loc_e9fc00: // loop header
        x8 = (int64_t)(x9);
        goto loc_e9fc04;
        loc_e9fc54:
        x23 = (int64_t)(*(int64_t*)(x8));
        x24 = (int64_t)(x8);
        x26 = (int64_t)(x8);
        if (x23 != 0) goto loc_e9fccc;
        goto loc_e9fc64;
        loc_e9fcfc: // loop header
        int64_t prev_x25_155 = x25;
        x25 = (int64_t)(x8);
        x26 = (int64_t)(prev_x25_155);
        goto loc_e9fd04;
        loc_e9fd98:
        x23 = (int64_t)(*(int64_t*)(x25));
        x26 = (int64_t)(x25);
        if (x23 == 0) {
            goto loc_e9fd48;
        }
        goto loc_e9fdc0;
        loc_e9fdf4: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_e9fdfc;
        loc_e9fe90:
        x23 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x23 == 0) {
            goto loc_e9fe40;
        }
        goto loc_e9feb8;
        loc_e9fee4: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_e9feec;
        loc_e9ff84:
        x23 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x23 == 0) {
            goto loc_e9ff30;
        }
        goto loc_e9ffb0;
        loc_e9ffd4: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_e9ffdc;
        loc_ea0070:
        x23 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x23 == 0) {
            goto loc_ea0020;
        }
        goto loc_ea0098;
        loc_ea00c4: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_ea00cc;
        loc_ea0160:
        x23 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x23 == 0) {
            goto loc_ea0110;
        }
        goto loc_ea0188;
        loc_ea01b4: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_ea01bc;
        loc_ea0250:
        x23 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x23 == 0) {
            goto loc_ea0200;
        }
        goto loc_ea0278;
        loc_ea02a4: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_ea02ac;
        loc_ea0340:
        x23 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x23 == 0) {
            goto loc_ea02f0;
        }
        goto loc_ea0368;
        loc_ea0394: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_ea039c;
        loc_ea0430:
        x23 = (int64_t)(*(int64_t*)(x27));
        x26 = (int64_t)(x27);
        if (x23 == 0) {
            goto loc_ea03e0;
        }
        goto loc_ea0458;
        loc_ea0484: // loop header
        x8 = (int64_t)(x9);
        goto loc_ea0488;
        loc_ea04d8:
        x23 = (int64_t)(*(int64_t*)(x8));
        x24 = (int64_t)(x8);
        x26 = (int64_t)(x8);
        if (x23 != 0) goto loc_ea0550;
        goto loc_ea04e8;
        // 0xe9f3f8..0xea0658: 1176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 332 basic blocks (19 unwind)
    }

    // helper @ 0xea0724 (348 bytes, 87 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto Get_GrimroseProps_0xea0724(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GrimroseProps>((void*)(x19));
        }
        return x19;
        // 0xea0724..0xea0880: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xea088c (656 bytes, 164 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea088c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        auto call_0_1 = sub_127bbdc(this->m_plant);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_0_2);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_Grimrose>((void*)(x19));
        }
        if ((((int32_t)x20) & 1) != 0) {
            local_20 = 0;
            local_30 = 0;
            if ((((int32_t)(*(uint8_t*)(&g_data_0x2586c58))) & 1) != 0) goto loc_ea099c;
            local_30 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586c58) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(g_data_0x2586c58);
            goto loc_ea0a40;
        }
        local_0 = 0;
        local_10 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2586c70))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586c70) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(g_data_0x2586c70);
        } else {
            x8 = (int64_t)(g_data_0x2586c70);
            x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586c70) + 0x8));
            if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) >= (uint64_t)(-16)) goto loc_ea0ae4;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_ea0a7c;
                goto loc_ea0a8c;
            }
            auto call_22_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_22_1);
            loc_ea0a7c:
            memcpy@plt(x22, x21, x20);
            loc_ea0a8c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_25_1 = sub_ea30d0(x19, sp);
        x0 = (int64_t)(call_25_1);
        if (((local_0) & 1) != 0) {
            x0 = (int64_t)(local_10);
            loc_ea0aa8:
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        loc_ea0aac:
        return x0;
        loc_ea099c:
        x8 = (int64_t)(g_data_0x2586c58);
        x20 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586c58) + 0x8));
        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x8)) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x20 != 0) goto loc_ea0a2c;
                goto loc_ea0a3c;
            }
            auto call_17_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_17_1);
            loc_ea0a2c:
            memcpy@plt(x22, x21, x20);
            loc_ea0a3c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_ea0a40:
            auto call_20_1 = sub_ea30d0(x19, &local_20);
            x0 = (int64_t)(call_20_1);
            if (((local_20) & 1) != 0) {
                x0 = (int64_t)(local_30);
                goto loc_ea0aa8;
            }
            goto loc_ea0aac;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_ea0ae4:
        throw_length_error_0x5ac64c(sp);
        // 0xea088c..0xea0b1c: 164 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 38 basic blocks (2 unwind)
    }

    // helper @ 0xea0b20 (188 bytes, 47 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea0b20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0;
        if (arg1 != 0) {
            auto call_1_1 = sub_ea0bdc(arg0, arg1);
            if (((call_1_1) & 1) != 0) {
                x21 = 1;
            } else {
                auto call_3_1 = sub_c4d588(arg1);
                x21 = (int64_t)((((int32_t)(call_3_1)) ^ 1));
            }
            auto call_4_1 = sub_c4cdf4(arg1);
            if (((call_4_1) & 1) != 0) {
                auto call_5_1 = sub_c3e8cc(arg1);
                if (((call_5_1) & 1) != 0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                    x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x24));
                    if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                        if ((((int32_t)x8) & 1) != 0) goto loc_ea0b94;
                    }
                    if ((((int32_t)x9) & 1) != 0) {
                        if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                            loc_ea0b94:
                            auto call_10_1 = sub_c4d4cc(arg1);
                            if (((call_10_1) & 1) != 0) {
                                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & (1ULL << 1)) == 0) {
                                    auto call_12_1 = sub_c3e204(arg1);
                                    if (((call_12_1) & 1) == 0) goto loc_ea0bc8;
                                }
                            }
                        }
                    }
                }
            }
        }
        x0 = 0;
        loc_ea0bb8: // loop header
        return x0;
        loc_ea0bc8:
        auto call_15_1 = sub_c3e258(arg1);
        x0 = (int64_t)((((int32_t)((((int32_t)x21) & (~((int32_t)(call_15_1)))))) & 1));
        goto loc_ea0bb8;
        // 0xea0b20..0xea0bdc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0xea0bdc (548 bytes, 137 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea0bdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        GrimroseProps* props_0_1 = Get_GrimroseProps_0xea0724();
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)(call_0_4);
        x24 = (int64_t)(props_0_1->ZombieDeathExcludeList);
        x25 = (int64_t)(props_0_1->ZombieDeathExcludeList_end);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        if (x25 != x24) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x8)) >> 1) : *(int64_t*)((char*)(x21) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x18) : ((x21 + 8) + 1));
            x21 = (int64_t)(v5_1);
            x22 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x24)) >> 1) : *(int64_t*)((char*)(x24) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x24));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x24)) >> 1));
                if (v6_1 == x21) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x10) : (x24 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x21 == 0) goto loc_ea0d28;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_ea0d1c;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_ea0d28;
                    }
                    if (x21 == 0) goto loc_ea0d28;
                    auto call_14_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_14_1)) == 0) goto loc_ea0d28;
                }
                loc_ea0d1c:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x25);
        }
        loc_ea0d28:
        if (*(int64_t*)((char*)(x20) + 0x2b0) != x24) {
            loc_ea0d34: // loop header
            x19 = 1;
            loc_ea0d38: // loop header
            return (((int32_t)x19) & 1);
        }
        if (arg1 == 0) goto loc_ea0d38;
        auto call_21_1 = ZombieGargantuar_getRtClass_0xb304a8();
        auto vcall_21_2 = arg1->vfunc_4(call_21_1);
        if (((vcall_21_2) & 1) != 0) goto loc_ea0d34;
        auto call_22_1 = ZombieZombossMech_getRtClass_0xadcdfc();
        auto vcall_22_2 = arg1->vfunc_4(call_22_1);
        if (((vcall_22_2) & 1) != 0) goto loc_ea0d34;
        auto call_23_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
        auto vcall_23_2 = arg1->vfunc_4(call_23_1);
        x19 = (int64_t)(((int32_t)(vcall_23_2)));
        goto loc_ea0d38;
        // 0xea0bdc..0xea0e00: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0xea0ed0 (1128 bytes, 282 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea0ed0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_c0 = 0, local_e0 = 0;
        x8 = (int64_t)(this->m_plant);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(&local_90);
        x23 = (int64_t)(this->m_plant->m_column);
        if (((int32_t)(x8->m_column)) <= 7) {
            loc_ea0f1c: // loop header
            auto call_1_1 = sub_ce4d8c();
            local_c0 = (int64_t)(((int32_t)((((int32_t)x23) + 1))));
            auto call_1_2 = sub_aae328(call_1_1, &local_c0, 1);
            x24 = (int64_t)((((int32_t)x23) + 1));
            if (call_1_2 == 0) {
                x23 = (int64_t)(((int32_t)x24));
                if (((int32_t)((x23 - 1))) <= 6) goto loc_ea0f1c;
                x23 = 9;
            }
            x8 = (int64_t)(this->m_plant);
            goto loc_ea0f60;
        }
        x23 = 9;
        loc_ea0f60:
        local_18 = -100;
        local_e0 = (int64_t)(&local_c0);
        local_78 = (int64_t)(&local_c0);
        local_28 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        auto v6_1 = &vtable_std_function_func_PlantGrimrose_findTargetZombie_bool_2_std_allocator_PlantGrimrose_findTargetZombie_bool_2_bool_BoardEntity;
        local_90 = (int64_t)((v6_1 + 16));
        *(__int128*)(&local_68) = simd_insert_u64(0.0, 0, g_data_0xbba034);
        local_c0 = (int64_t)((v6_1 + 16));
        auto v6_2 = (((int32_t)((1 - ((int32_t)((((((int32_t)x21) & 1) != 0) ? 0 : ((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))))))))) + ((int32_t)((((((int32_t)x21) & 1) != 0) ? 4 : ((int32_t)(*(int32_t*)((char*)(x8) + 0xb8)))))));
        local_48 = 0;
        local_50 = 0;
        local_80 = 1;
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        *(__int128*)((char*)(x22) + 0x38) = *(__int128*)((char*)(x22) + 0x8);
        local_88 = (int64_t)(g_data_0xc1a0dc);
        sub_8721ec(((char*)(&local_28) + 8), &local_60);
        local_78 = (int64_t)(&local_18);
        local_80 = 1;
        *(__int128*)(&local_68) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
        local_88 = (int64_t)(g_data_0x8727e0);
        x8 = (int64_t)(local_38);
        x21 = (int64_t)(((char*)(&local_28) + 8));
        x22 = (int64_t)(&local_60);
        x23 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        x27 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        if (x8 != local_40) {
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x22 + 8)) + 0xc);
            *(int64_t*)(x8) = (x23 + 16);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x22 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_88;
            local_38 = (int64_t)((local_38 + 48));
        } else {
            sub_8721ec(x21, &local_60);
        }
        sub_86dc1c(&local_48, 2, &local_28);
        x20 = (int64_t)(((int64_t)((x22 - x21)) >> 3));
        if ((x22 - x21) >= 1025) {
            x24 = (int64_t)(((x20 < 0xfffffffffffffff) ? x20 : 0xfffffffffffffff));
            x25 = (int64_t)(std_nothrow);
            do {
                auto call_11_1 = _ZnwmRKSt9nothrow_t@plt((x24 << 3), x25);
                x23 = (int64_t)(call_11_1);
                if (x23 != 0) goto loc_ea1128;
                x24 = (int64_t)(((uint64_t)(x24) >> 1));
            } while (x24 != 0);
            x23 = 0;
            goto loc_ea1128;
        }
        x23 = 0;
        x24 = 0;
        loc_ea1128:
        sub_1038140(x21, x22, &local_60, x20, x23, x24);
        if (x23 != 0) {
            operator_delete@plt(x23);
        }
        x8 = (int64_t)(local_48);
        if (x8 != local_50) {
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
            RtWeakPtr_CopyAssign_0x14d920c(&local_60, (*(int64_t*)(x8) + 8));
            x20 = (int64_t)(*(int64_t*)(x8));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_60);
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_60);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        x0 = (int64_t)(local_e0);
        if (&local_c0 != x0) {
            if (x0 == 0) goto loc_ea11c8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_ea11c4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_ea11c4:
        ((auto(*)(...))(x8))(x0);
        loc_ea11c8:
        local_28 = (int64_t)((x27 + 16));
        if (x20 != 0) {
            if (sret_x8 != x20) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (x20 != x19);
                x0 = (int64_t)(local_30);
                goto loc_ea1208;
            }
            x0 = (int64_t)(x20);
            loc_ea1208:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            local_50 = (int64_t)(x0);
            auto call_32_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        // 0xea0ed0..0xea1338: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 60 basic blocks (6 unwind)
    }

    // helper @ 0xea1400 (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea1400(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_targettedZombie, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(&this->m_targettedZombie);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_ea1474;
            }
        }
        x21 = 0;
        loc_ea1474:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_ea0b20(this, x21);
        if (((call_4_2) & 1) == 0) {
            auto vcall_5_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
            sub_ea0ed0(this, (((int32_t)(vcall_5_1)) & 1), /* sret_x8= */ sp);
            sub_14d91c8(x20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_10_2 = sub_ea0b20(this, x20);
        x0 = (int64_t)(call_10_2);
        return (((int32_t)x0) & 1);
        // 0xea1400..0xea1570: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (3 unwind)
    }

    // helper @ 0xea1608 (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea1608(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        GrimroseProps* props_0_1 = Get_GrimroseProps_0xea0724(this);
        auto call_0_2 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
        std::string sso_0 = "shadow_stretcher";
        auto call_0_7 = sub_ea1820(call_0_2, &local_20, sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_0_7 + 8));
        sub_14d90fc(&local_30, &local_28);
        sub_14d91c8(&this->m_shadowStretcher, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x19 = (int64_t)(props_0_1);
        x20 = (int64_t)(&this->m_shadowStretcher);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        auto call_6_2 = sub_8e01d0(x20, (x19 + 464), 400011);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0xea1608..0xea1820: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (7 unwind)
    }

    // helper @ 0xea1820 (188 bytes, 47 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea1820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = ComponentVisualStretcher_getRtClass_0x8df0bc(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xea1820..0xea18dc: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xea18dc (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea18dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        float s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d9 = 0.0, d10 = 0.0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_targettedZombie, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        s9 = (float)(this->m_plant->m_position);
        s10 = (float)(this->m_plant->m_position_mY);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_ea1964;
            }
        }
        x20 = 0;
        loc_ea1964:
        RtWeakPtr_Reset_0x14d9154(sp);
        int64_t prev_x20_4 = x20;
        x20 = (int64_t)(call_4_2);
        s11 = (float)(*(float*)((char*)(prev_x20_4) + 0x18));
        s12 = (float)(*(float*)((char*)(prev_x20_4) + 0x1c));
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_shadowStretcher);
        sub_8e03a8(x20);
        auto call_8_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_3, x19, /* sret_x8= */ sp);
        auto call_8_5 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_8_3);
        if (((call_8_5) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_10_1);
                goto loc_ea1a1c;
            }
        }
        x19 = 0;
        loc_ea1a1c:
        RtWeakPtr_Reset_0x14d9154(sp, 20.0f, 0.0f);
        auto call_12_2 = sub_8e07f4(x19, d9, d10, (s11 + 20.0f), (s12 + 0.0f));
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0xea18dc..0xea1aac: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xea1ad4 (680 bytes, 170 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea1ad4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0, d12 = 0.0;
        auto call_0_1 = sub_5d8abc(&this->m_shadowStretcher);
        x19 = (int64_t)(&this->m_shadowStretcher);
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_6_2 = sub_8e0744(x20);
        d8 = (double)(call_6_2);
        d9 = (double)(d1);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_10_2 = sub_8e0750(x20);
        d10 = (double)(call_10_2);
        d11 = (double)(d1);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto call_14_2 = sub_8e075c(x20);
        d12 = (double)(call_14_2);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_8e03a8(x20);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_8e08ec(x19, d8, d9, d10, d11);
        x0 = 1;
        goto loc_ea1d10;
        // 0xea1ad4..0xea1d7c: 170 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (8 unwind)
    }

    // helper @ 0xea1d7c (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea1d7c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        auto call_0_1 = sub_5d8abc(&this->m_shadowStretcher);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(&this->m_shadowStretcher);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(x19);
            x20->vfunc_16();
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) != 0) {
                *(uint8_t*)((char*)(x20) + 0x38) = 0;
            }
            *(int32_t*)((char*)(x20) + 0x28) = 2;
            sub_14d90e4(sp, 0);
            sub_14d91c8(x19, sp);
            auto call_7_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_7_3);
        }
        return x0;
        // 0xea1d7c..0xea1e88: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0xea1ea4 (652 bytes, 163 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_ea1ea4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x24 = 0;
        int64_t local_10 = 0, local_18 = 0, local_30 = 0, local_34 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (arg1 != 0) {
            auto call_1_1 = sub_ce4d8c();
            x20 = (int64_t)(call_1_1);
            if (*(int64_t*)(&g_data_0x2586d80) == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x24) + 0xd80) = call_2_1;
                auto call_2_2 = Effect_PopAnim_getRtClass_0x1230edc();
                call_2_1->vfunc_8("PlantGrimroseTentacle", call_2_2, &PlantGrimroseTentacle_construct_0xea7cfc);
                PlantGrimroseTentacle_registerClass_0xea7d8c();
            }
            auto call_3_1 = sub_aa1efc(x20);
            local_30 = 0x3f800000;
            local_34 = 0x3f800000;
            std::string sso_18 = "GrimSwallow or Slap";
            sub_c4643c(arg1, this->m_plant, &local_34, &local_30, &sso_18);
            x20 = (int64_t)(call_3_1);
            auto call_5_1 = sub_ea0bdc(this, arg1);
            if (((call_5_1) & 1) == 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)(&local_30), 1.0f); // 0xea1fa8
                if (*(float*)(&local_30) >= 1.0f) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg1 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
                    sub_ea2230(x20, &local_8);
                    goto loc_ea2038;
                }
            }
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
            GrimroseProps* props_8_5 = Get_GrimroseProps_0xea0724(this);
            sub_ea2130(x20, &local_10, (props_8_5->SlapDamage * *(float*)(&local_34)), *(float*)(&local_34));
            loc_ea2038:
            RtWeakPtr_Reset_0x14d9154();
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 8));
            sub_14d90fc(&local_18, sp);
            sub_14d91c8(&this->m_lastOpenedShadowPortal, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_9_8 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_9_8);
        }
        return x0;
        // 0xea1ea4..0xea2130: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (7 unwind)
    }

    // helper @ 0xea2130 (256 bytes, 64 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea2130(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 296), arg1);
            *(float*)((char*)(arg0) + 0x134) = farg0;
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            local_8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
            auto call_5_2 = sub_ea83b8(arg0, &local_8);
            x0 = (int64_t)(call_5_2);
        }
        return x0;
        // 0xea2130..0xea2230: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xea2230 (3616 bytes, 904 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea2230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_2c = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 288), arg1);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            local_10 = 0;
            local_8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
            sub_ea83b8(arg0, &local_8);
            auto call_5_3 = sub_5ec398(arg0);
            auto call_5_4 = sub_9dde68(call_5_3, g_data_0x2586d50);
            auto call_5_5 = sub_9dde68(call_5_3, g_data_0x2586d68);
            local_20 = 0;
            auto call_5_6 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_6, arg1, /* sret_x8= */ &local_8);
            auto call_5_8 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x21 = (int64_t)(call_5_6);
            d8 = (double)(call_5_4);
            d9 = (double)(call_5_5);
            if (((call_5_8) & 1) == 0) {
                auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_6_1)));
                x0 = (int64_t)(call_6_2);
                if (x0 != 0) {
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x21 = (int64_t)(call_7_1);
                    goto loc_ea2368;
                }
            }
            x21 = 0;
            loc_ea2368:
            RtWeakPtr_Reset_0x14d9154(&local_8, fmaxf(s9, 0.001f), fmaxf(s8, 0.001f));
            ZombieAnimRig* props_9_2 = Zombie_GetAnimRig_0x6de754(x21);
            props_9_2->vfunc_16(&local_20);
            s10 = (float)(simd_scvtf(*(float*)(&local_2c))); // 0xea23ac
            auto call_9_4 = sub_6d0e2c(*(int64_t*)(0x25a4618), 1.0f);
            *(float*)((char*)(arg0) + 0x130) = ((call_9_4 * s10) / (fmaxf(s8, 0.001f) + fmaxf(s9, 0.001f)));
            s8 = (float)(1.0f);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto vcall_13_2 = x21->vfunc_82();
            s0 = (float)(((((vcall_13_2) & 1) != 0) ? 0.4f : s8)); // 0xea243c
            *(float*)((char*)(arg0) + 0x130) = (*(float*)((char*)(arg0) + 0x130) * s0);
            auto call_13_3 = RtObjectIdMgr_GetInstance_0x14ead90((*(float*)((char*)(arg0) + 0x130) * s0), *(float*)((char*)(arg0) + 0x130));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_3, arg1, /* sret_x8= */ &local_8);
            auto call_13_5 = RtWeakPtr_IsNull_0x14d926c(&local_8);
            x20 = (int64_t)(call_13_3);
            if (((call_13_5) & 1) == 0) {
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 != 0) {
                    auto call_15_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                    x20 = (int64_t)(call_15_1);
                    goto loc_ea2494;
                }
            }
            x20 = 0;
            loc_ea2494:
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_c4c700(x20);
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            x21 = (int64_t)(call_17_3);
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_21_2 = sub_c3e44c(x21, 54);
            if (((call_21_2) & 1) != 0) {
                local_30 = 54;
                x8 = (int64_t)(local_10);
                x9 = 54;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_29_2 = sub_c3e44c(x21, 55);
            if (((call_29_2) & 1) != 0) {
                local_30 = 55;
                x8 = (int64_t)(local_10);
                x9 = 55;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_37_2 = sub_c3e44c(x21, 53);
            if (((call_37_2) & 1) != 0) {
                local_30 = 53;
                x8 = (int64_t)(local_10);
                x9 = 53;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_45_2 = sub_c3e44c(x21, 14);
            if (((call_45_2) & 1) != 0) {
                local_30 = 14;
                x8 = (int64_t)(local_10);
                x9 = 14;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_53_2 = sub_c3e44c(x21, 15);
            if (((call_53_2) & 1) != 0) {
                local_30 = 15;
                x8 = (int64_t)(local_10);
                x9 = 15;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_61_2 = sub_c3e44c(x21, 16);
            if (((call_61_2) & 1) != 0) {
                local_30 = 16;
                x8 = (int64_t)(local_10);
                x9 = 16;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_69_2 = sub_c3e44c(x21, 17);
            if (((call_69_2) & 1) != 0) {
                local_30 = 17;
                x8 = (int64_t)(local_10);
                x9 = 17;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_77_2 = sub_c3e44c(x21, 18);
            if (((call_77_2) & 1) != 0) {
                local_30 = 18;
                x8 = (int64_t)(local_10);
                x9 = 18;
                if ((uint64_t)(x8) < (uint64_t)(local_x9)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_85_2 = sub_c3e44c(x21, 19);
            if (((call_85_2) & 1) != 0) {
                local_30 = 19;
                x8 = (int64_t)(local_10);
                x9 = 19;
                if ((uint64_t)(x8) < (uint64_t)(local_18)) {
                    *(int32_t*)(x8) = ((int32_t)x9);
                    local_10 = (int64_t)((x8 + 0x4));
                } else {
                    sub_c5a1b8(&local_8, &local_30);
                }
            }
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c40ba8(x21);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c4c35c(x21, (((int32_t)x20) & 1));
            x20 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_c40cc0(x20, 2, 0, 3.4028235e+38f, 0.0f);
            s8 = (float)(3.4028235e+38f);
            if (local_10 == local_8) {
                loc_ea2b2c: // loop header
                auto call_102_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_102_1, arg1, /* sret_x8= */ &local_30);
                auto call_102_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
                x20 = (int64_t)(call_102_1);
                if (((call_102_3) & 1) != 0) goto loc_ea2c0c;
                auto call_103_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_103_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_103_1)));
                x0 = (int64_t)(call_103_2);
                if (x0 == 0) goto loc_ea2c0c;
                auto call_104_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x20 = (int64_t)(call_104_1);
                goto loc_ea2c10;
            }
            x21 = 0;
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(arg1);
                sub_c40cc0(x20, *(int32_t*)((char*)(local_8) + (x21 << 2)), 0, d8, 0.0f);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_10 - local_8)) >> 2)) > (uint64_t)(x21));
            goto loc_ea2b2c;
        }
        loc_ea2ef0:
        return x0;
        loc_ea2c0c:
        x20 = 0;
        loc_ea2c10:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        *(int32_t*)((char*)(x20) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x170))) | 0x2000000)));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4bbb4(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c3cdc4(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4c828(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) | 1)));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x28))) | 2)));
        x21 = (int64_t)(call_133_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_137_2 = x20->vfunc_3(g_data_0xe9dc40);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_137_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_137_2) + 0x8));
        if (x21 != x23) {
            do {
                x21->vfunc_5(x19);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            auto call_143_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_143_1);
        }
        goto loc_ea2ef0;
        // 0xea2230..0xea3050: 904 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 208 basic blocks (55 unwind)
    }

    // helper @ 0xea30d0 (312 bytes, 78 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea30d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ea31e4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_ea3174;
                goto loc_ea3184;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ea3174:
            memcpy@plt(x23, x22, x21);
            loc_ea3184:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_dc4e24((arg0 + 1064), arg0, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_11_1 = sub_ea7174(arg0, arg1);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_ea31e4:
        throw_length_error_0x5ac64c(sp);
        // 0xea30d0..0xea3208: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0xea34b4 (512 bytes, 128 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea34b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "attack_start";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ea3664;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ea3598;
                goto loc_ea35a8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ea3598:
            memcpy@plt(x23, x22, x21);
            loc_ea35a8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_ea3664:
        throw_length_error_0x5ac64c();
        // 0xea34b4..0xea36b4: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xea38dc (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea38dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "attack_loop";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ea3a88;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ea39bc;
                goto loc_ea39cc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ea39bc:
            memcpy@plt(x23, x22, x21);
            loc_ea39cc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_ea3a88:
        throw_length_error_0x5ac64c();
        // 0xea38dc..0xea3ad8: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xea4378 (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea4378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "attack_end";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ea4524;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ea4458;
                goto loc_ea4468;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ea4458:
            memcpy@plt(x23, x22, x21);
            loc_ea4468:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_ea4524:
        throw_length_error_0x5ac64c();
        // 0xea4378..0xea4574: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xea4ccc (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea4ccc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "disappear";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ea4e74;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ea4da8;
                goto loc_ea4db8;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ea4da8:
            memcpy@plt(x23, x22, x21);
            loc_ea4db8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_ea4e74:
        throw_length_error_0x5ac64c();
        // 0xea4ccc..0xea4ec4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xea50b4 (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea50b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "plantfood_start";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ea525c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ea5190;
                goto loc_ea51a0;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ea5190:
            memcpy@plt(x23, x22, x21);
            loc_ea51a0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_ea525c:
        throw_length_error_0x5ac64c();
        // 0xea50b4..0xea52ac: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xea554c (504 bytes, 126 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea554c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "plantfood_loop";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ea56f4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ea5628;
                goto loc_ea5638;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ea5628:
            memcpy@plt(x23, x22, x21);
            loc_ea5638:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_ea56f4:
        throw_length_error_0x5ac64c();
        // 0xea554c..0xea5744: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xea6014 (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea6014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "plantfood_end";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ea61c0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ea60f4;
                goto loc_ea6104;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ea60f4:
            memcpy@plt(x23, x22, x21);
            loc_ea6104:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        loc_ea61c0:
        throw_length_error_0x5ac64c();
        // 0xea6014..0xea6210: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xea7174 (372 bytes, 93 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea7174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(g_data_0x2586c58))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2586c58)) >> 1) : *(int64_t*)((char*)(g_data_0x2586c58) + 0x8));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(g_data_0x2586c58);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x2586c58));
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)(*(uint8_t*)(arg1));
        x23 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        if (x21 == v0_2) {
            x0 = (int64_t)((((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
            if ((((int32_t)x22) & 1) == 0) {
                if (x21 == 0) goto loc_ea7294;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x23));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_ea7224;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_ea7294;
            }
            if (x21 == 0) goto loc_ea7294;
            auto call_8_1 = memcmp@plt(x0, x1, x21);
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_ea7294;
        }
        loc_ea7224:
        auto v9_1 = (((((int32_t)(*(uint8_t*)(g_data_0x2586c70))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x2586c70)) >> 1) : *(int64_t*)((char*)(g_data_0x2586c70) + 0x8));
        x8 = (int64_t)(g_data_0x2586c70);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x2586c70));
        if (x21 == v9_1) {
            x0 = (int64_t)((((((int32_t)x22) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
            if ((((int32_t)x22) & 1) == 0) {
                if (x21 == 0) goto loc_ea72d0;
                x8 = (int64_t)((arg1 + 1));
                x9 = (int64_t)((-x23));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) {
                        loc_ea72bc:
                        return x0;
                    }
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_ea72d0;
            }
            if (x21 == 0) goto loc_ea72d0;
            auto call_18_1 = memcmp@plt(x0, x1, x21);
            x0 = (int64_t)(call_18_1);
            if (((int32_t)(x0)) == 0) goto loc_ea72d0;
        }
        goto loc_ea72bc;
        loc_ea7294:
        return sub_ea72e8(arg0);
        loc_ea72d0:
        return sub_ea76fc(arg0);
        // 0xea7174..0xea72e8: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0xea72e8 (1044 bytes, 261 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea72e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586d10), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ea7328: // loop header
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(g_data_0x2586cf8) + 0x8) - *(int64_t*)(g_data_0x2586cf8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x46c))); // 0xea7350
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x470))); // 0xea735c
            x8 = (int64_t)(*(int64_t*)(g_data_0x2586cf8));
            x9 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586cf8) + 0x8));
            x20 = (int64_t)(g_data_0x2586cf8);
            x22 = (int64_t)(((uint64_t)ceilf(((s0 / ((float)((uint64_t)(v1_1)))) * s1))));
            if (x22 != 0) {
                if (x9 != x8) {
                    x23 = 0;
                    x24 = 0;
                    x25 = 0xaaaaaaaaaaaaaaab;
                    loc_ea7384: // loop header
                    auto call_4_1 = sub_9db8d0(arg0, (x8 + x23), 0);
                    x0 = (int64_t)(call_4_1);
                    x24 = (int64_t)((x24 + 1));
                    if ((uint64_t)(x24) < (uint64_t)(x22)) {
                        x8 = (int64_t)(*(int64_t*)(x20));
                        x23 = (int64_t)((x23 + 24));
                        if ((uint64_t)(x24) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25))) goto loc_ea7384;
                    }
                }
                if (x22 != 0) {
                    x23 = 0;
                    x24 = (int64_t)(g_data_0x2586cb8);
                    x25 = 0xaaaaaaaaaaaaaaab;
                    x26 = 24;
                    loc_ea73d8: // loop header
                    x8 = (int64_t)(*(int64_t*)(x24));
                    if ((uint64_t)(x23) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x8)) >> 3) * x25))) {
                        x20 = (int64_t)(*(int64_t*)((x8 + (x23 * x26))));
                        x27 = (int64_t)(*(int64_t*)((char*)((x8 + (x23 * x26))) + 0x8));
                        if (x20 != x27) {
                            do {
                                auto call_10_1 = sub_9db8d0(arg0, x20, 0);
                                x0 = (int64_t)(call_10_1);
                                x20 = (int64_t)((x20 + 24));
                            } while (x27 != x20);
                        }
                        x23 = (int64_t)((x23 + 1));
                        if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_ea73d8;
                    }
                }
            }
            return x0;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x2586d10);
        x0 = (int64_t)(call_14_1);
        if (((int32_t)(x0)) == 0) goto loc_ea7328;
        local_10 = 0;
        local_10 = 42;
        local_20 = 0;
        local_28 = 0;
        std::string sso_10 = "grim_stymen_dark_left";
        std::string sso_28 = "grim_stymen2_dark";
        local_40 = 0;
        local_50 = 0;
        auto call_15_1 = operator_new@plt(32);
        *(uint8_t*)((char*)(call_15_1) + 0x17) = 0;
        *(int64_t*)(g_data_0x2586cf8) = 0;
        *(int64_t*)((char*)(g_data_0x2586cf8) + 0x8) = 0;
        *(int64_t*)((char*)(g_data_0x2586cf8) + 0x10) = 0;
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_15_1) + 0xf) = *(int64_t*)((char*)("grim_stymen_dark_middle") + 0xf);
        *(__int128*)(call_15_1) = *(__int128*)("grim_stymen_dark_middle");
        auto call_15_2 = operator_new@plt(72);
        local_8 = (int64_t)(call_15_2);
        *(__int128*)(call_15_2) = *(__int128*)(&sso_10);
        *(int64_t*)((char*)(call_15_2) + 0x38) = 0;
        *(int64_t*)((char*)(call_15_2) + 0x40) = 0;
        *(int64_t*)((char*)(call_15_2) + 0x10) = local_20;
        *(int64_t*)((char*)(g_data_0x2586cf8) + 0x8) = (call_15_2 + 48);
        *(int64_t*)((char*)(g_data_0x2586cf8) + 0x10) = (call_15_2 + 72);
        *(int64_t*)(g_data_0x2586cf8) = call_15_2;
        *(__int128*)((char*)(call_15_2) + 0x18) = *(__int128*)(&sso_28);
        *(int64_t*)((char*)(call_15_2) + 0x28) = local_38;
        *(int64_t*)((char*)(call_15_2) + 0x30) = 0;
        x0 = (int64_t)((call_15_2 + 48));
        x8 = (int64_t)((call_15_2 + 72));
        x20 = (int64_t)(call_15_1);
        x24 = (int64_t)(g_data_0x2586cf8);
        if (((local_40) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x8) = x8;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(((char*)(&sso_10) + 48)) + 0x10);
            *(__int128*)(x0) = *(__int128*)(((char*)(&sso_10) + 48));
            if (((local_28) & 1) != 0) goto loc_ea760c;
            goto loc_ea7614;
        }
        if ((uint64_t)(__tp_idr_el0()) <= (uint64_t)(-17)) {
            if ((uint64_t)(__tp_idr_el0()) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(local_8) + 0x30) = ((int32_t)((__tp_idr_el0() << 1)));
                x22 = (int64_t)((local_8 + 49));
                if (__tp_idr_el0() != 0) goto loc_ea75d4;
                goto loc_ea75e4;
            }
            auto call_22_1 = operator_new@plt(((__tp_idr_el0() + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(local_8) + 0x38) = __tp_idr_el0();
            *(int64_t*)((char*)(local_8) + 0x40) = call_22_1;
            *(int64_t*)((char*)(local_8) + 0x30) = (((__tp_idr_el0() + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_22_1);
            loc_ea75d4:
            memcpy@plt(x22, x20, __tp_idr_el0());
            loc_ea75e4:
            *(uint8_t*)((char*)(x22) + __tp_idr_el0()) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 24);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            loc_ea7614:
            __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2586cf8, g_data_0x2513000);
            auto call_30_2 = __cxa_guard_release@plt(g_data_0x2586d10);
            x0 = (int64_t)(call_30_2);
            goto loc_ea7328;
        }
        throw_length_error_0x5ac64c();
        // 0xea72e8..0xea76fc: 261 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 47 basic blocks (2 unwind)
    }

    // helper @ 0xea76fc (1012 bytes, 253 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea76fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s1 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586cf0), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_ea773c: // loop header
            auto v1_1 = (((int64_t)((*(int64_t*)((char*)(g_data_0x2586cd8) + 0x8) - *(int64_t*)(g_data_0x2586cd8))) >> 3) * 0xaaaaaaaaaaaaaaab);
            s0 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x468))); // 0xea7764
            s1 = (float)(simd_scvtf(*(float*)((char*)(arg0) + 0x470))); // 0xea7770
            x8 = (int64_t)(*(int64_t*)(g_data_0x2586cd8));
            x9 = (int64_t)(*(int64_t*)((char*)(g_data_0x2586cd8) + 0x8));
            x20 = (int64_t)(g_data_0x2586cd8);
            x22 = (int64_t)((((uint64_t)ceilf(((s0 / ((float)((uint64_t)(v1_1)))) * s1))) + 2));
            if (x22 != 0) {
                if (x9 != x8) {
                    x23 = 0;
                    x24 = 0;
                    x25 = 0xaaaaaaaaaaaaaaab;
                    loc_ea779c: // loop header
                    auto call_4_1 = sub_9db8d0(arg0, (x8 + x23), 0);
                    x0 = (int64_t)(call_4_1);
                    x24 = (int64_t)((x24 + 1));
                    if ((uint64_t)(x24) < (uint64_t)(x22)) {
                        x8 = (int64_t)(*(int64_t*)(x20));
                        x23 = (int64_t)((x23 + 24));
                        if ((uint64_t)(x24) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x25))) goto loc_ea779c;
                    }
                }
                if (x22 != 0) {
                    x23 = 0;
                    x24 = (int64_t)(g_data_0x2586cb8);
                    x25 = 0xaaaaaaaaaaaaaaab;
                    x26 = 24;
                    loc_ea77f0: // loop header
                    x8 = (int64_t)(*(int64_t*)(x24));
                    if ((uint64_t)(x23) < (uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x8)) >> 3) * x25))) {
                        x20 = (int64_t)(*(int64_t*)((x8 + (x23 * x26))));
                        x27 = (int64_t)(*(int64_t*)((char*)((x8 + (x23 * x26))) + 0x8));
                        if (x20 != x27) {
                            do {
                                auto call_10_1 = sub_9db8d0(arg0, x20, 0);
                                x0 = (int64_t)(call_10_1);
                                x20 = (int64_t)((x20 + 24));
                            } while (x27 != x20);
                        }
                        x23 = (int64_t)((x23 + 1));
                        if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_ea77f0;
                    }
                }
            }
            return x0;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x2586cf0);
        x0 = (int64_t)(call_14_1);
        if (((int32_t)(x0)) == 0) goto loc_ea773c;
        local_10 = 0;
        local_10 = 32;
        local_20 = 0;
        local_28 = 0;
        std::string sso_10 = "grim_stymen_left";
        std::string sso_28 = "grim_stymen2_right";
        local_28 = 36;
        local_40 = 0;
        local_40 = 36;
        *(int64_t*)(g_data_0x2586cd8) = 0;
        *(int64_t*)((char*)(g_data_0x2586cd8) + 0x8) = 0;
        std::string sso_40 = "grim_stymen_middle";
        *(int64_t*)((char*)(g_data_0x2586cd8) + 0x10) = 0;
        auto call_15_1 = operator_new@plt(72);
        local_8 = (int64_t)(call_15_1);
        *(__int128*)(call_15_1) = *(__int128*)(&sso_10);
        *(int64_t*)((char*)(call_15_1) + 0x38) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_15_1) + 0x10) = local_20;
        *(int64_t*)((char*)(g_data_0x2586cd8) + 0x8) = (call_15_1 + 48);
        *(int64_t*)((char*)(g_data_0x2586cd8) + 0x10) = (call_15_1 + 72);
        *(int64_t*)(g_data_0x2586cd8) = call_15_1;
        *(__int128*)((char*)(call_15_1) + 0x18) = *(__int128*)(&local_28);
        *(int64_t*)((char*)(call_15_1) + 0x28) = local_38;
        *(int64_t*)((char*)(call_15_1) + 0x30) = 0;
        x0 = (int64_t)((call_15_1 + 48));
        x8 = (int64_t)((call_15_1 + 72));
        x24 = (int64_t)(g_data_0x2586cd8);
        if (((local_40) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x8) = x8;
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(((char*)(&sso_10) + 48)) + 0x10);
            *(__int128*)(x0) = *(__int128*)(((char*)(&sso_10) + 48));
            if (((local_28) & 1) != 0) goto loc_ea7a08;
            goto loc_ea7a10;
        }
        if ((uint64_t)(x20) <= (uint64_t)(-17)) {
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(local_8) + 0x30) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((local_8 + 49));
                if (x20 != 0) goto loc_ea79d0;
                goto loc_ea79e0;
            }
            auto call_22_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(local_8) + 0x38) = x20;
            *(int64_t*)((char*)(local_8) + 0x40) = call_22_1;
            *(int64_t*)((char*)(local_8) + 0x30) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_22_1);
            loc_ea79d0:
            memcpy@plt(x22, __tp_idr_el0(), x20);
            loc_ea79e0:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            *(int64_t*)((char*)(x24) + 0x8) = (*(int64_t*)((char*)(x24) + 0x8) + 24);
            if (((local_28) & 1) != 0) {
                loc_ea7a08:
                operator_delete@plt(local_38);
            }
            loc_ea7a10:
            __cxa_atexit@plt(g_data_0x5bd028, g_data_0x2586cd8, g_data_0x2513000);
            auto call_30_2 = __cxa_guard_release@plt(g_data_0x2586cf0);
            x0 = (int64_t)(call_30_2);
            goto loc_ea773c;
        }
        throw_length_error_0x5ac64c();
        // 0xea76fc..0xea7af0: 253 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 46 basic blocks (1 unwind)
    }

    // helper @ 0xea83b8 (420 bytes, 105 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea83b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        sub_105cef0(g_data_0x2586d20, /* sret_x8= */ &local_10);
        s8 = (float)(*(float*)(arg1));
        s9 = (float)(*(float*)((char*)(arg1) + 0x4));
        s10 = (float)(*(float*)((char*)(arg1) + 0x8));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_10);
        sub_123251c(arg0, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_10, 10.0f, (s9 - s10), -22.0f);
        sub_12325f8(arg0, 1);
        *(float*)(&local_0) = (s8 + 10.0f);
        *(float*)(&local_4) = ((s9 - s10) + -22.0f);
        sub_ac46dc(arg0, sp, -1);
        auto call_4_6 = sub_abb938(400011, ((int32_t)floorf(((*(float*)((char*)(arg1) + 0x4) + -160.0f) / 76.0f))), 0, ((*(float*)((char*)(arg1) + 0x4) + -160.0f) / 76.0f), -160.0f, 76.0f);
        *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(call_4_6));
        x0 = (int64_t)(call_4_6);
        x21 = 1;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x118))) != 1) {
            *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)x21);
            auto call_5_1 = sub_ea8574(arg0, 1);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0xea83b8..0xea855c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // helper @ 0xea8574 (264 bytes, 66 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea8574(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(arg1)) == 1) {
            sub_ea867c(arg0, /* sret_x8= */ sp);
            auto call_1_2 = sub_1232950(arg0, sp);
            x0 = (int64_t)(call_1_2);
            if (arg0 != 0) {
                x8 = (int64_t)(local_8);
                if (x8 != arg0) {
                    x21 = (int64_t)(x8);
                    do {
                        x21 = (int64_t)((x21 - 0x20));
                        if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                        }
                        x8 = (int64_t)(x21);
                    } while (arg0 != x8);
                    x0 = (int64_t)(local_0);
                    goto loc_ea85f8;
                }
                x0 = (int64_t)(arg0);
                loc_ea85f8:
                auto call_9_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0xea8574..0xea867c: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0xea867c (204 bytes, 51 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_ea867c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        sub_1230928(sret_x8, g_data_0x2586d38, 0);
        auto call_0_2 = sub_5d8abc((arg0 + 288));
        if (((call_0_2) & 1) != 0) {
            sub_1230928(sret_x8, g_data_0x2586d50, 0);
        }
        auto call_2_1 = sub_1230928(sret_x8, g_data_0x2586d68, 0);
        return call_2_1;
        // 0xea867c..0xea8748: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x102aff0 (316 bytes, 79 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102aff0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        sub_161b388(arg1, /* sret_x8= */ &local_8);
        sub_161b388(&local_8, /* sret_x8= */ &local_20);
        auto call_0_3 = sub_161b22c(arg0, &local_20);
        auto vcall_0_4 = arg0->vfunc_10(3, call_0_3, 0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(vcall_0_4);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x50));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = operator_new@plt(8);
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdSetManipulator_Sexy_RtWeakPtr_Zombie;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 7, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x102aff0..0x102b12c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x102b3cc (84 bytes, 21 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102b3cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_102b3cc(arg0, *(int64_t*)(arg1));
            sub_102b3cc(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            RtWeakPtr_Reset_0x14d9154((arg1 + 32));
            return operator_delete@plt(arg1);
        }
        return x0;
        // 0x102b3cc..0x102b420: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1034d74 (308 bytes, 77 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1034d74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)((arg0 + 0x8));
        x26 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            x19 = (int64_t)((x0 + 8));
            loc_1034dbc:
            auto call_3_1 = sub_14d9170(arg2);
            sub_14d90fc(sp, (x26 + 32));
            auto call_3_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x22 = (int64_t)((x26 + 32));
            if ((uint64_t)(call_3_1) < (uint64_t)(call_3_3)) {
                x8 = (int64_t)(*(int64_t*)(x26));
                if (x8 == 0) goto loc_1034e54;
                x19 = (int64_t)(x26);
                goto loc_1034db8;
            }
            auto call_6_1 = sub_14d9170(x22);
            sub_14d90fc(sp, arg2);
            auto call_6_3 = sub_14d9170(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if ((uint64_t)(call_6_1) < (uint64_t)(call_6_3)) {
                x8 = (int64_t)(*(int64_t*)((x26 + 0x8)));
                x19 = (int64_t)((x26 + 0x8));
                if (x8 != 0) goto loc_1034db8;
            }
            *(int64_t*)(arg1) = x26;
            goto loc_1034e5c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_1034e5c:
        return x19;
        loc_1034db8: // loop header
        x26 = (int64_t)(x8);
        goto loc_1034dbc;
        loc_1034e54:
        *(int64_t*)(arg1) = x26;
        x19 = (int64_t)(x26);
        goto loc_1034e5c;
        // 0x1034d74..0x1034ea8: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x1038038 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1038038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1038038..0x1038054: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1038054 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1038054(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1038054..0x1038070: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1038070 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1038070(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x1038070..0x103808c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103808c (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103808c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x103808c..0x10380a8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1038140 (1120 bytes, 280 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1038140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        local_18 = (int64_t)(arg4);
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg5);
        x24 = (int64_t)(arg3);
        if ((uint64_t)(x24) >= (uint64_t)(2)) {
            if ((nzcv & 4u) != 0u) {
                float fv2_1 = (*(float*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x17c) + *(float*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x1a0));
                auto v2_2 = ((int32_t)((*(float*)((char*)(*(int64_t*)(arg0)) + 0x17c) + *(float*)((char*)(*(int64_t*)(arg0)) + 0x1a0))));
                auto call_2_3 = sub_ea0bdc(*(int64_t*)(arg2), *(int64_t*)((char*)(arg1) - 0x8), fv2_1, (*(float*)((char*)(*(int64_t*)(arg0)) + 0x17c) + *(float*)((char*)(*(int64_t*)(arg0)) + 0x1a0)), *(float*)((char*)(*(int64_t*)(arg0)) + 0x17c), *(float*)((char*)(*(int64_t*)(arg0)) + 0x1a0));
                auto call_2_4 = sub_ea0bdc(*(int64_t*)(arg2), *(int64_t*)(arg0));
                x0 = (int64_t)(call_2_4);
                if (((int32_t)(((((call_2_3) & 1) == 0) ? ((int32_t)(((int32_t)(fv2_1)))) : (~0)))) <= ((int32_t)(((((x0) & 1) == 0) ? ((int32_t)(v2_2)) : (~0))))) {
                    loc_1038580:
                    return x0;
                }
                *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
                *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
                goto loc_1038580;
            }
            if (arg3 <= 128) {
                if (arg0 == arg1) goto loc_1038580;
                x25 = (int64_t)((arg0 + 8));
                if (x25 == arg1) goto loc_1038580;
                x26 = 0;
                do {
                    x22 = (int64_t)(*(int64_t*)(x25));
                    if (x25 != arg0) {
                        x27 = (int64_t)(x26);
                        do {
                            float fv10_1 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + x27)) + 0x17c) + *(float*)((char*)(*(int64_t*)((char*)(arg0) + x27)) + 0x1a0));
                            auto call_10_2 = sub_ea0bdc(*(int64_t*)(arg2), x22, fv10_1, *(float*)((char*)(x22) + 0x1a0), *(float*)((char*)(*(int64_t*)((char*)(arg0) + x27)) + 0x17c), *(float*)((char*)(*(int64_t*)((char*)(arg0) + x27)) + 0x1a0));
                            auto v10_3 = ((((call_10_2) & 1) == 0) ? ((int32_t)(((int32_t)((*(float*)((char*)(x22) + 0x17c) + *(float*)((char*)(x22) + 0x1a0)))))) : (~0));
                            auto call_10_4 = sub_ea0bdc(*(int64_t*)(arg2), *(int64_t*)((char*)(arg0) + x27));
                            x0 = (int64_t)(call_10_4);
                            x21 = (int64_t)(((int32_t)(fv10_1)));
                            if (((int32_t)(v10_3)) <= ((int32_t)(((((x0) & 1) == 0) ? ((int32_t)(x21)) : (~0))))) goto loc_10382a4;
                            *(int64_t*)((char*)((arg0 + x27)) + 0x8) = *(int64_t*)((arg0 + x27));
                            x27 = (int64_t)((x27 - 8));
                        } while (x27 != -8);
                        x8 = (int64_t)(arg0);
                        goto loc_10382ac;
                    }
                    x8 = (int64_t)(arg0);
                    loc_10382b0:
                    *(int64_t*)(x8) = x22;
                    x25 = (int64_t)((x25 + 8));
                    x26 = (int64_t)((x26 + 8));
                } while (x25 != x21);
                goto loc_1038580;
            }
            x0 = (int64_t)(arg0);
            x1 = (int64_t)((arg0 + (((uint64_t)(arg3) >> 1) << 3)));
            x2 = (int64_t)(arg2);
            x3 = (int64_t)(((uint64_t)(arg3) >> 1));
            x25 = (int64_t)(((uint64_t)(arg3) >> 1));
            x26 = (int64_t)((arg0 + (((uint64_t)(arg3) >> 1) << 3)));
            if (arg3 > arg5) {
                sub_1038140(x0, x1, x2, x3, x23, arg5);
                sub_1038140(x26, arg1, arg2, (arg3 - x25), x23, arg5);
                return sub_1038a04(arg0, x26, arg1, arg2, x25, (arg3 - x25));
            }
            sub_10385a0(x0, x1, x2, x3, arg5);
            auto call_20_2 = sub_10385a0(x26, arg1, arg2, (arg3 - x25), (arg5 + (x25 << 3)));
            x0 = (int64_t)(call_20_2);
            x22 = (int64_t)((arg5 + (x25 << 3)));
            x23 = (int64_t)((arg5 + (x25 << 3)));
            x25 = (int64_t)((arg5 + (arg3 << 3)));
            x28 = (int64_t)(arg5);
            loc_1038394: // loop header
            if (x22 != x25) {
                auto v22_1 = ((int32_t)((*(float*)((char*)(*(int64_t*)(x22)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x22)) + 0x1a0))));
                auto v22_2 = ((int32_t)((*(float*)((char*)(*(int64_t*)(x28)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x28)) + 0x1a0))));
                auto call_22_3 = sub_ea0bdc(*(int64_t*)(arg2), *(int64_t*)(x22), (*(float*)((char*)(*(int64_t*)(x22)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x22)) + 0x1a0)), (*(float*)((char*)(*(int64_t*)(x28)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x28)) + 0x1a0)), *(float*)((char*)(*(int64_t*)(x28)) + 0x17c), *(float*)((char*)(*(int64_t*)(x28)) + 0x1a0));
                auto call_22_4 = sub_ea0bdc(*(int64_t*)(arg2), *(int64_t*)(x28));
                x0 = (int64_t)(call_22_4);
                x24 = (int64_t)(x23);
                if (((int32_t)(((((call_22_3) & 1) == 0) ? ((int32_t)(v22_1)) : (~0)))) > ((int32_t)(((((x0) & 1) == 0) ? ((int32_t)(v22_2)) : (~0))))) {
                    x8 = (int64_t)(*(int64_t*)(x22));
                    x22 = (int64_t)((x22 + 0x8));
                } else {
                    x8 = (int64_t)(*(int64_t*)(x28));
                    x28 = (int64_t)((x28 + 0x8));
                }
                *(int64_t*)(x19) = x8;
                x19 = (int64_t)((x19 + 0x8));
                x23 = (int64_t)(x24);
                if (x28 != x23) goto loc_1038394;
                x9 = (int64_t)(local_10);
                if (x22 == x25) goto loc_1038580;
                x8 = (int64_t)((((local_18 + (x9 << 3)) - 8) - x22));
                x9 = (int64_t)((((uint64_t)((((local_18 + (x9 << 3)) - 8) - x22)) >> 3) + 1));
                if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) >= (uint64_t)(4)) goto loc_103847c;
                x8 = (int64_t)(x22);
                goto loc_1038518;
            }
            if (x28 != x23) {
                x8 = (int64_t)((((local_18 + (local_8 << 3)) - 8) - x28));
                x9 = (int64_t)((((uint64_t)((((local_18 + (local_8 << 3)) - 8) - x28)) >> 3) + 1));
                if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) < (uint64_t)(4)) {
                    x8 = (int64_t)(x28);
                } else {
                    x8 = (int64_t)((x8 & 0xfffffffffffffff8));
                    if ((uint64_t)(x19) < (uint64_t)(((x28 + x8) + 8))) {
                        if ((uint64_t)(x28) < (uint64_t)(((x19 + x8) + 8))) {
                            x8 = (int64_t)(x28);
                            goto loc_1038570;
                        }
                    }
                    x8 = (int64_t)((x28 + ((x9 & 0x3ffffffffffffffc) << 3)));
                    x10 = (int64_t)((x9 & 0x3ffffffffffffffc));
                    x11 = 0;
                    x12 = (int64_t)((x19 + ((x9 << 3) & 0xffffffffffffffe0)));
                    x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                    do {
                        *(__int128*)((x19 + x11)) = *(__int128*)((x28 + x11));
                        *(__int128*)((char*)((x19 + x11)) + 0x10) = *(__int128*)((char*)((x28 + x11)) + 0x10);
                        x11 = (int64_t)((x11 + 32));
                        x13 = (int64_t)((x13 - 4));
                    } while (x13 != 0);
                    x19 = (int64_t)(x12);
                    if (x9 == x10) goto loc_1038580;
                }
                loc_1038570: // loop header
                *(int64_t*)(x19) = *(int64_t*)(x8);
                x8 = (int64_t)((x8 + 0x8));
                x19 = (int64_t)((x19 + 0x8));
                if (x23 != x8) goto loc_1038570;
            }
        }
        goto loc_1038580;
        loc_10382a4:
        x8 = (int64_t)(((arg0 + x27) + 8));
        loc_10382ac:
        goto loc_10382b0;
        loc_103847c:
        x8 = (int64_t)((x8 & 0xfffffffffffffff8));
        if ((uint64_t)(x19) < (uint64_t)(((x22 + x8) + 8))) {
            if ((uint64_t)(x22) < (uint64_t)(((x19 + x8) + 8))) {
                x8 = (int64_t)(x22);
                goto loc_1038518;
            }
        }
        x8 = (int64_t)((x22 + ((x9 & 0x3ffffffffffffffc) << 3)));
        x10 = (int64_t)((x9 & 0x3ffffffffffffffc));
        x11 = 0;
        x12 = (int64_t)((x19 + ((x9 << 3) & 0xffffffffffffffe0)));
        x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
        do {
            *(__int128*)((x19 + x11)) = *(__int128*)((x22 + x11));
            *(__int128*)((char*)((x19 + x11)) + 0x10) = *(__int128*)((char*)((x22 + x11)) + 0x10);
            x11 = (int64_t)((x11 + 32));
            x13 = (int64_t)((x13 - 4));
        } while (x13 != 0);
        x19 = (int64_t)(x12);
        if (x9 != x10) {
            loc_1038518: // loop header
            *(int64_t*)(x19) = *(int64_t*)(x8);
            x8 = (int64_t)((x8 + 0x8));
            x19 = (int64_t)((x19 + 0x8));
            if (x25 != x8) goto loc_1038518;
        }
        goto loc_1038580;
        // 0x1038140..0x10385a0: 280 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 48 basic blocks (0 unwind)
    }

    // helper @ 0x10385a0 (1124 bytes, 281 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_10385a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg4);
        x21 = (int64_t)(arg0);
        x22 = (int64_t)(arg2);
        x24 = (int64_t)(arg1);
        x25 = (int64_t)(arg3);
        if (x25 != 0) {
            if (arg3 != 2) {
                if (arg3 != 1) goto loc_1038698;
                *(int64_t*)(arg4) = *(int64_t*)(arg0);
                goto loc_1038678;
            }
            float fv4_1 = (*(float*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x17c) + *(float*)((char*)(*(int64_t*)((char*)(arg1) - 0x8)) + 0x1a0));
            auto v4_2 = ((int32_t)((*(float*)((char*)(*(int64_t*)(arg0)) + 0x17c) + *(float*)((char*)(*(int64_t*)(arg0)) + 0x1a0))));
            auto call_4_3 = sub_ea0bdc(*(int64_t*)(arg2), *(int64_t*)((char*)(arg1) - 0x8), fv4_1, (*(float*)((char*)(*(int64_t*)(arg0)) + 0x17c) + *(float*)((char*)(*(int64_t*)(arg0)) + 0x1a0)), *(float*)((char*)(*(int64_t*)(arg0)) + 0x17c), *(float*)((char*)(*(int64_t*)(arg0)) + 0x1a0));
            auto call_4_4 = sub_ea0bdc(*(int64_t*)(arg2), *(int64_t*)(arg0));
            auto v4_5 = ((((int32_t)(((((call_4_3) & 1) == 0) ? ((int32_t)(((int32_t)(fv4_1)))) : (~0)))) > ((int32_t)(((((call_4_4) & 1) == 0) ? ((int32_t)(v4_2)) : (~0))))) ? (arg1 - 8) : arg0);
            auto v4_6 = ((((int32_t)(((((call_4_3) & 1) == 0) ? ((int32_t)(((int32_t)(fv4_1)))) : (~0)))) > ((int32_t)(((((call_4_4) & 1) == 0) ? ((int32_t)(v4_2)) : (~0))))) ? &local_18 : &local_10);
            *(int64_t*)(arg4) = *(int64_t*)(v4_5);
            *(int64_t*)((char*)(arg4) + 0x8) = *(int64_t*)(*(int64_t*)(v4_6));
            x0 = (int64_t)(call_4_4);
        }
        loc_1038678: // loop header
        return x0;
        loc_1038698:
        if (arg3 <= 8) {
            if (arg0 == arg1) goto loc_1038678;
            *(int64_t*)(arg4) = *(int64_t*)(arg0);
            x21 = (int64_t)((arg0 + 0x8));
            x23 = (int64_t)(*(int64_t*)(arg0));
            if (x21 == arg1) goto loc_1038678;
            x25 = 0;
            x28 = (int64_t)(arg4);
            loc_10386d4:
            auto v11_1 = ((int32_t)((*(float*)((char*)(*(int64_t*)(x21)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x21)) + 0x1a0))));
            auto call_11_2 = sub_ea0bdc(*(int64_t*)(x22), *(int64_t*)(x21), (*(float*)((char*)(x23) + 0x17c) + *(float*)((char*)(x23) + 0x1a0)), (*(float*)((char*)(*(int64_t*)(x21)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x21)) + 0x1a0)), *(float*)((char*)(*(int64_t*)(x21)) + 0x17c), *(float*)((char*)(*(int64_t*)(x21)) + 0x1a0));
            auto call_11_3 = sub_ea0bdc(*(int64_t*)(x22), x23);
            auto v11_4 = ((((call_11_3) & 1) == 0) ? ((int32_t)(((int32_t)((*(float*)((char*)(x23) + 0x17c) + *(float*)((char*)(x23) + 0x1a0)))))) : (~0));
            x0 = (int64_t)(call_11_3);
            x26 = (int64_t)((x28 + 8));
            x27 = (int64_t)((x28 + 8));
            if (((int32_t)(((((call_11_2) & 1) == 0) ? ((int32_t)(v11_1)) : (~0)))) > ((int32_t)(v11_4))) {
                *(int64_t*)((char*)(x28) + 0x8) = *(int64_t*)(x28);
                x27 = (int64_t)(x19);
                if (x28 != x27) {
                    x28 = (int64_t)(x25);
                    loc_103874c: // loop header
                    auto v14_1 = ((int32_t)((*(float*)((char*)(*(int64_t*)(x21)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x21)) + 0x1a0))));
                    float fv14_2 = (*(float*)((char*)(*(int64_t*)((char*)((x19 + x28)) - 0x8)) + 0x17c) + *(float*)((char*)(*(int64_t*)((char*)((x19 + x28)) - 0x8)) + 0x1a0));
                    auto call_14_3 = sub_ea0bdc(*(int64_t*)(x22), *(int64_t*)(x21), fv14_2, *(float*)((char*)(*(int64_t*)(x21)) + 0x1a0), *(float*)((char*)(*(int64_t*)((char*)((x19 + x28)) - 0x8)) + 0x17c), *(float*)((char*)(*(int64_t*)((char*)((x19 + x28)) - 0x8)) + 0x1a0));
                    auto call_14_4 = sub_ea0bdc(*(int64_t*)(x22), *(int64_t*)((char*)((x19 + x28)) - 0x8));
                    x0 = (int64_t)(call_14_4);
                    x25 = (int64_t)(((int32_t)(fv14_2)));
                    x27 = (int64_t)((x19 + x28));
                    if (((int32_t)(((((call_14_3) & 1) == 0) ? ((int32_t)(v14_1)) : (~0)))) > ((int32_t)(((((x0) & 1) == 0) ? ((int32_t)(x25)) : (~0))))) {
                        *(int64_t*)(x27) = *(int64_t*)((char*)(x27) - 0x8);
                        x28 = (int64_t)((x28 - 8));
                        if (x28 != 0) goto loc_103874c;
                        x27 = (int64_t)(x19);
                    }
                }
            }
            *(int64_t*)(x27) = *(int64_t*)(x21);
            x21 = (int64_t)((x21 + 0x8));
            if (x21 != local_8) goto loc_10386c8;
            goto loc_1038678;
        }
        sub_1038140(arg0, (arg0 + (((uint64_t)(arg3) >> 1) << 3)), arg2, ((uint64_t)(arg3) >> 1), arg4, ((uint64_t)(arg3) >> 1));
        auto call_20_2 = sub_1038140((arg0 + (((uint64_t)(arg3) >> 1) << 3)), arg1, arg2, (arg3 - ((uint64_t)(arg3) >> 1)), (arg4 + (((uint64_t)(arg3) >> 1) << 3)), (arg3 - ((uint64_t)(arg3) >> 1)));
        x0 = (int64_t)(call_20_2);
        x23 = (int64_t)((arg0 + (((uint64_t)(arg3) >> 1) << 3)));
        if (((uint64_t)(arg3) >> 1) != 0) {
            x27 = (int64_t)(arg0);
            x28 = (int64_t)(x23);
            do {
                if (x28 == x24) goto loc_10388d8;
                auto v23_1 = ((int32_t)((*(float*)((char*)(*(int64_t*)(x28)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x28)) + 0x1a0))));
                auto v23_2 = ((int32_t)((*(float*)((char*)(*(int64_t*)(x27)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x27)) + 0x1a0))));
                auto call_23_3 = sub_ea0bdc(*(int64_t*)(arg2), *(int64_t*)(x28), (*(float*)((char*)(*(int64_t*)(x28)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x28)) + 0x1a0)), (*(float*)((char*)(*(int64_t*)(x27)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x27)) + 0x1a0)), *(float*)((char*)(*(int64_t*)(x27)) + 0x17c), *(float*)((char*)(*(int64_t*)(x27)) + 0x1a0));
                auto call_23_4 = sub_ea0bdc(*(int64_t*)(arg2), *(int64_t*)(x27));
                x0 = (int64_t)(call_23_4);
                x24 = (int64_t)(v23_2);
                if (((int32_t)(((((call_23_3) & 1) == 0) ? ((int32_t)(v23_1)) : (~0)))) > ((int32_t)(((((x0) & 1) == 0) ? ((int32_t)(x24)) : (~0))))) {
                    x8 = (int64_t)(*(int64_t*)(x28));
                    x28 = (int64_t)((x28 + 0x8));
                } else {
                    x8 = (int64_t)(*(int64_t*)(x27));
                    x27 = (int64_t)((x27 + 0x8));
                }
                *(int64_t*)(x19) = x8;
                x19 = (int64_t)((x19 + 0x8));
            } while (x27 != x23);
            goto loc_10388b0;
        }
        x28 = (int64_t)(x23);
        loc_10388b0:
        if (x28 == x24) goto loc_1038678;
        x8 = (int64_t)(((x24 - 8) - x28));
        x9 = (int64_t)((((uint64_t)(((x24 - 8) - x28)) >> 3) + 1));
        if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) < (uint64_t)(4)) {
            x8 = (int64_t)(x19);
        } else {
            x8 = (int64_t)(((x8 & 0xfffffffffffffff8) + 8));
            if ((uint64_t)(x19) < (uint64_t)((x28 + x8))) {
                if ((uint64_t)(x28) < (uint64_t)((x19 + x8))) {
                    x8 = (int64_t)(x19);
                    goto loc_103896c;
                }
            }
            x8 = (int64_t)((x19 + ((x9 & 0x3ffffffffffffffc) << 3)));
            x10 = (int64_t)((x9 & 0x3ffffffffffffffc));
            x11 = (int64_t)((x28 + 16));
            x12 = (int64_t)((x19 + 16));
            x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
            x28 = (int64_t)((x28 + ((x9 & 0x3ffffffffffffffc) << 3)));
            do {
                *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x11) - 0x10);
                *(__int128*)(x12) = *(__int128*)(x11);
                x11 = (int64_t)((x11 + 32));
                x12 = (int64_t)((x12 + 32));
                x13 = (int64_t)((x13 - 4));
            } while (x13 != 0);
            if (x9 == x10) goto loc_1038678;
        }
        loc_103896c: // loop header
        *(int64_t*)(x8) = *(int64_t*)(x28);
        x8 = (int64_t)((x8 + 0x8));
        x28 = (int64_t)((x28 + 0x8));
        if (x24 != x28) goto loc_103896c;
        goto loc_1038678;
        loc_10386c8: // loop header
        x23 = (int64_t)(*(int64_t*)(x26));
        x25 = (int64_t)((x25 + 8));
        x28 = (int64_t)(x26);
        goto loc_10386d4;
        loc_10388d8:
        if (x27 == x23) goto loc_1038678;
        x8 = (int64_t)((((arg0 + (local_0 << 3)) - 8) - x27));
        x9 = (int64_t)((((uint64_t)((((arg0 + (local_0 << 3)) - 8) - x27)) >> 3) + 1));
        if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) < (uint64_t)(4)) {
            x8 = (int64_t)(x27);
        } else {
            x8 = (int64_t)((x8 & 0xfffffffffffffff8));
            if ((uint64_t)(x19) < (uint64_t)(((x27 + x8) + 8))) {
                if ((uint64_t)(x27) < (uint64_t)(((x19 + x8) + 8))) {
                    x8 = (int64_t)(x27);
                    goto loc_10389f0;
                }
            }
            x8 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
            x10 = (int64_t)((x9 & 0x3ffffffffffffffc));
            x11 = 0;
            x12 = (int64_t)((x19 + ((x9 << 3) & 0xffffffffffffffe0)));
            x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
            do {
                *(__int128*)((x19 + x11)) = *(__int128*)((x27 + x11));
                *(__int128*)((char*)((x19 + x11)) + 0x10) = *(__int128*)((char*)((x27 + x11)) + 0x10);
                x11 = (int64_t)((x11 + 32));
                x13 = (int64_t)((x13 - 4));
            } while (x13 != 0);
            x19 = (int64_t)(x12);
            if (x9 == x10) goto loc_1038678;
        }
        loc_10389f0: // loop header
        *(int64_t*)(x19) = *(int64_t*)(x8);
        x8 = (int64_t)((x8 + 0x8));
        x19 = (int64_t)((x19 + 0x8));
        if (x23 != x8) goto loc_10389f0;
        goto loc_1038678;
        // 0x10385a0..0x1038a04: 281 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 51 basic blocks (0 unwind)
    }

    // helper @ 0x1038a04 (2128 bytes, 532 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1038a04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x17 = 0, x18 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        local_30 = (int64_t)(arg5);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg4);
        x21 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg6);
        x25 = (int64_t)(arg7);
        x27 = (int64_t)(arg0);
        if (arg5 != 0) {
            local_38 = (int64_t)(x3);
            loc_1038a54: // loop header
            x8 = (int64_t)(local_30);
            if (x8 > x25) {
                if (x20 > x25) {
                    if (x20 == 0) goto loc_10391d8;
                    x8 = (int64_t)((-x20));
                    loc_1038a70: // loop header
                    local_40 = (int64_t)(x8);
                    auto v6_1 = ((int32_t)((*(float*)((char*)(*(int64_t*)(x27)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x27)) + 0x1a0))));
                    auto call_6_2 = sub_ea0bdc(*(int64_t*)(x3), *(int64_t*)(x1), (*(float*)((char*)(*(int64_t*)(x1)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x1)) + 0x1a0)), (*(float*)((char*)(*(int64_t*)(x27)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x27)) + 0x1a0)), *(float*)((char*)(*(int64_t*)(x27)) + 0x17c), *(float*)((char*)(*(int64_t*)(x27)) + 0x1a0));
                    auto v6_3 = ((((call_6_2) & 1) == 0) ? ((int32_t)(((int32_t)((*(float*)((char*)(*(int64_t*)(x1)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x1)) + 0x1a0)))))) : (~0));
                    auto call_6_4 = sub_ea0bdc(*(int64_t*)(x3), *(int64_t*)(x27));
                    x0 = (int64_t)(call_6_4);
                    x28 = (int64_t)(x1);
                    if (((int32_t)(v6_3)) <= ((int32_t)(((((x0) & 1) == 0) ? ((int32_t)(v6_1)) : (~0))))) {
                        x1 = (int64_t)(x28);
                        x3 = (int64_t)(local_38);
                        x8 = (int64_t)((local_40 + 1));
                        x27 = (int64_t)((x27 + 8));
                        if (x8 != 0) goto loc_1038a70;
                        goto loc_10391d8;
                    }
                    x8 = (int64_t)((-local_40));
                    x9 = (int64_t)(local_30);
                    x10 = (int64_t)(local_40);
                    if (x8 < x9) {
                        local_0 = (int64_t)(((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1));
                        x8 = (int64_t)((x28 - x27));
                        x19 = (int64_t)(x27);
                        x26 = (int64_t)((x28 + (((int64_t)(((x9 >= 0) ? x9 : (x9 + 1))) >> 1) << 3)));
                        if (x8 != 0) {
                            x27 = (int64_t)(((int64_t)(x8) >> 3));
                            do {
                                float fv12_1 = *(float*)((char*)(*(int64_t*)((x19 + (((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1) << 3)))) + 0x17c);
                                float fv12_2 = *(float*)((char*)(*(int64_t*)((x19 + (((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1) << 3)))) + 0x1a0);
                                auto v12_3 = ((int32_t)((*(float*)((char*)(*(int64_t*)(x26)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x26)) + 0x1a0))));
                                auto call_12_4 = sub_ea0bdc(*(int64_t*)(local_38), *(int64_t*)(x26), (fv12_1 + fv12_2), *(float*)((char*)(*(int64_t*)(x26)) + 0x1a0), fv12_1, fv12_2);
                                auto call_12_5 = sub_ea0bdc(*(int64_t*)(local_38), *(int64_t*)((x19 + (((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1) << 3))));
                                auto v12_6 = ((((int32_t)(((((call_12_4) & 1) == 0) ? ((int32_t)(v12_3)) : (~0)))) > ((int32_t)(((((call_12_5) & 1) == 0) ? ((int32_t)(((int32_t)((fv12_1 + fv12_2))))) : (~0))))) ? ((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1) : ((x27 - 1) - ((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1)));
                                auto v12_7 = ((((int32_t)(((((call_12_4) & 1) == 0) ? ((int32_t)(v12_3)) : (~0)))) > ((int32_t)(((((call_12_5) & 1) == 0) ? ((int32_t)(((int32_t)((fv12_1 + fv12_2))))) : (~0))))) ? x19 : ((x19 + (((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1) << 3)) + 0x8));
                                int64_t prev_x19_12 = x19;
                                x19 = (int64_t)(v12_7);
                                x21 = (int64_t)(((int32_t)((fv12_1 + fv12_2))));
                                x22 = (int64_t)(((((call_12_4) & 1) == 0) ? ((int32_t)(v12_3)) : (~0)));
                                x23 = (int64_t)(((prev_x19_12 + (((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1) << 3)) + 0x8));
                                x25 = (int64_t)(((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1));
                                x27 = (int64_t)(v12_6);
                            } while (x27 != 0);
                        }
                        x1 = (int64_t)(x28);
                        x4 = (int64_t)(((int64_t)((x19 - x27)) >> 3));
                        goto loc_1038c8c;
                    }
                    x26 = (int64_t)(x28);
                    if (x10 == -1) goto loc_103915c;
                    local_0 = (int64_t)(((int64_t)(((x8 >= 0) ? x8 : (x8 + 1))) >> 1));
                    int64_t prev_x8_15 = x8;
                    x8 = (int64_t)((x22 - x26));
                    x19 = (int64_t)((x27 + (((int64_t)(((prev_x8_15 >= 0) ? prev_x8_15 : (prev_x8_15 + 1))) >> 1) << 3)));
                    if (x8 != 0) {
                        x27 = (int64_t)(((int64_t)(x8) >> 3));
                        do {
                            float fv17_1 = *(float*)((char*)(*(int64_t*)((x26 + (((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1) << 3)))) + 0x17c);
                            float fv17_2 = *(float*)((char*)(*(int64_t*)((x26 + (((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1) << 3)))) + 0x1a0);
                            auto v17_3 = ((int32_t)((*(float*)((char*)(*(int64_t*)(x19)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x19)) + 0x1a0))));
                            auto call_17_4 = sub_ea0bdc(*(int64_t*)(local_38), *(int64_t*)((x26 + (((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1) << 3))), (fv17_1 + fv17_2), (*(float*)((char*)(*(int64_t*)(x19)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x19)) + 0x1a0)), *(float*)((char*)(*(int64_t*)(x19)) + 0x17c), *(float*)((char*)(*(int64_t*)(x19)) + 0x1a0));
                            auto call_17_5 = sub_ea0bdc(*(int64_t*)(local_38), *(int64_t*)(x19));
                            auto v17_6 = ((((int32_t)(((((call_17_4) & 1) == 0) ? ((int32_t)(((int32_t)((fv17_1 + fv17_2))))) : (~0)))) > ((int32_t)(((((call_17_5) & 1) == 0) ? ((int32_t)(v17_3)) : (~0))))) ? ((x27 - 1) - ((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1)) : ((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1));
                            auto v17_7 = ((((int32_t)(((((call_17_4) & 1) == 0) ? ((int32_t)(((int32_t)((fv17_1 + fv17_2))))) : (~0)))) > ((int32_t)(((((call_17_5) & 1) == 0) ? ((int32_t)(v17_3)) : (~0))))) ? ((x26 + (((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1) << 3)) + 0x8) : x26);
                            x21 = (int64_t)(((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1));
                            x22 = (int64_t)(((x26 + (((int64_t)(((x27 >= 0) ? x27 : (x27 + 1))) >> 1) << 3)) + 0x8));
                            x23 = (int64_t)(((((call_17_4) & 1) == 0) ? ((int32_t)(((int32_t)((fv17_1 + fv17_2))))) : (~0)));
                            x25 = (int64_t)(v17_3);
                            x26 = (int64_t)(v17_7);
                            x27 = (int64_t)(v17_6);
                        } while (x27 != 0);
                    }
                    x1 = (int64_t)(x28);
                    x4 = (int64_t)(local_0);
                    x27 = (int64_t)(local_8);
                    x28 = (int64_t)(((int64_t)((x26 - x28)) >> 3));
                    loc_1038c8c:
                    x18 = (int64_t)(local_40);
                    x20 = (int64_t)(((-x4) - local_40));
                    x24 = (int64_t)((x17 - x28));
                    if (x19 != x1) {
                        if (x1 == x26) goto loc_1038d14;
                        if ((x19 + 8) == x1) goto loc_1038d1c;
                        if ((x1 + 8) == x26) goto loc_1038d5c;
                        x8 = (int64_t)(((int64_t)((x26 - x1)) >> 3));
                        x9 = (int64_t)(((int64_t)((x1 - x19)) >> 3));
                        if (x9 != x8) goto loc_1038db0;
                        x8 = (int64_t)(x1);
                        do {
                            *(int64_t*)(x19) = *(int64_t*)(x8);
                            *(int64_t*)(x8) = *(int64_t*)(x19);
                            x8 = (int64_t)((x8 + 0x8));
                            x19 = (int64_t)((x19 + 0x8));
                        } while (x1 != x19);
                        x26 = (int64_t)(x1);
                        goto loc_1038e20;
                    }
                    loc_1038e20:
                    if ((x4 + x28) < ((x17 + ((-x28) - x4)) - x18)) {
                        auto call_45_1 = sub_1038a04(x27, local_50, x26, local_38, x4, x28, x23);
                        x0 = (int64_t)(call_45_1);
                        x8 = (int64_t)(&local_48);
                        x27 = (int64_t)(x26);
                    } else {
                        auto call_46_1 = sub_1038a04(x26, local_48, x22, local_38, x20, x24, x23);
                        x0 = (int64_t)(call_46_1);
                        x8 = (int64_t)(&local_50);
                        x20 = (int64_t)(x4);
                        x22 = (int64_t)(x26);
                        x24 = (int64_t)(x28);
                    }
                    x1 = (int64_t)(*(int64_t*)(x8));
                    x3 = (int64_t)(local_38);
                    if (x24 != 0) goto loc_1038a54;
                    goto loc_10391d8;
                }
            }
            if (x20 > x8) {
                x8 = (int64_t)((x22 - x1));
                if (x8 == 0) goto loc_10391d8;
                int64_t prev_x8_51 = x8;
                x8 = (int64_t)(((uint64_t)((x8 - 8)) >> 3));
                x9 = (int64_t)(x23);
                x10 = (int64_t)(x1);
                x11 = (int64_t)((((uint64_t)((prev_x8_51 - 8)) >> 3) + 1));
                x12 = (int64_t)((prev_x8_51 - 8));
                if ((uint64_t)((x8 + 1)) > (uint64_t)(3)) {
                    x9 = (int64_t)(((x12 & 0xfffffffffffffff8) + 8));
                    if ((uint64_t)((x1 + x9)) > (uint64_t)(x23)) {
                        bool cond_53 = ((uint64_t)(x1) < (uint64_t)((x23 + x9)));
                        x9 = (int64_t)(x23);
                        x10 = (int64_t)(x1);
                        if (cond_53) goto loc_1038f44;
                    }
                    x9 = (int64_t)((x23 + ((x11 & 0x3ffffffffffffffc) << 3)));
                    x10 = (int64_t)((x1 + ((x11 & 0x3ffffffffffffffc) << 3)));
                    x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
                    x13 = (int64_t)((x1 + 16));
                    x14 = (int64_t)((x23 + 16));
                    x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
                    do {
                        *(__int128*)((char*)(x14) - 0x10) = *(__int128*)((char*)(x13) - 0x10);
                        *(__int128*)(x14) = *(__int128*)(x13);
                        x13 = (int64_t)((x13 + 32));
                        x14 = (int64_t)((x14 + 32));
                        x15 = (int64_t)((x15 - 4));
                    } while (x15 != 0);
                    if (x11 == x12) goto loc_1038f54;
                }
                loc_1038f44: // loop header
                *(int64_t*)(x9) = *(int64_t*)(x10);
                x9 = (int64_t)((x9 + 0x8));
                x10 = (int64_t)((x10 + 0x8));
                if (x22 != x10) goto loc_1038f44;
                loc_1038f54:
                x8 = (int64_t)(((x8 << 3) + 8));
                x9 = (int64_t)(local_38);
                if (x8 == 0) goto loc_10391d8;
                int64_t prev_x8_59 = x8;
                x8 = (int64_t)((x23 + x8));
                x25 = (int64_t)((x23 + prev_x8_59));
                do {
                    if (x1 == x27) goto loc_1039170;
                    local_30 = (int64_t)(x8);
                    local_40 = (int64_t)(x1);
                    float fv61_1 = (*(float*)((char*)(*(int64_t*)((x25 - 0x8))) + 0x17c) + *(float*)((char*)(*(int64_t*)((x25 - 0x8))) + 0x1a0));
                    auto call_61_2 = sub_ea0bdc(*(int64_t*)(x9), *(int64_t*)((x1 - 0x8)), fv61_1, *(float*)((char*)(*(int64_t*)((x25 - 0x8))) + 0x1a0));
                    auto call_61_3 = sub_ea0bdc(*(int64_t*)(x9), *(int64_t*)((x25 - 0x8)));
                    float fv61_4 = (*(float*)((char*)(*(int64_t*)((x1 - 0x8))) + 0x17c) + *(float*)((char*)(*(int64_t*)((x1 - 0x8))) + 0x1a0));
                    x0 = (int64_t)(call_61_3);
                    x25 = (int64_t)((x25 - 0x8));
                    x26 = (int64_t)(x27);
                    x27 = (int64_t)((x1 - 0x8));
                    if (((int32_t)((((((int32_t)(((int32_t)(call_61_2)))) & 1) == 0) ? ((int32_t)(((int32_t)(fv61_4)))) : (~0)))) > ((int32_t)(((((x0) & 1) == 0) ? ((int32_t)(((int32_t)(fv61_1)))) : (~0))))) {
                        *(int64_t*)((x22 - 0x8)) = *(int64_t*)(x25);
                        x1 = (int64_t)(local_40);
                        x8 = (int64_t)(x25);
                        x22 = (int64_t)((x22 - 0x8));
                    } else {
                        *(int64_t*)((x22 - 0x8)) = *(int64_t*)(x27);
                        x1 = (int64_t)(x27);
                        x8 = (int64_t)(local_30);
                        x22 = (int64_t)((x22 - 0x8));
                        x25 = (int64_t)(local_30);
                    }
                    x9 = (int64_t)(local_38);
                    x27 = (int64_t)(x26);
                } while (x8 != x23);
                goto loc_10391d8;
            }
            if (x27 != x1) {
                x8 = (int64_t)(((uint64_t)(((x1 - x27) - 8)) >> 3));
                x9 = (int64_t)(x23);
                x10 = (int64_t)(x27);
                x11 = (int64_t)((((uint64_t)(((x1 - x27) - 8)) >> 3) + 1));
                x12 = (int64_t)(((x1 - x27) - 8));
                if ((uint64_t)((x8 + 1)) > (uint64_t)(3)) {
                    x9 = (int64_t)(((x12 & 0xfffffffffffffff8) + 8));
                    if ((uint64_t)((x27 + x9)) > (uint64_t)(x23)) {
                        bool cond_69 = ((uint64_t)(x27) < (uint64_t)((x23 + x9)));
                        x9 = (int64_t)(x23);
                        x10 = (int64_t)(x27);
                        if (cond_69) goto loc_10390a8;
                    }
                    x9 = (int64_t)((x23 + ((x11 & 0x3ffffffffffffffc) << 3)));
                    x10 = (int64_t)((x27 + ((x11 & 0x3ffffffffffffffc) << 3)));
                    x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
                    x13 = (int64_t)((x27 + 16));
                    x14 = (int64_t)((x23 + 16));
                    x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
                    do {
                        *(__int128*)((char*)(x14) - 0x10) = *(__int128*)((char*)(x13) - 0x10);
                        *(__int128*)(x14) = *(__int128*)(x13);
                        x13 = (int64_t)((x13 + 32));
                        x14 = (int64_t)((x14 + 32));
                        x15 = (int64_t)((x15 - 4));
                    } while (x15 != 0);
                    if (x11 == x12) goto loc_10390b8;
                }
                loc_10390a8: // loop header
                *(int64_t*)(x9) = *(int64_t*)(x10);
                x9 = (int64_t)((x9 + 0x8));
                x10 = (int64_t)((x10 + 0x8));
                if (x1 != x10) goto loc_10390a8;
                loc_10390b8:
                x8 = (int64_t)(((x8 << 3) + 8));
                x9 = (int64_t)(local_38);
                if (x8 != 0) {
                    x19 = (int64_t)(*(int64_t*)(x9));
                    x24 = (int64_t)((x23 + x8));
                    loc_10390d0: // loop header
                    if (x1 != x22) {
                        auto v77_1 = ((int32_t)((*(float*)((char*)(*(int64_t*)(x23)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x23)) + 0x1a0))));
                        auto call_77_2 = sub_ea0bdc(x19, *(int64_t*)(x1), (*(float*)((char*)(*(int64_t*)(x23)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x23)) + 0x1a0)), *(float*)((char*)(*(int64_t*)(x23)) + 0x1a0));
                        auto call_77_3 = sub_ea0bdc(x19, *(int64_t*)(x23));
                        auto v77_4 = (((((int32_t)(((int32_t)(call_77_2)))) & 1) == 0) ? ((int32_t)(((int32_t)((*(float*)((char*)(*(int64_t*)(x1)) + 0x17c) + *(float*)((char*)(*(int64_t*)(x1)) + 0x1a0)))))) : (~0));
                        x0 = (int64_t)(call_77_3);
                        x26 = (int64_t)(x22);
                        x28 = (int64_t)(x1);
                        if (((int32_t)(v77_4)) > ((int32_t)(((((x0) & 1) == 0) ? ((int32_t)(v77_1)) : (~0))))) {
                            x8 = (int64_t)(*(int64_t*)(x28));
                            x28 = (int64_t)((x28 + 0x8));
                        } else {
                            x8 = (int64_t)(*(int64_t*)(x23));
                            x23 = (int64_t)((x23 + 0x8));
                        }
                        *(int64_t*)(x27) = x8;
                        x1 = (int64_t)(x28);
                        x22 = (int64_t)(x26);
                        x27 = (int64_t)((x27 + 0x8));
                        if (x23 != x24) goto loc_10390d0;
                        goto loc_10391d8;
                    }
                    if ((x24 - x23) != 0) {
                        auto call_91_1 = memmove@plt(x27, x23);
                        x0 = (int64_t)(call_91_1);
                    }
                }
            }
        }
        loc_10391d8: // loop header
        return x0;
        loc_1038d14:
        x26 = (int64_t)(x19);
        goto loc_1038e20;
        loc_1038d1c:
        bool cond_29 = ((x26 - x1) == 0);
        x25 = (int64_t)(x27);
        x26 = (int64_t)(((int64_t)((x26 - x1)) >> 3));
        x27 = (int64_t)(*(int64_t*)(x19));
        if (!cond_29) {
            memmove@plt(x19);
            x17 = (int64_t)(local_30);
            x18 = (int64_t)(local_40);
            x28 = (int64_t)(x4);
        }
        *(int64_t*)((x19 + (x26 << 3))) = x27;
        x26 = (int64_t)((x19 + (x26 << 3)));
        x27 = (int64_t)(x25);
        loc_1038da4:
        goto loc_1038e20;
        loc_1038d5c:
        x2 = (int64_t)(((x26 - 0x8) - x19));
        int64_t prev_x22_32 = x22;
        x22 = (int64_t)(x23);
        x23 = (int64_t)(*(int64_t*)((x26 - 0x8)));
        x25 = (int64_t)(prev_x22_32);
        if (x2 != 0) {
            memmove@plt((x26 - x2), x19);
            x17 = (int64_t)(local_30);
            x18 = (int64_t)(local_40);
            x26 = (int64_t)((x26 - x2));
            x28 = (int64_t)(x4);
        }
        *(int64_t*)(x19) = x23;
        int64_t prev_x22_34 = x22;
        x22 = (int64_t)(x25);
        x23 = (int64_t)(prev_x22_34);
        goto loc_1038da4;
        loc_1038db0:
        x10 = (int64_t)(x9);
        x11 = (int64_t)(x8);
        do {
            bool cond_37 = ((x10 - (((int64_t)(x10) / (int64_t)(x11)) * x11)) != 0);
            int64_t prev_x10_37 = x10;
            x10 = (int64_t)(x11);
            x11 = (int64_t)((prev_x10_37 - (((int64_t)(prev_x10_37) / (int64_t)(x11)) * x11)));
        } while (cond_37);
        if (x10 != 0) {
            x10 = (int64_t)((x19 + (x10 << 3)));
            do {
                int64_t prev_x10_40 = x10;
                x10 = (int64_t)((x10 - 0x8));
                x11 = (int64_t)(*(int64_t*)((prev_x10_40 - 0x8)));
                x13 = (int64_t)((prev_x10_40 - 0x8));
                x14 = (int64_t)(((prev_x10_40 - 0x8) + (x9 << 3)));
                loc_1038de0: // loop header
                auto v41_1 = (((x9 - ((int64_t)((x26 - x14)) >> 3)) < 0) ? (x14 + (x9 << 3)) : (x19 + ((x9 - ((int64_t)((x26 - x14)) >> 3)) << 3)));
                *(int64_t*)(x13) = *(int64_t*)(x14);
                x12 = (int64_t)(x14);
                x13 = (int64_t)(x14);
                x14 = (int64_t)(v41_1);
                if (x14 != x10) goto loc_1038de0;
                *(int64_t*)(x12) = x11;
            } while (x10 != x19);
        }
        x26 = (int64_t)((x19 + (x8 << 3)));
        goto loc_1038e20;
        loc_103915c:
        *(int64_t*)(x27) = *(int64_t*)(x26);
        *(int64_t*)(x26) = *(int64_t*)(x27);
        goto loc_10391d8;
        loc_1039170:
        x8 = (int64_t)(((uint64_t)(((x25 - 8) - x23)) >> 3));
        x9 = (int64_t)(((x25 - 8) - x23));
        x10 = (int64_t)((((uint64_t)(((x25 - 8) - x23)) >> 3) + 1));
        if ((uint64_t)((x8 + 1)) >= (uint64_t)(4)) {
            x9 = (int64_t)(((~x9) & 0xfffffffffffffff8));
            if ((uint64_t)((x22 + x9)) >= (uint64_t)(x25)) goto loc_103920c;
            if ((uint64_t)((x25 + x9)) >= (uint64_t)(x22)) goto loc_103920c;
        }
        x8 = (int64_t)(x25);
        loc_10391ac: // loop header
        x9 = (int64_t)((x22 - 8));
        loc_10391b0: // loop header
        *(int64_t*)(x9) = *(int64_t*)((x8 - 0x8));
        x8 = (int64_t)((x8 - 0x8));
        x9 = (int64_t)((x9 - 0x8));
        if (x23 != x8) goto loc_10391b0;
        goto loc_10391d8;
        loc_103920c:
        int64_t prev_x8_94 = x8;
        x8 = (int64_t)((x25 + ((((x10 & 3) - 1) - x8) << 3)));
        x9 = (int64_t)((x10 & 3));
        x11 = (int64_t)((x22 - 16));
        x12 = (int64_t)((x10 - (x10 & 3)));
        x13 = (int64_t)((x25 - 16));
        x22 = (int64_t)((x22 + ((((x10 & 3) - 1) - prev_x8_94) << 3)));
        loc_1039230: // loop header
        *(__int128*)((char*)(x11) - 0x10) = *(__int128*)((char*)(x13) - 0x10);
        *(__int128*)(x11) = *(__int128*)(x13);
        x11 = (int64_t)((x11 - 32));
        x12 = (int64_t)((x12 - 4));
        x13 = (int64_t)((x13 - 32));
        if (x12 != 0) goto loc_1039230;
        if (x9 != 0) goto loc_10391ac;
        goto loc_10391d8;
        // 0x1038a04..0x1039254: 532 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 35 stack-frame save/restore/adjust; 99 basic blocks (0 unwind)
    }

    // helper @ 0x1039254 (268 bytes, 67 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1039254(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x21 = 0;
        int64_t local_0 = 0;
        auto call_0_1 = sub_1034d74(arg0, sp, arg1);
        x19 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x19 != 0) {
        } else {
            auto call_2_1 = operator_new@plt(40);
            RtWeakPtr_InitNull_0x14d90dc((call_2_1 + 32));
            RtWeakPtr_CopyAssign_0x14d920c((call_2_1 + 32), arg2);
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x10) = local_0;
            *(int64_t*)(x21) = call_2_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            x19 = (int64_t)(call_2_1);
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x19;
        // 0x1039254..0x1039360: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x127bbdc (36 bytes, 9 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127bbdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0xc))) != 0);
        // 0x127bbdc..0x127bc00: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x140461c (436 bytes, 109 instructions, role=helper_d3, classCallers=4)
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

    // --- Complete Virtual Slot Table (221 slots of 0x243d108) ---
    //   [0] 0xe9e3d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe9edec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x10193e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1019474  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xea0658  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0x7c9b70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0x7c9b74  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xea0e00  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0xea1364  own implementation (rendered above); introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xea0e24  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xea1338  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xea1378  own implementation (rendered above); introduced by PlantFramework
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
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x7c9efc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [61] 0xea13a4  own implementation (rendered above); introduced by PlantFramework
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
    //   [76] 0x1019498  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xca6a4c  inherited, implemented by PlantStatefulFramework; introduced by PlantFramework
    //   [87] 0xea13d0  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xca6acc  inherited, implemented by PlantStatefulFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0xea13c8  own implementation (rendered above); introduced by PlantFramework
    //   [103] 0xea13cc  own implementation (rendered above); introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0xea0b1c  own implementation (rendered above); introduced by PlantFramework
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
    //   [121] 0xca6bdc  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [122] 0xca6be0  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [123] 0xca6be4  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [124] 0xca6be8  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [125] 0xca6bec  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [126] 0xca6bf0  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [127] 0xca6bf4  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [128] 0xca6bf8  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [129] 0xca6bfc  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [130] 0xca6c00  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [131] 0xca6c04  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [132] 0xca6c08  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [133] 0xca6c0c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [134] 0xca6c10  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [135] 0xca6c14  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [136] 0xca6c18  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [137] 0xca6c1c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [138] 0xca6c20  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [139] 0xca6c24  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [140] 0xca6c28  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [141] 0xea3208  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [142] 0xea32a8  own implementation (rendered above); introduced by PlantStatefulFramework
    //   [143] 0xca6c34  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [144] 0xca6c38  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [145] 0xca6c3c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [146] 0xca6c40  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [147] 0xca6c44  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [148] 0xca6c48  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [149] 0xca6c4c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [150] 0xca6c50  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [151] 0xca6c54  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [152] 0xca6c58  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [153] 0xca6c5c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [154] 0xca6c60  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [155] 0xca6c64  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [156] 0xca6c68  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [157] 0xca6c6c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [158] 0xca6c70  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [159] 0xca6c74  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [160] 0xca6c78  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [161] 0xca6c7c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [162] 0xca6c80  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [163] 0xca6c84  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [164] 0xca6c88  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [165] 0xca6c8c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [166] 0xca6c90  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [167] 0xca6c94  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [168] 0xca6c98  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [169] 0xca6c9c  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [170] 0xca6ca0  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [171] 0xca6ca4  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [172] 0xca6ca8  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [173] 0xca6cac  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [174] 0xca6cb0  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [175] 0xca6cb4  inherited, implemented by PlantStatefulFramework; introduced by PlantStatefulFramework
    //   [176] 0xea32e4  own implementation (rendered above); introduced by PlantGrimrose
    //   [177] 0xea36b4  own implementation (rendered above); introduced by PlantGrimrose
    //   [178] 0xea36b8  own implementation (rendered above); introduced by PlantGrimrose
    //   [179] 0xea36bc  own implementation (rendered above); introduced by PlantGrimrose
    //   [180] 0xea36f4  own implementation (rendered above); introduced by PlantGrimrose
    //   [181] 0xea36f8  own implementation (rendered above); introduced by PlantGrimrose
    //   [182] 0xea3ad8  own implementation (rendered above); introduced by PlantGrimrose
    //   [183] 0xea3dac  own implementation (rendered above); introduced by PlantGrimrose
    //   [184] 0xea3db0  own implementation (rendered above); introduced by PlantGrimrose
    //   [185] 0xea3f80  own implementation (rendered above); introduced by PlantGrimrose
    //   [186] 0xea3f84  own implementation (rendered above); introduced by PlantGrimrose
    //   [187] 0xea3f88  own implementation (rendered above); introduced by PlantGrimrose
    //   [188] 0xea3fc8  own implementation (rendered above); introduced by PlantGrimrose
    //   [189] 0xea3fcc  own implementation (rendered above); introduced by PlantGrimrose
    //   [190] 0xea419c  own implementation (rendered above); introduced by PlantGrimrose
    //   [191] 0xea41a0  own implementation (rendered above); introduced by PlantGrimrose
    //   [192] 0xea4574  own implementation (rendered above); introduced by PlantGrimrose
    //   [193] 0xea47cc  own implementation (rendered above); introduced by PlantGrimrose
    //   [194] 0xea47d0  own implementation (rendered above); introduced by PlantGrimrose
    //   [195] 0xea4a00  own implementation (rendered above); introduced by PlantGrimrose
    //   [196] 0xea4afc  own implementation (rendered above); introduced by PlantGrimrose
    //   [197] 0xea4ec4  own implementation (rendered above); introduced by PlantGrimrose
    //   [198] 0xea4ec8  own implementation (rendered above); introduced by PlantGrimrose
    //   [199] 0xea4ecc  own implementation (rendered above); introduced by PlantGrimrose
    //   [200] 0xea4edc  own implementation (rendered above); introduced by PlantGrimrose
    //   [201] 0xea4ee0  own implementation (rendered above); introduced by PlantGrimrose
    //   [202] 0xea52ac  own implementation (rendered above); introduced by PlantGrimrose
    //   [203] 0xea52b0  own implementation (rendered above); introduced by PlantGrimrose
    //   [204] 0xea52b4  own implementation (rendered above); introduced by PlantGrimrose
    //   [205] 0xea52ec  own implementation (rendered above); introduced by PlantGrimrose
    //   [206] 0xea52f0  own implementation (rendered above); introduced by PlantGrimrose
    //   [207] 0xea5744  own implementation (rendered above); introduced by PlantGrimrose
    //   [208] 0xea5a48  own implementation (rendered above); introduced by PlantGrimrose
    //   [209] 0xea5a4c  own implementation (rendered above); introduced by PlantGrimrose
    //   [210] 0xea5c1c  own implementation (rendered above); introduced by PlantGrimrose
    //   [211] 0xea5c20  own implementation (rendered above); introduced by PlantGrimrose
    //   [212] 0xea5c24  own implementation (rendered above); introduced by PlantGrimrose
    //   [213] 0xea5c64  own implementation (rendered above); introduced by PlantGrimrose
    //   [214] 0xea5c68  own implementation (rendered above); introduced by PlantGrimrose
    //   [215] 0xea5e38  own implementation (rendered above); introduced by PlantGrimrose
    //   [216] 0xea5e3c  own implementation (rendered above); introduced by PlantGrimrose
    //   [217] 0xea6210  own implementation (rendered above); introduced by PlantGrimrose
    //   [218] 0xea6468  own implementation (rendered above); introduced by PlantGrimrose
    //   [219] 0xea646c  own implementation (rendered above); introduced by PlantGrimrose
    //   [220] 0xea665c  own implementation (rendered above); introduced by PlantGrimrose
};
