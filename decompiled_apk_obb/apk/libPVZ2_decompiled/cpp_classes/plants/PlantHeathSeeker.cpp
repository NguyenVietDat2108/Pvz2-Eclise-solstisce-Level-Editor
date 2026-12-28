// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantHeathSeeker | VTable: 0x2443bf0 (121 virtual slots) | type_info 0x2485100 | sizeof: 0x38 (56 bytes)
// C++ name: PlantHeathSeeker
// Inheritance (RTTI primary bases): PlantHeathSeeker -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantHeathSeeker : public PlantFramework {
public:
    // Member Fields (7 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t m_pfTargets; // +0x10 (PlantHeathSeeker :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_pfTargets_end; // +0x18 (PlantHeathSeeker::m_pfTargets.__end_ :: int64_t)
    int64_t m_pfTargets_cap; // +0x20 (PlantHeathSeeker::m_pfTargets.__end_cap_ :: int64_t)
    bool m_projectileStarted; // +0x28 (PlantHeathSeeker :: bool, default=false)
    float m_nextProjectileTime; // +0x2c (PlantHeathSeeker :: float)
    int32_t m_pfShotIndex; // +0x30 (PlantHeathSeeker :: long, default=0)

    // vtable[0] @ 0xff4e18 (104 bytes, 26 instructions)
    // strings: ["PlantHeathSeeker"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588218));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588218) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantHeathSeeker", call_1_2, &PlantHeathSeeker_construct_0xff4e80);
            PlantHeathSeeker_registerClass_0xff4ee0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588218));
        }
        return x0;
        // 0xff4e18..0xff4e80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xff4fa0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xff4fa0..0xff4fa8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1026dd0 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantHeathSeeker;
        x21 = (int64_t)(this->m_pfTargets);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_pfTargets_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_pfTargets);
                goto loc_1026e28;
            }
            x0 = (int64_t)(x21);
            loc_1026e28:
            this->m_pfTargets_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1026dd0..0x1026e44: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1026e44 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantHeathSeeker;
        x21 = (int64_t)(this->m_pfTargets);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_pfTargets_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_pfTargets);
                goto loc_1026e9c;
            }
            x0 = (int64_t)(x21);
            loc_1026e9c:
            this->m_pfTargets_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1026e44..0x1026ec0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xff53b4 (244 bytes, 61 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            this->vfunc_20(0, 0x800, /* sret_x8= */ sp) /* PlantFramework::vfunc_20 */;
            x23 = (int64_t)((this + 0x10));
            x24 = (int64_t)(*(int64_t*)((this + 0x10)));
            if (*(int64_t*)(x23) != 0) {
                x20 = (int64_t)(*(int64_t*)((this + 0x18)));
                x22 = (int64_t)((this + 0x18));
                if (x20 == x24) goto loc_ff5444;
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x24 != x20);
                x0 = (int64_t)(*(int64_t*)(x23));
                goto loc_ff5448;
            }
            x22 = (int64_t)(&this->m_pfTargets_end);
            loc_ff5458:
            this->m_pfTargets = local_0;
            *(int64_t*)(x22) = local_8;
            this->m_pfTargets_cap = local_10;
            sub_7c7d94(local_0, local_8);
            auto call_8_2 = sub_ff54a8(this, 10);
            x0 = (int64_t)(call_8_2);
        }
        return x0;
        loc_ff5444:
        x0 = (int64_t)(x24);
        loc_ff5448:
        *(int64_t*)(x22) = x24;
        operator_delete@plt(x0);
        *(int64_t*)(x23) = 0;
        *(int64_t*)((char*)(x23) + 0x8) = 0;
        *(int64_t*)((char*)(x23) + 0x10) = 0;
        goto loc_ff5458;
        // 0xff53b4..0xff54a8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xff5cd4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xff5cd4..0xff5cdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xff5894 (468 bytes, 117 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
            auto call_5_2 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_5_2);
            if (((int32_t)(this->m_projectileStarted)) != 0) {
                x21 = (int64_t)TimeMgr::GetInstance();
                nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x21))->m_curTime, this->m_nextProjectileTime); // 0xff5988
                if (((TimeMgr*)(x21))->m_curTime >= this->m_nextProjectileTime) {
                    x22 = (int64_t)(this->m_pfShotIndex);
                    if (((int32_t)(x22)) < ((int32_t)(*(int32_t*)((char*)(x20) + 0x1c4)))) {
                        if (x21 == 0) {
                            auto call_11_1 = operator_new@plt(104);
                            memset@plt(call_11_1, 0, 104);
                            *(int64_t*)((char*)(x24) + 0x10) = call_11_1;
                            *(int64_t*)(call_11_1) = &vtable_TimeMgr;
                            x21 = (int64_t)(call_11_1);
                        }
                        this->m_nextProjectileTime = (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x1dc));
                        auto call_12_1 = sub_ff5a68(this, ((int32_t)x22), (((TimeMgr*)(x21))->m_curTime + *(float*)((char*)(x20) + 0x1dc)), *(float*)((char*)(x20) + 0x1dc));
                        this->m_pfShotIndex = ((int32_t)((((int32_t)(this->m_pfShotIndex)) + 1)));
                        x0 = (int64_t)(call_12_1);
                        if (((int32_t)((((int32_t)(this->m_pfShotIndex)) + 1))) == ((int32_t)(*(int32_t*)((char*)(x20) + 0x1c4)))) {
                            auto call_13_1 = sub_ff54a8(this, 12);
                            x0 = (int64_t)(call_13_1);
                        }
                    }
                }
            }
        }
        return x0;
        // 0xff5894..0xff5a68: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[57] @ 0xff5e20 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 15;
        // 0xff5e20..0xff5e28: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x1026ec0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1026ec0..0x1026ec8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1026ec8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1026ec8..0x1026ed0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x1026ed0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1026ed0..0x1026ed4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x1026ed4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1026ed4..0x1026edc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xff6420 (748 bytes, 187 instructions)
    // strings: ["attack_start","attack_loop","onAnimStoppedCallback","attack_end"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x24 = (int64_t)(((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)) + v0_1));
        x25 = (int64_t)(v0_1);
        if (x25 > 11) {
            x0 = (int64_t)(x23);
            x8 = (int64_t)(x25);
            x20 = (int64_t)("attack_start");
            loc_ff6480: // loop header
            if ((x8 - 11) != 0) {
                auto call_3_1 = memchr@plt(x0, 97);
                x0 = (int64_t)(call_3_1);
                x21 = (int64_t)(call_3_1);
                if (x0 != 0) {
                    auto call_4_1 = memcmp@plt(x21, x20, 12);
                    x0 = (int64_t)(call_4_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x24 - (x21 + 1)));
                        if ((x24 - x0) >= 12) goto loc_ff6480;
                        goto loc_ff64e4;
                    }
                    if (x21 != x24) {
                        if ((x21 - x23) != -1) {
                            auto call_9_1 = sub_ff54a8(this, 11);
                            x0 = (int64_t)(call_9_1);
                            goto loc_ff667c;
                        }
                    }
                }
            }
        }
        loc_ff64e4:
        if (x25 > 10) {
            x0 = (int64_t)(x23);
            x8 = (int64_t)(x25);
            x20 = (int64_t)("attack_loop");
            loc_ff64fc: // loop header
            if ((x8 - 10) != 0) {
                auto call_13_1 = memchr@plt(x0, 97);
                x0 = (int64_t)(call_13_1);
                x21 = (int64_t)(call_13_1);
                if (x0 != 0) {
                    auto call_14_1 = memcmp@plt(x21, x20, 11);
                    x0 = (int64_t)(call_14_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x24 - (x21 + 1)));
                        if ((x24 - x0) > 10) goto loc_ff64fc;
                        goto loc_ff6604;
                    }
                    if (x21 != x24) {
                        if ((x21 - x23) != -1) {
                            PlantAnimRig* props_19_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                            RtWeakPtr_InitNull_0x14d90dc(&local_20);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
                            sub_14d90fc(&local_28, &local_20);
                            std::string sso_8 = "onAnimStoppedCallback";
                            sub_6fdddc(&local_30, &local_28, &sso_8);
                            sub_ff6028(props_19_1, &local_30);
                            if (((local_38) & 1) != 0) {
                                operator_delete@plt(local_48);
                            }
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            RtWeakPtr_Reset_0x14d9154(&local_28);
                            auto call_23_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
                            x0 = (int64_t)(call_23_2);
                            goto loc_ff667c;
                        }
                    }
                }
            }
        }
        loc_ff6604:
        if (x25 >= 10) {
            x0 = (int64_t)(x23);
            x20 = (int64_t)("attack_end");
            loc_ff6618: // loop header
            if ((x25 - 9) != 0) {
                auto call_27_1 = memchr@plt(x0, 97);
                x0 = (int64_t)(call_27_1);
                x21 = (int64_t)(call_27_1);
                if (x0 != 0) {
                    auto call_28_1 = memcmp@plt(x21, x20, 10);
                    x0 = (int64_t)(call_28_1);
                    if (((int32_t)(x0)) != 0) {
                        x0 = (int64_t)((x21 + 1));
                        x25 = (int64_t)((x24 - (x21 + 1)));
                        if ((x24 - x0) >= 10) goto loc_ff6618;
                        goto loc_ff667c;
                    }
                    if (x21 != x24) {
                        if ((x21 - x23) != -1) {
                            auto call_33_1 = sub_1273244(this->m_plant, 0x800000000, 0);
                            x0 = (int64_t)(call_33_1);
                        }
                    }
                }
            }
        }
        loc_ff667c:
        return x0;
        // 0xff6420..0xff670c: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c7d94 (280 bytes, 70 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x23 = (int64_t)((arg1 - arg0));
        if ((x20 - x0) >= 9) {
            *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1b91120) /* rodata 0x1b91120: u32x4={0x0, 0x0, 0xffffffff, 0x7fffffff} */;
            std_rs_get@plt(/* sret_x8= */ &local_18);
            x22 = (int64_t)((arg1 - 8));
            if ((uint64_t)(x22) > (uint64_t)(arg0)) {
                x23 = (int64_t)((((uint64_t)(x23) >> 3) - 1));
                do {
                    local_8 = 0;
                    auto call_3_1 = sub_5ff2b8(&local_20, &local_18, &local_8);
                    x20 = (int64_t)(call_3_1);
                    if (x20 != 0) {
                        sub_14d90ec(&local_8, x19);
                        sub_14d91c8(x19, (x19 + (x20 << 3)));
                        sub_14d91c8((x19 + (x20 << 3)), &local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                    }
                    x19 = (int64_t)((x19 + 8));
                    x23 = (int64_t)((x23 - 1));
                } while ((uint64_t)(x22) > (uint64_t)(x19));
            }
            auto call_6_1 = std_rs_default_rs_default_dtor@plt(&local_18);
            x0 = (int64_t)(call_6_1);
        }
        return x0;
        // 0x7c7d94..0x7c7eac: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xca327c (80 bytes, 20 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_ca327c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = cosf@plt(arg0, *(float*)((char*)(arg0) + 0xd8), *(float*)((char*)(arg0) + 0xd8));
        auto call_0_2 = sinf@plt(*(float*)((char*)(arg0) + 0xd8), *(float*)((char*)(arg0) + 0xd8));
        *(float*)((char*)(arg0) + 0x90) = (call_0_1 * farg0);
        *(float*)((char*)(arg0) + 0x94) = (-(call_0_2 * farg0));
        *(int32_t*)((char*)(arg0) + 0x98) = 0;
        return call_0_2;
        // 0xca327c..0xca32cc: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xff4db0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantHeathSeeker_getRtClass_0xff4db0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2588218));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588218) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantHeathSeeker", call_1_2, &PlantHeathSeeker_construct_0xff4e80);
            PlantHeathSeeker_registerClass_0xff4ee0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2588218));
        }
        return x0;
        // 0xff4db0..0xff4e18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xff4e80 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto PlantHeathSeeker_construct_0xff4e80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantHeathSeeker;
        *(uint8_t*)((char*)(call_0_1) + 0x28) = 0;
        return call_0_1;
        // 0xff4e80..0xff4ee0: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xff4ee0 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantHeathSeeker_registerClass_0xff4ee0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantHeathSeeker";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantHeathSeeker_buildSymbols_0xff4fa8, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xff4ee0..0xff4fa0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xff4fa8 (972 bytes, 243 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto PlantHeathSeeker_buildSymbols_0xff4fa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588218));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588218) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantHeathSeeker", call_1_2, &PlantHeathSeeker_construct_0xff4e80);
            PlantHeathSeeker_registerClass_0xff4ee0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2588218));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2588218));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2588218) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantHeathSeeker", call_3_2, &PlantHeathSeeker_construct_0xff4e80);
            PlantHeathSeeker_registerClass_0xff4ee0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2588218));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_20 = "m_pfTargets";
        local_0 = 0;
        local_10 = 0;
        auto call_6_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x22) = 62;
        *(uint16_t*)((char*)(call_6_2) + 0x20) = 15993;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_6_2) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity>>");
        *(__int128*)((char*)(call_6_2) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity>>") + 0x10);
        *(uint8_t*)((char*)(call_6_2) + 0x23) = 0;
        auto call_6_3 = sub_d9db8c(arg0, sp);
        arg0->vfunc_13(arg1, &sso_20, 16, call_6_3);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_20 = "m_projectileStarted";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, &sso_20, 40, vcall_10_1);
        sso_20 = "m_nextProjectileTime";
        auto vcall_12_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 44, vcall_12_1);
        sso_20 = "m_pfShotIndex";
        auto vcall_14_1 = arg0->vfunc_7(6, 4);
        auto vcall_14_2 = arg0->vfunc_13(arg1, &sso_20, 48, vcall_14_1);
        x0 = (int64_t)(vcall_14_2);
        return x0;
        // 0xff4fa8..0xff5374: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xff54a8 (1004 bytes, 251 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_ff54a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_118 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        this->m_plant->m_state = ((int32_t)(arg1));
        x0 = (int64_t)(this->m_plant);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x1)) != 12) {
            if (((int32_t)x1) != 11) {
                if (((int32_t)x1) != 10) goto loc_ff5754;
                PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c();
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, &this->m_plant->m_thisPtr);
                sub_14d90fc(&local_48, &local_40);
                std::string sso_28 = "onAnimStoppedCallback";
                sub_6fdddc(&local_100, &local_48, &sso_28);
                sub_ff5e28(props_3_1, &local_100);
                if (((local_108) & 1) != 0) {
                    operator_delete@plt(local_118);
                }
                RtWeakPtr_Reset_0x14d9154(&local_100);
                RtWeakPtr_Reset_0x14d9154(&local_48);
                goto loc_ff5750;
            }
            PlantAnimRig* props_8_1 = Plant_GetAnimRig_0x783f8c();
            RtWeakPtr_InitNull_0x14d90dc(&local_18);
            RtWeakPtr_CopyAssign_0x14d920c(&local_18, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_20, &local_18);
            sso_28 = "onAnimStoppedCallback";
            sub_6fdddc(&local_a8, &local_20, &sso_28);
            sub_ff6028(props_8_1, &local_a8);
            if (((local_b0) & 1) != 0) {
                operator_delete@plt(local_c0);
            }
            RtWeakPtr_Reset_0x14d9154(&local_a8);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            auto call_12_3 = sub_ce4d8c();
            ShakeBoard* props_12_4 = Get_ShakeBoard_0xabb580(call_12_3, 3, 0xfffffffc, 0.0f);
            this->m_projectileStarted = 1;
            x0 = (int64_t)(props_12_4);
            x20 = (int64_t)TimeMgr::GetInstance();
            this->m_nextProjectileTime = ((TimeMgr*)(x20))->m_curTime;
            goto loc_ff5754;
        }
        PlantAnimRig* props_15_1 = Plant_GetAnimRig_0x783f8c();
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_thisPtr);
        sub_14d90fc(&local_10, &local_8);
        sso_28 = "onAnimStoppedCallback";
        sub_6fdddc(&local_50, &local_10, &sso_28);
        sub_ff6224(props_15_1, &local_50);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        RtWeakPtr_Reset_0x14d9154(&local_50);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        loc_ff5750:
        auto call_20_1 = RtWeakPtr_Reset_0x14d9154();
        x0 = (int64_t)(call_20_1);
        loc_ff5754:
        return x0;
        // 0xff54a8..0xff5894: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 53 basic blocks (9 unwind)
    }

    // helper @ 0xff5a68 (620 bytes, 155 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff5a68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        double d1 = 0.0;
        int64_t local_20 = 0, local_8 = 0;
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) = 0;
        sub_1276144(*(int64_t*)((char*)(arg0) + 0x8), 0, 0);
        x21 = (int64_t)(call_0_4);
        x22 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108));
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        auto v4_3 = (((int32_t)(*(int32_t*)((char*)(x21) + 0x1c8))) + (((int32_t)(*(int32_t*)((char*)(x21) + 0x1cc))) * ((int32_t)x22)));
        float fv4_4 = ((*(float*)((char*)(x20) + 0x90) * *(float*)((char*)(x20) + 0x90)) + (*(float*)((char*)(x20) + 0x94) * *(float*)((char*)(x20) + 0x94)));
        nzcv = arm64_fcmp_nzcv(sqrtf((fv4_4 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98)))), sqrtf((fv4_4 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98))))); // 0xff5b74
        *(float*)((char*)(x20) + 0xd8) = ((((float)((int32_t)(((int32_t)(v4_3))))) * 3.1415927f) / 180.0f);
        s1 = (float)((fv4_4 + (*(float*)((char*)(x20) + 0x98) * *(float*)((char*)(x20) + 0x98))));
        if __overflow(sqrtf(s1), sqrtf(s1)) {
            sqrtf@plt(d1);
        }
        sub_ca327c(x20);
        sub_14cd32c(&local_20);
        sub_14cd340(&local_20);
        local_8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x90));
        auto call_6_4 = sub_14cd38c(&local_20, &local_8);
        *(float*)((char*)(x20) + 0x90) = call_6_4;
        *(float*)((char*)(x20) + 0x94) = s1;
        *(float*)((char*)(x20) + 0x98) = s2;
        sub_ca1e14(x20, *(int64_t*)((char*)(arg0) + 0x8));
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x8 != 0) {
            auto v7_1 = (*(int32_t*)((char*)(arg0) + 0x30) - (((uint64_t)(*(int32_t*)((char*)(arg0) + 0x30)) / (uint64_t)(((int64_t)(x8) >> 3))) * ((int64_t)(x8) >> 3)));
            x22 = (int64_t)RtWeakPtr_Resolve((x25 + (v7_1 << 3)));
            goto loc_ff5c48;
        }
        x22 = 0;
        loc_ff5c48:
        auto call_13_1 = sub_ff5cdc(x20, x22, *(int32_t*)((char*)(x21) + 0x1d0), *(int32_t*)((char*)(x21) + 0x1d4), *(int32_t*)((char*)(x21) + 0x1d8));
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) = ((int32_t)x24);
        x0 = (int64_t)(call_13_1);
        return x0;
        // 0xff5a68..0xff5cd4: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (3 unwind)
    }

    // helper @ 0xff5cdc (324 bytes, 81 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff5cdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_ff769c(arg0);
        x19 = (int64_t)(((int32_t)(arg4)));
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((call_0_1) & 1) != 0) {
            if (arg1 == 0) goto loc_ff5d70;
            auto call_2_1 = sub_5d8abc((arg1 + 8));
            if (((call_2_1) & 1) == 0) goto loc_ff5d70;
            auto call_3_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_3_2 = arg1->vfunc_4(call_3_1);
            if (((vcall_3_2) & 1) == 0) goto loc_ff5d70;
            auto vcall_4_1 = arg1->vfunc_78();
            if (((vcall_4_1) & 1) == 0) goto loc_ff5d70;
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        x23 = (int64_t)(&local_8);
        loc_ff5d88:
        sub_14d90fc(&local_10, x23);
        sub_14d91c8((arg0 + 376), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_7_4 = RtWeakPtr_Reset_0x14d9154(x23);
        *(int32_t*)((char*)(arg0) + 0x1a4) = ((int32_t)x20);
        *(int32_t*)((char*)(arg0) + 0x1a8) = ((int32_t)x19);
        *(float*)((char*)(arg0) + 0xec) = ((float)((int32_t)x22));
        x0 = (int64_t)(call_7_4);
        return x0;
        loc_ff5d70:
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        x23 = (int64_t)(&local_8);
        goto loc_ff5d88;
        // 0xff5cdc..0xff5e20: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xff5e28 (512 bytes, 128 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff5e28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ff5fd8;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ff5f0c;
                goto loc_ff5f1c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ff5f0c:
            memcpy@plt(x23, x22, x21);
            loc_ff5f1c:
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
        loc_ff5fd8:
        throw_length_error_0x5ac64c();
        // 0xff5e28..0xff6028: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xff6028 (508 bytes, 127 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff6028(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ff61d4;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ff6108;
                goto loc_ff6118;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ff6108:
            memcpy@plt(x23, x22, x21);
            loc_ff6118:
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
        loc_ff61d4:
        throw_length_error_0x5ac64c();
        // 0xff6028..0xff6224: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xff6224 (508 bytes, 127 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff6224(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_ff63d0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_ff6304;
                goto loc_ff6314;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_ff6304:
            memcpy@plt(x23, x22, x21);
            loc_ff6314:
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
        loc_ff63d0:
        throw_length_error_0x5ac64c();
        // 0xff6224..0xff6420: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0xff769c (224 bytes, 56 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff769c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if (arg1 != 0) {
            auto call_1_1 = sub_5d8abc((arg1 + 8));
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    auto call_3_1 = sub_c56a54(arg1, 13);
                    if (((call_3_1) & 1) != 0) goto loc_ff7760;
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) != 0) goto loc_ff7760;
                    if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x173))) & (1ULL << 1)) != 0) goto loc_ff7760;
                    auto call_6_1 = sub_c3e44c(arg1, 23);
                    x8 = (int64_t)((((int32_t)(call_6_1)) ^ 1));
                    goto loc_ff7764;
                }
                auto call_7_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_7_2 = arg1->vfunc_4(call_7_1);
                if (((vcall_7_2) & 1) == 0) goto loc_ff7774;
                if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) == 0) {
                    auto vcall_9_1 = arg1->vfunc_50(arg1);
                    if (((vcall_9_1) & 1) != 0) {
                        return arg1->vfunc_52();
                    }
                }
            }
        }
        loc_ff7760:
        x8 = 0;
        loc_ff7764: // loop header
        return (((int32_t)x8) & 1);
        loc_ff7774:
        x8 = 1;
        goto loc_ff7764;
        // 0xff769c..0xff777c: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14cd38c (84 bytes, 21 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cd38c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        float fv0_1 = ((*(float*)(arg0) * *(float*)(arg1)) + (*(float*)((char*)(arg0) + 0x4) * *(float*)((char*)(arg1) + 0x4)));
        float fv0_2 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0xc)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x10)));
        float fv0_3 = ((*(float*)(arg1) * *(float*)((char*)(arg0) + 0x18)) + (*(float*)((char*)(arg1) + 0x4) * *(float*)((char*)(arg0) + 0x1c)));
        return;
        // 0x14cd38c..0x14cd3e0: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2443bf0) ---
    //   [0] 0xff4e18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xff4fa0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1026dd0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1026e44  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xff53b4  own implementation (rendered above); introduced by PlantFramework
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
    //   [18] 0xff5cd4  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xff5894  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xff5e20  own implementation (rendered above); introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x1026ec0  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x1026ec8  own implementation (rendered above); introduced by PlantFramework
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
    //   [81] 0x1026ed0  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x1026ed4  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xff6420  own implementation (rendered above); introduced by PlantFramework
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
