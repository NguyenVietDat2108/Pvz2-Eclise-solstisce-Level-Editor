// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantReinforcemint | VTable: 0x2471428 (127 virtual slots) | type_info 0x2471820 | sizeof: 0x38 (56 bytes)
// C++ name: PlantReinforcemint
// Inheritance (RTTI primary bases): PlantReinforcemint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantReinforcemint : public PlantEmpowermint {
public:
    // Member Fields (6 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    int32_t m_powerUpFlags; // +0x10 (PlantEmpowermint :: long, default=0)
    int32_t m_powerUpRegionRect; // +0x14 (PlantEmpowermint :: Rect, default={"mX":0,"mY":0,"mWidth":0,"mHeight":0})
    int32_t m_state; // +0x28 (PlantEmpowermint :: long)
    float m_activeEndTime; // +0x2c (PlantEmpowermint :: float)
    uint64_t m_powerUpRegion; // +0x30 (PlantEmpowermint :: RtWeakPtr<RtObject>)

    // vtable[0] @ 0xf5e324 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return PlantReinforcemint_getRtClass_0xf5e274(this);
        // 0xf5e324..0xf5e328: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf5e478 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf5e478..0xf5e480: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x102061c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantEmpowermint_vfunc_2_0x1020a08(this);
        return operator_delete@plt(this);
        // 0x102061c..0x1020640: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xf5eaa4 (60 bytes, 15 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_powerUpFlags = 64;
        auto vcall_0_1 = this->vfunc_124(10) /* PlantEmpowermint::vfunc_124 */;
        this->m_activeEndTime = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return vcall_0_1;
        // 0xf5eaa4..0xf5eae0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[123] @ 0xf5eae0 (372 bytes, 93 instructions)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    virtual auto vfunc_123(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto vcall_0_1 = this->vfunc_20(2, 0x800, /* sret_x8= */ &local_10) /* PlantFramework::vfunc_20 */;
        x0 = (int64_t)(vcall_0_1);
        x20 = (int64_t)(this);
        if (x19 != x22) {
            do {
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, x19);
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_8);
                sub_f5ec54(this, sp);
                RtWeakPtr_Reset_0x14d9154(sp);
                auto call_1_7 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_1_7);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        if (x19 != 0) {
            if (this != x19) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x19 != x20);
                x0 = (int64_t)(local_10);
                goto loc_f5ebac;
            }
            x0 = (int64_t)(x19);
            loc_f5ebac:
            auto call_8_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_8_1);
        }
        return x0;
        // 0xf5eae0..0xf5ec54: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 24 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a0ba4 (292 bytes, 73 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a0ba4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        double d9 = 0.0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_ce4d8c(arg0);
        s8 = (float)(*(float*)((char*)(arg0) + 0x1c));
        d9 = (double)(farg0);
        s10 = (float)(*(float*)((char*)(arg0) + 0x18));
        x19 = (int64_t)RtWeakPtr_Resolve((call_0_1 + 984));
        nzcv = arm64_fcmp_nzcv((s10 + s9), ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776))))))); // 0x6a0c58
        float prev_s9_4_2 = s9;
        s9 = (float)((((s10 + s9) > ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776))))))) ? ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776)))))) : (s10 + s9))); // 0x6a0c5c
        auto call_4_3 = RtWeakPtr_Reset_0x14d9154(&local_8, ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x78))) + 776)))))));
        x0 = (int64_t)(call_4_3);
        return d9;
        // 0x6a0ba4..0x6a0cc8: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xf5e274 (176 bytes, 44 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantReinforcemint_getRtClass_0xf5e274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587748));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587748) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x25876f8));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x6f8) = call_2_1;
                auto call_2_2 = PlantFramework_getRtClass_0x7c6f38();
                call_2_1->vfunc_8("PlantEmpowermint", call_2_2, &PlantEmpowermint_construct_0xf58514);
                PlantEmpowermint_registerClass_0xf5858c();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x6f8));
            }
            ((auto(*)(...))(x22))(x19, "PlantReinforcemint", x2, &PlantReinforcemint_construct_0xf5e328);
            PlantReinforcemint_registerClass_0xf5e3b0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587748));
        }
        return x0;
        // 0xf5e274..0xf5e324: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xf5e328 (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto PlantReinforcemint_construct_0xf5e328(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 1;
        *(int64_t*)(call_0_1) = &vtable_PlantEmpowermint;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 48));
        *(int64_t*)(call_0_1) = &vtable_PlantReinforcemint;
        return call_0_1;
        // 0xf5e328..0xf5e3b0: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xf5e3b0 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantReinforcemint_registerClass_0xf5e3b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantReinforcemint";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantReinforcemint_buildSymbols_0xf5e480, 56, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xf5e3b0..0xf5e478: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf5e480 (244 bytes, 61 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto PlantReinforcemint_buildSymbols_0xf5e480(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = PlantReinforcemint_getRtClass_0xf5e274(arg0);
        sub_163b0dc(call_0_1, arg1);
        auto call_0_3 = PlantReinforcemint_getRtClass_0xf5e274();
        *(int64_t*)((char*)(arg1) + 0x88) = call_0_3;
        std::string sso_0 = "PlantEmpowermint";
        auto vcall_0_4 = arg0->vfunc_11(sp);
        auto vcall_0_5 = vcall_0_4->vfunc_13();
        x21 = (int64_t)(vcall_0_5);
        auto vcall_2_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_2_1);
        return x0;
        // 0xf5e480..0xf5e574: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xf5ec54 (572 bytes, 143 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    auto sub_f5ec54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_4 = 0, local_8 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(this);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(this);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_2_1);
                goto loc_f5ecd0;
            }
        }
        x20 = 0;
        loc_f5ecd0:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x20 != 0) {
            auto vcall_5_1 = x20->vfunc_98(0);
            x0 = (int64_t)(vcall_5_1);
            if (((x0) & 1) != 0) {
                ReinforcemintProps* props_6_1 = Get_ReinforcemintProps_0xf5ee90(this);
                auto call_6_2 = sub_6a0ba4(x20, props_6_1->KnockbackDistance);
                *(float*)(&local_0) = call_6_2;
                *(float*)(&local_4) = s1;
                *(float*)(&local_8) = s2;
                nzcv = arm64_fcmp_nzcv(call_6_2, *(float*)((char*)(x20) + 0x18)); // 0xf5ed18
                x0 = (int64_t)(call_6_2);
                x21 = (int64_t)(props_6_1);
                if (x0 > *(float*)((char*)(x20) + 0x18)) {
                    auto call_7_1 = sub_ce4d8c();
                    auto call_7_2 = ZombieTosserSubSystem_getRtClass_0x69e624();
                    auto call_7_3 = sub_aab864(call_7_1, call_7_2);
                    sub_14d90e4(&local_10, 0);
                    local_28 = 0;
                    local_18 = 0;
                    auto call_7_5 = sub_69f640(call_7_3, x20, sp, &local_10, 1, this->m_plant, *(float*)((char*)(x21) + 0x204), *(float*)((char*)(x21) + 0x1fc));
                    x19 = (int64_t)(((int32_t)(call_7_5)));
                    if (((local_18) & 1) != 0) {
                        operator_delete@plt(local_28);
                    }
                    auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
                    x0 = (int64_t)(call_9_1);
                    if ((((int32_t)x19) & 1) != 0) {
                        auto vcall_10_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
                        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                        x0 = (int64_t)(vcall_10_1);
                        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                        x19 = (int64_t)(*(int64_t*)(0x2513070));
                        x20 = (int64_t)(*(int64_t*)(vcall_10_1));
                        x21 = (int64_t)(*(int64_t*)((char*)(vcall_10_1) + 0x8));
                        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                            do {
                                auto vcall_11_1 = x20->vfunc_5(0);
                                x0 = (int64_t)(vcall_11_1);
                                x20 = (int64_t)((x20 + 48));
                            } while (x21 != x20);
                            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
                        }
                        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                        if ((((int32_t)x8) - 1) == 0) {
                            auto call_14_1 = sub_96c98c(x19);
                            x0 = (int64_t)(call_14_1);
                        }
                    }
                }
            }
        }
        return x0;
        // 0xf5ec54..0xf5ee90: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0xf5ee90 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f268dc-0f61278.asm | functions_cpp/libPVZ2_0f268dc-0f61278.cpp
    static auto Get_ReinforcemintProps_0xf5ee90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ReinforcemintProps>((void*)(x19));
        }
        return x19;
        // 0xf5ee90..0xf5efec: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (127 slots of 0x2471428) ---
    //   [0] 0xf5e324  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf5e478  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1020a08  inherited, implemented by PlantEmpowermint; introduced by Sexy::RtObject
    //   [3] 0x102061c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xf5eaa4  own implementation (rendered above); introduced by PlantFramework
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
    //   [31] 0xf58bc4  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xf58bc8  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0x1020468  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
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
    //   [60] 0x1020470  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [61] 0x1020478  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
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
    //   [76] 0x1020480  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [77] 0x7c9f68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0x1020488  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xf59884  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [87] 0x102048c  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xf59d3c  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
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
    //   [117] 0x1020494  inherited, implemented by PlantEmpowermint; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [121] 0x102049c  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [122] 0x10204a0  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [123] 0xf5eae0  own implementation (rendered above); introduced by PlantEmpowermint
    //   [124] 0xf58c68  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [125] 0xf599e4  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
    //   [126] 0xf59b90  inherited, implemented by PlantEmpowermint; introduced by PlantEmpowermint
};
