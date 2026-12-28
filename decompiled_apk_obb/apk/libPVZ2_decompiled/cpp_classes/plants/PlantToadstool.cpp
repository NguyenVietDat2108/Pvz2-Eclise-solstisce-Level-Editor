// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantToadstool | VTable: 0x243f148 (121 virtual slots) | type_info 0x2466740 | sizeof: 0x58 (88 bytes)
// C++ name: PlantToadstool
// Inheritance (RTTI primary bases): PlantToadstool -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantToadstool : public PlantFramework {
public:
    // Member Fields (12 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_toadstoolState; // +0x10 (PlantToadstool :: long)
    uint64_t m_currentTarget; // +0x18 (PlantToadstool :: RtWeakPtr<BoardEntity>)
    int64_t m_previousTargetsHit; // +0x20 (PlantToadstool :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_previousTargetsHit_end; // +0x28 (PlantToadstool::m_previousTargetsHit.__end_ :: int64_t)
    int64_t m_previousTargetsHit_cap; // +0x30 (PlantToadstool::m_previousTargetsHit.__end_cap_ :: int64_t)
    float m_animStartTime; // +0x38 (PlantToadstool :: float)
    int32_t m_totalTargetsHit; // +0x3c (PlantToadstool :: long)
    int32_t m_zombieKillCount; // +0x40 (PlantToadstool :: long)
    float m_biteTime; // +0x44 (PlantToadstool :: float)
    uint64_t m_normalTongueStretcherComponent; // +0x48 (PlantToadstool :: RtWeakPtr<ComponentVisualStretcher>)
    uint64_t m_plantfoodTongueStretcherComponent; // +0x50 (PlantToadstool :: RtWeakPtr<ComponentVisualStretcher>)

    // vtable[0] @ 0xef7268 (104 bytes, 26 instructions)
    // strings: ["PlantToadstool"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587220));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587220) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantToadstool", call_1_2, &PlantToadstool_construct_0xef72d0);
            PlantToadstool_registerClass_0xef7310();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587220));
        }
        return x0;
        // 0xef7268..0xef72d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xef74c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xef74c4..0xef74cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xef7cac (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantToadstool;
        RtWeakPtr_Reset_0x14d9154(&this->m_plantfoodTongueStretcherComponent);
        RtWeakPtr_Reset_0x14d9154(&this->m_normalTongueStretcherComponent);
        x21 = (int64_t)(this->m_previousTargetsHit);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_previousTargetsHit_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_previousTargetsHit);
                goto loc_ef7d14;
            }
            x0 = (int64_t)(x21);
            loc_ef7d14:
            this->m_previousTargetsHit_end = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154(&this->m_currentTarget);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xef7cac..0xef7d38: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xef7d38 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantToadstool_vfunc_2_0xef7cac(this);
        return operator_delete@plt(this);
        // 0xef7d38..0xef7d5c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xef7d5c (1036 bytes, 259 instructions)
    // strings: ["normalTongueStretcher","plantfoodTongueStretcher"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        sub_ce4d8c(this);
        auto call_0_2 = sub_ce4d8c();
        auto call_0_3 = sub_abb938(412000, (((int32_t)(*(int32_t*)((char*)(call_0_2) + 0xdc))) - 1), 0);
        this->m_toadstoolState = 0;
        this->m_animStartTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        this->m_totalTargetsHit = 0;
        this->m_zombieKillCount = 0;
        auto call_0_4 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_28);
        std::string sso_10 = "normalTongueStretcher";
        auto call_0_9 = sub_ea1820(call_0_4, &local_30, &sso_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_0_9 + 8));
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8(&this->m_normalTongueStretcherComponent, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x19 = (int64_t)(((int32_t)(call_0_3)));
        x20 = (int64_t)(this);
        x21 = (int64_t)(&this->m_normalTongueStretcherComponent);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_2_3 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_28);
        local_10 = 0;
        local_20 = 0;
        auto call_2_8 = operator_new@plt(32);
        local_20 = (int64_t)(call_2_8);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_2_8) + 0x10) = *(int64_t*)((char*)("plantfoodTongueStretcher") + 0x10);
        *(__int128*)(call_2_8) = *(__int128*)("plantfoodTongueStretcher");
        *(uint8_t*)((char*)(call_2_8) + 0x18) = 0;
        auto call_2_9 = sub_ea1820(call_2_3, &local_8, &local_10);
        RtWeakPtr_InitNull_0x14d90dc(&local_38);
        RtWeakPtr_CopyAssign_0x14d920c(&local_38, (call_2_9 + 8));
        sub_14d90fc(&local_40, &local_38);
        sub_14d91c8(&this->m_plantfoodTongueStretcherComponent, &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        x22 = (int64_t)(&this->m_plantfoodTongueStretcherComponent);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        Get_ToadstoolProps_0xef8168(this);
        x23 = (int64_t)(call_4_4);
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        sub_8e01d0(x21, (x20 + 504), ((int32_t)x19));
        x21 = (int64_t)RtWeakPtr_Resolve(x22);
        auto call_12_2 = sub_8e01d0(x21, (x20 + 744), ((int32_t)x19));
        x0 = (int64_t)(call_12_2);
        return x0;
        // 0xef7d5c..0xef8168: 259 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (15 unwind)
    }

    // vtable[10] @ 0xefd7d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1274fc8(this->m_plant);
        // 0xefd7d8..0xefd7e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[21] @ 0xefbb38 (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(double*)(&local_8) = simd_splat_imm(0x100000001);
        sub_efbcb0(this, arg1, arg2, &local_8, 2, /* sret_x8= */ sp);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x20 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                goto loc_efbc28;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_efbc28:
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xefbb38..0xefbcb0: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[24] @ 0xefc134 (376 bytes, 94 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(double*)(&local_8) = simd_splat_imm(0x100000001);
        sub_efbcb0(this, arg1, arg2, &local_8, 4, /* sret_x8= */ sp);
        x20 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x20 != 0) {
            auto call_5_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x20 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                goto loc_efc224;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        loc_efc224:
        auto call_8_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xefc134..0xefc2ac: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[30] @ 0xef82c4 (304 bytes, 76 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        sub_ce4d8c(this);
        auto call_0_2 = sub_aab660();
        x0 = (int64_t)(call_0_2);
        if (((x0) & 1) == 0) {
            auto call_1_1 = sub_5d8abc(&this->m_currentTarget);
            x0 = (int64_t)(call_1_1);
            x21 = (int64_t)(&this->m_currentTarget);
            if (((x0) & 1) != 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(x21);
                x0 = (int64_t)(call_6_1);
                if (x20 != 0) {
                    auto call_7_1 = Zombie_getRtClass_0xc36fe4();
                    auto vcall_7_2 = x20->vfunc_4(call_7_1);
                    x0 = (int64_t)(vcall_7_2);
                    if (((x0) & 1) != 0) {
                        auto call_8_1 = sub_c4bbb4(x20, 0);
                        *(int32_t*)((char*)(x20) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x170))) & 0xfdffffff)));
                        x0 = (int64_t)(call_8_1);
                    }
                }
            }
        }
        x20 = (int64_t)(this->m_previousTargetsHit_end);
        x21 = (int64_t)(this->m_previousTargetsHit);
        if (x20 != x21) {
            do {
                auto call_10_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x0 = (int64_t)(call_10_1);
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->m_previousTargetsHit_end = x21;
        return x0;
        // 0xef82c4..0xef83f4: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[34] @ 0xefc6ac (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = sub_12735f4(this->m_plant, 10);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x8 = (int64_t)(this->m_toadstoolState);
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 1)))) <= (uint64_t)(2)) {
                x20 = (int64_t)RtWeakPtr_Resolve(&this->m_normalTongueStretcherComponent);
                auto call_6_2 = sub_8e07ec(x20);
                x0 = (int64_t)(call_6_2);
                if (((x0) & 1) != 0) {
                    sub_ef8634(this, 0);
                    auto call_7_2 = sub_ef8440(this, 4);
                    x0 = (int64_t)(call_7_2);
                }
                x8 = (int64_t)(this->m_toadstoolState);
            }
            if (((int32_t)x8) == 4) {
                x20 = (int64_t)RtWeakPtr_Resolve(&this->m_normalTongueStretcherComponent);
                auto call_14_2 = sub_8e0764(x20);
                x0 = (int64_t)(call_14_2);
                if (((x0) & 1) != 0) {
                    auto call_15_1 = sub_ef8440(this, 0);
                    x0 = (int64_t)(call_15_1);
                }
            }
        }
        return x0;
        // 0xefc6ac..0xefc828: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[36] @ 0xef8874 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ef887c(this, this->m_toadstoolState);
        // 0xef8874..0xef887c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0xef859c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(this->m_toadstoolState)) & 0xfffffff8))) != 8);
        // 0xef859c..0xef85b0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x101cdc0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x101cdc0..0x101cdc8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xef83f4 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_41_0x7c8834(this);
        this->m_totalTargetsHit = 0;
        auto call_0_2 = sub_ce4d8c();
        auto v0_3 = (*(int32_t*)((char*)(this->m_plant->m_row) + 0xbc) + (*(int32_t*)((char*)(this->m_plant->m_row) + 0xbc) << 2));
        *(uint8_t*)((char*)(((call_0_2 + v0_3) + this->m_plant->m_row)) + 0x2b4) = 1;
        return sub_ef8440(this, 8);
        // 0xef83f4..0xef8440: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xef854c (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        auto v0_2 = (*(int32_t*)((char*)(this->m_plant->m_row) + 0xbc) + (*(int32_t*)((char*)(this->m_plant->m_row) + 0xbc) << 2));
        *(uint8_t*)((char*)(((*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8) + v0_2) + this->m_plant->m_row)) + 0x2b4) = 0;
        return sub_ef8440(this, 0);
        // 0xef854c..0xef859c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xefc828 (3140 bytes, 785 instructions)
    // strings: ["use_action","PlantAnimRig_Toadstool","retract","retract","use_action","use_action","retract","use_action","use_action","Toad ChewToAKill Absolute","Toad ChewToAKill Absolute","ToadPull Absolute"]
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        x8 = (int64_t)((((int32_t)(this->m_toadstoolState)) - 1));
        x20 = (int64_t)(arg1);
        x21 = 0;
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(13)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf865c) + (x8 << 2)) + g_data_0x1bf865c)))))) { // jump table @ 0x1bf865c
                case 0: goto loc_efc880;
                case 1: goto loc_efca44;
                case 2: case 3: case 5: case 7: case 9: case 10: case 12: goto loc_efcc00;
                case 4: goto loc_efcadc;
                case 6: goto loc_efcb60;
                case 8: goto loc_efcbc0;
                case 11: goto loc_efc9c0;
                case 13: goto loc_efca90;
                default: goto loc_efcc00;
            }
            loc_efc880:
            auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x22 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
            x24 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
            if (v2_1 == 10) {
                auto call_3_1 = memcmp@plt(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "use_action", 10);
                if (((int32_t)(call_3_1)) == 0) {
                    PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    x21 = (int64_t)(props_4_1);
                    if (x21 != 0) {
                        PlantAnimRig_Toadstool* cast_vcall_7_1 = rt_dynamic_cast<PlantAnimRig_Toadstool>((void*)(x21));
                    }
                    sub_efd5f8();
                    x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    x22 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) & 1));
                    x24 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
                }
            }
            if (((((int32_t)x22) == 0) ? x24 : x21) == 7) {
                auto call_10_1 = memcmp@plt(((((int32_t)x22) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "retract", 7);
                if (((int32_t)(call_10_1)) == 0) {
                    auto call_11_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_1, &this->m_currentTarget, /* sret_x8= */ sp);
                    auto call_11_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                    x20 = (int64_t)(&this->m_currentTarget);
                    x21 = (int64_t)(call_11_1);
                    if (((call_11_3) & 1) != 0) goto loc_efccbc;
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 == 0) goto loc_efccbc;
                    auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x21 = (int64_t)(call_13_1);
                    goto loc_efccc0;
                }
            }
            loc_efcbfc: // loop header
            x21 = 1;
        }
        loc_efcc00: // loop header
        return ((int32_t)x21);
        loc_efc9c0:
        auto v14_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v14_1 == 7) {
            auto call_15_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "retract", 7);
            if (((int32_t)(call_15_1)) == 0) {
                auto call_16_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_16_1, &this->m_currentTarget, /* sret_x8= */ sp);
                auto call_16_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_16_1);
                if (((call_16_3) & 1) != 0) goto loc_efcc44;
                auto call_17_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_17_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_17_1)));
                x0 = (int64_t)(call_17_2);
                if (x0 == 0) goto loc_efcc44;
                auto call_18_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_18_1);
                goto loc_efcc48;
            }
        }
        goto loc_efcbfc;
        loc_efca44:
        auto v19_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v19_1 == 10) {
            auto call_20_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "use_action", 10);
            if (((int32_t)(call_20_1)) == 0) {
                sub_efd46c(this, 0);
            }
        }
        goto loc_efcbfc;
        loc_efca90:
        auto v22_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v22_1 == 10) {
            auto call_23_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "use_action", 10);
            if (((int32_t)(call_23_1)) == 0) {
                ToadstoolProps* props_24_1 = Get_ToadstoolProps_0xef8168(this);
                x8 = (int64_t)(props_24_1->PFAmountOfSunProducedPerZombie);
                loc_efcba8:
                this->m_totalTargetsHit = 0;
                this->m_zombieKillCount = 0;
                sub_efdccc(this, (((int32_t)(this->m_zombieKillCount)) * ((int32_t)x8)));
            }
        }
        goto loc_efcbfc;
        loc_efcadc:
        auto v25_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v25_1 == 7) {
            auto call_26_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "retract", 7);
            if (((int32_t)(call_26_1)) == 0) {
                auto call_27_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_1, &this->m_currentTarget, /* sret_x8= */ sp);
                auto call_27_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x20 = (int64_t)(call_27_1);
                if (((call_27_3) & 1) != 0) goto loc_efcd34;
                auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_28_1)));
                x0 = (int64_t)(call_28_2);
                if (x0 == 0) goto loc_efcd34;
                auto call_29_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_29_1);
                goto loc_efcd38;
            }
        }
        goto loc_efcbfc;
        loc_efcb60:
        auto v30_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v30_1 == 10) {
            auto call_31_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "use_action", 10);
            if (((int32_t)(call_31_1)) == 0) {
                ToadstoolProps* props_32_1 = Get_ToadstoolProps_0xef8168(this);
                x8 = (int64_t)(props_32_1->NormalAmountOfSunProducedPerZombie);
                goto loc_efcba8;
            }
        }
        goto loc_efcbfc;
        loc_efcbc0:
        auto v34_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v34_1 == 10) {
            auto call_35_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), "use_action", 10);
            if (((int32_t)(call_35_1)) == 0) goto loc_efcc30;
        }
        goto loc_efcbfc;
        loc_efcc30:
        sub_efd46c(this, 1);
        x21 = 1;
        goto loc_efcc00;
        loc_efcc44:
        x20 = 0;
        loc_efcc48:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != 0) {
            auto call_42_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_42_2 = x20->vfunc_4(call_42_1);
            x20 = (int64_t)(((((vcall_42_2) & 1) != 0) ? x20 : 0));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plantfoodTongueStretcherComponent);
        sub_8e03a8(x21);
        if (x20 == 0) goto loc_efcbfc;
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x24));
        x9 = (int64_t)(this->m_plant->m_teamFlags);
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_efcde4;
        }
        x21 = 1;
        if ((((int32_t)x9) & 1) == 0) goto loc_efcc00;
        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_efcc00;
        loc_efcde4:
        auto call_64_1 = sub_c3e204(x20);
        if (((call_64_1) & 1) != 0) goto loc_efcbfc;
        auto call_65_1 = sub_c3e44c(x20, 41);
        if (((call_65_1) & 1) != 0) goto loc_efcbfc;
        auto call_66_1 = sub_c3e258(x20);
        if (((call_66_1) & 1) != 0) goto loc_efcbfc;
        auto call_67_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_67_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_67_1) + 0x9) = *(__int128*)((char*)("Toad ChewToAKill Absolute") + 0x9);
        *(__int128*)(call_67_1) = *(__int128*)("Toad ChewToAKill Absolute");
        *(uint8_t*)((char*)(call_67_1) + 0x19) = 0;
        auto call_67_2 = sub_c463d4(x20, this->m_plant, sp);
        x21 = (int64_t)(((int32_t)(call_67_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) goto loc_efcbfc;
        local_10 = 2;
        local_0 = (int64_t)(this->m_plant);
        local_8 = 0;
        memset@plt((sp + 24), 0, 100, /* sret_x8= */ sp);
        x20->vfunc_36(sp);
        if (x20 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                loc_efd084:
                x0 = (int64_t)(local_60);
                goto loc_efd254;
            }
            loc_efd250:
            x0 = (int64_t)(x20);
            loc_efd254:
            operator_delete@plt(x0);
        }
        loc_efd25c:
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            local_50 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        this->m_zombieKillCount = ((int32_t)((((int32_t)(this->m_zombieKillCount)) + 1)));
        goto loc_efcbfc;
        loc_efccbc:
        x21 = 0;
        loc_efccc0:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x21 != 0) {
            auto call_48_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_48_2 = x21->vfunc_4(call_48_1);
            x21 = (int64_t)(((((vcall_48_2) & 1) != 0) ? x21 : 0));
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        if (x22 != 0) {
            auto call_79_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_79_2 = x22->vfunc_4(call_79_1);
            if (((vcall_79_2) & 1) != 0) {
                loc_efcf0c: // loop header
                auto call_80_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_80_1, x20, /* sret_x8= */ sp);
                auto call_80_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x21 = (int64_t)(call_80_1);
                if (((call_80_3) & 1) != 0) goto loc_efd168;
                auto call_81_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_81_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_81_1)));
                x0 = (int64_t)(call_81_2);
                if (x0 == 0) goto loc_efd168;
                auto call_82_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_82_1);
                goto loc_efd16c;
            }
        }
        if (x21 == 0) goto loc_efcbfc;
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
        x9 = (int64_t)(this->m_plant->m_teamFlags);
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_efd0ac;
        }
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                loc_efd0ac:
                auto call_107_1 = sub_c3e204(x21);
                if (((call_107_1) & 1) == 0) {
                    auto call_108_1 = sub_c3e44c(x21, 41);
                    if (((call_108_1) & 1) == 0) {
                        auto call_109_1 = sub_c3e258(x21);
                        if (((call_109_1) & 1) == 0) {
                            std::string sso_0 = "ToadPull Absolute";
                            auto call_110_1 = sub_c463d4(x21, this->m_plant, sp);
                            if (((call_110_1) & 1) == 0) {
                                auto call_111_1 = sub_efb284(this, x21);
                                if (((call_111_1) & 1) == 0) goto loc_efd29c;
                            }
                            x22 = 1;
                            loc_efd134: // loop header
                            if ((((int32_t)x22) & 1) != 0) goto loc_efcf0c;
                        }
                    }
                }
            }
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x21) + 0x24));
        x9 = (int64_t)(this->m_plant->m_teamFlags);
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_efd158;
        }
        x21 = 1;
        if ((((int32_t)x9) & 1) == 0) goto loc_efcc00;
        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_efcc00;
        loc_efd158:
        sub_ef8440(this, 5);
        goto loc_efcbfc;
        loc_efcd34:
        x20 = 0;
        loc_efcd38:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != 0) {
            auto call_54_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_54_2 = x20->vfunc_4(call_54_1);
            x20 = (int64_t)(((((vcall_54_2) & 1) != 0) ? x20 : 0));
        }
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_normalTongueStretcherComponent);
        sub_8e03a8(x21);
        if (x20 == 0) goto loc_efcbfc;
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x24));
        x9 = (int64_t)(this->m_plant->m_teamFlags);
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_efcf8c;
        }
        x21 = 1;
        if ((((int32_t)x9) & 1) == 0) goto loc_efcc00;
        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_efcc00;
        loc_efcf8c:
        auto call_89_1 = sub_c3e204(x20);
        if (((call_89_1) & 1) != 0) goto loc_efcbfc;
        auto call_90_1 = sub_c3e44c(x20, 41);
        if (((call_90_1) & 1) != 0) goto loc_efcbfc;
        auto call_91_1 = sub_c3e258(x20);
        if (((call_91_1) & 1) != 0) goto loc_efcbfc;
        auto call_92_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_92_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_92_1) + 0x9) = *(__int128*)((char*)("Toad ChewToAKill Absolute") + 0x9);
        *(__int128*)(call_92_1) = *(__int128*)("Toad ChewToAKill Absolute");
        *(uint8_t*)((char*)(call_92_1) + 0x19) = 0;
        auto call_92_2 = sub_c463d4(x20, this->m_plant, sp);
        x21 = (int64_t)(((int32_t)(call_92_2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)x21) & 1) != 0) goto loc_efcbfc;
        local_10 = 2;
        local_0 = (int64_t)(this->m_plant);
        local_8 = 0;
        memset@plt((sp + 24), 0, 100, /* sret_x8= */ sp);
        x20->vfunc_36(sp);
        if (x20 != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                goto loc_efd084;
            }
            goto loc_efd250;
        }
        goto loc_efd25c;
        loc_efd168:
        x21 = 0;
        loc_efd16c:
        RtWeakPtr_Reset_0x14d9154(sp);
        ToadstoolProps* props_121_2 = Get_ToadstoolProps_0xef8168(this);
        local_0 = (int64_t)(this->m_plant);
        local_8 = (int64_t)(((int32_t)(std::bit_cast<int32_t>(props_121_2->PFTongueSlapDamage))));
        memset@plt((sp + 16), 0, 108);
        x21->vfunc_35(sp);
        if (this != 0) {
            x8 = (int64_t)(local_68);
            if (x8 != this) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (this != x8);
                x0 = (int64_t)(local_60);
                goto loc_efd1f4;
            }
            x0 = (int64_t)(this);
            loc_efd1f4:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_48);
        if (x0 != 0) {
            local_50 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_30);
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        sub_14d90e4(sp, 0);
        sub_14d91c8(x20, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_efcbfc;
        loc_efd29c:
        auto call_146_1 = sub_efc57c(this, x21);
        if (((call_146_1) & 1) != 0) {
            auto vcall_147_1 = x21->vfunc_97(0);
            if (((vcall_147_1) & 1) != 0) {
                auto call_148_1 = sub_c4d588(x21);
                x8 = (int64_t)((((int32_t)(call_148_1)) ^ 1));
                goto loc_efd2d8;
            }
        }
        x8 = 0;
        loc_efd2d8:
        x22 = (int64_t)((((int32_t)x8) ^ 1));
        if (((local_0) & 1) == 0) goto loc_efd134;
        goto loc_efd12c;
        // 0xefc828..0xefd46c: 785 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 201 basic blocks (18 unwind)
    }

    // vtable[92] @ 0xef85c4 (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_92(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->m_toadstoolState);
        if ((uint64_t)(((int32_t)((((int32_t)(x0->m_toadstoolState)) - 9)))) >= (uint64_t)(2)) {
            if ((uint64_t)(((int32_t)((((int32_t)x8) - 2)))) > (uint64_t)(1)) {
                return x0;
            }
            sub_ef8634(this, 0);
            goto loc_ef861c;
        }
        sub_ef8634(this, 1);
        loc_ef861c:
        return sub_ef8440();
        // 0xef85c4..0xef8634: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[102] @ 0xef85b0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    virtual auto vfunc_102(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(arg1)) == 16) {
            return sub_ef8440(x0, 0);
        }
        return x0;
        // 0xef85b0..0xef85c4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8e01d0 (472 bytes, 118 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x8e03a8 (28 bytes, 7 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x8e03c4 (320 bytes, 80 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x8e0504 (464 bytes, 116 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x8e06d4 (112 bytes, 28 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e06d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        double fv0_1 = simd_pack_f32x2((*(float*)((char*)(arg0) + 0x120) - *(float*)((char*)(arg0) + 0x118)), (*(float*)((char*)(arg0) + 0x124) - *(float*)((char*)(arg0) + 0x11c)));
        float vl0_2_x = ((*(float*)((char*)(arg0) + 0x120) - *(float*)((char*)(arg0) + 0x118)) * (*(float*)((char*)(arg0) + 0x120) - *(float*)((char*)(arg0) + 0x118)));
        float vl0_3_y = ((*(float*)((char*)(arg0) + 0x124) - *(float*)((char*)(arg0) + 0x11c)) * (*(float*)((char*)(arg0) + 0x124) - *(float*)((char*)(arg0) + 0x11c)));
        nzcv = arm64_fcmp_nzcv(sqrtf((vl0_2_x + vl0_3_y)), sqrtf((vl0_2_x + vl0_3_y))); // 0x8e06fc
        x0 = (int64_t)(arg0);
        s0 = (float)(sqrtf((vl0_2_x + vl0_3_y)));
        s1 = (float)((vl0_2_x + vl0_3_y));
        d8 = (double)(fv0_1);
        if (!__overflow(s0, s0)) {
            nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0x8e0704
            if (s0 != 0.0f) {
                loc_8e070c: // loop header
                d8 = (double)(simd_pack_f32x2((s8 / s0), (simd_lane_f32(d8, 1) / s0)));
            }
            loc_8e0714: // loop header
            double fv3_1 = simd_pack_f32x2((s8 * *(float*)((char*)(arg0) + 0x15c)), (simd_lane_f32(d8, 1) * *(float*)((char*)(arg0) + 0x15c)));
            return fv3_1;
        }
        auto call_4_1 = sqrtf@plt(d1);
        nzcv = arm64_fcmp_nzcv(call_4_1, 0.0f); // 0x8e0738
        x0 = (int64_t)(call_4_1);
        s0 = (float)(call_4_1);
        if (x0 != 0.0f) goto loc_8e070c;
        goto loc_8e0714;
        // 0x8e06d4..0x8e0744: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x8e075c (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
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

    // helper @ 0x8e07ec (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8e07ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return *(uint8_t*)((char*)(arg0) + 0x164);
        // 0x8e07ec..0x8e07f4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x9dcbe8 (40 bytes, 10 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dcbe8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x30))) == ((int32_t)(arg1))) {
            return (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0xb2))) == 0);
        }
        return 1;
        // 0x9dcbe8..0x9dcc10: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9e06cc (16 bytes, 4 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e06cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        return sub_153bb9c(sret_x8, (*(int64_t*)((char*)(arg0) + 0x20) + 160));
        // 0x9e06cc..0x9e06dc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa431c4 (4 bytes, 1 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a431c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa431c4..0xa431c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa431c8 (4 bytes, 1 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a431c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa431c8..0xa431cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa431cc (208 bytes, 52 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a431cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int64_t*)((char*)(arg0) + 0x10) = arg2;
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_SunProducer;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa431c8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x22->vfunc_5(arg0, arg1);
                x0 = (int64_t)(vcall_1_1);
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xa431cc..0xa4329c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa4329c (1388 bytes, 347 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4329c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x40))));
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(v0_1);
        if (((int32_t)(x23)) >= 1) {
            x20 = 0xefc60000;
            x21 = 0xd20d20d20d20d21;
            x24 = 624;
            x25 = 0x2593760;
            x27 = 0x9d2c5680;
            s8 = (float)(0.0f);
            s9 = (float)(2.3283064e-10f);
            s10 = (float)(76.0f);
            s11 = (float)(80.0f);
            s12 = (float)(-40.0f);
            s13 = (float)(40.0f);
            s14 = (float)(170.0f);
            s15 = (float)(-160.0f);
            do {
                local_30 = 0;
                local_40 = 0;
                if (((int32_t)x23) >= 100) {
                    sub_5afa28(&local_30, "sun", 3);
                    loc_a433e0:
                    x22 = -50;
                    goto loc_a43408;
                }
                if (((int32_t)x23) < 75) goto loc_a4335c;
                sub_5afa28(&local_30, "sun_large", 9);
                x22 = -75;
                loc_a43408:
                auto call_12_1 = sub_aa3bc0(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), &local_30);
                local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c))));
                *(float*)(&local_20) = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + *(float*)((char*)(arg0) + 0x18));
                local_10 = 0;
                local_18 = 0;
                *(float*)(&local_28) = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20) - *(float*)((char*)(arg0) + 0x1c));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44), 0.0f); // 0xa43458
                x25 = (int64_t)(call_12_1);
                if (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44) != 0.0f) {
                    auto call_13_1 = sub_14ceebc();
                    auto v13_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v13_3 = *(int64_t*)((char*)(call_13_1) + (((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1) - (((uint64_t)(v13_2) >> 1) * x24)) << 3));
                    auto v13_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v13_5 = *(int64_t*)((char*)(call_13_1) + (((*(int64_t*)((char*)(call_13_1) + 0x1380) + 397) - (((uint64_t)(v13_4) >> 1) * x24)) << 3));
                    auto v13_6 = ((v13_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v13_3)) & 1)))) & 0x9908b0df) ^ v13_5) ^ ((uint64_t)(v13_6) >> 1));
                    *(int64_t*)((char*)(call_13_1) + 0x1380) = ((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1) - (((uint64_t)(v13_2) >> 1) * x24));
                    auto v13_7 = (((uint64_t)(*(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v13_8 = (x27 & ((v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3))) << 7));
                    auto v13_9 = (x20 & ((v13_8 ^ (v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)))) << 15));
                    auto v13_10 = (v13_9 ^ (v13_8 ^ (v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)))));
                    float fv13_11 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44) + ((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8) + s12));
                    float fv13_12 = ((-*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44)) - (((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8));
                    nzcv = arm64_fcmp_nzcv((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8), s13); // 0xa4351c
                    s0 = (float)((((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8) < s13) ? fv13_12 : fv13_11)); // 0xa43520
                } else {
                    auto call_14_1 = sub_14ceebc();
                    auto v14_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v14_3 = *(int64_t*)((char*)(call_14_1) + (((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1) - (((uint64_t)(v14_2) >> 1) * x24)) << 3));
                    auto v14_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v14_5 = *(int64_t*)((char*)(call_14_1) + (((*(int64_t*)((char*)(call_14_1) + 0x1380) + 397) - (((uint64_t)(v14_4) >> 1) * x24)) << 3));
                    auto v14_6 = ((v14_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v14_3)) & 1)))) & 0x9908b0df) ^ v14_5) ^ ((uint64_t)(v14_6) >> 1));
                    *(int64_t*)((char*)(call_14_1) + 0x1380) = ((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1) - (((uint64_t)(v14_2) >> 1) * x24));
                    auto v14_7 = (((uint64_t)(*(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v14_8 = (x27 & ((v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3))) << 7));
                    auto v14_9 = (x20 & ((v14_8 ^ (v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)))) << 15));
                    auto v14_10 = (v14_9 ^ (v14_8 ^ (v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)))));
                    s0 = (float)(((((((float)((uint64_t)((v14_10 ^ ((uint64_t)(v14_10) >> 18))))) * s9) * s11) + s8) + s12));
                }
                *(float*)(&local_10) = s0;
                local_14 = 0x40a00000;
                auto call_15_1 = sub_14ceebc();
                auto v15_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                auto v15_3 = *(int64_t*)((char*)(call_15_1) + (((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1) - (((uint64_t)(v15_2) >> 1) * x24)) << 3));
                auto v15_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_15_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                auto v15_5 = *(int64_t*)((char*)(call_15_1) + (((*(int64_t*)((char*)(call_15_1) + 0x1380) + 397) - (((uint64_t)(v15_4) >> 1) * x24)) << 3));
                auto v15_6 = ((v15_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v15_3)) & 1)))) & 0x9908b0df) ^ v15_5) ^ ((uint64_t)(v15_6) >> 1));
                *(int64_t*)((char*)(call_15_1) + 0x1380) = ((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1) - (((uint64_t)(v15_2) >> 1) * x24));
                auto v15_7 = (((uint64_t)(*(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v15_8 = (x27 & ((v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3))) << 7));
                auto v15_9 = (x20 & ((v15_8 ^ (v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)))) << 15));
                auto v15_10 = (v15_9 ^ (v15_8 ^ (v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)))));
                *(float*)(&local_18) = ((((((float)((uint64_t)((v15_10 ^ ((uint64_t)(v15_10) >> 18))))) * s9) * s14) + s8) + s14);
                if (((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + s15) / s10))))) >= 4) {
                    local_14 = 0;
                    *(float*)(&local_24) = (*(float*)(&local_24) + -10.0f);
                }
                x25->vfunc_13(&local_20);
                sub_65097c(x25, &local_10, sp, 1);
                sub_65043c(x25);
                auto vcall_17_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa431c4);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_17_4);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)((char*)(vcall_17_4) + 0x8));
                x26 = (int64_t)(*(int64_t*)(0x2513070));
                x27 = (int64_t)(*(int64_t*)(vcall_17_4));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_18_1 = x27->vfunc_5(x25);
                        x0 = (int64_t)(vcall_18_1);
                        x27 = (int64_t)((x27 + 48));
                    } while (x20 != x27);
                    x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x50));
                }
                *(int32_t*)((char*)(x26) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                x20 = 0xefc60000;
                x27 = 0x9d2c5680;
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_21_1 = sub_96c98c(x26);
                    x0 = (int64_t)(call_21_1);
                }
                x23 = (int64_t)((((int32_t)x22) + ((int32_t)x23)));
                if (((local_30) & 1) != 0) {
                    auto call_23_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_23_1);
                }
                x25 = 0x2593760;
            } while (((int32_t)x23) > 0);
        }
        return x0;
        loc_a4335c: // loop header
        if (((int32_t)x23) >= 50) {
            sub_5afa28(&local_30, "sun", 3);
        } else {
            if (((int32_t)x23) >= 25) {
                sub_5afa28(&local_30, "sun_medium", 10);
                x22 = 0xffffffe7;
                goto loc_a43408;
            }
            sub_5afa28(&local_30, "sun_small", 9);
            x22 = 0xfffffffb;
            goto loc_a43408;
        }
        goto loc_a433e0;
        // 0xa4329c..0xa43808: 347 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
    }

    // helper @ 0xa43808 (68 bytes, 17 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xe0))) == 5) {
            auto call_1_1 = sub_ab5d20();
            return (((int32_t)((((int32_t)(call_1_1)) ^ 1))) & 1);
        }
        return (0 & 1);
        // 0xa43808..0xa4384c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xab5d20 (260 bytes, 65 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x309))) != 0) {
            x19 = 1;
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
            x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x73))) != 0));
        }
        return ((int32_t)x19);
        // 0xab5d20..0xab5e24: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xc463d4 (104 bytes, 26 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c463d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc4640c
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_4), 1.0f); // 0xc46414
        x8 = (int64_t)((*(float*)(&local_0) < 1.0f));
        x9 = (int64_t)((*(float*)(&local_4) < 1.0f));
        return (((int32_t)x8) | ((int32_t)x9));
        // 0xc463d4..0xc4643c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xea1820 (188 bytes, 47 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0xef7200 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantToadstool_getRtClass_0xef7200(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587220));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587220) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantToadstool", call_1_2, &PlantToadstool_construct_0xef72d0);
            PlantToadstool_registerClass_0xef7310();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587220));
        }
        return x0;
        // 0xef7200..0xef7268: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xef72d0 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto PlantToadstool_construct_0xef72d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(88);
        sub_ef73d4();
        return call_0_1;
        // 0xef72d0..0xef7310: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xef7310 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantToadstool_registerClass_0xef7310(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantToadstool";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantToadstool_buildSymbols_0xef74cc, 88, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xef7310..0xef73d4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xef73d4 (240 bytes, 60 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef73d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_PlantToadstool;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x10) = 0;
        RtWeakPtr_InitNull_0x14d90dc(((arg0 + 0x20) + 40));
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc((arg0 + 80));
        return call_0_4;
        // 0xef73d4..0xef74c4: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (4 unwind)
    }

    // helper @ 0xef74cc (2016 bytes, 504 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto PlantToadstool_buildSymbols_0xef74cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_80 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587220));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x220) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantToadstool", call_1_2, &PlantToadstool_construct_0xef72d0);
            PlantToadstool_registerClass_0xef7310();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x220));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x220));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x220) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantToadstool", call_3_2, &PlantToadstool_construct_0xef72d0);
            PlantToadstool_registerClass_0xef7310();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x220));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_70 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_70);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_70 = "m_toadstoolState";
        auto vcall_6_2 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 16, vcall_6_2);
        local_50 = 0;
        local_58 = 0;
        local_50 = 30;
        local_30 = 44;
        std::string sso_50 = "m_currentTarget";
        std::string sso_30 = "RtWeakPtr<BoardEntity>";
        sub_161b388(&sso_30, /* sret_x8= */ &local_70);
        auto call_8_2 = sub_161b22c(arg0, &local_70);
        auto vcall_8_3 = arg0->vfunc_10(3, call_8_2, 0);
        x21 = (int64_t)(vcall_8_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_50, 24, x21);
        sso_70 = "m_previousTargetsHit";
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        auto call_14_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x22) = 62;
        *(uint16_t*)((char*)(call_14_1) + 0x20) = 15993;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_14_1) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity>>");
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity>>") + 0x10);
        *(uint8_t*)((char*)(call_14_1) + 0x23) = 0;
        auto call_14_2 = sub_d9db8c(arg0, &local_50);
        arg0->vfunc_13(arg1, &sso_70, 32, call_14_2);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        sso_70 = "m_animStartTime";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 56, vcall_18_1);
        sso_70 = "m_totalTargetsHit";
        auto vcall_20_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 60, vcall_20_1);
        sso_70 = "m_zombieKillCount";
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_70, 64, vcall_22_1);
        sso_70 = "m_biteTime";
        auto vcall_24_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_70, 68, vcall_24_1);
        auto call_26_1 = operator_new@plt(48);
        local_60 = (int64_t)(call_26_1);
        *(uint8_t*)((char*)(call_26_1) + 0x20) = 0;
        local_30 = 0;
        local_38 = 0;
        *(__int128*)(&local_50) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_26_1) = *(__int128*)("m_normalTongueStretcherComponent");
        *(__int128*)((char*)(call_26_1) + 0x10) = *(__int128*)((char*)("m_normalTongueStretcherComponent") + 0x10);
        local_40 = 0;
        auto call_26_2 = operator_new@plt(48);
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        local_40 = (int64_t)(call_26_2);
        *(uint8_t*)((char*)(call_26_2) + 0x22) = 62;
        *(uint16_t*)((char*)(call_26_2) + 0x20) = 29285;
        *(__int128*)(&local_0) = *(__int128*)("RtWeakPtr<ComponentVisualStretcher>");
        *(__int128*)(&local_10) = *(__int128*)((char*)("RtWeakPtr<ComponentVisualStretcher>") + 0x10);
        *(__int128*)(call_26_2) = *(__int128*)("RtWeakPtr<ComponentVisualStretcher>");
        *(__int128*)((char*)(call_26_2) + 0x10) = *(__int128*)((char*)("RtWeakPtr<ComponentVisualStretcher>") + 0x10);
        *(uint8_t*)((char*)(call_26_2) + 0x23) = 0;
        sub_161b388(&local_30, /* sret_x8= */ &local_70);
        auto call_26_4 = sub_161b22c(arg0, &local_70);
        auto vcall_26_5 = arg0->vfunc_10(3, call_26_4, 0);
        x21 = (int64_t)(vcall_26_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &local_50, 72, x21);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_32_1 = operator_new@plt(48);
        *(uint8_t*)((char*)(call_32_1) + 0x22) = 116;
        *(__int128*)(call_32_1) = *(__int128*)("m_plantfoodTongueStretcherComponent");
        *(__int128*)((char*)(call_32_1) + 0x10) = *(__int128*)((char*)("m_plantfoodTongueStretcherComponent") + 0x10);
        local_60 = (int64_t)(call_32_1);
        *(uint8_t*)((char*)(call_32_1) + 0x23) = 0;
        local_30 = 0;
        local_38 = 0;
        *(__int128*)(&local_50) = *(__int128*)(&local_20);
        *(uint16_t*)((char*)(call_32_1) + 0x20) = 28261;
        local_40 = 0;
        auto call_32_2 = operator_new@plt(48);
        local_40 = (int64_t)(call_32_2);
        *(__int128*)(&local_30) = *(__int128*)(&local_20);
        *(uint8_t*)((char*)(call_32_2) + 0x22) = 62;
        *(uint16_t*)((char*)(call_32_2) + 0x20) = 29285;
        *(uint8_t*)((char*)(call_32_2) + 0x23) = 0;
        *(__int128*)(call_32_2) = *(__int128*)(&local_0);
        *(__int128*)((char*)(call_32_2) + 0x10) = *(__int128*)(&local_10);
        sub_161b388(&local_30, /* sret_x8= */ &local_70);
        auto call_32_4 = sub_161b22c(arg0, &local_70);
        auto vcall_32_5 = arg0->vfunc_10(3, call_32_4, 0);
        x21 = (int64_t)(vcall_32_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        auto vcall_34_1 = ((auto(*)(...))(x23))(arg0, arg1, &local_50, 80, x21);
        x0 = (int64_t)(vcall_34_1);
        if (((local_30) & 1) != 0) {
            auto call_35_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_35_1);
        }
        if (((local_50) & 1) != 0) {
            auto call_37_1 = operator_delete@plt(local_60);
            x0 = (int64_t)(call_37_1);
        }
        return x0;
        // 0xef74cc..0xef7cac: 504 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 70 basic blocks (12 unwind)
    }

    // helper @ 0xef8168 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto Get_ToadstoolProps_0xef8168(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ToadstoolProps>((void*)(x19));
        }
        return x19;
        // 0xef8168..0xef82c4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xef8440 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_ef8440(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(props_0_1);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<PlantAnimRig_Toadstool>((void*)(x21));
        }
        x8 = (int64_t)((((int32_t)(this->m_toadstoolState)) - 3));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(10)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8584) + (x8 << 2)) + g_data_0x1bf8584)))))) { // jump table @ 0x1bf8584
                case 0: goto loc_ef8500;
                case 1: case 2: case 4: case 6: case 8: case 9: goto loc_ef8524;
                case 3: case 5: case 10: goto loc_ef84f4;
                case 7: goto loc_ef8510;
                default: goto loc_ef8524;
            }
            loc_ef8500:
            x8 = 0x7f7fffff;
            loc_ef851c:
            this->m_animStartTime = std::bit_cast<float>((int32_t)x8);
            sub_ef8634();
        }
        loc_ef8524:
        this->m_toadstoolState = ((int32_t)x20);
        ((PlantAnimRig_Toadstool*)(x21))->m_toadstoolState = ((int32_t)x20);
        return sub_ef9f04(this, ((int32_t)x20));
        loc_ef84f4:
        this->m_animStartTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        goto loc_ef8524;
        loc_ef8510:
        x8 = 0x7f7fffff;
        goto loc_ef851c;
        // 0xef8440..0xef854c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xef8634 (576 bytes, 144 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_ef8634(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        auto call_0_1 = sub_efdaf4(this, this->m_plant->m_position_mY, this->m_plant->m_position_mZ);
        auto call_0_2 = sub_5d8abc(&this->m_currentTarget);
        s11 = (float)(((((call_0_2) & 1) != 0) ? call_0_1 : this->m_plant->m_position)); // 0xef8690
        s10 = (float)(((((call_0_2) & 1) != 0) ? d1 : (this->m_plant->m_position_mY - this->m_plant->m_position_mZ))); // 0xef8694
        auto call_0_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        x19 = (int64_t)(call_0_3);
        x20 = (int64_t)(this);
        s8 = (float)((this->m_plant->m_position_mY - this->m_plant->m_position_mZ));
        s9 = (float)(this->m_plant->m_position);
        if (((int32_t)(((int32_t)(arg1)))) == 1) {
            RtObjectIdMgr_LookupHandle_0x14f39cc(x19, &this->m_plantfoodTongueStretcherComponent, /* sret_x8= */ sp);
            auto call_1_2 = RtWeakPtr_IsNull_0x14d926c(sp);
            x20 = (int64_t)(&this->m_plantfoodTongueStretcherComponent);
            if (((call_1_2) & 1) != 0) goto loc_ef8738;
            auto call_2_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_2_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_2_1)));
            x0 = (int64_t)(call_2_2);
            if (x0 == 0) goto loc_ef8738;
            auto call_3_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x19 = (int64_t)(call_3_1);
            goto loc_ef873c;
        }
        RtObjectIdMgr_LookupHandle_0x14f39cc(x19, &this->m_normalTongueStretcherComponent, /* sret_x8= */ sp);
        auto call_4_2 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(&this->m_normalTongueStretcherComponent);
        if (((call_4_2) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_6_1);
                goto loc_ef8790;
            }
        }
        x19 = 0;
        loc_ef8790:
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_8e075c(x20);
        auto call_16_3 = sub_8e08ec(x19, d9, d8, d11, d10);
        x0 = (int64_t)(call_16_3);
        return x0;
        loc_ef8738:
        x19 = 0;
        loc_ef873c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_8_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_8_2, x20, /* sret_x8= */ sp);
        auto call_8_4 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_8_2);
        if (((call_8_4) & 1) == 0) {
            auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_9_1)));
            x0 = (int64_t)(call_9_2);
            if (x0 != 0) {
                auto call_10_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_10_1);
                goto loc_ef87e4;
            }
        }
        goto loc_ef87e0;
        // 0xef8634..0xef8874: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 26 basic blocks (6 unwind)
    }

    // helper @ 0xef887c (5684 bytes, 1421 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_ef887c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_88 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if ((uint64_t)(((int32_t)(x1))) <= (uint64_t)(15)) {
            switch (((uint32_t)(((int32_t)x1)))) { // jump table @ 0x1bf85b0
                case 0: goto loc_ef8b50;
                case 1: goto loc_ef8b98;
                case 2: goto loc_ef8a98;
                case 3: goto loc_ef8aec;
                case 4: goto loc_ef89a0;
                case 5: goto loc_ef8c0c;
                case 6: goto loc_ef8c1c;
                case 7: case 15: goto loc_ef88cc;
                case 8: goto loc_ef8a30;
                case 9: goto loc_ef8d38;
                case 10: goto loc_ef893c;
                case 11: goto loc_ef89e8;
                case 12: goto loc_ef8c80;
                case 13: goto loc_ef88dc;
                case 14: goto loc_ef8ae4;
                default: goto loc_ef9510;
            }
            loc_ef8b50:
            auto call_27_1 = sub_1279f70(this->m_plant);
            x0 = (int64_t)(call_27_1);
            if (((x0) & 1) == 0) {
                if (((int32_t)(this->m_plant->m_relocating)) == 0) {
                    auto call_29_1 = sub_efb114(this, 0, 1);
                    if (((call_29_1) & 1) == 0) {
                        auto call_30_1 = sub_efb114(this, 0, 0);
                        x0 = (int64_t)(call_30_1);
                        if (((x0) & 1) == 0) goto loc_ef9510;
                        goto loc_ef9508;
                    }
                    loc_ef8c04:
                    loc_ef9508: // loop header
                    loc_ef950c:
                    auto call_151_1 = sub_ef8440();
                    x0 = (int64_t)(call_151_1);
                }
            }
        }
        loc_ef9510:
        return x0;
        loc_ef88cc:
        auto call_2_1 = sub_efb560(this, 0);
        x0 = (int64_t)(call_2_1);
        goto loc_ef9510;
        loc_ef88dc:
        ToadstoolProps* props_3_1 = Get_ToadstoolProps_0xef8168(this);
        x0 = (int64_t)(props_3_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(props_3_1->PFChewTimeSeconds);
        if (x20 == 0) {
            auto call_4_1 = operator_new@plt(104);
            auto call_4_2 = memset@plt(call_4_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_4_1;
            *(int64_t*)(call_4_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_4_2);
            x20 = (int64_t)(call_4_1);
        }
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_animStartTime), s8); // 0xef892c
        if ((((TimeMgr*)(x20))->m_curTime - this->m_animStartTime) >= s8) {
            goto loc_ef9508;
        }
        goto loc_ef9510;
        loc_ef893c:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x20 != 0) {
            x22 = (int64_t)rt_dynamic_cast<ToadstoolProps>((void*)(x20));
            goto loc_ef90c0;
        }
        x22 = 0;
        loc_ef90c0:
        auto call_96_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_96_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(((ToadstoolProps*)(x22))->PFTongueWaitTimeSeconds);
        if (x20 == 0) {
            auto call_97_1 = operator_new@plt(104);
            auto call_97_2 = memset@plt(call_97_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_97_1;
            *(int64_t*)(call_97_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_97_2);
            x20 = (int64_t)(call_97_1);
        }
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_animStartTime), s8); // 0xef9110
        if ((((TimeMgr*)(x20))->m_curTime - this->m_animStartTime) >= s8) {
            goto loc_ef9508;
        }
        goto loc_ef9510;
        loc_ef89a0:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_currentTarget);
        if (x20 != 0) {
            auto call_54_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_54_2 = x20->vfunc_4(call_54_1);
            if (((vcall_54_2) & 1) != 0) {
                auto call_55_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_55_1, &this->m_normalTongueStretcherComponent, /* sret_x8= */ &local_20);
                auto call_55_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x21 = (int64_t)(call_55_1);
                if (((call_55_3) & 1) != 0) goto loc_ef92bc;
                auto call_56_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_56_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_56_1)));
                x0 = (int64_t)(call_56_2);
                if (x0 == 0) goto loc_ef92bc;
                auto call_57_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_57_1);
                goto loc_ef92c0;
            }
        }
        x22 = 0;
        loc_ef9308:
        x21 = (int64_t)(call_122_1);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_normalTongueStretcherComponent);
        auto call_126_2 = sub_8e07ec(x21);
        x0 = (int64_t)(call_126_2);
        if (((x0) & 1) != 0) {
            auto call_127_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_127_1, x20, /* sret_x8= */ &local_20);
            auto call_127_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x21 = (int64_t)(call_127_1);
            if (((call_127_3) & 1) != 0) goto loc_ef93bc;
            auto call_128_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_128_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_128_1)));
            x0 = (int64_t)(call_128_2);
            if (x0 == 0) goto loc_ef93bc;
            auto call_129_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x20 = (int64_t)(call_129_1);
            goto loc_ef93c0;
        }
        if ((((int32_t)x22) & 1) != 0) {
        } else {
            loc_ef93dc:
            goto loc_ef9508;
        }
        goto loc_ef9510;
        loc_ef89e8:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_currentTarget);
        if (x20 != 0) {
            auto call_60_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_60_2 = x20->vfunc_4(call_60_1);
            if (((vcall_60_2) & 1) != 0) {
                auto call_61_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_61_1, &this->m_plantfoodTongueStretcherComponent, /* sret_x8= */ &local_20);
                auto call_61_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x21 = (int64_t)(call_61_1);
                if (((call_61_3) & 1) != 0) goto loc_ef93e4;
                auto call_62_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_62_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_62_1)));
                x0 = (int64_t)(call_62_2);
                if (x0 == 0) goto loc_ef93e4;
                auto call_63_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_63_1);
                goto loc_ef93e8;
            }
        }
        x22 = 0;
        loc_ef9430:
        x21 = (int64_t)(call_137_1);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plantfoodTongueStretcherComponent);
        auto call_141_2 = sub_8e07ec(x21);
        x0 = (int64_t)(call_141_2);
        if (((x0) & 1) != 0) {
            auto call_142_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_142_1, x20, /* sret_x8= */ &local_20);
            auto call_142_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
            x21 = (int64_t)(call_142_1);
            if (((call_142_3) & 1) != 0) goto loc_ef94e4;
            auto call_143_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_143_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_143_1)));
            x0 = (int64_t)(call_143_2);
            if (x0 == 0) goto loc_ef94e4;
            auto call_144_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
            x20 = (int64_t)(call_144_1);
            goto loc_ef94e8;
        }
        if ((((int32_t)x22) & 1) != 0) {
        } else {
            loc_ef9504: // loop header
            goto loc_ef9508;
        }
        goto loc_ef9510;
        loc_ef8a30:
        ToadstoolProps* props_16_1 = Get_ToadstoolProps_0xef8168(this);
        x20 = (int64_t)(props_16_1);
        x21 = (int64_t)TimeMgr::GetInstance();
        auto call_18_1 = sub_efb114(this, 1, 0);
        x0 = (int64_t)(call_18_1);
        s8 = (float)(((TimeMgr*)(x21))->m_curTime);
        s9 = (float)(this->m_animStartTime);
        if (((x0) & 1) != 0) {
            loc_ef8a90: // loop header
        } else {
            nzcv = arm64_fcmp_nzcv((s8 - s9), *(float*)((char*)(x20) + 0x3c0)); // 0xef90a0
            if ((s8 - s9) < *(float*)((char*)(x20) + 0x3c0)) {
                goto loc_ef9510;
            }
            loc_ef90b0: // loop header
            goto loc_ef950c;
        }
        goto loc_ef9508;
        loc_ef8a98:
        x21 = (int64_t)(call_20_1);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_normalTongueStretcherComponent);
        auto call_65_2 = sub_8e07ec(x21);
        x0 = (int64_t)(call_65_2);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_111_2 = sub_8e0764(x20);
            x0 = (int64_t)(call_111_2);
            if (((x0) & 1) != 0) {
                auto call_112_1 = sub_5d8abc(&this->m_currentTarget);
                x20 = (int64_t)(&this->m_currentTarget);
                if (((call_112_1) & 1) == 0) goto loc_ef90b0;
                ToadstoolProps* props_113_1 = Get_ToadstoolProps_0xef8168(this);
                x21 = (int64_t)(props_113_1);
                x22 = (int64_t)(this->m_previousTargetsHit_end);
                if (x22 == this->m_previousTargetsHit_cap) goto loc_ef9540;
                RtWeakPtr_InitNull_0x14d90dc(x22);
                RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
                this->m_previousTargetsHit_end = (this->m_previousTargetsHit_end + 8);
                goto loc_ef954c;
            }
        }
        goto loc_ef9510;
        loc_ef8ae4:
        loc_ef8c10:
        auto call_38_1 = sub_efb560(this);
        x0 = (int64_t)(call_38_1);
        goto loc_ef9510;
        loc_ef8aec:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x20 != 0) {
            x22 = (int64_t)rt_dynamic_cast<ToadstoolProps>((void*)(x20));
            goto loc_ef9124;
        }
        x22 = 0;
        loc_ef9124:
        auto call_101_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_101_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(((ToadstoolProps*)(x22))->NormalTongueWaitTimeSeconds);
        if (x20 == 0) {
            auto call_102_1 = operator_new@plt(104);
            auto call_102_2 = memset@plt(call_102_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_102_1;
            *(int64_t*)(call_102_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_102_2);
            x20 = (int64_t)(call_102_1);
        }
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_animStartTime), s8); // 0xef9174
        if ((((TimeMgr*)(x20))->m_curTime - this->m_animStartTime) >= s8) {
            goto loc_ef9508;
        }
        goto loc_ef9510;
        loc_ef8b98:
        auto call_32_1 = sub_efb114(this, 0, 1);
        if (((call_32_1) & 1) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            ToadstoolProps* props_35_1 = Get_ToadstoolProps_0xef8168(this);
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, (this->m_biteTime + props_35_1->TimeBetweenBites)); // 0xef8bfc
            x0 = (int64_t)(props_35_1);
            if (((TimeMgr*)(x20))->m_curTime <= (this->m_biteTime + x0->TimeBetweenBites)) goto loc_ef9510;
            goto loc_ef8c04;
        }
        this->m_biteTime = std::bit_cast<float>((int32_t)(0));
        goto loc_ef90b0;
        loc_ef8c0c:
        goto loc_ef8c10;
        loc_ef8c1c:
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x20 != 0) {
            x22 = (int64_t)rt_dynamic_cast<ToadstoolProps>((void*)(x20));
            goto loc_ef9188;
        }
        x22 = 0;
        loc_ef9188:
        auto call_106_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_106_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(((ToadstoolProps*)(x22))->NormalChewTimeSeconds);
        if (x20 == 0) {
            auto call_107_1 = operator_new@plt(104);
            auto call_107_2 = memset@plt(call_107_1, 0, 104);
            *(int64_t*)((char*)(x21) + 0x10) = call_107_1;
            *(int64_t*)(call_107_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_107_2);
            x20 = (int64_t)(call_107_1);
        }
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_animStartTime), s8); // 0xef91d8
        if ((((TimeMgr*)(x20))->m_curTime - this->m_animStartTime) >= s8) {
            goto loc_ef9508;
        }
        goto loc_ef9510;
        loc_ef8c80:
        PlantAnimRig* props_42_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_42_1);
        PlantAnimRig_Toadstool* cast_vcall_44_1 = rt_dynamic_cast<PlantAnimRig_Toadstool>((void*)(x20));
        auto call_44_2 = sub_9dcbe8((((((int32_t)((cast_vcall_44_1 != nullptr))) & 1) != 0) ? x20 : 0), cast_vcall_44_1->m_currentAnimationHandle);
        x0 = (int64_t)(call_44_2);
        if (((x0) & 1) != 0) {
            ToadstoolProps* props_45_1 = Get_ToadstoolProps_0xef8168(this);
            if (((int32_t)(this->m_totalTargetsHit)) < ((int32_t)(props_45_1->PFMaxNumberOfTargets))) {
                auto call_46_1 = sub_efb114(this, 1, 0);
                if (((call_46_1) & 1) != 0) goto loc_ef8a90;
            }
            if (((int32_t)(this->m_zombieKillCount)) >= 1) {
                goto loc_ef9508;
            }
            goto loc_ef90b0;
        }
        goto loc_ef9510;
        loc_ef8d38:
        x21 = (int64_t)(call_49_1);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plantfoodTongueStretcherComponent);
        auto call_70_2 = sub_8e07ec(x21);
        x0 = (int64_t)(call_70_2);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_116_2 = sub_8e0764(x20);
            x0 = (int64_t)(call_116_2);
            if (((x0) & 1) != 0) {
                auto call_117_1 = sub_5d8abc(&this->m_currentTarget);
                x20 = (int64_t)(&this->m_currentTarget);
                if (((call_117_1) & 1) != 0) {
                    ToadstoolProps* props_118_1 = Get_ToadstoolProps_0xef8168(this);
                    this->m_totalTargetsHit = ((int32_t)((((int32_t)(this->m_totalTargetsHit)) + 1)));
                    x21 = (int64_t)(props_118_1);
                    x22 = (int64_t)(this->m_previousTargetsHit_end);
                    if (x22 == this->m_previousTargetsHit_cap) goto loc_ef97bc;
                    RtWeakPtr_InitNull_0x14d90dc(x22);
                    RtWeakPtr_CopyAssign_0x14d920c(x22, x20);
                    this->m_previousTargetsHit_end = (this->m_previousTargetsHit_end + 8);
                    goto loc_ef97c8;
                }
                goto loc_ef9504;
            }
        }
        goto loc_ef9510;
        loc_ef92bc:
        x21 = 0;
        loc_ef92c0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_121_2 = sub_8e06d4(x21);
        double fv121_3 = simd_pack_f32x2((call_121_2 + *(float*)((char*)(x20) + 0x18)), (s1 + *(float*)((char*)(x20) + 0x1c)));
        *(float*)(&local_20) = (call_121_2 + *(float*)((char*)(x20) + 0x18));
        *(float*)(&local_24) = (s1 + *(float*)((char*)(x20) + 0x1c));
        *(float*)(&local_28) = (*(float*)((char*)(x20) + 0x20) + 0.0f);
        x20->vfunc_13(&local_20, fv121_3, (*(float*)((char*)(x20) + 0x20) + 0.0f), *(double*)((char*)(x20) + 0x18), *(float*)((char*)(x20) + 0x20));
        x22 = 1;
        goto loc_ef9308;
        loc_ef93bc:
        x20 = 0;
        loc_ef93c0:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_133_2 = sub_8e0764(x20);
        x0 = (int64_t)(call_133_2);
        if ((((int32_t)((((int32_t)x22) & ((int32_t)((((int32_t)(x0)) ^ 1)))))) & 1) != 0) goto loc_ef9510;
        goto loc_ef93dc;
        loc_ef93e4:
        x21 = 0;
        loc_ef93e8:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_136_2 = sub_8e06d4(x21);
        double fv136_3 = simd_pack_f32x2((call_136_2 + *(float*)((char*)(x20) + 0x18)), (s1 + *(float*)((char*)(x20) + 0x1c)));
        *(float*)(&local_20) = (call_136_2 + *(float*)((char*)(x20) + 0x18));
        *(float*)(&local_24) = (s1 + *(float*)((char*)(x20) + 0x1c));
        *(float*)(&local_28) = (*(float*)((char*)(x20) + 0x20) + 0.0f);
        x20->vfunc_13(&local_20, fv136_3, (*(float*)((char*)(x20) + 0x20) + 0.0f), *(double*)((char*)(x20) + 0x18), *(float*)((char*)(x20) + 0x20));
        x22 = 1;
        goto loc_ef9430;
        loc_ef94e4:
        x20 = 0;
        loc_ef94e8:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_148_2 = sub_8e0764(x20);
        x0 = (int64_t)(call_148_2);
        if ((((int32_t)((((int32_t)x22) & ((int32_t)((((int32_t)(x0)) ^ 1)))))) & 1) != 0) goto loc_ef9510;
        goto loc_ef9504;
        loc_ef9540:
        sub_c18990(&this->m_previousTargetsHit, x20);
        loc_ef954c:
        this->m_totalTargetsHit = ((int32_t)((((int32_t)(this->m_totalTargetsHit)) + 1)));
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        if (x22 != 0) {
            auto call_160_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_160_2 = x22->vfunc_4(call_160_1);
            x22 = (int64_t)(((((vcall_160_2) & 1) != 0) ? x22 : 0));
        }
        x23 = (int64_t)RtWeakPtr_Resolve(x20);
        if (x23 != 0) {
            auto call_166_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_166_2 = x23->vfunc_4(call_166_1);
            if (((vcall_166_2) & 1) != 0) {
                loc_ef9644: // loop header
                auto call_167_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_167_1, x20, /* sret_x8= */ &local_20);
                auto call_167_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x22 = (int64_t)(call_167_1);
                if (((call_167_3) & 1) != 0) goto loc_ef9a34;
                auto call_168_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_168_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_168_1)));
                x0 = (int64_t)(call_168_2);
                if (x0 == 0) goto loc_ef9a34;
                auto call_169_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_169_1);
                goto loc_ef9a38;
            }
        }
        if (x22 == 0) goto loc_ef90b0;
        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
        x9 = (int64_t)(this->m_plant->m_teamFlags);
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_ef96ac;
        }
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                loc_ef96ac:
                auto call_175_1 = sub_c3e204(x22);
                if (((call_175_1) & 1) == 0) {
                    auto call_176_1 = sub_c3e44c(x22, 41);
                    if (((call_176_1) & 1) == 0) {
                        auto call_177_1 = sub_c3e258(x22);
                        if (((call_177_1) & 1) == 0) {
                            auto call_178_1 = operator_new@plt(32);
                            local_30 = (int64_t)(call_178_1);
                            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                            *(__int128*)((char*)(call_178_1) + 0xa) = *(__int128*)((char*)("Toad Grab or Slap Fallback") + 0xa);
                            *(__int128*)(call_178_1) = *(__int128*)("Toad Grab or Slap Fallback");
                            *(uint8_t*)((char*)(call_178_1) + 0x1a) = 0;
                            auto call_178_2 = sub_c463d4(x22, this->m_plant, &local_20);
                            if (((call_178_2) & 1) == 0) {
                                auto call_179_1 = sub_efb284(this, x22);
                                if (((call_179_1) & 1) == 0) goto loc_ef9bf4;
                            }
                            x23 = 1;
                            if (((local_20) & 1) != 0) {
                                loc_ef973c: // loop header
                                operator_delete@plt(local_30);
                            }
                            loc_ef9744: // loop header
                            if ((((int32_t)x23) & 1) != 0) goto loc_ef9644;
                        }
                    }
                }
            }
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
        x9 = (int64_t)(this->m_plant->m_teamFlags);
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_ef9764;
        }
        if ((((int32_t)x9) & 1) == 0) goto loc_ef90b0;
        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_ef90b0;
        loc_ef9764:
        auto call_187_1 = sub_c3e204(x22);
        if (((call_187_1) & 1) != 0) goto loc_ef90b0;
        auto call_188_1 = sub_c3e44c(x22, 41);
        if (((call_188_1) & 1) != 0) goto loc_ef90b0;
        auto call_189_1 = sub_c3e258(x22);
        if (((call_189_1) & 1) != 0) goto loc_ef90b0;
        sub_c4bbb4(x22, 1);
        sub_c40cc0(x22, 2, 0, 1.0f, 0.0f);
        x8 = (int64_t)(((ToadstoolProps*)(x22))->ValidStages_cap);
        loc_ef9a28:
        ((ToadstoolProps*)(x22))->ValidStages_cap = ((int32_t)((((int32_t)x8) | 0x2000000)));
        goto loc_ef9508;
        loc_ef97bc:
        sub_c18990(&this->m_previousTargetsHit, x20);
        loc_ef97c8:
        x22 = (int64_t)RtWeakPtr_Resolve(x20);
        if (x22 != 0) {
            auto call_197_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_197_2 = x22->vfunc_4(call_197_1);
            x22 = (int64_t)(((((vcall_197_2) & 1) != 0) ? x22 : 0));
        }
        x23 = (int64_t)RtWeakPtr_Resolve(x20);
        if (x23 != 0) {
            auto call_203_1 = GridItem_getRtClass_0x8051ec();
            auto vcall_203_2 = x23->vfunc_4(call_203_1);
            if (((vcall_203_2) & 1) != 0) {
                loc_ef98b4: // loop header
                auto call_204_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_204_1, x20, /* sret_x8= */ &local_20);
                auto call_204_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
                x22 = (int64_t)(call_204_1);
                if (((call_204_3) & 1) != 0) goto loc_ef9ab4;
                auto call_205_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
                auto call_205_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_205_1)));
                x0 = (int64_t)(call_205_2);
                if (x0 == 0) goto loc_ef9ab4;
                auto call_206_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x22 = (int64_t)(call_206_1);
                goto loc_ef9ab8;
            }
        }
        if (x22 == 0) goto loc_ef9504;
        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
        x9 = (int64_t)(this->m_plant->m_teamFlags);
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_ef991c;
        }
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                loc_ef991c:
                auto call_212_1 = sub_c3e204(x22);
                if (((call_212_1) & 1) == 0) {
                    auto call_213_1 = sub_c3e44c(x22, 41);
                    if (((call_213_1) & 1) == 0) {
                        auto call_214_1 = sub_c3e258(x22);
                        if (((call_214_1) & 1) == 0) {
                            auto call_215_1 = operator_new@plt(32);
                            local_30 = (int64_t)(call_215_1);
                            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                            *(__int128*)((char*)(call_215_1) + 0xa) = *(__int128*)((char*)("Toad Grab or Slap Fallback") + 0xa);
                            *(__int128*)(call_215_1) = *(__int128*)("Toad Grab or Slap Fallback");
                            *(uint8_t*)((char*)(call_215_1) + 0x1a) = 0;
                            auto call_215_2 = sub_c463d4(x22, this->m_plant, &local_20);
                            if (((call_215_2) & 1) == 0) {
                                auto call_216_1 = sub_efb284(this, x22);
                                if (((call_216_1) & 1) == 0) goto loc_ef9c2c;
                            }
                            x23 = 1;
                            if (((local_20) & 1) != 0) {
                                loc_ef99ac: // loop header
                                operator_delete@plt(local_30);
                            }
                            loc_ef99b4: // loop header
                            if ((((int32_t)x23) & 1) != 0) goto loc_ef98b4;
                        }
                    }
                }
            }
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x24));
        x9 = (int64_t)(this->m_plant->m_teamFlags);
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_ef99d4;
        }
        if ((((int32_t)x9) & 1) == 0) goto loc_ef9504;
        if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_ef9504;
        loc_ef99d4:
        auto call_224_1 = sub_c3e204(x22);
        if (((call_224_1) & 1) != 0) goto loc_ef9504;
        auto call_225_1 = sub_c3e44c(x22, 41);
        if (((call_225_1) & 1) != 0) goto loc_ef9504;
        auto call_226_1 = sub_c3e258(x22);
        if (((call_226_1) & 1) != 0) goto loc_ef9504;
        sub_c4bbb4(x22, 1);
        sub_c40cc0(x22, 2, 0, 1.0f, 0.0f);
        x8 = (int64_t)(((ToadstoolProps*)(x22))->ValidStages_cap);
        goto loc_ef9a28;
        loc_ef9a34:
        x22 = 0;
        loc_ef9a38:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_20 = (int64_t)(this->m_plant);
        local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x3cc))));
        memset@plt(((char*)(&local_20) + 16), 0, 108);
        x22->vfunc_35(&local_20);
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x118));
        if (x21 != 0) {
            x8 = (int64_t)(local_88);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_80);
                goto loc_ef9b38;
            }
            x0 = (int64_t)(x21);
            loc_ef9b38:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            local_70 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        sub_14d90e4(&local_20, 0);
        sub_14d91c8(x20, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        goto loc_ef90b0;
        loc_ef9ab4:
        x22 = 0;
        loc_ef9ab8:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        local_20 = (int64_t)(this->m_plant);
        local_28 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x3cc))));
        memset@plt(((char*)(&local_20) + 16), 0, 108);
        x22->vfunc_35(&local_20);
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x118));
        if (x21 != 0) {
            x8 = (int64_t)(local_88);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(local_80);
                goto loc_ef9b98;
            }
            x0 = (int64_t)(x21);
            loc_ef9b98:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_68);
        if (x0 != 0) {
            local_70 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            local_58 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_38);
        if (x0 != 0) {
            local_40 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        sub_14d90e4(&local_20, 0);
        sub_14d91c8(x20, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        goto loc_ef9504;
        loc_ef9bf4:
        auto call_263_1 = sub_efc57c(this, x22);
        if (((call_263_1) & 1) != 0) {
            auto vcall_264_1 = x22->vfunc_97(0);
            if (((vcall_264_1) & 1) != 0) {
                auto call_265_1 = sub_c4d588(x22);
                x8 = (int64_t)((((int32_t)(call_265_1)) ^ 1));
                goto loc_ef9c68;
            }
        }
        x8 = 0;
        loc_ef9c68:
        x23 = (int64_t)((((int32_t)x8) ^ 1));
        if (((local_20) & 1) == 0) goto loc_ef9744;
        goto loc_ef973c;
        loc_ef9c2c:
        auto call_266_1 = sub_efc57c(this, x22);
        if (((call_266_1) & 1) != 0) {
            auto vcall_267_1 = x22->vfunc_97(0);
            if (((vcall_267_1) & 1) != 0) {
                auto call_268_1 = sub_c4d588(x22);
                x8 = (int64_t)((((int32_t)(call_268_1)) ^ 1));
                goto loc_ef9c7c;
            }
        }
        x8 = 0;
        loc_ef9c7c:
        x23 = (int64_t)((((int32_t)x8) ^ 1));
        if (((local_20) & 1) == 0) goto loc_ef99b4;
        goto loc_ef99ac;
        // 0xef887c..0xef9eb0: 1421 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 355 basic blocks (46 unwind)
    }

    // helper @ 0xef9f04 (1852 bytes, 463 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_ef9f04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(props_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x0 != 0) {
            PlantAnimRig_Toadstool* cast_vcall_3_1 = rt_dynamic_cast<PlantAnimRig_Toadstool>((void*)(x20));
            x0 = (int64_t)((cast_vcall_3_1 != nullptr));
            x20 = (int64_t)cast_vcall_3_1;
        }
        if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(15)) {
            switch (((uint32_t)(((int32_t)x21)))) { // jump table @ 0x1bf861c
                case 0: goto loc_efa118;
                case 1: goto loc_efa190;
                case 2: goto loc_efa10c;
                case 3: case 10: goto loc_ef9fc4;
                case 4: case 7: case 11: case 14: goto loc_efa5a4;
                case 5: goto loc_efa054;
                case 6: goto loc_efa224;
                case 8: goto loc_efa270;
                case 9: goto loc_efa2c8;
                case 12: goto loc_efa310;
                case 13: goto loc_efa008;
                case 15: goto loc_efa0b0;
                default: goto loc_efa5a4;
            }
            loc_efa118:
            *(int32_t*)((char*)(arg0) + 0x3c) = 0;
            *(int32_t*)((char*)(arg0) + 0x40) = 0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
            }
            *(int64_t*)((char*)(arg0) + 0x28) = x21;
            *(int32_t*)((char*)(arg0) + 0x38) = 0x7f7fffff;
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 72));
            sub_8e03a8(x20);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 80));
            sub_8e03a8(x20);
            PlantAnimRig* props_61_3 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
            auto vcall_61_4 = props_61_3->vfunc_33();
            x0 = (int64_t)(vcall_61_4);
        }
        loc_efa5a4:
        return x0;
        loc_ef9fc4:
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        goto loc_efa5a4;
        loc_efa008:
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        auto call_11_1 = sub_efae50(x20);
        x0 = (int64_t)(call_11_1);
        goto loc_efa5a4;
        loc_efa054:
        local_0 = 0;
        local_8 = 0;
        local_0 = 22;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        std::string sso_0 = "attack_grab";
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_12_1 = sub_9dbce4(x20, sp, 0, &local_18);
        x0 = (int64_t)(call_12_1);
        loc_efa368:
        *(int32_t*)((char*)(x20) + 0x428) = ((int32_t)x0);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x24c))) != 14) {
            *(double*)((x20 + 588)) = 7e-323;
        }
        goto loc_efa5a4;
        loc_efa0b0:
        local_0 = 0;
        local_8 = 0;
        local_0 = 26;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sso_0 = "plantfood_end";
        local_38 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_13_1 = sub_9dbce4(x20, sp, 0, &local_18);
        x0 = (int64_t)(call_13_1);
        goto loc_efa368;
        loc_efa10c:
        auto call_14_1 = sub_efa71c(x20);
        x0 = (int64_t)(call_14_1);
        goto loc_efa5a4;
        loc_efa190:
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x44) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        local_0 = 12;
        local_8 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        local_20 = 0;
        auto call_22_1 = sub_9dbce4(x20, sp, 0, &local_18);
        x0 = (int64_t)(call_22_1);
        goto loc_efa368;
        loc_efa224:
        x21 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
        auto call_25_1 = sub_efa9d8(x20);
        x0 = (int64_t)(call_25_1);
        goto loc_efa5a4;
        loc_efa270:
        auto call_26_1 = sub_5d8abc((arg0 + 24));
        x20 = (int64_t)((arg0 + 24));
        if (((call_26_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            if (x21 != 0) {
                auto call_46_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_46_2 = x21->vfunc_4(call_46_1);
                if (((vcall_46_2) & 1) != 0) {
                    sub_c4bbb4(x21, 0);
                }
            }
            sub_14d90e4(&local_18, 0);
            sub_14d91c8(x20, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
        }
        *(int32_t*)((char*)(arg0) + 0x3c) = 0;
        *(int32_t*)((char*)(arg0) + 0x40) = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        *(int64_t*)((char*)(arg0) + 0x28) = x21;
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 72));
        sub_8e03a8(x20);
        auto call_57_3 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_57_3, (arg0 + 80), /* sret_x8= */ &local_18);
        auto call_57_5 = RtWeakPtr_IsNull_0x14d926c(&local_18);
        x20 = (int64_t)(call_57_3);
        if (((call_57_5) & 1) == 0) {
            auto call_58_1 = RtWeakPtr_GetTableId_0x14d9178(&local_18);
            auto call_58_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_58_1)));
            x0 = (int64_t)(call_58_2);
            if (x0 != 0) {
                auto call_59_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_18);
                x20 = (int64_t)(call_59_1);
                goto loc_efa580;
            }
        }
        goto loc_efa57c;
        loc_efa2c8:
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 72));
        sub_8e03a8(x19);
        auto call_43_3 = sub_efab98(x20);
        x0 = (int64_t)(call_43_3);
        goto loc_efa5a4;
        loc_efa310:
        local_0 = 0;
        local_8 = 0;
        local_0 = 26;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        sso_0 = "pantfood_grab";
        local_38 = 0;
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        auto call_33_1 = sub_9dbce4(x20, sp, 0, &local_18);
        x0 = (int64_t)(call_33_1);
        goto loc_efa368;
        // 0xef9f04..0xefa640: 463 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 82 basic blocks (13 unwind)
    }

    // helper @ 0xefa71c (472 bytes, 118 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efa71c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        local_38 = 0;
        local_28 = 12;
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        local_0 = 0;
        local_10 = 0;
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_4) + 0xf) = *(int64_t*)((char*)("onTongueAttackContinued") + 0xf);
        *(__int128*)(call_0_4) = *(__int128*)("onTongueAttackContinued");
        *(uint8_t*)((char*)(call_0_4) + 0x17) = 0;
        sub_6fdddc(&local_40, &local_20, sp);
        auto call_0_6 = sub_9dbdb8(arg0, &local_28, 0, &local_40);
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(call_0_6));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((local_28) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_5_1);
        }
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        // 0xefa71c..0xefa8f4: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // helper @ 0xefa9d8 (448 bytes, 112 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efa9d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        std::string sso_28 = "attack_loop chew";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        std::string sso_0 = "onChewingContinued";
        sub_6fdddc(&local_40, &local_20, sp);
        auto call_0_5 = sub_9dbdb8(arg0, &sso_28, 0, &local_40);
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(call_0_5));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        // 0xefa9d8..0xefab98: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xefab98 (468 bytes, 117 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efab98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        std::string sso_28 = "plantfood";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        local_0 = 0;
        local_10 = 0;
        auto call_0_4 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_4);
        *(uint8_t*)((char*)(call_0_4) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_0_4) = *(__int128*)("onPlantfoodTongueAttackContinued");
        *(__int128*)((char*)(call_0_4) + 0x10) = *(__int128*)((char*)("onPlantfoodTongueAttackContinued") + 0x10);
        sub_6fdddc(&local_40, &local_20, sp);
        auto call_0_6 = sub_9dbdb8(arg0, &sso_28, 0, &local_40);
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(call_0_6));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        // 0xefab98..0xefad6c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // helper @ 0xefae50 (480 bytes, 120 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efae50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        std::string sso_28 = "plantfood_loop chew";
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
        sub_14d90fc(&local_20, &local_18);
        local_0 = 0;
        local_10 = 0;
        auto call_0_4 = operator_new@plt(32);
        local_10 = (int64_t)(call_0_4);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
        *(__int128*)((char*)(call_0_4) + 0xb) = *(__int128*)((char*)("onPlantfoodChewingContinued") + 0xb);
        *(__int128*)(call_0_4) = *(__int128*)("onPlantfoodChewingContinued");
        *(uint8_t*)((char*)(call_0_4) + 0x1b) = 0;
        sub_6fdddc(&local_40, &local_20, sp);
        auto call_0_6 = sub_9dbdb8(arg0, &sso_28, 0, &local_40);
        *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(call_0_6));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_4_2);
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
            *(double*)((arg0 + 588)) = 7e-323;
        }
        return x0;
        // 0xefae50..0xefb030: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (4 unwind)
    }

    // helper @ 0xefb114 (256 bytes, 64 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efb114(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_efb644(arg0, arg1, (((int32_t)(arg2)) & 1));
        sub_14d90e4(&local_10, 0);
        sub_14d91c8((arg0 + 24), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)((arg0 + 24));
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x20 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8(x19, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
        }
        auto call_2_1 = sub_5d8abc(x19);
        x0 = (int64_t)(call_2_1);
        return (((int32_t)x0) & 1);
        // 0xefb114..0xefb214: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0xefb284 (488 bytes, 122 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_efb284(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        ToadstoolProps* props_0_1 = Get_ToadstoolProps_0xef8168();
        x20 = (int64_t)(props_0_1);
        x21 = (int64_t)(call_0_4);
        x24 = (int64_t)(props_0_1->ZombieChewExcludelist);
        x25 = (int64_t)(props_0_1->ZombieChewExcludelist_end);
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
                        if (x21 == 0) goto loc_efb3cc;
                        x8 = (int64_t)((x24 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x22);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_efb3c0;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_efb3cc;
                    }
                    if (x21 == 0) goto loc_efb3cc;
                    auto call_14_1 = memcmp@plt(x0, x22, x21);
                    if (((int32_t)(call_14_1)) == 0) goto loc_efb3cc;
                }
                loc_efb3c0:
                x24 = (int64_t)((x24 + 24));
            } while (x24 != x25);
        }
        loc_efb3cc:
        if (*(int64_t*)((char*)(x20) + 0x1d0) != x24) {
            x19 = 1;
        } else {
            if (arg1 != 0) {
                auto call_19_1 = ZombieGargantuar_getRtClass_0xb304a8();
                auto vcall_19_2 = arg1->vfunc_4(call_19_1);
                x19 = (int64_t)(((int32_t)(vcall_19_2)));
            }
        }
        return (((int32_t)x19) & 1);
        // 0xefb284..0xefb46c: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0xefb560 (220 bytes, 55 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efb560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(props_0_1);
        PlantAnimRig_Toadstool* cast_vcall_2_1 = rt_dynamic_cast<PlantAnimRig_Toadstool>((void*)(x21));
        auto call_2_2 = sub_9dcbe8((((((int32_t)((cast_vcall_2_1 != nullptr))) & 1) != 0) ? x21 : 0), cast_vcall_2_1->m_currentAnimationHandle);
        x0 = (int64_t)(call_2_2);
        if (((x0) & 1) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x148))) == 0) {
                return x0;
            }
        }
        return sub_ef8440(arg0, ((int32_t)x20));
        // 0xefb560..0xefb63c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xefb644 (720 bytes, 180 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efb644(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        ToadstoolProps* props_0_1 = Get_ToadstoolProps_0xef8168(arg0);
        x0 = (int64_t)(props_0_1);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        s0 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
        if (((x20) & 1) != 0) {
            s1 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x1e8))); // 0xefb69c
            s2 = (float)(simd_scvtf(*(float*)((char*)(x0) + 0x1ec))); // 0xefb6a0
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x1f4));
            x9 = (int64_t)(((int32_t)((*(float*)((char*)(x9) + 0x1c) + s2))));
            x10 = (int64_t)(*(int32_t*)((char*)(x0) + 0x1f0));
            s0 = (float)((s0 + s1));
        } else {
            ToadstoolProps* props_2_1 = Get_ToadstoolProps_0xef8168(arg0, 9.0f, -200.0f, 0.015625f);
            x8 = (int64_t)(((((int32_t)x21) == 1) ? (props_2_1 + 968) : (props_2_1 + 720)));
            s8 = (float)(((float)((int32_t)(((int32_t)(((int32_t)floorf(((s0 + -200.0f) * 0.015625f)))))))));
            s9 = (float)((9.0f - ((float)((int32_t)(((int32_t)(((int32_t)floorf(((s0 + -200.0f) * 0.015625f))))))))));
            if (((int32_t)x21) != 0) {
                x8 = 380;
                x9 = 160;
            } else {
                nzcv = arm64_fcmp_nzcv(s9, *(float*)(x8)); // 0xefb71c
                float prev_s9_4_1 = s9;
                s9 = (float)(((s9 < *(float*)(x8)) ? s9 : *(float*)(x8))); // 0xefb720
                float fv4_2 = ((float)((int32_t)(((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + -160.0f) / 76.0f))))))));
                x8 = 76;
                x9 = (int64_t)(((int32_t)(((fv4_2 * 76.0f) + 160.0f))));
            }
            x10 = (int64_t)(((int32_t)((s9) * 64.0f)));
            s0 = (float)(((s8 * 64.0f) + 200.0f));
        }
        local_10 = (int64_t)(((int32_t)(((int32_t)(s0)))));
        *(double*)(&local_8) = 5e-324;
        arg0->vfunc_21(&local_10, ((int32_t)x21), &local_8, /* sret_x8= */ sp);
        x22 = (int64_t)RtWeakPtr_Resolve(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x22 == 0) {
            arg0->vfunc_24(&local_10, ((int32_t)x21), /* sret_x8= */ sp);
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        if (x22 != 0) {
            if ((((int32_t)x20) & 1) == 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x18), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18)); // 0xefb898
                if (*(float*)((char*)(x22) + 0x18) < *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18)) {
                    x22 = 0;
                }
            }
        }
        return x22;
        // 0xefb644..0xefb914: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xefbcb0 (1156 bytes, 289 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efbcb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d0 = 0.0, d1 = 0.0, d8 = 0.0, d14 = 0.0;
        int64_t local_0 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_40 = 0;
        local_1c = (int64_t)(((int32_t)(arg2)));
        local_28 = 0;
        x9 = (int64_t)(((int32_t)(arg4)));
        x10 = (int64_t)(arg1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(__tp_idr_el0());
        if (((int32_t)(arg2)) == 1) {
            sub_86f340(&local_28, ((int32_t)x9), x10, -1, -1);
            x27 = (int64_t)((arg0 + 8));
        } else {
            auto v2_1 = ((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x1c) + -160.0f) / 76.0f)))));
            sub_86f340(&local_28, ((int32_t)x9), x10, ((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x1c) + -160.0f) / 76.0f))), v2_1, ((*(float*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x1c) + -160.0f) / 76.0f), *(float*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x1c), 76.0f);
            x27 = (int64_t)((arg0 + 0x8));
        }
        auto call_3_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_3_1);
        s8 = (float)(*(float*)((char*)(*(int64_t*)(x27)) + 0x1c));
        if (x23 != x28) {
            x20 = (int64_t)(((int32_t)floorf(((s8 + -160.0f) / 76.0f))));
            x21 = (int64_t)(local_1c);
            x26 = -100;
            s9 = (float)(-160.0f);
            s10 = (float)(76.0f);
            s11 = (float)(-200.0f);
            s12 = (float)(0.015625f);
            s14 = (float)(1000000000.0f);
            do {
                x24 = (int64_t)(*(int64_t*)(x23));
                if (x24 != 0) {
                    float fv6_1 = ((*(float*)((char*)(x24) + 0x18) - *(float*)((char*)(*(int64_t*)(x27)) + 0x18)) * (*(float*)((char*)(x24) + 0x18) - *(float*)((char*)(*(int64_t*)(x27)) + 0x18)));
                    float fv6_2 = ((*(float*)((char*)(x24) + 0x1c) - *(float*)((char*)(*(int64_t*)(x27)) + 0x1c)) * (*(float*)((char*)(x24) + 0x1c) - *(float*)((char*)(*(int64_t*)(x27)) + 0x1c)));
                    float fv6_3 = ((*(float*)((char*)(x24) + 0x20) - *(float*)((char*)(*(int64_t*)(x27)) + 0x20)) * (*(float*)((char*)(x24) + 0x20) - *(float*)((char*)(*(int64_t*)(x27)) + 0x20)));
                    nzcv = arm64_fcmp_nzcv(sqrtf(((fv6_1 + fv6_2) + fv6_3)), sqrtf(((fv6_1 + fv6_2) + fv6_3))); // 0xefbe10
                    s8 = (float)(sqrtf(((fv6_1 + fv6_2) + fv6_3)));
                    if __overflow(s8, s8) {
                        auto call_7_1 = sqrtf@plt();
                        x0 = (int64_t)(call_7_1);
                        d8 = (double)(call_7_1);
                    }
                    x19 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(x24) + 0x1c) + s9) / s10))));
                    if (((int32_t)x26) == ((int32_t)x20)) {
                        nzcv = arm64_fcmp_nzcv(s8, s14); // 0xefbe38
                        if (s8 < s14) {
                            if (((int32_t)x19) == ((int32_t)x20)) goto loc_efbe60;
                        }
                        x26 = (int64_t)(((int32_t)x20));
                        goto loc_efc050;
                    }
                    nzcv = arm64_fcmp_nzcv(s8, s14); // 0xefbe50
                    if (s8 >= s14) {
                        if (((int32_t)x19) != ((int32_t)x20)) goto loc_efc050;
                    }
                    loc_efbe60:
                    ToadstoolProps* props_14_1 = Get_ToadstoolProps_0xef8168(arg0);
                    double fv14_2 = simd_pack_f32x2(((*(float*)((char*)(x24) + 0x18) + s11) * s12), ((*(float*)((char*)(x24) + 0x1c) + s9) / s10));
                    d0 = (double)(simd_frintm_2s(fv14_2)); // 0xefbe98
                    d0 = (double)(simd_fcvtzs_2s(d0)); // 0xefbe9c
                    d0 = (double)(simd_scvtf_2s(d0)); // 0xefbea0
                    double fv14_3 = simd_pack_f32x2(((*(float*)((char*)(*(int64_t*)(x27)) + 0x18) + s11) * s12), ((*(float*)((char*)(*(int64_t*)(x27)) + 0x1c) + s9) / s10));
                    d1 = (double)(simd_frintm_2s(fv14_3)); // 0xefbeb8
                    d1 = (double)(simd_fcvtzs_2s(d1)); // 0xefbebc
                    d1 = (double)(simd_scvtf_2s(d1)); // 0xefbec0
                    double fv14_4 = simd_pack_f32x2((simd_lane_f32(d0, 0) - simd_lane_f32(d1, 0)), (simd_lane_f32(d0, 1) - simd_lane_f32(d1, 1)));
                    float vl14_5_x = ((simd_lane_f32(d0, 0) - simd_lane_f32(d1, 0)) * (simd_lane_f32(d0, 0) - simd_lane_f32(d1, 0)));
                    float vl14_6_y = ((simd_lane_f32(d0, 1) - simd_lane_f32(d1, 1)) * (simd_lane_f32(d0, 1) - simd_lane_f32(d1, 1)));
                    nzcv = arm64_fcmp_nzcv(sqrtf(((vl14_5_x + vl14_6_y) + 0.0f)), sqrtf(((vl14_5_x + vl14_6_y) + 0.0f))); // 0xefbee0
                    x0 = (int64_t)(props_14_1);
                    s0 = (float)(sqrtf(((vl14_5_x + vl14_6_y) + 0.0f)));
                    s1 = (float)(((vl14_5_x + vl14_6_y) + 0.0f));
                    s15 = (float)(*(float*)(((((int32_t)x21) == 1) ? (props_14_1 + 968) : (props_14_1 + 720))));
                    if (!__overflow(s0, s0)) {
                        nzcv = arm64_fcmp_nzcv(s0, s15); // 0xefbee8
                        if (s0 <= s15) goto loc_efbf04;
                        goto loc_efc050;
                    }
                    auto call_17_1 = sqrtf@plt(d1);
                    nzcv = arm64_fcmp_nzcv(call_17_1, s15); // 0xefbefc
                    x0 = (int64_t)(call_17_1);
                    if (x0 <= s15) {
                        loc_efbf04:
                        ToadstoolProps* props_18_1 = Get_ToadstoolProps_0xef8168(arg0);
                        auto call_18_2 = sub_628734(x24, ((int32_t)floorf(((*(float*)((char*)(*(int64_t*)(x27)) + 0x1c) + s9) / s10))), ((*(float*)((char*)(*(int64_t*)(x27)) + 0x1c) + s9) / s10));
                        auto v18_3 = (((int32_t)(props_18_1->TongueOffRowRangeOffset)) + ((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)(x27)) + 0x18) + s11) * s12))))));
                        auto v18_4 = (((int32_t)(call_18_2)) | ((int32_t)((((int32_t)(v18_3)) <= ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x24) + 0x18) + s11) * s12)))))))));
                        x0 = (int64_t)(call_18_2);
                        if (((v18_4) & 1) != 0) {
                            auto call_19_1 = sub_efc484(arg0, x24);
                            x0 = (int64_t)(call_19_1);
                            if (((x0) & 1) != 0) {
                                auto call_20_1 = GridItem_getRtClass_0x8051ec();
                                auto vcall_20_2 = x24->vfunc_4(call_20_1);
                                auto call_20_3 = Zombie_getRtClass_0xc36fe4();
                                auto vcall_20_4 = x24->vfunc_4(call_20_3);
                                x0 = (int64_t)(vcall_20_4);
                                x21 = (int64_t)(local_1c);
                                x25 = (int64_t)(((((vcall_20_2) & 1) != 0) ? x24 : 0));
                                if (((x0) & 1) != 0) {
                                    auto call_21_1 = sub_efc57c(arg0, x24);
                                    x0 = (int64_t)(call_21_1);
                                    x21 = (int64_t)(local_1c);
                                    if (((x0) & 1) != 0) goto loc_efbfdc;
                                }
                                if (x25 != 0) {
                                    auto vcall_23_1 = x25->vfunc_52();
                                    x0 = (int64_t)(vcall_23_1);
                                    x21 = (int64_t)(local_1c);
                                    if (((x0) & 1) != 0) {
                                        loc_efbfdc:
                                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x24 + 8));
                                        sub_14d90fc(&local_40, &local_20);
                                        sub_14d91c8(x21, &local_40);
                                        RtWeakPtr_Reset_0x14d9154(&local_40);
                                        auto call_24_6 = RtWeakPtr_Reset_0x14d9154(&local_20);
                                        x0 = (int64_t)(call_24_6);
                                        if (((int32_t)(*(int32_t*)(local_0))) != 0) {
                                            x21 = (int64_t)(local_1c);
                                            x26 = (int64_t)(((int32_t)x19));
                                            d14 = (double)(d8);
                                        } else {
                                            auto call_26_1 = sub_5d8abc(x21);
                                            x0 = (int64_t)(call_26_1);
                                            x21 = (int64_t)(local_1c);
                                            x26 = (int64_t)(((int32_t)x19));
                                            d14 = (double)(d8);
                                            if (((x0) & 1) != 0) goto loc_efc05c;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                loc_efc050:
                x23 = (int64_t)((x23 + 8));
            } while (x28 != x23);
            loc_efc05c:
        }
        if (x23 != 0) {
            auto call_30_1 = operator_delete@plt(x23);
            x0 = (int64_t)(call_30_1);
        }
        return x0;
        // 0xefbcb0..0xefc134: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 32 stack-frame save/restore/adjust; 47 basic blocks (7 unwind)
    }

    // helper @ 0xefc484 (248 bytes, 62 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efc484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x19) + 0x28) != *(int64_t*)((char*)(x19) + 0x20)) {
            loc_efc4e8: // loop header
            auto call_1_1 = sub_5ab660(x20, &local_10);
            if (((call_1_1) & 1) == 0) {
                x20 = (int64_t)((x20 + 8));
                if (x22 != x20) goto loc_efc4e8;
            }
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)((x22 == x20));
        return ((int32_t)x19);
        // 0xefc484..0xefc57c: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xefc57c (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_efc57c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        x9 = (int64_t)(this->m_plant->m_teamFlags);
        x20 = (int64_t)(this);
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_efc5c4;
        }
        x21 = 0;
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                loc_efc5c4:
                auto call_4_1 = sub_c3e204(arg1);
                if (((call_4_1) & 1) == 0) {
                    auto call_5_1 = sub_c3e258(arg1);
                    if (((call_5_1) & 1) == 0) goto loc_efc608;
                }
                loc_efc5dc: // loop header
                x21 = 0;
            }
        }
        loc_efc5e0: // loop header
        return (((int32_t)x21) & 1);
        loc_efc608:
        auto call_9_1 = sub_c4d588(arg1);
        if (((call_9_1) & 1) != 0) {
            auto call_10_1 = sub_efb284(this, arg1);
            if (((call_10_1) & 1) == 0) goto loc_efc5dc;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this->m_plant + 272));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        auto vcall_11_5 = arg1->vfunc_93(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x21 = (int64_t)(((int32_t)(vcall_11_5)));
        goto loc_efc5e0;
        // 0xefc57c..0xefc6ac: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0xefd46c (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_efd46c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d8 = 0.0, d9 = 0.0, d10 = 0.0, d11 = 0.0;
        auto call_0_1 = sub_1273874(this->m_plant);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_5d8abc(&this->m_currentTarget);
            if (((call_1_1) & 1) == 0) {
                sub_efb114(this, ((int32_t)x19), 0);
            }
            auto call_3_1 = sub_efd7f4(this, ((int32_t)x19), this->m_plant->m_position_mY, this->m_plant->m_position_mZ);
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            bool cond_3 = (((int32_t)x19) != 1);
            x19 = (int64_t)(call_3_2);
            s8 = (float)((this->m_plant->m_position_mY - this->m_plant->m_position_mZ));
            s9 = (float)(this->m_plant->m_position);
            d10 = (double)(call_3_1);
            d11 = (double)(d1);
            if (!cond_3) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x19, &this->m_plantfoodTongueStretcherComponent, /* sret_x8= */ sp);
                auto call_4_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_4_2) & 1) != 0) goto loc_efd580;
                auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_5_1)));
                x0 = (int64_t)(call_5_2);
                if (x0 == 0) goto loc_efd580;
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_6_1);
                goto loc_efd584;
            }
            RtObjectIdMgr_LookupHandle_0x14f39cc(x19, &this->m_normalTongueStretcherComponent, /* sret_x8= */ sp);
            auto call_7_2 = RtWeakPtr_IsNull_0x14d926c(sp);
            if (((call_7_2) & 1) == 0) {
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 != 0) {
                    auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                    x19 = (int64_t)(call_9_1);
                    goto loc_efd584;
                }
            }
            loc_efd580:
            x19 = 0;
            loc_efd584:
            RtWeakPtr_Reset_0x14d9154(sp);
            auto call_11_2 = sub_8e07f4(x19, d9, d8, d10, d11);
            x0 = (int64_t)(call_11_2);
        }
        return x0;
        // 0xefd46c..0xefd5f8: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0xefd5f8 (464 bytes, 116 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efd5f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_58 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x424))) == 1) {
            std::string sso_28 = "attack_grab";
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg0 + 8));
            sub_14d90fc(&local_20, &local_18);
            std::string sso_0 = "onBitingCompleted";
            sub_6fdddc(&local_40, &local_20, sp);
            auto call_1_5 = sub_9dbdb8(arg0, &sso_28, 0, &local_40);
            *(int32_t*)((char*)(arg0) + 0x428) = ((int32_t)(call_1_5));
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_18);
            x0 = (int64_t)(call_5_2);
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
        }
        return x0;
        // 0xefd5f8..0xefd7c8: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // helper @ 0xefd7f4 (768 bytes, 192 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efd7f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 24), /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x20 = (int64_t)((arg0 + 24));
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x22 = (int64_t)(call_2_1);
                goto loc_efd87c;
            }
        }
        x22 = 0;
        loc_efd87c:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x22 != 0) {
            float fv5_1 = ((*(float*)((char*)(x22) + 0x18) - *(float*)((char*)(x8) + 0x18)) * (*(float*)((char*)(x22) + 0x18) - *(float*)((char*)(x8) + 0x18)));
            float fv5_2 = ((*(float*)((char*)(x22) + 0x1c) - *(float*)((char*)(x8) + 0x1c)) * (*(float*)((char*)(x22) + 0x1c) - *(float*)((char*)(x8) + 0x1c)));
            float fv5_3 = ((*(float*)((char*)(x22) + 0x20) - *(float*)((char*)(x8) + 0x20)) * (*(float*)((char*)(x22) + 0x20) - *(float*)((char*)(x8) + 0x20)));
            nzcv = arm64_fcmp_nzcv(sqrtf(((fv5_1 + fv5_2) + fv5_3)), sqrtf(((fv5_1 + fv5_2) + fv5_3))); // 0xefd8c0
            s8 = (float)(sqrtf(((fv5_1 + fv5_2) + fv5_3)));
            if (!__overflow(s8, s8)) goto loc_efd914;
            auto call_6_1 = sqrtf@plt();
            d8 = (double)(call_6_1);
            goto loc_efd914;
        }
        ToadstoolProps* props_7_1 = Get_ToadstoolProps_0xef8168(arg0, *(float*)((char*)(x8) + 0x18), 800.0f);
        nzcv = arm64_fcmp_nzcv((800.0f - *(float*)((char*)(x8) + 0x18)), (*(float*)(((((int32_t)x21) == 1) ? (props_7_1 + 968) : (props_7_1 + 720))) * 64.0f)); // 0xefd90c
        s8 = (float)((((800.0f - *(float*)((char*)(x8) + 0x18)) < (*(float*)(((((int32_t)x21) == 1) ? (props_7_1 + 968) : (props_7_1 + 720))) * 64.0f)) ? (800.0f - *(float*)((char*)(x8) + 0x18)) : (*(float*)(((((int32_t)x21) == 1) ? (props_7_1 + 968) : (props_7_1 + 720))) * 64.0f))); // 0xefd910
        loc_efd914:
        float fv8_1 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20));
        auto call_8_2 = sub_5d8abc(x20, fv8_1, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20));
        x0 = (int64_t)(call_8_2);
        x22 = (int64_t)(std::bit_cast<uint32_t>(fv8_1));
        s9 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x68))) & (1ULL << 2)) == 0) {
            x21->vfunc_20(/* sret_x8= */ &local_8);
            *(int32_t*)((char*)(x21) + 0x58) = ((int32_t)(local_8));
            *(int32_t*)((char*)(x21) + 0x5c) = ((int32_t)(local_c));
            *(int32_t*)((char*)(x21) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x68))) | 4)));
            *(int32_t*)((char*)(x21) + 0x60) = ((int32_t)(local_10));
            *(int32_t*)((char*)(x21) + 0x64) = ((int32_t)(local_14));
            x24 = (int64_t)(local_c);
            x25 = (int64_t)(local_8);
            x26 = (int64_t)(local_10);
            x27 = (int64_t)(local_14);
        } else {
            x24 = (int64_t)(*(int32_t*)((char*)(x21) + 0x5c));
            x25 = (int64_t)(*(int32_t*)((char*)(x21) + 0x58));
            x26 = (int64_t)(*(int32_t*)((char*)(x21) + 0x60));
            x27 = (int64_t)(*(int32_t*)((char*)(x21) + 0x64));
        }
        auto call_17_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_17_1, x20, /* sret_x8= */ &local_8);
        auto call_17_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x21 = (int64_t)(call_17_1);
        if (((call_17_3) & 1) == 0) {
            auto call_18_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_18_1)));
            x0 = (int64_t)(call_18_2);
            if (x0 != 0) {
                auto call_19_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_19_1);
                goto loc_efda20;
            }
        }
        x20 = 0;
        loc_efda20:
        auto v21_1 = std::bit_cast<uint32_t>(((((float)((int32_t)x27)) * 0.5f) + ((float)((int32_t)x24))));
        auto call_21_2 = RtWeakPtr_Reset_0x14d9154(&local_8, ((float)((int32_t)x25)), (((float)((int32_t)x26)) * 0.5f), ((((float)((int32_t)x27)) * 0.5f) + ((float)((int32_t)x24))), ((float)((int32_t)x24)));
        auto v21_3 = ((((int32_t)(((int32_t)floorf(((*(float*)((char*)(x20) + 0x1c) + -160.0f) / 76.0f))))) == ((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + -160.0f) / 76.0f)))))) ? ((int32_t)x22) : ((int32_t)(v21_1)));
        x0 = (int64_t)(call_21_2);
        x22 = (int64_t)(v21_3);
        s8 = (float)(((((float)((int32_t)x26)) * 0.5f) + ((float)((int32_t)x25))));
        goto loc_efda8c;
        // 0xefd7f4..0xefdaf4: 192 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 30 basic blocks (4 unwind)
    }

    // helper @ 0xefdaf4 (472 bytes, 118 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    static auto sub_efdaf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f;
        double d1 = 0.0, d8 = 0.0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 24), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_efdb74;
            }
        }
        x21 = 0;
        loc_efdb74:
        RtWeakPtr_Reset_0x14d9154(sp);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x21 != 0) {
            float fv5_1 = ((*(float*)((char*)(x21) + 0x18) - *(float*)((char*)(x8) + 0x18)) * (*(float*)((char*)(x21) + 0x18) - *(float*)((char*)(x8) + 0x18)));
            float fv5_2 = ((*(float*)((char*)(x21) + 0x1c) - *(float*)((char*)(x8) + 0x1c)) * (*(float*)((char*)(x21) + 0x1c) - *(float*)((char*)(x8) + 0x1c)));
            float fv5_3 = ((*(float*)((char*)(x21) + 0x20) - *(float*)((char*)(x8) + 0x20)) * (*(float*)((char*)(x21) + 0x20) - *(float*)((char*)(x8) + 0x20)));
            nzcv = arm64_fcmp_nzcv(sqrtf(((fv5_1 + fv5_2) + fv5_3)), sqrtf(((fv5_1 + fv5_2) + fv5_3))); // 0xefdbb8
            s8 = (float)(sqrtf(((fv5_1 + fv5_2) + fv5_3)));
            if (!__overflow(s8, s8)) goto loc_efdc0c;
            auto call_6_1 = sqrtf@plt();
            d8 = (double)(call_6_1);
            goto loc_efdc0c;
        }
        ToadstoolProps* props_7_1 = Get_ToadstoolProps_0xef8168(arg0, *(float*)((char*)(x8) + 0x18), 800.0f);
        nzcv = arm64_fcmp_nzcv((800.0f - *(float*)((char*)(x8) + 0x18)), (*(float*)(((((int32_t)x19) == 1) ? (props_7_1 + 968) : (props_7_1 + 720))) * 64.0f)); // 0xefdc04
        s8 = (float)((((800.0f - *(float*)((char*)(x8) + 0x18)) < (*(float*)(((((int32_t)x19) == 1) ? (props_7_1 + 968) : (props_7_1 + 720))) * 64.0f)) ? (800.0f - *(float*)((char*)(x8) + 0x18)) : (*(float*)(((((int32_t)x19) == 1) ? (props_7_1 + 968) : (props_7_1 + 720))) * 64.0f))); // 0xefdc08
        loc_efdc0c:
        float fv8_1 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20));
        auto call_8_2 = sub_efd7f4(arg0, ((int32_t)x19), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20));
        float fv8_3 = ((call_8_2 - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18)) * (call_8_2 - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18)));
        nzcv = arm64_fcmp_nzcv(sqrtf((fv8_3 + ((s1 - fv8_1) * (s1 - fv8_1)))), sqrtf((fv8_3 + ((s1 - fv8_1) * (s1 - fv8_1))))); // 0xefdc40
        x0 = (int64_t)(call_8_2);
        s0 = (float)(sqrtf((fv8_3 + ((s1 - fv8_1) * (s1 - fv8_1)))));
        float prev_s1_8 = s1;
        s1 = (float)((fv8_3 + ((s1 - fv8_1) * (s1 - fv8_1))));
        s9 = (float)(fv8_1);
        s10 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
        s11 = (float)((call_8_2 - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18)));
        s12 = (float)((prev_s1_8 - fv8_1));
        if __overflow(s0, s0) {
            auto call_9_1 = sqrtf@plt(d1);
            x0 = (int64_t)(call_9_1);
            s0 = (float)(call_9_1);
        }
        nzcv = arm64_fcmp_nzcv(s0, 0.0f); // 0xefdc50
        if (s0 != 0.0f) {
            s11 = (float)((s11 / s0));
            s12 = (float)((s12 / s0));
        }
        return (s10 + ((s8 * s11) * 0.66f));
        // 0xefdaf4..0xefdccc: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xefdccc (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0eeb990-0f268dc.asm | functions_cpp/libPVZ2_0eeb990-0f268dc.cpp
    auto sub_efdccc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        auto call_0_1 = sub_a43808(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((x0) & 1) != 0) {
            sub_8ae3a8(&local_8);
            *(__int128*)(&local_38) = 0.0;
            *(__int128*)(&local_28) = 0.0;
            *(__int128*)(&local_18) = 0.0;
            local_8 = (int64_t)(&vtable_PowerPropsSunProducer);
            sub_a431cc(&local_50, this->m_plant, &local_8, 0.0f, 0.0f);
            sub_a4329c(&local_50);
            local_8 = (int64_t)(&vtable_PowerPropertySheet);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            local_8 = (int64_t)(&vtable_PropertySheetBase);
            if (this != 0) {
                x8 = (int64_t)(local_20);
                if (x8 != this) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x28));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                        }
                        x8 = (int64_t)(x20);
                    } while (this != x8);
                    x0 = (int64_t)(local_18);
                    goto loc_efddb8;
                }
                x0 = (int64_t)(this);
                loc_efddb8:
                operator_delete@plt(x0);
            }
            auto call_12_1 = GameObject_vfunc_2_0x8ae3f4(&local_8);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0xefdccc..0xefde80: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x12735f4 (20 bytes, 5 instructions, role=helper_d1, classCallers=20)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12735f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + ((int64_t)(int32_t)(((int32_t)(arg1))))))) != 0);
        return v0_1;
        // 0x12735f4..0x1273608: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1273874 (44 bytes, 11 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1273874(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0xc0))) != 0) {
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0xb8)))) <= (uint64_t)(4)) {
                return ((uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0xbc)))) < (uint64_t)(9));
            }
        }
        return 0;
        // 0x1273874..0x12738a0: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1274fc8 (2828 bytes, 707 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1274fc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_7c = 0, local_80 = 0, local_84 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x28))) & (1ULL << 2)) == 0) {
            sub_154e9ac(arg1);
            arg0->vfunc_30(arg1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x148))) != 0) {
                x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                s8 = (float)(*(float*)((char*)(arg0) + 0x154));
                s9 = (float)(*(float*)((char*)(arg0) + 0x158));
                s10 = (float)(*(float*)((char*)(arg0) + 0x14c));
                s11 = (float)(*(float*)((char*)(arg0) + 0x150));
                if (x21 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                    x21 = (int64_t)(call_3_1);
                }
                float fv4_1 = ((*(float*)((char*)(x21) + 0x24) - *(float*)((char*)(arg0) + 0x168)) / (*(float*)((char*)(arg0) + 0x16c) - *(float*)((char*)(arg0) + 0x168)));
                auto call_4_2 = sinf@plt((fv4_1 * 3.1415927f), (*(float*)((char*)(x21) + 0x24) - *(float*)((char*)(arg0) + 0x168)), (*(float*)((char*)(arg0) + 0x16c) - *(float*)((char*)(arg0) + 0x168)), *(float*)((char*)(arg0) + 0x168));
                *(float*)((char*)(arg0) + 0x160) = (-(floorf((s8 - s10)) * (1.0f - fv4_1)));
                *(float*)((char*)(arg0) + 0x164) = ((-(floorf((s9 - s11)) * (1.0f - fv4_1))) - (call_4_2 * *(float*)((char*)(arg0) + 0x15c)));
                float prev_s8_4_3 = s8;
                s8 = (float)(((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) == 2) ? (fv4_1 * 12.566371f) : 0.0f)); // 0x127510c
                auto call_4_4 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg0) + 0x154) - (floorf((prev_s8_4_3 - s10)) * (1.0f - fv4_1))), (fv4_1 * 12.566371f), (1.0f - fv4_1), 0.0f);
                *(float*)((char*)(arg1) + 0x10) = ((*(float*)((char*)(arg1) + 0x20) + call_4_4) + *(float*)((char*)(arg1) + 0x10));
                auto call_4_5 = sub_6d0dd4(*(int64_t*)(0x25a4618), (*(float*)((char*)(arg0) + 0x158) + *(float*)((char*)(arg0) + 0x164)), *(float*)((char*)(arg0) + 0x164));
                s0 = (float)(call_4_5);
                s9 = (float)(*(float*)((char*)(arg1) + 0x24));
                goto loc_12751a4;
            }
            auto call_5_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x18));
            float fv5_2 = (*(float*)((char*)(arg1) + 0x20) + floorf(((call_5_1 - *(float*)((char*)(arg1) + 0x20)) * *(float*)((char*)(arg1) + 0x18))));
            *(float*)((char*)(arg1) + 0x10) = (*(float*)((char*)(arg1) + 0x10) + fv5_2);
            auto call_5_3 = sub_6d0dd4(*(int64_t*)(0x25a4618), *(float*)((char*)(arg0) + 0x1c), *(float*)((char*)(arg1) + 0x20), *(float*)((char*)(arg1) + 0x18), *(float*)((char*)(arg1) + 0x10));
            s0 = (float)(floorf(((call_5_3 - *(float*)((char*)(arg1) + 0x24)) * *(float*)((char*)(arg1) + 0x1c))));
            s8 = (float)(0.0f);
            s9 = (float)(*(float*)((char*)(arg1) + 0x24));
            loc_12751a4:
            *(float*)((char*)(arg1) + 0x14) = ((s9 + s0) + *(float*)((char*)(arg1) + 0x14));
            auto call_6_1 = RtObjectIdMgr_GetInstance_0x14ead90(((s9 + s0) + *(float*)((char*)(arg1) + 0x14)), *(float*)((char*)(arg1) + 0x14));
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_6_1, (arg0 + 288), /* sret_x8= */ &local_70);
            auto call_6_3 = RtWeakPtr_IsNull_0x14d926c(&local_70);
            x21 = (int64_t)((arg0 + 288));
            x22 = (int64_t)(call_6_1);
            if (((call_6_3) & 1) == 0) {
                auto call_7_1 = RtWeakPtr_GetTableId_0x14d9178(&local_70);
                auto call_7_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_7_1)));
                x0 = (int64_t)(call_7_2);
                if (x0 != 0) {
                    auto call_8_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_70);
                    x22 = (int64_t)(call_8_1);
                    goto loc_1275208;
                }
            }
            x22 = 0;
            loc_1275208:
            RtWeakPtr_Reset_0x14d9154(&local_70);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x24c))) != 0) {
                auto call_11_1 = sub_6d0dd4(*(int64_t*)(0x25a4618), -68.0f);
                auto call_11_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), -160.0f);
                sub_14cd32c(&local_70);
                sub_14cd340(&local_70);
                double fv11_5 = simd_pack_f32x2((*(float*)(&local_70) * (*(float*)((char*)(arg1) + 0x18) * 1.5f)), (*(float*)(&local_74) * (*(float*)((char*)(arg1) + 0x18) * 1.5f)));
                *(float*)(&local_70) = (*(float*)(&local_70) * (*(float*)((char*)(arg1) + 0x18) * 1.5f));
                *(float*)(&local_74) = (*(float*)(&local_74) * (*(float*)((char*)(arg1) + 0x18) * 1.5f));
                double fv11_6 = simd_pack_f32x2((*(float*)(&local_7c) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f)), (*(float*)(&local_80) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f)));
                *(float*)(&local_7c) = (*(float*)(&local_7c) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f));
                *(float*)(&local_80) = (*(float*)(&local_80) * (*(float*)((char*)(arg1) + 0x1c) * 1.5f));
                float fv11_7 = (((call_11_1 * *(float*)((char*)(arg1) + 0x18)) * 1.5f) + ((*(float*)((char*)(arg1) + 0x18) * 1.5f) * *(float*)(&local_78)));
                *(float*)(&local_78) = fv11_7;
                float fv11_8 = (((call_11_2 * *(float*)((char*)(arg1) + 0x1c)) * 1.5f) + ((*(float*)((char*)(arg1) + 0x1c) * 1.5f) * *(float*)(&local_84)));
                *(float*)(&local_84) = fv11_8;
                auto call_11_9 = RtObjectIdMgr_GetInstance_0x14ead90(fv11_8, ((call_11_2 * *(float*)((char*)(arg1) + 0x1c)) * 1.5f), ((*(float*)((char*)(arg1) + 0x1c) * 1.5f) * *(float*)(&local_84)), *(float*)(&local_84));
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_11_9, x21, /* sret_x8= */ &local_58);
                auto call_11_11 = RtWeakPtr_IsNull_0x14d926c(&local_58);
                x22 = (int64_t)(call_11_9);
                x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                if (((call_11_11) & 1) == 0) {
                    auto call_12_1 = RtWeakPtr_GetTableId_0x14d9178(&local_58);
                    auto call_12_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_12_1)));
                    x0 = (int64_t)(call_12_2);
                    if (x0 != 0) {
                        auto call_13_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_58);
                        x21 = (int64_t)(call_13_1);
                        goto loc_127530c;
                    }
                }
                x21 = 0;
                loc_127530c:
                RtWeakPtr_Reset_0x14d9154(&local_58);
                sub_9dd6b0(x21, arg1, &local_70);
                *(int64_t*)((char*)(arg1) + 0x10) = x23;
            }
            x22 = (int64_t)((arg0 + 280));
            x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 280));
            if (x21 != 0) {
                sub_9e06cc(x21, /* sret_x8= */ &local_58);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xe0), 3.4028235e+38f); // 0x12753a0
                s9 = (float)(3.4028235e+38f);
                s10 = (float)(*(float*)((char*)(arg0) + 0xe0));
                if (s10 < s9) {
                    x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    s11 = (float)(*(float*)((char*)(arg0) + 0xdc));
                    if (x23 == 0) {
                        auto call_23_1 = operator_new@plt(104);
                        memset@plt(call_23_1, 0, 104);
                        *(int64_t*)((char*)(x25) + 0x10) = call_23_1;
                        *(int64_t*)(call_23_1) = &vtable_TimeMgr;
                        x23 = (int64_t)(call_23_1);
                    }
                    nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - (s10 - s11)) / s11), 0.0f); // 0x12753fc
                    bool cond_24 = (((*(float*)((char*)(x23) + 0x24) - (s10 - s11)) / s11) <= 0.0f);
                    s0 = (float)(((*(float*)((char*)(x23) + 0x24) - (s10 - s11)) / s11));
                    s10 = (float)(0.0f);
                    if (!cond_24) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x1275408
                        s10 = (float)(1.0f);
                        if (s0 < s10) {
                            auto call_26_1 = sub_7ca638(2);
                            s10 = (float)((call_26_1 + 0.0f));
                        }
                    }
                    sub_153bb9c(&local_70, &local_58);
                    local_7c = (int64_t)(((int32_t)(((int32_t)((s10 * 255.0f))))));
                    sub_9e06dc(x21, &local_70, (s10 * 255.0f));
                }
                auto vcall_28_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_13();
                auto call_28_2 = sub_6d0dd4(*(int64_t*)(0x25a4618), (vcall_28_1 - *(float*)((char*)(arg0) + 0x20)), *(float*)((char*)(arg0) + 0x20));
                *(float*)((char*)(arg1) + 0x14) = (*(float*)((char*)(arg1) + 0x14) + (call_28_2 * *(float*)((char*)(arg1) + 0x1c)));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xe8), s9); // 0x127548c
                x25 = 0x25a4618;
                s10 = (float)(*(float*)((char*)(arg0) + 0xe8));
                if (s10 < s9) {
                    x23 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                    s9 = (float)(*(float*)((char*)(arg0) + 0xe4));
                    if (x23 == 0) {
                        auto call_30_1 = operator_new@plt(104);
                        memset@plt(call_30_1, 0, 104);
                        *(int64_t*)((char*)(x26) + 0x10) = call_30_1;
                        *(int64_t*)(call_30_1) = &vtable_TimeMgr;
                        x23 = (int64_t)(call_30_1);
                    }
                    nzcv = arm64_fcmp_nzcv(((*(float*)((char*)(x23) + 0x24) - (s10 - s9)) / s9), 0.0f); // 0x12754e4
                    bool cond_31 = (((*(float*)((char*)(x23) + 0x24) - (s10 - s9)) / s9) <= 0.0f);
                    s0 = (float)(((*(float*)((char*)(x23) + 0x24) - (s10 - s9)) / s9));
                    s9 = (float)(0.0f);
                    if (!cond_31) {
                        nzcv = arm64_fcmp_nzcv(s0, 1.0f); // 0x12754f4
                        s9 = (float)(1.0f);
                        if (s0 < s9) {
                            auto call_33_1 = sub_7ca638(2);
                            x23 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
                            s9 = (float)((call_33_1 + 0.0f));
                        }
                    }
                    if (x23 == 0) {
                        auto call_35_1 = operator_new@plt(104);
                        memset@plt(call_35_1, 0, 104);
                        *(int64_t*)((char*)(x26) + 0x10) = call_35_1;
                        *(int64_t*)(call_35_1) = &vtable_TimeMgr;
                        x23 = (int64_t)(call_35_1);
                    }
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x24), *(float*)((char*)(arg0) + 0xe8)); // 0x127554c
                    if (*(float*)((char*)(x23) + 0x24) < *(float*)((char*)(arg0) + 0xe8)) goto loc_1275564;
                    *(int32_t*)((char*)(arg0) + 0xe8) = 0x7f7fffff;
                    goto loc_1275564;
                }
                s9 = (float)(1.0f);
                loc_1275564:
                sub_14cd32c(&local_70);
                sub_14cd340(&local_70);
                nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0x127557c
                s10 = (float)(*(float*)((char*)(arg0) + 0x98));
                s11 = (float)(*(float*)((char*)(arg1) + 0x18));
                if (s8 != 0.0f) {
                    local_48 = 0;
                    local_50 = 0;
                    x23 = (int64_t)RtWeakPtr_Resolve(x22);
                    x22->vfunc_16(&local_48);
                    s1 = (float)(simd_scvtf(*(float*)(&local_50))); // 0x1275604
                    s0 = (float)(simd_scvtf(*(float*)(&local_48))); // 0x1275608
                    float prev_s1_44_3 = s1;
                    s1 = (float)(simd_scvtf(*(float*)(&local_54))); // 0x1275618
                    *(float*)(&local_78) = (*(float*)(&local_78) - ((prev_s1_44_3 * 0.5f) + s0));
                    float prev_s0_44_4 = s0;
                    s0 = (float)(simd_scvtf(*(float*)(&local_4c))); // 0x127562c
                    *(float*)(&local_84) = (*(float*)(&local_84) - ((s1 * 0.5f) + s0));
                    sub_6b03c8(&local_70, d8, (s1 * 0.5f), 0.5f, *(float*)(&local_84));
                    *(float*)(&local_78) = (((prev_s1_44_3 * 0.5f) + prev_s0_44_4) + *(float*)(&local_78));
                    *(float*)(&local_84) = (((s1 * 0.5f) + s0) + *(float*)(&local_84));
                }
                *(__int128*)(&local_10) = (s9 * (s10 * s11));
                s2 = (float)((s9 * (s10 * s11)));
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc2))) != 0) {
                    double fv46_1 = simd_f32x4((*(float*)(&local_70) * (-s2)), (*(float*)(&local_74) * (-s2)), (*(float*)(&local_78) * (-s2)), (*(float*)(&local_7c) * s2));
                    *(__int128*)(&local_70) = fv46_1;
                    *(__int128*)(&local_0) = (-s2);
                    *(float*)(&local_80) = (s2 * *(float*)(&local_80));
                    *(float*)(&local_84) = (s2 * *(float*)(&local_84));
                    RtWeakPtr_InitNull_0x14d90dc(&local_30, (s2 * *(float*)(&local_84)), simd_insert_f32(simd_insert_f32(simd_pack_f32x2((-s2), (-s2)), 2, (-s2)), 3, s2));
                    RtWeakPtr_CopyAssign_0x14d920c(&local_30, (arg0 + 312));
                    x22 = (int64_t)(call_46_4);
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
                    auto call_50_2 = sub_6d0dd4(*(int64_t*)(x25), (*(float*)((char*)(x22) + 0xe0) * *(__int128*)(&local_0)), *(__int128*)(&local_0));
                    d8 = (double)(call_50_2);
                    x20 = (int64_t)RtWeakPtr_Resolve(x20);
                    auto call_54_2 = sub_6d0dd4(*(int64_t*)(x25), (*(__int128*)(&local_10) * *(float*)((char*)(x20) + 0xe4)), *(__int128*)(&local_10));
                    *(float*)(&local_78) = (*(float*)(&local_78) - s8);
                    *(float*)(&local_84) = (*(float*)(&local_84) - call_54_2);
                    RtWeakPtr_Reset_0x14d9154(&local_28, (*(float*)(&local_84) - call_54_2), *(float*)(&local_84));
                    goto loc_1275930;
                }
                *(float*)(&local_70) = (*(float*)(&local_70) * s2);
                *(float*)(&local_74) = (*(float*)(&local_74) * s2);
                *(float*)(&local_78) = (*(float*)(&local_78) * s2);
                *(float*)(&local_7c) = (*(float*)(&local_7c) * s2);
                *(float*)(&local_80) = (*(float*)(&local_80) * s2);
                *(float*)(&local_84) = (*(float*)(&local_84) * s2);
                x22 = (int64_t)(call_55_3);
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 312));
                auto call_59_2 = sub_6d0dd4(*(int64_t*)(x25), (*(__int128*)(&local_10) * *(float*)((char*)(x22) + 0xe0)), *(__int128*)(&local_10));
                d8 = (double)(call_59_2);
                x20 = (int64_t)RtWeakPtr_Resolve(x20);
                auto call_63_2 = sub_6d0dd4(*(int64_t*)(x25), (*(__int128*)(&local_10) * *(float*)((char*)(x20) + 0xe4)), *(__int128*)(&local_10));
                *(float*)(&local_78) = (*(float*)(&local_78) - s8);
                *(float*)(&local_84) = (*(float*)(&local_84) - call_63_2);
                RtWeakPtr_Reset_0x14d9154(&local_38, (*(float*)(&local_84) - call_63_2), *(float*)(&local_84));
                loc_1275930:
                RtWeakPtr_Reset_0x14d9154();
                sub_9dd6b0(x21, arg1, &local_70);
                sub_9e06dc(x21, &local_58);
            }
            auto call_65_1 = sub_154eb48(arg1);
            x0 = (int64_t)(call_65_1);
        }
        return x0;
        // 0x1274fc8..0x1275ad4: 707 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 117 basic blocks (29 unwind)
    }

    // helper @ 0x140461c (436 bytes, 109 instructions, role=helper_d2, classCallers=4)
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

    // --- Complete Virtual Slot Table (121 slots of 0x243f148) ---
    //   [0] 0xef7268  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xef74c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xef7cac  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xef7d38  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xef7d5c  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0xefd7d8  own implementation (rendered above); introduced by PlantFramework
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
    //   [21] 0xefbb38  own implementation (rendered above); introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0xefc134  own implementation (rendered above); introduced by PlantFramework
    //   [25] 0x7c9b84  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [26] 0x7c9b8c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0xef82c4  own implementation (rendered above); introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0xefc6ac  own implementation (rendered above); introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xef8874  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0xef859c  own implementation (rendered above); introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x101cdc0  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xef83f4  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xef854c  own implementation (rendered above); introduced by PlantFramework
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
    //   [76] 0x7c9f60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xefc828  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0xef85c4  own implementation (rendered above); introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0xef85b0  own implementation (rendered above); introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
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
