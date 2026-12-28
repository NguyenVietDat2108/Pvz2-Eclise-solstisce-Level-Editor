// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSnapPea | VTable: 0x2441740 (121 virtual slots) | type_info 0x2476300 | sizeof: 0x68 (104 bytes)
// C++ name: PlantSnapPea
// Inheritance (RTTI primary bases): PlantSnapPea -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSnapPea : public PlantFramework {
public:
    // Member Fields (12 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t m_eatenZombieHeads; // +0x10 (PlantSnapPea :: std::vector<RtWeakPtr<ZombieParticle>>, default=[])
    int64_t m_eatenZombieHeads_end; // +0x18 (PlantSnapPea::m_eatenZombieHeads.__end_ :: int64_t)
    int64_t m_eatenZombieHeads_cap; // +0x20 (PlantSnapPea::m_eatenZombieHeads.__end_cap_ :: int64_t)
    int64_t m_eatenHeadProjectileTypes; // +0x28 (PlantSnapPea :: std::vector<HeadProjectileType>, default=[])
    int64_t m_eatenHeadProjectileTypes_end; // +0x30 (PlantSnapPea::m_eatenHeadProjectileTypes.__end_ :: int64_t)
    int64_t m_deployedAttacks; // +0x40 (PlantSnapPea :: std::vector<RtWeakPtr<EffectObject_BurrowAttack>>, default=[])
    int64_t m_deployedAttacks_end; // +0x48 (PlantSnapPea::m_deployedAttacks.__end_ :: int64_t)
    int64_t m_deployedAttacks_cap; // +0x50 (PlantSnapPea::m_deployedAttacks.__end_cap_ :: int64_t)
    float m_timeUntilNextAttack; // +0x58 (PlantSnapPea :: float)
    float m_plantfoodEndTime; // +0x5c (PlantSnapPea :: float)
    int32_t m_state; // +0x60 (PlantSnapPea :: long)

    // vtable[0] @ 0xf77b74 (104 bytes, 26 instructions)
    // strings: ["PlantSnapPea"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587868));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587868) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSnapPea", call_1_2, &PlantSnapPea_construct_0xf77bdc);
            PlantSnapPea_registerClass_0xf77c3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587868));
        }
        return x0;
        // 0xf77b74..0xf77bdc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf77f00 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf77f00..0xf77f08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xf7844c (576 bytes, 144 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->vtable = &vtable_PlantSnapPea;
        x20 = (int64_t)((this + 0x10));
        x21 = (int64_t)(*(int64_t*)((this + 0x10)));
        x24 = (int64_t)(this->m_eatenZombieHeads_end);
        if (*(int64_t*)(x20) != x24) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x21);
                auto call_1_3 = sub_5d8abc(&local_8);
                if (((call_1_3) & 1) != 0) {
                    x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    sub_8aeb28(x22);
                }
                sub_14d90e4(&local_10, 0);
                sub_14d91c8(&local_8, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                x21 = (int64_t)((x21 + 8));
            } while (x24 != x21);
            x21 = (int64_t)(this->m_eatenZombieHeads);
            x22 = (int64_t)(this->m_eatenZombieHeads_end);
            if (x21_end != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x21 != x22);
            }
        }
        this->m_eatenZombieHeads_end = x21;
        this->m_eatenHeadProjectileTypes_end = this->m_eatenHeadProjectileTypes;
        x0 = (int64_t)(this->m_eatenHeadProjectileTypes);
        x22 = (int64_t)(this->m_deployedAttacks);
        if (x22 != 0) {
            x21 = (int64_t)(this->m_deployedAttacks_end);
            if (x21 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(this->m_deployedAttacks);
                goto loc_f785ac;
            }
            x0 = (int64_t)(x22);
            loc_f785ac:
            this->m_deployedAttacks_end = x22;
            operator_delete@plt(x0);
            x0 = (int64_t)(this->m_eatenHeadProjectileTypes);
        }
        if (x0 != 0) {
            this->m_eatenHeadProjectileTypes_end = x0;
            operator_delete@plt(x0);
        }
        x22 = (int64_t)(this->vtable);
        if (x22 != 0) {
            x21 = (int64_t)(this->m_eatenZombieHeads_end);
            if (x21 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x21 - 8));
                    x21 = (int64_t)((x21 - 8));
                } while (x22 != x21);
                x0 = (int64_t)(this->vtable);
                goto loc_f785f8;
            }
            x0 = (int64_t)(x22);
            loc_f785f8:
            this->m_eatenZombieHeads_end = x22;
            operator_delete@plt(x0);
        }
        auto call_24_1 = Sexy_RtObject_vfunc_2_0x163b344(this);
        x0 = (int64_t)(call_24_1);
        return x0;
        // 0xf7844c..0xf7868c: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (3 unwind)
    }

    // vtable[3] @ 0xf7877c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantSnapPea_vfunc_2_0xf7844c(this);
        return operator_delete@plt(this);
        // 0xf7877c..0xf787a0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf7939c (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(this);
        x22 = (int64_t)((this + 0x40));
        x23 = (int64_t)(*(int64_t*)((this + 0x40)));
        if (*(int64_t*)((x0 + 0x40)) != 0) {
            x20 = (int64_t)(*(int64_t*)((this + 0x48)));
            x21 = (int64_t)((this + 0x48));
            if (x20 == x23) goto loc_f793f4;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x23 != x20);
            x0 = (int64_t)(this->vtable);
            goto loc_f793f8;
        }
        x21 = (int64_t)(&this->m_deployedAttacks_end);
        loc_f79408:
        this->m_deployedAttacks = 0;
        *(int64_t*)(x21) = 0;
        *(int64_t*)((char*)((this + 0x10)) + 0x40) = 0;
        x22 = (int64_t)((this + 0x10));
        x23 = (int64_t)(*(int64_t*)((this + 0x10)));
        if (*(int64_t*)(x22) != 0) {
            x20 = (int64_t)(*(int64_t*)((this + 0x18)));
            x21 = (int64_t)((this + 0x18));
            if (x20 == x23) goto loc_f79454;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x23 != x20);
            x0 = (int64_t)(*(int64_t*)(x22));
            goto loc_f79458;
        }
        x21 = (int64_t)(&this->m_eatenZombieHeads_end);
        loc_f79468:
        this->m_eatenZombieHeads = 0;
        *(int64_t*)(x21) = 0;
        this->m_eatenZombieHeads_cap = 0;
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_plantfoodEndTime = 0x7f7fffff;
        this->m_timeUntilNextAttack = ((TimeMgr*)(x20))->m_curTime;
        return x0;
        loc_f793f4:
        x0 = (int64_t)(x23);
        loc_f793f8:
        *(int64_t*)(x21) = x23;
        auto call_6_1 = operator_delete@plt(x0);
        this->vtable = 0;
        this->m_plant = 0;
        this->m_eatenZombieHeads = 0;
        x0 = (int64_t)(call_6_1);
        goto loc_f79408;
        loc_f79454:
        x0 = (int64_t)(x23);
        loc_f79458:
        *(int64_t*)(x21) = x23;
        auto call_13_1 = operator_delete@plt(x0);
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        x0 = (int64_t)(call_13_1);
        goto loc_f79468;
        // 0xf7939c..0xf794d0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xf7b6e0 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        if (((int32_t)(this->m_state)) == 1) {
            x20 = (int64_t)TimeMgr::GetInstance();
            SnapPeaProps* props_3_1 = Get_SnapPeaProps_0xf79240(this);
            this->m_timeUntilNextAttack = (((TimeMgr*)(x20))->m_curTime + props_3_1->FiredZombieHeadAttackCooldownSeconds);
            auto call_3_2 = sub_f7b788(this);
            x0 = (int64_t)(call_3_2);
            if (this->m_eatenZombieHeads != this->m_eatenZombieHeads_end) {
                loc_f7b774:
                return x0;
            }
            this->m_state = 0;
            goto loc_f7b774;
        }
        x0 = 0;
        goto loc_f7b774;
        // 0xf7b6e0..0xf7b788: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[33] @ 0xf794d0 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->m_state)) == 1) {
            return PlantFramework_vfunc_33_0x7c71e0();
        }
        return 0;
        // 0xf794d0..0xf794e8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xf7aaa0 (488 bytes, 122 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_1271f48(this->m_plant);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->m_plantfoodEndTime);
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(104);
                auto call_2_2 = memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_2_2);
                x20 = (int64_t)(call_2_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0xf7ab14
            if (s8 < *(float*)((char*)(x20) + 0x24)) {
                auto vcall_4_1 = this->vfunc_42() /* PlantFramework::vfunc_42 */;
                x0 = (int64_t)(vcall_4_1);
            }
        }
        x8 = (int64_t)(this->m_state);
        if (((int32_t)(x8)) != 3) {
            if (((int32_t)x8) != 0) goto loc_f7ac2c;
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s8 = (float)(this->m_timeUntilNextAttack);
            if (x20 == 0) {
                auto call_8_1 = operator_new@plt(104);
                auto call_8_2 = memset@plt(call_8_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_8_1;
                *(int64_t*)(call_8_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_8_2);
                x20 = (int64_t)(call_8_1);
            }
            nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0xf7ab7c
            if (s8 >= *(float*)((char*)(x20) + 0x24)) goto loc_f7ac2c;
            sub_f794e8(this, /* sret_x8= */ &local_10);
            auto call_10_2 = sub_5d8abc(&local_10);
            if (((call_10_2) & 1) == 0) goto loc_f7ac20;
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            sub_f79f8c(this, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x19 = (int64_t)(&local_10);
            goto loc_f7ac24;
        }
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        s8 = (float)(this->m_timeUntilNextAttack);
        if (x20 == 0) {
            auto call_13_1 = operator_new@plt(104);
            auto call_13_2 = memset@plt(call_13_1, 0, 104);
            *(int64_t*)((char*)(x22) + 0x10) = call_13_1;
            *(int64_t*)(call_13_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_13_2);
            x20 = (int64_t)(call_13_1);
        }
        nzcv = arm64_fcmp_nzcv(s8, *(float*)((char*)(x20) + 0x24)); // 0xf7ac0c
        if (s8 < *(float*)((char*)(x20) + 0x24)) {
            this->m_state = 1;
        }
        loc_f7ac2c:
        return x0;
        loc_f7ac20:
        x19 = (int64_t)(&local_10);
        loc_f7ac24:
        auto call_17_1 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_17_1);
        goto loc_f7ac2c;
        // 0xf7aaa0..0xf7ac88: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xf7ba10 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->m_state)) == 2) {
            return (0 & 1);
        }
        auto call_2_1 = sub_1271f48(*(int64_t*)((char*)(x0) + 0x8));
        return (((int32_t)((((int32_t)(call_2_1)) ^ 1))) & 1);
        // 0xf7ba10..0xf7ba48: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf7ba48 (1612 bytes, 403 instructions)
    // strings: ["/dev/urandom"]
    // floats: [3.4028235e+38]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_a0 = 0;
        sub_12777bc(this->m_plant);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->m_timeUntilNextAttack = ((TimeMgr*)(x20))->m_curTime;
        SnapPeaProps* props_2_1 = Get_SnapPeaProps_0xf79240(this);
        local_68 = 0;
        local_58 = 0;
        auto v2_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x4e8) - *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x4e0));
        x0 = (int64_t)(v2_2);
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        x25 = (int64_t)(props_2_1->PlantfoodTargetCount);
        if ((*(int64_t*)((char*)(x21) + 0x4e8) - *(int64_t*)((char*)(x21) + 0x4e0)) != 0) {
            x22 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x22) >> 61) != 0) goto loc_f7bf5c;
            auto call_4_1 = operator_new@plt(x0);
            local_68 = (int64_t)((call_4_1 + (x22 << 3)));
            x1 = (int64_t)(*(int64_t*)((char*)(x21) + 0x4e0));
            x20 = (int64_t)(call_4_1);
            x21 = (int64_t)((*(int64_t*)((char*)(x21) + 0x4e8) - *(int64_t*)((char*)(x21) + 0x4e0)));
            x22 = (int64_t)(((char*)(&local_58) + 8));
            x26 = (int64_t)(call_4_1);
            if ((*(int64_t*)((char*)(x21) + 0x4e8) - x1) < 1) goto loc_f7bb64;
            memcpy@plt(x20, x1, x21);
            x20 = (int64_t)((x20 + x21));
            goto loc_f7bb64;
        }
        x20 = 0;
        x22 = (int64_t)(((char*)(&local_58) + 8));
        x26 = 0;
        loc_f7bb64:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        if (x26 != x20) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_70);
                RtWeakPtr_CopyAssign_0x14d920c(&local_70, (*(int64_t*)(x26) + 8));
                RtWeakPtr_InitNull_0x14d90dc(&local_80);
                RtWeakPtr_CopyAssign_0x14d920c(&local_80, &local_70);
                RtWeakPtr_Reset_0x14d9154(&local_70);
                auto call_8_6 = sub_5d8abc(&local_80);
                if (((call_8_6) & 1) != 0) {
                    auto call_9_1 = sub_f797b0(this, &local_80);
                    if (((call_9_1) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_80);
                        auto call_10_3 = sub_f79080(this, &local_20);
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        if ((((int32_t)(((int32_t)(call_10_3)))) & 1) != 0) {
                            x8 = (int64_t)(local_30);
                            if (x8 == local_38) goto loc_f7bc48;
                            *(int64_t*)(x8) = local_90;
                            local_30 = (int64_t)((local_30 + 8));
                            goto loc_f7bc64;
                        }
                        x8 = (int64_t)(local_48);
                        if (x8 != local_50) {
                            *(int64_t*)(x8) = local_90;
                            local_48 = (int64_t)((local_48 + 8));
                        } else {
                            sub_5e5cd0(&local_40, &local_90);
                        }
                    }
                }
                loc_f7bc64:
                RtWeakPtr_Reset_0x14d9154(&local_80);
                x26 = (int64_t)((x26 + 8));
            } while (x20 != x26);
        }
        local_90 = 0;
        local_a0 = 0;
        local_90 = 24;
        *(int32_t*)((char*)(&local_90) + 0x9) = 0x6d6f646e;
        *(int64_t*)((char*)(&local_90) + 0x1) = *(int64_t*)("/dev/urandom");
        std_random_device_random_device_ctor@plt(&local_18, &local_90, /* sret_x8= */ &local_90);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        auto call_20_1 = std_random_device_operator@plt(&local_18);
        local_90 = (int64_t)(((int32_t)(call_20_1)));
        x8 = (int64_t)(((int32_t)(call_20_1)));
        x9 = 1;
        x10 = 0x6c078965;
        x11 = (int64_t)(&local_90);
        do {
            *(int64_t*)((char*)(x11) + (x9 << 3)) = (((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10)));
            x8 = (int64_t)((((int32_t)x9) + (((int32_t)((((int32_t)(((uint64_t)(x8) >> 30))) ^ ((int32_t)x8)))) * ((int32_t)x10))));
            x9 = (int64_t)((x9 + 1));
        } while (x9 != 624);
        x8 = (int64_t)((x1 - x20));
        if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(x25)) {
            if (x8 < 9) goto loc_f7be08;
            *(__int128*)(&local_80) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            x21 = (int64_t)((x1 - 8));
            if ((uint64_t)(x21) <= (uint64_t)(x20)) goto loc_f7be08;
            x26 = (int64_t)((((uint64_t)(x8) >> 3) - 1));
            do {
                local_70 = 0;
                local_78 = (int64_t)(x26);
                auto call_26_1 = sub_103b1d0(&local_80, &local_90, &local_70);
                x0 = (int64_t)(call_26_1);
                if (x0 != 0) {
                    *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + (x0 << 3));
                    *(int64_t*)((char*)(x20) + (x0 << 3)) = *(int64_t*)(x20);
                }
                x20 = (int64_t)((x20 + 8));
                x26 = (int64_t)((x26 - 1));
            } while ((uint64_t)(x21) > (uint64_t)(x20));
            goto loc_f7be08;
        }
        if ((nzcv & 2u) == 0u) {
            x8 = (int64_t)((x3 - x20));
            if (x8 >= 9) {
                *(__int128*)(&local_80) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
                x21 = (int64_t)((x3 - 8));
                if ((uint64_t)(x21) > (uint64_t)(x20)) {
                    x26 = (int64_t)((((uint64_t)(x8) >> 3) - 1));
                    do {
                        local_70 = 0;
                        local_78 = (int64_t)(x26);
                        auto call_34_1 = sub_103b1d0(&local_80, &local_90, &local_70);
                        x0 = (int64_t)(call_34_1);
                        if (x0 != 0) {
                            *(int64_t*)(x20) = *(int64_t*)((char*)(x20) + (x0 << 3));
                            *(int64_t*)((char*)(x20) + (x0 << 3)) = *(int64_t*)(x20);
                        }
                        x20 = (int64_t)((x20 + 8));
                        x26 = (int64_t)((x26 - 1));
                    } while ((uint64_t)(x21) > (uint64_t)(x20));
                    x1 = (int64_t)(local_48);
                }
            }
            sub_f7c094(&local_40, x1, x20);
        }
        loc_f7be08:
        auto v39_1 = ((((int32_t)x25) < ((int32_t)(((uint64_t)((local_48 - local_40)) >> 3)))) ? ((int32_t)x25) : ((int32_t)(((uint64_t)((local_48 - local_40)) >> 3))));
        x8 = (int64_t)(local_40);
        x20 = (int64_t)(v39_1);
        if (((int32_t)(x20)) >= 1) {
            x21 = 0;
            x25 = (int64_t)(((int32_t)(x20)));
            loc_f7be34:
            RtWeakPtr_InitNull_0x14d90dc(&local_80);
            RtWeakPtr_CopyAssign_0x14d920c(&local_80, (*(int64_t*)((char*)(x8) + (x21 << 3)) + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_80);
            sub_f79f8c(this, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_80);
            x21 = (int64_t)((x21 + 1));
            if (x21 < x25) goto loc_f7be30;
            if (((int32_t)x20) > 0) {
                s0 = (float)(3.4028235e+38f);
                goto loc_f7bee8;
            }
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        SnapPeaProps* props_47_1 = Get_SnapPeaProps_0xf79240(this);
        s0 = (float)((((TimeMgr*)(x20))->m_curTime + props_47_1->PlantFoodDurationSeconds));
        loc_f7bee8:
        this->m_plantfoodEndTime = s0;
        std_random_device_random_device_dtor@plt(&local_18);
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_40);
        if (x0 != 0) {
            local_48 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_58);
        if (x0 != 0) {
            *(int64_t*)(x22) = x0;
            auto call_53_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_53_1);
        }
        return x0;
        loc_f7bc48:
        sub_5e5cd0(&local_28, &local_90);
        goto loc_f7bc64;
        loc_f7be30: // loop header
        x8 = (int64_t)(local_40);
        goto loc_f7be34;
        loc_f7bf5c:
        throw_length_error_0x5ac8b8(&local_58);
        // 0xf7ba48..0xf7c094: 403 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 94 basic blocks (12 unwind)
    }

    // vtable[60] @ 0xf787a0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_state)) != 2);
        // 0xf787a0..0xf787b0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0xf787b0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_state)) != 2);
        // 0xf787b0..0xf787c0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0xf787c0 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_state)) == 2);
        // 0xf787c0..0xf787d0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xf7ad1c (1776 bytes, 444 instructions)
    // strings: ["burrow_start","PlantAnimRig_SnapPea","burrow_idle","burrow_return_idle","burrow_return_chewing","onPlantfoodEndedCallback","PlantAnimRig_SnapPea","chewing_loop"]
    // floats: [7e-323,7e-323]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_130 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_150 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_1);
        x19 = (int64_t)(this);
        if (x9 != 21) {
            if (x9 != 18) {
                if (x9 != 12) goto loc_f7b2dc;
                auto call_3_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "burrow_start", 12);
                x0 = (int64_t)(call_3_1);
                if (((int32_t)(x0)) != 0) goto loc_f7b2dc;
                PlantAnimRig* props_4_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x20 = (int64_t)(props_4_1);
                if (x20 != 0) {
                    x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_SnapPea>((void*)(x20));
                }
                local_10 = 0;
                local_18 = 0;
                local_10 = 22;
                local_19 = 0x656c64;
                local_20 = 0;
                local_138 = 0;
                local_140 = 0;
                local_148 = 0;
                std::string sso_10 = "burrow_idle";
                local_150 = 0;
                local_130 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
                auto call_8_1 = sub_9dbedc(x20, &sso_10, 0, &local_130);
                x0 = (int64_t)(call_8_1);
                x21 = (int64_t)(((int32_t)(call_8_1)));
                if (((int32_t)x21) != -1) {
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x24c))) != 14) {
                        *(double*)((x20 + 588)) = 7e-323;
                    }
                }
                x20 = (int64_t)(this->m_deployedAttacks);
                x21 = (int64_t)(this->m_deployedAttacks_end);
                if (x20 == x20_end) goto loc_f7b2dc;
                do {
                    x19 = (int64_t)RtWeakPtr_Resolve(x20);
                    sub_f7b50c(x19);
                    auto call_18_3 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    x0 = (int64_t)(call_18_3);
                    x20 = (int64_t)((x20 + 8));
                } while (x21 != x20);
                goto loc_f7b2dc;
            }
            auto call_20_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "burrow_return_idle", 18);
            x0 = (int64_t)(call_20_1);
            if (((int32_t)(x0)) != 0) goto loc_f7b2dc;
            this->m_state = 0;
            auto call_21_1 = sub_1271f48(this->m_plant);
            if (((call_21_1) & 1) == 0) goto loc_f7b114;
            auto vcall_22_1 = this->vfunc_42() /* PlantFramework::vfunc_42 */;
            x0 = (int64_t)(vcall_22_1);
            goto loc_f7b2dc;
        }
        auto call_23_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "burrow_return_chewing", 21);
        x0 = (int64_t)(call_23_1);
        if (((int32_t)(x0)) == 0) {
            auto call_24_1 = sub_1271f48(this->m_plant);
            if (((call_24_1) & 1) != 0) {
                this->m_state = 1;
                PlantAnimRig* props_25_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                sub_14d90e4(&local_d8, 0);
                local_e0 = 0;
                local_f0 = 0;
                sub_14d90e4(&local_80, 0);
                local_98 = 0;
                local_88 = 0;
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_8, sp);
                local_130 = 0;
                local_138 = 0;
                local_140 = 0;
                auto call_25_7 = operator_new@plt(32);
                local_140 = (int64_t)(call_25_7);
                *(__int128*)(&local_130) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_25_7) + 0x10) = *(int64_t*)((char*)("onPlantfoodEndedCallback") + 0x10);
                *(__int128*)(call_25_7) = *(__int128*)("onPlantfoodEndedCallback");
                *(uint8_t*)((char*)(call_25_7) + 0x18) = 0;
                sub_68c408(&local_28, &local_8, &local_130);
                props_25_1->vfunc_36(((uint64_t)((this->m_eatenZombieHeads_end - this->m_eatenZombieHeads)) >> 3), &local_d8, &local_80, &local_28);
                if (((local_30) & 1) != 0) {
                    operator_delete@plt(local_40);
                }
                RtWeakPtr_Reset_0x14d9154(&local_28);
                if (((local_130) & 1) != 0) {
                    operator_delete@plt(local_140);
                }
                RtWeakPtr_Reset_0x14d9154(&local_8);
                RtWeakPtr_Reset_0x14d9154(sp);
                if (((local_88) & 1) != 0) {
                    operator_delete@plt(local_98);
                }
                RtWeakPtr_Reset_0x14d9154(&local_80);
                if (((local_e0) & 1) != 0) {
                    operator_delete@plt(local_f0);
                }
                auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_d8);
                x0 = (int64_t)(call_33_1);
                goto loc_f7b2dc;
            }
            this->m_state = 3;
            x20 = (int64_t)TimeMgr::GetInstance();
            SnapPeaProps* props_39_1 = Get_SnapPeaProps_0xf79240(this);
            this->m_timeUntilNextAttack = (((TimeMgr*)(x20))->m_curTime + props_39_1->ChewTimeSeconds);
            PlantAnimRig* props_39_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x19 = (int64_t)(props_39_2);
            if (x19 != 0) {
                x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_SnapPea>((void*)(x19));
            }
            local_10 = 0;
            local_18 = 0;
            local_10 = 24;
            local_19 = 0x706f6f6c;
            local_20 = 0;
            local_138 = 0;
            local_140 = 0;
            local_148 = 0;
            sso_10 = "chewing_loop";
            local_150 = 0;
            local_130 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
            auto call_43_1 = sub_9dbedc(x19, &sso_10, 0, &local_130);
            x0 = (int64_t)(call_43_1);
            x20 = (int64_t)(((int32_t)(call_43_1)));
            if (((int32_t)x20) != -1) {
                if (((int32_t)(((PlantAnimRig_SnapPea*)(x19))->m_state)) != 14) {
                    *(double*)((x19 + 588)) = 7e-323;
                }
            }
        }
        loc_f7b2dc:
        return x0;
        loc_f7b114:
        x20 = (int64_t)TimeMgr::GetInstance();
        SnapPeaProps* props_36_1 = Get_SnapPeaProps_0xf79240(this);
        this->m_timeUntilNextAttack = (((TimeMgr*)(x20))->m_curTime + props_36_1->CouldNotEatAttackCooldownSeconds);
        PlantAnimRig* props_36_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        auto vcall_36_3 = props_36_2->vfunc_33();
        x0 = (int64_t)(vcall_36_3);
        goto loc_f7b2dc;
        // 0xf7ad1c..0xf7b40c: 444 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 78 basic blocks (8 unwind)
    }

    // vtable[100] @ 0xf787d0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_100(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_42() /* PlantFramework::vfunc_42 */;
        // 0xf787d0..0xf787dc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[111] @ 0xf7ac88 (148 bytes, 37 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_111(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = PlantFramework_vfunc_111_0x7c80a4();
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((call_0_1) & 1) != 0) {
            auto call_1_1 = sub_aa317c(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x21 = (int64_t)(call_1_1);
            if (x21 == 0) goto loc_f7ad08;
            auto call_2_1 = PirateStage_getRtClass_0x11db640();
            auto vcall_2_2 = x21->vfunc_4(call_2_1);
            if (((vcall_2_2) & 1) == 0) goto loc_f7ad08;
            auto call_3_1 = sub_11ddca0(x21);
            if (((int32_t)(call_3_1)) > ((int32_t)x20)) goto loc_f7ad08;
            auto call_4_1 = sub_11ddc8c(x21, ((int32_t)x19));
            if (((call_4_1) & 1) == 0) goto loc_f7ad08;
        }
        x0 = 0;
        loc_f7ad0c:
        return x0;
        loc_f7ad08:
        x0 = 1;
        goto loc_f7ad0c;
        // 0xf7ac88..0xf7ad1c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x628308 (132 bytes, 33 instructions, role=helper_d2, classCallers=298)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_628308(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_14 = 0, local_8 = 0, local_c = 0;
        sub_10b035c(arg0, /* sret_x8= */ &local_10);
        auto vcall_0_2 = arg0->vfunc_24(/* sret_x8= */ &local_8);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(local_8));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(local_c));
        *(int32_t*)(sret_x8) = ((int32_t)(local_10));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)((((int32_t)((((int32_t)(local_14)) + 1))) - ((int32_t)(local_c)))));
        x0 = (int64_t)(vcall_0_2);
        return x0;
        // 0x628308..0x62838c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x69dc40 (356 bytes, 89 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69dc40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_c9e51c(arg0, 1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            sub_14d90fc(&local_10, &local_8);
            sub_14d91c8((arg0 + 376), &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        } else {
            sub_14d90e4(&local_10, 0);
            sub_14d91c8((arg0 + 376), &local_10);
        }
        RtWeakPtr_Reset_0x14d9154();
        auto call_3_2 = sub_69dda4((arg0 + 376));
        x0 = (int64_t)(call_3_2);
        x20 = (int64_t)((arg0 + 376));
        if (((x0) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_8_2 = sub_89959c(x19, 0);
            x0 = (int64_t)(call_8_2);
        }
        return x0;
        // 0x69dc40..0x69dda4: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x69dda4 (208 bytes, 52 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69dda4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        if (((call_0_1) & 1) != 0) {
            x19 = (int64_t)RtWeakPtr_Resolve(arg0);
        x0 = (int64_t)((x19 != 0));
        goto loc_69de34;
        // 0x69dda4..0x69de74: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x89959c (272 bytes, 68 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_89959c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0xf8))) != ((int32_t)(x20))) {
            *(int32_t*)((char*)(arg0) + 0xf8) = ((int32_t)x20);
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x98) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            if (((int32_t)x20) == 1) {
                *(uint8_t*)((char*)(arg0) + 0xa0) = 0;
                float fv4_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0xac)))))))));
                auto call_4_2 = sub_6d0e2c(*(int64_t*)(0x25a4618), ((fv4_1 * 0.5f) * 0.5f), 0.5f);
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), call_4_2); // 0x899650
                x0 = (int64_t)(call_4_2);
                s0 = (float)(call_4_2);
                if (*(float*)((char*)(arg0) + 0x20) < x0) {
                    *(float*)(&local_10) = (s0 + 1.0f);
                    local_8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                    auto vcall_5_1 = arg0->vfunc_13(&local_8, (s0 + 1.0f), 1.0f);
                    x0 = (int64_t)(vcall_5_1);
                }
            }
        }
        return x0;
        // 0x89959c..0x8996ac: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0xa0eb5c (272 bytes, 68 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_a0eb5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_a0ebe4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_a0ebe4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_a0ec50;
                        goto loc_a0ec54;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_a0ec54:
                    return x20;
                }
            }
        }
        loc_a0ec50:
        x20 = (int64_t)(arg0);
        goto loc_a0ec54;
        // 0xa0eb5c..0xa0ec6c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xaa2a78 (344 bytes, 86 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2a78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x2574848));
        if (x22 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x2574848) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_EffectObjectType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x22 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_a0eb5c((x22 + 8), arg1);
        x21 = (int64_t)(call_2_1);
        if ((x22 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_5_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_aa2bd0(call_5_2, &local_8, ((int32_t)x20), ((int32_t)x19), 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_5_3);
        return x19;
        // 0xaa2a78..0xaa2bd0: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xaa2bd0 (320 bytes, 80 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa2bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x23 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 74, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_12f94a8(call_7_2, &local_8, ((int32_t)x21), ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x23 = (int64_t)(call_7_2);
        return x23;
        // 0xaa2bd0..0xaa2d10: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xc463d4 (104 bytes, 26 instructions, role=helper_d2, classCallers=8)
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

    // helper @ 0xc4c80c (28 bytes, 7 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c80c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfffbffff))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x40000))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c80c..0xc4c828: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4c828 (28 bytes, 7 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x80000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfff7ffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c828..0xc4c844: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4ce38 (12 bytes, 3 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ce38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x172)))) >> 2) & 0x1);
        // 0xc4ce38..0xc4ce44: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4d520 (104 bytes, 26 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d520(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0;
        int64_t local_0 = 0;
        sub_10b035c(/* sret_x8= */ sp);
        x8 = (int64_t)((((int32_t)(local_0)) < ((int32_t)((((int32_t)(((int32_t)(arg1)))) + 9)))));
        x9 = (int64_t)((((int32_t)(local_0)) >= 0));
        return (((int32_t)x8) & ((int32_t)x9));
        // 0xc4d520..0xc4d588: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc4f7a0 (116 bytes, 29 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4f7a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x20), 0.0f); // 0xc4f7c0
        x0 = (int64_t)(arg0);
        s0 = (float)(*(float*)((char*)(arg0) + 0x20));
        if (*(float*)((char*)(x0) + 0x20) <= 0.0f) {
            if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x170))) & (1ULL << 6)) == 0) {
                *(float*)(&local_10) = s0;
                local_8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
                auto call_2_1 = sub_10b0428(x0, &local_8);
                x0 = (int64_t)(call_2_1);
                goto loc_c4f7ec;
            }
        }
        x0 = 0;
        loc_c4f7ec:
        return (((int32_t)x0) & 1);
        // 0xc4f7a0..0xc4f814: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xc9e51c (28 bytes, 7 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9e51c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) | 4))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x11c))) & 0xfffffffb))));
        *(int32_t*)((char*)(arg0) + 0x11c) = ((int32_t)(v0_1));
        return;
        // 0xc9e51c..0xc9e538: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xf77b0c (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantSnapPea_getRtClass_0xf77b0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587868));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587868) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSnapPea", call_1_2, &PlantSnapPea_construct_0xf77bdc);
            PlantSnapPea_registerClass_0xf77c3c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587868));
        }
        return x0;
        // 0xf77b0c..0xf77b74: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf77bdc (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PlantSnapPea_construct_0xf77bdc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(104);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantSnapPea;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        memset@plt((call_0_1 + 16), 0, 72);
        return call_0_1;
        // 0xf77bdc..0xf77c3c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf77c3c (708 bytes, 177 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantSnapPea_registerClass_0xf77c3c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_1f = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 12;
        local_1d = 27745;
        local_20 = 0;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_19 = 0x6d726f6e;
        local_1f = 0;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 12;
        local_20 = 0;
        local_28 = 0;
        local_1d = 24947;
        local_19 = 0x7564656d;
        local_1f = 0;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_6_1 = sub_1624024();
        if (call_6_1 != 0) {
            auto call_7_1 = sub_162413c();
            x0 = (int64_t)(call_7_1);
            if (x0 != 0) {
                std::string sso_18 = "HeadProjectileType";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_f77dd0;
            }
            x0 = (int64_t)(x20);
            loc_f77dd0:
            operator_delete@plt(x0);
        }
        auto call_19_1 = sub_1624024();
        x0 = (int64_t)(call_19_1);
        if (x0 != 0) {
            auto call_20_1 = sub_162413c();
            x0 = (int64_t)(call_20_1);
            if (x0 != 0) {
                sso_18 = "PlantSnapPea";
                auto vcall_21_1 = x0->vfunc_5(&sso_18, &PlantSnapPea_buildSymbols_0xf77f08, 104, 0);
                x0 = (int64_t)(vcall_21_1);
            }
        }
        return x0;
        // 0xf77c3c..0xf77f00: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 44 basic blocks (4 unwind)
    }

    // helper @ 0xf77f08 (1348 bytes, 337 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantSnapPea_buildSymbols_0xf77f08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587868));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587868) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSnapPea", call_1_2, &PlantSnapPea_construct_0xf77bdc);
            PlantSnapPea_registerClass_0xf77c3c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587868));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587868));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587868) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantSnapPea", call_3_2, &PlantSnapPea_construct_0xf77bdc);
            PlantSnapPea_registerClass_0xf77c3c();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587868));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_eatenZombieHeads";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x1e) = *(int64_t*)((char*)("std::vector<RtWeakPtr<ZombieParticle>>") + 0x1e);
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<ZombieParticle>>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<ZombieParticle>>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x26) = 0;
        auto call_6_3 = sub_1030bc0(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 16, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(uint8_t*)((char*)(call_10_1) + 0x1a) = 0;
        local_0 = 0;
        local_8 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xa) = *(__int128*)((char*)("m_eatenHeadProjectileTypes") + 0xa);
        *(__int128*)(call_10_1) = *(__int128*)("m_eatenHeadProjectileTypes");
        local_10 = 0;
        auto call_10_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_10_2) + 0xf) = *(__int128*)((char*)("std::vector<HeadProjectileType>") + 0xf);
        *(__int128*)(call_10_2) = *(__int128*)("std::vector<HeadProjectileType>");
        *(uint8_t*)((char*)(call_10_2) + 0x1f) = 0;
        auto call_10_3 = sub_1031184(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 40, call_10_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_deployedAttacks";
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_14_1 = operator_new@plt(64);
        local_10 = (int64_t)(call_14_1);
        *(uint8_t*)((char*)(call_14_1) + 0x30) = 62;
        *(__int128*)(&local_0) = *(__int128*)(&"A") /* rodata 0x1b9c6f0: i32x4={65, 0, 49, 0} */;
        *(__int128*)((char*)(call_14_1) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<EffectObject_BurrowAttack>>") + 0x10);
        *(__int128*)((char*)(call_14_1) + 0x20) = *(__int128*)((char*)("std::vector<RtWeakPtr<EffectObject_BurrowAttack>>") + 0x20);
        *(__int128*)(call_14_1) = *(__int128*)("std::vector<RtWeakPtr<EffectObject_BurrowAttack>>");
        *(uint8_t*)((char*)(call_14_1) + 0x31) = 0;
        auto call_14_2 = sub_1031630(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 64, call_14_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_timeUntilNextAttack";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 88, vcall_18_1);
        sso_20 = "m_plantfoodEndTime";
        auto vcall_20_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 92, vcall_20_1);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        auto vcall_22_1 = arg0->vfunc_7(6, 4);
        auto vcall_22_2 = arg0->vfunc_13(arg1, &local_20, 96, vcall_22_1);
        x0 = (int64_t)(vcall_22_2);
        if (((local_20) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_23_1);
        }
        return x0;
        // 0xf77f08..0xf7844c: 337 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 41 basic blocks (7 unwind)
    }

    // helper @ 0xf7868c (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f7868c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x20 == x21) goto loc_f786e0;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_f786e4;
        }
        return x0;
        loc_f786e0:
        x0 = (int64_t)(x21);
        loc_f786e4:
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        return operator_delete@plt(x0);
        // 0xf7868c..0xf786f8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xf786f8 (24 bytes, 6 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f786f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(arg0);
        if (x0 != 0) {
            *(int64_t*)((char*)(x8) + 0x8) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0xf786f8..0xf78710: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf78710 (108 bytes, 27 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f78710(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(this);
        x21 = (int64_t)(this->vtable);
        if (x0->vtable != 0) {
            x20 = (int64_t)(this->m_plant);
            if (x20 == x21) goto loc_f78764;
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
            x0 = (int64_t)(this->vtable);
            goto loc_f78768;
        }
        return x0;
        loc_f78764:
        x0 = (int64_t)(x21);
        loc_f78768:
        this->m_plant = x21;
        return operator_delete@plt(x0);
        // 0xf78710..0xf7877c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xf79080 (448 bytes, 112 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f79080(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        SnapPeaProps* props_0_1 = Get_SnapPeaProps_0xf79240(this);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(props_0_1);
        x22 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_1366d8c((x21 + 472), x22);
        if (((call_4_2) & 1) != 0) {
            x19 = 1;
        } else {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_10_2 = operator_new@plt(32);
            local_10 = (int64_t)(call_10_2);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
            *(__int128*)((char*)(call_10_2) + 0xd) = *(__int128*)((char*)("SnapPea Eat or Shoot Fallback") + 0xd);
            *(__int128*)(call_10_2) = *(__int128*)("SnapPea Eat or Shoot Fallback");
            *(uint8_t*)((char*)(call_10_2) + 0x1d) = 0;
            auto call_10_3 = sub_c463d4(x20, this->m_plant, sp);
            x19 = (int64_t)(((int32_t)(call_10_3)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        return (((int32_t)x19) & 1);
        // 0xf79080..0xf79240: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // helper @ 0xf79240 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto Get_SnapPeaProps_0xf79240(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<SnapPeaProps>((void*)(x19));
        }
        return x19;
        // 0xf79240..0xf7939c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf794e8 (712 bytes, 178 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f794e8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_c = 0;
        nzcv = arm64_fcmp_nzcv(this->m_plant->m_PlantHealth, 0.0f); // 0xf79524
        if (this->m_plant->m_PlantHealth < 0.0f) {
            auto call_1_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
            x0 = (int64_t)(call_1_1);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_40);
            local_30 = 0;
            local_38 = 0;
            local_28 = 0;
            auto v2_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x4e8) - *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x4e0));
            x0 = (int64_t)(v2_2);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            x25 = (int64_t)(this->m_plant->m_row);
            x26 = (int64_t)(this->m_plant->m_column);
            x27 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xd8));
            if ((*(int64_t*)((char*)(x22) + 0x4e8) - *(int64_t*)((char*)(x22) + 0x4e0)) != 0) {
                x23 = (int64_t)(((int64_t)(x0) >> 3));
                if (((uint64_t)(x23) >> 61) != 0) goto loc_f7972c;
                auto call_4_1 = operator_new@plt(x0);
                local_38 = (int64_t)((call_4_1 + (x23 << 3)));
                x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x4e0));
                x21 = (int64_t)(call_4_1);
                x22 = (int64_t)((*(int64_t*)((char*)(x22) + 0x4e8) - *(int64_t*)((char*)(x22) + 0x4e0)));
                x23 = (int64_t)(((char*)(&local_28) + 8));
                if ((*(int64_t*)((char*)(x22) + 0x4e8) - x1) <= 0) goto loc_f796d4;
                memcpy@plt(x21, x1, x22);
                local_30 = (int64_t)((x21 + x22));
                if (x22 == 0) goto loc_f796d4;
                local_c = 0;
                x27 = (int64_t)((((int32_t)x27) + ((int32_t)x26)));
                x28 = (int64_t)((((uint64_t)(x22) >> 3) << 3));
                do {
                    x22 = (int64_t)(*(int64_t*)(x21));
                    if (x22 != 0) {
                        auto call_8_1 = sub_5d8abc((x22 + 8));
                        if (((call_8_1) & 1) != 0) {
                            RtWeakPtr_InitNull_0x14d90dc(&local_10);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x22 + 8));
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_10);
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                            sub_628308(x22, /* sret_x8= */ &local_10);
                            auto call_9_7 = sub_f797b0(this, &local_20);
                            if (((call_9_7) & 1) != 0) {
                                auto call_10_1 = sub_628734(x22, this->m_plant->m_row);
                                if (((call_10_1) & 1) != 0) {
                                    x9 = (int64_t)(local_10);
                                    if (((int32_t)x27) > ((int32_t)(x9))) {
                                        x8 = (int64_t)(local_14);
                                        if (((int32_t)x25) >= ((int32_t)(x8))) {
                                            if (((int32_t)x26) < ((int32_t)((((int32_t)(local_18)) + ((int32_t)x9))))) {
                                                if (((int32_t)x25) < ((int32_t)((((int32_t)(local_1c)) + ((int32_t)x8))))) {
                                                    auto call_15_1 = sub_5d8abc(&local_40);
                                                    x0 = (int64_t)(call_15_1);
                                                    if (((int32_t)(local_c)) > ((int32_t)(local_10))) goto loc_f796a0;
                                                    if ((((int32_t)((((int32_t)x0) ^ 1))) & 1) == 0) goto loc_f796b4;
                                                    loc_f796a0:
                                                    RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_20);
                                                    local_c = (int64_t)(((int32_t)(local_10)));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            loc_f796b4:
                            RtWeakPtr_Reset_0x14d9154(&local_20);
                        }
                    }
                    x21 = (int64_t)((x21 + 8));
                    x28 = (int64_t)((x28 - 8));
                } while (x28 != 0);
                goto loc_f796d4;
            }
            x23 = (int64_t)(((char*)(&local_28) + 8));
            loc_f796d4:
            sub_14d90ec(sret_x8, &local_40);
            x0 = (int64_t)(local_28);
            if (x0 != 0) {
                *(int64_t*)(x23) = x0;
                operator_delete@plt(x0);
            }
            auto call_24_1 = RtWeakPtr_Reset_0x14d9154(&local_40);
            x0 = (int64_t)(call_24_1);
        }
        return x0;
        loc_f7972c:
        throw_length_error_0x5ac8b8(&local_28);
        // 0xf794e8..0xf797b0: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 43 basic blocks (6 unwind)
    }

    // helper @ 0xf797b0 (2012 bytes, 503 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f797b0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_1c = 0, local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            sub_10b035c(x21, /* sret_x8= */ &local_18);
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_9_2 = sub_5d8abc((x21 + 8));
            if (((call_9_2) & 1) != 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x24))) & (1ULL << 1)) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto call_19_2 = sub_c4d4cc(x21);
                    if (((call_19_2) & 1) != 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                        auto call_24_2 = sub_c4ce38(x21);
                        if (((call_24_2) & 1) == 0) goto loc_f799f4;
                    }
                }
            }
        }
        x19 = 0;
        loc_f799c8: // loop header
        return (((int32_t)x19) & 1);
        loc_f799f4:
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (this->m_plant + 272));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        auto vcall_32_6 = x21->vfunc_93(&local_10);
        if (((vcall_32_6) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_37_2 = sub_c3e204(x21);
            if (((call_37_2) & 1) == 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_42_2 = sub_c3e258(x21);
                if (((call_42_2) & 1) == 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto call_47_2 = sub_c4d588(x21);
                    if (((call_47_2) & 1) == 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x173))) & (1ULL << 1)) == 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                            auto call_57_2 = sub_c3e44c(x21, 40);
                            if (((call_57_2) & 1) == 0) {
                                Get_SnapPeaProps_0xf79240(this);
                                x22 = (int64_t)(call_58_2);
                                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                auto call_62_2 = sub_1366d8c((x21 + 512), x22);
                                if (((call_62_2) & 1) == 0) {
                                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                    auto call_67_2 = sub_c4d520(x21, 1);
                                    if (((call_67_2) & 1) != 0) {
                                        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                        auto vcall_72_2 = x21->vfunc_78();
                                        if (((vcall_72_2) & 1) == 0) {
                                            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                            auto call_77_2 = sub_c3e430(x21);
                                            if (((call_77_2) & 1) == 0) {
                                                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                                auto call_82_2 = sub_c4f7a0(x20);
                                                if (((call_82_2) & 1) == 0) goto loc_f79ea8;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        x19 = 0;
        loc_f79e94: // loop header
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        goto loc_f799c8;
        loc_f79e78:
        x20 = 0;
        goto loc_f79e7c;
        loc_f79ea8:
        auto vcall_85_1 = this->vfunc_111(local_18, local_1c) /* PlantSnapPea::vfunc_111 */;
        x19 = (int64_t)(((int32_t)(vcall_85_1)));
        goto loc_f79e94;
        // 0xf797b0..0xf79f8c: 503 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 124 basic blocks (31 unwind)
    }

    // helper @ 0xf79f8c (1128 bytes, 282 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f79f8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_4c = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        this->m_state = 2;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_2_1);
                goto loc_f7a014;
            }
        }
        x21 = 0;
        loc_f7a014:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_10b035c(x21, /* sret_x8= */ &local_48);
        std::string sso_30 = "snappea_burrowattack";
        auto call_4_3 = sub_aa2a78(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &sso_30, local_48, local_4c);
        x21 = (int64_t)(call_4_3);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<EffectObject_BurrowAttack>((void*)(x21));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, &local_30);
        RtWeakPtr_CopyAssign_0x14d920c((x21 + 288), &local_28);
        sub_f7d788(x21);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg1);
        sub_f7a41c(x21, &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x21 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_30);
        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_18);
        x0 = (int64_t)(this->m_deployedAttacks_end);
        if ((uint64_t)(x0) < (uint64_t)(this->m_deployedAttacks_cap)) {
            sub_14d90ec(x0, &local_30);
            this->m_deployedAttacks_end = (this->m_deployedAttacks_end + 8);
        } else {
            sub_103afe0(&this->m_deployedAttacks, &local_30);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        PlantAnimRig* props_13_3 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_13_3);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_SnapPea>((void*)(x20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_10, &local_8);
        sso_30 = "onAnimStoppedCallback";
        sub_6fdddc(&local_50, &local_10, &sso_30);
        sub_f7a888(x20, &local_50);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_21_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_21_2);
        return x0;
        // 0xf79f8c..0xf7a3f4: 282 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 49 basic blocks (10 unwind)
    }

    // helper @ 0xf7a41c (1132 bytes, 283 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f7a41c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 296));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        x22->vfunc_61();
        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
        x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x80));
        if (x22 != 0) {
            x22 = (int64_t)rt_dynamic_cast<PlantSnapPea>((void*)(x22));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        auto call_12_3 = sub_f79080(x22, &local_10);
        *(uint8_t*)((char*)(arg0) + 0x134) = ((int32_t)((((int32_t)(call_12_3)) & 1)));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x134))) != 0) {
            EffectObject_BurrowAttackProps* props_13_1 = Get_EffectObject_BurrowAttackProps_0xf7db90(arg0);
            s8 = (float)(0.0f);
            s9 = (float)(props_13_1->AttackSpawnOffset);
        } else {
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_c3cdc4(x21, 1);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            *(int32_t*)((char*)(x21) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x170))) | 0x2000000)));
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_c4c80c(x21, 0);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_c4c828(x21, 1);
            EffectObject_BurrowAttackProps* props_30_3 = Get_EffectObject_BurrowAttackProps_0xf7db90(arg0);
            s8 = (float)(props_30_3->AttackSpawnOffset_mY);
            s9 = (float)(0.0f);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        *(int32_t*)((char*)(arg0) + 0x130) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x20)));
        sub_12325f8(arg0, 1);
        *(float*)(&local_0) = (s9 + *(float*)((char*)(x20) + 0x18));
        *(float*)(&local_4) = (s8 + *(float*)((char*)(x20) + 0x1c));
        if ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) & (1ULL << 31)) != 0) {
        }
        auto call_37_1 = sub_ac46dc(arg0, sp);
        x0 = (int64_t)(call_37_1);
        return x0;
        // 0xf7a41c..0xf7a888: 283 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 56 basic blocks (13 unwind)
    }

    // helper @ 0xf7a888 (536 bytes, 134 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f7a888(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "burrow_start";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_f7aa50;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_f7a96c;
                goto loc_f7a97c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_f7a96c:
            memcpy@plt(x23, x22, x21);
            loc_f7a97c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &sso_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
            x0 = 1;
            goto loc_f7aa20;
        }
        x0 = 0;
        loc_f7aa20:
        return x0;
        loc_f7aa50:
        throw_length_error_0x5ac64c();
        // 0xf7a888..0xf7aaa0: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xf7b50c (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f7b50c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_ac4638(arg0, 1);
        local_0 = 0;
        local_0 = 30;
        local_10 = 0;
        x8 = (int64_t)((sp | 1));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x134))) != 0) {
            x9 = (int64_t)("burrow_attack02");
        } else {
            x9 = (int64_t)("burrow_attack03");
        }
        *(int64_t*)((char*)(x8) + 0x7) = *(int64_t*)((char*)(x9) + 0x7);
        *(int64_t*)(x8) = *(int64_t*)(x9);
        local_10 = 0;
        auto call_3_1 = sub_1232824(arg0, sp, 0);
        x0 = (int64_t)(call_3_1);
        if (((local_0) & 1) != 0) {
            auto call_4_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xf7b50c..0xf7b5dc: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xf7b788 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f7b788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x30)) - 0x4))) == 1) {
            *(int32_t*)((char*)(x0) + 0x108) = 2;
            auto call_1_1 = sub_1276144(x0, 0, 2);
            x20 = (int64_t)(call_1_1);
            if (x20 == 0) goto loc_f7b878;
            SnapPeaMedusaProjectile* cast_vcall_4_1 = rt_dynamic_cast<SnapPeaMedusaProjectile>((void*)(x20));
            x0 = (int64_t)((cast_vcall_4_1 != nullptr));
            goto loc_f7b870;
        }
        auto call_5_1 = sub_1276144(x0, 0, 0);
        x20 = (int64_t)(call_5_1);
        if (x20 != 0) {
            auto call_6_1 = ZombieParticleProjectile_getRtClass_0x69d754();
            auto vcall_6_2 = x20->vfunc_4(call_6_1);
            x0 = (int64_t)(vcall_6_2);
            loc_f7b870:
            x20 = (int64_t)((((((int32_t)x0) & 1) != 0) ? x20 : 0));
        }
        loc_f7b878:
        x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x18) - 8));
        x21->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) & 0xfffffffb)));
        x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
        sub_69dc40(x20, x21);
        RtWeakPtr_Reset_0x14d9154((*(int64_t*)((char*)(arg0) + 0x18) - 8));
        *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) - 8);
        *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) - 4);
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) = -1;
        return x20;
        // 0xf7b788..0xf7ba10: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 25 basic blocks (3 unwind)
    }

    // helper @ 0xf7c094 (756 bytes, 189 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f7c094(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x25 = (int64_t)((arg3 - arg2));
        if ((x21 - x22) >= 1) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x10 = (int64_t)(((int64_t)(x25) >> 3));
            if (x10 > ((int64_t)((x9 - x8)) >> 3)) {
                x8 = (int64_t)((x10 + ((int64_t)((x8 - *(int64_t*)(arg0))) >> 3)));
                x24 = (int64_t)(*(int64_t*)(arg0));
                if (((uint64_t)(x8) >> 61) != 0) goto loc_f7c36c;
                x9 = (int64_t)((x9 - x24));
                if ((uint64_t)(((int64_t)(x9) >> 3)) >= (uint64_t)(0xfffffffffffffff)) goto loc_f7c218;
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_f7c364;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_f7c21c;
                auto call_6_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_6_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_6_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_6_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x9 = (int64_t)(((int64_t)((x8 - arg1)) >> 3));
            x12 = (int64_t)((x8 - arg1));
            if (x10 > x9) {
                bool cond_8 = ((arg2 + (x9 << 3)) == arg3);
                int64_t prev_x9_8 = x9;
                x9 = (int64_t)(x8);
                x11 = (int64_t)((arg2 + (prev_x9_8 << 3)));
                if (!cond_8) {
                    x13 = (int64_t)(x11);
                    do {
                        *(int64_t*)(x9) = *(int64_t*)(x13);
                        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                        x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                        x13 = (int64_t)((x13 + 0x8));
                    } while (arg3 != x13);
                }
                if (x12 < 1) {
                    loc_f7c344:
                    return x19;
                }
                x21 = (int64_t)(x11);
                goto loc_f7c1b4;
            }
            x9 = (int64_t)(x8);
            loc_f7c1b4:
            x2 = (int64_t)((x9 - (arg1 + (x10 << 3))));
            x10 = (int64_t)((x9 - (x10 << 3)));
            if ((uint64_t)(x10) < (uint64_t)(x8)) {
                x11 = (int64_t)(x9);
                do {
                    *(int64_t*)(x11) = *(int64_t*)(x10);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                    x10 = (int64_t)((x10 + 0x8));
                    x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                } while ((uint64_t)(x10) < (uint64_t)(x8));
            }
            if (x2 != 0) {
                memmove@plt((x9 - (((int64_t)(x2) >> 3) << 3)), arg1);
            }
            if ((x21 - arg2) != 0) {
                memmove@plt(arg1, arg2);
            }
        }
        goto loc_f7c344;
        loc_f7c218:
        x26 = 0x1fffffffffffffff;
        loc_f7c21c:
        auto call_22_1 = operator_new@plt((x26 << 3));
        x23 = (int64_t)(call_22_1);
        loc_f7c228: // loop header
        x12 = (int64_t)(((int64_t)((arg1 - x24)) >> 3));
        x27 = (int64_t)((x23 + (((int64_t)((arg1 - x24)) >> 3) << 3)));
        if (arg2 != arg3) {
            x8 = (int64_t)(((x12 + ((uint64_t)((x25 - 8)) >> 3)) + 1));
            x9 = (int64_t)((((uint64_t)((x25 - 8)) >> 3) + 1));
            x10 = (int64_t)(x27);
            x11 = (int64_t)(arg2);
            x13 = (int64_t)((x12 + ((uint64_t)((x25 - 8)) >> 3)));
            x14 = (int64_t)(((uint64_t)((x25 - 8)) >> 3));
            if ((uint64_t)(x9) >= (uint64_t)(4)) {
                if ((uint64_t)(x27) < (uint64_t)(((arg2 + (x14 << 3)) + 8))) {
                    x10 = (int64_t)(x27);
                    x11 = (int64_t)(arg2);
                    if ((uint64_t)(x11) < (uint64_t)(((x23 + (x13 << 3)) + 8))) goto loc_f7c2c8;
                }
                x10 = (int64_t)((x27 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x11 = (int64_t)((arg2 + ((x9 & 0x3ffffffffffffffc) << 3)));
                x12 = (int64_t)(((x23 + (x12 << 3)) + 16));
                x13 = (int64_t)((x9 & 0x3ffffffffffffffc));
                x14 = (int64_t)((arg2 + 16));
                x15 = (int64_t)((x9 & 0x3ffffffffffffffc));
                do {
                    *(__int128*)((char*)(x12) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x12) = *(__int128*)(x14);
                    x12 = (int64_t)((x12 + 32));
                    x14 = (int64_t)((x14 + 32));
                    x15 = (int64_t)((x15 - 4));
                } while (x15 != 0);
                if (x9 == x13) goto loc_f7c2d8;
            }
            loc_f7c2c8: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x11);
            x10 = (int64_t)((x10 + 0x8));
            x11 = (int64_t)((x11 + 0x8));
            if (arg3 != x11) goto loc_f7c2c8;
            loc_f7c2d8:
            x21 = (int64_t)((x23 + (x8 << 3)));
            x24 = (int64_t)(*(int64_t*)(arg0));
            goto loc_f7c2e8;
        }
        x21 = (int64_t)(x27);
        loc_f7c2e8:
        x22 = (int64_t)((x27 - (arg1 - x24)));
        if ((arg1 - x24) >= 1) {
            memcpy@plt(x22, x24);
        }
        x23 = (int64_t)((x23 + (x26 << 3)));
        x25 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - arg1));
        if (x25 >= 1) {
            memcpy@plt(x21, arg1, x25);
            x21 = (int64_t)((x21 + x25));
        }
        *(int64_t*)(arg0) = x22;
        *(int64_t*)((char*)(arg0) + 0x8) = x21;
        *(int64_t*)((char*)(arg0) + 0x10) = x23;
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        x19 = (int64_t)(x27);
        goto loc_f7c344;
        loc_f7c364:
        x23 = 0;
        goto loc_f7c228;
        loc_f7c36c:
        throw_length_error_0x5ac8b8(arg0);
        // 0xf7c094..0xf7c388: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (0 unwind)
    }

    // helper @ 0xf7d788 (1032 bytes, 258 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f7d788(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_28 = 0;
        local_30 = 0;
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 14;
        local_11 = 0x61657070616e73;
        sub_14a148c(&local_10, &local_28, 3);
        x19 = (int64_t)(arg0);
        x22 = (int64_t)(__tp_idr_el0());
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        local_10 = 0;
        local_18 = 0;
        local_20 = 0;
        local_10 = 14;
        local_11 = 0x61657070616e73;
        auto call_2_1 = sub_14a10ac(&local_10);
        x26 = (int64_t)(((int32_t)(call_2_1)));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
        PlantAnimRig* props_8_2 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x80)) + 0x8));
        sub_102f124(&local_10, (props_8_2 + 1024));
        if (x23 != x24) {
            do {
                x8 = (int64_t)((x8 - x25));
                if (x8 == 0) {
                    x9 = 0;
                } else {
                    auto v12_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                    x20 = (int64_t)(((int64_t)(x8) >> 3));
                    x21 = (int64_t)(v12_1);
                    x24 = (int64_t)(((int32_t)x26));
                    x26 = 0;
                    x27 = (int64_t)(*(uint8_t*)(x23));
                    x28 = (int64_t)((x23 + 1));
                    do {
                        auto v13_1 = (((((int32_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40))) >> 1) : *(int64_t*)((char*)(*(int64_t*)((char*)(x25) + (x26 << 3))) + 0x48));
                        x8 = (int64_t)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40))) >> 1));
                        x10 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x25) + (x26 << 3)) + 0x40)));
                        x22 = (int64_t)(*(int64_t*)((char*)(x25) + (x26 << 3)));
                        if (v13_1 == x21) {
                            x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x50) : (x8 + 1)));
                            x1 = (int64_t)((((((int32_t)x27) & 1) == 0) ? x28 : *(int64_t*)((char*)(x23) + 0x10)));
                            if ((((int32_t)x10) & 1) == 0) {
                                if (x21 == 0) goto loc_f7d998;
                                x8 = (int64_t)((x8 + 1));
                                x9 = (int64_t)((-x9));
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_f7d97c;
                                    x1 = (int64_t)((x1 + 1));
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                } while (x9 != 0);
                                goto loc_f7d998;
                            }
                            if (x21 == 0) goto loc_f7d998;
                            auto call_21_1 = memcmp@plt(x0, x1, x21);
                            if (((int32_t)(call_21_1)) == 0) goto loc_f7d998;
                        }
                        loc_f7d97c:
                        x26 = (int64_t)((x26 + 1));
                    } while ((uint64_t)(x20) > (uint64_t)(x26));
                    x8 = 0;
                    x9 = 0;
                    x26 = (int64_t)(((int32_t)x24));
                    loc_f7d9ac:
                }
                x20 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
                x25 = (int64_t)((x23 + 32));
                if (x20 != x25) {
                    x21 = (int64_t)((((int32_t)x8) & ((int32_t)x9)));
                    loc_f7d9c4: // loop header
                    auto call_28_1 = sub_5ec398(arg0);
                    sub_9db8d0(call_28_1, (x20 + 32), ((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                    if (x8 != 0) {
                        do {
                            int64_t prev_x8_29 = x8;
                            x8 = (int64_t)(*(int64_t*)(x8));
                            x20 = (int64_t)(prev_x8_29);
                        } while (x20 != 0);
                        goto loc_f7da1c;
                    }
                    x8 = (int64_t)((x20 + 0x10));
                    x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x8)) != x20) {
                        do {
                            bool cond_32 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                            int64_t prev_x8_32 = x8;
                            x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                            x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_32) + 0x10)));
                        } while (cond_32);
                        loc_f7da1c:
                        if (x20 != x25) goto loc_f7d9c4;
                        goto loc_f7da34;
                    }
                    x20 = (int64_t)(x9);
                    if (x20 != x25) goto loc_f7d9c4;
                }
                loc_f7da34:
                x23 = (int64_t)((x23 + 48));
            } while (x23 != x24);
        }
        if (x23 != 0) {
            if (x20 != x23) {
                x19 = (int64_t)(x20);
                do {
                    sub_5c95e4((x20 - 24), *(int64_t*)((char*)(x20) - 0x10));
                    x19 = (int64_t)((x19 - 0x30));
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x20) - 0x20));
                    }
                    x20 = (int64_t)(x19);
                } while (x23 != x20);
                x0 = (int64_t)(local_10);
                goto loc_f7da90;
            }
            x0 = (int64_t)(x23);
            loc_f7da90:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_28);
        if (x0 != 0) {
            local_30 = (int64_t)(x0);
            auto call_48_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_48_1);
        }
        return x0;
        loc_f7d998:
        x8 = 1;
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x20))) == ((int32_t)x24)));
        x26 = (int64_t)(((int32_t)x24));
        goto loc_f7d9ac;
        // 0xf7d788..0xf7db90: 258 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 72 basic blocks (4 unwind)
    }

    // helper @ 0xf7db90 (336 bytes, 84 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto Get_EffectObject_BurrowAttackProps_0xf7db90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_8 = 0;
        Plant_GetAnimRig_0x66f0e4(/* sret_x8= */ &local_8);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<EffectObject_BurrowAttackProps>((void*)(x19));
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return x19;
        // 0xf7db90..0xf7dce0: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x102f124 (276 bytes, 69 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102f124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        x20 = (int64_t)(arg1);
        if (x0 != 0) {
            x21 = (int64_t)((((int64_t)(x0) >> 4) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x21) >= (uint64_t)(0x555555555555556)) goto loc_102f1cc;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 * 48));
            x0 = (int64_t)(call_2_1);
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg1));
            if (x21 != x20) {
                do {
                    sub_102f238(x0, x21);
                    *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 48);
                    x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 48));
                    x21 = (int64_t)((x21 + 48));
                } while (x20 != x21);
            }
        }
        return x0;
        loc_102f1cc:
        throw_length_error_0x5ac8b8(arg0);
        // 0x102f124..0x102f238: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x102f238 (528 bytes, 132 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102f238(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_102f418;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_102f2d8;
                goto loc_102f2e8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_102f2d8:
            auto call_7_1 = memcpy@plt(x23, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_102f2e8:
            *(uint8_t*)((char*)(x23) + x20) = 0;
        }
        *(int64_t*)((arg0 + 0x20)) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x20)) - 0x8) = (arg0 + 0x20);
        x20 = (int64_t)((arg0 + 0x20));
        x24 = (int64_t)((arg1 + 32));
        x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
        if (x26 != x24) {
            x21 = (int64_t)((x20 - 8));
            loc_102f310: // loop header
            auto call_11_1 = sub_8daa04(x21, x20, &local_8, sp, (x26 + 32));
            x0 = (int64_t)(call_11_1);
            x22 = (int64_t)(call_11_1);
            x23 = (int64_t)((x26 + 32));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_102f394;
                goto loc_102f3a4;
            }
            sub_5d0634(x21, x23, /* sret_x8= */ &local_10);
            *(int64_t*)(local_10) = 0;
            *(int64_t*)((char*)(local_10) + 0x8) = 0;
            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
            *(int64_t*)(x22) = local_10;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            auto call_16_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x20));
            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 1);
            x0 = (int64_t)(call_16_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_102f394: // loop header
                int64_t prev_x8_17 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_17);
                if (x26 != 0) goto loc_102f394;
                goto loc_102f3d0;
            }
            loc_102f3a4:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                do {
                    bool cond_20 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_20 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_20) + 0x10)));
                } while (cond_20);
                loc_102f3d0:
                if (x26 != x24) goto loc_102f310;
                goto loc_102f3e8;
            }
            x26 = (int64_t)(x9);
            if (x26 != x24) goto loc_102f310;
        }
        loc_102f3e8:
        return x0;
        loc_102f418:
        throw_length_error_0x5ac64c(arg0);
        // 0x102f238..0x102f448: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 30 basic blocks (1 unwind)
    }

    // helper @ 0x1030bc0 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1030bc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_ZombieParticle;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x1030bc0..0x1030cfc: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x1031184 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1031184(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_161b388(arg1, /* sret_x8= */ sp);
        auto call_0_2 = sub_161b22c(arg0, sp);
        auto call_0_3 = operator_new@plt(8);
        *(int64_t*)(call_0_3) = &vtable_Reflection_RCustomType_TStdVectorManipulator_HeadProjectileType;
        auto vcall_0_4 = arg0->vfunc_10(2, call_0_2, call_0_3);
        x19 = (int64_t)(vcall_0_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return x19;
        // 0x1031184..0x1031258: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x1031630 (316 bytes, 79 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1031630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        *(int64_t*)(call_2_1) = &vtable_Reflection_RCustomType_TStdVectorManipulator_Sexy_RtWeakPtr_EffectObject_BurrowAttack;
        auto vcall_2_2 = ((auto(*)(...))(x22))(arg0, 2, x20, call_2_1);
        x19 = (int64_t)(vcall_2_2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        return x19;
        // 0x1031630..0x103176c: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x103afe0 (496 bytes, 124 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103afe0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 61) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 3)) <= (uint64_t)(0xffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 2)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 2)));
                if (x26 == 0) goto loc_103b14c;
                if (((uint64_t)(x26) >> 61) == 0) goto loc_103b08c;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x1fffffffffffffff;
            loc_103b08c:
            auto call_6_1 = operator_new@plt((x26 << 3));
            x19 = (int64_t)(call_6_1);
            loc_103b098: // loop header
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
                goto loc_103b0ec;
            }
            x24 = (int64_t)(x23);
            loc_103b0ec:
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
        loc_103b14c:
        x19 = 0;
        goto loc_103b098;
        // 0x103afe0..0x103b1d0: 124 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0x1060eac (212 bytes, 53 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1060eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_18 = 0;
        std::string sso_0 = "plantfood_on";
        local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        sub_9dbce4(arg0, sp, 0, &local_18);
        *(int32_t*)((char*)(arg0) + 0x24c) = 1;
        return 1;
        // 0x1060eac..0x1060f80: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x11ddc8c (20 bytes, 5 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11ddc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xa8)) + (((int64_t)(int32_t)(((int32_t)(arg1)))) << 2)))) != 0);
        return v0_1;
        // 0x11ddc8c..0x11ddca0: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x11ddca0 (8 bytes, 2 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_11bc930-11f72b0.asm | functions_cpp/libPVZ2_11bc930-11f72b0.cpp
    static auto sub_11ddca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 5;
        // 0x11ddca0..0x11ddca8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1231f5c (652 bytes, 163 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1231f5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        sub_105cef0(arg1, /* sret_x8= */ &local_8);
        x21 = (int64_t)(call_0_2);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
        auto call_4_2 = RtObjectIdMgr_GetInstance_0x14d925c((arg0 + 176));
        x21 = (int64_t)((arg0 + 176));
        if (((call_4_2) & 1) != 0) {
            x23 = (int64_t)RtWeakPtr_Resolve(x21);
            if (x23 != 0) {
                x23 = (int64_t)RtWeakPtr_Resolve(x21);
                sub_8aeb28(x23);
                sub_14d90e4(&local_10, 0);
                sub_14d91c8(x21, &local_10);
                RtWeakPtr_Reset_0x14d9154(&local_10);
            }
        }
        auto call_15_1 = sub_163a83c((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        auto call_15_2 = sub_9da144(x22, call_15_1);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_15_2 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(x21, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_12321e8(arg0);
        auto call_15_10 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_15_10);
        return x0;
        // 0x1231f5c..0x12321e8: 163 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (10 unwind)
    }

    // helper @ 0x126b93c (4 bytes, 1 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_126b93c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x126b93c..0x126b940: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12777bc (816 bytes, 204 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12777bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x128))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0x128) = 1;
            x21 = (int64_t)(call_1_1);
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 288));
            sub_153bc90(sp, 1);
            sub_9e06dc(x21, sp);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            sub_1060eac(x20);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x1b0));
            if (x20 == 0) {
                auto call_10_1 = operator_new@plt(104);
                memset@plt(call_10_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_10_1;
                *(int64_t*)(call_10_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_10_1);
            }
            s8 = (float)((*(float*)((char*)(x20) + 0x24) + 0.75f));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x4))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x44), s8); // 0x127791c
                if (*(float*)((char*)(x21) + 0x44) >= s8) goto loc_1277990;
            }
            if (x20 == 0) {
                auto call_14_1 = operator_new@plt(104);
                memset@plt(call_14_1, 0, 104);
                *(int64_t*)((char*)(x23) + 0x10) = call_14_1;
                *(int64_t*)(call_14_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_14_1);
            }
            *(float*)((char*)(x21) + 0x44) = s8;
            *(int32_t*)((char*)(x21) + 0x40) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x1e0)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x198)) + 0x4) = 1;
            sub_1279f84(arg0);
            arg0->vfunc_52(4);
            loc_1277990:
            auto vcall_16_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0x126b93c);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)(*(int64_t*)(vcall_16_1));
            x23 = (int64_t)(*(int64_t*)((char*)(vcall_16_1) + 0x8));
            if (x21 != x23) {
                do {
                    x21->vfunc_5(arg0);
                    x21 = (int64_t)((x21 + 48));
                } while (x23 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            auto vcall_21_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_21_1)))))); // 0x1277a30
            auto v21_2 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_21_1)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_21_1)));
            *(float*)((char*)(arg0) + 0xa4) = ((float)((int32_t)(((int32_t)(v21_2)))));
            std::string sso_0 = "Play_FoodApply";
            auto call_21_3 = sub_10b0608(arg0, sp, 0.0f, ((float)((int32_t)(((int32_t)(vcall_21_1))))));
            x0 = (int64_t)(call_21_3);
        }
        return x0;
        // 0x12777bc..0x1277aec: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (3 unwind)
    }

    // helper @ 0x12f94a8 (720 bytes, 180 instructions, role=helper_d4, classCallers=13)
    // listing: functions_asm/libPVZ2_12e3598-131e110.asm | functions_cpp/libPVZ2_12e3598-131e110.cpp
    static auto sub_12f94a8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        double d0 = 0.0;
        int64_t local_20 = 0, local_8 = 0;
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 280));
        Plant_GetAnimRig_0x66f0e4(arg0, /* sret_x8= */ &local_20);
        x20 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x78))) != 0) {
            sub_12325f8(arg0, 1);
        }
        arg0->vfunc_22(*(float*)((char*)(x24) + 0x7c), *(float*)((char*)(x24) + 0x80));
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x8c))) != -1) {
            sub_ce4d8c();
            auto call_7_2 = sub_abb938(*(int32_t*)((char*)(x24) + 0x8c), ((int32_t)x19), 1);
            x25 = (int64_t)(((int32_t)(call_7_2)));
            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) == 0) goto loc_12f95e0;
            loc_12f95ac: // loop header
            sub_9b151c(((int32_t)x20), ((int32_t)x19), 1, 1, /* sret_x8= */ &local_8);
            d0 = (double)(simd_splat_imm(1));
            goto loc_12f9608;
        }
        x25 = -1;
        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x79))) != 0) goto loc_12f95ac;
        loc_12f95e0:
        d0 = (double)(simd_add_2s(simd_insert_u32(simd_splat_gpr(232), 1, ((int32_t)((((int32_t)x19) * 76)))), simd_insert_u32(simd_splat_gpr(222), 0, ((int32_t)((((int32_t)x20) << 6)))))); // 0x12f9604
        loc_12f9608:
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f960c
        double fv11_1 = simd_pack_f32x2((simd_lane_f32(d0, 0) - *(float*)((char*)(x24) + 0x40)), (simd_lane_f32(d0, 1) - *(float*)((char*)(x24) + 0x44)));
        d0 = (double)(simd_fcvtzs_2s(fv11_1)); // 0x12f961c
        d0 = (double)(simd_scvtf_2s(d0)); // 0x12f9620
        *(double*)(&local_8) = d0;
        sub_ac46dc(arg0, &local_8, ((int32_t)x25), d0, *(double*)((char*)(x24) + 0x40));
        std::string sso_8 = "PopAnimRig";
        sub_1231f5c(arg0, (x24 + 40), &sso_8);
        arg0->vfunc_25(((int32_t)x23));
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        arg0->vfunc_24(sp, ((int32_t)x20), ((int32_t)x19));
        auto call_13_5 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_13_5);
        if (((int32_t)(*(int32_t*)((char*)(x24) + 0x84))) == 0) {
            if (((int32_t)(*(int32_t*)((char*)(x24) + 0x88))) == 0) goto loc_12f96ec;
        }
        auto call_15_1 = sub_ce4d8c();
        ShakeBoard* props_15_2 = Get_ShakeBoard_0xabb580(call_15_1, *(int32_t*)((char*)(x24) + 0x84), *(int32_t*)((char*)(x24) + 0x88), 0.0f);
        x0 = (int64_t)(props_15_2);
        loc_12f96ec:
        return x0;
        // 0x12f94a8..0x12f9778: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2441740) ---
    //   [0] 0xf77b74  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf77f00  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xf7844c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xf7877c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf7939c  own implementation (rendered above); introduced by PlantFramework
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
    //   [18] 0xf7b6e0  own implementation (rendered above); introduced by PlantFramework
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
    //   [33] 0xf794d0  own implementation (rendered above); introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf7aaa0  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf7ba10  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xf7ba48  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0x7c8cc4  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [60] 0xf787a0  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0xf787b0  own implementation (rendered above); introduced by PlantFramework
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
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0xf787c0  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xf7ad1c  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0xf787d0  own implementation (rendered above); introduced by PlantFramework
    //   [101] 0x7ca100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [102] 0x7ca104  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [103] 0x7ca108  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [104] 0x7ca10c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [105] 0x7ca114  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [106] 0x7ca118  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [107] 0x7ca120  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [108] 0x7ca124  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [109] 0x7ca128  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [110] 0x7ca134  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [111] 0xf7ac88  own implementation (rendered above); introduced by PlantFramework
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
