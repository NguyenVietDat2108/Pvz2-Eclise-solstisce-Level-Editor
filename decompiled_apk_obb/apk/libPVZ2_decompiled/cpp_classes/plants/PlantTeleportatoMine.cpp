// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantTeleportatoMine | VTable: 0x24859e8 (121 virtual slots) | type_info 0x2485db0 | sizeof: 0x40 (64 bytes)
// C++ name: PlantTeleportatoMine
// Inheritance (RTTI primary bases): PlantTeleportatoMine -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantTeleportatoMine : public PlantFramework {
public:
    // Member Fields (8 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_startArmingAnimStartTime; // +0x10 (PlantTeleportatoMine :: float)
    float m_armingLoopEndTime; // +0x14 (PlantTeleportatoMine :: float)
    float m_timeToStartDisapearing; // +0x18 (PlantTeleportatoMine :: float)
    float m_timeToStartWarpIn; // +0x1c (PlantTeleportatoMine :: float)
    int64_t m_warpingZombies; // +0x20 (PlantTeleportatoMine :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_warpingZombies_end; // +0x28 (PlantTeleportatoMine::m_warpingZombies.__end_ :: int64_t)
    uint64_t m_explodeRadius; // +0x38 (PlantTeleportatoMine :: RtWeakPtr<ComponentDamageRadius>)

    // vtable[0] @ 0xfff85c (104 bytes, 26 instructions)
    // strings: ["PlantTeleportatoMine"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588260));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588260) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantTeleportatoMine", call_1_2, &PlantTeleportatoMine_construct_0xfff8c4);
            PlantTeleportatoMine_registerClass_0xfff98c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588260));
        }
        return x0;
        // 0xfff85c..0xfff8c4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfffa58 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfffa58..0xfffa60: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1027638 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantTeleportatoMine;
        RtWeakPtr_Reset_0x14d9154(&this->m_explodeRadius);
        x21 = (int64_t)(this->m_warpingZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_warpingZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_warpingZombies);
                goto loc_1027698;
            }
            x0 = (int64_t)(x21);
            loc_1027698:
            this->m_warpingZombies_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1027638..0x10276b4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10276b4 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantTeleportatoMine;
        RtWeakPtr_Reset_0x14d9154(&this->m_explodeRadius);
        x21 = (int64_t)(this->m_warpingZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_warpingZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_warpingZombies);
                goto loc_1027714;
            }
            x0 = (int64_t)(x21);
            loc_1027714:
            this->m_warpingZombies_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10276b4..0x1027738: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1000048 (1380 bytes, 345 instructions)
    // strings: ["ExplodeRadius","PlantAnimRig_TeleportatoMine","attack_start"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_b9285c(this->m_plant);
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_plant->m_thisPtr);
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &local_10);
            std::string sso_30 = "ExplodeRadius";
            auto call_1_6 = sub_e22fa4(call_1_1, &local_18, &sso_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (call_1_6 + 8));
            sub_14d90fc(&local_28, &local_20);
            sub_14d91c8(&this->m_explodeRadius, &local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x20 = (int64_t)(&this->m_explodeRadius);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
            x22 = (int64_t)RtWeakPtr_Resolve(sp);
            sub_cb7fa0((x22 + 176), 5, /* sret_x8= */ &local_8);
            x22 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x22 != 0) {
                auto call_16_1 = PowerPropsDamageRadius_getRtClass_0x13bc0bc();
                auto vcall_16_2 = x22->vfunc_4(call_16_1);
                x8 = (int64_t)(((((vcall_16_2) & 1) != 0) ? x22 : 0));
            } else {
                x8 = 0;
            }
            sub_cfb730(x21, (x8 + 64));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
            x21 = (int64_t)RtWeakPtr_Resolve(x20);
            auto call_22_2 = sub_64be3c(this->m_plant);
            *(int32_t*)((char*)(x20) + 0x170) = ((int32_t)(call_22_2));
            TeleportatoMineProps* props_22_3 = Get_TeleportatoMineProps_0x10005ac(this);
            PlantAnimRig* props_22_4 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x0 = (int64_t)(props_22_4);
            x20 = (int64_t)(props_22_3);
            x21 = (int64_t)(props_22_4);
            if (x0 != 0) {
                x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_TeleportatoMine>((void*)(x21));
            }
            sso_30 = "attack_start";
            auto call_26_1 = sub_9dde68(x0, &sso_30);
            x0 = (int64_t)(call_26_1);
            d8 = (double)(call_26_1);
            x21 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            s9 = (float)(*(float*)((char*)(x20) + 0x1c4));
            if (x21 == 0) {
                auto call_29_1 = operator_new@plt(104);
                auto call_29_2 = memset@plt(call_29_1, 0, 104);
                *(int64_t*)((char*)(x22) + 0x10) = call_29_1;
                *(int64_t*)(call_29_1) = &vtable_TimeMgr;
                x0 = (int64_t)(call_29_2);
                x21 = (int64_t)(call_29_1);
            }
            this->m_startArmingAnimStartTime = ((s9 + *(float*)((char*)(x21) + 0x24)) - s8);
            float fv30_1 = (((s9 + *(float*)((char*)(x21) + 0x24)) + *(float*)((char*)(x20) + 0x1f8)) + *(float*)((char*)(x20) + 0x1fc));
            this->m_armingLoopEndTime = (fv30_1 + *(float*)((char*)(x20) + 0x200));
            float fv30_2 = (((s9 + *(float*)((char*)(x21) + 0x24)) + *(float*)((char*)(x20) + 0x1f8)) + *(float*)((char*)(x20) + 0x1fc));
            this->m_timeToStartDisapearing = ((s9 + *(float*)((char*)(x21) + 0x24)) + *(float*)((char*)(x20) + 0x1f8));
            this->m_timeToStartWarpIn = fv30_2;
            this->m_plant->m_state = 10;
        }
        return x0;
        // 0x1000048..0x10005ac: 345 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 62 basic blocks (12 unwind)
    }

    // vtable[36] @ 0x1000b28 (480 bytes, 120 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x8 = (int64_t)(*(int32_t*)((this->m_plant + 0x9c)));
            x21 = (int64_t)((this->m_plant + 0x9c));
            if (((int32_t)(x8)) == 10) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_startArmingAnimStartTime); // 0x1000b98
                if (((TimeMgr*)(x20))->m_curTime >= this->m_startArmingAnimStartTime) {
                    auto call_5_1 = sub_10007bc(this, 11);
                    x0 = (int64_t)(call_5_1);
                    x21 = (int64_t)((this->m_plant + 156));
                }
                x8 = (int64_t)(*(int32_t*)(x21));
            }
            if (((int32_t)x8) == 12) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_timeToStartDisapearing); // 0x1000c00
                if (((TimeMgr*)(x20))->m_curTime >= this->m_timeToStartDisapearing) {
                    *(int32_t*)(x21) = 13;
                    auto call_11_1 = sub_1001168(this);
                    x0 = (int64_t)(call_11_1);
                    x21 = (int64_t)((this->m_plant + 156));
                }
            }
            x8 = (int64_t)(*(int32_t*)(x21));
            if (((int32_t)(x8)) == 13) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_timeToStartWarpIn); // 0x1000c6c
                if (((TimeMgr*)(x20))->m_curTime >= this->m_timeToStartWarpIn) {
                    *(int32_t*)(x21) = 14;
                    auto call_16_1 = sub_1001240(this);
                    x0 = (int64_t)(call_16_1);
                    x21 = (int64_t)((this->m_plant + 156));
                }
                x8 = (int64_t)(*(int32_t*)(x21));
            }
            if (((int32_t)x8) == 14) {
                x20 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_armingLoopEndTime); // 0x1000cd8
                if (((TimeMgr*)(x20))->m_curTime >= this->m_armingLoopEndTime) goto loc_1000cf0;
            }
        }
        return x0;
        loc_1000cf0:
        return sub_10007bc(this, 15);
        // 0x1000b28..0x1000d08: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // vtable[57] @ 0x1000d1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 7;
        // 0x1000d1c..0x1000d24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0xffffec (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_87() /* PlantTeleportatoMine::vfunc_87 */;
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0xffffec..0x1000010: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1000024 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(this->m_plant->m_state)) | 1))) == 11);
        // 0x1000024..0x100003c: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[64] @ 0x100003c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_87() /* PlantTeleportatoMine::vfunc_87 */;
        // 0x100003c..0x1000048: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x1000010 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((uint64_t)(((int32_t)(this->m_plant->m_state))) > (uint64_t)(11));
        // 0x1000010..0x1000024: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0x1001884 (348 bytes, 87 instructions)
    // strings: ["attack_start","attack_end"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x22 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x23 = (int64_t)(((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)) + v0_1));
        x24 = (int64_t)(v0_1);
        if (x24 >= 12) {
            x0 = (int64_t)(x22);
            x8 = (int64_t)(x24);
            x20 = (int64_t)("attack_start");
            loc_10018d0: // loop header
            if ((x8 - 11) != 0) {
                auto call_3_1 = memchr@plt(x0, 97);
                x0 = (int64_t)(call_3_1);
                x21 = (int64_t)(call_3_1);
                if (x0 != 0) {
                    auto call_4_1 = memcmp@plt(x21, x20, 12);
                    x0 = (int64_t)(call_4_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x23 - (x21 + 1)));
                        if ((x23 - x0) >= 12) goto loc_10018d0;
                        goto loc_1001940;
                    }
                    if (x21 != x23) {
                        if ((x21 - x22) != -1) {
                            return sub_10007bc(this, 12);
                        }
                    }
                }
            }
        }
        loc_1001940:
        if (x24 >= 10) {
            x0 = (int64_t)(x22);
            x20 = (int64_t)("attack_end");
            loc_1001954: // loop header
            if ((x24 - 9) != 0) {
                auto call_13_1 = memchr@plt(x0, 97);
                x0 = (int64_t)(call_13_1);
                x21 = (int64_t)(call_13_1);
                if (x0 != 0) {
                    auto call_14_1 = memcmp@plt(x21, x20, 10);
                    x0 = (int64_t)(call_14_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x24 = (int64_t)((x23 - (x21 + 1)));
                        if ((x23 - x0) >= 10) goto loc_1001954;
                        goto loc_10019cc;
                    }
                    if (x21 != x23) {
                        if ((x21 - x22) != -1) {
                            this->m_plant->m_state = 16;
                            return sub_1001590(this);
                        }
                    }
                }
            }
        }
        loc_10019cc:
        return x0;
        // 0x1001884..0x10019e0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x86ea20 (368 bytes, 92 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ea20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86eb90);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        sub_8721ec((sp + 8), &local_38);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86eb08;
            }
            x0 = (int64_t)(arg0);
            loc_86eb08:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ea20..0x86eb90: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0x871320 (28 bytes, 7 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_871320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_EntityFinder_BoardEntitySorter_ClosestByColumn;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg1);
        return;
        // 0x871320..0x87133c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9b4bfc (360 bytes, 90 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9b4bfc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x10)) {
            x22 = (int64_t)((arg1 + 8));
            loc_9b4c38: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, x22);
            auto call_2_3 = sub_5ab660((x20 + 8), &local_8);
            auto call_2_4 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_2_4);
            if ((((int32_t)(((int32_t)(call_2_3)))) & 1) == 0) {
                x20 = (int64_t)((x20 + 40));
                if (x20 != *(int64_t*)((char*)(arg0) + 0x18)) goto loc_9b4c38;
                goto loc_9b4d20;
            }
            ZombieAnimRig* props_5_1 = Zombie_GetAnimRig_0x6de754(arg1);
            sub_153bc90(&local_8, 1);
            sub_9e06dc(props_5_1, &local_8);
            x8 = (int64_t)((x20 + 40));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x8 != x22) {
                do {
                    sub_14d91c8(x20, (x20 + 40));
                    auto call_6_2 = sub_14d91c8((x20 + 8), (x20 + 48));
                    *(__int128*)((char*)(x20) + 0x10) = *(__int128*)((char*)(x20) + 0x38);
                    *(int32_t*)((char*)(x20) + 0x20) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x48)));
                    bool cond_6 = ((x20 + 80) != x22);
                    x0 = (int64_t)(call_6_2);
                    int64_t prev_x20_6 = x20;
                    x20 = (int64_t)((x20 + 40));
                    x21 = (int64_t)((prev_x20_6 + 40));
                } while (cond_6);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                x20 = (int64_t)(x21);
                if (x8 == x20) goto loc_9b4d1c;
            }
            do {
                RtWeakPtr_Reset_0x14d9154((x8 - 32));
                auto call_8_2 = RtWeakPtr_Reset_0x14d9154((x8 - 40));
                x0 = (int64_t)(call_8_2);
                x8 = (int64_t)((x8 - 40));
            } while (x20 != x8);
            loc_9b4d1c:
            *(int64_t*)((char*)(arg0) + 0x18) = x20;
        }
        loc_9b4d20:
        return x0;
        // 0x9b4bfc..0x9b4d64: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xc3574c (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3574c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xc3574c..0xc35750: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc3ec70 (276 bytes, 69 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ec70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xc3ec88
        x0 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0xc3eca0
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            s9 = (float)(3.4028235e+38f);
            if (farg0 != s9) {
                x20 = (int64_t)TimeMgr::GetInstance();
                s9 = (float)((((TimeMgr*)(x20))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0xd))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0xd4), s9); // 0xc3ecf8
                if (*(float*)((char*)(x21) + 0xd4) >= s9) {
                    loc_c3ed64:
                    *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0xc0000)));
                    return x0;
                }
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(x21) + 0xd4) = s9;
            *(int32_t*)((char*)(x21) + 0xd0) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0xd) = 1;
            auto call_9_1 = sub_c4987c(arg0, 13);
            x0 = (int64_t)(call_9_1);
        }
        goto loc_c3ed64;
        // 0xc3ec70..0xc3ed84: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc3ed84 (276 bytes, 69 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3ed84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0;
        float s9 = 0.0f;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0xc3ed9c
        x0 = (int64_t)(arg0);
        if (fx0 > 0.0f) {
            nzcv = arm64_fcmp_nzcv(farg0, 3.4028235e+38f); // 0xc3edb4
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            s9 = (float)(3.4028235e+38f);
            if (farg0 != s9) {
                x20 = (int64_t)TimeMgr::GetInstance();
                s9 = (float)((((TimeMgr*)(x20))->m_curTime + farg0));
            }
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x29))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x21) + 0x294), s9); // 0xc3ee0c
                if (*(float*)((char*)(x21) + 0x294) >= s9) {
                    loc_c3ee78:
                    *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0xc0000)));
                    return x0;
                }
            }
            x20 = (int64_t)TimeMgr::GetInstance();
            *(float*)((char*)(x21) + 0x294) = s9;
            *(int32_t*)((char*)(x21) + 0x290) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x29) = 1;
            auto call_9_1 = sub_c4987c(arg0, 41);
            x0 = (int64_t)(call_9_1);
        }
        goto loc_c3ee78;
        // 0xc3ed84..0xc3ee98: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xc496b4 (124 bytes, 31 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c496b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        double d8 = 0.0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)(arg1));
        if (x21 != *(int64_t*)((char*)(arg1) + 0x8)) {
            x22 = 1;
            d8 = (double)(simd_splat_gpr(0x7f7fffff));
            do {
                *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + (*(int32_t*)(x21) << 4)) = d8;
                *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = ((int32_t)x22);
                *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + *(int32_t*)(x21)) = 0;
                auto call_2_1 = sub_c4bc48(arg0, *(int32_t*)(x21));
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)((x21 + 0x4));
            } while (x21 != *(int64_t*)((char*)(arg1) + 0x8));
        }
        return x0;
        // 0xc496b4..0xc49730: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0xcfb434 (44 bytes, 11 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0cdb4ec-0d161dc.asm | functions_cpp/libPVZ2_0cdb4ec-0d161dc.cpp
    static auto sub_cfb434(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1125828(arg0);
        return arg0->vfunc_14();
        // 0xcfb434..0xcfb460: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0xda16a4 (404 bytes, 101 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0d8b960-0dc62ec.asm | functions_cpp/libPVZ2_0d8b960-0dc62ec.cpp
    static auto sub_da16a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10))) >> 3) * 0xcccccccccccccccd);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(v0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (((int32_t)(x8)) >= 1) {
            x25 = 40;
            x26 = (int64_t)(((int32_t)(x8)));
            loc_da170c:
            x27 = (int64_t)((x26 - 1));
            x21 = (int64_t)RtWeakPtr_Resolve((x22 + ((x26 - 1) * x25)));
            x0 = (int64_t)(call_7_1);
            if (x21 != arg1) {
                if (x26 >= 2) goto loc_da1704;
                goto loc_da17ec;
            }
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x27 * x25)));
            x22 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x10) + (x27 * x25)) + 40));
            x28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if ((x21 + 40) != x28) {
                do {
                    auto call_11_1 = sub_14d91c8(x21, (x21 + 40));
                    *(__int128*)((char*)(x21) + 0x8) = *(__int128*)((char*)(x21) + 0x30);
                    *(__int128*)((char*)(x21) + 0x18) = *(__int128*)((char*)(x21) + 0x40);
                    bool cond_11 = ((x21 + 80) != x28);
                    x0 = (int64_t)(call_11_1);
                    int64_t prev_x21_11 = x21;
                    x21 = (int64_t)((x21 + 40));
                    x23 = (int64_t)((prev_x21_11 + 40));
                } while (cond_11);
                x21 = (int64_t)(x23);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x22 == x21) goto loc_da17e0;
            }
            do {
                auto call_13_1 = RtWeakPtr_Reset_0x14d9154((x22 - 40));
                x0 = (int64_t)(call_13_1);
                x22 = (int64_t)((x22 - 40));
            } while (x21 != x22);
            loc_da17e0:
            *(int64_t*)((char*)(arg0) + 0x18) = x21;
            if (x26 >= 2) goto loc_da1704;
        }
        loc_da17ec:
        return x0;
        loc_da1704: // loop header
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x26 = (int64_t)(x27);
        goto loc_da170c;
        // 0xda16a4..0xda1838: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0xe14174 (296 bytes, 74 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e14174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x18) != *(int64_t*)((char*)(x0) + 0x10)) {
            x21 = (int64_t)((x1 + 8));
            loc_e141ac: // loop header
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x21);
            auto call_2_3 = sub_5ab660(x20, sp);
            auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_2_4);
            if ((((int32_t)(((int32_t)(call_2_3)))) & 1) == 0) {
                x20 = (int64_t)((x20 + 32));
                if (x20 != *(int64_t*)((char*)(arg0) + 0x18)) goto loc_e141ac;
                goto loc_e14258;
            }
            x21 = (int64_t)((x20 + 32));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x21 != x24) {
                do {
                    auto call_6_1 = sub_14d91c8(x20, (x20 + 32));
                    *(int64_t*)((char*)(x20) + 0x8) = *(int64_t*)((char*)(x20) + 0x28);
                    *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x20) + 0x30);
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x38)));
                    bool cond_6 = ((x20 + 64) != x24);
                    x0 = (int64_t)(call_6_1);
                    int64_t prev_x20_6 = x20;
                    x20 = (int64_t)((x20 + 32));
                    x22 = (int64_t)((prev_x20_6 + 32));
                } while (cond_6);
                x20 = (int64_t)(x22);
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x21 == x20) goto loc_e14254;
            }
            do {
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154((x21 - 32));
                x0 = (int64_t)(call_8_1);
                x21 = (int64_t)((x21 - 32));
            } while (x20 != x21);
            loc_e14254:
            *(int64_t*)((char*)(arg0) + 0x18) = x20;
        }
        loc_e14258:
        return x0;
        // 0xe14174..0xe1429c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe1429c (300 bytes, 75 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e1429c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (*(int64_t*)((char*)(x0) + 0x38) != *(int64_t*)((char*)(x0) + 0x30)) {
            x20 = (int64_t)((x1 + 8));
            loc_e142d4: // loop header
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, x20);
            auto call_2_3 = sub_5ab660((x23 + 24), sp);
            auto call_2_4 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_2_4);
            if ((((int32_t)(((int32_t)(call_2_3)))) & 1) == 0) {
                x23 = (int64_t)((x23 + 32));
                if (x23 != *(int64_t*)((char*)(arg0) + 0x38)) goto loc_e142d4;
                goto loc_e14384;
            }
            x8 = (int64_t)((x23 + 32));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x8 != x20) {
                do {
                    *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x23) + 0x30);
                    *(__int128*)(x23) = *(__int128*)((char*)(x23) + 0x20);
                    auto call_6_1 = sub_14d91c8((x23 + 24), (x23 + 56));
                    bool cond_6 = ((x23 + 64) != x20);
                    x0 = (int64_t)(call_6_1);
                    x21 = (int64_t)((x23 + 32));
                    x23 = (int64_t)((x23 + 32));
                } while (cond_6);
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                x23 = (int64_t)(x21);
                if (x8 == x23) goto loc_e14380;
            }
            do {
                auto call_8_1 = RtWeakPtr_Reset_0x14d9154((x8 - 8));
                x0 = (int64_t)(call_8_1);
                x8 = (int64_t)((x8 - 32));
            } while (x23 != x8);
            loc_e14380:
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
        }
        loc_e14384:
        return x0;
        // 0xe1429c..0xe143c8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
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

    // helper @ 0xe382f8 (252 bytes, 63 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e382f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 == *(int64_t*)((char*)(arg0) + 0x18)) {
        } else {
            loc_e38368:
            auto call_3_1 = sub_5ab660(&local_10, x20);
            if (((call_3_1) & 1) == 0) goto loc_e38358;
            goto loc_e38380;
        }
        do {
            x20 = 0;
            loc_e38380:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_6_2);
            if (x20 != 0) {
                *(int64_t*)((char*)(x20) + 0x78) = 0x500000000;
            }
            return x0;
            loc_e38358: // loop header
            x20 = (int64_t)((x20 + 128));
        } while (x20 == *(int64_t*)((char*)(arg0) + 0x18));
        goto loc_e38368;
        // 0xe382f8..0xe383f4: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0xfff7f4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantTeleportatoMine_getRtClass_0xfff7f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588260));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588260) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantTeleportatoMine", call_1_2, &PlantTeleportatoMine_construct_0xfff8c4);
            PlantTeleportatoMine_registerClass_0xfff98c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588260));
        }
        return x0;
        // 0xfff7f4..0xfff85c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfff8c4 (200 bytes, 50 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto PlantTeleportatoMine_construct_0xfff8c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(64);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantTeleportatoMine;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 56));
        return call_0_1;
        // 0xfff8c4..0xfff98c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0xfff98c (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantTeleportatoMine_registerClass_0xfff98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantTeleportatoMine";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantTeleportatoMine_buildSymbols_0xfffa60, 64, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfff98c..0xfffa58: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfffa60 (1420 bytes, 355 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantTeleportatoMine_buildSymbols_0xfffa60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588260));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x260) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantTeleportatoMine", call_1_2, &PlantTeleportatoMine_construct_0xfff8c4);
            PlantTeleportatoMine_registerClass_0xfff98c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x260));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x260));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x260) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantTeleportatoMine", call_3_2, &PlantTeleportatoMine_construct_0xfff8c4);
            PlantTeleportatoMine_registerClass_0xfff98c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x260));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_40 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_40);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        local_20 = 0;
        local_28 = 0;
        local_20 = 30;
        local_0 = 0;
        local_10 = 0;
        std::string sso_20 = "m_explodeRadius";
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("RtWeakPtr<ComponentDamageRadius>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("RtWeakPtr<ComponentDamageRadius>") + 0x10);
        sub_161b388(sp, /* sret_x8= */ &local_40);
        auto call_6_4 = sub_161b22c(arg0, &local_40);
        auto vcall_6_5 = arg0->vfunc_10(3, call_6_4, 0);
        x21 = (int64_t)(vcall_6_5);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_20, 56, x21);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_12_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_12_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
        *(__int128*)((char*)(call_12_1) + 0xa) = *(__int128*)((char*)("m_startArmingAnimStartTime") + 0xa);
        *(__int128*)(call_12_1) = *(__int128*)("m_startArmingAnimStartTime");
        *(uint8_t*)((char*)(call_12_1) + 0x1a) = 0;
        auto vcall_12_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 16, vcall_12_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_armingLoopEndTime";
        auto vcall_14_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 20, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        local_50 = (int64_t)(call_16_1);
        *(__int128*)(&local_40) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_16_1) + 0x10) = *(int64_t*)((char*)("m_timeToStartDisapearing") + 0x10);
        *(__int128*)(call_16_1) = *(__int128*)("m_timeToStartDisapearing");
        *(uint8_t*)((char*)(call_16_1) + 0x18) = 0;
        auto vcall_16_2 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &local_40, 24, vcall_16_2);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        sso_40 = "m_timeToStartWarpIn";
        auto vcall_18_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_40, 28, vcall_18_1);
        sso_40 = "m_warpingZombies";
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_20_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_20_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_20_1) + 0xe) = *(__int128*)((char*)("std::vector<RtWeakPtr<Zombie>>") + 0xe);
        *(__int128*)(call_20_1) = *(__int128*)("std::vector<RtWeakPtr<Zombie>>");
        *(uint8_t*)((char*)(call_20_1) + 0x1e) = 0;
        auto call_20_2 = sub_c13864(arg0, &local_20);
        auto vcall_20_3 = arg0->vfunc_13(arg1, &sso_40, 32, call_20_2);
        x0 = (int64_t)(vcall_20_3);
        if (((local_20) & 1) != 0) {
            auto call_21_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xfffa60..0xffffec: 355 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 51 basic blocks (9 unwind)
    }

    // helper @ 0x10005ac (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto Get_TeleportatoMineProps_0x10005ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<TeleportatoMineProps>((void*)(x19));
        }
        return x19;
        // 0x10005ac..0x1000708: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x10007bc (876 bytes, 219 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_10007bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_10e = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_f8 = 0;
        this->m_plant->m_state = ((int32_t)(arg1));
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)((((int32_t)(arg1)) - 11));
        x19 = (int64_t)(this);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(5)) {
            x20 = (int64_t)(&local_f8);
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8988) + (x8 << 2)) + g_data_0x1bf8988)))))) { // jump table @ 0x1bf8988
                case 0: goto loc_1000810;
                case 1: goto loc_100097c;
                case 2: goto loc_1000970;
                case 3: goto loc_1000a14;
                case 4: goto loc_10008c0;
                case 5: goto loc_1000a20;
                default: goto loc_1000a28;
            }
            loc_1000810:
            PlantAnimRig* props_2_1 = Plant_GetAnimRig_0x783f8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            local_f8 = 0;
            local_100 = 0;
            local_108 = 0;
            local_f8 = 42;
            *(__int128*)((char*)(x20) + 0x1) = *(__int128*)("onAnimStoppedCallback");
            *(int64_t*)((char*)(x20) + 0xe) = *(int64_t*)((char*)("onAnimStoppedCallback") + 0xd);
            local_10e = 0;
            sub_6fdddc(&local_a0, &local_28, &local_f8);
            sub_1000d24(props_2_1, &local_a0);
            if (((local_a8) & 1) != 0) {
                operator_delete@plt(local_b8);
            }
            RtWeakPtr_Reset_0x14d9154(&local_a0);
            if (((local_f8) & 1) != 0) {
                operator_delete@plt(local_108);
            }
            RtWeakPtr_Reset_0x14d9154(&local_28);
            auto call_6_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
            x0 = (int64_t)(call_6_2);
        }
        loc_1000a28:
        return x0;
        loc_10008c0:
        PlantAnimRig* props_7_1 = Plant_GetAnimRig_0x783f8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_18, &local_10);
        local_f8 = 0;
        local_100 = 0;
        local_108 = 0;
        local_f8 = 42;
        *(__int128*)((char*)(x20) + 0x1) = *(__int128*)("onAnimStoppedCallback");
        *(int64_t*)((char*)(x20) + 0xe) = *(int64_t*)((char*)("onAnimStoppedCallback") + 0xd);
        local_10e = 0;
        sub_6fdddc(&local_48, &local_18, &local_f8);
        sub_1001394(props_7_1, &local_48);
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        RtWeakPtr_Reset_0x14d9154(&local_48);
        if (((local_f8) & 1) != 0) {
            operator_delete@plt(local_108);
        }
        RtWeakPtr_Reset_0x14d9154(&local_18);
        auto call_11_2 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_11_2);
        goto loc_1000a28;
        loc_1000970:
        auto call_12_1 = sub_1001168(this);
        x0 = (int64_t)(call_12_1);
        goto loc_1000a28;
        loc_100097c:
        PlantAnimRig* props_13_1 = Plant_GetAnimRig_0x783f8c();
        local_30 = 0;
        local_30 = 22;
        local_100 = 0;
        local_108 = 0;
        std::string sso_30 = "attack_loop";
        local_f8 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        sub_9dbedc(props_13_1, &sso_30, 0, &local_f8);
        x20 = (int64_t)(props_13_1);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x24c))) != 14) {
            *(double*)((x20 + 588)) = 7e-323;
        }
        auto call_17_1 = sub_1001004(this);
        x0 = (int64_t)(call_17_1);
        goto loc_1000a28;
        loc_1000a14:
        auto call_18_1 = sub_1001240(this);
        x0 = (int64_t)(call_18_1);
        goto loc_1000a28;
        loc_1000a20:
        auto call_19_1 = sub_1001590(this);
        x0 = (int64_t)(call_19_1);
        goto loc_1000a28;
        // 0x10007bc..0x1000b28: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (6 unwind)
    }

    // helper @ 0x1000d24 (512 bytes, 128 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1000d24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1000ed4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1000e08;
                goto loc_1000e18;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_1000e08:
            memcpy@plt(x23, x22, x21);
            loc_1000e18:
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
        loc_1000ed4:
        throw_length_error_0x5ac64c();
        // 0x1000d24..0x1000f24: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1001004 (356 bytes, 89 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1001004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        TeleportatoMineProps* props_0_1 = Get_TeleportatoMineProps_0x10005ac(arg0);
        sub_10019e0(arg0, props_0_1->TeleportationUnitLimit);
        auto call_0_3 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_3);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_0_3) + 0xf) = *(__int128*)((char*)("Play_Plant_Teleportato_Teleport") + 0xf);
        *(__int128*)(call_0_3) = *(__int128*)("Play_Plant_Teleportato_Teleport");
        *(uint8_t*)((char*)(call_0_3) + 0x1f) = 0;
        auto call_0_4 = sub_10b0608(*(int64_t*)((char*)(arg0) + 0x8), &local_10, 0.0f);
        x0 = (int64_t)(call_0_4);
        if (((local_10) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_1_1);
        }
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (x20 != x22) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x20);
                auto call_3_3 = sub_5d8abc(&local_10);
                if (((call_3_3) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    sub_1001c04(arg0, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
                auto call_5_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_5_1);
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
        }
        return x0;
        // 0x1001004..0x1001168: 89 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1001168 (216 bytes, 54 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_1001168(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->m_warpingZombies);
        x21 = (int64_t)(this->m_warpingZombies_end);
        if (x0->m_warpingZombies != x0->m_warpingZombies_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x19);
                auto call_1_3 = sub_5d8abc(&local_10);
                if (((call_1_3) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    auto call_2_2 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    sub_1002334(call_2_2, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
                auto call_3_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_3_1);
                x19 = (int64_t)((x19 + 8));
            } while (x21 != x19);
        }
        return x0;
        // 0x1001168..0x1001240: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x1001240 (340 bytes, 85 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_1001240(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_20 = (int64_t)(call_0_1);
        *(__int128*)(&local_10) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xf) = *(__int128*)((char*)("Play_Plant_Teleportato_Teleport") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("Play_Plant_Teleportato_Teleport");
        *(uint8_t*)((char*)(call_0_1) + 0x1f) = 0;
        auto call_0_2 = sub_10b0608(this->m_plant, &local_10, 0.0f);
        x0 = (int64_t)(call_0_2);
        if (((local_10) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_1_1);
        }
        x20 = (int64_t)(this->m_warpingZombies);
        x22 = (int64_t)(this->m_warpingZombies_end);
        if (x20 != x20_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, x20);
                auto call_3_3 = sub_5d8abc(&local_10);
                if (((call_3_3) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    sub_100248c(this, &local_8);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                }
                auto call_5_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                x0 = (int64_t)(call_5_1);
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
        }
        return x0;
        // 0x1001240..0x1001394: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1001394 (508 bytes, 127 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1001394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1001540;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1001474;
                goto loc_1001484;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_1001474:
            memcpy@plt(x23, x22, x21);
            loc_1001484:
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
        loc_1001540:
        throw_length_error_0x5ac64c();
        // 0x1001394..0x1001590: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x1001590 (756 bytes, 189 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_1001590(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        x20 = (int64_t)(this->m_warpingZombies);
        x23 = (int64_t)(this->m_warpingZombies_end);
        if (x20 != x20_end) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                RtWeakPtr_CopyAssign_0x14d920c(&local_20, x20);
                auto call_1_3 = sub_5d8abc(&local_20);
                if (((call_1_3) & 1) != 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                    sub_c420d0(x21, 13);
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                    sub_c4bbb4(x21, 0);
                    x21 = (int64_t)RtWeakPtr_Resolve(&local_20);
                    sub_c420d0(x21, 2);
                }
                RtWeakPtr_Reset_0x14d9154(&local_20);
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        auto call_16_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_16_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xd) = *(__int128*)((char*)("Play_Plant_Teleportato_Die_01") + 0xd);
        *(__int128*)(call_16_1) = *(__int128*)("Play_Plant_Teleportato_Die_01");
        *(uint8_t*)((char*)(call_16_1) + 0x1d) = 0;
        sub_10b0608(this->m_plant, sp, 0.0f);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_explodeRadius);
        sub_cfb434(x20);
        auto call_22_3 = sub_1273244(this->m_plant, 0x800000000, 0);
        x0 = (int64_t)(call_22_3);
        return x0;
        // 0x1001590..0x1001884: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0x10019e0 (548 bytes, 137 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_10019e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_30 = 0;
        local_38 = 0;
        sub_86ea20(&local_30, 2);
        local_18 = 0;
        sub_871320(&local_20, &local_18);
        sub_103da5c(x21, x22, &local_20);
        x0 = (int64_t)(local_30);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) >= 1) {
            if (x0 != local_38) {
                x21 = (int64_t)((arg0 + 32));
                x25 = 0;
                x26 = (int64_t)((x0 + 8));
                loc_1001a6c: // loop header
                x22 = (int64_t)(*(int64_t*)((char*)(x26) - 0x8));
                if (x22 != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                    auto call_4_5 = sub_1002fc0(arg0, &local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_8);
                    x22 = (int64_t)((x22 + 8));
                    if ((((int32_t)(((int32_t)(call_4_5)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        RtWeakPtr_CopyAssign_0x14d920c(sp, x22);
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
                        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x30))) {
                            sub_14d90ec(x0, &local_8);
                            *(int64_t*)((char*)(arg0) + 0x28) = (*(int64_t*)((char*)(arg0) + 0x28) + 8);
                        } else {
                            sub_6a1bd8(x21, &local_8);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        x25 = (int64_t)((((int32_t)x25) + 1));
                    }
                }
                if (((int32_t)x25) < ((int32_t)x19)) {
                    bool cond_10 = (x26 != local_38);
                    x26 = (int64_t)((x26 + 8));
                    if (cond_10) goto loc_1001a6c;
                }
                x0 = (int64_t)(local_30);
            }
        }
        if (x0 != 0) {
            local_38 = (int64_t)(x0);
            auto call_13_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x10019e0..0x1001c04: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 34 basic blocks (6 unwind)
    }

    // helper @ 0x1001c04 (1840 bytes, 460 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1001c04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_20);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_2_1);
                goto loc_1001c80;
            }
        }
        x21 = 0;
        loc_1001c80:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        TeleportatoMineProps* props_4_2 = Get_TeleportatoMineProps_0x10005ac(arg0);
        local_10 = 0;
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)((props_4_2->ConditionsRemovedByWarping_end - props_4_2->ConditionsRemovedByWarping));
        x22 = (int64_t)(props_4_2);
        if (x0 != 0) {
            x25 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_1002290;
            auto call_6_1 = operator_new@plt(x0);
            local_18 = (int64_t)((call_6_1 + (x25 << 2)));
            x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x208));
            x22 = (int64_t)((*(int64_t*)((char*)(x22) + 0x210) - *(int64_t*)((char*)(x22) + 0x208)));
            x23 = (int64_t)(call_6_1);
            if ((*(int64_t*)((char*)(x22) + 0x210) - x1) >= 1) {
                memcpy@plt(x23, x1, x22);
                local_10 = (int64_t)((x23 + x22));
            }
        }
        sub_c496b4(x21, &local_8);
        x0 = (int64_t)(local_8);
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        sub_10027d8(arg0, sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        TeleportatoMineProps* props_14_2 = Get_TeleportatoMineProps_0x10005ac(arg0);
        sub_c3ed84(x21, props_14_2->TimeOfWarpOut);
        auto call_14_4 = ZombieLaneChangingSubsystem_getRtClass_0xda0540();
        sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_14_4);
        x21 = (int64_t)(call_14_6);
        x22 = 0x2593760;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_da16a4(x20, x21);
        auto call_18_3 = PlantChilibeanSubSystem_getRtClass_0x9b237c();
        sub_aab864(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8), call_18_3);
        x21 = (int64_t)(call_18_5);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_9b4bfc(x20, x21);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x2586170) == 0) {
            auto call_23_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x170) = call_23_1;
            auto call_23_2 = GameSubSystem_getRtClass_0xd84eec();
            call_23_1->vfunc_8("PlantSunBeanSubSystem", call_23_2, &PlantSunBeanSubSystem_construct_0xe12df0);
            ZombieSupernova_registerClass_0xe12ec0();
        }
        sub_aab864(x20);
        x21 = (int64_t)(call_24_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_e14174(x20, x21);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
        if (*(int64_t*)((char*)(x23) + 0x170) == 0) {
            auto call_29_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x170) = call_29_1;
            auto call_29_2 = GameSubSystem_getRtClass_0xd84eec();
            call_29_1->vfunc_8("PlantSunBeanSubSystem", call_29_2, &PlantSunBeanSubSystem_construct_0xe12df0);
            ZombieSupernova_registerClass_0xe12ec0();
        }
        sub_aab864(x20);
        x21 = (int64_t)(call_30_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_e1429c(x20, x21);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x2586418) == 0) {
            auto call_35_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x22) + 0x418) = call_35_1;
            auto call_35_2 = GameSubSystem_getRtClass_0xd84eec();
            call_35_1->vfunc_8("GarlicSubsystem", call_35_2, &GarlicSubsystem_construct_0xe3c1d4);
            GarlicSubsystem_registerClass_0xe3c214();
        }
        sub_aab864(x20);
        x21 = (int64_t)(call_36_2);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_e382f8(x20, x21);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        *(int32_t*)((char*)(x20) + 0x170) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x170))) & 0xfdffffff)));
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c4bbb4(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c3cdc4(x20, 1);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_56_2 = sub_c40cc0(x19, 2, 0, 3.4028235e+38f, 0.0f);
        x0 = (int64_t)(call_56_2);
        return x0;
        loc_1002290:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x1001c04..0x1002334: 460 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 87 basic blocks (22 unwind)
    }

    // helper @ 0x1002334 (344 bytes, 86 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1002334(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        x20 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        sub_c40cc0(x20, 41, 0, 3.4028235e+38f, 0.0f);
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_8_2 = x19->vfunc_26(1, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x28))) | 4)));
        x0 = (int64_t)(vcall_8_2);
        return x0;
        // 0x1002334..0x100248c: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x100248c (844 bytes, 211 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_100248c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_30);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_30);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                x21 = (int64_t)(call_2_1);
                goto loc_1002508;
            }
        }
        x21 = 0;
        loc_1002508:
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_c3cdc4(x21, 0);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        TeleportatoMineProps* props_8_2 = Get_TeleportatoMineProps_0x10005ac(arg0);
        local_20 = 0;
        local_28 = 0;
        local_18 = 0;
        x0 = (int64_t)((props_8_2->ConditionsRemovedByWarping_end - props_8_2->ConditionsRemovedByWarping));
        x22 = (int64_t)(props_8_2);
        if (x0 != 0) {
            x25 = (int64_t)(((int64_t)(x0) >> 2));
            if (((uint64_t)(x25) >> 62) != 0) goto loc_100275c;
            auto call_10_1 = operator_new@plt(x0);
            local_28 = (int64_t)((call_10_1 + (x25 << 2)));
            x1 = (int64_t)(*(int64_t*)((char*)(x22) + 0x208));
            x22 = (int64_t)((*(int64_t*)((char*)(x22) + 0x210) - *(int64_t*)((char*)(x22) + 0x208)));
            x23 = (int64_t)(call_10_1);
            if ((*(int64_t*)((char*)(x22) + 0x210) - x1) >= 1) {
                memcpy@plt(x23, x1, x22);
                local_20 = (int64_t)((x23 + x22));
            }
        }
        sub_c496b4(x21, &local_18);
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            local_20 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        x21->vfunc_26(0, (((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x28)))) >> 2) & 0x1));
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) & 0xfffffffb)));
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_10028b8(arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
        TeleportatoMineProps* props_22_2 = Get_TeleportatoMineProps_0x10005ac(arg0);
        sub_c3ec70(x21, props_22_2->TimeOfWarpIn);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_1002a70(arg0, &local_8);
        auto call_22_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_22_7);
        return x0;
        loc_100275c:
        throw_length_error_0x5ac8b8(&local_18);
        // 0x100248c..0x10027d8: 211 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 41 basic blocks (9 unwind)
    }

    // helper @ 0x10027d8 (224 bytes, 56 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_10027d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg1);
        local_8 = 0;
        local_18 = 0;
        local_8 = 16;
        sub_1002b4c(arg0, &local_20, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x10027d8..0x10028b8: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x10028b8 (440 bytes, 110 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_10028b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_8);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_2_1);
                goto loc_1002930;
            }
        }
        x21 = 0;
        loc_1002930:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        local_8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18));
        x21->vfunc_13(&local_8);
        x21 = (int64_t)(call_4_3);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_8_2 = x19->vfunc_3(0xc3574c);
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_8_2);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_8_2));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_8_2) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_9_1 = x21->vfunc_5(x20);
                x0 = (int64_t)(vcall_9_1);
                x21 = (int64_t)((x21 + 48));
            } while (x23 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            auto call_12_1 = sub_96c98c(x19);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x10028b8..0x1002a70: 110 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x1002a70 (220 bytes, 55 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1002a70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, arg1);
        local_8 = 0;
        local_18 = 0;
        local_8 = 14;
        sub_1002b4c(arg0, &local_20, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x1002a70..0x1002b4c: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x1002b4c (792 bytes, 198 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1002b4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_14 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc();
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        auto call_0_4 = RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
        sub_1002e64(call_0_4, &local_8, /* sret_x8= */ &local_10);
        sub_105cef0(&local_10, /* sret_x8= */ &local_28);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_7);
        x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
        sub_123251c(x20, x22, 0);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_10_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_2, arg1, /* sret_x8= */ &local_10);
        auto call_10_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x22_10 = x22;
        x22 = (int64_t)(call_10_2);
        x24 = (int64_t)(*(int32_t*)((char*)(prev_x22_10) + 0x18));
        if (((call_10_4) & 1) == 0) {
            auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_11_1)));
            x0 = (int64_t)(call_11_2);
            if (x0 != 0) {
                auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_12_1);
                goto loc_1002cf4;
            }
        }
        x22 = 0;
        loc_1002cf4:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        local_10 = (int64_t)(((int32_t)x24));
        *(float*)(&local_14) = (*(float*)((char*)(x22) + 0x1c) + -40.0f);
        sub_ac46dc(x20, &local_10, -1, (*(float*)((char*)(x22) + 0x1c) + -40.0f), -40.0f);
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto vcall_18_2 = x21->vfunc_23();
        *(int32_t*)((char*)(x20) + 0x1c) = ((int32_t)((((int32_t)(vcall_18_2)) - 1)));
        sub_12325f8(x20, 1);
        auto call_18_4 = sub_1232824(x20, arg2, 0);
        x0 = (int64_t)(call_18_4);
        return x0;
        // 0x1002b4c..0x1002e64: 198 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (9 unwind)
    }

    // helper @ 0x1002e64 (348 bytes, 87 instructions, role=helper_d5, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1002e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x20 != 0) {
            auto call_5_1 = ZombieGargantuar_getRtClass_0xb304a8();
            auto vcall_5_2 = x20->vfunc_4(call_5_1);
            if (((vcall_5_2) & 1) != 0) {
                *(int64_t*)(sret_x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                auto call_6_1 = operator_new@plt(48);
                *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
                *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
                *(__int128*)((char*)(call_6_1) + 0x19) = *(__int128*)((char*)("POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP") + 0x19);
                *(__int128*)(call_6_1) = *(__int128*)("POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP");
                *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_THYMEWARP_GARGANTUAR_WARP") + 0x10);
                x0 = (int64_t)(call_6_1);
                x8 = (int64_t)((call_6_1 + 41));
                goto loc_1002f7c;
            }
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_7_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_7_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_7_1) + 0x1d) = *(int64_t*)((char*)("POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP") + 0x1d);
        *(__int128*)(call_7_1) = *(__int128*)("POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP");
        *(__int128*)((char*)(call_7_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_THYMEWARP_ZOMBIE_WARP") + 0x10);
        x0 = (int64_t)(call_7_1);
        x8 = (int64_t)((call_7_1 + 37));
        loc_1002f7c:
        *(uint8_t*)(x8) = 0;
        return x0;
        // 0x1002e64..0x1002fc0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x1002fc0 (1916 bytes, 479 instructions, role=helper_d4, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_1002fc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x21 = (int64_t)(call_2_1);
                goto loc_1003038;
            }
        }
        x21 = 0;
        loc_1003038:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_4_2 = sub_c56b90(x21, 13, *(int64_t*)((char*)(arg0) + 0x8));
        if (((call_4_2) & 1) == 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
            auto call_9_2 = sub_c3e44c(x21, 41);
            if (((call_9_2) & 1) == 0) {
                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                auto call_14_2 = sub_c3e44c(x21, 13);
                if (((call_14_2) & 1) == 0) {
                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                    auto call_19_2 = sub_c3e44c(x21, 31);
                    if (((call_19_2) & 1) == 0) {
                        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                        auto call_24_2 = sub_c3e44c(x21, 34);
                        if (((call_24_2) & 1) == 0) {
                            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                            auto call_29_2 = sub_c3e44c(x21, 57);
                            if (((call_29_2) & 1) == 0) {
                                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                auto call_34_2 = sub_c3e44c(x21, 60);
                                if (((call_34_2) & 1) == 0) {
                                    x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                    auto call_39_2 = sub_c3e44c(x21, 62);
                                    if (((call_39_2) & 1) == 0) {
                                        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                        if (x21 != 0) {
                                            auto call_45_1 = ZombieZombossMech_getRtClass_0xadcdfc();
                                            auto vcall_45_2 = x21->vfunc_4(call_45_1);
                                            if (((vcall_45_2) & 1) != 0) goto loc_1003618;
                                        }
                                        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                        if (x21 != 0) {
                                            auto call_51_1 = ZombieGeneralBase_getRtClass_0xb6eac8();
                                            auto vcall_51_2 = x21->vfunc_4(call_51_1);
                                            if (((vcall_51_2) & 1) != 0) goto loc_1003618;
                                        }
                                        x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                        auto call_56_2 = sub_c4d588(x21);
                                        if (((call_56_2) & 1) == 0) {
                                            x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                            if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x173))) & (1ULL << 1)) == 0) {
                                                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                                RtWeakPtr_InitNull_0x14d90dc(sp);
                                                RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)((char*)(arg0) + 0x8) + 272));
                                                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                                                RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
                                                auto vcall_66_6 = x21->vfunc_93(&local_8);
                                                if (((vcall_66_6) & 1) == 0) goto loc_1003608;
                                                x21 = (int64_t)RtWeakPtr_Resolve(arg1);
                                                auto call_71_2 = sub_c4cdf4(x21);
                                                if (((call_71_2) & 1) == 0) goto loc_1003608;
                                                TeleportatoMineProps* props_72_1 = Get_TeleportatoMineProps_0x10005ac(arg0);
                                                auto call_72_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                                                RtObjectIdMgr_LookupHandle_0x14f39cc(call_72_2, arg1, /* sret_x8= */ &local_10);
                                                auto call_72_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
                                                x20 = (int64_t)(props_72_1);
                                                x21 = (int64_t)(call_72_2);
                                                if (((call_72_4) & 1) != 0) goto loc_1003644;
                                                auto call_73_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                                                auto call_73_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_73_1)));
                                                x0 = (int64_t)(call_73_2);
                                                if (x0 == 0) goto loc_1003644;
                                                auto call_74_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                                                x19 = (int64_t)(call_74_1);
                                                goto loc_1003648;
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
        loc_1003618: // loop header
        x0 = 0;
        loc_100361c: // loop header
        return x0;
        loc_10034fc:
        x21 = 0;
        goto loc_1003500;
        loc_1003598:
        x21 = 0;
        goto loc_100359c;
        loc_1003608:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        goto loc_1003618;
        loc_1003644:
        x19 = 0;
        loc_1003648:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_80_2 = sub_1365c88((x20 + 464), x19);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        if ((((int32_t)(((int32_t)(call_80_2)))) & 1) != 0) goto loc_1003618;
        x0 = 1;
        goto loc_100361c;
        // 0x1002fc0..0x100373c: 479 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 118 basic blocks (29 unwind)
    }

    // helper @ 0x103da5c (1372 bytes, 343 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103da5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)(arg0);
        x25 = 7993;
        loc_103daa4: // loop header
        x21 = (int64_t)(x23);
        x22 = (int64_t)((x20 - 8));
        x27 = (int64_t)((x20 - 16));
        loc_103dac8:
        x8 = (int64_t)(((int64_t)((x20 - x21)) >> 3));
        x9 = (int64_t)((x20 - x21));
        if ((uint64_t)(x8) > (uint64_t)(5)) {
            if (x9 <= 247) goto loc_103de14;
            x23 = (int64_t)((x21 + ((((x8 >= 0) ? x8 : (x8 + 1)) << 2) & 0xfffffffffffffff8)));
            if (x9 >= x25) {
                auto call_7_1 = sub_103e0d4(x21, (x21 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x23, (x23 + ((((x8 < 0) ? (x8 + 3) : x8) << 1) & 0xfffffffffffffff8)), x22, arg2);
                x0 = (int64_t)(call_7_1);
            } else {
                auto call_8_1 = sub_103dfb8(x21, x23, x22, arg2);
                x0 = (int64_t)(call_8_1);
            }
            auto vcall_9_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)(x23));
            x24 = (int64_t)(((int32_t)x0));
            if (((vcall_9_1) & 1) != 0) {
                x28 = (int64_t)(x22);
            } else {
                x28 = (int64_t)(x27);
                if (x21 == x28) goto loc_103dcbc;
                loc_103db78: // loop header
                auto vcall_12_1 = arg2->vfunc_2(*(int64_t*)(x28), *(int64_t*)(x23));
                if (((vcall_12_1) & 1) == 0) {
                    x28 = (int64_t)((x28 - 8));
                    if (x21 != x28) goto loc_103db78;
                    goto loc_103dcbc;
                }
                *(int64_t*)(x21) = *(int64_t*)(x28);
                *(int64_t*)(x28) = *(int64_t*)(x21);
                x24 = (int64_t)((((int32_t)x24) + 1));
            }
            x26 = (int64_t)((x21 + 8));
            if ((uint64_t)(x26) >= (uint64_t)(x28)) {
                if (x26 != x23) goto loc_103dc44;
                goto loc_103dc74;
            }
            loc_103dbec:
            x25 = (int64_t)((x26 - 8));
            do {
                auto vcall_21_1 = arg2->vfunc_2(*(int64_t*)((x25 + 0x8)), *(int64_t*)(x23));
                x25 = (int64_t)((x25 + 0x8));
            } while (((vcall_21_1) & 1) != 0);
            x26 = (int64_t)((x25 + 8));
            do {
                auto vcall_23_1 = arg2->vfunc_2(*(int64_t*)((x28 - 0x8)), *(int64_t*)(x23));
                x28 = (int64_t)((x28 - 0x8));
            } while (((vcall_23_1) & 1) == 0);
            if ((uint64_t)(x25) <= (uint64_t)(x28)) goto loc_103dbd0;
            bool cond_25 = (x25 == x23);
            int64_t prev_x25_25 = x25;
            x25 = 7993;
            x26 = (int64_t)(prev_x25_25);
            if (!cond_25) {
                loc_103dc44:
                auto vcall_26_1 = arg2->vfunc_2(*(int64_t*)(x23), *(int64_t*)(x26));
                if (((vcall_26_1) & 1) != 0) {
                    *(int64_t*)(x26) = *(int64_t*)(x23);
                    *(int64_t*)(x23) = *(int64_t*)(x26);
                    x24 = (int64_t)((((int32_t)x24) + 1));
                }
            }
            loc_103dc74:
            if (((int32_t)x24) == 0) {
                auto call_29_1 = sub_103e290(x21, x26, arg2);
                auto call_29_2 = sub_103e290((x26 + 8), x20, arg2);
                x0 = (int64_t)(call_29_2);
                x23 = (int64_t)((x26 + 8));
                x24 = (int64_t)(((int32_t)(call_29_1)));
                if (((x0) & 1) != 0) goto loc_103ddb0;
                if ((((int32_t)x24) & 1) != 0) goto loc_103ddc8;
            }
            if ((x26 - x21) < (x20 - x26)) goto loc_103dab4;
            goto loc_103da8c;
        }
        return ((auto(*)(...))((*(int32_t*)((char*)(g_data_0x1bf8ab4) + (x8 << 2)) + g_data_0x1bf8ab4)))(x0);
        loc_103da8c: // loop header
        auto call_1_1 = sub_103da5c((x26 + 8), x20, arg2);
        x0 = (int64_t)(call_1_1);
        x20 = (int64_t)(x26);
        x23 = (int64_t)(x21);
        goto loc_103daa4;
        loc_103dab4: // loop header
        auto call_3_1 = sub_103da5c(x21, x26, arg2);
        x0 = (int64_t)(call_3_1);
        x21 = (int64_t)((x26 + 8));
        goto loc_103dac8;
        loc_103dbd0: // loop header
        *(int64_t*)(x25) = *(int64_t*)(x28);
        *(int64_t*)(x28) = *(int64_t*)(x25);
        x23 = (int64_t)(((x23 == x25) ? x28 : x23));
        x24 = (int64_t)((((int32_t)x24) + 1));
        goto loc_103dbec;
        loc_103dcbc:
        auto vcall_33_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)(x22));
        x0 = (int64_t)(vcall_33_1);
        x24 = (int64_t)((x21 + 0x8));
        if (((x0) & 1) == 0) {
            if (x24 == x22) {
                loc_103deac:
                return x0;
            }
            x24 = (int64_t)((x21 + 16));
            loc_103dce8: // loop header
            auto vcall_36_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((char*)(x24) - 0x8));
            x0 = (int64_t)(vcall_36_1);
            if (((x0) & 1) == 0) {
                x24 = (int64_t)((x24 + 8));
                if (x20 != x24) goto loc_103dce8;
                goto loc_103deac;
            }
            *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)(x22);
            *(int64_t*)(x22) = *(int64_t*)((char*)(x24) - 0x8);
        }
        if (x24 == x22) {
        } else {
            loc_103dd40:
            x23 = (int64_t)((x24 - 8));
            do {
                auto vcall_44_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((x23 + 0x8)));
                x23 = (int64_t)((x23 + 0x8));
            } while (((vcall_44_1) & 1) == 0);
            x24 = (int64_t)((x23 + 8));
            do {
                auto vcall_46_1 = arg2->vfunc_2(*(int64_t*)(x21), *(int64_t*)((x22 - 0x8)));
                x0 = (int64_t)(vcall_46_1);
                x22 = (int64_t)((x22 - 0x8));
            } while (((x0) & 1) != 0);
            if ((uint64_t)(x23) < (uint64_t)(x22)) goto loc_103dd30;
            x8 = 4;
            loc_103dd8c: // loop header
            x8 = (int64_t)((((int32_t)x8) & 7));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                if ((((int32_t)((1 << (((int32_t)x8) & 31)))) & 21) != 0) goto loc_103daa4;
            }
        }
        goto loc_103deac;
        loc_103dd30: // loop header
        *(int64_t*)(x23) = *(int64_t*)(x22);
        *(int64_t*)(x22) = *(int64_t*)(x23);
        goto loc_103dd40;
        loc_103ddb0:
        x8 = (int64_t)((((((int32_t)x24) & 1) != 0) ? 1 : (1 + 1)));
        x20 = (int64_t)((((((int32_t)x24) & 1) != 0) ? x20 : x26));
        x23 = (int64_t)(x21);
        goto loc_103dd8c;
        loc_103ddc8:
        x8 = 2;
        goto loc_103dd8c;
        loc_103de14:
        auto call_57_1 = sub_103dfb8(x21, (x21 + 8), (x21 + 16), arg2);
        x0 = (int64_t)(call_57_1);
        x8 = (int64_t)((x21 + 24));
        x22 = (int64_t)((x21 + 16));
        if (x8 != x20) {
            x24 = 0;
            do {
                auto vcall_59_1 = arg2->vfunc_2(*(int64_t*)(x8), *(int64_t*)(x22));
                x0 = (int64_t)(vcall_59_1);
                x22 = (int64_t)(x8);
                if (((x0) & 1) != 0) {
                    x23 = (int64_t)(*(int64_t*)(x22));
                    x25 = (int64_t)(x24);
                    loc_103de64: // loop header
                    *(int64_t*)((char*)((x21 + x25)) + 0x18) = *(int64_t*)((char*)((x21 + x25)) + 0x10);
                    x26 = (int64_t)((x21 + x25));
                    if (x25 != -16) {
                        auto vcall_62_1 = arg2->vfunc_2(x23, *(int64_t*)((char*)(x26) + 0x8));
                        x0 = (int64_t)(vcall_62_1);
                        x25 = (int64_t)((x25 - 8));
                        if (((x0) & 1) != 0) goto loc_103de64;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x23;
                }
                x8 = (int64_t)((x22 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != x20);
        }
        goto loc_103deac;
        // 0x103da5c..0x103dfb8: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 72 basic blocks (4 unwind)
    }

    // helper @ 0x103dfb8 (284 bytes, 71 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103dfb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        auto vcall_0_1 = arg3->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
        auto vcall_0_2 = arg3->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
        x0 = (int64_t)(vcall_0_2);
        if ((((int32_t)(((int32_t)(vcall_0_1)))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)(arg0));
            if ((((int32_t)x0) & 1) == 0) goto loc_103e078;
            *(int64_t*)(arg0) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = x2;
            x0 = 1;
            goto loc_103e0c0;
        }
        if ((((int32_t)x0) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            auto vcall_4_1 = arg3->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
            if (((vcall_4_1) & 1) != 0) {
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                loc_103e0ac:
                x0 = 2;
                goto loc_103e0c0;
            }
            loc_103e0b4:
            x0 = 1;
            goto loc_103e0c0;
        }
        x0 = 0;
        loc_103e0c0:
        return x0;
        loc_103e078:
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)(arg1) = x2;
        auto vcall_6_1 = arg3->vfunc_2(*(int64_t*)(arg2));
        if (((vcall_6_1) & 1) != 0) {
            *(int64_t*)(arg1) = *(int64_t*)(arg2);
            *(int64_t*)(arg2) = *(int64_t*)(arg1);
            goto loc_103e0ac;
        }
        goto loc_103e0b4;
        // 0x103dfb8..0x103e0d4: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x103e0d4 (444 bytes, 111 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103e0d4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        auto call_0_1 = sub_103dfb8(arg0, arg1, arg2, arg5);
        auto vcall_0_2 = arg5->vfunc_2(*(int64_t*)(arg3), *(int64_t*)(arg2));
        x19 = (int64_t)(((int32_t)(call_0_1)));
        if (((vcall_0_2) & 1) != 0) {
            *(int64_t*)(arg2) = *(int64_t*)(arg3);
            *(int64_t*)(arg3) = *(int64_t*)(arg2);
            auto vcall_1_1 = arg5->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
            if (((vcall_1_1) & 1) != 0) {
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_2_1 = arg5->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_2_1) & 1) == 0) goto loc_103e1a4;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 3));
                goto loc_103e1a8;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_103e1a8:
        auto vcall_6_1 = arg5->vfunc_2(*(int64_t*)(arg4), *(int64_t*)(arg3));
        if (((vcall_6_1) & 1) != 0) {
            *(int64_t*)(arg3) = *(int64_t*)(arg4);
            *(int64_t*)(arg4) = *(int64_t*)(arg3);
            auto vcall_7_1 = arg5->vfunc_2(*(int64_t*)(arg3), *(int64_t*)(arg2));
            if (((vcall_7_1) & 1) != 0) {
                *(int64_t*)(arg2) = *(int64_t*)(arg3);
                *(int64_t*)(arg3) = *(int64_t*)(arg2);
                auto vcall_8_1 = arg5->vfunc_2(*(int64_t*)(arg2), *(int64_t*)(arg1));
                if (((vcall_8_1) & 1) == 0) goto loc_103e268;
                *(int64_t*)(arg1) = *(int64_t*)(arg2);
                *(int64_t*)(arg2) = *(int64_t*)(arg1);
                auto vcall_9_1 = arg5->vfunc_2(*(int64_t*)(arg1), *(int64_t*)(arg0));
                if (((vcall_9_1) & 1) == 0) goto loc_103e270;
                *(int64_t*)(arg0) = *(int64_t*)(arg1);
                *(int64_t*)(arg1) = *(int64_t*)(arg0);
                x19 = (int64_t)((((int32_t)x19) + 4));
                goto loc_103e274;
            }
            x19 = (int64_t)((((int32_t)x19) + 1));
        }
        loc_103e274:
        return ((int32_t)x19);
        loc_103e1a4:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_103e1a8;
        loc_103e268:
        x19 = (int64_t)((((int32_t)x19) + 2));
        goto loc_103e274;
        loc_103e270:
        x19 = (int64_t)((((int32_t)x19) + 3));
        goto loc_103e274;
        // 0x103e0d4..0x103e290: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x103e290 (540 bytes, 135 instructions, role=helper_d5, classCallers=5)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103e290(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)(((int64_t)((arg1 - arg0)) >> 3));
        if ((uint64_t)(x8) <= (uint64_t)(5)) {
            x0 = 1;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8acc) + (x8 << 2)) + g_data_0x1bf8acc)))))) { // jump table @ 0x1bf8acc
                case 0: case 1: goto loc_103e490;
                case 2: goto loc_103e2e0;
                case 3: goto loc_103e3c8;
                case 4: goto loc_103e400;
                case 5: goto loc_103e3e0;
                default: goto loc_103e310;
            }
            loc_103e490:
            return x0;
        }
        loc_103e310:
        sub_103dfb8(arg0, (arg0 + 8), (arg0 + 16), arg2);
        x8 = (int64_t)((arg0 + 24));
        x22 = (int64_t)((arg0 + 16));
        if (x8 != arg1) {
            x24 = 0;
            x25 = 0;
            do {
                auto vcall_6_1 = arg2->vfunc_2(*(int64_t*)(x8), *(int64_t*)(x22));
                x22 = (int64_t)(x8);
                if (((vcall_6_1) & 1) != 0) {
                    x23 = (int64_t)(*(int64_t*)(x22));
                    x27 = (int64_t)(x24);
                    loc_103e364: // loop header
                    *(int64_t*)((char*)((arg0 + x27)) + 0x18) = *(int64_t*)((char*)((arg0 + x27)) + 0x10);
                    x26 = (int64_t)((arg0 + x27));
                    if (x27 != -16) {
                        auto vcall_9_1 = arg2->vfunc_2(x23, *(int64_t*)((char*)(x26) + 0x8));
                        x27 = (int64_t)((x27 - 8));
                        if (((vcall_9_1) & 1) != 0) goto loc_103e364;
                    }
                    *(int64_t*)((char*)(x26) + 0x10) = x23;
                    x0 = (int64_t)(((x22 + 8) == arg1));
                    x25 = (int64_t)((((int32_t)x25) + 1));
                    if (((int32_t)(x25)) == 8) goto loc_103e490;
                }
                x8 = (int64_t)((x22 + 8));
                x24 = (int64_t)((x24 + 8));
            } while (x8 != arg1);
        }
        loc_103e48c:
        x0 = 1;
        goto loc_103e490;
        loc_103e2e0:
        auto vcall_2_1 = arg2->vfunc_2(*(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)(arg0));
        if (((vcall_2_1) & 1) != 0) {
            *(int64_t*)(arg0) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(arg0);
        }
        goto loc_103e48c;
        loc_103e3c8:
        sub_103dfb8(arg0, (arg0 + 8), (arg1 - 8), arg2);
        goto loc_103e48c;
        loc_103e3e0:
        sub_103e0d4(arg0, (arg0 + 8), (arg0 + 16), (arg0 + 24), (arg1 - 8), arg2);
        goto loc_103e48c;
        loc_103e400:
        sub_103dfb8(arg0, (arg0 + 8), (arg0 + 16), arg2);
        auto vcall_15_2 = arg2->vfunc_2(*(int64_t*)((char*)(arg1) - 0x8), *(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)((arg0 + 8));
        x23 = (int64_t)((arg0 + 16));
        if (((vcall_15_2) & 1) != 0) {
            *(int64_t*)(x23) = *(int64_t*)((char*)(arg1) - 0x8);
            *(int64_t*)((char*)(arg1) - 0x8) = *(int64_t*)(x23);
            auto vcall_16_1 = arg2->vfunc_2(*(int64_t*)(x23), *(int64_t*)(x22));
            if (((vcall_16_1) & 1) != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x10);
                *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
                auto vcall_17_1 = arg2->vfunc_2(*(int64_t*)((char*)(arg0) + 0x10), *(int64_t*)(arg0));
                if (((vcall_17_1) & 1) != 0) {
                    *(int64_t*)(arg0) = *(int64_t*)((char*)(arg0) + 0x8);
                    *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg0);
                }
            }
        }
        goto loc_103e48c;
        // 0x103e290..0x103e4ac: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1125828 (116 bytes, 29 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_10fcc38-11375d8.asm | functions_cpp/libPVZ2_10fcc38-11375d8.cpp
    static auto sub_1125828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0x160) = (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        return (((TimeMgr*)(x20))->m_curTime + fmaxf(*(float*)((char*)(arg0) + 0xac), 0.0f));
        // 0x1125828..0x112589c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1365c88 (444 bytes, 111 instructions, role=helper_d5, classCallers=9)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1365c88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x24 != x23) {
            auto v5_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x8)) >> 1) : *(int64_t*)((char*)(x20) + 0x10));
            auto v5_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : ((x20 + 8) + 1));
            x20 = (int64_t)(v5_1);
            x21 = (int64_t)(v5_2);
            do {
                auto v6_1 = (((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x23)) >> 1) : *(int64_t*)((char*)(x23) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x23));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x23)) >> 1));
                if (v6_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x10) : (x23 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) goto loc_1365dc8;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1365dbc;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1365dc8;
                    }
                    if (x20 == 0) goto loc_1365dc8;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1365dc8;
                }
                loc_1365dbc:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1365dc8:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return (((int32_t)x19) ^ 1);
        // 0x1365c88..0x1365e44: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24859e8) ---
    //   [0] 0xfff85c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfffa58  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1027638  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10276b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x1000048  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0x1000b28  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x7c9e40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [41] 0x7c8834  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [57] 0x1000d1c  own implementation (rendered above); introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0xffffec  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x1000024  own implementation (rendered above); introduced by PlantFramework
    //   [62] 0x7c9f0c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [63] 0x7c9f14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [64] 0x100003c  own implementation (rendered above); introduced by PlantFramework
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
    //   [87] 0x1000010  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x1001884  own implementation (rendered above); introduced by PlantFramework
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
