// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantBlastberry | VTable: 0x2478ea8 (121 virtual slots) | type_info 0x2479270 | sizeof: 0x30 (48 bytes)
// C++ name: PlantBlastberry
// Inheritance (RTTI primary bases): PlantBlastberry -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantBlastberry : public PlantFramework {
public:
    // Member Fields (5 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int64_t m_targetedBoardEntities; // +0x10 (PlantBlastberry :: std::vector<RtWeakPtr<BoardEntity>>, default=[])
    int64_t m_targetedBoardEntities_end; // +0x18 (PlantBlastberry::m_targetedBoardEntities.__end_ :: int64_t)
    int64_t m_targetedBoardEntities_cap; // +0x20 (PlantBlastberry::m_targetedBoardEntities.__end_cap_ :: int64_t)
    int32_t m_timesSpecialFired; // +0x28 (PlantBlastberry :: long)

    // vtable[0] @ 0xf8dcd8 (104 bytes, 26 instructions)
    // strings: ["PlantBlastberry"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587958));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587958) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBlastberry", call_1_2, &PlantBlastberry_construct_0xf8dd40);
            PlantBlastberry_registerClass_0xf8dd98();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587958));
        }
        return x0;
        // 0xf8dcd8..0xf8dd40: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf8de5c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf8de5c..0xf8de64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1022240 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantBlastberry;
        x21 = (int64_t)(this->m_targetedBoardEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targetedBoardEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targetedBoardEntities);
                goto loc_1022298;
            }
            x0 = (int64_t)(x21);
            loc_1022298:
            this->m_targetedBoardEntities_end = x21;
            operator_delete@plt(x0);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1022240..0x10222b4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x10222b4 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_PlantBlastberry;
        x21 = (int64_t)(this->m_targetedBoardEntities);
        if (x21 != 0) {
            x20 = (int64_t)(this->m_targetedBoardEntities_end);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->m_targetedBoardEntities);
                goto loc_102230c;
            }
            x0 = (int64_t)(x21);
            loc_102230c:
            this->m_targetedBoardEntities_end = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x10222b4..0x1022330: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf8e1a0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xf8e1a0..0xf8e1a4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xf8eca4 (596 bytes, 149 instructions)
    // floats: [0]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_28 = 0, local_44 = 0, local_8 = 0;
        BlastberryProps* props_0_1 = Get_BlastberryProps_0xf8e510(this);
        auto v0_2 = ((((int32_t)(props_0_1->PlantfoodProjectilesToFire)) > 1) ? ((int32_t)(props_0_1->PlantfoodProjectilesToFire)) : (0 + 1));
        local_44 = (int64_t)(((int32_t)(v0_2)));
        auto call_0_3 = sub_f8eef8(this, &local_44);
        x0 = (int64_t)(call_0_3);
        if (((int32_t)(local_44)) >= 1) {
            x20 = (int64_t)(this->m_targetedBoardEntities_end);
            x21 = (int64_t)(this->m_targetedBoardEntities);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
            }
            this->m_targetedBoardEntities_end = x21;
            auto call_3_1 = sub_f8eef8(this, &local_44);
            x0 = (int64_t)(call_3_1);
            x20 = (int64_t)(local_44);
            if (((int32_t)(x20)) >= 1) {
                sub_870fcc(&local_10, &this->m_targetedBoardEntities);
                auto call_4_2 = sub_7c7eac(this, ((int32_t)x20), &local_10, /* sret_x8= */ &local_28);
                x0 = (int64_t)(call_4_2);
                if (x23 != 0) {
                    if (x21 != x23) {
                        do {
                            RtWeakPtr_Reset_0x14d9154((x21 - 8));
                            x21 = (int64_t)((x21 - 8));
                        } while (x23 != x21);
                        x0 = (int64_t)(local_10);
                        goto loc_f8ed8c;
                    }
                    x0 = (int64_t)(x23);
                    loc_f8ed8c:
                    auto call_9_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_9_1);
                }
                if (x21 != x23) {
                    x24 = 76;
                    do {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_InitNull_0x14d90dc(sp);
                        float fv12_3 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(*(float*)(x21))))) << 6))) + 232))))));
                        float fv12_4 = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(((int32_t)(*(float*)((char*)(x21) + 0x4))))) * ((int32_t)x24)))) + 222))))));
                        sub_f8e960(this, &local_8, sp, fv12_3, fv12_4, 0.0f);
                        RtWeakPtr_Reset_0x14d9154(sp);
                        auto call_12_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
                        x0 = (int64_t)(call_12_7);
                        x20 = (int64_t)((((int32_t)x20) - 1));
                        x21 = (int64_t)((x21 + 12));
                    } while (x21 != x23);
                    local_44 = (int64_t)(((int32_t)x20));
                }
                if (x21 != 0) {
                    auto call_15_1 = operator_delete@plt(x21);
                    x0 = (int64_t)(call_15_1);
                }
            }
        }
        this->m_timesSpecialFired = ((int32_t)((((int32_t)(this->m_timesSpecialFired)) + 1)));
        return x0;
        // 0xf8eca4..0xf8eef8: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // vtable[18] @ 0xf8e1a4 (876 bytes, 219 instructions)
    // strings: ["Play_Pepperpult_Throw"]
    // floats: [2.1219957954e-314,600,0.1,0]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_10 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((vcall_0_1) & 1) != 0) {
            this->vfunc_16() /* PlantBlastberry::vfunc_16 */;
            x19 = 0;
        } else {
            sub_1276144(this->m_plant, arg1, ((int32_t)x21));
            auto vcall_2_2 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
            local_20 = (int64_t)(vcall_2_2);
            this->vfunc_74(0, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_8, 0, &local_20, /* sret_x8= */ &local_30) /* PlantFramework::vfunc_21 */;
            *(double*)(&local_10) = 2.1219957954e-314;
            local_8 = (int64_t)(((int32_t)(this->m_plant->m_column)));
            this->vfunc_24(&local_8, ((int32_t)x21), /* sret_x8= */ &local_20) /* PlantFramework::vfunc_24 */;
            x21 = (int64_t)(call_2_6);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_20);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            local_20 = 0;
            local_28 = 0;
            auto call_6_3 = sub_5d8abc(&local_30);
            if (((call_6_3) & 1) != 0) {
                auto call_7_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_1, &local_30, /* sret_x8= */ &local_8);
                auto call_7_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x21 = (int64_t)(call_7_1);
                if (((call_7_3) & 1) != 0) goto loc_f8e380;
                auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_8_1)));
                x0 = (int64_t)(call_8_2);
                if (x0 == 0) goto loc_f8e380;
                auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x21 = (int64_t)(call_9_1);
                goto loc_f8e384;
            }
            if (x21 != 0) {
                BlastberryProps* props_11_1 = Get_BlastberryProps_0xf8e510(this);
                auto vcall_11_2 = x21->vfunc_58(props_11_1->ProjectileTimeOfFlight);
                *(float*)(&local_20) = vcall_11_2;
                *(float*)(&local_24) = s1;
                *(float*)(&local_28) = s2;
            } else {
                *(float*)(&local_20) = (this->m_plant->m_position + 600.0f);
                local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x1c))));
                local_28 = 0;
            }
            loc_f8e3f0:
            sub_f8e66c(this, x19, &local_20, 0.1f, 0.1f);
            std::string sso_8 = "Play_Pepperpult_Throw";
            sub_10b0608(this->m_plant, &sso_8, 0.0f);
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        return x19;
        loc_f8e380:
        x21 = 0;
        loc_f8e384:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        BlastberryProps* props_13_2 = Get_BlastberryProps_0xf8e510(this);
        auto vcall_13_3 = x21->vfunc_90(props_13_2->ProjectileTimeOfFlight);
        *(float*)(&local_20) = vcall_13_3;
        *(float*)(&local_24) = s1;
        *(float*)(&local_28) = s2;
        nzcv = arm64_fcmp_nzcv(vcall_13_3, this->m_plant->m_position); // 0xf8e3bc
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x1c));
        s1 = (float)(this->m_plant->m_position);
        if (vcall_13_3 < s1) {
            *(float*)(&local_20) = s1;
        }
        local_24 = (int64_t)(((int32_t)x8));
        goto loc_f8e3f0;
        // 0xf8e1a4..0xf8e510: 219 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (8 unwind)
    }

    // vtable[25] @ 0xf8eacc (236 bytes, 59 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_25(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_f8eb40;
            }
        }
        x20 = 0;
        loc_f8eb40:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto v4_2 = (((int32_t)(this->m_plant->m_row)) == ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x20) + 0x1c) + -160.0f) / 76.0f))))));
        x0 = (int64_t)(v4_2);
        return x0;
        // 0xf8eacc..0xf8ebb8: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[26] @ 0xf8ebb8 (236 bytes, 59 instructions)
    // floats: [-160,76]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_26(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_f8ec2c;
            }
        }
        x20 = 0;
        loc_f8ec2c:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto v4_2 = (((int32_t)(this->m_plant->m_row)) == ((int32_t)(((int32_t)floorf(((*(float*)((char*)(x20) + 0x1c) + -160.0f) / 76.0f))))));
        x0 = (int64_t)(v4_2);
        return x0;
        // 0xf8ebb8..0xf8eca4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[40] @ 0xf8e148 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xf8e148..0xf8e150: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xf8e150 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        x20 = (int64_t)(this->m_targetedBoardEntities_end);
        x21 = (int64_t)(this->m_targetedBoardEntities);
        if (x20 != x21) {
            do {
                RtWeakPtr_Reset_0x14d9154((x20 - 8));
                x20 = (int64_t)((x20 - 8));
            } while (x21 != x20);
        }
        this->m_targetedBoardEntities_end = x21;
        this->m_timesSpecialFired = 0;
        return PlantFramework_vfunc_41_0x7c8834(this);
        // 0xf8e150..0xf8e1a0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xf8f1f4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantFramework_vfunc_42_0x7c8cc4(this);
        // 0xf8f1f4..0xf8f1f8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0x1022330 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1022330..0x1022338: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[111] @ 0xf8eab8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_111(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_plant->m_row)) == ((int32_t)(arg2)));
        // 0xf8eab8..0xf8eacc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[116] @ 0xf8f1f8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_116(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xf8f1f8..0xf8f1fc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x7c7838 (1372 bytes, 343 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7838(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        arg0->vfunc_20(2, 8, /* sret_x8= */ &local_18);
        sub_7c7d94(local_18, local_20);
        x19 = (int64_t)(sret_x8);
        x22 = (int64_t)(((int32_t)(arg1)));
        x26 = 0;
        if (((int32_t)(x22)) >= 1) {
            if ((uint64_t)(x23) < (uint64_t)(x8)) {
                x26 = 0;
                loc_7c78b8: // loop header
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, x23);
                x24 = (int64_t)(*(int64_t*)(arg2));
                x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if (x27 != x24) {
                    loc_7c78d8: // loop header
                    auto call_4_1 = sub_5ab660(x24, &local_38);
                    if (((call_4_1) & 1) == 0) {
                        x24 = (int64_t)((x24 + 8));
                        if (x27 != x24) goto loc_7c78d8;
                    }
                    x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                }
                if (x27 == x24) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_38);
                    auto vcall_8_3 = arg0->vfunc_25(&local_10);
                    RtWeakPtr_Reset_0x14d9154(&local_10);
                    if ((((int32_t)(((int32_t)(vcall_8_3)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_30);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_38);
                        x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            sub_14d90ec(x0, &local_30);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_7ca3c0(sret_x8, &local_30);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    }
                }
                RtWeakPtr_Reset_0x14d9154(&local_38);
                if (((int32_t)x26) < ((int32_t)x22)) {
                    x23 = (int64_t)((x23 + 8));
                    if ((uint64_t)(x23) < (uint64_t)(local_20)) goto loc_7c78b8;
                }
            }
        }
        x23 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x23 == 0) {
            auto call_16_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x24) + 0xd8) = call_16_1;
            *(int32_t*)((char*)(call_16_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_16_1) + 0x88) = 0;
            *(int64_t*)(call_16_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_16_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_16_1 + 0x80)) = 0;
            memset@plt((call_16_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_16_1) + 0x78) = (call_16_1 + 0x80);
            *(int64_t*)((call_16_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_16_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_16_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_16_1) + 0x90) = (call_16_1 + 0x98);
            *(int32_t*)((char*)(call_16_1) + 0xa8) = 141;
            x23 = (int64_t)(call_16_1);
        }
        sub_11beef0(x23, 73, /* sret_x8= */ &local_38);
        loc_7c7a38: // loop header
        auto call_18_1 = sub_14ea3cc(&local_38);
        if ((((int32_t)((((int32_t)(call_18_1)) & ((int32_t)((((int32_t)x26) < ((int32_t)x22))))))) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_38, /* sret_x8= */ &local_30);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x23 = (int64_t)RtWeakPtr_Resolve(&local_8);
            auto vcall_23_2 = x23->vfunc_52();
            if (((vcall_23_2) & 1) != 0) {
                x23 = (int64_t)(*(int64_t*)(arg2));
                x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if (x24 != x23) {
                    loc_7c7af0: // loop header
                    auto call_25_1 = sub_5ab660(x23, &local_8);
                    if (((call_25_1) & 1) == 0) {
                        x23 = (int64_t)((x23 + 8));
                        if (x24 != x23) goto loc_7c7af0;
                    }
                    x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                }
                if (x24 == x23) {
                    RtWeakPtr_InitNull_0x14d90dc(sp);
                    RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                    auto vcall_29_3 = arg0->vfunc_26(sp);
                    RtWeakPtr_Reset_0x14d9154(sp);
                    if ((((int32_t)(((int32_t)(vcall_29_3)))) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_30);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_30, &local_8);
                        x0 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
                        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(sret_x8) + 0x10))) {
                            sub_14d90ec(x0, &local_30);
                            *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                        } else {
                            sub_7ca3c0(sret_x8, &local_30);
                        }
                        RtWeakPtr_Reset_0x14d9154(&local_30);
                        x26 = (int64_t)((((int32_t)x26) + 1));
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_38);
            goto loc_7c7a38;
        }
        auto call_35_1 = sub_14ea1fc(&local_38);
        x0 = (int64_t)(call_35_1);
        if (arg2 != 0) {
            if (sret_x8 != arg2) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (arg2 != x19);
                x0 = (int64_t)(local_18);
                goto loc_7c7bf0;
            }
            x0 = (int64_t)(arg2);
            loc_7c7bf0:
            auto call_40_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_40_1);
        }
        return x0;
        // 0x7c7838..0x7c7d94: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 89 basic blocks (17 unwind)
    }

    // helper @ 0x7c7d94 (280 bytes, 70 instructions, role=helper_d3, classCallers=12)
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

    // helper @ 0x7c7eac (504 bytes, 126 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c7eac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) >= 1) {
            x25 = 0;
            x26 = 0xaaaaaaaaaaaaaaab;
            x28 = 12;
            loc_7c7f04: // loop header
            auto call_3_1 = sub_14cee00();
            auto call_3_2 = sub_ce4d8c();
            auto call_3_3 = sub_14cee00();
            auto call_3_4 = sub_ce4d8c();
            auto v3_5 = ((uint64_t)(call_3_1) / (uint64_t)((*(int32_t*)((char*)(call_3_2) + 0xd8) - *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc))));
            auto v3_6 = (((int32_t)(call_3_1)) - (((int32_t)(v3_5)) * ((int32_t)((*(int32_t*)((char*)(call_3_2) + 0xd8) - *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc))))));
            auto v3_7 = (((int32_t)(call_3_3)) - (((int32_t)(((uint64_t)(call_3_3) / (uint64_t)(*(int32_t*)((char*)(call_3_4) + 0xdc))))) * ((int32_t)(*(int32_t*)((char*)(call_3_4) + 0xdc)))));
            auto v3_8 = ((int32_t)((((int32_t)(v3_6)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc))))));
            auto vcall_3_9 = arg0->vfunc_111(v3_8, ((int32_t)(v3_7)));
            x0 = (int64_t)(vcall_3_9);
            x22 = (int64_t)((((int32_t)(v3_6)) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xbc)))));
            x23 = (int64_t)(v3_7);
            if (((x0) & 1) == 0) goto loc_7c7f04;
            x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
            s8 = (float)(((float)((int32_t)x23)));
            s9 = (float)(((float)((int32_t)x22)));
            if ((uint64_t)(x9) < (uint64_t)(x8)) {
                *(float*)(x9) = s9;
                *(float*)((char*)(x9) + 0x4) = s8;
                *(int32_t*)((char*)(x9) + 0x8) = 0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 12);
            } else {
                int64_t prev_x9_6 = x9;
                x9 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(sret_x8))) >> 2) * x26) + 1));
                x22 = (int64_t)(*(int64_t*)(sret_x8));
                x23 = (int64_t)((prev_x9_6 - *(int64_t*)(sret_x8)));
                x24 = (int64_t)((((int64_t)((prev_x9_6 - *(int64_t*)(sret_x8))) >> 2) * x26));
                x27 = 0x1555555555555555;
                if ((uint64_t)(x9) > (uint64_t)(x27)) goto loc_7c8078;
                x8 = (int64_t)((((int64_t)((x8 - x22)) >> 2) * x26));
                if ((uint64_t)(x8) <= (uint64_t)(0xaaaaaaaaaaaaaa9)) {
                    x27 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                    if (x27 == 0) goto loc_7c7efc;
                }
                auto call_9_1 = operator_new@plt(((x27 + (x27 << 1)) << 2));
                x0 = (int64_t)(call_9_1);
                loc_7c7fec:
                auto v10_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0xd555555555555555) >> 64))) >> 1);
                auto v10_2 = (v10_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x23) * (__int128)0xd555555555555555) >> 64))) >> 63));
                *(float*)((x0 + (x24 * x28))) = s9;
                *(float*)((char*)((x0 + (x24 * x28))) + 0x4) = s8;
                *(int32_t*)((char*)((x0 + (x24 * x28))) + 0x8) = 0;
                int64_t prev_x24_10 = x24;
                x24 = (int64_t)(((x0 + (x24 * x28)) + (v10_2 * x28)));
                x26 = (int64_t)(((x0 + (prev_x24_10 * x28)) + 12));
                x27 = (int64_t)((x0 + (x27 * x28)));
                if (x23 >= 1) {
                    auto call_11_1 = memcpy@plt(x24, x22, x23);
                    x0 = (int64_t)(call_11_1);
                }
                *(int64_t*)(sret_x8) = x24;
                *(int64_t*)((char*)(sret_x8) + 0x8) = x26;
                *(int64_t*)((char*)(sret_x8) + 0x10) = x27;
                x26 = 0xaaaaaaaaaaaaaaab;
                if (x22 != 0) {
                    auto call_13_1 = operator_delete@plt(x22);
                    x0 = (int64_t)(call_13_1);
                }
            }
            x25 = (int64_t)((((int32_t)x25) + 1));
            if (((int32_t)(x25)) < ((int32_t)x20)) goto loc_7c7f04;
        }
        return x0;
        loc_7c7efc: // loop header
        x0 = 0;
        goto loc_7c7fec;
        loc_7c8078:
        throw_length_error_0x5ac8b8(sret_x8);
        // 0x7c7eac..0x7c80a4: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xf8dc70 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantBlastberry_getRtClass_0xf8dc70(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587958));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587958) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBlastberry", call_1_2, &PlantBlastberry_construct_0xf8dd40);
            PlantBlastberry_registerClass_0xf8dd98();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587958));
        }
        return x0;
        // 0xf8dc70..0xf8dcd8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf8dd40 (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PlantBlastberry_construct_0xf8dd40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)(call_0_1) = &vtable_PlantBlastberry;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        return call_0_1;
        // 0xf8dd40..0xf8dd98: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf8dd98 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantBlastberry_registerClass_0xf8dd98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantBlastberry";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantBlastberry_buildSymbols_0xf8de64, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf8dd98..0xf8de5c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf8de64 (740 bytes, 185 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantBlastberry_buildSymbols_0xf8de64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587958));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587958) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantBlastberry", call_1_2, &PlantBlastberry_construct_0xf8dd40);
            PlantBlastberry_registerClass_0xf8dd98();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587958));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587958));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587958) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantBlastberry", call_3_2, &PlantBlastberry_construct_0xf8dd40);
            PlantBlastberry_registerClass_0xf8dd98();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587958));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_20);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_30 = (int64_t)(call_6_2);
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        local_0 = 0;
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("m_targetedBoardEntities") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("m_targetedBoardEntities");
        local_10 = 0;
        auto call_6_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_6_3);
        *(int32_t*)((char*)(call_6_3) + 0x20) = ((int32_t)(0x3e203e79 /* 0.15648831f */));
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_6_3) = *(__int128*)("std::vector<RtWeakPtr<BoardEntity> >");
        *(__int128*)((char*)(call_6_3) + 0x10) = *(__int128*)((char*)("std::vector<RtWeakPtr<BoardEntity> >") + 0x10);
        *(uint8_t*)((char*)(call_6_3) + 0x24) = 0;
        auto call_6_4 = sub_d9db8c(arg0, sp);
        arg0->vfunc_13(arg1, &local_20, 16, call_6_4);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "m_timesSpecialFired";
        auto vcall_10_1 = arg0->vfunc_7(6, 4);
        auto vcall_10_2 = arg0->vfunc_13(arg1, &sso_20, 40, vcall_10_1);
        x0 = (int64_t)(vcall_10_2);
        return x0;
        // 0xf8de64..0xf8e148: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xf8e510 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto Get_BlastberryProps_0xf8e510(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<BlastberryProps>((void*)(x19));
        }
        return x19;
        // 0xf8e510..0xf8e66c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xf8e66c (756 bytes, 189 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f8e66c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        BlastberryProps* props_0_1 = Get_BlastberryProps_0xf8e510(this);
        BlastberryProps* props_0_2 = Get_BlastberryProps_0xf8e510(this);
        auto call_0_3 = sub_14ceebc((props_0_2->ProjectileLobHeight * farg0));
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_3) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_3) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_6 = *(int64_t*)((char*)(call_0_3) + (((*(int64_t*)((char*)(call_0_3) + 0x1380) + 1) - (((uint64_t)(v0_4) >> 1) * 624)) << 3));
        auto v0_7 = *(int64_t*)((char*)(call_0_3) + (((*(int64_t*)((char*)(call_0_3) + 0x1380) + 397) - (((uint64_t)(v0_5) >> 1) * 624)) << 3));
        auto v0_8 = ((v0_6 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_6)) & 1)))) & 0x9908b0df) ^ v0_7) ^ ((uint64_t)(v0_8) >> 1));
        *(int64_t*)((char*)(call_0_3) + 0x1380) = ((*(int64_t*)((char*)(call_0_3) + 0x1380) + 1) - (((uint64_t)(v0_4) >> 1) * 624));
        auto v0_9 = (((uint64_t)(*(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_10 = (0x9d2c5680 & ((v0_9 ^ *(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3))) << 7));
        auto v0_11 = (0xefc60000 & ((v0_10 ^ (v0_9 ^ *(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)))) << 15));
        auto v0_12 = (v0_11 ^ (v0_10 ^ (v0_9 ^ *(int64_t*)((char*)(call_0_3) + (*(int64_t*)((char*)(call_0_3) + 0x1380) << 3)))));
        float fv0_13 = (fmaxf((props_0_2->ProjectileLobHeight * farg0), 0.0f) - fminf((props_0_2->ProjectileLobHeight * farg0), 0.0f));
        float fv0_14 = (fminf((props_0_2->ProjectileLobHeight * farg0), 0.0f) + (fv0_13 * (((float)((uint64_t)((v0_12 ^ ((uint64_t)(v0_12) >> 18))))) * 2.3283064e-10f)));
        BlastberryProps* props_0_15 = Get_BlastberryProps_0xf8e510(this, fv0_14, (((float)((uint64_t)((v0_12 ^ ((uint64_t)(v0_12) >> 18))))) * 2.3283064e-10f));
        BlastberryProps* props_0_16 = Get_BlastberryProps_0xf8e510(this);
        auto call_0_17 = sub_14ceebc((props_0_16->ProjectileTimeOfFlight * farg1));
        float fv0_18 = (fmaxf((props_0_16->ProjectileTimeOfFlight * farg1), 0.0f) - fminf((props_0_16->ProjectileTimeOfFlight * farg1), 0.0f));
        auto v0_19 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_20 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_21 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_19) >> 1) * 624)) << 3));
        auto v0_22 = *(int64_t*)((char*)(call_0_17) + (((*(int64_t*)((char*)(call_0_17) + 0x1380) + 397) - (((uint64_t)(v0_20) >> 1) * 624)) << 3));
        auto v0_23 = ((v0_21 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_21)) & 1)))) & 0x9908b0df) ^ v0_22) ^ ((uint64_t)(v0_23) >> 1));
        *(int64_t*)((char*)(call_0_17) + 0x1380) = ((*(int64_t*)((char*)(call_0_17) + 0x1380) + 1) - (((uint64_t)(v0_19) >> 1) * 624));
        auto v0_24 = (((uint64_t)(*(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_25 = (0x9d2c5680 & ((v0_24 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3))) << 7));
        auto v0_26 = (0xefc60000 & ((v0_25 ^ (v0_24 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))) << 15));
        auto v0_27 = (v0_26 ^ (v0_25 ^ (v0_24 ^ *(int64_t*)((char*)(call_0_17) + (*(int64_t*)((char*)(call_0_17) + 0x1380) << 3)))));
        float fv0_28 = (fminf((props_0_16->ProjectileTimeOfFlight * farg1), 0.0f) + (fv0_18 * (((float)((uint64_t)((v0_27 ^ ((uint64_t)(v0_27) >> 18))))) * 2.3283064e-10f)));
        sub_ca2d50(arg1, arg2, (props_0_1->ProjectileLobHeight + fv0_14), (props_0_15->ProjectileTimeOfFlight + fv0_28));
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<BlastberryMainProjectile>((void*)(arg1));
        }
        *(int64_t*)((x21 + 372)) = *(int64_t*)(arg2);
        std::bit_cast<int32_t>(((BlastberryMainProjectile*)(x21))->m_mainTargetPoint_mZ) = ((int32_t)(*(int32_t*)((char*)(arg2) + 0x8)));
        BlastberryProps* props_4_1 = Get_BlastberryProps_0xf8e510(this);
        auto vcall_4_2 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x0 = (int64_t)(vcall_4_2);
        x20 = (int64_t)(props_4_1);
        if (((x0) & 1) != 0) {
            ((BlastberryMainProjectile*)(x21))->m_numChildProjectiles = *(int64_t*)((x20 + 476));
            x8 = (int64_t)((x20 + 484));
        } else {
            ((BlastberryMainProjectile*)(x21))->m_numChildProjectiles = *(int64_t*)((char*)(x20) + 0x1d0);
            x8 = (int64_t)((x20 + 472));
        }
        std::bit_cast<int32_t>(((BlastberryMainProjectile*)(x21))->m_childSplashRadius) = ((int32_t)(*(int32_t*)(x8)));
        return x0;
        // 0xf8e66c..0xf8e960: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xf8e960 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f8e960(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0, local_8 = 0;
        *(float*)(&local_0) = farg0;
        *(float*)(&local_4) = farg1;
        *(float*)(&local_8) = farg2;
        this->m_plant->m_currentPlantActionIdx = 1;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(this->m_plant);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_2_1);
                goto loc_f8e9f0;
            }
        }
        x22 = 0;
        loc_f8e9f0:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x22 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = x22->vfunc_4(call_5_1);
            x1 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x22 : 0));
        } else {
            x1 = 0;
        }
        auto call_7_1 = sub_1276144(x21, x1, 1);
        *(int64_t*)((char*)(call_7_1) + 0xf8) = (*(int64_t*)((char*)(call_7_1) + 0xf8) | 0x1000);
        sub_f8e66c(this, call_7_1, sp, 1.0f, 0.15f);
        auto call_7_3 = RtWeakPtr_CopyAssign_0x14d920c((call_7_1 + 304), arg2);
        this->m_plant->m_currentPlantActionIdx = -1;
        x0 = (int64_t)(call_7_3);
        return x0;
        // 0xf8e960..0xf8eab8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xf8eef8 (764 bytes, 191 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f8eef8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_38 = 0, local_4 = 0;
        sub_870fcc(&local_20, &this->m_targetedBoardEntities);
        auto call_0_2 = sub_7c7838(this, ((int32_t)(*(int32_t*)(arg1))), &local_20, /* sret_x8= */ &local_38);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(&this->m_targetedBoardEntities);
        x22 = (int64_t)(*(int32_t*)(arg1));
        if (x23 != 0) {
            if (x22 != x23) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x22 - 8));
                    x22 = (int64_t)((x22 - 8));
                } while (x23 != x22);
                x0 = (int64_t)(local_20);
                goto loc_f8ef88;
            }
            x0 = (int64_t)(x23);
            loc_f8ef88:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        if (x22 != x25) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_18);
                RtWeakPtr_CopyAssign_0x14d920c(&local_18, x22);
                x23 = (int64_t)(this->m_targetedBoardEntities_end);
                if (x23 != this->m_targetedBoardEntities_cap) {
                    RtWeakPtr_InitNull_0x14d90dc(x23);
                    RtWeakPtr_CopyAssign_0x14d920c(x23, &local_18);
                    this->m_targetedBoardEntities_end = (this->m_targetedBoardEntities_end + 8);
                } else {
                    sub_c18990(x21, &local_18);
                }
                x23 = (int64_t)RtWeakPtr_Resolve(&local_18);
                *(__int128*)(&local_0) = *(double*)((char*)(x23) + 0x18);
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
                sub_f8e960(this, &local_10, &local_18, *(__int128*)(&local_0), *(float*)(&local_4), *(float*)((char*)(x23) + 0x20));
                RtWeakPtr_Reset_0x14d9154(&local_10);
                *(int32_t*)(arg1) = ((int32_t)((((int32_t)(*(int32_t*)(arg1))) - 1)));
                auto call_14_6 = RtWeakPtr_Reset_0x14d9154(&local_18);
                x0 = (int64_t)(call_14_6);
                x22 = (int64_t)((x22 + 8));
            } while (x25 != x22);
        }
        if (x22 != 0) {
            if (arg1 != x22) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x19 - 8));
                    x19 = (int64_t)((x19 - 8));
                } while (x22 != x19);
                x0 = (int64_t)(local_38);
                goto loc_f8f0dc;
            }
            x0 = (int64_t)(x22);
            loc_f8f0dc:
            auto call_21_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_21_1);
        }
        return x0;
        // 0xf8eef8..0xf8f1f4: 191 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 29 stack-frame save/restore/adjust; 48 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2478ea8) ---
    //   [0] 0xf8dcd8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf8de5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1022240  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x10222b4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf8e1a0  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xf8eca4  own implementation (rendered above); introduced by PlantFramework
    //   [17] 0x7c8820  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [18] 0xf8e1a4  own implementation (rendered above); introduced by PlantFramework
    //   [19] 0x7c9b7c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [20] 0x7c7224  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [21] 0x7c8100  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [22] 0x7c855c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [23] 0x7c8268  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [24] 0x7c8610  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [25] 0xf8eacc  own implementation (rendered above); introduced by PlantFramework
    //   [26] 0xf8ebb8  own implementation (rendered above); introduced by PlantFramework
    //   [27] 0x7c8760  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [28] 0x7c9b94  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [29] 0x7c9c80  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [30] 0x7c9dac  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [31] 0x7c9db0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf8e148  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xf8e150  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xf8f1f4  own implementation (rendered above); introduced by PlantFramework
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
    //   [76] 0x1022330  own implementation (rendered above); introduced by PlantFramework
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
    //   [87] 0x7ca080  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [111] 0xf8eab8  own implementation (rendered above); introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0x7ca13c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0xf8f1f8  own implementation (rendered above); introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
