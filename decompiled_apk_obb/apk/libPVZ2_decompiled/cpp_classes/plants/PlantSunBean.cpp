// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantSunBean | VTable: 0x244a358 (121 virtual slots) | type_info 0x244a720 | sizeof: 0x18 (24 bytes)
// C++ name: PlantSunBean
// Inheritance (RTTI primary bases): PlantSunBean -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantSunBean : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    bool m_isSuperSized; // +0x10 (PlantSunBean :: bool)

    // vtable[0] @ 0xe1224c (104 bytes, 26 instructions)
    // strings: ["PlantSunBean"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586168));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586168) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSunBean", call_1_2, &PlantSunBean_construct_0xe122b4);
            PlantSunBean_registerClass_0xe12304();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586168));
        }
        return x0;
        // 0xe1224c..0xe122b4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe123d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe123d0..0xe123d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1013200 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1013200..0x1013224: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe125d0 (304 bytes, 76 instructions)
    // strings: ["PlantSunBeanSubSystem"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->m_isSuperSized = 0;
        x19 = (int64_t)(this);
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x2586170) == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586170) = call_1_1;
            auto call_1_2 = GameSubSystem_getRtClass_0xd84eec();
            call_1_1->vfunc_8("PlantSunBeanSubSystem", call_1_2, &PlantSunBeanSubSystem_construct_0xe12df0);
            ZombieSupernova_registerClass_0xe12ec0();
        }
        auto call_2_1 = sub_aab864(x20);
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_propertySheet);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
        RtWeakPtr_CopyAssign_0x14d920c((call_2_1 + 40), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_2_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_2_8);
        return x0;
        // 0xe125d0..0xe12700: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // vtable[40] @ 0xe12c1c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->m_isSuperSized)) == 0);
        // 0xe12c1c..0xe12c2c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe12c2c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_41_0x7c8834(this);
        this->m_isSuperSized = 1;
        return call_0_1;
        // 0xe12c2c..0xe12c54: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe12c54 (204 bytes, 51 instructions)
    // strings: ["plantfood"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_18 = 0;
        PlantFramework_vfunc_42_0x7c8cc4(this);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        local_0 = 0;
        local_0 = 18;
        std::string sso_0 = "plantfood";
        local_18 = (int64_t)(&vtable_Sexy_Delegate3_std_string_const_std_string_const_int);
        auto call_0_3 = sub_9dbedc(props_0_2, sp, 0, &local_18);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xe12c54..0xe12d20: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[57] @ 0xe12c14 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe12c14..0xe12c1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xe12708 (436 bytes, 109 instructions)
    // strings: ["PlantSunBeanSubSystem"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x22 = 0, x23 = 0, x26 = 0;
        float s0 = 0.0f;
        int64_t local_10 = 0, local_8 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x12))) & 5) != 0) {
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (x22 != 0) {
                auto call_2_1 = Zombie_getRtClass_0xc36fe4();
                auto vcall_2_2 = x22->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    nzcv = arm64_fcmp_nzcv(this->m_plant->m_PlantHealth, 0.0f); // 0xe1277c
                    s0 = (float)(this->m_plant->m_PlantHealth);
                    if (s0 >= 0.0f) {
                        nzcv = arm64_fcmp_nzcv((s0 - *(float*)((char*)(arg1) + 0x8)), 0.0f); // 0xe1278c
                        if ((s0 - *(float*)((char*)(arg1) + 0x8)) < 0.0f) {
                            x22 = (int64_t)(*(int64_t*)(arg1));
                            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                            if (*(int64_t*)(&g_data_0x2586170) == 0) {
                                auto call_6_1 = RtClass_construct_0x163a068();
                                *(int64_t*)((char*)(x26) + 0x170) = call_6_1;
                                auto call_6_2 = GameSubSystem_getRtClass_0xd84eec();
                                call_6_1->vfunc_8("PlantSunBeanSubSystem", call_6_2, &PlantSunBeanSubSystem_construct_0xe12df0);
                                ZombieSupernova_registerClass_0xe12ec0();
                            }
                            auto call_7_1 = sub_aab864(x23);
                            RtWeakPtr_InitNull_0x14d90dc(&local_8);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plant->m_propertySheet);
                            RtWeakPtr_InitNull_0x14d90dc(&local_10);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
                            sub_e128bc(call_7_1, x22, &local_10, this->m_isSuperSized, this->m_plant);
                            RtWeakPtr_Reset_0x14d9154(&local_10);
                            RtWeakPtr_Reset_0x14d9154(&local_8);
                        }
                    }
                }
            }
        }
        auto call_8_1 = sub_7ca164(sret_x8, arg1);
        x0 = (int64_t)(call_8_1);
        return x0;
        // 0xe12708..0xe128bc: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc3fd1c (392 bytes, 98 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3fd1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x220));
        s8 = (float)(0.0f);
        if (*(int64_t*)((char*)(x0) + 0x218) != *(int64_t*)((char*)(x0) + 0x220)) {
            do {
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_5_2 = sub_c3fea4(x20);
                if (((call_5_2) & 1) == 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
                    s8 = (float)((s8 + *(float*)((char*)(x20) + 0x28)));
                }
                auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
                x0 = (int64_t)(call_11_1);
                x19 = (int64_t)((x19 + 8));
            } while (x22 != x19);
        }
        return d8;
        // 0xc3fd1c..0xc3fea4: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (3 unwind)
    }

    // helper @ 0xc3fea4 (204 bytes, 51 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3fea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 == 0) {
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
            *(int64_t*)((char*)(arg0) + 0x10) = x20;
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x5c));
        return (((uint32_t)(((int32_t)x8)) >> 3) & 0x1);
        // 0xc3fea4..0xc3ff70: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xc40718 (44 bytes, 11 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c40718(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c3fd1c(arg0, *(float*)((char*)(arg0) + 0x178), *(float*)((char*)(arg0) + 0x80));
        return call_0_1;
        // 0xc40718..0xc40744: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xc4677c (92 bytes, 23 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4677c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        sub_c4643c(arg0, arg1, &local_4, sp);
        nzcv = arm64_fcmp_nzcv(*(float*)(&local_0), 1.0f); // 0xc467b4
        x0 = (int64_t)((*(float*)(&local_0) < 1.0f));
        return x0;
        // 0xc4677c..0xc467d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc4c828 (28 bytes, 7 instructions, role=helper_d3, classCallers=16)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4c828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((((arg1) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) | 0x80000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x170))) & 0xfff7ffff))));
        *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)(v0_1));
        return;
        // 0xc4c828..0xc4c844: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe121e4 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantSunBean_getRtClass_0xe121e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586168));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586168) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSunBean", call_1_2, &PlantSunBean_construct_0xe122b4);
            PlantSunBean_registerClass_0xe12304();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586168));
        }
        return x0;
        // 0xe121e4..0xe1224c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe122b4 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantSunBean_construct_0xe122b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantSunBean;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xe122b4..0xe12304: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe12304 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantSunBean_registerClass_0xe12304(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantSunBean";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantSunBean_buildSymbols_0xe123d8, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe12304..0xe123d0: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe123d8 (504 bytes, 126 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantSunBean_buildSymbols_0xe123d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586168));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586168) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantSunBean", call_1_2, &PlantSunBean_construct_0xe122b4);
            PlantSunBean_registerClass_0xe12304();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586168));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586168));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586168) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantSunBean", call_3_2, &PlantSunBean_construct_0xe122b4);
            PlantSunBean_registerClass_0xe12304();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586168));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_isSuperSized";
        auto vcall_6_2 = arg0->vfunc_7(3, 1);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 16, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xe123d8..0xe125d0: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe128bc (856 bytes, 214 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e128bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x3 = (int64_t)(arg3);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg4);
        if (x20 != 0) {
            if ((((int32_t)x3) & 1) != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_2_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xa) = *(__int128*)((char*)("SunBean SuperNova Absolute") + 0xa);
                *(__int128*)(call_2_1) = *(__int128*)("SunBean SuperNova Absolute");
                *(uint8_t*)((char*)(call_2_1) + 0x1a) = 0;
                auto call_2_2 = sub_c4677c(arg1, arg4, &local_20);
                x0 = (int64_t)(call_2_2);
                x22 = (int64_t)(((int32_t)(call_2_2)));
                if (((local_20) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_3_1);
                }
                if ((((int32_t)x22) & 1) != 0) goto loc_e12b4c;
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg2);
                sub_e13bd8(arg0, arg1, &local_10);
                goto loc_e12b48;
            }
            auto call_6_1 = sub_c40cc0(arg1, 24, arg4, 3.4028235e+38f, 0.0f);
            x0 = (int64_t)(call_6_1);
            if (((x0) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
                if (x8 == 0) {
                    auto call_8_1 = operator_new@plt(72);
                    memset@plt(call_8_1, 0, 72);
                    *(int64_t*)(call_8_1) = &vtable_AudioMgr;
                    *(int64_t*)((call_8_1 + 0x18)) = 0;
                    *(int64_t*)((char*)(x22) + 0x180) = call_8_1;
                    *(int64_t*)((char*)(call_8_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_8_1) + 0x10) = (call_8_1 + 0x18);
                    auto call_8_3 = operator_new@plt(16);
                    *(int32_t*)(call_8_3) = 0;
                    *(int64_t*)((char*)(call_8_3) + 0x8) = 0;
                    __atomic_store_n((uint64_t*)((call_8_1 + 56)), call_8_3, __ATOMIC_RELEASE);
                    __atomic_store_n((uint64_t*)((call_8_1 + 48)), call_8_3, __ATOMIC_RELEASE);
                    *(int64_t*)((char*)(call_8_1) + 0x28) = call_8_3;
                    *(int64_t*)((char*)(call_8_1) + 0x40) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x180));
                }
                sub_a38d18(x8, "Play_Plant_DarkAges_SunBean_Transform", 0);
                RtWeakPtr_InitNull_0x14d90dc(&local_20);
                local_30 = 0;
                local_38 = 0;
                RtWeakPtr_InitNull_0x14d90dc(&local_8);
                RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
                sub_14d90fc(&local_18, &local_8);
                sub_14d91c8(&local_20, &local_18);
                RtWeakPtr_Reset_0x14d9154(&local_18);
                RtWeakPtr_Reset_0x14d9154(&local_8);
                auto call_9_9 = sub_c40718(arg1);
                *(float*)(&local_28) = call_9_9;
                local_30 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                local_38 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x20))));
                x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 40));
                x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
                if (x20 != *(int64_t*)((char*)(arg0) + 0x20)) {
                    RtWeakPtr_InitNull_0x14d90dc(x20);
                    RtWeakPtr_CopyAssign_0x14d920c(x20, &local_20);
                    *(int32_t*)((char*)(x20) + 0x18) = ((int32_t)(*(int32_t*)((char*)(((char*)(&local_20) + 8)) + 0x10)));
                    *(__int128*)((char*)(x20) + 0x8) = *(__int128*)(((char*)(&local_20) + 8));
                    *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 32);
                } else {
                    sub_103301c((arg0 + 16), &local_20);
                }
                loc_e12b48:
                auto call_17_1 = RtWeakPtr_Reset_0x14d9154();
                x0 = (int64_t)(call_17_1);
            }
        }
        loc_e12b4c:
        return x0;
        // 0xe128bc..0xe12c14: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (6 unwind)
    }

    // helper @ 0xe13bd8 (1436 bytes, 359 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e13bd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_40) + 24));
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, (arg1 + 8));
        sub_14d90fc(&local_20, &local_60);
        sub_14d91c8(((char*)(&local_40) + 24), &local_20);
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_60);
        x19 = (int64_t)(((char*)(&local_40) + 24));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(arg2);
        x23 = (int64_t)TimeMgr::GetInstance();
        local_40 = 0;
        local_50 = 0x3f800000;
        x23 = (int64_t)RtWeakPtr_Resolve(arg2);
        x23 = (int64_t)RtWeakPtr_Resolve(arg2);
        x22 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x22 == 0) {
            auto call_11_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_11_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x20) = 0;
            *(int64_t*)((call_11_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x23) + 0x18) = call_11_1;
            *(int64_t*)((char*)(call_11_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_11_1) + 0x38) = 0;
            *(int64_t*)(call_11_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_11_1) + 0x8) = (call_11_1 + 0x10);
            *(int32_t*)((char*)(call_11_1) + 0x3c) = -1;
            x22 = (int64_t)(call_11_1);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        auto call_12_1 = sub_5badac((x22 + 8), &local_20);
        x23 = (int64_t)(call_12_1);
        if ((x22 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
            RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_38);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_17_1 = sub_5d8abc(&local_38);
        if (((call_17_1) & 1) != 0) {
            x22 = (int64_t)RtWeakPtr_Resolve(&local_38);
            if (&local_20 != (x22 + 120)) {
                sub_644574(&local_20, *(int64_t*)((char*)(x22) + 0x78), *(int64_t*)((char*)(x22) + 0x80));
            }
        }
        sub_603560(&local_8, &local_20);
        sub_c43614(arg1, 2, &local_8, 1.0f, 0.0f, 0.0f);
        if (x22 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x22) {
                x23 = (int64_t)(x8);
                do {
                    x23 = (int64_t)((x23 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x23))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x23);
                } while (x22 != x8);
                x0 = (int64_t)(local_8);
                goto loc_e13f0c;
            }
            x0 = (int64_t)(x22);
            loc_e13f0c:
            operator_delete@plt(x0);
        }
        sub_c3cdc4(arg1, 1);
        sub_c4c828(arg1, 1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x8 != *(int64_t*)((char*)(arg0) + 0x40)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_50;
            *(__int128*)(x8) = *(__int128*)(&local_40);
            RtWeakPtr_InitNull_0x14d90dc((x8 + 24));
            RtWeakPtr_CopyAssign_0x14d920c((x8 + 24), x19);
            *(int64_t*)((char*)(arg0) + 0x38) = (*(int64_t*)((char*)(arg0) + 0x38) + 32);
            if (arg0 != 0) goto loc_e13f8c;
            goto loc_e13fcc;
        }
        sub_1033258((arg0 + 48), &local_40);
        if (arg0 != 0) {
            loc_e13f8c:
            x8 = (int64_t)(local_28);
            if (x8 != arg0) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (arg0 != x8);
                x0 = (int64_t)(local_20);
                goto loc_e13fc4;
            }
            x0 = (int64_t)(arg0);
            loc_e13fc4:
            operator_delete@plt(x0);
        }
        loc_e13fcc:
        RtWeakPtr_Reset_0x14d9154(&local_38);
        auto call_45_2 = RtWeakPtr_Reset_0x14d9154(x19);
        x0 = (int64_t)(call_45_2);
        return x0;
        // 0xe13bd8..0xe14174: 359 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 89 basic blocks (13 unwind)
    }

    // helper @ 0x103301c (572 bytes, 143 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103301c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)(x8) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x26 == 0) goto loc_10331c4;
                if (((uint64_t)(x26) >> 59) == 0) goto loc_10330cc;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x26 = 0x7ffffffffffffff;
            loc_10330cc:
            auto call_6_1 = operator_new@plt((x26 << 5));
            x19 = (int64_t)(call_6_1);
            loc_10330d8: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x19 + (x23 << 5)));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c((x19 + (x23 << 5)), arg1);
            *(int32_t*)((char*)((x19 + (x23 << 5))) + 0x18) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
            *(__int128*)((char*)((x19 + (x23 << 5))) + 0x8) = *(__int128*)((char*)(arg1) + 0x8);
            x0 = (int64_t)(call_7_2);
            x20 = (int64_t)((x19 + (x23 << 5)));
            x22 = (int64_t)(((x19 + (x23 << 5)) + 32));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x27 != x23) {
                do {
                    RtWeakPtr_InitNull_0x14d90dc((x20 - 32));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x20 - 32), (x27 - 32));
                    *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(*(int32_t*)((char*)(x27) - 0x8)));
                    *(__int128*)((char*)(x20) - 0x18) = *(__int128*)((char*)(x27) - 0x18);
                    x0 = (int64_t)(call_8_2);
                    x20 = (int64_t)((x20 - 32));
                    x27 = (int64_t)((x27 - 32));
                } while (x23 != x27);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_103315c;
            }
            x24 = (int64_t)(x23);
            loc_103315c:
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x26 << 5));
            if (x23 != x24) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x23 - 32));
                    x0 = (int64_t)(call_12_1);
                    x23 = (int64_t)((x23 - 32));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10331c4:
        x19 = 0;
        goto loc_10330d8;
        // 0x103301c..0x1033258: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // helper @ 0x1033258 (564 bytes, 141 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1033258(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5));
        if (((uint64_t)(x8) >> 59) == 0) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9));
            if ((uint64_t)(((int64_t)(x9) >> 5)) <= (uint64_t)(0x3fffffffffffffe)) {
                x24 = (int64_t)((((uint64_t)(((int64_t)(x9) >> 4)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x9) >> 4)));
                if (x24 == 0) goto loc_10333f4;
                if (((uint64_t)(x24) >> 59) == 0) goto loc_1033304;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            x24 = 0x7ffffffffffffff;
            loc_1033304:
            auto call_6_1 = operator_new@plt((x24 << 5));
            x19 = (int64_t)(call_6_1);
            loc_1033310: // loop header
            *(int64_t*)((char*)((x19 + (x22 << 5))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)((x19 + (x22 << 5))) = *(__int128*)(arg1);
            RtWeakPtr_InitNull_0x14d90dc(((x19 + (x22 << 5)) + 24));
            auto call_7_2 = RtWeakPtr_CopyAssign_0x14d920c(((x19 + (x22 << 5)) + 24), (arg1 + 24));
            x0 = (int64_t)(call_7_2);
            int64_t prev_x22_7 = x22;
            x22 = (int64_t)(((x19 + (x22 << 5)) + 32));
            x23 = (int64_t)((x19 + (prev_x22_7 << 5)));
            x25 = (int64_t)(*(int64_t*)(arg0));
            x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x26 != x25) {
                do {
                    *(int64_t*)((char*)(x23) - 0x10) = *(int64_t*)((char*)(x26) - 0x10);
                    *(__int128*)((char*)(x23) - 0x20) = *(__int128*)((char*)(x26) - 0x20);
                    RtWeakPtr_InitNull_0x14d90dc((x23 - 8));
                    auto call_8_2 = RtWeakPtr_CopyAssign_0x14d920c((x23 - 8), (x26 - 8));
                    x0 = (int64_t)(call_8_2);
                    x23 = (int64_t)((x23 - 32));
                    x26 = (int64_t)((x26 - 32));
                } while (x25 != x26);
                x21 = (int64_t)(*(int64_t*)(arg0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_1033390;
            }
            x21 = (int64_t)(x25);
            loc_1033390:
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x24 << 5));
            if (x25 != x21) {
                do {
                    auto call_12_1 = RtWeakPtr_Reset_0x14d9154((x25 - 8));
                    x0 = (int64_t)(call_12_1);
                    x25 = (int64_t)((x25 - 32));
                } while (x21 != x25);
            }
            if (x21 != 0) {
                return operator_delete@plt(x21);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10333f4:
        x19 = 0;
        goto loc_1033310;
        // 0x1033258..0x103348c: 141 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 28 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x244a358) ---
    //   [0] 0xe1224c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe123d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1013200  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe125d0  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0x7c9dc0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe12c1c  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe12c2c  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe12c54  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xe12c14  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0xe12708  own implementation (rendered above); introduced by PlantFramework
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
