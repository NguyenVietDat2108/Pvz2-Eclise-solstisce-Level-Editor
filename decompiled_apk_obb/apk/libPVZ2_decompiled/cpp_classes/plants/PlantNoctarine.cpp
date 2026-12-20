// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantNoctarine | VTable: 0x2484228 (121 virtual slots) | type_info 0x24845f0
// C++ name: PlantNoctarine
// Inheritance (RTTI primary bases): PlantNoctarine -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantNoctarine : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint8_t u8_10; // +0x10

    // vtable[0] @ 0xff0974 (104 bytes, 26 instructions)
    // strings: ["PlantNoctarine"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25881b8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25881b8) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantNoctarine", call_1_2, g_data_0xff09dc);
            sub_ff0a30();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25881b8));
        }
        return x0;
        // 0xff0974..0xff09dc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xff0af4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xff0af4..0xff0afc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1026a68 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1026a68..0x1026a8c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xff0c84 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_3_1 = sub_ff0d14(this);
            *(float*)((char*)(this->m_plant) + 0xc8) = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(call_3_1) + 0x98)) + 0x28));
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0xff0c84..0xff0d14: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xff0f2c (600 bytes, 150 instructions)
    // strings: ["PlantAnimRig_Noctarine","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_127bbdc(this->m_plant);
            PlantAnimRig* props_1_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            x20 = (int64_t)(props_1_2);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            PlantAnimRig_Noctarine* cast_vcall_3_1 = rt_dynamic_cast<PlantAnimRig_Noctarine>((void*)(x20));
            *(uint8_t*)((char*)cast_vcall_3_1 + 0x424) = ((int32_t)((((int32_t)x21) & 1)));
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_28, &local_20);
            std::string sso_8 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_28, &sso_8);
            ((RtObject*)(((((vcall_3_1) & 1) != 0) ? x20 : 0)))->vfunc_34(&local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x20 = (int64_t)TimeMgr::GetInstance();
            auto call_9_1 = sub_ff0d14(this);
            *(float*)((char*)(this->m_plant) + 0xc8) = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(*(int64_t*)((char*)(call_9_1) + 0x98)) + 0x28));
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0xff0f2c..0xff1184: 150 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // vtable[31] @ 0xff14cc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_31(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_ff14d0(this);
        // 0xff14cc..0xff14d0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xff0e70 (188 bytes, 47 instructions)
    // strings: ["PlantAnimRig_Noctarine"]
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x20 = (int64_t)(props_0_1);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_Noctarine>((void*)(x20));
        }
        auto call_4_1 = sub_127bbdc(this->m_plant);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)((((int32_t)(call_4_1)) & 1));
        if (((int32_t)(this->u8_10)) != ((int32_t)((((int32_t)(x0)) & 1)))) {
            this->u8_10 = ((int32_t)x8);
            *(uint8_t*)((char*)(x20) + 0x424) = ((int32_t)x8);
        }
        return x0;
        // 0xff0e70..0xff0f2c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x1026a8c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1026a8c..0x1026a94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1026a94 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1026a94..0x1026a9c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x1026a9c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1026a9c..0x1026aa0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x1026aa0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1026aa0..0x1026aa8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xff1184 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            return sub_ff11bc(this);
        }
        return x0;
        // 0xff1184..0xff11bc: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xff145c (112 bytes, 28 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto call_0_1 = sub_ff0d14(this);
        auto call_0_2 = sub_c56b90(arg1, 524, this->m_plant);
        x20 = (int64_t)(call_0_1);
        if (((call_0_2) & 1) == 0) {
            auto call_1_1 = sub_c3e258(arg1);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c3e44c(arg1, 23);
                if (((call_2_1) & 1) == 0) goto loc_ff14b8;
            }
        }
        return 0;
        loc_ff14b8:
        return sub_1366d8c((x20 + 504), arg1);
        // 0xff145c..0xff14cc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[114] @ 0xff142c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    virtual auto vfunc_114(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_10)) != 0) {
            auto call_1_1 = sub_ff0d14();
            *(int32_t*)((char*)(arg2) + 0x8) = ((int32_t)(*(int32_t*)((char*)(call_1_1) + 0x1cc)));
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0xff142c..0xff145c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x8af6e8 (44 bytes, 11 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_8af6e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_1124ac4(arg0);
        return sub_8af714((arg0 + 376), arg1);
        // 0x8af6e8..0x8af714: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x9ba0b4 (244 bytes, 61 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9ba0b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_9b9c18();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg2)));
        if (x0 != 0) {
            sub_1336704(x0, ((int32_t)x19), /* sret_x8= */ &local_8);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            goto loc_9ba150;
        }
        x19 = 0;
        loc_9ba150:
        return x19;
        // 0x9ba0b4..0x9ba1a8: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x9bb46c (364 bytes, 91 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9bb46c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg4);
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x24 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)(&g_data_0x256a018) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x24 = (int64_t)(call_1_1);
        }
        auto call_2_1 = sub_5badac((x24 + 8), arg3);
        x23 = (int64_t)(call_2_1);
        if ((x24 + 16) != x23) {
            RtWeakPtr_InitNull_0x14d90dc();
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, (x23 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc();
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
        auto call_5_3 = sub_9bb1e0(arg0, ((int32_t)x21), ((int32_t)x20), &local_8, arg4);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x19 = (int64_t)(call_5_3);
        return x19;
        // 0x9bb46c..0x9bb5d8: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xe88f48 (476 bytes, 119 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e88f48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        double d12 = 0.0, d15 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_e88dc0(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((x0) & 1) != 0) {
            auto call_1_1 = sub_12718f0(arg1);
            x0 = (int64_t)(call_1_1);
            if (((x0) & 1) == 0) {
                local_10 = 0;
                local_18 = 0;
                sub_e89124(arg0, arg1, &local_10, 0);
                auto vcall_2_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x80)))->vfunc_70();
                s2 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0xb8))); // 0xe88fd0
                nzcv = arm64_fcmp_nzcv((s2 - (vcall_2_2 + -0.5f)), ((vcall_2_2 + -0.5f) + s2)); // 0xe88fdc
                s0 = (float)(vcall_2_2);
                s1 = (float)((vcall_2_2 + -0.5f));
                s8 = (float)((s2 - (vcall_2_2 + -0.5f)));
                s9 = (float)(((vcall_2_2 + -0.5f) + s2));
                if ((s2 - (s0 + -0.5f)) <= ((s0 + -0.5f) + s2)) goto loc_e8902c;
                loc_e88fe4: // loop header
                x0 = (int64_t)(local_10);
                if (x0 != 0) {
                    local_18 = (int64_t)(x0);
                    auto call_4_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_4_1);
                }
            }
        }
        return x0;
        loc_e8902c:
        s0 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0xbc))); // 0xe8903c
        x19 = (int64_t)(((int32_t)((s0 + s0))));
        x20 = 0;
        s10 = (float)(5.0f);
        s11 = (float)(9.0f);
        s12 = (float)((s0 - s1));
        s13 = (float)((s1 + s0));
        s14 = (float)(1.0f);
        do {
            nzcv = arm64_fcmp_nzcv(s8, 0.0f); // 0xe89054
            if (s8 >= 0.0f) {
                nzcv = arm64_fcmp_nzcv(s8, s10); // 0xe8905c
                if (s8 < s10) {
                    nzcv = arm64_fcmp_nzcv(s12, s13); // 0xe89064
                    if (s12 > s13) goto loc_e890e4;
                    x22 = (int64_t)(((int32_t)(s8)));
                    x23 = (int64_t)((((int64_t)((uint64_t)(x20) << 32)) >> 29));
                    d15 = (double)(d12);
                    do {
                        nzcv = arm64_fcmp_nzcv(s15, 0.0f); // 0xe89078
                        if (s15 >= 0.0f) {
                            nzcv = arm64_fcmp_nzcv(s15, s11); // 0xe89080
                            if (s15 < s11) {
                                if (*(int64_t*)((char*)(local_10) + x23) == 0) {
                                    auto call_15_1 = sub_ce4d8c();
                                    local_8 = (int64_t)(((int32_t)(((int32_t)(s15)))));
                                    auto call_15_2 = sub_aad8f8(call_15_1, &local_8);
                                    x24 = (int64_t)(((int32_t)(s15)));
                                    if (((call_15_2) & 1) == 0) {
                                        auto call_16_1 = sub_1102b54();
                                        auto call_16_2 = sub_8ae4cc(call_16_1, 66, 1);
                                        sub_1103190(call_16_2, sp);
                                    }
                                }
                            }
                        }
                        nzcv = arm64_fcmp_nzcv((s15 + s14), s13); // 0xe890d0
                        x20 = (int64_t)((((int32_t)x20) + 1));
                        x23 = (int64_t)((x23 + 8));
                        s15 = (float)((s15 + s14));
                    } while (s15 <= s13);
                    goto loc_e890e4;
                }
            }
            x20 = (int64_t)((((int32_t)x20) + ((int32_t)x19)));
            loc_e890e4:
            nzcv = arm64_fcmp_nzcv((s8 + s14), s9); // 0xe890e8
            s8 = (float)((s8 + s14));
        } while (s8 <= s9);
        goto loc_e88fe4;
        // 0xe88f48..0xe89124: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (3 unwind)
    }

    // helper @ 0xfeffd4 (196 bytes, 49 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_feffd4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "NoctarineProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xff00a0, 552, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfeffd4..0xff0098: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xff0a30 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff0a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantNoctarine";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xff0afc, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xff0a30..0xff0af4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xff0d14 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_ff0d14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<NoctarineProps>((void*)(x19));
        }
        return x19;
        // 0xff0d14..0xff0e70: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xff11bc (624 bytes, 156 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_ff11bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d0 = 0.0, d8 = 0.0, d9 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto call_0_1 = sub_ff0d14(this);
        auto call_0_2 = sub_64be3c(this->m_plant);
        auto v0_3 = (*(int64_t*)((char*)(((((int32_t)(this->u8_10)) == 0) ? g_data_0x25881c0 : g_data_0x25881d8)) + 0x8) - *(int64_t*)(((((int32_t)(this->u8_10)) == 0) ? g_data_0x25881c0 : g_data_0x25881d8)));
        auto v0_4 = ((((int32_t)((((int32_t)((((int32_t)(((uint64_t)(v0_3) >> 3))) * 0xaaaaaaab))) - 1))) > ((int32_t)(call_0_2))) ? ((int32_t)(call_0_2)) : ((int32_t)((((int32_t)((((int32_t)(((uint64_t)(v0_3) >> 3))) * 0xaaaaaaab))) - 1))));
        auto call_0_5 = sub_ce4d8c();
        auto call_0_6 = sub_1230edc();
        auto call_0_7 = sub_aa1efc(call_0_5, call_0_6);
        auto call_0_8 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_8);
        *(uint8_t*)((char*)(call_0_8) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_0_8) = *(__int128*)("POPANIM_EFFECTS_NOCTARINE_EFFECT");
        *(__int128*)((char*)(call_0_8) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_NOCTARINE_EFFECT") + 0x10);
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        auto call_0_10 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_10, &local_18, /* sret_x8= */ &local_20);
        auto call_0_12 = RtWeakPtr_IsNull_0x14d926c(&local_20);
        x20 = (int64_t)(call_0_7);
        x21 = (int64_t)(call_0_10);
        x23 = (int64_t)(*(int64_t*)(((((int32_t)(this->u8_10)) == 0) ? g_data_0x25881c0 : g_data_0x25881d8)));
        x24 = (int64_t)(((((int32_t)(call_0_2)) > 0) ? ((int32_t)(v0_4)) : 0));
        d8 = (double)(*(double*)((call_0_1 + 452)));
        d9 = (double)(*(double*)((char*)(this->m_plant) + 0x18));
        if (((call_0_12) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_20);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_20);
                x21 = (int64_t)(call_2_1);
                goto loc_ff12fc;
            }
        }
        x21 = 0;
        loc_ff12fc:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        sub_123251c(x20, x21, 0);
        double prev_d8_4_3 = d8;
        d8 = (double)(simd_fcvtzs_2s(simd_pack_f32x2((s9 + s8), (simd_lane_f32(d9, 1) + simd_lane_f32(d8, 1))))); // 0xff1324
        RtWeakPtr_Reset_0x14d9154(&local_18, simd_pack_f32x2((s9 + s8), (simd_lane_f32(d9, 1) + simd_lane_f32(prev_d8_4_3, 1))));
        x21 = (int64_t)((x23 + (x24 * 24)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x20->vfunc_14(1.5f);
        d0 = (double)(simd_scvtf_2s(d8)); // 0xff1350
        *(double*)(&local_0) = d0;
        sub_ac46dc(x20, sp, -1);
        *(int32_t*)((char*)(x20) + 0x1c) = 500000;
        sub_1232824(x20, x21, 0);
        auto call_6_4 = sub_ce4d8c();
        sub_abb580(call_6_4, 3, 0xfffffffc, 0.0f);
        auto call_6_6 = sub_1273244(this->m_plant, 0x800000000, 0);
        x0 = (int64_t)(call_6_6);
        return x0;
        // 0xff11bc..0xff142c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xff14d0 (444 bytes, 111 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    auto sub_ff14d0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_20 = 0, local_24 = 0;
        sub_9b1718(this, *(float*)((char*)(this->m_plant) + 0x18), (*(float*)((char*)(this->m_plant) + 0x1c) - *(float*)((char*)(this->m_plant) + 0x20)), *(float*)((char*)(this->m_plant) + 0x20), /* sret_x8= */ &local_20);
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        }
        auto call_2_1 = sub_9ba0b4(x0, &local_20, 3);
        x20 = (int64_t)(call_2_1);
        if (x20 != 0) {
            auto vcall_3_1 = x20->vfunc_48();
            auto v3_2 = (((((int32_t)(*(uint8_t*)(vcall_3_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(vcall_3_1)) >> 1) : *(int64_t*)((char*)(vcall_3_1) + 0x8));
            x0 = (int64_t)(vcall_3_1);
            x8 = (int64_t)(*(uint8_t*)(vcall_3_1));
            if (v3_2 == 14) {
                auto call_4_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), "noctarinecloud", 14);
                if (((int32_t)(call_4_1)) == 0) goto loc_ff1634;
            }
        }
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x0 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        }
        std::string sso_8 = "noctarinecloud";
        auto call_7_1 = sub_9bb46c(x0, local_20, local_24, &sso_8, 0x2513080);
        x20 = (int64_t)(*(int64_t*)((char*)(call_7_1) + 0x80));
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x12c)));
        auto call_9_1 = sub_ff1884(x20, this->u8_10);
        x0 = (int64_t)(call_9_1);
        loc_ff1610: // loop header
        return x0;
        loc_ff1634:
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x12c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x28))) < ((int32_t)(x8))) {
            *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)x8);
        }
        auto call_14_1 = sub_ff16a0(x0, this->u8_10);
        x0 = (int64_t)(call_14_1);
        goto loc_ff1610;
        // 0xff14d0..0xff168c: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xff16a0 (476 bytes, 119 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff16a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        auto call_0_1 = sub_ff2ffc(arg0);
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(((int32_t)(arg1)));
        x22 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_ff2ea0(arg0);
            *(uint8_t*)((char*)(arg0) + 0x20) = ((int32_t)((((int32_t)x21) & 1)));
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256a010));
            x23 = (int64_t)(call_1_1);
            x25 = (int64_t)((((int32_t)x21) & 1));
            if (x20 == 0) {
                auto call_2_1 = operator_new@plt(104);
                memset@plt(call_2_1, 0, 104);
                *(int64_t*)((char*)(x24) + 0x10) = call_2_1;
                *(int64_t*)(call_2_1) = &vtable_TimeMgr;
                x20 = (int64_t)(call_2_1);
            }
            float fv3_1 = (((TimeMgr*)(x20))->m_curTime + *(float*)((((((int32_t)x21) & 1) != 0) ? (x22 + 484) : (x22 + 480))));
            *(float*)((char*)(arg0) + 0x24) = fv3_1;
            float fv3_2 = *(float*)((char*)((*(int64_t*)((char*)(x23) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)x25)) * (uint64_t)(uint32_t)(120)))) + 0x28);
            nzcv = arm64_fcmp_nzcv((((TimeMgr*)(x20))->m_curTime + fv3_2), *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xc8)); // 0xff1760
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            s8 = (float)((((TimeMgr*)(x20))->m_curTime + fv3_2));
            s9 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xc8));
            if (s8 >= *(float*)((char*)(x21) + 0xc8)) {
                if (x20 == 0) {
                    auto call_5_1 = operator_new@plt(104);
                    memset@plt(call_5_1, 0, 104);
                    *(int64_t*)((char*)(x24) + 0x10) = call_5_1;
                    *(int64_t*)(call_5_1) = &vtable_TimeMgr;
                    x20 = (int64_t)(call_5_1);
                }
                nzcv = arm64_fcmp_nzcv(s9, ((TimeMgr*)(x20))->m_curTime); // 0xff179c
                if (s9 > ((TimeMgr*)(x20))->m_curTime) goto loc_ff17a8;
            }
            *(float*)((char*)(x21) + 0xc8) = s8;
            loc_ff17a8:
            PlantAnimRig* props_8_1 = Plant_GetAnimRig_0x783f8c(x21);
            x20 = (int64_t)(props_8_1);
            PlantAnimRig_NoctarineCloud* cast_vcall_10_1 = rt_dynamic_cast<PlantAnimRig_NoctarineCloud>((void*)(x20));
            *(uint8_t*)((char*)cast_vcall_10_1 + 0x424) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x20)));
            x0 = (int64_t)((cast_vcall_10_1 != nullptr));
            goto loc_ff1860;
        }
        x20 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x20))->m_curTime)));
        loc_ff1860:
        return x0;
        // 0xff16a0..0xff187c: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0xff1884 (640 bytes, 160 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff1884(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_28 = 0;
        auto call_0_1 = sub_ff2ea0(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(call_0_1);
        x22 = (int64_t)(call_0_2);
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 16));
        sub_8af6e8(x22, (x21 + 456));
        x21 = (int64_t)RtWeakPtr_Resolve((arg0 + 24));
        sub_e88f48(x21, *(int64_t*)((char*)(arg0) + 0x8));
        PlantAnimRig* props_8_3 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
        x21 = (int64_t)(props_8_3);
        if (x21 != 0) {
            x21 = (int64_t)rt_dynamic_cast<PlantAnimRig_NoctarineCloud>((void*)(x21));
        }
        x22 = (int64_t)TimeMgr::GetInstance();
        *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xc8) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x22))->m_curTime)));
        sub_ff16a0(arg0, (((int32_t)x20) & 1));
        sub_14d90e4(&local_10, 0);
        local_18 = 0;
        local_28 = 0;
        x21->vfunc_34(&local_10);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_16_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_16_1);
        return x0;
        // 0xff1884..0xff1b04: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0xff1c30 (192 bytes, 48 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff1c30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Noctarine";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xff1cf8, 1064, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xff1c30..0xff1cf0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xff2ea0 (348 bytes, 87 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff2ea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<NoctarineCloudProps>((void*)(x19));
        }
        return x19;
        // 0xff2ea0..0xff2ffc: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xff2ffc (612 bytes, 153 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff2ffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0;
        int64_t local_20 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256a018));
        if (x20 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x20) = 0;
            *(int64_t*)((call_1_1 + 0x10)) = 0;
            *(int64_t*)((char*)(x21) + 0x18) = call_1_1;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(uint8_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)(call_1_1) = &vtable_ObjectTypeDirectory_PlantType;
            *(int64_t*)((char*)(call_1_1) + 0x8) = (call_1_1 + 0x10);
            *(int32_t*)((char*)(call_1_1) + 0x3c) = -1;
            x20 = (int64_t)(call_1_1);
        }
        std::string sso_8 = "noctarine";
        auto call_2_1 = sub_5badac((x20 + 8), &sso_8);
        x21 = (int64_t)(call_2_1);
        if ((x20 + 16) != x21) {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (x21 + 56));
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
        }
        auto call_7_1 = sub_5d8abc(&local_20);
        if (((call_7_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(&local_20);
        auto call_13_2 = sub_c6cd8c(x20, *(int32_t*)((char*)(arg0) + 0x28), 0, 0);
        x19 = (int64_t)(call_13_2);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<NoctarineProps>((void*)(x19));
        }
        goto loc_ff31c8;
        // 0xff2ffc..0xff3260: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xff42e4 (224 bytes, 56 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0fd6848-10111e8.asm | functions_cpp/libPVZ2_0fd6848-10111e8.cpp
    static auto sub_ff42e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("PlantAnimRig_NoctarineCloud") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("PlantAnimRig_NoctarineCloud");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xff43cc, 1064, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xff42e4..0xff43c4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x127bbdc (36 bytes, 9 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_127bbdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x198));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0xb))) != 0) {
            return 1;
        }
        return (((int32_t)(*(uint8_t*)((char*)(x8) + 0xc))) != 0);
        // 0x127bbdc..0x127bc00: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1336704 (292 bytes, 73 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1336704(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        auto call_0_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x21 != x24) {
            loc_1336744: // loop header
            RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x21);
            x22 = (int64_t)RtWeakPtr_Resolve(sret_x8);
            x0 = (int64_t)(call_5_1);
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x140))) != ((int32_t)x20)) {
                RtWeakPtr_Reset_0x14d9154(sret_x8);
                auto call_6_2 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                x0 = (int64_t)(call_6_2);
                x21 = (int64_t)((x21 + 8));
                if (x24 != x21) goto loc_1336744;
            }
        }
        return x0;
        // 0x1336704..0x1336828: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0x147f82c (200 bytes, 50 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_147f82c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)RtWeakPtr_Resolve(arg1);
        auto call_4_2 = sub_147dcd8(call_4_1, (x20 + 8), /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x147f82c..0x147f8f4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2484228) ---
    //   [0] 0xff0974  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xff0af4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1026a68  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xff0c84  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0x7c9b58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xff0f2c  own implementation (rendered above); introduced by PlantFramework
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
    //   [31] 0xff14cc  own implementation (rendered above); introduced by PlantFramework
    //   [32] 0x7c9db4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [33] 0x7c71e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [34] 0x7c9db8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [35] 0x7c9dbc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [36] 0xff0e70  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0x7c9ee4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [58] 0x7c9eec  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [59] 0x7c9ef4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [60] 0x1026a8c  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x1026a94  own implementation (rendered above); introduced by PlantFramework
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
    //   [81] 0x1026a9c  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0x7ca078  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [87] 0x1026aa0  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xff1184  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xff145c  own implementation (rendered above); introduced by PlantFramework
    //   [111] 0x7c80a4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [112] 0x7c80f0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [113] 0x7c80f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [114] 0xff142c  own implementation (rendered above); introduced by PlantFramework
    //   [115] 0x7ca140  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [116] 0x7ca148  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [117] 0x7ca14c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [118] 0x7ca154  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [119] 0x7c84b0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [120] 0x7ca160  inherited, implemented by PlantFramework; introduced by PlantFramework
};
