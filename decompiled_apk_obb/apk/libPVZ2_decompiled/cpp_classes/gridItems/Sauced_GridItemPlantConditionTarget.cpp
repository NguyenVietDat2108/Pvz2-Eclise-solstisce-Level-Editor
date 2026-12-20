// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sauced_GridItemPlantConditionTarget | VTable: 0x23fbda8 (75 virtual slots) | type_info 0x23fc030
// C++ name: Sauced_GridItemPlantConditionTarget
// Inheritance (RTTI primary bases): Sauced_GridItemPlantConditionTarget -> GridItemPlantConditionTarget -> GridItemBoardEntityConditionTarget -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: gridItems (RTTI root GridItem)
// Secondary vtable 0x23fc010 (offset_to_top -16, 4 slots): 0xc082fc, 0xc0836c, 0x628260, 0x133e9dc
#pragma once
#include "../../arm64_intrinsics.h"

class Sauced_GridItemPlantConditionTarget : public GridItemPlantConditionTarget {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_168; // +0x168
    float f32_19c; // +0x19c
    float f32_1a0; // +0x1a0

    // vtable[0] @ 0xb74068 (104 bytes, 26 instructions)
    // strings: ["Sauced_GridItemPlantConditionTarget"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c840));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257c840) = call_1_1;
            auto call_1_2 = sub_c94704();
            call_1_1->vfunc_8("Sauced_GridItemPlantConditionTarget", call_1_2, g_data_0xb740d0);
            sub_b74128();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c840));
        }
        return x0;
        // 0xb74068..0xb740d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb74210 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb74210..0xb74218: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc08290 (108 bytes, 27 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_GridItemBoardEntityConditionTarget;
        this->ptr_10 = (&vtable_GridItemBoardEntityConditionTarget + 632);
        this->ptr_168 = &vtable_EntityComponent_GroundEffect;
        RtWeakPtr_Reset_0x14d9154((this + 376));
        Sexy_RtObject_vfunc_2_0x163b344((this + 360));
        RtWeakPtr_Reset_0x14d9154((this + 352));
        GridItemAnimation_vfunc_2_0x76d350(this);
        return operator_delete@plt(this);
        // 0xc08290..0xc082fc: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[29] @ 0xb74608 (580 bytes, 145 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_29(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = GridItemBoardEntityConditionTarget_vfunc_29_0x133e6f4(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_19c); // 0xb74670
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_19c) {
            auto call_3_1 = sub_b7484c(this);
            this->f32_19c = (this->f32_19c + 1.0f);
            x0 = (int64_t)(call_3_1);
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
        }
        if (x20 == 0) {
            auto call_5_1 = operator_new@plt(104);
            auto call_5_2 = memset@plt(call_5_1, 0, 104);
            *(int64_t*)(&g_data_0x256a010) = call_5_1;
            *(int64_t*)(call_5_1) = &vtable_TimeMgr;
            x0 = (int64_t)(call_5_2);
            x20 = (int64_t)(call_5_1);
        }
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->f32_1a0); // 0xb746cc
        if (((TimeMgr*)(x20))->m_curTime >= this->f32_1a0) {
            memset@plt(((char*)(&local_8) + 24), 0, 100);
            this->vfunc_36(&local_8) /* GridItem::vfunc_36 */;
            if (this != 0) {
                x8 = (int64_t)(local_70);
                if (x8 != this) {
                    x20 = (int64_t)(x8);
                    do {
                        x20 = (int64_t)((x20 - 0x18));
                        if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                        }
                        x8 = (int64_t)(x20);
                    } while (this != x8);
                    x0 = (int64_t)(local_68);
                    goto loc_b74750;
                }
                x0 = (int64_t)(this);
                loc_b74750:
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
                auto call_21_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_21_1);
            }
        }
        return x0;
        // 0xb74608..0xb7484c: 145 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (1 unwind)
    }

    // vtable[35] @ 0xb74974 (384 bytes, 96 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_38 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_8 = 0;
        sub_7ca164(&local_8);
        local_18 = (int64_t)((local_18 | 128));
        GridItemBreakableTarget_vfunc_35_0x132a720(this, &local_8);
        if (this != 0) {
            x8 = (int64_t)(local_70);
            if (x8 != this) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (this != x8);
                x0 = (int64_t)(local_68);
                goto loc_b749f8;
            }
            x0 = (int64_t)(this);
            loc_b749f8:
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
            auto call_14_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        // 0xb74974..0xb74af4: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 33 basic blocks (1 unwind)
    }

    // vtable[61] @ 0xb7441c (144 bytes, 36 instructions)
    // floats: [1]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        GridItemPlantConditionTarget_vfunc_61_0xc95a3c(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        this->f32_19c = (((TimeMgr*)(x20))->m_curTime + 1.0f);
        auto call_2_1 = sub_b744ac(this, (((TimeMgr*)(x20))->m_curTime + 1.0f), 1.0f);
        this->f32_1a0 = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(call_2_1) + 0x1d8));
        return call_2_1;
        // 0xb7441c..0xb744ac: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb73d0c (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b73d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cdc0: i32x4={33, 0, 31, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xf) = *(__int128*)((char*)("SaucedPlantConditionTargetProps") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("SaucedPlantConditionTargetProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1f) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb73df4, 0x1e0, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb73d0c..0xb73dec: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb74128 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b74128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 116;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 25959;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("Sauced_GridItemPlantConditionTarget");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("Sauced_GridItemPlantConditionTarget") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb74218, 424, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb74128..0xb74210: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb744ac (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b744ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 296));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<SaucedPlantConditionTargetProps>((void*)(x19));
        }
        return x19;
        // 0xb744ac..0xb74608: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb7484c (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b7484c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        sub_10b035c(this, /* sret_x8= */ &local_30);
        local_8 = 0;
        local_20 = (int64_t)(((int32_t)((((int32_t)(local_30)) + 1))));
        *(double*)(&local_28) = 2.12199589e-314;
        auto call_0_2 = sub_86f180(&local_8, 2, &local_20);
        x0 = (int64_t)(call_0_2);
        if (x20 != x23) {
            s8 = (float)(2.0f);
            do {
                x21 = (int64_t)(*(int64_t*)(x20));
                if (x21 != 0) {
                    auto call_3_1 = sub_c36fe4();
                    auto vcall_3_2 = x21->vfunc_4(call_3_1);
                    x0 = (int64_t)(vcall_3_2);
                    if (((x0) & 1) != 0) {
                        if ((((int32_t)(*(uint8_t*)((char*)(x21) + 0x24))) & (1ULL << 1)) != 0) {
                            auto call_5_1 = sub_c40cc0(x21, 59, this, d8, 0.0f);
                            x0 = (int64_t)(call_5_1);
                        }
                    }
                }
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
        }
        if (x20 != 0) {
            auto call_9_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xb7484c..0xb74974: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xc94704 (104 bytes, 26 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c94704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582960));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582960) = call_1_1;
            auto call_1_2 = sub_133de20();
            call_1_1->vfunc_8("GridItemPlantConditionTarget", call_1_2, g_data_0xc947d4);
            sub_c9482c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582960));
        }
        return x0;
        // 0xc94704..0xc9476c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc9482c (3580 bytes, 895 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c9482c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_29 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_20 = 18;
        local_29 = 101;
        local_30 = 0;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        std::string sso_20 = "rapidfire";
        local_38 = 0;
        sub_5baa34(&local_8, &sso_20);
        sso_20 = "squidified";
        local_38 = 1;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 14;
        local_21 = 0x64657065656873;
        local_30 = 0;
        local_38 = 2;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "damageflash";
        local_38 = 3;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "plantfoodflash";
        local_38 = 4;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "highlighted";
        local_38 = 5;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x6465627563656369;
        local_29 = 0;
        local_38 = 6;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "froststage1";
        local_38 = 7;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "froststage2";
        local_38 = 8;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "notfiring";
        local_38 = 9;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "stunnedbyzombielove";
        local_38 = 10;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "shadowboosted";
        local_38 = 11;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "supershadowboosted";
        local_38 = 12;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 16;
        local_30 = 0;
        local_21 = 0x676e697070617773;
        local_29 = 0;
        local_38 = 13;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "groupicecubed";
        local_38 = 20;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "groupsquidified";
        local_38 = 21;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "groupsheeped";
        local_38 = 22;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        local_20 = 12;
        local_28 = 0;
        local_30 = 0;
        local_21 = 0x63756173;
        local_38 = 16;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&local_20);
            local_28 = 0;
            local_30 = 0;
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "groupsauced";
        local_38 = 24;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "pvineboosted1";
        local_38 = 17;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "pvineboosted2";
        local_38 = 18;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        sso_20 = "pvineboosted3";
        local_38 = 19;
        x8 = (int64_t)(local_10);
        if ((uint64_t)(x8) < (uint64_t)(local_18)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_30;
            *(__int128*)(x8) = *(__int128*)(&sso_20);
            local_20 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_38));
            local_10 = (int64_t)((local_10 + 32));
        } else {
            sub_5baa34(&local_8, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
        }
        auto call_86_1 = sub_1624024();
        if (call_86_1 != 0) {
            auto call_87_1 = sub_162413c();
            x0 = (int64_t)(call_87_1);
            if (x0 != 0) {
                sso_20 = "PlantConditions";
                x0->vfunc_6(&sso_20, &local_8, 0);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_c9549c;
            }
            x0 = (int64_t)(x19);
            loc_c9549c:
            operator_delete@plt(x0);
        }
        auto call_99_1 = sub_1624024();
        x0 = (int64_t)(call_99_1);
        if (x0 != 0) {
            auto call_100_1 = sub_162413c();
            x0 = (int64_t)(call_100_1);
            x19 = (int64_t)(call_100_1);
            if (x0 != 0) {
                auto call_101_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_101_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_101_1) + 0xc) = *(__int128*)((char*)("GridItemPlantConditionTarget") + 0xc);
                *(__int128*)(call_101_1) = *(__int128*)("GridItemPlantConditionTarget");
                *(uint8_t*)((char*)(call_101_1) + 0x1c) = 0;
                auto vcall_101_2 = x19->vfunc_5(&local_20, g_data_0xc95630, 416, 0);
                x0 = (int64_t)(vcall_101_2);
                if (((local_20) & 1) != 0) {
                    auto call_102_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_102_1);
                }
            }
        }
        return x0;
        // 0xc9482c..0xc95628: 895 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 144 basic blocks (24 unwind)
    }

    // helper @ 0x133da84 (104 bytes, 26 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133da84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2591498));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2591498) = call_1_1;
            auto call_1_2 = sub_132819c();
            call_1_1->vfunc_8("GridItemBoardEntityConditionTargetProps", call_1_2, g_data_0x133db54);
            sub_133dba4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2591498));
        }
        return x0;
        // 0x133da84..0x133daec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133dba4 (224 bytes, 56 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133dba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1f) = *(int64_t*)((char*)("GridItemBoardEntityConditionTargetProps") + 0x1f);
                *(__int128*)(call_2_1) = *(__int128*)("GridItemBoardEntityConditionTargetProps");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemBoardEntityConditionTargetProps") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x27) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x133dc8c, 472, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x133dba4..0x133dc84: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x133de20 (104 bytes, 26 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133de20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25914a0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25914a0) = call_1_1;
            auto call_1_2 = sub_1328a54();
            call_1_1->vfunc_8("GridItemBoardEntityConditionTarget", call_1_2, g_data_0x133def0);
            sub_133df90();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25914a0));
        }
        return x0;
        // 0x133de20..0x133de88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133df90 (224 bytes, 56 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133df90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 29797;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("GridItemBoardEntityConditionTarget");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("GridItemBoardEntityConditionTarget") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x133e078, 408, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x133df90..0x133e070: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (75 slots of 0x23fbda8) ---
    //   [0] 0xb74068  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb74210  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0822c  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by Sexy::RtObject
    //   [3] 0xc08290  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x80623c  inherited, implemented by GridItem; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x627f94  inherited, implemented by BoardEntity; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x6bce5c  inherited, implemented by GridItem; introduced by GameObject
    //   [12] 0x133e870  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0x6290bc  inherited, implemented by RealObject; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0x9d0cc4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by RealObject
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
    //   [29] 0xb74608  own implementation (rendered above); introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0x10b0524  inherited, implemented by RealObject; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0x7bf420  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [34] 0x7bf704  inherited, implemented by ModularRealObject; introduced by ModularRealObject
    //   [35] 0xb74974  own implementation (rendered above); introduced by BoardEntity
    //   [36] 0x806b0c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0x628a54  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x133e9e4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by BoardEntity
    //   [44] 0x133e894  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by BoardEntity
    //   [45] 0x806d28  inherited, implemented by GridItem; introduced by BoardEntity
    //   [46] 0x6bcf54  inherited, implemented by GridItem; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0x6bcf5c  inherited, implemented by GridItem; introduced by BoardEntity
    //   [49] 0x5b06b0  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [50] 0x9d0ccc  inherited, implemented by GridItemBreakableTarget; introduced by GridItem
    //   [51] 0x6bd04c  inherited, implemented by GridItem; introduced by GridItem
    //   [52] 0x6bd05c  inherited, implemented by GridItem; introduced by GridItem
    //   [53] 0x6bd098  inherited, implemented by GridItem; introduced by GridItem
    //   [54] 0x6bd0d4  inherited, implemented by GridItem; introduced by GridItem
    //   [55] 0x806e14  inherited, implemented by GridItem; introduced by GridItem
    //   [56] 0x806e44  inherited, implemented by GridItem; introduced by GridItem
    //   [57] 0x6bd0dc  inherited, implemented by GridItem; introduced by GridItem
    //   [58] 0x807004  inherited, implemented by GridItem; introduced by GridItem
    //   [59] 0x8066c8  inherited, implemented by GridItem; introduced by GridItem
    //   [60] 0x6bd0e0  inherited, implemented by GridItem; introduced by GridItem
    //   [61] 0xb7441c  own implementation (rendered above); introduced by GridItem
    //   [62] 0x1329c28  inherited, implemented by GridItemBreakableTarget; introduced by GridItem
    //   [63] 0xc95a6c  inherited, implemented by GridItemPlantConditionTarget; introduced by GridItem
    //   [64] 0x76e588  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [65] 0x76e6a0  inherited, implemented by GridItemAnimation; introduced by GridItemAnimation
    //   [66] 0x132a6c0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [67] 0x132a6f0  inherited, implemented by GridItemBreakableTarget; introduced by GridItemAnimation
    //   [68] 0x1329c00  inherited, implemented by GridItemBreakableTarget; introduced by GridItemBreakableTarget
    //   [69] 0x133ebb4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBreakableTarget
    //   [70] 0x133ebf4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBreakableTarget
    //   [71] 0xc9588c  inherited, implemented by GridItemPlantConditionTarget; introduced by GridItemBoardEntityConditionTarget
    //   [72] 0xc95c50  inherited, implemented by GridItemPlantConditionTarget; introduced by GridItemBoardEntityConditionTarget
    //   [73] 0x133efe0  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBoardEntityConditionTarget
    //   [74] 0x133f2d4  inherited, implemented by GridItemBoardEntityConditionTarget; introduced by GridItemBoardEntityConditionTarget
};
