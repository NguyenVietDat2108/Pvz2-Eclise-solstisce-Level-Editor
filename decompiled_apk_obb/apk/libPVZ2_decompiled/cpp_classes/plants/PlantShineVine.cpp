// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantShineVine | VTable: 0x2442990 (121 virtual slots) | type_info 0x247c050 | sizeof: 0x30 (48 bytes)
// C++ name: PlantShineVine
// Inheritance (RTTI primary bases): PlantShineVine -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantShineVine : public PlantFramework {
public:
    // Member Fields (6 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint64_t m_basePlant; // +0x10 (PlantShineVine :: RtWeakPtr<Plant>)
    int32_t m_sunProductionModifier; // +0x18 (PlantShineVine :: long, default=0)
    float m_nextAttackTime; // +0x1c (PlantShineVine :: float, default=0)
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28

    // vtable[0] @ 0xfad044 (104 bytes, 26 instructions)
    // strings: ["PlantShineVine"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587d10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587d10) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantShineVine", call_1_2, &PlantShineVine_construct_0xfad0ac);
            PlantShineVine_registerClass_0xfad120();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587d10));
        }
        return x0;
        // 0xfad044..0xfad0ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfad1e4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfad1e4..0xfad1ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xfad588 (104 bytes, 26 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantShineVine;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        RtWeakPtr_Reset_0x14d9154(&this->m_basePlant);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0xfad588..0xfad5f0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[3] @ 0xfad5f0 (112 bytes, 28 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantShineVine;
        sub_96cad4(*(int64_t*)(0x2513070), this);
        RtWeakPtr_Reset_0x14d9154(&this->m_basePlant);
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xfad5f0..0xfad660: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // vtable[7] @ 0xfad660 (460 bytes, 115 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        ShineVineProps* props_0_1 = Get_ShineVineProps_0xfad82c(this);
        this->m_sunProductionModifier = ((int32_t)(props_0_1->SunProductionModifier));
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x20 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        sub_10b035c(this->m_plant, /* sret_x8= */ &local_8);
        auto call_2_2 = sub_9ba0b4(x20, &local_8, 1);
        x20 = (int64_t)(call_2_2);
        x23 = 1;
        if (x20 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, (x20 + 312));
            x21 = (int64_t)RtWeakPtr_Resolve(sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x192))) == 0) goto loc_fad7b0;
        }
        local_8 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, g_data_0xfadcd8);
        auto call_8_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0x126b950, &local_8);
        x0 = (int64_t)(call_8_1);
        loc_fad7bc:
        return x0;
        loc_fad7b0:
        auto call_9_1 = sub_fad988(this, x20);
        x0 = (int64_t)(call_9_1);
        goto loc_fad7bc;
        // 0xfad660..0xfad82c: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // vtable[9] @ 0xfae85c (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_12714fc(this->m_plant, 1);
        // 0xfae85c..0xfae868: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0xfae710 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        if (((vcall_0_1) & 1) != 0) {
        } else {
        }
        return sub_fae750();
        // 0xfae710..0xfae750: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xfade70 (1156 bytes, 289 instructions)
    // strings: ["PlantAnimRig_ShineVine","PlantAnimRig_ShineVine","onAnimStoppedCallback"]
    // floats: [5.263544247e-315]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_54 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_a8 = 0, local_ac = 0, local_b0 = 0, local_b8 = 0, local_c = 0, local_c8 = 0;
        auto call_0_1 = sub_1271f48(this->m_plant);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (((x0) & 1) == 0) {
            x20 = (int64_t)TimeMgr::GetInstance();
            nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_plant->m_launchTime); // 0xfadef0
            x8 = (int64_t)(this->m_plant);
            s8 = (float)(((TimeMgr*)(x20))->m_curTime);
            if (s8 > x8->m_launchTime) {
                x9 = (int64_t)(this->ptr_20);
                if (x9 != 0) {
                    local_30 = 0;
                    local_38 = 0;
                    *(float*)(&local_a8) = 1.0f;
                    *(float*)(&local_ac) = 0.0f;
                    float fv5_1 = (*(float*)((char*)(*(int64_t*)((char*)(x9) + 0x8)) + 0x1c) - *(float*)((char*)(*(int64_t*)((char*)(x9) + 0x8)) + 0x20));
                    local_8 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x9) + 0x8)) + 0x18))));
                    *(float*)(&local_c) = fv5_1;
                    sub_86fe9c(&local_30, 6, &local_8, &local_a8, *(int32_t*)((char*)(x8) + 0xb8), ((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))), fv5_1, *(float*)((char*)(*(int64_t*)((char*)(x9) + 0x8)) + 0x20));
                    x0 = (int64_t)(local_30);
                    if (x0 != local_38) {
                        auto call_6_1 = sub_e53e20(this->ptr_20, 1);
                        if (((call_6_1) & 1) != 0) {
                            sub_12714fc(this->m_plant, 0);
                        }
                        x0 = (int64_t)(local_30);
                    }
                    if (x0 == 0) goto loc_fae010;
                    local_38 = (int64_t)(x0);
                    auto call_10_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_10_1);
                    goto loc_fae010;
                }
                auto call_11_1 = sub_a43808();
                if (((call_11_1) & 1) != 0) {
                    PlantAnimRig* props_12_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    x20 = (int64_t)(props_12_1);
                    if (x20 != 0) {
                        PlantAnimRig_ShineVine* cast_vcall_15_1 = rt_dynamic_cast<PlantAnimRig_ShineVine>((void*)(x20));
                    }
                    auto call_16_1 = sub_fae2f4();
                    x0 = (int64_t)(call_16_1);
                    if (((x0) & 1) == 0) goto loc_fae1f0;
                }
                auto call_17_1 = sub_12714fc(this->m_plant, 0);
                x0 = (int64_t)(call_17_1);
            }
            loc_fae010:
            nzcv = arm64_fcmp_nzcv(s8, this->m_nextAttackTime); // 0xfae014
            if (s8 >= this->m_nextAttackTime) {
                auto call_19_1 = sub_fae3b8(this, 0);
                x0 = (int64_t)(call_19_1);
                if (((x0) & 1) != 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
                    sub_622de8(&local_30, *(int64_t*)((char*)(x20) + 0x98));
                    this->m_nextAttackTime = (s8 + *(float*)(&local_54));
                    PlantAnimRig* props_24_4 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    x20 = (int64_t)(props_24_4);
                    PlantAnimRig_ShineVine* cast_vcall_26_1 = rt_dynamic_cast<PlantAnimRig_ShineVine>((void*)(x20));
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &this->m_plant->m_thisPtr);
                    sub_14d90fc(&local_28, &local_20);
                    std::string sso_8 = "onAnimStoppedCallback";
                    sub_6fdddc(&local_b0, &local_28, &sso_8);
                    ((RtObject*)(((((vcall_26_1) & 1) != 0) ? x20 : 0)))->vfunc_34(&local_b0);
                    if (((local_b8) & 1) != 0) {
                        operator_delete@plt(local_c8);
                    }
                    RtWeakPtr_Reset_0x14d9154(&local_b0);
                    RtWeakPtr_Reset_0x14d9154(&local_28);
                    RtWeakPtr_Reset_0x14d9154(&local_20);
                    if (((local_78) & 1) != 0) {
                        operator_delete@plt(local_88);
                    }
                    auto call_32_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_30) + 8), /* sret_x8= */ &local_30);
                    x0 = (int64_t)(call_32_1);
                }
            }
        }
        loc_fae1f0:
        return x0;
        // 0xfade70..0xfae2f4: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 57 basic blocks (6 unwind)
    }

    // vtable[40] @ 0xfae4ec (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        return (((int32_t)((~((int32_t)(vcall_0_1))))) & 1);
        // 0xfae4ec..0xfae510: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[69] @ 0xfae510 (512 bytes, 128 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_69(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0;
        x21 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        auto vcall_4_3 = this->vfunc_39() /* PlantFramework::vfunc_39 */;
        sub_cb8138((x21 + 176), 1, ((((vcall_4_3) & 1) == 0) ? 2 : (2 + 1)), /* sret_x8= */ sp);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x21 != 0) {
            auto call_9_1 = PowerPropsSunProducer_getRtClass_0x13bb40c();
            auto vcall_9_2 = x21->vfunc_4(call_9_1);
            x21 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_a431cc(&local_10, this->m_plant, x21, *(double*)((char*)(arg1) + 0x70), *(float*)((char*)(arg1) + 0x74));
        auto call_10_3 = sub_a4329c(&local_10);
        x0 = (int64_t)(call_10_3);
        return x0;
        // 0xfae510..0xfae710: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (3 unwind)
    }

    // vtable[76] @ 0x10237d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x10237d8..0x10237e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xfae4cc (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        return props_0_1->vfunc_33();
        // 0xfae4cc..0xfae4ec: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5fe6b4 (4 bytes, 1 instructions, role=helper_d5, classCallers=8)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6b4..0x5fe6b8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x5fe6c8 (4 bytes, 1 instructions, role=helper_d4, classCallers=9)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5fe6c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x5fe6c8..0x5fe6cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64f97c (16 bytes, 4 instructions, role=helper_d5, classCallers=19)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f97c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x90))) == 1);
        // 0x64f97c..0x64f98c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x64f98c (12 bytes, 3 instructions, role=helper_d5, classCallers=14)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_64f98c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x88)))) >> 4) & 0x1);
        // 0x64f98c..0x64f998: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x75a96c (236 bytes, 59 instructions, role=helper_d5, classCallers=18)
    // listing: functions_asm/libPVZ2_07585dc-07935e8.asm | functions_cpp/libPVZ2_07585dc-07935e8.cpp
    static auto sub_75a96c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 128));
        x19 = (int64_t)(*(int32_t*)((char*)(x19) + 0x15c));
        return ((int32_t)x19);
        // 0x75a96c..0x75aa58: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0x86fe9c (692 bytes, 173 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86fe9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x5 = 0, x8 = 0, x19 = 0, x23 = 0, x25 = 0, x27 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0;
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x4)) != -1) {
            if (((int32_t)x5) == -1) goto loc_870028;
            loc_86fee8: // loop header
            local_18 = -100;
            local_60 = (int64_t)(&local_18);
            local_28 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
            local_30 = 0;
            local_68 = 1;
            local_38 = 0;
            local_40 = 0;
            *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x86f5e0);
            local_70 = (int64_t)(g_data_0x8727e0);
            sub_8721ec(((char*)(&local_28) + 8), &local_48, /* sret_x8= */ &local_28);
            local_60 = (int64_t)(sp);
            local_68 = 1;
            *(__int128*)(&local_50) = simd_insert_u64(0.0, 0, g_data_0x870150);
            local_70 = (int64_t)(g_data_0x872850);
            x8 = (int64_t)(local_38);
            x23 = (int64_t)(((char*)(&local_28) + 8));
            x25 = (int64_t)(&local_48);
            x27 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
            if (x8 == local_40) goto loc_87004c;
            *(int64_t*)(x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x8) + 0x14) = *(__int128*)((char*)((x25 + 8)) + 0xc);
            *(int64_t*)(x8) = (x27 + 16);
            *(__int128*)((char*)(x8) + 0x8) = *(__int128*)((x25 + 8));
            *(int64_t*)((char*)(x8) + 0x28) = local_70;
            local_38 = (int64_t)((local_38 + 48));
            goto loc_870058;
        }
        x4 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(arg2) + 0x4) + -160.0f) / 76.0f))));
        if (((int32_t)x5) != -1) goto loc_86fee8;
        loc_870028:
        x5 = (int64_t)(((int32_t)floorf(((*(float*)((char*)(arg2) + 0x4) + -160.0f) / 76.0f))));
        goto loc_86fee8;
        loc_87004c:
        sub_8721ec(x23, &local_48);
        loc_870058:
        auto call_7_1 = sub_86dc1c(arg0, ((int32_t)x19), &local_28);
        local_28 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_7_1);
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_30);
                goto loc_8700b0;
            }
            x0 = (int64_t)(arg0);
            loc_8700b0:
            auto call_12_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        // 0x86fe9c..0x870150: 173 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x870150 (252 bytes, 63 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_870150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        int64_t local_18 = 0, local_1c = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_2c = 0, local_8 = 0;
        if (arg1 != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x68))) & (1ULL << 2)) != 0) goto loc_8701c0;
            arg1->vfunc_20(/* sret_x8= */ &local_18);
            *(int32_t*)((char*)(arg1) + 0x58) = ((int32_t)(local_18));
            *(int32_t*)((char*)(arg1) + 0x5c) = ((int32_t)(local_1c));
            *(int32_t*)((char*)(arg1) + 0x68) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg1) + 0x68))) | 4)));
            *(int32_t*)((char*)(arg1) + 0x60) = ((int32_t)(local_20));
            *(int32_t*)((char*)(arg1) + 0x64) = ((int32_t)(local_24));
            x8 = (int64_t)(local_18);
            x9 = (int64_t)(local_1c);
            x10 = (int64_t)(local_20);
            x11 = (int64_t)(local_24);
            goto loc_8701c8;
        }
        x0 = 0;
        loc_870220:
        return (((int32_t)x0) & 1);
        loc_8701c0:
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x58));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x5c));
        x10 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x60));
        x11 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x64));
        loc_8701c8:
        local_8 = (int64_t)(((int32_t)x8));
        local_18 = (int64_t)(*(int64_t*)(arg0));
        nzcv = arm64_fcmp_nzcv((1.0f / std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))))), 0.0f); // 0x8701fc
        local_20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        nzcv = arm64_fcmp_nzcv((1.0f / std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) >> 32))))), 0.0f); // 0x870208
        auto v5_1 = ((1.0f / std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) >> 32))))) < 0.0f);
        *(float*)(&local_28) = (1.0f / std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        *(float*)(&local_2c) = (1.0f / std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) >> 32)))));
        auto call_5_2 = sub_872378(&local_8, &local_18, (1.0f / std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) >> 32))))), (1.0f / std::bit_cast<float>(((int32_t)(*(int64_t*)((char*)(arg0) + 0x8))))), std::bit_cast<float>(((int32_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x8)) >> 32)))));
        x0 = (int64_t)(call_5_2);
        goto loc_870220;
        // 0x870150..0x87024c: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x872378 (368 bytes, 92 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_872378(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        float s0 = 0.0f, s1 = 0.0f, s2 = 0.0f, s3 = 0.0f, s4 = 0.0f, s5 = 0.0f, s6 = 0.0f;
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x8), 0.0f); // 0x872394
        float fv0_1 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) + ((int32_t)(*(int32_t*)(arg0)))))))));
        float fv0_2 = ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))))));
        x1 = (int64_t)(arg1);
        s0 = (float)(((float)((int32_t)(((int32_t)(*(int32_t*)(arg0)))))));
        s1 = (float)(((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x4)))))));
        s2 = (float)(fv0_1);
        s3 = (float)(*(float*)((char*)(arg1) + 0x8));
        s4 = (float)(fv0_2);
        if (*(float*)((char*)(x1) + 0x8) == 0.0f) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0xc), 0.0f); // 0x8723ac
            s5 = (float)(*(float*)((char*)(x1) + 0xc));
            s6 = (float)(*(float*)(x1));
            if (s5 <= 0.0f) goto loc_872414;
            if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) goto loc_872438;
            nzcv = arm64_fcmp_nzcv(s6, s2); // 0x8723b8
            if (s6 > s2) goto loc_872438;
            nzcv = arm64_fcmp_nzcv(s6, s0); // 0x8723c0
            if (s6 < s0) goto loc_872438;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x4), s4); // 0x8723cc
            return (*(float*)((char*)(x1) + 0x4) <= s4);
        }
        s5 = (float)(*(float*)((char*)(x1) + 0xc));
        do {
            nzcv = arm64_fcmp_nzcv(s5, 0.0f); // 0x8723e0
            s6 = (float)(*(float*)((char*)(x1) + 0x4));
            if (s5 == 0.0f) {
                nzcv = arm64_fcmp_nzcv(s3, 0.0f); // 0x8723e8
                if (s3 > 0.0f) {
                    if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) goto loc_872468;
                    nzcv = arm64_fcmp_nzcv(s6, s4); // 0x8723f4
                    if (s6 > s4) goto loc_872468;
                    nzcv = arm64_fcmp_nzcv(s6, s1); // 0x8723fc
                    if (s6 < s1) goto loc_872468;
                    nzcv = arm64_fcmp_nzcv(*(float*)(x1), s2); // 0x872408
                    return (*(float*)(x1) <= s2);
                }
                nzcv = arm64_fcmp_nzcv(s6, s4); // 0x872444
                x0 = 0;
                if (s6 > s4) {
                    loc_8724e4:
                    return x0;
                }
                nzcv = arm64_fcmp_nzcv(s6, s1); // 0x872450
                if (s6 < s1) goto loc_8724e4;
                nzcv = arm64_fcmp_nzcv(*(float*)(x1), s0); // 0x87245c
                return (*(float*)(x1) >= s0);
            }
            loc_872470:
            auto v22_1 = ((((int32_t)(((int32_t)(((s0 - *(float*)(x1)) / s3))))) > ((int32_t)(((int32_t)(((s2 - *(float*)(x1)) / s3)))))) ? ((int32_t)(((int32_t)(((s2 - *(float*)(x1)) / s3))))) : ((int32_t)(((int32_t)(((s0 - *(float*)(x1)) / s3))))));
            auto v22_2 = ((((int32_t)(((int32_t)(((s0 - *(float*)(x1)) / s3))))) > ((int32_t)(((int32_t)(((s2 - *(float*)(x1)) / s3)))))) ? ((int32_t)(((int32_t)(((s0 - *(float*)(x1)) / s3))))) : ((int32_t)(((int32_t)(((s2 - *(float*)(x1)) / s3))))));
            auto v22_3 = ((((int32_t)(((int32_t)(((s1 - s6) / s5))))) > ((int32_t)(((int32_t)(((s4 - s6) / s5)))))) ? ((int32_t)(((int32_t)(((s4 - s6) / s5))))) : ((int32_t)(((int32_t)(((s1 - s6) / s5))))));
            auto v22_4 = ((((int32_t)(((int32_t)(((s1 - s6) / s5))))) > ((int32_t)(((int32_t)(((s4 - s6) / s5)))))) ? ((int32_t)(((int32_t)(((s1 - s6) / s5))))) : ((int32_t)(((int32_t)(((s4 - s6) / s5))))));
            x0 = 0;
            x8 = (int64_t)(v22_2);
            x9 = (int64_t)(v22_4);
            x10 = (int64_t)(v22_3);
            if (((int32_t)(v22_1)) <= ((int32_t)(x9))) {
                if (((int32_t)x10) <= ((int32_t)x8)) {
                    return (((int32_t)(((uint32_t)(((int32_t)((((int32_t)x9) | ((int32_t)x8))))) >> 31))) ^ 1);
                }
            }
            goto loc_8724e4;
            loc_872414:
            nzcv = arm64_fcmp_nzcv(s6, s2); // 0x872414
            x0 = 0;
            if (s6 <= s2) {
                nzcv = arm64_fcmp_nzcv(s6, s0); // 0x872420
                if (s6 >= s0) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x1) + 0x4), s1); // 0x87242c
                    return (*(float*)((char*)(x1) + 0x4) >= s1);
                }
            }
            goto loc_8724e4;
            loc_872438:
            nzcv = arm64_fcmp_nzcv(s5, 0.0f); // 0x872438
        } while (s5 <= 0.0f);
        do {
            x0 = 0;
            goto loc_8724e4;
            loc_872468:
            nzcv = arm64_fcmp_nzcv(s3, 0.0f); // 0x872468
        } while (s3 > 0.0f);
        goto loc_872470;
        // 0x872378..0x8724e8: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x872850 (28 bytes, 7 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_872850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x872850..0x87286c: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x96c6b0 (236 bytes, 59 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0968d40-09a387c.asm | functions_cpp/libPVZ2_0968d40-09a387c.cpp
    static auto sub_96c6b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_18 = 0, local_24 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x50))) != 0) {
            local_8 = 2;
            *(__int128*)(&local_24) = *(__int128*)((char*)(x2) + 0x14);
            *(__int128*)(&local_18) = *(__int128*)((char*)(x2) + 0x8);
            local_38 = (int64_t)(*(int64_t*)((char*)(x2) + 0x28));
            local_40 = (int64_t)(x1);
            x8 = (int64_t)(&vtable_Sexy_Delegate0);
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
            x10 = 2;
            if ((uint64_t)(x9) >= (uint64_t)(*(int64_t*)((char*)(x0) + 0x48))) goto loc_96c768;
            *(int32_t*)(x9) = ((int32_t)x10);
            *(int64_t*)((char*)(x9) + 0x8) = &vtable_Sexy_DelegateBase;
            *(__int128*)((char*)(x9) + 0x1c) = *(__int128*)((char*)(((char*)(&local_8) + 16)) + 0xc);
            *(int64_t*)((char*)(x9) + 0x8) = x8;
            *(__int128*)((char*)(x9) + 0x10) = *(__int128*)(((char*)(&local_8) + 16));
            *(int64_t*)((char*)(x9) + 0x30) = local_38;
            *(int64_t*)((char*)(x9) + 0x38) = local_40;
            *(int64_t*)((char*)(x0) + 0x40) = (*(int64_t*)((char*)(x0) + 0x40) + 64);
            goto loc_96c774;
        }
        auto call_3_1 = sub_96d264();
        x0 = (int64_t)(call_3_1);
        loc_96c774:
        return x0;
        loc_96c768:
        auto call_4_1 = sub_96de78((x0 + 56), &local_8);
        x0 = (int64_t)(call_4_1);
        goto loc_96c774;
        // 0x96c6b0..0x96c79c: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xa431c4 (4 bytes, 1 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a431c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa431c4..0xa431c8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa431c8 (4 bytes, 1 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a431c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xa431c8..0xa431cc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa431cc (208 bytes, 52 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a431cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = arg1;
        *(int64_t*)((char*)(arg0) + 0x10) = arg2;
        *(float*)((char*)(arg0) + 0x18) = farg0;
        *(float*)((char*)(arg0) + 0x1c) = farg1;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_SunProducer;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa431c8);
        *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
        x0 = (int64_t)(vcall_0_1);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
        x19 = (int64_t)(*(int64_t*)(0x2513070));
        x22 = (int64_t)(*(int64_t*)(vcall_0_1));
        x23 = (int64_t)(*(int64_t*)((char*)(vcall_0_1) + 0x8));
        if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
            do {
                auto vcall_1_1 = x22->vfunc_5(arg0, arg1);
                x0 = (int64_t)(vcall_1_1);
                x22 = (int64_t)((x22 + 48));
            } while (x23 != x22);
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x50));
        }
        *(int32_t*)((char*)(x19) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
        if ((((int32_t)x8) - 1) != 0) {
            return x0;
        }
        return sub_96c98c(x19);
        // 0xa431cc..0xa4329c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0xa4329c (1388 bytes, 347 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4329c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        float s0 = 0.0f, s8 = 0.0f, s9 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f, s15 = 0.0f;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        auto v0_1 = (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x40))));
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(v0_1);
        if (((int32_t)(x23)) >= 1) {
            x20 = 0xefc60000;
            x21 = 0xd20d20d20d20d21;
            x24 = 624;
            x25 = 0x2593760;
            x27 = 0x9d2c5680;
            s8 = (float)(0.0f);
            s9 = (float)(2.3283064e-10f);
            s10 = (float)(76.0f);
            s11 = (float)(80.0f);
            s12 = (float)(-40.0f);
            s13 = (float)(40.0f);
            s14 = (float)(170.0f);
            s15 = (float)(-160.0f);
            do {
                local_30 = 0;
                local_40 = 0;
                if (((int32_t)x23) >= 100) {
                    sub_5afa28(&local_30, "sun", 3);
                    loc_a433e0:
                    x22 = -50;
                    goto loc_a43408;
                }
                if (((int32_t)x23) < 75) goto loc_a4335c;
                sub_5afa28(&local_30, "sun_large", 9);
                x22 = -75;
                loc_a43408:
                auto call_12_1 = sub_aa3bc0(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x9a8), &local_30);
                local_24 = (int64_t)(((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c))));
                *(float*)(&local_20) = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18) + *(float*)((char*)(arg0) + 0x18));
                local_10 = 0;
                local_18 = 0;
                *(float*)(&local_28) = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20) - *(float*)((char*)(arg0) + 0x1c));
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44), 0.0f); // 0xa43458
                x25 = (int64_t)(call_12_1);
                if (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44) != 0.0f) {
                    auto call_13_1 = sub_14ceebc();
                    auto v13_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v13_3 = *(int64_t*)((char*)(call_13_1) + (((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1) - (((uint64_t)(v13_2) >> 1) * x24)) << 3));
                    auto v13_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_13_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v13_5 = *(int64_t*)((char*)(call_13_1) + (((*(int64_t*)((char*)(call_13_1) + 0x1380) + 397) - (((uint64_t)(v13_4) >> 1) * x24)) << 3));
                    auto v13_6 = ((v13_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v13_3)) & 1)))) & 0x9908b0df) ^ v13_5) ^ ((uint64_t)(v13_6) >> 1));
                    *(int64_t*)((char*)(call_13_1) + 0x1380) = ((*(int64_t*)((char*)(call_13_1) + 0x1380) + 1) - (((uint64_t)(v13_2) >> 1) * x24));
                    auto v13_7 = (((uint64_t)(*(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v13_8 = (x27 & ((v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3))) << 7));
                    auto v13_9 = (x20 & ((v13_8 ^ (v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)))) << 15));
                    auto v13_10 = (v13_9 ^ (v13_8 ^ (v13_7 ^ *(int64_t*)((char*)(call_13_1) + (*(int64_t*)((char*)(call_13_1) + 0x1380) << 3)))));
                    float fv13_11 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44) + ((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8) + s12));
                    float fv13_12 = ((-*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x10)) + 0x44)) - (((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8));
                    nzcv = arm64_fcmp_nzcv((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8), s13); // 0xa4351c
                    s0 = (float)((((((((float)((uint64_t)((v13_10 ^ ((uint64_t)(v13_10) >> 18))))) * s9) * s11) + s8) < s13) ? fv13_12 : fv13_11)); // 0xa43520
                } else {
                    auto call_14_1 = sub_14ceebc();
                    auto v14_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v14_3 = *(int64_t*)((char*)(call_14_1) + (((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1) - (((uint64_t)(v14_2) >> 1) * x24)) << 3));
                    auto v14_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_14_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                    auto v14_5 = *(int64_t*)((char*)(call_14_1) + (((*(int64_t*)((char*)(call_14_1) + 0x1380) + 397) - (((uint64_t)(v14_4) >> 1) * x24)) << 3));
                    auto v14_6 = ((v14_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)) & 0xffffffff80000000));
                    *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v14_3)) & 1)))) & 0x9908b0df) ^ v14_5) ^ ((uint64_t)(v14_6) >> 1));
                    *(int64_t*)((char*)(call_14_1) + 0x1380) = ((*(int64_t*)((char*)(call_14_1) + 0x1380) + 1) - (((uint64_t)(v14_2) >> 1) * x24));
                    auto v14_7 = (((uint64_t)(*(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                    auto v14_8 = (x27 & ((v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3))) << 7));
                    auto v14_9 = (x20 & ((v14_8 ^ (v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)))) << 15));
                    auto v14_10 = (v14_9 ^ (v14_8 ^ (v14_7 ^ *(int64_t*)((char*)(call_14_1) + (*(int64_t*)((char*)(call_14_1) + 0x1380) << 3)))));
                    s0 = (float)(((((((float)((uint64_t)((v14_10 ^ ((uint64_t)(v14_10) >> 18))))) * s9) * s11) + s8) + s12));
                }
                *(float*)(&local_10) = s0;
                local_14 = 0x40a00000;
                auto call_15_1 = sub_14ceebc();
                auto v15_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                auto v15_3 = *(int64_t*)((char*)(call_15_1) + (((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1) - (((uint64_t)(v15_2) >> 1) * x24)) << 3));
                auto v15_4 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((char*)(call_15_1) + 0x1380) + 397)) >> 4)) * (unsigned __int128)(uint64_t)(x21)) >> 64));
                auto v15_5 = *(int64_t*)((char*)(call_15_1) + (((*(int64_t*)((char*)(call_15_1) + 0x1380) + 397) - (((uint64_t)(v15_4) >> 1) * x24)) << 3));
                auto v15_6 = ((v15_3 & 0x7ffffffe) | (*(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)) & 0xffffffff80000000));
                *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)) = ((((-((int32_t)((((int32_t)(v15_3)) & 1)))) & 0x9908b0df) ^ v15_5) ^ ((uint64_t)(v15_6) >> 1));
                *(int64_t*)((char*)(call_15_1) + 0x1380) = ((*(int64_t*)((char*)(call_15_1) + 0x1380) + 1) - (((uint64_t)(v15_2) >> 1) * x24));
                auto v15_7 = (((uint64_t)(*(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3))) >> 11) & 0xffffffff);
                auto v15_8 = (x27 & ((v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3))) << 7));
                auto v15_9 = (x20 & ((v15_8 ^ (v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)))) << 15));
                auto v15_10 = (v15_9 ^ (v15_8 ^ (v15_7 ^ *(int64_t*)((char*)(call_15_1) + (*(int64_t*)((char*)(call_15_1) + 0x1380) << 3)))));
                *(float*)(&local_18) = ((((((float)((uint64_t)((v15_10 ^ ((uint64_t)(v15_10) >> 18))))) * s9) * s14) + s8) + s14);
                if (((int32_t)(((int32_t)floorf(((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) + s15) / s10))))) >= 4) {
                    local_14 = 0;
                    *(float*)(&local_24) = (*(float*)(&local_24) + -10.0f);
                }
                x25->vfunc_13(&local_20);
                sub_65097c(x25, &local_10, sp, 1);
                sub_65043c(x25);
                auto vcall_17_4 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xa431c4);
                *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                x0 = (int64_t)(vcall_17_4);
                x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                x20 = (int64_t)(*(int64_t*)((char*)(vcall_17_4) + 0x8));
                x26 = (int64_t)(*(int64_t*)(0x2513070));
                x27 = (int64_t)(*(int64_t*)(vcall_17_4));
                if (*(int64_t*)(x0) != *(int64_t*)((char*)(x0) + 0x8)) {
                    do {
                        auto vcall_18_1 = x27->vfunc_5(x25);
                        x0 = (int64_t)(vcall_18_1);
                        x27 = (int64_t)((x27 + 48));
                    } while (x20 != x27);
                    x8 = (int64_t)(*(int32_t*)((char*)(x26) + 0x50));
                }
                *(int32_t*)((char*)(x26) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                x20 = 0xefc60000;
                x27 = 0x9d2c5680;
                if ((((int32_t)x8) - 1) == 0) {
                    auto call_21_1 = sub_96c98c(x26);
                    x0 = (int64_t)(call_21_1);
                }
                x23 = (int64_t)((((int32_t)x22) + ((int32_t)x23)));
                if (((local_30) & 1) != 0) {
                    auto call_23_1 = operator_delete@plt(local_40);
                    x0 = (int64_t)(call_23_1);
                }
                x25 = 0x2593760;
            } while (((int32_t)x23) > 0);
        }
        return x0;
        loc_a4335c: // loop header
        if (((int32_t)x23) >= 50) {
            sub_5afa28(&local_30, "sun", 3);
        } else {
            if (((int32_t)x23) >= 25) {
                sub_5afa28(&local_30, "sun_medium", 10);
                x22 = 0xffffffe7;
                goto loc_a43408;
            }
            sub_5afa28(&local_30, "sun_small", 9);
            x22 = 0xfffffffb;
            goto loc_a43408;
        }
        goto loc_a433e0;
        // 0xa4329c..0xa43808: 347 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 35 basic blocks (4 unwind)
    }

    // helper @ 0xa43808 (68 bytes, 17 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a43808(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8)) + 0xe0))) == 5) {
            auto call_1_1 = sub_ab5d20();
            return (((int32_t)((((int32_t)(call_1_1)) ^ 1))) & 1);
        }
        return (0 & 1);
        // 0xa43808..0xa4384c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa35e4 (548 bytes, 137 instructions, role=helper_d4, classCallers=14)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa35e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0d8));
        if (x19 == 0) {
            auto call_1_1 = operator_new@plt(176);
            *(int64_t*)((char*)(x20) + 0xd8) = call_1_1;
            *(int32_t*)((char*)(call_1_1) + 0x8) = 100;
            *(int64_t*)((char*)(call_1_1) + 0x88) = 0;
            *(int64_t*)(call_1_1) = &vtable_PVZDB;
            *(int64_t*)((char*)(call_1_1) + 0x10) = &vtable_Sexy_Event0;
            *(int64_t*)((call_1_1 + 0x80)) = 0;
            memset@plt((call_1_1 + 24), 0, 96);
            *(int64_t*)((char*)(call_1_1) + 0x78) = (call_1_1 + 0x80);
            *(int64_t*)((call_1_1 + 0x98)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0xa0) = 0;
            *(uint16_t*)((char*)(call_1_1) + 0xac) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x90) = (call_1_1 + 0x98);
            *(int32_t*)((char*)(call_1_1) + 0xa8) = 141;
            x19 = (int64_t)(call_1_1);
        }
        sub_11beef0(x19, 72, /* sret_x8= */ &local_18);
        x19 = 0;
        loc_aa3698: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x20 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x20 != 0) {
                auto call_9_1 = CollectableSun_getRtClass_0x75a52c();
                auto vcall_9_2 = x20->vfunc_4(call_9_1);
                if (((vcall_9_2) & 1) != 0) {
                    auto call_10_1 = sub_64f97c(x20);
                    if (((call_10_1) & 1) != 0) {
                        auto call_11_1 = sub_64f98c(x20);
                        if (((call_11_1) & 1) == 0) {
                            auto call_12_1 = sub_75a96c(x20);
                            x19 = (int64_t)((((int32_t)(call_12_1)) + ((int32_t)x19)));
                        }
                    }
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_aa3698;
        }
        sub_14ea1fc(&local_18);
        return ((int32_t)x19);
        // 0xaa35e4..0xaa3808: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0xab297c (348 bytes, 87 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab297c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_96c79c(*(int64_t*)(0x2513070), 0x5fe6b4);
        local_0 = 0;
        local_10 = 0;
        sub_5b5b84(sp, "[", 23);
        sub_aa3808(arg0, sp, 9, 2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256a180));
        if (x8 == 0) {
            auto call_3_1 = operator_new@plt(72);
            memset@plt(call_3_1, 0, 72);
            *(int64_t*)(call_3_1) = &vtable_AudioMgr;
            *(int64_t*)((call_3_1 + 0x18)) = 0;
            *(int64_t*)((char*)(x21) + 0x180) = call_3_1;
            *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = (call_3_1 + 0x18);
            auto call_3_3 = operator_new@plt(16);
            *(int32_t*)(call_3_3) = 0;
            *(int64_t*)((char*)(call_3_3) + 0x8) = 0;
            __atomic_store_n((uint64_t*)((call_3_1 + 56)), call_3_3, __ATOMIC_RELEASE);
            __atomic_store_n((uint64_t*)((call_3_1 + 48)), call_3_3, __ATOMIC_RELEASE);
            *(int64_t*)((char*)(call_3_1) + 0x28) = call_3_3;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x180));
        }
        auto call_4_1 = sub_a38d18(x8, "Play_Buzzer", 0);
        x0 = (int64_t)(call_4_1);
        return x0;
        // 0xab297c..0xab2ad8: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xab5d20 (260 bytes, 65 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ab5d20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x309))) != 0) {
            x19 = 1;
        } else {
            x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 984));
            x19 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x19) + 0x73))) != 0));
        }
        return ((int32_t)x19);
        // 0xab5d20..0xab5e24: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xabae38 (316 bytes, 79 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_abae38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = sub_aa35e4(arg0);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg0);
        if (((int32_t)((((int32_t)(call_0_1)) + ((int32_t)(*(int32_t*)((char*)(x20) + 0x184)))))) < ((int32_t)(x19))) {
            sub_ab297c(arg0);
            x0 = 0;
        } else {
            *(int32_t*)((char*)(arg0) + 0x184) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) - ((int32_t)x19))));
            auto vcall_2_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x5fe6c0);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(0x2513070));
            x21 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x184))) - ((int32_t)x19)));
            x22 = (int64_t)(*(int64_t*)(vcall_2_1));
            x23 = 0x2513070;
            x24 = (int64_t)(*(int64_t*)((char*)(vcall_2_1) + 0x8));
            if (x22 != x24) {
                do {
                    x22->vfunc_5(((int32_t)x21));
                    x22 = (int64_t)((x22 + 48));
                } while (x24 != x22);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            auto vcall_7_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_3(0x5fe6c8);
            *(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(x23)) + 0x50))) + 1));
            x20 = (int64_t)(*(int64_t*)(x23));
            x21 = (int64_t)(*(int64_t*)(vcall_7_1));
            x22 = (int64_t)(*(int64_t*)((char*)(vcall_7_1) + 0x8));
            if (x21 != x22) {
                do {
                    x21->vfunc_5(((int32_t)x19));
                    x21 = (int64_t)((x21 + 48));
                } while (x22 != x21);
                x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x50));
            }
            *(int32_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x20);
            }
            x0 = 1;
        }
        return x0;
        // 0xabae38..0xabaf74: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0xc6e6c4 (416 bytes, 104 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6e6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)((arg0 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x8))) >> 1) : *(int64_t*)((char*)((arg0 + 0x8)) + 0x8));
        x8 = (int64_t)((arg0 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((arg0 + 0x8)));
        x10 = (int64_t)((v0_1 - 7));
        if ((uint64_t)(x10) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1be2f10) + (x10 << 2)) + g_data_0x1be2f10)))))) { // jump table @ 0x1be2f10
                case 0: goto loc_c6e70c;
                case 1: goto loc_c6e730;
                case 2: goto loc_c6e75c;
                case 3: case 5: goto loc_c6e7f8;
                case 4: goto loc_c6e7b4;
                case 6: goto loc_c6e7d8;
                default: goto loc_c6e7f8;
            }
            loc_c6e70c:
            auto call_2_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "sunbean", 7);
            if (((int32_t)(call_2_1)) == 0) {
                goto loc_c6e854;
            }
        }
        loc_c6e7f8:
        auto call_13_1 = sub_c6cd8c(arg0, -1, -1, 0);
        x0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(call_13_1) + 0x98));
        x10 = (int64_t)((*(int64_t*)((char*)(call_13_1) + 0xa0) - *(int64_t*)((char*)(call_13_1) + 0x98)));
        if ((*(int64_t*)((char*)(call_13_1) + 0xa0) - x8) != 0) {
            x9 = 0;
            x10 = (int64_t)((((int64_t)(x10) >> 3) * 0xeeeeeeeeeeeeeeef));
            loc_c6e830: // loop header
            if (((int32_t)(*(int32_t*)(x8))) != 2) {
                x8 = (int64_t)((x8 + 120));
                x9 = (int64_t)((x9 + 1));
                if ((uint64_t)(x9) < (uint64_t)(x10)) goto loc_c6e830;
                loc_c6e84c:
                x0 = 0;
                goto loc_c6e858;
            }
            loc_c6e854:
            x0 = 1;
        }
        loc_c6e858:
        return x0;
        loc_c6e730:
        if (*(int64_t*)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1))) == 0x646c6f676972616d) {
            goto loc_c6e84c;
        }
        goto loc_c6e7f8;
        loc_c6e75c:
        auto call_6_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "powerlily", 9);
        x0 = (int64_t)(call_6_1);
        x20 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)));
        if (((int32_t)(x0)) != 0) {
            auto call_7_1 = memcmp@plt(x20, "toadstool", 9);
            if (((int32_t)(call_7_1)) != 0) {
                auto call_8_1 = memcmp@plt(x20, "solarsage", 9);
                if (((int32_t)(call_8_1)) == 0) {
                    goto loc_c6e854;
                }
                goto loc_c6e7f8;
            }
            goto loc_c6e854;
        }
        goto loc_c6e858;
        loc_c6e7b4:
        auto call_10_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "solartomato", 11);
        if (((int32_t)(call_10_1)) == 0) {
            goto loc_c6e854;
        }
        goto loc_c6e7f8;
        loc_c6e7d8:
        auto call_12_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x18) : (x8 + 1)), "enlightenmint", 13);
        if (((int32_t)(call_12_1)) == 0) goto loc_c6e854;
        goto loc_c6e7f8;
        // 0xc6e6c4..0xc6e864: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0xcb8138 (4 bytes, 1 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb8138(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_cb813c(arg0);
        // 0xcb8138..0xcb813c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xcb813c (416 bytes, 104 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    static auto sub_cb813c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x23 != x26) {
            x19 = (int64_t)(((char*)(&local_8) + 32));
            do {
                sub_6226a4(&local_8, x23);
                x24 = 0;
                if (((int32_t)(local_8)) == ((int32_t)x22)) {
                    if (((int32_t)(local_c)) == ((int32_t)x21)) {
                        auto call_4_1 = RtObjectIdMgr_GetInstance_0x14d925c(x19);
                        x0 = (int64_t)(call_4_1);
                        if (((x0) & 1) != 0) {
                            x24 = (int64_t)RtWeakPtr_Resolve(x19);
                            x0 = (int64_t)(call_9_1);
                            if (x24 != 0) goto loc_cb821c;
                        }
                        sub_cb82dc(x0, &local_8);
                        loc_cb821c:
                        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
                        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, x19);
                        x24 = 1;
                    }
                }
                auto call_12_1 = RtWeakPtr_Reset_0x14d9154(x19);
                x0 = (int64_t)(call_12_1);
                if (((local_10) & 1) != 0) {
                    auto call_13_1 = operator_delete@plt(local_20);
                    x0 = (int64_t)(call_13_1);
                }
                if (((int32_t)x24) != 0) goto loc_cb8264;
                x23 = (int64_t)((x23 + 40));
            } while (x26 != x23);
        }
        auto call_16_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_16_1);
        loc_cb8264:
        return x0;
        // 0xcb813c..0xcb82dc: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (3 unwind)
    }

    // helper @ 0xe520c4 (276 bytes, 69 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e520c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            auto call_5_1 = MagnifyingGrassProps_getRtClass_0x6180cc();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xe520c4..0xe521d8: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xe53e20 (480 bytes, 120 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e53e20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) != 0) {
            x0 = 0;
        } else {
            if ((((int32_t)x1) & 1) == 0) {
                sub_e54000(arg0);
            }
            *(uint8_t*)((char*)(arg0) + 0x18) = 1;
            x20 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)(*(int32_t*)((char*)(x20) + 0x24)));
            PlantAnimRig* props_6_1 = Plant_GetAnimRig_0x783f8c(*(int64_t*)((char*)(arg0) + 0x8));
            x20 = (int64_t)(props_6_1);
            if (x20 != 0) {
                x20 = (int64_t)rt_dynamic_cast<PlantAnimRig_MagnifyingGrass>((void*)(x20));
            }
            local_0 = 0;
            local_0 = 14;
            local_10 = 0;
            local_18 = (int64_t)(&vtable_Sexy_Delegate1_std_string_const);
            auto call_10_1 = sub_9dbce4(x20, sp, 0, &local_18);
            x21 = (int64_t)(((int32_t)(call_10_1)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            if (((int32_t)x21) != -1) {
                if (((int32_t)(((PlantAnimRig_MagnifyingGrass*)(x20))->m_state)) != 2) {
                    *(double*)((x20 + 588)) = 1e-323;
                }
            }
            *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0xd0) = 0x7f7fffff;
            x0 = 1;
        }
        return x0;
        // 0xe53e20..0xe54000: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0xe54000 (352 bytes, 88 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e54000(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_e520c4(arg0);
        auto call_0_2 = sub_abae38(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), *(int32_t*)((char*)(call_0_1) + 0x1c4));
        *(int32_t*)((char*)(arg0) + 0x9c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c))) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x1c4))))));
        x0 = (int64_t)(call_0_2);
        if (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x9c))) + ((int32_t)(*(int32_t*)((char*)(call_0_1) + 0x1c4)))))) >= 500) {
            auto call_1_1 = sub_8a52f4();
            local_10 = 0;
            local_0 = 0;
            auto call_1_2 = strlen@plt(*(int64_t*)(0x2513290));
            x19 = (int64_t)(call_1_1);
            x20 = (int64_t)(*(int64_t*)(0x2513290));
            x21 = (int64_t)(call_1_2);
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_e5413c;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_e540d0;
                goto loc_e540e0;
            }
            auto call_5_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_5_1);
            loc_e540d0:
            memcpy@plt(x22, x20, x21);
            loc_e540e0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            sub_8a8538(x19, sp, 100.0f);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            sub_8a52f4();
            auto call_9_2 = sub_8a8674();
            x0 = (int64_t)(call_9_2);
        }
        return x0;
        loc_e5413c:
        throw_length_error_0x5ac64c(sp);
        // 0xe54000..0xe54160: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xfacfdc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantShineVine_getRtClass_0xfacfdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587d10));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2587d10) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantShineVine", call_1_2, &PlantShineVine_construct_0xfad0ac);
            PlantShineVine_registerClass_0xfad120();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587d10));
        }
        return x0;
        // 0xfacfdc..0xfad044: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xfad0ac (116 bytes, 29 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto PlantShineVine_construct_0xfad0ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(48);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantShineVine;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 16));
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(uint16_t*)((char*)(call_0_1) + 0x28) = 0x100;
        return call_0_1;
        // 0xfad0ac..0xfad120: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (2 unwind)
    }

    // helper @ 0xfad120 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantShineVine_registerClass_0xfad120(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantShineVine";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantShineVine_buildSymbols_0xfad1ec, 48, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfad120..0xfad1e4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xfad1ec (924 bytes, 231 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto PlantShineVine_buildSymbols_0xfad1ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2587d10));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd10) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantShineVine", call_1_2, &PlantShineVine_construct_0xfad0ac);
            PlantShineVine_registerClass_0xfad120();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd10));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd10));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0xd10) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantShineVine", call_3_2, &PlantShineVine_construct_0xfad0ac);
            PlantShineVine_registerClass_0xfad120();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0xd10));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        auto call_6_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_6_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_6_2) + 0xf) = *(int64_t*)((char*)("m_sunProductionModifier") + 0xf);
        *(__int128*)(call_6_2) = *(__int128*)("m_sunProductionModifier");
        *(uint8_t*)((char*)(call_6_2) + 0x17) = 0;
        auto vcall_6_3 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &local_30, 24, vcall_6_3);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        sso_30 = "m_nextAttackTime";
        auto vcall_8_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_30, 28, vcall_8_1);
        local_18 = 0;
        local_18 = 22;
        local_0 = 0;
        local_0 = 32;
        std::string sso_18 = "m_basePlant";
        std::string sso_0 = "RtWeakPtr<Plant>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_10_2 = sub_161b22c(arg0, &local_30);
        auto vcall_10_3 = arg0->vfunc_10(3, call_10_2, 0);
        x21 = (int64_t)(vcall_10_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_12_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 16, x21);
        x0 = (int64_t)(vcall_12_1);
        return x0;
        // 0xfad1ec..0xfad588: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0xfad82c (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto Get_ShineVineProps_0xfad82c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ShineVineProps>((void*)(x19));
        }
        return x19;
        // 0xfad82c..0xfad988: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfad988 (848 bytes, 212 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fad988(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, (arg1 + 8));
        sub_14d90fc(&local_18, &local_10);
        sub_14d91c8(&this->m_basePlant, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x21 = (int64_t)(&this->m_basePlant);
        x22 = (int64_t)(call_0_7);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_basePlant);
        x22 = (int64_t)RtWeakPtr_Resolve((x22 + 272));
        auto call_8_2 = sub_c6e6c4(x22);
        if (((call_8_2) & 1) != 0) {
            ShineVineProps* props_9_1 = Get_ShineVineProps_0xfad82c(this);
            auto call_9_2 = sub_1364a44((props_9_1 + 456), arg1);
            x22 = (int64_t)((((int32_t)(call_9_2)) ^ 1));
        } else {
            x22 = 0;
        }
        x20 = (int64_t)RtWeakPtr_Resolve(x21);
        x0 = (int64_t)(call_15_1);
        x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x80));
        if ((((int32_t)x22) & 1) != 0) {
            if (x20 == 0) goto loc_fadbd4;
            auto call_17_1 = PlantTwinSunflower_getRtClass_0xe2f668();
            auto vcall_17_2 = x20->vfunc_4(call_17_1);
            x8 = (int64_t)((((int32_t)(vcall_17_2)) & 1));
            goto loc_fadbd8;
        }
        if (x20 != 0) {
            PlantMagnifyingGrass* cast_vcall_21_1 = rt_dynamic_cast<PlantMagnifyingGrass>((void*)(x20));
            x0 = (int64_t)((cast_vcall_21_1 != nullptr));
            x8 = (int64_t)cast_vcall_21_1;
            goto loc_fadc3c;
        }
        x8 = 0;
        loc_fadc3c:
        this->ptr_20 = x8;
        loc_fadc40:
        return x0;
        loc_fadbd4:
        x8 = 0;
        loc_fadbd8:
        this->u8_28 = ((int32_t)x8);
        local_18 = (int64_t)(&vtable_Sexy_Delegate2_SunProducer_BoardEntity);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xfae890);
        auto call_23_1 = sub_96c4d8(*(int64_t*)(0x2513070), 0xa431c8, &local_18);
        x0 = (int64_t)(call_23_1);
        goto loc_fadc40;
        // 0xfad988..0xfadcd8: 212 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 42 basic blocks (6 unwind)
    }

    // helper @ 0xfadcd8 (408 bytes, 102 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fadcd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_10 = 0, local_14 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_c = 0;
        sub_10b035c(arg1, /* sret_x8= */ &local_10);
        auto call_0_2 = sub_10b035c(*(int64_t*)((char*)(arg0) + 0x8), /* sret_x8= */ &local_8);
        x0 = (int64_t)(call_0_2);
        if (((int32_t)(local_8)) == ((int32_t)(local_10))) {
            if (((int32_t)(local_c)) == ((int32_t)(local_14))) {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (arg1 + 312));
                x21 = (int64_t)RtWeakPtr_Resolve(sp);
                auto call_6_2 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_6_2);
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x192))) == 0) {
                    local_18 = (int64_t)(&vtable_Sexy_Delegate1_Plant);
                    *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, g_data_0xfadcd8);
                    sub_96c6b0(*(int64_t*)(0x2513070), 0x126b950, &local_18);
                    auto call_7_2 = sub_fad988(arg0, arg1);
                    x0 = (int64_t)(call_7_2);
                }
            }
        }
        return x0;
        // 0xfadcd8..0xfade70: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xfae2f4 (196 bytes, 49 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fae2f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_18 = 0, local_8 = 0;
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        auto call_0_2 = PlantAnimRig_vfunc_34_0x5c5d50(arg0, sp);
        x19 = (int64_t)(((int32_t)(call_0_2)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        return (((int32_t)x19) & 1);
        // 0xfae2f4..0xfae3b8: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xfae3b8 (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fae3b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_10 = 0;
        local_10 = 0;
        this->vfunc_74(/* sret_x8= */ sp) /* PlantFramework::vfunc_74 */;
        sub_86f180(&local_10, 2, sp);
        x19 = (int64_t)(this);
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x20 != x23) {
            x21 = (int64_t)(((((int32_t)x21) == 1) ? 8196 : 40964));
            do {
                auto call_2_1 = sub_c56b90(*(int64_t*)(x20), ((int32_t)x21), this->m_plant);
                if (((call_2_1) & 1) == 0) goto loc_fae464;
                x20 = (int64_t)((x20 + 8));
            } while (x23 != x20);
            x19 = 0;
            if (x20 != 0) goto loc_fae470;
            goto loc_fae47c;
        }
        x19 = 0;
        if (x20 == 0) {
        } else {
            loc_fae470:
            operator_delete@plt(x20);
        }
        loc_fae47c:
        return ((int32_t)x19);
        loc_fae464:
        x19 = 1;
        if (x20 == 0) goto loc_fae47c;
        goto loc_fae470;
        // 0xfae3b8..0xfae4cc: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xfae750 (268 bytes, 67 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    auto sub_fae750(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0;
        local_10 = 0;
        this->vfunc_74(/* sret_x8= */ sp) /* PlantFramework::vfunc_74 */;
        auto call_0_2 = sub_86f180(&local_10, 2, sp);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (x21 != x25) {
            x22 = (int64_t)(((((int32_t)x20) == 1) ? 8196 : 40964));
            do {
                auto call_2_1 = sub_c56b90(*(int64_t*)(x21), ((int32_t)x22), this->m_plant);
                x0 = (int64_t)(call_2_1);
                x23 = (int64_t)(*(int64_t*)(x21));
                if (((x0) & 1) == 0) {
                    auto call_3_1 = sub_fae998(this, x23, ((int32_t)x20));
                    x0 = (int64_t)(call_3_1);
                }
                x21 = (int64_t)((x21 + 8));
            } while (x25 != x21);
        }
        if (x21 != 0) {
            auto call_7_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0xfae750..0xfae85c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xfae890 (244 bytes, 61 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fae890(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, (arg0 + 16), /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x22 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x22 = (int64_t)(call_2_1);
                goto loc_fae90c;
            }
        }
        x22 = 0;
        loc_fae90c:
        auto call_4_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_4_1);
        if (x22 == arg2) {
            x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x29));
            if (((int32_t)(x8)) != 0) {
                *(int32_t*)((char*)(arg1) + 0x20) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x18)));
            }
            *(uint8_t*)((char*)(arg0) + 0x29) = ((int32_t)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x28))) != 0) ? ((int32_t)((((int32_t)x8) ^ 1))) : (0 + 1))));
        }
        return x0;
        // 0xfae890..0xfae984: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0xfae998 (1004 bytes, 251 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fae998(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        float s0 = 0.0f;
        int64_t local_108 = 0, local_110 = 0, local_34 = 0, local_4c = 0, local_50 = 0, local_60 = 0, local_8 = 0, local_80 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d8 = 0, local_f0 = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        sub_622de8(&local_8, (*(int64_t*)((char*)(x22) + 0x98) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(120))));
        s0 = (float)(simd_scvtf(*(float*)(&local_34))); // 0xfaea70
        local_a8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        *(float*)(&local_b0) = s0;
        memset@plt(((char*)(&local_a8) + 16), 0, 108);
        sub_764498(&local_a8, 2, *(float*)(&local_4c), 0.0f);
        sub_764498(&local_a8, 50, *(float*)(&local_4c), 0.0f);
        arg1->vfunc_35(&local_a8);
        sub_cb8138((x22 + 176), 1, (((int32_t)x21) == 1), /* sret_x8= */ sp);
        x21 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x21 != 0) {
            auto call_9_1 = PowerPropsSunProducer_getRtClass_0x13bb40c();
            auto vcall_9_2 = x21->vfunc_4(call_9_1);
            x21 = (int64_t)(((((vcall_9_2) & 1) != 0) ? x21 : 0));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        float fv10_2 = (*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c) - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x20));
        sub_a431cc(&local_80, *(int64_t*)((char*)(arg0) + 0x8), x21, (*(float*)((char*)(arg1) + 0x18) - *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x18)), ((*(float*)((char*)(arg1) + 0x1c) - *(float*)((char*)(arg1) + 0x20)) - fv10_2), fv10_2, *(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x1c));
        sub_a4329c(&local_80);
        if (arg0 != 0) {
            x8 = (int64_t)(local_110);
            if (x8 != arg0) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (arg0 != x8);
                x0 = (int64_t)(local_108);
                goto loc_faebd8;
            }
            x0 = (int64_t)(arg0);
            loc_faebd8:
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_f0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_d8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_c0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        if (((local_50) & 1) != 0) {
            operator_delete@plt(local_60);
        }
        auto call_27_1 = RtWeakPtr_Reset_0x14d9154(((char*)(&local_8) + 8), /* sret_x8= */ &local_8);
        x0 = (int64_t)(call_27_1);
        return x0;
        // 0xfae998..0xfaed84: 251 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 61 basic blocks (7 unwind)
    }

    // helper @ 0x103d6f8 (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103d6f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x2 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x2 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x2));
        }
        return ((auto(*)(...))(x2))(x0);
        // 0x103d6f8..0x103d714: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x103d714 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103d714(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x3 = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(*(int64_t*)((char*)(arg0) + 0x10)) >> 1)));
        x3 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) & 1) != 0) {
            x3 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + x3));
        }
        return ((auto(*)(...))(x3))(x0);
        // 0x103d714..0x103d730: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1364a44 (444 bytes, 111 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1364a44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 272));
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
                        if (x20 == 0) goto loc_1364b84;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1364b78;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1364b84;
                    }
                    if (x20 == 0) goto loc_1364b84;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1364b84;
                }
                loc_1364b78:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1364b84:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return (((int32_t)x19) ^ 1);
        // 0x1364a44..0x1364c00: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2442990) ---
    //   [0] 0xfad044  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfad1e4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xfad588  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0xfad5f0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xfad660  own implementation (rendered above); introduced by PlantFramework
    //   [8] 0x7c9b54  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [9] 0xfae85c  own implementation (rendered above); introduced by PlantFramework
    //   [10] 0x7c9b5c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [11] 0x7c9b64  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [12] 0x7c94b4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [13] 0x7c9b68  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [14] 0x7c9588  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [15] 0x7c8778  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [16] 0xfae710  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xfade70  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xfae4ec  own implementation (rendered above); introduced by PlantFramework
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
    //   [69] 0xfae510  own implementation (rendered above); introduced by PlantFramework
    //   [70] 0x7c9f40  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [71] 0x7c9f48  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [72] 0x7c9f4c  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [73] 0x7c9f58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [74] 0x7c8e60  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [75] 0x7c9038  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [76] 0x10237d8  own implementation (rendered above); introduced by PlantFramework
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
    //   [96] 0xfae4cc  own implementation (rendered above); introduced by PlantFramework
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
