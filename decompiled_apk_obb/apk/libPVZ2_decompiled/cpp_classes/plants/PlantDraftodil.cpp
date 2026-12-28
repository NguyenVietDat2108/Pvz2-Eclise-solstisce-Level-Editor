// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantDraftodil | VTable: 0x2481748 (121 virtual slots) | type_info 0x2481b10 | sizeof: 0x38 (56 bytes)
// C++ name: PlantDraftodil
// Inheritance (RTTI primary bases): PlantDraftodil -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantDraftodil : public PlantFramework {
public:
    // Member Fields (9 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_currPFLoopShotCount; // +0x10 (PlantDraftodil :: long, default=0)
    bool m_isBlowingZombiesToBack; // +0x14 (PlantDraftodil :: bool, default=false)
    bool m_shouldShootPFAirProjectiles; // +0x15 (PlantDraftodil :: bool, default=false)
    float m_blowToBackStartTime; // +0x18 (PlantDraftodil :: float)
    float m_lastShotTime; // +0x1c (PlantDraftodil :: float)
    int64_t m_plantfoodAlreadyHitZombies; // +0x20 (PlantDraftodil :: std::vector<RtWeakPtr<Zombie>>, default=[])
    int64_t m_plantfoodAlreadyHitZombies_end; // +0x28 (PlantDraftodil::m_plantfoodAlreadyHitZombies.__end_ :: int64_t)
    int64_t m_plantfoodAlreadyHitZombies_cap; // +0x30 (PlantDraftodil::m_plantfoodAlreadyHitZombies.__end_cap_ :: int64_t)

    // vtable[0] @ 0xfd76f0 (104 bytes, 26 instructions)
    // strings: ["PlantDraftodil"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588028));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588028) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantDraftodil", call_1_2, &PlantDraftodil_construct_0xfd7758);
            PlantDraftodil_registerClass_0xfd77b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588028));
        }
        return x0;
        // 0xfd76f0..0xfd7758: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfd787c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfd787c..0xfd7884: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1025674 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantDraftodil;
        x21 = (int64_t)(this->m_plantfoodAlreadyHitZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantfoodAlreadyHitZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantfoodAlreadyHitZombies);
                goto loc_10256cc;
            }
            x0 = (int64_t)(x21);
            loc_10256cc:
            this->m_plantfoodAlreadyHitZombies_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1025674..0x10256e8: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10256e8 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantDraftodil;
        x21 = (int64_t)(this->m_plantfoodAlreadyHitZombies);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_plantfoodAlreadyHitZombies_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_plantfoodAlreadyHitZombies);
                goto loc_1025740;
            }
            x0 = (int64_t)(x21);
            loc_1025740:
            this->m_plantfoodAlreadyHitZombies_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10256e8..0x1025764: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xfd7d48 (176 bytes, 44 instructions)
    // floats: [2.1219957954e-314]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0x30b))) != 0) {
                sub_10b035c(this->m_plant, /* sret_x8= */ &local_10);
                *(double*)(&local_8) = 2.1219957954e-314;
                DraftodilProps* props_2_2 = Get_DraftodilProps_0xfd7e84(this);
                auto call_2_3 = sub_127c0a4(this->m_plant, 0, sp, props_2_2->WindGiveHelpLimit);
                x0 = (int64_t)(call_2_3);
            }
        }
        return x0;
        // 0xfd7d48..0xfd7df8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xfd7ff4 (220 bytes, 55 instructions)
    // strings: ["PlantDraftodilProjectile"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(arg1);
        if (((vcall_0_1) & 1) == 0) {
            if (((int32_t)(this->m_shouldShootPFAirProjectiles)) == 0) goto loc_fd8048;
        }
        do {
            x20 = 0;
            loc_fd8030: // loop header
            return x20;
            loc_fd8048:
            auto call_4_1 = sub_1276144(this->m_plant, arg1, ((int32_t)x20));
            x20 = (int64_t)(call_4_1);
            if (x20 == 0) goto loc_fd8030;
            PlantDraftodilProjectile* cast_vcall_7_1 = rt_dynamic_cast<PlantDraftodilProjectile>((void*)(x20));
        } while ((((int32_t)((cast_vcall_7_1 != nullptr))) & 1) == 0);
        DraftodilProps* props_8_1 = Get_DraftodilProps_0xfd7e84(this);
        *(int32_t*)((char*)(x20) + 0x174) = ((int32_t)(std::bit_cast<int32_t>(props_8_1->LightweightZombieFlickChance)));
        goto loc_fd8030;
        // 0xfd7ff4..0xfd80d0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xfd80d8 (196 bytes, 49 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_fd819c(this);
        x0 = (int64_t)(call_0_1);
        if (((int32_t)(this->m_isBlowingZombiesToBack)) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            DraftodilProps* props_3_1 = Get_DraftodilProps_0xfd7e84(this, ((TimeMgr*)(x20))->m_curTime, this->m_blowToBackStartTime);
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_blowToBackStartTime), props_3_1->BlowDuration); // 0xfd814c
            x0 = (int64_t)(props_3_1);
            if ((((TimeMgr*)(x20))->m_curTime - this->m_blowToBackStartTime) < x0->BlowDuration) {
                auto call_4_1 = sub_fd830c(this);
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(this->m_shouldShootPFAirProjectiles)) != 0) goto loc_fd8184;
                loc_fd8164: // loop header
                return x0;
            }
        }
        this->m_isBlowingZombiesToBack = 0;
        if (((int32_t)(this->m_shouldShootPFAirProjectiles)) == 0) goto loc_fd8164;
        loc_fd8184:
        return sub_fd85a0(this);
        // 0xfd80d8..0xfd819c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[40] @ 0x1025764 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1025764..0x102576c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x102576c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x102576c..0x1025774: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1025774 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1025774..0x102577c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xfd8cb4 (188 bytes, 47 instructions)
    // strings: ["use_special"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 11) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_special", 11);
            if (((int32_t)(call_1_1)) == 0) {
                this->m_isBlowingZombiesToBack = 1;
                x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
                x21 = 1;
                if (x20 == 0) {
                    auto call_3_1 = operator_new@plt(104);
                    memset@plt(call_3_1, 0, 104);
                    *(int64_t*)((char*)(x22) + 0x10) = call_3_1;
                    *(int64_t*)(call_3_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_3_1);
                }
                this->m_shouldShootPFAirProjectiles = ((int32_t)x21);
                this->m_blowToBackStartTime = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x24)))));
                this->m_currPFLoopShotCount = 0;
                this->m_lastShotTime = std::bit_cast<float>((int32_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x24)))));
            }
        }
        return 0;
        // 0xfd8cb4..0xfd8d70: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x102577c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x102577c..0x1025784: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[115] @ 0xfd7fe0 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_115(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(this->m_plant->m_realObjectFlags)) & 4) == 0);
        // 0xfd7fe0..0xfd7ff4: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x69f468 (472 bytes, 118 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69f468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_44 = 0;
        *(float*)(&local_0) = (*(float*)((char*)(arg1) + 0x18) + farg0);
        sub_14d90fc(&local_10, arg2, (*(float*)((char*)(arg1) + 0x18) + farg0), *(float*)((char*)(arg1) + 0x18));
        local_28 = 0;
        local_18 = 0;
        x0 = (int64_t)(((char*)(&local_10) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        x19 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_69f610;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((x0 + 1));
                if (x24 != 0) goto loc_69f550;
                goto loc_69f560;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_69f550:
            memcpy@plt(x26, x25, x24);
            loc_69f560:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(__int128*)(&local_44) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_38) = *(__int128*)((char*)(arg2) + 0x28);
        auto call_9_1 = sub_69f640(arg0, arg1, sp, &local_10, (((int32_t)x22) & 1), arg4, farg1, farg2);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        return (((int32_t)x19) & 1);
        loc_69f610:
        throw_length_error_0x5ac64c();
        // 0x69f468..0x69f640: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x871320 (28 bytes, 7 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_871320(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)(arg0) = &vtable_EntityFinder_BoardEntitySorter_ClosestByColumn;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)(arg1);
        return;
        // 0x871320..0x87133c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4ce44 (12 bytes, 3 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ce44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x172)))) >> 3) & 0x1);
        // 0xc4ce44..0xc4ce50: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc5cd58 (220 bytes, 55 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c5cd58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x20 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x20) > (uint64_t)(arg0)) {
                x22 = (int64_t)((((uint64_t)(x22) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x0 = (int64_t)(call_3_1);
                    if (x0 != 0) {
                        *(int64_t*)(x19) = *(int64_t*)((char*)(x19) + (x0 << 3));
                        *(int64_t*)((char*)(x19) + (x0 << 3)) = *(int64_t*)(x19);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x22 = (int64_t)((x22 - 1));
                } while ((uint64_t)(x20) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0xc5cd58..0xc5ce34: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0xfd7688 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantDraftodil_getRtClass_0xfd7688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588028));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588028) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantDraftodil", call_1_2, &PlantDraftodil_construct_0xfd7758);
            PlantDraftodil_registerClass_0xfd77b8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588028));
        }
        return x0;
        // 0xfd7688..0xfd76f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfd7758 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto PlantDraftodil_construct_0xfd7758(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x10) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x14) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantDraftodil;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0xfd7758..0xfd77b8: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xfd77b8 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantDraftodil_registerClass_0xfd77b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantDraftodil";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantDraftodil_buildSymbols_0xfd7884, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfd77b8..0xfd787c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfd7884 (1220 bytes, 305 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantDraftodil_buildSymbols_0xfd7884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588028));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x28) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantDraftodil", call_1_2, &PlantDraftodil_construct_0xfd7758);
            PlantDraftodil_registerClass_0xfd77b8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x28) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantDraftodil", call_3_2, &PlantDraftodil_construct_0xfd7758);
            PlantDraftodil_registerClass_0xfd77b8();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0x10) = *(int64_t*)((char*)("m_isBlowingZombiesToBack") + 0x10);
        *(__int128*)(call_6_2) = *(__int128*)("m_isBlowingZombiesToBack");
        *(uint8_t*)((char*)(call_6_2) + 0x18) = 0;
        auto vcall_6_3 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_20, 20, vcall_6_3);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_blowToBackStartTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 24, vcall_8_1);
        auto call_10_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_10_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_10_1) + 0xd) = *(__int128*)((char*)("m_shouldShootPFAirProjectiles") + 0xd);
        *(__int128*)(call_10_1) = *(__int128*)("m_shouldShootPFAirProjectiles");
        *(uint8_t*)((char*)(call_10_1) + 0x1d) = 0;
        auto vcall_10_2 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &local_20, 21, vcall_10_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_lastShotTime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 28, vcall_12_1);
        sso_20 = "m_currPFLoopShotCount";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_14_1);
        auto call_16_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_16_1);
        *(uint8_t*)((char*)(call_16_1) + 0x1c) = 0;
        local_0 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_16_1) + 0xc) = *(__int128*)((char*)("m_plantfoodAlreadyHitZombies") + 0xc);
        *(__int128*)(call_16_1) = *(__int128*)("m_plantfoodAlreadyHitZombies");
        local_10 = 0;
        auto call_16_2 = operator_new@plt(32);
        local_10 = (int64_t)(call_16_2);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_16_2) + 0xe) = *(__int128*)((char*)("std::vector<RtWeakPtr<Zombie>>") + 0xe);
        *(__int128*)(call_16_2) = *(__int128*)("std::vector<RtWeakPtr<Zombie>>");
        *(uint8_t*)((char*)(call_16_2) + 0x1e) = 0;
        auto call_16_3 = sub_c13864(arg0, sp);
        auto vcall_16_4 = arg0->vfunc_13(arg1, &local_20, 32, call_16_3);
        x0 = (int64_t)(vcall_16_4);
        if (((local_0) & 1) != 0) {
            auto call_17_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_17_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_19_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_19_1);
        }
        return x0;
        // 0xfd7884..0xfd7d48: 305 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (7 unwind)
    }

    // helper @ 0xfd7e84 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto Get_DraftodilProps_0xfd7e84(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<DraftodilProps>((void*)(x19));
        }
        return x19;
        // 0xfd7e84..0xfd7fe0: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfd819c (368 bytes, 92 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fd819c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0;
        *(double*)(&local_20) = 2.121995797e-314;
        local_18 = 0xfffffffe;
        sub_86f180(sp, 2, &local_18);
        DraftodilProps* props_0_2 = Get_DraftodilProps_0xfd7e84(this);
        x0 = (int64_t)(props_0_2);
        x21 = (int64_t)(props_0_2);
        if (x20 != x24) {
            do {
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0x24));
                x9 = (int64_t)(this->m_plant->m_teamFlags);
                x22 = (int64_t)(*(int64_t*)(x20));
                if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                    if ((((int32_t)x8) & 1) != 0) goto loc_fd8230;
                }
                if ((((int32_t)x9) & 1) != 0) {
                    if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                        loc_fd8230:
                        auto call_5_1 = sub_c3e8cc(x22);
                        x0 = (int64_t)(call_5_1);
                        if (((x0) & 1) == 0) {
                            auto call_6_1 = sub_c3e204(x22);
                            x0 = (int64_t)(call_6_1);
                            if (((x0) & 1) == 0) {
                                auto call_7_1 = sub_c3e258(x22);
                                x0 = (int64_t)(call_7_1);
                                if (((x0) & 1) == 0) {
                                    auto call_8_1 = sub_c4ce44(x22);
                                    x0 = (int64_t)(call_8_1);
                                    if (((x0) & 1) == 0) {
                                        auto call_9_1 = sub_c3e44c(x22, 63);
                                        x0 = (int64_t)(call_9_1);
                                        if (((x0) & 1) == 0) {
                                            auto call_10_1 = sub_c40cc0(x22, 63, 0, *(float*)((char*)(x21) + 0x1d0), *(float*)((char*)(x21) + 0x1cc));
                                            x0 = (int64_t)(call_10_1);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        if (x20 != 0) {
            auto call_14_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xfd819c..0xfd830c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xfd830c (660 bytes, 165 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fd830c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        DraftodilProps* props_0_1 = Get_DraftodilProps_0xfd7e84(this);
        DraftodilProps* props_0_2 = Get_DraftodilProps_0xfd7e84(this);
        *(double*)(&local_28) = 2.121995797e-314;
        local_20 = 0xfffffffe;
        local_8 = 0;
        auto call_0_3 = sub_86f180(&local_8, 2, &local_20);
        x0 = (int64_t)(call_0_3);
        s8 = (float)(props_0_1->FlyingZombieBlowingSpeed);
        s9 = (float)(props_0_2->FlyingZombieUpAccelerationFactor);
        if (x20 != x26) {
            x21 = (int64_t)(((char*)(&local_30) + 40));
            x28 = (int64_t)(((char*)(&local_30) + 8));
            do {
                auto call_2_1 = sub_fd8de8(this, *(int64_t*)(x20));
                x0 = (int64_t)(call_2_1);
                x22 = (int64_t)(*(int64_t*)(x20));
                if (((x0) & 1) != 0) {
                    auto call_3_1 = sub_c3e44c(x22, 12);
                    x0 = (int64_t)(call_3_1);
                    if (((x0) & 1) == 0) {
                        x22->vfunc_79(this->m_plant);
                        auto call_4_2 = ZombieBlowerSubSystem_getRtClass_0x125fb5c();
                        auto call_4_3 = sub_aab864(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_4_2);
                        sub_14d90e4(&local_30, 0);
                        *(int64_t*)(x28) = 0;
                        *(int64_t*)((char*)(x28) + 0x8) = 0;
                        *(int64_t*)((char*)(x28) + 0x10) = 0;
                        *(int64_t*)(x21) = 0;
                        *(int64_t*)((char*)(x21) + 0x8) = 0;
                        *(int32_t*)((char*)(x21) + 0x18) = 0;
                        *(int64_t*)((char*)(x21) + 0x10) = 0;
                        auto call_4_5 = sub_12607ac(call_4_3, this->m_plant, x22, &local_30, this->m_plant, d8, d9);
                        x22 = (int64_t)(((int32_t)(call_4_5)));
                        if (((local_38) & 1) != 0) {
                            operator_delete@plt(local_48);
                        }
                        auto call_6_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
                        x0 = (int64_t)(call_6_1);
                        if ((((int32_t)x22) & 1) != 0) {
                            auto vcall_7_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
                            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                            x0 = (int64_t)(vcall_7_1);
                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                            x22 = (int64_t)(*(int64_t*)(0x2513070));
                            x23 = (int64_t)(*(int64_t*)(vcall_7_1));
                            x24 = (int64_t)(*(int64_t*)((char*)(vcall_7_1) + 0x8));
                            if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                                do {
                                    auto vcall_8_1 = x23->vfunc_5(1);
                                    x0 = (int64_t)(vcall_8_1);
                                    x23 = (int64_t)((x23 + 48));
                                } while (x24 != x23);
                                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                            }
                            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                            if ((((int32_t)x8) - 1) == 0) {
                                auto call_11_1 = sub_96c98c(x22);
                                x0 = (int64_t)(call_11_1);
                            }
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x20 != x26);
        }
        if (x20 != 0) {
            auto call_15_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_15_1);
        }
        return x0;
        // 0xfd830c..0xfd85a0: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0xfd85a0 (808 bytes, 202 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_fd85a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        DraftodilProps* props_0_1 = Get_DraftodilProps_0xfd7e84(this);
        x0 = (int64_t)(props_0_1);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        x25 = (int64_t)(props_0_1->PFShots);
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(104);
            auto call_1_2 = memset@plt(call_1_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_1_1;
            *(int64_t*)(call_1_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_1_2);
            x20 = (int64_t)(call_1_1);
        }
        nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime - this->m_lastShotTime), 0.1f); // 0xfd8624
        if ((((TimeMgr*)(x20))->m_curTime - this->m_lastShotTime) >= 0.1f) {
            if (((int32_t)(this->m_currPFLoopShotCount)) < ((int32_t)x25)) {
                local_38 = 0;
                *(double*)(&local_50) = 2.121995797e-314;
                local_30 = 0;
                local_48 = 0xfffffffe;
                sub_86f180(&local_30, 2, &local_48);
                local_18 = 0;
                sub_871320(&local_20, &local_18);
                sub_103da5c(x20, x21, &local_20);
                if (x27 != x28) {
                    local_8 = (int64_t)(&this->m_plantfoodAlreadyHitZombies);
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(&local_48);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_48, (*(int64_t*)(x27) + 8));
                        x20 = (int64_t)(*(int64_t*)(x27));
                        x21 = (int64_t)(this->m_plantfoodAlreadyHitZombies_end);
                        x22 = (int64_t)((*(int64_t*)(x27) + 8));
                        x23 = (int64_t)(this->m_plantfoodAlreadyHitZombies);
                        loc_fd86cc:
                        if (x21 != x23) {
                            auto call_9_1 = sub_5ab660(x23, &local_48);
                            if (((call_9_1) & 1) == 0) goto loc_fd86c8;
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_48);
                        if (this->m_plantfoodAlreadyHitZombies_end != x23) goto loc_fd87d8;
                        x27 = (int64_t)((x27 + 8));
                    } while (x27 != x28);
                }
                x20 = 0;
                loc_fd8708: // loop header
                sub_fd89d0(this, x20);
                this->m_currPFLoopShotCount = ((int32_t)((((int32_t)(this->m_currPFLoopShotCount)) + 1)));
                x20 = (int64_t)TimeMgr::GetInstance();
                this->m_lastShotTime = ((TimeMgr*)(x20))->m_curTime;
                x0 = (int64_t)(local_30);
                if (x0 != 0) {
                    local_38 = (int64_t)(x0);
                    auto call_16_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_16_1);
                }
            }
        }
        this->m_shouldShootPFAirProjectiles = ((int32_t)((((int32_t)(this->m_currPFLoopShotCount)) < ((int32_t)x25))));
        if (((int32_t)(this->m_currPFLoopShotCount)) >= ((int32_t)x25)) {
            x20 = (int64_t)(this->m_plantfoodAlreadyHitZombies_end);
            x21 = (int64_t)(this->m_plantfoodAlreadyHitZombies);
            if (x20 != x21) {
                do {
                    auto call_19_1 = RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x0 = (int64_t)(call_19_1);
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
            }
            this->m_plantfoodAlreadyHitZombies_end = x21;
        }
        return x0;
        loc_fd86c8: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_fd86cc;
        loc_fd87d8:
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, x22);
        RtWeakPtr_InitNull_0x14d90dc(&local_48);
        RtWeakPtr_CopyAssign_0x14d920c(&local_48, &local_10);
        x0 = (int64_t)(this->m_plantfoodAlreadyHitZombies_end);
        if ((uint64_t)(x0) < (uint64_t)(this->m_plantfoodAlreadyHitZombies_cap)) {
            sub_14d90ec(x0, &local_48);
            this->m_plantfoodAlreadyHitZombies_end = (this->m_plantfoodAlreadyHitZombies_end + 8);
        } else {
            sub_6a1bd8(local_8, &local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_48);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        goto loc_fd8708;
        // 0xfd85a0..0xfd88c8: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 45 basic blocks (7 unwind)
    }

    // helper @ 0xfd89d0 (632 bytes, 158 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fd89d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x21 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d1 = 0.0, d2 = 0.0;
        int64_t local_10 = 0, local_8 = 0;
        DraftodilProps* props_0_1 = Get_DraftodilProps_0xfd7e84(arg0);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x80)))->vfunc_27((props_0_1->Actions + 120), 1.0f);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (props_0_1->Actions + 128));
        auto call_0_5 = sub_aae5b4(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), &local_10, *(int64_t*)((char*)(arg0) + 0x8), (vcall_0_2 + *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18)), (d1 + *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c)), d2);
        x21 = (int64_t)(call_0_5);
        x24 = (int64_t)(props_0_1->Actions);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<PlantDraftodilProjectile>((void*)(x21));
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0xa4));
        if (((int32_t)(x8)) != 0) {
            ((PlantDraftodilProjectile*)(x21))->m_damageAmount = ((float)((int32_t)x8));
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0xbc), 0.0f); // 0xfd8b10
        s0 = (float)(*(float*)((char*)(x24) + 0xbc));
        if (s0 != 0.0f) {
            ((PlantDraftodilProjectile*)(x21))->m_stunDurationAmount = s0;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0xac), 0.0f); // 0xfd8b20
        s8 = (float)(*(float*)((char*)(x24) + 0xac));
        if (s8 != 0.0f) {
            float fv9_1 = ((((PlantDraftodilProjectile*)(x21))->m_velocity * ((PlantDraftodilProjectile*)(x21))->m_velocity) + (((PlantDraftodilProjectile*)(x21))->m_velocity_mY * ((PlantDraftodilProjectile*)(x21))->m_velocity_mY));
            nzcv = arm64_fcmp_nzcv(sqrtf((fv9_1 + (((PlantDraftodilProjectile*)(x21))->m_velocity_mZ * ((PlantDraftodilProjectile*)(x21))->m_velocity_mZ))), sqrtf((fv9_1 + (((PlantDraftodilProjectile*)(x21))->m_velocity_mZ * ((PlantDraftodilProjectile*)(x21))->m_velocity_mZ)))); // 0xfd8b48
            s0 = (float)(sqrtf((fv9_1 + (((PlantDraftodilProjectile*)(x21))->m_velocity_mZ * ((PlantDraftodilProjectile*)(x21))->m_velocity_mZ))));
            s1 = (float)((fv9_1 + (((PlantDraftodilProjectile*)(x21))->m_velocity_mZ * ((PlantDraftodilProjectile*)(x21))->m_velocity_mZ)));
            s9 = (float)(((PlantDraftodilProjectile*)(x21))->m_velocity);
            s10 = (float)(((PlantDraftodilProjectile*)(x21))->m_velocity_mY);
            s11 = (float)(((PlantDraftodilProjectile*)(x21))->m_velocity_mZ);
            if __overflow(s0, s0) {
                auto call_10_1 = sqrtf@plt(d1);
                s0 = (float)(call_10_1);
            }
            ((PlantDraftodilProjectile*)(x21))->m_velocity = (s9 * (s8 / s0));
            ((PlantDraftodilProjectile*)(x21))->m_velocity_mY = (s10 * (s8 / s0));
            ((PlantDraftodilProjectile*)(x21))->m_velocity_mZ = (s11 * (s8 / s0));
        }
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
            RtWeakPtr_CopyAssign_0x14d920c((x21 + 304), &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(sp);
        }
        DraftodilProps* props_14_1 = Get_DraftodilProps_0xfd7e84(arg0);
        std::bit_cast<int32_t>(((PlantDraftodilProjectile*)(x21))->m_lightweightZombieFlickChance) = ((int32_t)(std::bit_cast<int32_t>(props_14_1->PFLightweightZombieFlickChance)));
        x0 = (int64_t)(props_14_1);
        return x0;
        // 0xfd89d0..0xfd8c48: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xfd8de8 (148 bytes, 37 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_fd8de8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0;
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x24));
        if ((((int32_t)(x10)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x9) & 1) != 0) goto loc_fd8e18;
        }
        x8 = 0;
        if ((((int32_t)x10) & 1) != 0) {
            if ((((int32_t)x9) & (1ULL << 1)) != 0) {
                loc_fd8e18:
                auto call_4_1 = sub_c3e8cc(arg1);
                if (((call_4_1) & 1) == 0) {
                    auto call_5_1 = sub_c3e204(arg1);
                    if (((call_5_1) & 1) == 0) {
                        auto call_6_1 = sub_c3e258(arg1);
                        if (((call_6_1) & 1) == 0) goto loc_fd8e50;
                    }
                }
                x8 = 0;
            }
        }
        loc_fd8e40: // loop header
        return (((int32_t)x8) & 1);
        loc_fd8e50:
        auto vcall_9_1 = arg1->vfunc_97(0);
        x8 = 0;
        if (((vcall_9_1) & 1) == 0) goto loc_fd8e40;
        auto call_10_1 = sub_c4d588(arg1);
        x8 = (int64_t)((((int32_t)(call_10_1)) ^ 1));
        goto loc_fd8e40;
        // 0xfd8de8..0xfd8e7c: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x103da5c (1372 bytes, 343 instructions, role=helper_d2, classCallers=5)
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

    // helper @ 0x103dfb8 (284 bytes, 71 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x103e0d4 (444 bytes, 111 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x103e290 (540 bytes, 135 instructions, role=helper_d3, classCallers=5)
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

    // helper @ 0x125fb58 (4 bytes, 1 instructions, role=helper_d4, classCallers=5)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_125fb58(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x125fb58..0x125fb5c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12607ac (932 bytes, 233 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12607ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_48 = 0, local_58 = 0, local_8 = 0, local_90 = 0;
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(arg3);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg1);
        if (x22 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg2 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (arg1 != 0) goto loc_1260848;
            loc_1260830: // loop header
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            goto loc_1260878;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        if (arg1 == 0) goto loc_1260830;
        loc_1260848:
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_1260878:
        x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(arg0) + 0x18) == x27) {
            loc_1260884: // loop header
            local_18 = 0;
            RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_18) + 24));
            RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_18) + 32));
            sub_14d90e4(((char*)(&local_18) + 40), 0);
            local_48 = 0;
            local_58 = 0;
            local_90 = 0;
            RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_18) + 32), &local_8);
            RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_18) + 24), &local_10);
            RtWeakPtr_CopyAssign_0x14d920c(((char*)(&local_18) + 40), arg3, /* sret_x8= */ &local_18);
            x22 = (int64_t)(((char*)(&local_18) + 24));
            x23 = (int64_t)(((char*)(&local_18) + 32));
            x24 = (int64_t)(((char*)(&local_18) + 40));
            x27 = (int64_t)(&local_18);
            if (x24 != arg3) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg3) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x18) : ((arg3 + 8) + 1));
                auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg3) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg3) + 0x8)) >> 1) : *(int64_t*)((char*)(arg3) + 0x10));
                sub_5afa28((x27 + 48), v7_1, v7_2);
            }
            *(__int128*)((char*)((x27 + 80)) + 0xc) = *(__int128*)((char*)(arg3) + 0x34);
            *(__int128*)((x27 + 80)) = *(__int128*)((char*)(arg3) + 0x28);
            local_90 = (int64_t)(((int32_t)(*(uint8_t*)((char*)(arg3) + 0x50))));
            auto call_8_1 = sub_1260b50(arg0, &local_18, arg4, farg0, farg1);
            x19 = (int64_t)(((int32_t)(call_8_1)));
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            RtWeakPtr_Reset_0x14d9154(x24);
            RtWeakPtr_Reset_0x14d9154(x23);
            RtWeakPtr_Reset_0x14d9154(x22);
            x20 = (int64_t)(&local_10);
            x21 = (int64_t)(&local_8);
            loc_12609a8: // loop header
            RtWeakPtr_Reset_0x14d9154(x21);
            RtWeakPtr_Reset_0x14d9154(x20);
            return (((int32_t)x19) & 1);
        }
        x24 = 0;
        x25 = 24;
        loc_12609f8: // loop header
        x23 = (int64_t)RtWeakPtr_Resolve((x27 + x25));
        if (x23 != arg2) {
            x24 = (int64_t)((x24 + 1));
            x25 = (int64_t)((x25 + 128));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x27)) >> 7)) > (uint64_t)(x24)) goto loc_12609f8;
            goto loc_1260884;
        }
        x19 = 0;
        x20 = (int64_t)(&local_10);
        x21 = (int64_t)(&local_8);
        goto loc_12609a8;
        // 0x12607ac..0x1260b50: 233 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 47 basic blocks (10 unwind)
    }

    // helper @ 0x1260b50 (1216 bytes, 304 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1260b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        double d8 = 0.0, d9 = 0.0, d10 = 0.0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_38 = 0;
        nzcv = arm64_fcmp_nzcv(farg0, 0.0f); // 0x1260b8c
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg0);
        d8 = (double)(farg1);
        d9 = (double)(farg0);
        if (fx21 > 0.0f) {
            x22 = (int64_t)(call_1_1);
            x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 24));
            std::string sso_0 = "ZombieBlowOff or Toss";
            sub_c4643c(x22, arg2, &local_1c, &local_18, sp);
            nzcv = arm64_fcmp_nzcv(*(float*)(&local_18), 0.0f); // 0x1260c48
            s11 = (float)(*(float*)(&local_18));
            if (s11 != 0.0f) goto loc_1260c84;
        }
        loc_1260c50: // loop header
        x0 = 0;
        loc_1260c54: // loop header
        return x0;
        loc_1260c84:
        nzcv = arm64_fcmp_nzcv(s11, 1.0f); // 0x1260c88
        if (s11 < 1.0f) {
            auto call_12_1 = sub_c3e44c(x22, 11);
            if (((call_12_1) & 1) != 0) goto loc_1260c50;
            auto call_13_1 = sub_ce4d8c();
            auto call_13_2 = ZombieTosserSubSystem_getRtClass_0x69e624();
            auto call_13_3 = sub_aab864(call_13_1, call_13_2);
            sub_14d90e4(&local_20, 0, *(float*)(&local_18), 20.0f, 5.0f);
            local_28 = 0;
            local_38 = 0;
            sub_69f468(call_13_3, x22, &local_20, 1, 0, (*(float*)(&local_18) * 20.0f), (*(float*)(&local_18) * 5.0f), 0.2f);
            if (((local_28) & 1) != 0) {
                operator_delete@plt(local_38);
            }
            RtWeakPtr_Reset_0x14d9154(&local_20);
            goto loc_1260c50;
        }
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_c40cc0(x22, 2, 0, 3.4028235e+38f, 0.0f);
        s10 = (float)(3.4028235e+38f);
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_c4c770(x22, 1);
        x22 = (int64_t)RtWeakPtr_Resolve(x19);
        sub_c40cc0(x22, 12, 0, d10, 0.0f);
        *(int64_t*)(arg1) = 0;
        *(int32_t*)((char*)(arg1) + 0x8) = 0;
        *(float*)((char*)(arg1) + 0xc) = (s11 * s9);
        *(int32_t*)((char*)(arg1) + 0x10) = 0;
        *(float*)((char*)(arg1) + 0x14) = ((s11 * s9) * s8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x0 != *(int64_t*)((char*)(arg0) + 0x38)) {
            sub_12627bc(x0, arg1);
            *(int64_t*)((char*)(arg0) + 0x30) = (*(int64_t*)((char*)(arg0) + 0x30) + 128);
        } else {
            sub_1262a04((arg0 + 40), arg1);
        }
        x21 = (int64_t)(call_31_1);
        x20 = (int64_t)RtWeakPtr_Resolve(x19);
        auto vcall_35_2 = x20->vfunc_3(g_data_0x125fb58);
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1)));
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x50))) + 1));
        x21 = (int64_t)(*(int64_t*)(vcall_35_2));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_35_2) + 0x8));
        if (x21 != x22) {
            do {
                x21->vfunc_5(x19);
                x21 = (int64_t)((x21 + 48));
            } while (x22 != x21);
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
        }
        *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) == 0) {
            sub_96c98c(x20);
        }
        x0 = 1;
        goto loc_1260c54;
        // 0x1260b50..0x1261010: 304 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 57 basic blocks (10 unwind)
    }

    // helper @ 0x12627bc (412 bytes, 103 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_12627bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x25 = 0, x26 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 24));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 24), (arg1 + 24));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 32));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 32), (arg1 + 32));
        auto call_0_5 = sub_14d90fc((arg0 + 40), (arg1 + 40));
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x0 = (int64_t)(call_0_5);
        x8 = (int64_t)((arg1 + 0x30));
        x23 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x25) >= (uint64_t)(-16)) goto loc_1262914;
            x26 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x25 << 1)));
                x23 = (int64_t)((arg0 + 0x1));
                if (x25 != 0) goto loc_12628a4;
                goto loc_12628b4;
            }
            auto call_6_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x25;
            *(int64_t*)((char*)(arg0) + 0x40) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x25 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_12628a4:
            auto call_7_1 = memcpy@plt(x23, x26, x25);
            x0 = (int64_t)(call_7_1);
            loc_12628b4:
            *(uint8_t*)((char*)(x23) + x25) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)(arg0) + 0x5c) = *(__int128*)((char*)(arg1) + 0x5c);
        *(int64_t*)((char*)(arg0) + 0x48) = &vtable_Sexy_Delegate1_Zombie;
        *(__int128*)((char*)(arg0) + 0x50) = *(__int128*)((char*)(arg1) + 0x50);
        *(int64_t*)((char*)(arg0) + 0x70) = *(int64_t*)((char*)(arg1) + 0x70);
        *(uint8_t*)((char*)(arg0) + 0x78) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x78)));
        return *(__int128*)((char*)(arg1) + 0x50);
        loc_1262914:
        throw_length_error_0x5ac64c(arg0);
        // 0x12627bc..0x1262958: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (2 unwind)
    }

    // helper @ 0x1262a04 (532 bytes, 133 instructions, role=helper_d4, classCallers=4)
    // listing: functions_asm/libPVZ2_1231d4c-126e0c0.asm | functions_cpp/libPVZ2_1231d4c-126e0c0.cpp
    static auto sub_1262a04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 7));
        x22 = (int64_t)(arg1);
        if (((uint64_t)(x8) >> 57) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 7)) <= (uint64_t)(0xfffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 6)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 6)));
                if (x24 == 0) goto loc_1262b88;
                if (((uint64_t)(x24) >> 57) == 0) goto loc_1262ab0;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0x1ffffffffffffff;
            loc_1262ab0:
            auto call_6_1 = operator_new@plt((x24 << 7));
            x19 = (int64_t)(call_6_1);
            loc_1262abc: // loop header
            auto call_7_1 = sub_12627bc((x19 + (x20 << 7)), arg1);
            x0 = (int64_t)(call_7_1);
            int64_t prev_x20_7 = x20;
            x20 = (int64_t)((x19 + (x20 << 7)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)(((x19 + (prev_x20_7 << 7)) + 128));
            x25 = (int64_t)(*(int64_t*)(arg0));
            if (x22 != x25) {
                do {
                    auto call_8_1 = sub_12627bc((x20 - 128), (x22 - 128));
                    x0 = (int64_t)(call_8_1);
                    x20 = (int64_t)((x20 - 128));
                    x22 = (int64_t)((x22 - 128));
                } while (x25 != x22);
                x22 = (int64_t)(*(int64_t*)(arg0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_1262b04;
            }
            x22 = (int64_t)(x25);
            loc_1262b04:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x24 << 7));
            if (x25 != x22) {
                do {
                    x19 = (int64_t)((x25 - 128));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x50))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x40));
                    }
                    RtWeakPtr_Reset_0x14d9154((x25 - 88));
                    RtWeakPtr_Reset_0x14d9154((x25 - 96));
                    auto call_14_3 = RtWeakPtr_Reset_0x14d9154((x25 - 104));
                    x0 = (int64_t)(call_14_3);
                    x25 = (int64_t)(x19);
                } while (x22 != x25);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1262b88:
        x19 = 0;
        goto loc_1262abc;
        // 0x1262a04..0x1262c18: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x127c0a4 (448 bytes, 112 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127c0a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_c = 0;
        x19 = (int64_t)(((int32_t)(arg3)));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) >= 1) {
            local_10 = 0;
            local_18 = 0;
            sub_86f180(&local_10, 1);
            sub_c5cd58(local_10, local_18);
            if (x21 != x27) {
                local_c = (int64_t)(((int32_t)x20));
                x23 = (int64_t)(&Plant_construct_0x126ba34);
                do {
                    x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(*(int64_t*)(x21))) + 0x20));
                    x24 = (int64_t)(*(int64_t*)(x21));
                    if (*(int64_t*)((char*)(x28) + 0x590) == 0) {
                        auto call_4_1 = RtClass_construct_0x163a068();
                        *(int64_t*)((char*)(x28) + 0x590) = call_4_1;
                        auto call_4_2 = BoardEntity_getRtClass_0x624138();
                        call_4_1->vfunc_8("Plant", call_4_2, x23);
                        PlantConditionTracker_registerClass_0x126ba74();
                    }
                    auto vcall_5_1 = ((auto(*)(...))(x20))(x24);
                    auto v5_2 = *(uint8_t*)((char*)(*(int64_t*)((char*)(((((vcall_5_1) & 1) != 0) ? x24 : 0)) + 0x198)) + 0x2);
                    x8 = (int64_t)(((((vcall_5_1) & 1) != 0) ? x24 : 0));
                    x9 = (int64_t)(*(int64_t*)((char*)(((((vcall_5_1) & 1) != 0) ? x24 : 0)) + 0x198));
                    if (((int32_t)(v5_2)) == 0) {
                        if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x1))) == 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x6))) == 0) {
                                if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x16))) == 0) {
                                    if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x15))) == 0) {
                                        if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x14))) == 0) {
                                            if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x10))) == 0) {
                                                if (((int32_t)(*(uint8_t*)((char*)(x9) + 0x18))) == 0) {
                                                    auto vcall_13_1 = ((RtObject*)(*(int64_t*)((char*)(x8) + 0x80)))->vfunc_106(local_c);
                                                    if (((vcall_13_1) & 1) == 0) goto loc_127c1dc;
                                                    if (((int32_t)x19) < 2) goto loc_127c238;
                                                    x19 = (int64_t)((((int32_t)x19) - 1));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    loc_127c1dc:
                    x21 = (int64_t)((x21 + 8));
                } while (x27 != x21);
                loc_127c1e8: // loop header
            }
            if (x21 == 0) goto loc_127c204;
            operator_delete@plt(x21);
            goto loc_127c204;
        }
        x19 = 0;
        loc_127c204:
        return ((int32_t)x19);
        loc_127c238:
        x19 = 0;
        goto loc_127c1e8;
        // 0x127c0a4..0x127c264: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2481748) ---
    //   [0] 0xfd76f0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfd787c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1025674  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10256e8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xfd7d48  own implementation (rendered above); introduced by PlantFramework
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
    //   [18] 0xfd7ff4  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xfd80d8  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x1025764  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x102576c  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x1025774  own implementation (rendered above); introduced by PlantFramework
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
    //   [86] 0xfd8cb4  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x102577c  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0x7ca0ec  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [115] 0xfd7fe0  own implementation (rendered above); introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
