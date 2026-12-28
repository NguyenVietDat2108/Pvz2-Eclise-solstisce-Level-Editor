// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantCitron | VTable: 0x24512b8 (121 virtual slots) | type_info 0x2451680 | sizeof: 0x10 (16 bytes)
// C++ name: PlantCitron
// Inheritance (RTTI primary bases): PlantCitron -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantCitron : public PlantFramework {
public:
    // Member Fields (1 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)

    // vtable[0] @ 0xe48cec (104 bytes, 26 instructions)
    // strings: ["PlantCitron"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25864b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25864b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantCitron", call_1_2, &PlantCitron_construct_0xe48d54);
            PlantCitron_registerClass_0xe48da4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25864b0));
        }
        return x0;
        // 0xe48cec..0xe48d54: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe48e6c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe48e6c..0xe48e74: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1014fc0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1014fc0..0x1014fe4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe49d00 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_plant->m_state = 0;
        return sub_e49d10(this, 13);
        // 0xe49d00..0xe49d10: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[14] @ 0xe4a88c (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        PlantFramework_vfunc_14_0x7c9588(this);
        PlantAnimRig* props_0_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0xe4a934);
        local_38 = (int64_t)(&vtable_Sexy_Delegate1_float);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xe4a934);
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_float);
        auto call_0_3 = sub_5c70e8(props_0_2, &local_38, &local_8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0xe4a88c..0xe4a934: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xe4a440 (504 bytes, 126 instructions)
    // strings: ["PlantAnimRig_Citron"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x27 = 0;
        x0 = (int64_t)(this->m_plant);
        x20 = (int64_t)("PlantAnimRig_Citron");
        x21 = (int64_t)(&PlantAnimRig_Citron_construct_0xe4b348);
        x24 = (int64_t)(this->m_plant->m_state);
        x25 = (int64_t)(g_data_0x1bf825c);
        do {
            x8 = (int64_t)((((int32_t)x24) - 10));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(4)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(x25) + (x8 << 2)) + x25)))))) { // jump table @ 0x1bf825c
                    case 0: goto loc_e4a50c;
                    case 1: case 4: goto loc_e4a49c;
                    case 2: goto loc_e4a524;
                    case 3: goto loc_e4a594;
                    default: goto loc_e4a608;
                }
                loc_e4a50c:
                auto call_9_1 = sub_1272850(x0, *(int32_t*)((char*)(x0) + 0xb8), 0);
                if (((call_9_1) & 1) != 0) {
                    loc_e4a600:
                    sub_e49d10(this);
                }
            }
            loc_e4a608:
            bool cond_24 = (((int32_t)(this->m_plant->m_state)) != ((int32_t)x24));
            x0 = (int64_t)(this->m_plant);
            x24 = (int64_t)(((int32_t)(this->m_plant->m_state)));
        } while (cond_24);
        return x0;
        loc_e4a49c:
        PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c();
        x22 = (int64_t)(props_3_1);
        if (x22 != 0) {
            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
            if (*(int64_t*)(&g_data_0x25864d0) == 0) {
                auto call_5_1 = RtClass_construct_0x163a068();
                *(int64_t*)(&g_data_0x25864d0) = call_5_1;
                auto call_5_2 = PlantAnimRig_getRtClass_0x5c47c0();
                call_5_1->vfunc_8(x20, call_5_2, x21);
                PlantAnimRig_Citron_registerClass_0xe4b3ac();
            }
            ((auto(*)(...))(x27))(x22);
        }
        auto call_7_1 = sub_9dc500();
        if (((call_7_1) & 1) == 0) {
            goto loc_e4a600;
        }
        goto loc_e4a608;
        loc_e4a524:
        PlantAnimRig* props_11_1 = Plant_GetAnimRig_0x783f8c();
        x22 = (int64_t)(props_11_1);
        if (x22 != 0) {
            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
            if (*(int64_t*)(&g_data_0x25864d0) == 0) {
                auto call_13_1 = RtClass_construct_0x163a068();
                *(int64_t*)(&g_data_0x25864d0) = call_13_1;
                auto call_13_2 = PlantAnimRig_getRtClass_0x5c47c0();
                call_13_1->vfunc_8(x20, call_13_2, x21);
                PlantAnimRig_Citron_registerClass_0xe4b3ac();
            }
            ((auto(*)(...))(x27))(x22);
        }
        auto call_15_1 = sub_9dc500();
        if (((call_15_1) & 1) == 0) {
            goto loc_e4a600;
        }
        goto loc_e4a608;
        loc_e4a594:
        PlantAnimRig* props_17_1 = Plant_GetAnimRig_0x783f8c();
        x22 = (int64_t)(props_17_1);
        if (x22 != 0) {
            x27 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x20));
            if (*(int64_t*)(&g_data_0x25864d0) == 0) {
                auto call_19_1 = RtClass_construct_0x163a068();
                *(int64_t*)(&g_data_0x25864d0) = call_19_1;
                auto call_19_2 = PlantAnimRig_getRtClass_0x5c47c0();
                call_19_1->vfunc_8(x20, call_19_2, x21);
                PlantAnimRig_Citron_registerClass_0xe4b3ac();
            }
            ((auto(*)(...))(x27))(x22);
        }
        auto call_21_1 = sub_9dc500();
        if (((call_21_1) & 1) == 0) {
            goto loc_e4a600;
        }
        goto loc_e4a608;
        // 0xe4a440..0xe4a638: 126 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xe4a3c0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe4a3c0..0xe4a3c8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe4a3f0 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_41_0x7c8834(this);
        return sub_e49d10(this, 14);
        // 0xe4a3f0..0xe4a418: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[42] @ 0xe4a418 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantFramework_vfunc_42_0x7c8cc4(this);
        return sub_e49d10(this, 12);
        // 0xe4a418..0xe4a440: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xe4a3c8 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = arg1->vfunc_76();
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0xe4a3c8..0xe4a3f0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c70e8 (60 bytes, 15 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c70e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 684)) = *(__int128*)((char*)(arg1) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2a0) = *(__int128*)((char*)(arg1) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2c0) = *(int64_t*)((char*)(arg1) + 0x28);
        *(__int128*)((arg0 + 732)) = *(__int128*)((char*)(arg2) + 0x14);
        *(__int128*)((char*)(arg0) + 0x2d0) = *(__int128*)((char*)(arg2) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x2f0) = *(int64_t*)((char*)(arg2) + 0x28);
        return;
        // 0x5c70e8..0x5c7124: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe48c84 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantCitron_getRtClass_0xe48c84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25864b0));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25864b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantCitron", call_1_2, &PlantCitron_construct_0xe48d54);
            PlantCitron_registerClass_0xe48da4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25864b0));
        }
        return x0;
        // 0xe48c84..0xe48cec: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe48d54 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto PlantCitron_construct_0xe48d54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantCitron;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xe48d54..0xe48da4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe48da4 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantCitron_registerClass_0xe48da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantCitron";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantCitron_buildSymbols_0xe48e74, 16, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe48da4..0xe48e6c: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe48e74 (392 bytes, 98 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantCitron_buildSymbols_0xe48e74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25864b0));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25864b0) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantCitron", call_1_2, &PlantCitron_construct_0xe48d54);
            PlantCitron_registerClass_0xe48da4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25864b0));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x25864b0));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x25864b0) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantCitron", call_3_2, &PlantCitron_construct_0xe48d54);
            PlantCitron_registerClass_0xe48da4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x25864b0));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        auto vcall_6_1 = arg0->vfunc_12(arg1, x21, 0);
        x0 = (int64_t)(vcall_6_1);
        return x0;
        // 0xe48e74..0xe48ffc: 98 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xe49d10 (1712 bytes, 428 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e49d10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_70 = 0, local_74 = 0, local_78 = 0, local_80 = 0;
        x0 = (int64_t)(this->m_plant);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (((int32_t)(x0->m_state)) != ((int32_t)(x1))) {
            *(int32_t*)((char*)(x0) + 0x9c) = ((int32_t)x1);
            PlantAnimRig* props_1_1 = Plant_GetAnimRig_0x783f8c(x0);
            x20 = (int64_t)(props_1_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Citron>((void*)(x20));
            }
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x20)) + 0x70));
            if (((int32_t)(this->m_plant->m_state)) == 13) {
                Get_CitronProps_0xe4a730(this);
            } else {
            }
            ((auto(*)(...))(x21))(x20);
            x0 = (int64_t)(this->m_plant);
            x8 = (int64_t)((((int32_t)(this->m_plant->m_state)) - 10));
            if ((uint64_t)(((int32_t)((((int32_t)(x0->m_state)) - 10)))) <= (uint64_t)(4)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bf8248) + (x8 << 2)) + g_data_0x1bf8248)))))) { // jump table @ 0x1bf8248
                    case 0: goto loc_e49e18;
                    case 1: goto loc_e49fdc;
                    case 2: goto loc_e49f6c;
                    case 3: goto loc_e4a0a8;
                    case 4: goto loc_e49e88;
                    default: goto loc_e4a33c;
                }
                loc_e49e18:
                PlantAnimRig* props_10_1 = Plant_GetAnimRig_0x783f8c();
                x20 = (int64_t)(props_10_1);
                if (x20 != 0) {
                    x8 = (int64_t)rt_dynamic_cast<PlantAnimRig_Citron>((void*)(x20));
                    goto loc_e4a210;
                }
                x8 = 0;
                loc_e4a210:
                if (((int32_t)(((PlantAnimRig_Citron*)(x8))->m_state)) != 1) {
                    *(double*)((x8 + 588)) = 5e-324;
                }
                PlantAnimRig* props_44_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                x19 = (int64_t)(props_44_1);
                x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Citron>((void*)(x19));
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(((((vcall_46_1) & 1) != 0) ? x19 : 0))) + 0x108));
                loc_e4a338:
                auto vcall_53_1 = ((auto(*)(...))(x8))(x0);
                x0 = (int64_t)(vcall_53_1);
            }
        }
        loc_e4a33c:
        return x0;
        loc_e49e88:
        auto call_14_1 = sub_ce4d8c();
        auto call_14_2 = Effect_PopAnim_getRtClass_0x1230edc();
        auto call_14_3 = sub_aa1efc(call_14_1, call_14_2);
        auto call_14_4 = sub_5ec290(g_data_0x2586488);
        sub_123251c(call_14_3, call_14_4, 0);
        auto vcall_14_6 = ((RtObject*)(this->m_plant))->vfunc_44();
        *(int32_t*)((char*)(call_14_3) + 0x1c) = ((int32_t)((((int32_t)(vcall_14_6)) - 1)));
        auto call_14_7 = operator_new@plt(48);
        local_80 = (int64_t)(call_14_7);
        *(uint8_t*)((char*)(call_14_7) + 0x20) = 101;
        *(__int128*)(&local_70) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_14_7) = *(__int128*)("Citron_Plantfood_Lightning_Charge");
        *(__int128*)((char*)(call_14_7) + 0x10) = *(__int128*)((char*)("Citron_Plantfood_Lightning_Charge") + 0x10);
        *(uint8_t*)((char*)(call_14_7) + 0x21) = 0;
        sub_1232824(call_14_3, &local_70, 0);
        x20 = (int64_t)(call_14_3);
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sub_ac4cb8(x20, 0);
        local_78 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x20))));
        *(float*)(&local_70) = (this->m_plant->m_position + -100.0f);
        *(float*)(&local_74) = (this->m_plant->m_position_mY + -125.0f);
        auto call_16_2 = sub_ac46dc(x20, &local_70, -1, simd_pack_f32x2((this->m_plant->m_position + -100.0f), (this->m_plant->m_position_mY + -125.0f)), this->m_plant->m_position);
        x0 = (int64_t)(call_16_2);
        goto loc_e4a33c;
        loc_e49f6c:
        PlantAnimRig* props_17_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_17_1);
        if (x20 != 0) {
            x8 = (int64_t)rt_dynamic_cast<PlantAnimRig_Citron>((void*)(x20));
            goto loc_e4a11c;
        }
        x8 = 0;
        loc_e4a11c:
        if (((int32_t)(((PlantAnimRig_Citron*)(x8))->m_state)) != 15) {
            *(double*)((x8 + 588)) = 7.4e-323;
        }
        PlantAnimRig* props_35_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_35_1);
        x19 = (int64_t)(props_35_1);
        if (x0 != 0) {
            x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Citron>((void*)(x19));
        }
        local_0 = 0;
        local_0 = 16;
        local_10 = 0;
        local_80 = 0;
        local_70 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
        local_78 = 0;
        auto call_39_1 = sub_9dbce4(x0, sp, 0, &local_70);
        x0 = (int64_t)(call_39_1);
        if (((local_0) & 1) != 0) {
            auto call_40_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_40_1);
        }
        goto loc_e4a33c;
        loc_e49fdc:
        PlantAnimRig* props_21_1 = Plant_GetAnimRig_0x783f8c();
        x19 = (int64_t)(props_21_1);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<PlantAnimRig_Citron>((void*)(x19));
        }
        sub_14d90e4(&local_18, 0);
        local_20 = 0;
        local_30 = 0;
        x19->vfunc_34(&local_18);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_27_1 = RtWeakPtr_Reset_0x14d9154(&local_18);
        x0 = (int64_t)(call_27_1);
        goto loc_e4a33c;
        loc_e4a0a8:
        PlantAnimRig* props_28_1 = Plant_GetAnimRig_0x783f8c();
        x20 = (int64_t)(props_28_1);
        if (x20 != 0) {
            x8 = (int64_t)rt_dynamic_cast<PlantAnimRig_Citron>((void*)(x20));
            goto loc_e4a2a8;
        }
        x8 = 0;
        loc_e4a2a8:
        if (((int32_t)(((PlantAnimRig_Citron*)(x8))->m_state)) != 13) {
            *(double*)((x8 + 588)) = 6.4e-323;
        }
        PlantAnimRig* props_50_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x19 = (int64_t)(props_50_1);
        x0 = (int64_t)rt_dynamic_cast<PlantAnimRig_Citron>((void*)(x19));
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(((((vcall_52_1) & 1) != 0) ? x19 : 0))) + 0x160));
        goto loc_e4a338;
        // 0xe49d10..0xe4a3c0: 428 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 64 basic blocks (2 unwind)
    }

    // helper @ 0xe4a730 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto Get_CitronProps_0xe4a730(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<CitronProps>((void*)(x19));
        }
        return x19;
        // 0xe4a730..0xe4a88c: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe4a934 (124 bytes, 31 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e4a934(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto vcall_0_1 = arg0->vfunc_39();
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) = ((int32_t)((((int32_t)(vcall_0_1)) & 1)));
        auto vcall_0_2 = arg0->vfunc_18(0, (((int32_t)(vcall_0_1)) & 1));
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108) = ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x108)));
        auto vcall_0_3 = arg0->vfunc_39();
        x0 = (int64_t)(vcall_0_3);
        x19 = (int64_t)(vcall_0_2);
        if (x19 != 0) {
            if ((((int32_t)x0) & 1) != 0) {
                *(int64_t*)((char*)(x19) + 0xf8) = (*(int64_t*)((char*)(x19) + 0xf8) | 0x1000);
            }
        }
        return x0;
        // 0xe4a934..0xe4a9b0: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x1035228 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_1035228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x1 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x1));
        }
        return ((auto(*)(...))(x1))(x0);
        // 0x1035228..0x1035244: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1272850 (116 bytes, 29 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1272850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        sub_12728c4(/* sret_x8= */ sp);
        auto call_0_2 = sub_5d8abc(sp);
        RtWeakPtr_Reset_0x14d9154(sp);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        return (((int32_t)x19) & 1);
        // 0x1272850..0x12728c4: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x12728c4 (704 bytes, 176 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12728c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_112(((int32_t)(((int32_t)(arg2)))));
        local_28 = (int64_t)(vcall_0_1);
        auto vcall_0_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_113(((int32_t)(((int32_t)(arg2)))));
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(((int32_t)(vcall_0_2)));
        if ((((int32_t)(x23)) & (1ULL << 1)) != 0) {
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_22(((int32_t)x22), ((int32_t)x20), &local_24, &local_28, /* sret_x8= */ &local_30);
            auto call_1_2 = sub_5d8abc(&local_30);
            if (((call_1_2) & 1) != 0) {
                auto call_2_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_2_1, &local_30, /* sret_x8= */ &local_8);
                auto call_2_3 = RtWeakPtr_IsNull_0x14d926c(&local_8);
                x20 = (int64_t)(call_2_1);
                if (((call_2_3) & 1) != 0) goto loc_1272a80;
                auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(&local_8);
                auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_3_1)));
                x0 = (int64_t)(call_3_2);
                if (x0 == 0) goto loc_1272a80;
                auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_8);
                x20 = (int64_t)(call_4_1);
                goto loc_1272a84;
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
        }
        if ((((int32_t)x23) & (1ULL << 2)) != 0) {
            local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0xbc))));
            *(double*)(&local_10) = 2.1219957954e-314;
            ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_24(&local_8, ((int32_t)x20), /* sret_x8= */ &local_18);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_18);
            RtWeakPtr_Reset_0x14d9154(&local_18);
            if (x20 != 0) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x20 + 8));
                RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_30);
                goto loc_1272abc;
            }
        }
        auto call_13_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_13_1);
        loc_1272ac4:
        return x0;
        loc_1272a80:
        x20 = 0;
        loc_1272a84:
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_InitNull_0x14d90dc(&local_18);
        RtWeakPtr_CopyAssign_0x14d920c(&local_18, (x20 + 8));
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        loc_1272abc:
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_30);
        x0 = (int64_t)(call_16_1);
        goto loc_1272ac4;
        // 0x12728c4..0x1272b84: 176 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x24512b8) ---
    //   [0] 0xe48cec  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe48e6c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1014fc0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe49d00  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0xe4a88c  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xe4a440  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe4a3c0  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe4a3f0  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe4a418  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xe4a3c8  own implementation (rendered above); introduced by PlantFramework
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
