// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantKiwiBeast | VTable: 0x2453af8 (121 virtual slots) | type_info 0x2453ec0 | sizeof: 0x28 (40 bytes)
// C++ name: PlantKiwiBeast
// Inheritance (RTTI primary bases): PlantKiwiBeast -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantKiwiBeast : public PlantFramework {
public:
    // Member Fields (5 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_growthLevel; // +0x10 (PlantKiwiBeast :: long)
    float m_damageTaken; // +0x14 (PlantKiwiBeast :: float)
    uint64_t m_damageRadius; // +0x18 (PlantKiwiBeast :: RtWeakPtr<ComponentDamageRadius>)
    float m_timeOfNextAttack; // +0x20 (PlantKiwiBeast :: float)

    // vtable[0] @ 0xe60f5c (104 bytes, 26 instructions)
    // strings: ["PlantKiwiBeast"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25866a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25866a0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantKiwiBeast", call_1_2, &PlantKiwiBeast_construct_0xe60fc4);
            PlantKiwiBeast_registerClass_0xe6102c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25866a0));
        }
        return x0;
        // 0xe60f5c..0xe60fc4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe610f0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe610f0..0xe610f8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1015770 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantKiwiBeast;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1015770..0x10157a4: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10157a4 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantKiwiBeast;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10157a4..0x10157e0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe61524 (672 bytes, 168 instructions)
    // strings: ["DamageRadius"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        auto call_0_1 = sub_b9285c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
        std::string sso_0 = "DamageRadius";
        auto call_0_6 = sub_e22fa4(call_0_1, &local_20, sp);
        RtWeakPtr_InitNull_0x14d90dc(&local_28);
        RtWeakPtr_CopyAssign_0x14d920c(&local_28, (call_0_6 + 8));
        sub_14d90fc(&local_30, &local_28);
        sub_14d91c8(&this->m_damageRadius, &local_30);
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        x20 = (int64_t)(&this->m_damageRadius);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        this->m_growthLevel = 1;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        KiwiBeastProps* props_6_2 = Get_KiwiBeastProps_0xe61888(this);
        x0 = (int64_t)(props_6_2);
        x8 = (int64_t)(this->m_growthLevel);
        if (((int32_t)(x8)) != 3) {
            if (((int32_t)x8) != 2) {
                goto loc_e616b8;
            }
            goto loc_e616b8;
        }
        loc_e616b8:
        sub_cfb730(x20);
        KiwiBeastProps* props_11_2 = Get_KiwiBeastProps_0xe61888(this);
        x0 = (int64_t)(props_11_2);
        x20 = (int64_t)(props_11_2);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_timeOfNextAttack = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        return x0;
        // 0xe61524..0xe617c4: 168 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (7 unwind)
    }

    // vtable[36] @ 0xe621a0 (164 bytes, 41 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0;
        float s0 = 0.0f;
        auto call_0_1 = sub_12718f0(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) == 0) {
            if (((int32_t)(this->m_plant->m_state)) == 4) {
                KiwiBeastProps* props_2_1 = Get_KiwiBeastProps_0xe61888(this);
                nzcv = arm64_fcmp_nzcv(this->m_damageTaken, props_2_1->GrowthStageTwoDamageLimit); // 0xe621dc
                x0 = (int64_t)(props_2_1);
                s0 = (float)(this->m_damageTaken);
                if (s0 > x0->GrowthStageTwoDamageLimit) {
                    x8 = 3;
                } else {
                    nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(x0) + 0x1c4)); // 0xe621f0
                    if (s0 > *(float*)((char*)(x0) + 0x1c4)) {
                        x8 = 2;
                    } else {
                        x8 = (int64_t)(this->m_growthLevel);
                    }
                }
                if (((int32_t)x8) > ((int32_t)(this->m_growthLevel))) {
                } else {
                    auto call_9_1 = sub_e62294(this);
                    x0 = (int64_t)(call_9_1);
                    if (((x0) & 1) == 0) {
                        loc_e62238:
                        return x0;
                    }
                }
                return sub_e61d44(this);
            }
        }
        goto loc_e62238;
        // 0xe621a0..0xe62244: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x10157e0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_plant->m_state)) != 11);
        // 0x10157e0..0x10157f4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe619e4 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_41_0x7c8834(this);
        this->m_growthLevel = 3;
        auto call_0_2 = sub_e61a20(this);
        this->m_plant->m_state = 11;
        return call_0_2;
        // 0xe619e4..0xe61a20: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe62034 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        this->m_plant->m_state = 4;
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        return props_0_2->vfunc_33();
        // 0xe62034..0xe6206c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xe62a4c (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        this->m_damageTaken = (*(float*)((char*)(arg1) + 0x8) + this->m_damageTaken);
        return sub_7ca164(sret_x8, (*(float*)((char*)(arg1) + 0x8) + this->m_damageTaken), this->m_damageTaken);
        // 0xe62a4c..0xe62a64: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe624e8 (420 bytes, 105 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x19 = (int64_t)(this);
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_e62570;
        }
        loc_e62548: // loop header
        x0 = 0;
        loc_e6254c: // loop header
        return x0;
        loc_e62570:
        x8 = (int64_t)(this->m_plant->m_state);
        if (((int32_t)(x8)) != 11) {
            if (((int32_t)x8) != 10) goto loc_e62548;
            sub_e6268c(this);
            x0 = 1;
            goto loc_e6254c;
        }
        x21 = (int64_t)(call_8_1);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_damageRadius);
        KiwiBeastProps* props_12_2 = Get_KiwiBeastProps_0xe61888(this);
        sub_cfb730(x21, (props_12_2 + 1472));
        x19 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_cfb430(x19);
        x0 = 1;
        goto loc_e6254c;
        // 0xe624e8..0xe6268c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[96] @ 0xe6206c (308 bytes, 77 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)((this->m_plant + 0x9c));
        x9 = (int64_t)(*(int32_t*)((this->m_plant + 0x9c)));
        if (((int32_t)(*(int32_t*)((x0 + 0x9c)))) == 12) {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_damageRadius);
            KiwiBeastProps* props_5_2 = Get_KiwiBeastProps_0xe61888(this);
            x0 = (int64_t)(props_5_2);
            x8 = (int64_t)(this->m_growthLevel);
            if (((int32_t)(x8)) != 3) {
                if (((int32_t)x8) != 2) {
                    goto loc_e6212c;
                }
                goto loc_e6212c;
            }
            loc_e6212c:
            sub_cfb730(x20);
            x0 = (int64_t)(this->m_plant);
            x8 = (int64_t)((this->m_plant + 0x9c));
            x9 = (int64_t)(*(int32_t*)((this->m_plant + 0x9c)));
        }
        if (((int32_t)x9) != 4) {
            *(int32_t*)(x8) = 4;
            PlantAnimRig* props_12_1 = Plant_GetAnimRig_0x783f8c();
            auto vcall_12_2 = props_12_1->vfunc_33();
            x0 = (int64_t)(vcall_12_2);
        }
        return x0;
        // 0xe6206c..0xe621a0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xcfb430 (4 bytes, 1 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1125828(arg0);
        // 0xcfb430..0xcfb434: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb730 (44 bytes, 11 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_cfb75c((arg0 + 376), arg1);
        // 0xcfb730..0xcfb75c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcfb75c (388 bytes, 97 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x28) : ((arg1 + 24) + 1));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x18)) >> 1) : *(int64_t*)((char*)(arg1) + 0x20));
            sub_5afa28((arg0 + 24), v1_1, v1_2);
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
            sub_763274((arg0 + 88), *(int64_t*)((char*)(arg1) + 0x58), *(int64_t*)((char*)(arg1) + 0x60));
            *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
            sub_7638cc((arg0 + 120), *(int64_t*)((char*)(arg1) + 0x78), *(int64_t*)((char*)(arg1) + 0x80));
            sub_763a24((arg0 + 144), *(int64_t*)((char*)(arg1) + 0x90), *(int64_t*)((char*)(arg1) + 0x98));
        } else {
            *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x40)));
            *(__int128*)((char*)(arg0) + 0x30) = *(__int128*)((char*)(arg1) + 0x30);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 80), (arg1 + 80));
        }
        *(uint8_t*)((char*)(arg0) + 0xa8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 176), (arg1 + 176));
        if (arg0 != arg1) {
            auto v4_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0xc8) : ((arg1 + 184) + 1));
            auto v4_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xb8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xc0));
            sub_5afa28((arg0 + 184), v4_1, v4_2);
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            auto v4_4 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? (arg1 + 217) : *(int64_t*)((char*)(arg1) + 0xe8));
            auto v4_5 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0xd8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0xd8)) >> 1) : *(int64_t*)((char*)(arg1) + 0xe0));
            sub_5afa28((arg0 + 216), v4_4, v4_5);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
            sub_763274((arg0 + 256), *(int64_t*)((char*)(arg1) + 0x100), *(int64_t*)((char*)(arg1) + 0x108));
            *(int32_t*)((char*)(arg0) + 0x118) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x118)));
            sub_7635c0((arg0 + 288), *(int64_t*)((char*)(arg1) + 0x120), *(int64_t*)((char*)(arg1) + 0x128));
            sub_763774((arg0 + 312), *(int64_t*)((char*)(arg1) + 0x138), *(int64_t*)((char*)(arg1) + 0x140));
        } else {
            *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
            RtWeakPtr_CopyAssign_0x14d920c((arg0 + 248), (arg1 + 248));
        }
        return arg0;
        // 0xcfb75c..0xcfb8e0: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0xe22fa4 (188 bytes, 47 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e22fa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = ComponentDamageRadius_getRtClass_0xcfab64(arg0);
        auto call_0_2 = sub_8ae4cc(call_0_1, 65, 0);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_63ede0(arg0, call_0_2, sp, arg2);
        RtWeakPtr_Reset_0x14d9154(sp);
        x20 = (int64_t)(call_0_2);
        return x20;
        // 0xe22fa4..0xe23060: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0xe60ef4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantKiwiBeast_getRtClass_0xe60ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25866a0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25866a0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantKiwiBeast", call_1_2, &PlantKiwiBeast_construct_0xe60fc4);
            PlantKiwiBeast_registerClass_0xe6102c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25866a0));
        }
        return x0;
        // 0xe60ef4..0xe60f5c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe60fc4 (104 bytes, 26 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto PlantKiwiBeast_construct_0xe60fc4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(40);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantKiwiBeast;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        return call_0_1;
        // 0xe60fc4..0xe6102c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xe6102c (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantKiwiBeast_registerClass_0xe6102c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantKiwiBeast";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantKiwiBeast_buildSymbols_0xe610f8, 40, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe6102c..0xe610f0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe610f8 (1068 bytes, 267 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantKiwiBeast_buildSymbols_0xe610f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25866a0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6a0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantKiwiBeast", call_1_2, &PlantKiwiBeast_construct_0xe60fc4);
            PlantKiwiBeast_registerClass_0xe6102c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6a0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6a0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x6a0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantKiwiBeast", call_3_2, &PlantKiwiBeast_construct_0xe60fc4);
            PlantKiwiBeast_registerClass_0xe6102c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6a0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_18 = "m_damageRadius";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("RtWeakPtr<ComponentDamageRadius>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("RtWeakPtr<ComponentDamageRadius>") + 0x10);
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_4 = sub_161b22c(arg0, &local_30);
        auto vcall_6_5 = arg0->vfunc_10(3, call_6_4, 0);
        x21 = (int64_t)(vcall_6_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 24, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_30 = "m_timeOfNextAttack";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 32, vcall_12_1);
        sso_30 = "m_damageTaken";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 20, vcall_14_1);
        sso_30 = "m_growthLevel";
        auto vcall_16_1 = arg0->vfunc_7(6, 4);
        auto vcall_16_2 = arg0->vfunc_13(arg1, &sso_30, 16, vcall_16_1);
        x0 = (int64_t)(vcall_16_2);
        return x0;
        // 0xe610f8..0xe61524: 267 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // helper @ 0xe61888 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto Get_KiwiBeastProps_0xe61888(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<KiwiBeastProps>((void*)(x19));
        }
        return x19;
        // 0xe61888..0xe619e4: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe61a20 (804 bytes, 201 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e61a20(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d11 = 0.0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0;
        this->vfunc_75(1, /* sret_x8= */ &local_40) /* PlantFramework::vfunc_75 */;
        local_28 = 0;
        auto call_0_2 = sub_86f340(&local_28, 2, &local_40, -1, -1);
        x0 = (int64_t)(call_0_2);
        if (x20 != x25) {
            x26 = (int64_t)(((char*)(&local_50) + 8));
            x27 = (int64_t)(((char*)(&local_50) + 40));
            s8 = (float)(150.0f);
            s9 = (float)(0.5f);
            s10 = (float)(0.0f);
            d11 = (double)(simd_pack_f32x2(96.0f, 0.0f)); /* rodata 0x1bf7eb0 */
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0x24));
                x9 = (int64_t)(this->m_plant->m_teamFlags);
                x21 = (int64_t)(this->m_plant);
                x22 = (int64_t)(*(int64_t*)(x20));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_e61ae8;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_e61ae8:
                        RtWeakPtr_InitNull_0x14d90dc(&local_10);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x21 + 272));
                        RtWeakPtr_InitNull_0x14d90dc(&local_20);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_10);
                        auto vcall_6_5 = x22->vfunc_93(&local_20);
                        RtWeakPtr_Reset_0x14d9154(&local_20);
                        auto call_6_7 = RtWeakPtr_Reset_0x14d9154(&local_10);
                        x0 = (int64_t)(call_6_7);
                        if ((((int32_t)(((int32_t)(vcall_6_5)))) & 1) != 0) {
                            auto vcall_7_1 = x22->vfunc_97(0);
                            x0 = (int64_t)(vcall_7_1);
                            if (((x0) & 1) != 0) {
                                auto call_8_1 = sub_c4d588(x22);
                                x0 = (int64_t)(call_8_1);
                                if (((x0) & 1) == 0) {
                                    double fv9_1 = simd_pack_f32x2((*(float*)((char*)(x22) + 0x18) + s11), (*(float*)((char*)(x22) + 0x1c) + simd_lane_f32(d11, 1)));
                                    *(float*)(&local_10) = (*(float*)((char*)(x22) + 0x18) + s11);
                                    *(float*)(&local_14) = (*(float*)((char*)(x22) + 0x1c) + simd_lane_f32(d11, 1));
                                    *(float*)(&local_18) = (*(float*)((char*)(x22) + 0x20) + s10);
                                    auto call_9_2 = sub_ce4d8c();
                                    auto call_9_3 = ZombieTosserSubSystem_getRtClass_0x69e624();
                                    auto call_9_4 = sub_aab864(call_9_2, call_9_3);
                                    sub_14d90e4(&local_50, 0);
                                    *(int64_t*)(x26) = 0;
                                    *(int64_t*)((char*)(x26) + 0x8) = 0;
                                    *(int64_t*)((char*)(x26) + 0x10) = 0;
                                    *(int64_t*)(x27) = 0;
                                    *(int64_t*)((char*)(x27) + 0x8) = 0;
                                    *(int32_t*)((char*)(x27) + 0x18) = 0;
                                    *(int64_t*)((char*)(x27) + 0x10) = 0;
                                    auto call_9_6 = sub_69f640(call_9_4, x22, &local_10, &local_50, 1, this->m_plant, d8, d9);
                                    x22 = (int64_t)(((int32_t)(call_9_6)));
                                    if (((local_58) & 1) != 0) {
                                        operator_delete@plt(local_68);
                                    }
                                    auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_50);
                                    x0 = (int64_t)(call_11_1);
                                    if ((((int32_t)x22) & 1) != 0) {
                                        auto vcall_12_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
                                        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                                        x0 = (int64_t)(vcall_12_1);
                                        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                                        x21 = (int64_t)(*(int64_t*)((char*)(vcall_12_1) + 0x8));
                                        x22 = (int64_t)(*(int64_t*)(0x2513070));
                                        x23 = (int64_t)(*(int64_t*)(vcall_12_1));
                                        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                                            do {
                                                auto vcall_13_1 = x23->vfunc_5(0);
                                                x0 = (int64_t)(vcall_13_1);
                                                x23 = (int64_t)((x23 + 48));
                                            } while (x21 != x23);
                                            x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                                        }
                                        *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                                        if ((((int32_t)x8) - 1) == 0) {
                                            auto call_16_1 = sub_96c98c(x22);
                                            x0 = (int64_t)(call_16_1);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x25);
        }
        if (x20 != 0) {
            auto call_20_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_20_1);
        }
        return x0;
        // 0xe61a20..0xe61d44: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 40 basic blocks (6 unwind)
    }

    // helper @ 0xe61d44 (752 bytes, 188 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e61d44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        float s0 = 0.0f;
        int64_t local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a8 = 0;
        this->m_plant->m_state = ((int32_t)(arg1));
        x0 = (int64_t)(this->m_plant);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x1)) != 4) {
            if (((int32_t)x1) != 12) {
                if (((int32_t)x1) != 10) goto loc_e61f50;
                PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c();
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_30, &local_28);
                std::string sso_10 = "onAnimStoppedCallback";
                sub_6fdddc(&local_90, &local_30, &sso_10);
                props_3_1->vfunc_34(&local_90);
                if (((local_98) & 1) != 0) {
                    operator_delete@plt(local_a8);
                }
                RtWeakPtr_Reset_0x14d9154(&local_90);
                RtWeakPtr_Reset_0x14d9154(&local_30);
                auto call_7_2 = RtWeakPtr_Reset_0x14d9154(&local_28);
                x0 = (int64_t)(call_7_2);
                goto loc_e61f50;
            }
            KiwiBeastProps* props_8_1 = Get_KiwiBeastProps_0xe61888(this);
            nzcv = arm64_fcmp_nzcv(this->m_damageTaken, props_8_1->GrowthStageTwoDamageLimit); // 0xe61e54
            x0 = (int64_t)(props_8_1);
            s0 = (float)(this->m_damageTaken);
            if (s0 <= x0->GrowthStageTwoDamageLimit) goto loc_e61e78;
            x8 = 3;
            goto loc_e61e90;
        }
        PlantAnimRig* props_10_1 = Plant_GetAnimRig_0x783f8c();
        auto vcall_10_2 = props_10_1->vfunc_33();
        x0 = (int64_t)(vcall_10_2);
        loc_e61f50:
        return x0;
        loc_e61e78:
        nzcv = arm64_fcmp_nzcv(s0, *(float*)((char*)(x0) + 0x1c4)); // 0xe61e7c
        if (s0 > *(float*)((char*)(x0) + 0x1c4)) {
            x8 = 2;
        } else {
            x8 = (int64_t)(this->m_growthLevel);
        }
        loc_e61e90:
        this->m_growthLevel = ((int32_t)x8);
        PlantAnimRig* props_14_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_8, sp);
        sso_10 = "onAnimStoppedCallback";
        sub_6fdddc(&local_38, &local_8, &sso_10);
        sub_e62848(props_14_1, &local_38, this->m_growthLevel);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_18_3 = sub_e61a20(this);
        x0 = (int64_t)(call_18_3);
        goto loc_e61f50;
        // 0xe61d44..0xe62034: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0xe62294 (596 bytes, 149 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e62294(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        local_18 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_damageRadius, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(&this->m_damageRadius);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_e62318;
            }
        }
        x21 = 0;
        loc_e62318:
        RtWeakPtr_Reset_0x14d9154(sp);
        x21->vfunc_19(&local_18);
        local_0 = 0;
        local_8 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        x20->vfunc_18(sp);
        if (x20 == x8) {
            x0 = (int64_t)(local_0);
            if (x0 == local_8) goto loc_e6245c;
        }
        x21 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->m_timeOfNextAttack); // 0xe62408
        x0 = (int64_t)(local_0);
        x19 = (int64_t)((((TimeMgr*)(x21))->m_curTime >= this->m_timeOfNextAttack));
        if (x0 != 0) {
            loc_e62414: // loop header
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_e62420: // loop header
        if (x20 != 0) {
            operator_delete@plt(x20);
        }
        return ((int32_t)x19);
        loc_e6245c:
        x19 = 0;
        if (x0 != 0) goto loc_e62414;
        goto loc_e62420;
        // 0xe62294..0xe624e8: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0xe6268c (444 bytes, 111 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e6268c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, &this->m_damageRadius, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(&this->m_damageRadius);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_e62704;
            }
        }
        x21 = 0;
        loc_e62704:
        RtWeakPtr_Reset_0x14d9154(sp);
        KiwiBeastProps* props_4_2 = Get_KiwiBeastProps_0xe61888(this);
        x0 = (int64_t)(props_4_2);
        x8 = (int64_t)(this->m_growthLevel);
        if (((int32_t)(x8)) != 3) {
            if (((int32_t)x8) != 2) {
                goto loc_e62740;
            }
            goto loc_e62740;
        }
        loc_e62740:
        sub_cfb730(x21);
        x21 = (int64_t)RtWeakPtr_Resolve(x20);
        sub_cfb430(x20);
        KiwiBeastProps* props_13_3 = Get_KiwiBeastProps_0xe61888(this);
        x0 = (int64_t)(props_13_3);
        x20 = (int64_t)(props_13_3);
        x21 = (int64_t)TimeMgr::GetInstance();
        this->m_timeOfNextAttack = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x28));
        return x0;
        // 0xe6268c..0xe62848: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xe62848 (516 bytes, 129 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e62848(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        sub_e639bc(arg0, ((int32_t)(arg2)), /* sret_x8= */ &local_8);
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e629fc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_e6290c;
                goto loc_e6291c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_e6290c:
            memcpy@plt(x23, x22, x21);
            loc_e6291c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(arg0, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)x20) != -1) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x24c))) != 14) {
                *(double*)((arg0 + 588)) = 7e-323;
            }
            x19 = 1;
            if (((local_8) & 1) != 0) {
                loc_e629b0: // loop header
                operator_delete@plt(local_18);
            }
            loc_e629b8: // loop header
            return ((int32_t)x19);
        }
        x19 = 0;
        if (((local_8) & 1) != 0) goto loc_e629b0;
        goto loc_e629b8;
        loc_e629fc:
        throw_length_error_0x5ac64c();
        // 0xe62848..0xe62a4c: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // helper @ 0xe639bc (660 bytes, 165 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e639bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        std::string sso_30 = "growth_stage";
        std_to_string@plt(*(int32_t*)((char*)(arg0) + 0x424), /* sret_x8= */ &local_18);
        auto call_0_2 = sub_60fb50(&sso_30, ((((local_18) & 1) == 0) ? (&local_18 | 1) : local_28), ((((local_18) & 1) == 0) ? ((uint64_t)(local_18) >> 1) : local_20));
        *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(call_0_2) + 0x10);
        *(__int128*)(sret_x8) = *(__int128*)(call_0_2);
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)(call_0_2) = 0;
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((local_18) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x424)))))) >= 2) {
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 24322;
            std_to_string@plt((((int32_t)x20) - 1), /* sret_x8= */ sp);
            auto call_5_2 = sub_60fb50(&local_18, ((((local_0) & 1) == 0) ? (sp | 1) : local_10), ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            local_40 = (int64_t)(*(int64_t*)((char*)(call_5_2) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(call_5_2);
            *(int64_t*)((char*)(call_5_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_5_2) + 0x10) = 0;
            *(int64_t*)(call_5_2) = 0;
            auto call_5_3 = sub_60fb50(sret_x8, ((((local_30) & 1) == 0) ? (&local_30 | 1) : *(int64_t*)((char*)(call_5_2) + 0x10)), ((((local_30) & 1) == 0) ? ((uint64_t)(local_30) >> 1) : local_38));
            x0 = (int64_t)(call_5_3);
            if (((local_30) & 1) != 0) goto loc_e63b6c;
            if (((local_0) & 1) != 0) goto loc_e63b7c;
            loc_e63b30: // loop header
            if (((local_18) & 1) != 0) {
                loc_e63b38: // loop header
                auto call_8_1 = operator_delete@plt(local_28);
                x0 = (int64_t)(call_8_1);
            }
        }
        loc_e63b40: // loop header
        *(int32_t*)((char*)(arg0) + 0x424) = ((int32_t)x20);
        return x0;
        loc_e63b6c:
        auto call_11_1 = operator_delete@plt(local_40);
        x0 = (int64_t)(call_11_1);
        if (((local_0) & 1) == 0) goto loc_e63b30;
        loc_e63b7c:
        auto call_12_1 = operator_delete@plt(local_10);
        x0 = (int64_t)(call_12_1);
        if (((local_18) & 1) != 0) goto loc_e63b38;
        goto loc_e63b40;
        // 0xe639bc..0xe63c50: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (6 unwind)
    }

    // helper @ 0x1125828 (116 bytes, 29 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x160) = (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        return (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        // 0x1125828..0x112589c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2453af8) ---
    //   [0] 0xe60f5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe610f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1015770  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x10157a4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe61524  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xe621a0  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x10157e0  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe619e4  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe62034  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0xe62a4c  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x7c8e18  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xe624e8  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xe6206c  own implementation (rendered above); introduced by PlantFramework
    //   [97] 0x7ca0f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [98] 0x7ca0f4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [99] 0x7ca0f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [100] 0x7ca0fc  inherited, implemented by PlantFramework; introduced by PlantFramework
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
