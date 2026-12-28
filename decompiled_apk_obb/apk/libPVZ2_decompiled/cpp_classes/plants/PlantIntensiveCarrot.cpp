// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantIntensiveCarrot | VTable: 0x244ffc8 (121 virtual slots) | type_info 0x2450390 | sizeof: 0x20 (32 bytes)
// C++ name: PlantIntensiveCarrot
// Inheritance (RTTI primary bases): PlantIntensiveCarrot -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantIntensiveCarrot : public PlantFramework {
public:
    // Member Fields (3 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint64_t m_plantTypeToRevive; // +0x10 (PlantIntensiveCarrot :: RtWeakPtr<PlantType>)
    uint64_t m_plantBeingRevived; // +0x18 (PlantIntensiveCarrot :: RtWeakPtr<Plant>)

    // vtable[0] @ 0xe44a18 (104 bytes, 26 instructions)
    // strings: ["PlantIntensiveCarrot"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586458));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586458) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantIntensiveCarrot", call_1_2, &PlantIntensiveCarrot_construct_0xe44a80);
            PlantIntensiveCarrot_registerClass_0xe44b08();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586458));
        }
        return x0;
        // 0xe44a18..0xe44a80: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe44bd4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe44bd4..0xe44bdc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1014bf8 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantIntensiveCarrot;
        RtWeakPtr_Reset_0x14d9154(&this->m_plantBeingRevived);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1014bf8..0x1014c3c: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1014c3c (76 bytes, 19 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantIntensiveCarrot;
        RtWeakPtr_Reset_0x14d9154(&this->m_plantBeingRevived);
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1014c3c..0x1014c88: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe44f78 (960 bytes, 240 instructions)
    // strings: ["IntensiveCarrotRevivalSubsystem","onAnimStoppedCallback"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        auto call_0_1 = sub_127323c(this->m_plant);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            if (*(int64_t*)(&g_data_0x2586448) == 0) {
                auto call_2_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x23) + 0x448) = call_2_1;
                auto call_2_2 = GameSubSystem_getRtClass_0xd84eec();
                call_2_1->vfunc_8("IntensiveCarrotRevivalSubsystem", call_2_2, &IntensiveCarrotRevivalSubsystem_construct_0xe42084);
                IntensiveCarrotRevivalSubsystem_registerClass_0xe420c4();
            }
            auto call_3_1 = sub_aab864(x20);
            x20 = (int64_t)(call_3_1);
            if (x20 != 0) {
                x2 = (int64_t)(this->m_plant->m_column);
                x3 = (int64_t)(this->m_plant->m_row);
                if ((uint64_t)(((int32_t)(x2))) <= (uint64_t)(8)) {
                    if ((uint64_t)(((int32_t)x3)) <= (uint64_t)(4)) {
                        auto v6_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x10)) + (((int32_t)(x2)) * 24)) + (((int32_t)(x3)) << 3));
                        RtWeakPtr_InitNull_0x14d90dc(&local_18);
                        auto call_6_3 = sub_5ab660(v6_1, &local_18);
                        RtWeakPtr_Reset_0x14d9154(&local_18);
                        if ((((int32_t)(((int32_t)(call_6_3)))) & 1) == 0) goto loc_e4509c;
                    }
                }
                local_18 = 0;
                local_20 = 0;
                sub_86f2ec(&local_18, 1);
                x0 = (int64_t)(local_18);
                if (x0 == 0) goto loc_e4524c;
                local_20 = (int64_t)(x0);
                auto call_9_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_9_1);
                goto loc_e4524c;
            }
            loc_e45194:
            PlantAnimRig* props_19_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_thisPtr);
            sub_14d90fc(&local_8, sp);
            std::string sso_18 = "onAnimStoppedCallback";
            sub_6fdddc(&local_30, &local_8, &sso_18);
            props_19_1->vfunc_34(&local_30);
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            RtWeakPtr_Reset_0x14d9154(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            auto call_23_2 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_23_2);
        }
        loc_e4524c:
        return x0;
        loc_e4509c:
        x8 = (int64_t)(this->m_plant->m_column);
        x9 = (int64_t)(this->m_plant);
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(8)) {
            x9 = (int64_t)(*(int32_t*)((char*)(x9) + 0xb8));
            if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(5)) {
                RtWeakPtr_InitNull_0x14d90dc(&local_10);
                RtWeakPtr_CopyAssign_0x14d920c(&local_10, (*(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x10)) + (x8 * 24)) + (((int32_t)(x9)) << 3)));
                x20 = (int64_t)(&local_10);
                goto loc_e450f4;
            }
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        x20 = (int64_t)(&local_10);
        loc_e450f4:
        sub_14d90fc(&local_18, x20);
        sub_14d91c8(&this->m_plantTypeToRevive, &local_18);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        RtWeakPtr_Reset_0x14d9154(x20);
        x23 = (int64_t)(this->m_plant);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plantTypeToRevive);
        auto call_18_2 = sub_c6cd8c(x20, -1, -1, 0);
        *(int32_t*)((char*)(x23) + 0x140) = ((int32_t)(*(int32_t*)((char*)(call_18_2) + 0x94)));
        goto loc_e45194;
        // 0xe44f78..0xe45338: 240 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 45 basic blocks (7 unwind)
    }

    // vtable[40] @ 0x1014c88 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1014c88..0x1014c90: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[60] @ 0x1014c90 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1014c90..0x1014c98: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[61] @ 0x1014c98 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_61(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1014c98..0x1014ca0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[81] @ 0x1014ca0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1014ca0..0x1014ca4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe45338 (108 bytes, 27 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "use_action", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_e4538c;
        }
        x0 = 0;
        loc_e45398:
        return x0;
        loc_e4538c:
        sub_e453a4(this);
        x0 = 1;
        goto loc_e45398;
        // 0xe45338..0xe453a4: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[87] @ 0x1014ca4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1014ca4..0x1014cac: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[96] @ 0xe45504 (192 bytes, 48 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_96(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(0x256a0e8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(0x256a0e8)) >> 1) : *(int64_t*)((char*)(0x256a0e8) + 0x8));
        x0 = (int64_t)(this);
        x2 = (int64_t)(v0_1);
        x8 = (int64_t)(arg1);
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x10 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x11 = 0x256a0e8;
        x12 = (int64_t)(*(uint8_t*)(0x256a0e8));
        if (x2 == v0_2) {
            x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x8) + 0x10) : (x8 + 1)));
            x1 = (int64_t)((((((int32_t)x12) & 1) != 0) ? *(int64_t*)((char*)(x11) + 0x10) : (x11 + 1)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_e455b4;
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((-x10));
                do {
                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) {
                        loc_e455a8:
                        return x0;
                    }
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x9 != 0);
                goto loc_e455b4;
            }
            if (x2 == 0) goto loc_e455b4;
            auto call_8_1 = memcmp@plt();
            x0 = (int64_t)(call_8_1);
            if (((int32_t)(x0)) == 0) goto loc_e455b4;
        }
        goto loc_e455a8;
        loc_e455b4:
        return sub_e455c4(this);
        // 0xe45504..0xe455c4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xe449b0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantIntensiveCarrot_getRtClass_0xe449b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586458));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586458) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantIntensiveCarrot", call_1_2, &PlantIntensiveCarrot_construct_0xe44a80);
            PlantIntensiveCarrot_registerClass_0xe44b08();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586458));
        }
        return x0;
        // 0xe449b0..0xe44a18: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe44a80 (136 bytes, 34 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto PlantIntensiveCarrot_construct_0xe44a80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(32);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantIntensiveCarrot;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 16));
        RtWeakPtr_InitNull_0x14d90dc((call_0_1 + 24));
        return call_0_1;
        // 0xe44a80..0xe44b08: 34 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (3 unwind)
    }

    // helper @ 0xe44b08 (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantIntensiveCarrot_registerClass_0xe44b08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantIntensiveCarrot";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantIntensiveCarrot_buildSymbols_0xe44bdc, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe44b08..0xe44bd4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe44bdc (924 bytes, 231 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto PlantIntensiveCarrot_buildSymbols_0xe44bdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x23 = 0;
        int64_t local_30 = 0, local_40 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586458));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x458) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantIntensiveCarrot", call_1_2, &PlantIntensiveCarrot_construct_0xe44a80);
            PlantIntensiveCarrot_registerClass_0xe44b08();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x458));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x458));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x458) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantIntensiveCarrot", call_3_2, &PlantIntensiveCarrot_construct_0xe44a80);
            PlantIntensiveCarrot_registerClass_0xe44b08();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x458));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_30 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(&sso_30);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        std::string sso_18 = "m_plantTypeToRevive";
        std::string sso_0 = "RtWeakPtr<PlantType>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_6_3 = sub_161b22c(arg0, &local_30);
        auto vcall_6_4 = arg0->vfunc_10(3, call_6_3, 0);
        x21 = (int64_t)(vcall_6_4);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 16, x21);
        sso_18 = "m_plantBeingRevived";
        sso_0 = "RtWeakPtr<Plant>";
        sub_161b388(sp, /* sret_x8= */ &local_30);
        auto call_12_2 = sub_161b22c(arg0, &local_30);
        auto vcall_12_3 = arg0->vfunc_10(3, call_12_2, 0);
        x21 = (int64_t)(vcall_12_3);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x68));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto vcall_14_1 = ((auto(*)(...))(x23))(arg0, arg1, &sso_18, 24, x21);
        x0 = (int64_t)(vcall_14_1);
        return x0;
        // 0xe44bdc..0xe44f78: 231 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0xe453a4 (352 bytes, 88 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e453a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        this->m_plant->m_multiPlantGridLayer = 4;
        x8 = (int64_t)(this->m_plant);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x256ad20));
        if (x20 == 0) {
            operator_new@plt(8);
            sub_9b9a50();
            x8 = (int64_t)(this->m_plant);
            x20 = (int64_t)(*(int64_t*)((char*)(x21) + 0xd20));
        }
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, &this->m_plantTypeToRevive);
        auto call_2_3 = sub_9bb1e0(x20, ((int32_t)(*(int32_t*)((char*)(x8) + 0xbc))), ((int32_t)(*(int32_t*)((char*)(x8) + 0xb8))), &local_8, 0x2513080);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        IntensiveCarrotProps* props_2_5 = Get_IntensiveCarrotProps_0xe45824(this);
        sub_1271a2c(call_2_3, props_2_5->NewPlantFadeInTime);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_2_3 + 8));
        sub_14d90fc(&local_10, sp);
        sub_14d91c8(&this->m_plantBeingRevived, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_2_12 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_12);
        return x0;
        // 0xe453a4..0xe45504: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (2 unwind)
    }

    // helper @ 0xe455c4 (608 bytes, 152 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e455c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        sub_1273244(this->m_plant, 0x800000000, 0);
        auto call_0_2 = sub_5d8abc(&this->m_plantBeingRevived);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(&this->m_plantBeingRevived);
        x20 = (int64_t)(this);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x19);
            auto call_5_2 = sub_5d8abc((x21 + 8));
            x0 = (int64_t)(call_5_2);
            if (((x0) & 1) != 0) {
                Get_IntensiveCarrotProps_0xe45824(this);
                x21 = (int64_t)(call_6_2);
                x20 = (int64_t)RtWeakPtr_Resolve(x19);
                auto call_10_2 = sub_12714b0(x21);
                auto call_10_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_3, x19, /* sret_x8= */ sp);
                auto call_10_5 = RtWeakPtr_IsNull_0x14d926c(sp);
                int64_t prev_x20_10 = x20;
                x20 = (int64_t)(((int32_t)(call_10_2)));
                x21 = (int64_t)(call_10_3);
                s8 = (float)(*(float*)((char*)(prev_x20_10) + 0x1c4));
                if (((call_10_5) & 1) == 0) {
                    auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_11_1)));
                    x0 = (int64_t)(call_11_2);
                    if (x0 != 0) {
                        auto call_12_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x21 = (int64_t)(call_12_1);
                        goto loc_e45728;
                    }
                }
                x21 = 0;
                loc_e45728:
                RtWeakPtr_Reset_0x14d9154(sp, ((float)((int32_t)x20)));
                sub_1279688(x21, (s8 * ((float)((int32_t)x20))));
                auto call_14_3 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_LookupHandle_0x14f39cc(call_14_3, x19, /* sret_x8= */ sp);
                auto call_14_5 = RtWeakPtr_IsNull_0x14d926c(sp);
                int64_t prev_x20_14 = x20;
                x20 = (int64_t)(call_14_3);
                s8 = (float)((s8 * ((float)((int32_t)prev_x20_14))));
                if (((call_14_5) & 1) == 0) {
                    auto call_15_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_15_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_15_1)));
                    x0 = (int64_t)(call_15_2);
                    if (x0 != 0) {
                        auto call_16_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x20 = (int64_t)(call_16_1);
                        goto loc_e45790;
                    }
                }
                x20 = 0;
                loc_e45790:
                RtWeakPtr_Reset_0x14d9154(sp);
                sub_12716e4(x20, d8);
                sub_14d90e4(sp, 0);
                sub_14d91c8(x19, sp);
                auto call_18_5 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_18_5);
            }
        }
        return x0;
        // 0xe455c4..0xe45824: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (7 unwind)
    }

    // helper @ 0xe45824 (348 bytes, 87 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto Get_IntensiveCarrotProps_0xe45824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(arg0) + 0x8) + 312));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<IntensiveCarrotProps>((void*)(x19));
        }
        return x19;
        // 0xe45824..0xe45980: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x12714b0 (76 bytes, 19 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12714b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        auto vcall_0_1 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x80)))->vfunc_29(*(int32_t*)((char*)(arg0) + 0x12c), *(int32_t*)((char*)(arg0) + 0x130), *(int32_t*)((char*)(arg0) + 0x134));
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0xa8), ((float)((int32_t)(((int32_t)(vcall_0_1)))))); // 0x12714ec
        auto v0_2 = ((*(float*)((char*)(arg0) + 0xa8) > ((float)((int32_t)(((int32_t)(vcall_0_1)))))) ? ((int32_t)(((int32_t)(*(float*)((char*)(arg0) + 0xa8))))) : ((int32_t)(vcall_0_1)));
        return v0_2;
        // 0x12714b0..0x12714fc: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12716e4 (8 bytes, 2 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_12716e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xa8) = farg0;
        return;
        // 0x12716e4..0x12716ec: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1271a2c (120 bytes, 30 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1271a2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        *(float*)((char*)(arg0) + 0xdc) = farg0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)TimeMgr::GetInstance();
        *(float*)((char*)(arg0) + 0xe0) = (((TimeMgr*)(x20))->m_curTime + farg0);
        return (((TimeMgr*)(x20))->m_curTime + farg0);
        // 0x1271a2c..0x1271aa4: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1279688 (8 bytes, 2 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_126e0c0-12a8b50.asm | functions_cpp/libPVZ2_126e0c0-12a8b50.cpp
    static auto sub_1279688(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(float*)((char*)(arg0) + 0xa4) = farg0;
        return;
        // 0x1279688..0x1279690: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x244ffc8) ---
    //   [0] 0xe44a18  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe44bd4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1014bf8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1014c3c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe44f78  own implementation (rendered above); introduced by PlantFramework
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
    //   [40] 0x1014c88  own implementation (rendered above); introduced by PlantFramework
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
    //   [60] 0x1014c90  own implementation (rendered above); introduced by PlantFramework
    //   [61] 0x1014c98  own implementation (rendered above); introduced by PlantFramework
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
    //   [81] 0x1014ca0  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0x7c8e58  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0x7ca070  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [86] 0xe45338  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0x1014ca4  own implementation (rendered above); introduced by PlantFramework
    //   [88] 0x7ca088  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [89] 0x7ca090  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [90] 0x7ca0d4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [91] 0x7c8d14  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [92] 0x7ca0dc  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [93] 0x7ca0e0  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [94] 0x7ca0e4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [95] 0x7ca0e8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [96] 0xe45504  own implementation (rendered above); introduced by PlantFramework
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
