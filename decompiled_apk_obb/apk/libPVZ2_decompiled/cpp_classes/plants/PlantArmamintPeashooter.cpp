// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantArmamintPeashooter | VTable: 0x2475128 (121 virtual slots) | type_info 0x24754f0 | sizeof: 0x10 (16 bytes)
// C++ name: PlantArmamintPeashooter
// Inheritance (RTTI primary bases): PlantArmamintPeashooter -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantArmamintPeashooter : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xf72e2c (104 bytes, 26 instructions)
    // strings: ["PlantArmamintPeashooter"]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587828));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587828) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantArmamintPeashooter", call_1_2, &PlantArmamintPeashooter_construct_0xf72e94);
            PlantArmamintPeashooter_registerClass_0xf72ee4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587828));
        }
        return x0;
        // 0xf72e2c..0xf72e94: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xf72fc4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xf72fc4..0xf72fcc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1021284 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1021284..0x10212a8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0xf7315c (756 bytes, 189 instructions)
    // floats: [-200,-160,0.015625,76]
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_8 = 0;
        local_20 = 0;
        local_8 = 0;
        sub_f737f8(this, &local_20, &local_8, ((int32_t)(((int32_t)floorf(((this->m_plant->m_position + -200.0f) * 0.015625f))))), ((int32_t)(((int32_t)floorf(((this->m_plant->m_position_mY + -160.0f) / 76.0f))))), ((int32_t)(((int32_t)(arg2)))), ((this->m_plant->m_position + -200.0f) * 0.015625f), ((this->m_plant->m_position_mY + -160.0f) / 76.0f), this->m_plant->m_position, this->m_plant->m_position_mY);
        sub_f737f8(this, &local_20, &local_8, ((int32_t)(((int32_t)floorf(((this->m_plant->m_position + -200.0f) * 0.015625f))))), (((int32_t)(((int32_t)floorf(((this->m_plant->m_position_mY + -160.0f) / 76.0f))))) - 1), ((int32_t)(((int32_t)(arg2)))));
        sub_f737f8(this, &local_20, &local_8, ((int32_t)(((int32_t)floorf(((this->m_plant->m_position + -200.0f) * 0.015625f))))), (((int32_t)(((int32_t)floorf(((this->m_plant->m_position_mY + -160.0f) / 76.0f))))) + 1), ((int32_t)(((int32_t)(arg2)))));
        sub_f737f8(this, &local_20, &local_8, ((int32_t)(((int32_t)floorf(((this->m_plant->m_position + -200.0f) * 0.015625f))))), (((int32_t)(((int32_t)floorf(((this->m_plant->m_position_mY + -160.0f) / 76.0f))))) - 2), ((int32_t)(((int32_t)(arg2)))));
        sub_f737f8(this, &local_20, &local_8, ((int32_t)(((int32_t)floorf(((this->m_plant->m_position + -200.0f) * 0.015625f))))), (((int32_t)(((int32_t)floorf(((this->m_plant->m_position_mY + -160.0f) / 76.0f))))) + 2), ((int32_t)(((int32_t)(arg2)))));
        sub_f737f8(this, &local_20, &local_8, ((int32_t)(((int32_t)floorf(((this->m_plant->m_position + -200.0f) * 0.015625f))))), (((int32_t)(((int32_t)floorf(((this->m_plant->m_position_mY + -160.0f) / 76.0f))))) - 3), ((int32_t)(((int32_t)(arg2)))));
        sub_f737f8(this, &local_20, &local_8, ((int32_t)(((int32_t)floorf(((this->m_plant->m_position + -200.0f) * 0.015625f))))), (((int32_t)(((int32_t)floorf(((this->m_plant->m_position_mY + -160.0f) / 76.0f))))) + 3), ((int32_t)(((int32_t)(arg2)))));
        sub_f737f8(this, &local_20, &local_8, ((int32_t)(((int32_t)floorf(((this->m_plant->m_position + -200.0f) * 0.015625f))))), (((int32_t)(((int32_t)floorf(((this->m_plant->m_position_mY + -160.0f) / 76.0f))))) - 4), ((int32_t)(((int32_t)(arg2)))));
        sub_f737f8(this, &local_20, &local_8, ((int32_t)(((int32_t)floorf(((this->m_plant->m_position + -200.0f) * 0.015625f))))), (((int32_t)(((int32_t)floorf(((this->m_plant->m_position_mY + -160.0f) / 76.0f))))) + 4), ((int32_t)(((int32_t)(arg2)))));
        auto vcall_0_10 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        x19 = (int64_t)(((int32_t)(arg2)));
        x20 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)floorf(((this->m_plant->m_position + -200.0f) * 0.015625f))));
        if (((vcall_0_10) & 1) != 0) {
            auto call_1_1 = sub_f73500(this);
            x8 = (int64_t)((call_1_1 + 464));
        } else {
            auto call_2_1 = sub_f73500(this);
            x8 = (int64_t)((call_2_1 + 460));
        }
        auto call_3_1 = sub_f73614(this, &local_20, &local_8, *(int32_t*)(x8), ((int32_t)x19));
        x19 = (int64_t)(call_3_1);
        if (x21 != 0) {
            if (this != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(local_8);
                goto loc_f73350;
            }
            x0 = (int64_t)(x21);
            loc_f73350:
            operator_delete@plt(x0);
        }
        if (x21 != 0) {
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(local_20);
                goto loc_f7338c;
            }
            x0 = (int64_t)(x21);
            loc_f7338c:
            operator_delete@plt(x0);
        }
        return x19;
        // 0xf7315c..0xf73450: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // vtable[40] @ 0xf73154 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xf73154..0xf7315c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xf72dc4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantArmamintPeashooter_getRtClass_0xf72dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587828));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587828) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantArmamintPeashooter", call_1_2, &PlantArmamintPeashooter_construct_0xf72e94);
            PlantArmamintPeashooter_registerClass_0xf72ee4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587828));
        }
        return x0;
        // 0xf72dc4..0xf72e2c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xf72e94 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto PlantArmamintPeashooter_construct_0xf72e94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantArmamintPeashooter;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xf72e94..0xf72ee4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xf72ee4 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantArmamintPeashooter_registerClass_0xf72ee4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("PlantArmamintPeashooter") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("PlantArmamintPeashooter");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &PlantArmamintPeashooter_buildSymbols_0xf72fcc, 16, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xf72ee4..0xf72fc4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xf72fcc (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto PlantArmamintPeashooter_buildSymbols_0xf72fcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587828));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587828) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantArmamintPeashooter", call_1_2, &PlantArmamintPeashooter_construct_0xf72e94);
            PlantArmamintPeashooter_registerClass_0xf72ee4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587828));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587828));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587828) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantArmamintPeashooter", call_3_2, &PlantArmamintPeashooter_construct_0xf72e94);
            PlantArmamintPeashooter_registerClass_0xf72ee4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2587828));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xf72fcc..0xf73154: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xf73500 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f73500(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            auto call_5_1 = ArmamintPeashooterProps_getRtClass_0x620c2c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xf73500..0xf73614: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xf73614 (484 bytes, 121 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f73614(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x19 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(arg1));
        if (*(int64_t*)(x22) != x8) {
            if (((int32_t)x3) < 1) goto loc_f73778;
            x21 = 0;
            x25 = (int64_t)(((int32_t)(x3)));
            loc_f73670:
            auto v4_1 = (((int32_t)x21) - (((int32_t)(((uint64_t)(x21) / (uint64_t)(((int64_t)((x8 - x23)) >> 3))))) * ((int32_t)(((int64_t)((x8 - x23)) >> 3)))));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x23 + ((int64_t)((v4_1 << 32)) >> 29)));
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            auto call_4_6 = sub_f739fc(this, &local_8, ((int32_t)x19));
            RtWeakPtr_Reset_0x14d9154(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)((x21 + 1));
            x23 = (int64_t)(call_4_6);
            if (x21 < x25) goto loc_f7366c;
            goto loc_f7377c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        x23 = 0;
        x26 = (int64_t)(*(int64_t*)(arg2));
        if (x26 != x8) {
            if (((int32_t)x3) >= 1) {
                x22 = 0;
                x25 = (int64_t)(((int32_t)(x3)));
                loc_f73708:
                auto v10_1 = (((int32_t)x22) - (((int32_t)(((uint64_t)(x22) / (uint64_t)(((int64_t)((x8 - x26)) >> 3))))) * ((int32_t)(((int64_t)((x8 - x26)) >> 3)))));
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x26 + ((int64_t)((v10_1 << 32)) >> 29)));
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, &local_10);
                auto call_10_6 = sub_f739fc(this, sp, ((int32_t)x19));
                RtWeakPtr_Reset_0x14d9154(sp);
                RtWeakPtr_Reset_0x14d9154(&local_10);
                x22 = (int64_t)((x22 + 1));
                x23 = (int64_t)(call_10_6);
                if (x22 < x25) goto loc_f73704;
            }
        }
        loc_f7377c:
        return x23;
        loc_f7366c: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x8));
        x23 = (int64_t)(*(int64_t*)(x22));
        goto loc_f73670;
        loc_f73704: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
        x26 = (int64_t)(*(int64_t*)(x21));
        goto loc_f73708;
        loc_f73778:
        x23 = 0;
        goto loc_f7377c;
        // 0xf73614..0xf737f8: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (5 unwind)
    }

    // helper @ 0xf737f8 (516 bytes, 129 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    auto sub_f737f8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(arg2);
        x21 = (int64_t)(((int32_t)(arg5)));
        x23 = (int64_t)(((int32_t)(arg4)));
        if ((uint64_t)(((int32_t)(arg3))) <= (uint64_t)(8)) {
            if ((uint64_t)(((int32_t)x23)) <= (uint64_t)(4)) {
                *(double*)(&local_30) = 5e-324;
                this->vfunc_74(((int32_t)x21), /* sret_x8= */ &local_20) /* PlantFramework::vfunc_74 */;
                this->vfunc_21(&local_20, ((int32_t)x21), &local_30, /* sret_x8= */ &local_18) /* PlantFramework::vfunc_21 */;
                auto call_2_3 = sub_5d8abc(&local_18);
                if (((call_2_3) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_10);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_18);
                    x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(arg1) + 0x10))) goto loc_f73934;
                    sub_14d90ec(x0, &local_10);
                    *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) + 8);
                    goto loc_f73940;
                }
                this->vfunc_24(&local_20, ((int32_t)x21), /* sret_x8= */ &local_10) /* PlantFramework::vfunc_24 */;
                auto call_5_2 = sub_5d8abc(&local_10);
                if (((call_5_2) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_8);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
                    x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                    if ((uint64_t)(x0) >= (uint64_t)(*(int64_t*)((char*)(arg2) + 0x10))) goto loc_f73958;
                    sub_14d90ec(x0, &local_8);
                    *(int64_t*)((char*)(arg2) + 0x8) = (*(int64_t*)((char*)(arg2) + 0x8) + 8);
                    goto loc_f73964;
                }
                x19 = (int64_t)(&local_10);
                loc_f73970:
                RtWeakPtr_Reset_0x14d9154(x19);
                x19 = (int64_t)(&local_18);
                loc_f7397c:
                auto call_14_1 = RtWeakPtr_Reset_0x14d9154(x19);
                x0 = (int64_t)(call_14_1);
            }
        }
        return x0;
        loc_f73934:
        sub_7ca3c0(arg1, &local_10);
        loc_f73940:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(&local_18);
        goto loc_f7397c;
        loc_f73958:
        sub_7ca3c0(arg2, &local_8);
        loc_f73964:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        x19 = (int64_t)(&local_10);
        goto loc_f73970;
        // 0xf737f8..0xf739fc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (6 unwind)
    }

    // helper @ 0xf739fc (396 bytes, 99 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f739fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x20 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        double d1 = 0.0, d2 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_8 = 0, local_c = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        auto call_0_3 = sub_f73b88(arg0, sp);
        *(float*)(&local_8) = call_0_3;
        *(float*)(&local_c) = d1;
        *(float*)(&local_10) = d2;
        RtWeakPtr_Reset_0x14d9154(sp);
        nzcv = arm64_fcmp_nzcv(fabsf(call_0_3), 0.001f); // 0xf73a78
        x20 = (int64_t)(((int32_t)(arg2)));
        s0 = (float)(0.001f);
        d8 = (double)(d2);
        d9 = (double)(d1);
        if (fabsf(call_0_3) <= s0) {
            nzcv = arm64_fcmp_nzcv(fabsf(s9), s0); // 0xf73a84
            if (fabsf(s9) <= s0) {
                nzcv = arm64_fcmp_nzcv(fabsf(s8), s0); // 0xf73a90
                if (fabsf(s8) <= s0) {
                    x20 = 0;
                    goto loc_f73b3c;
                }
            }
        }
        auto vcall_4_1 = arg0->vfunc_39();
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((vcall_4_1) & 1) != 0) {
            *(int32_t*)((char*)(x8) + 0x108) = 1;
            auto call_5_1 = sub_1276144(x8, 0, ((int32_t)x20));
            *(int64_t*)((char*)(call_5_1) + 0xf8) = (*(int64_t*)((char*)(call_5_1) + 0xf8) | 0x1000);
            sub_f73dd0(arg0, call_5_1, &local_8, 0.1f, 0.1f);
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) = -1;
            x20 = (int64_t)(call_5_1);
        } else {
            auto call_6_1 = sub_1276144(x8, 0, ((int32_t)x20));
            sub_f73dd0(arg0, call_6_1, &local_8, 0.1f, 0.1f);
            x20 = (int64_t)(call_6_1);
        }
        loc_f73b3c:
        return x20;
        // 0xf739fc..0xf73b88: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xf73b88 (584 bytes, 146 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f73b88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s8 = 0.0f;
        double d2 = 0.0, d8 = 0.0;
        sub_f73500();
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        if (x21 != 0) {
            auto call_5_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_5_2 = x21->vfunc_4(call_5_1);
            x21 = (int64_t)(((int32_t)(vcall_5_2)));
        }
        x22 = (int64_t)RtWeakPtr_Resolve(arg1);
        x0 = (int64_t)(call_10_1);
        if ((((int32_t)x21) & 1) != 0) {
            auto call_11_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_11_2 = x22->vfunc_4(call_11_1);
            x0 = (int64_t)(((((vcall_11_2) & 1) != 0) ? x22 : 0));
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(((((vcall_11_2) & 1) != 0) ? x22 : 0))) + 0x2d0));
        } else {
            s8 = (float)(0.0f);
            if (x22 != 0) {
                auto call_13_1 = GridItem_getRtClass_0x8051ec();
                auto vcall_13_2 = x22->vfunc_4(call_13_1);
                x0 = (int64_t)(vcall_13_2);
                if (((x0) & 1) == 0) goto loc_f73d74;
                auto call_14_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_1, arg1, /* sret_x8= */ sp);
                auto call_14_3 = RtWeakPtr_IsNull_0x14d926c(sp);
                x21 = (int64_t)(call_14_1);
                if (((call_14_3) & 1) != 0) goto loc_f73d34;
                auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_15_1)));
                x0 = (int64_t)(call_15_2);
                if (x0 == 0) goto loc_f73d34;
                auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x20 = (int64_t)(call_16_1);
                goto loc_f73d38;
            }
            goto loc_f73d74;
        }
        loc_f73d68:
        auto vcall_20_1 = ((auto(*)(...))(x8))(x0, *(float*)((char*)(x19) + 0x1c4));
        x0 = (int64_t)(vcall_20_1);
        d8 = (double)(d2);
        loc_f73d74:
        return x0;
        loc_f73d34:
        x20 = 0;
        loc_f73d38:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_19_2 = GridItem_getRtClass_0x8051ec();
        auto vcall_19_3 = x20->vfunc_4(call_19_2);
        x0 = (int64_t)(((((vcall_19_3) & 1) != 0) ? x20 : 0));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(((((vcall_19_3) & 1) != 0) ? x20 : 0))) + 0x1d0));
        goto loc_f73d68;
        // 0xf73b88..0xf73dd0: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xf73dd0 (528 bytes, 132 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0f61278-0f9be78.asm | functions_cpp/libPVZ2_0f61278-0f9be78.cpp
    static auto sub_f73dd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_f73500();
        auto call_0_2 = sub_14ceebc((*(float*)((char*)(call_0_1) + 0x1c8) * farg0));
        auto v0_3 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_5 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624)) << 3));
        auto v0_6 = *(int64_t*)((char*)(call_0_2) + (((*(int64_t*)((char*)(call_0_2) + 0x1380) + 397) - (((uint64_t)(v0_4) >> 1) * 624)) << 3));
        auto v0_7 = ((v0_5 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_5)) & 1)))) & 0x9908b0df) ^ v0_6) ^ ((uint64_t)(v0_7) >> 1));
        *(int64_t*)((char*)(call_0_2) + 0x1380) = ((*(int64_t*)((char*)(call_0_2) + 0x1380) + 1) - (((uint64_t)(v0_3) >> 1) * 624));
        float fv0_8 = (fmaxf((*(float*)((char*)(call_0_1) + 0x1c8) * farg0), 0.0f) - fminf((*(float*)((char*)(call_0_1) + 0x1c8) * farg0), 0.0f));
        auto v0_9 = (((uint64_t)(*(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_10 = (0x9d2c5680 & ((v0_9 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3))) << 7));
        auto v0_11 = (0xefc60000 & ((v0_10 ^ (v0_9 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))) << 15));
        auto v0_12 = (v0_11 ^ (v0_10 ^ (v0_9 ^ *(int64_t*)((char*)(call_0_2) + (*(int64_t*)((char*)(call_0_2) + 0x1380) << 3)))));
        float fv0_13 = (fminf((*(float*)((char*)(call_0_1) + 0x1c8) * farg0), 0.0f) + (fv0_8 * (((float)((uint64_t)((v0_12 ^ ((uint64_t)(v0_12) >> 18))))) * 2.3283064e-10f)));
        auto call_0_14 = sub_14ceebc(fv0_13, (*(float*)((char*)(call_0_1) + 0x1c4) * farg1));
        float fv0_15 = (fmaxf((*(float*)((char*)(call_0_1) + 0x1c4) * farg1), 0.0f) - fminf((*(float*)((char*)(call_0_1) + 0x1c4) * farg1), 0.0f));
        auto v0_16 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_14) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_17 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_0_14) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(0xd20d20d20d20d21)) >> 64));
        auto v0_18 = *(int64_t*)((char*)(call_0_14) + (((*(int64_t*)((char*)(call_0_14) + 0x1380) + 1) - (((uint64_t)(v0_16) >> 1) * 624)) << 3));
        auto v0_19 = *(int64_t*)((char*)(call_0_14) + (((*(int64_t*)((char*)(call_0_14) + 0x1380) + 397) - (((uint64_t)(v0_17) >> 1) * 624)) << 3));
        auto v0_20 = ((v0_18 & 0x7ffffffe) | (*(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)) & 0xffffffff80000000));
        *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v0_18)) & 1)))) & 0x9908b0df) ^ v0_19) ^ ((uint64_t)(v0_20) >> 1));
        *(int64_t*)((char*)(call_0_14) + 0x1380) = ((*(int64_t*)((char*)(call_0_14) + 0x1380) + 1) - (((uint64_t)(v0_16) >> 1) * 624));
        auto v0_21 = (((uint64_t)(*(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3))) >> 11) & 0xffffffff);
        auto v0_22 = (0x9d2c5680 & ((v0_21 ^ *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3))) << 7));
        auto v0_23 = (0xefc60000 & ((v0_22 ^ (v0_21 ^ *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)))) << 15));
        auto v0_24 = (v0_23 ^ (v0_22 ^ (v0_21 ^ *(int64_t*)((char*)(call_0_14) + (*(int64_t*)((char*)(call_0_14) + 0x1380) << 3)))));
        float fv0_25 = (fminf((*(float*)((char*)(call_0_1) + 0x1c4) * farg1), 0.0f) + (fv0_15 * (((float)((uint64_t)((v0_24 ^ ((uint64_t)(v0_24) >> 18))))) * 2.3283064e-10f)));
        return sub_ca2d50(arg1, arg2, (*(float*)((char*)(call_0_1) + 0x1c8) + fv0_13), (*(float*)((char*)(call_0_1) + 0x1c4) + fv0_25));
        // 0xf73dd0..0xf73fe0: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 17 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2475128) ---
    //   [0] 0xf72e2c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xf72fc4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1021284  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x7c9b50  inherited, implemented by PlantFramework; introduced by PlantFramework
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
    //   [18] 0xf7315c  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xf73154  own implementation (rendered above); introduced by PlantFramework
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
