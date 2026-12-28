// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantGarlic | VTable: 0x244f488 (121 virtual slots) | type_info 0x244f850 | sizeof: 0x18 (24 bytes)
// C++ name: PlantGarlic
// Inheritance (RTTI primary bases): PlantGarlic -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantGarlic : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    float m_timeToStartGas; // +0x10 (PlantGarlic :: float)

    // vtable[0] @ 0xe3a308 (104 bytes, 26 instructions)
    // strings: ["PlantGarlic"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586408));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586408) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantGarlic", call_1_2, &PlantGarlic_construct_0xe3a370);
            PlantGarlic_registerClass_0xe3a3c0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586408));
        }
        return x0;
        // 0xe3a308..0xe3a370: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe3a488 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe3a488..0xe3a490: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1014788 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1014788..0x10147ac: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe3a684 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->m_timeToStartGas = std::bit_cast<float>((int32_t)(0x7f7fffff));
        return;
        // 0xe3a684..0xe3a690: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[38] @ 0xe3b3fc (132 bytes, 33 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_38(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x20 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        nzcv = arm64_fcmp_nzcv(((TimeMgr*)(x20))->m_curTime, this->m_timeToStartGas); // 0xe3b450
        if (((TimeMgr*)(x20))->m_curTime >= this->m_timeToStartGas) {
            sub_e3b480(this);
            auto call_3_2 = sub_e3b6bc(this);
            this->m_timeToStartGas = std::bit_cast<float>((int32_t)(0x7f7fffff));
            x0 = (int64_t)(call_3_2);
        }
        return x0;
        // 0xe3b3fc..0xe3b480: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xe3a690 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xe3a690..0xe3a698: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe3b7d0 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        x20 = (int64_t)TimeMgr::GetInstance();
        GarlicStateInfo* props_2_1 = Get_GarlicStateInfo_0xe3adf8(this);
        this->m_timeToStartGas = (((TimeMgr*)(x20))->m_curTime + *(float*)((char*)(props_2_1) + 0x298));
        return props_2_1;
        // 0xe3b7d0..0xe3b850: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[62] @ 0xe3a698 (364 bytes, 91 instructions)
    // strings: ["GarlicSubsystem"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_62(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x22 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        } else {
            x22 = 0;
        }
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
        if (*(int64_t*)(&g_data_0x2586418) == 0) {
            auto call_4_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x418) = call_4_1;
            auto call_4_2 = GameSubSystem_getRtClass_0xd84eec();
            call_4_1->vfunc_8("GarlicSubsystem", call_4_2, &GarlicSubsystem_construct_0xe3c1d4);
            GarlicSubsystem_registerClass_0xe3c214();
        }
        auto call_5_1 = sub_aab864(x19);
        x19 = (int64_t)(call_5_1);
        if (x22 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (x22 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            auto call_6_5 = sub_e3a804(x19, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if ((((int32_t)(((int32_t)(call_6_5)))) & 1) != 0) {
                x0 = 0;
                goto loc_e3a7ac;
            }
        }
        x0 = 1;
        loc_e3a7ac:
        return x0;
        // 0xe3a698..0xe3a804: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (2 unwind)
    }

    // vtable[77] @ 0xe3a8d8 (596 bytes, 149 instructions)
    // strings: ["GarlicSubsystem"]
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_18 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_e3ab2c(this, *(int64_t*)(arg1));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)(this);
        x22 = (int64_t)(*(int64_t*)(arg1));
        if (((x0) & 1) != 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x12))) & 1) != 0) {
                sub_e3aca0(x0, x22, /* sret_x8= */ &local_8);
                GarlicStateInfo* props_2_2 = Get_GarlicStateInfo_0xe3adf8(this);
                *(__int128*)(&local_18) = *(__int128*)((props_2_2 + 456));
                x21 = (int64_t)(props_2_2);
                if (((char*)(&local_8) + 16) != (x21 + 456)) {
                    auto v3_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1e0))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x1f0) : ((x21 + 480) + 1));
                    auto v3_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1e0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x1e0)) >> 1) : *(int64_t*)((char*)(x21) + 0x1e8));
                    sub_5afa28(((char*)(&local_8) + 40), v3_1, v3_2);
                    auto v3_4 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1f8))) & 1) == 0) ? (x21 + 505) : *(int64_t*)((char*)(x21) + 0x208));
                    auto v3_5 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1f8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x1f8)) >> 1) : *(int64_t*)((char*)(x21) + 0x200));
                    sub_5afa28(((char*)(&local_8) + 64), v3_4, v3_5);
                    auto v3_7 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x210))) & 1) == 0) ? (x21 + 529) : *(int64_t*)((char*)(x21) + 0x220));
                    auto v3_8 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x210))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x210)) >> 1) : *(int64_t*)((char*)(x21) + 0x218));
                    sub_5afa28(((char*)(&local_8) + 88), v3_7, v3_8);
                }
                x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
                if (*(int64_t*)(&g_data_0x2586418) == 0) {
                    auto call_5_1 = RtClass_construct_0x163a068();
                    *(int64_t*)((char*)(x24) + 0x418) = call_5_1;
                    auto call_5_2 = GameSubSystem_getRtClass_0xd84eec();
                    call_5_1->vfunc_8("GarlicSubsystem", call_5_2, &GarlicSubsystem_construct_0xe3c1d4);
                    GarlicSubsystem_registerClass_0xe3c214();
                }
                auto call_6_1 = sub_aab864(x21);
                sub_e3af54(call_6_1, &local_8);
                if (((local_60) & 1) != 0) goto loc_e3aaac;
                if (((local_48) & 1) != 0) goto loc_e3aabc;
                loc_e3aa5c: // loop header
                if (((local_30) & 1) != 0) {
                    loc_e3aa64: // loop header
                    operator_delete@plt(local_40);
                }
                loc_e3aa6c: // loop header
                RtWeakPtr_Reset_0x14d9154(&local_8);
            }
        }
        auto call_11_1 = sub_7ca164(sret_x8, arg1);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_e3aaac:
        operator_delete@plt(local_70);
        if (((local_48) & 1) == 0) goto loc_e3aa5c;
        loc_e3aabc:
        operator_delete@plt(local_58);
        if (((local_30) & 1) != 0) goto loc_e3aa64;
        goto loc_e3aa6c;
        // 0xe3a8d8..0xe3ab2c: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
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

    // helper @ 0xc4ceb4 (20 bytes, 5 instructions, role=helper_d3, classCallers=8)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4ceb4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0xb0))) | 1))) == 11);
        // 0xc4ceb4..0xc4cec8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xe3a2a0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantGarlic_getRtClass_0xe3a2a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586408));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586408) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantGarlic", call_1_2, &PlantGarlic_construct_0xe3a370);
            PlantGarlic_registerClass_0xe3a3c0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586408));
        }
        return x0;
        // 0xe3a2a0..0xe3a308: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xe3a370 (80 bytes, 20 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto PlantGarlic_construct_0xe3a370(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_PlantGarlic;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0xe3a370..0xe3a3c0: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0xe3a3c0 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantGarlic_registerClass_0xe3a3c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantGarlic";
                auto vcall_2_1 = x0->vfunc_5(sp, &PlantGarlic_buildSymbols_0xe3a490, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe3a3c0..0xe3a488: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe3a490 (500 bytes, 125 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto PlantGarlic_buildSymbols_0xe3a490(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586408));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586408) = call_1_1;
            auto call_1_2 = PlantFramework_getRtClass_0x7c6f38();
            call_1_1->vfunc_8("PlantGarlic", call_1_2, &PlantGarlic_construct_0xe3a370);
            PlantGarlic_registerClass_0xe3a3c0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586408));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2586408));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2586408) = call_3_1;
            auto call_3_2 = PlantFramework_getRtClass_0x7c6f38();
            call_3_1->vfunc_8("PlantGarlic", call_3_2, &PlantGarlic_construct_0xe3a370);
            PlantGarlic_registerClass_0xe3a3c0();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2586408));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "PlantFramework";
        auto vcall_4_1 = arg0->vfunc_11(sp);
        auto vcall_4_2 = vcall_4_1->vfunc_13();
        x21 = (int64_t)(vcall_4_2);
        arg0->vfunc_12(arg1, x21, 0);
        sso_0 = "m_timeToStartGas";
        auto vcall_6_2 = arg0->vfunc_7(8, 4);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 16, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        return x0;
        // 0xe3a490..0xe3a684: 125 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xe3a804 (212 bytes, 53 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e3a804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x18)) {
            do {
                auto call_1_1 = sub_5ab660(sp, x20);
                if (((call_1_1) & 1) != 0) goto loc_e3a8a0;
                x20 = (int64_t)((x20 + 128));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x18));
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        do {
            x8 = 0;
            loc_e3a878: // loop header
            return ((int32_t)x8);
            loc_e3a8a0:
            RtWeakPtr_Reset_0x14d9154(sp);
        } while (x20 == 0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x20) + 0x7c))) != 0));
        goto loc_e3a878;
        // 0xe3a804..0xe3a8d8: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xe3ab2c (372 bytes, 93 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e3ab2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                GarlicStateInfo* props_2_1 = Get_GarlicStateInfo_0xe3adf8(this);
                auto call_2_2 = sub_1365acc((props_2_1 + 672), arg1);
                if (((call_2_2) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg1 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
                    auto call_3_5 = sub_e3b088(&local_20);
                    if (((call_3_5) & 1) == 0) goto loc_e3ac1c;
                    std::string sso_0 = "GarlicEat Absolute";
                    auto call_4_1 = sub_c4677c(arg1, this->m_plant, sp);
                    x19 = (int64_t)((((int32_t)(call_4_1)) ^ 1));
                    if (((local_0) & 1) == 0) goto loc_e3ac20;
                    operator_delete@plt(local_10);
                    goto loc_e3ac20;
                }
            }
            x19 = 0;
        }
        loc_e3ac30:
        return (((int32_t)x19) & 1);
        loc_e3ac1c:
        x19 = 0;
        loc_e3ac20:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        goto loc_e3ac30;
        // 0xe3ab2c..0xe3aca0: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0xe3aca0 (344 bytes, 86 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e3aca0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        *(int32_t*)((char*)(sret_x8) + 0x8) = 0;
        memset@plt((sret_x8 + 40), 0, 72);
        *(uint8_t*)((char*)(sret_x8) + 0x70) = 1;
        *(int64_t*)((char*)(sret_x8) + 0x78) = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8(sret_x8, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_8 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg1) + 0x1c) + -160.0f) / 76.0f)))));
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0xe3aca0..0xe3adf8: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe3adf8 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto Get_GarlicStateInfo_0xe3adf8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<GarlicProps>((void*)(x19));
        }
        return x19;
        // 0xe3adf8..0xe3af54: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe3af54 (308 bytes, 77 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e3af54(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg1, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x21 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x21 = (int64_t)(call_2_1);
                goto loc_e3afc8;
            }
        }
        x21 = 0;
        loc_e3afc8:
        RtWeakPtr_Reset_0x14d9154(sp);
        auto call_4_2 = sub_e3cca4(arg0, x21);
        x0 = (int64_t)(call_4_2);
        if (((x0) & 1) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            if (x21 != *(int64_t*)((char*)(arg0) + 0x20)) {
                RtWeakPtr_InitNull_0x14d90dc(x21);
                RtWeakPtr_CopyAssign_0x14d920c(x21, arg1);
                *(int32_t*)((char*)(x21) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
                auto call_6_3 = sub_102ad9c((x21 + 16), (arg1 + 16));
                *(int64_t*)((char*)(x21) + 0x78) = *(int64_t*)((char*)(arg1) + 0x78);
                *(int64_t*)((char*)(arg0) + 0x18) = (*(int64_t*)((char*)(arg0) + 0x18) + 128);
                x0 = (int64_t)(call_6_3);
            } else {
                auto call_7_1 = sub_103498c((arg0 + 16), arg1);
                x0 = (int64_t)(call_7_1);
            }
        }
        return x0;
        // 0xe3af54..0xe3b088: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xe3b088 (488 bytes, 122 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e3b088(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_5d8abc(arg0);
        x19 = (int64_t)(arg0);
        if (((call_0_1) & 1) != 0) {
            x20 = (int64_t)RtWeakPtr_Resolve(arg0);
            auto call_5_2 = sub_c3e204(x20);
            if (((call_5_2) & 1) == 0) {
                x20 = (int64_t)RtWeakPtr_Resolve(arg0);
                auto call_10_2 = sub_c4ceb4(x20);
                if (((call_10_2) & 1) == 0) {
                    x20 = (int64_t)RtWeakPtr_Resolve(arg0);
                    auto vcall_15_2 = x20->vfunc_100();
                    if (((vcall_15_2) & 1) != 0) {
                        RtWeakPtr_InitNull_0x14d90dc(&local_8);
                        RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg0);
                        auto call_16_3 = sub_e3db6c(&local_8);
                        RtWeakPtr_Reset_0x14d9154(&local_8);
                        x19 = (int64_t)((((int32_t)(call_16_3)) ^ 1));
                        goto loc_e3b20c;
                    }
                }
            }
        }
        x19 = 0;
        loc_e3b20c:
        return (((int32_t)x19) & 1);
        // 0xe3b088..0xe3b270: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (6 unwind)
    }

    // helper @ 0xe3b270 (396 bytes, 99 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    static auto sub_e3b270(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (x19 != 0) {
            auto call_1_1 = Zombie_getRtClass_0xc36fe4();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            if (((vcall_1_2) & 1) != 0) {
                GarlicStateInfo* props_2_1 = Get_GarlicStateInfo_0xe3adf8(arg0);
                auto call_2_2 = sub_1365acc((props_2_1 + 712), arg1);
                if (((call_2_2) & 1) != 0) {
                    RtWeakPtr_InitNull_0x14d90dc(&local_18);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_18, (arg1 + 8));
                    RtWeakPtr_InitNull_0x14d90dc(&local_20);
                    RtWeakPtr_CopyAssign_0x14d920c(&local_20, &local_18);
                    auto call_3_5 = sub_e3b088(&local_20);
                    if (((call_3_5) & 1) == 0) goto loc_e3b374;
                    local_0 = 0;
                    local_10 = 0;
                    auto call_4_1 = operator_new@plt(32);
                    local_10 = (int64_t)(call_4_1);
                    *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                    *(int64_t*)((char*)(call_4_1) + 0x10) = *(int64_t*)((char*)("GarlicPlantfood Absolute") + 0x10);
                    *(__int128*)(call_4_1) = *(__int128*)("GarlicPlantfood Absolute");
                    *(uint8_t*)((char*)(call_4_1) + 0x18) = 0;
                    auto call_4_2 = sub_c4677c(arg1, *(int64_t*)((char*)(arg0) + 0x8), sp);
                    x19 = (int64_t)((((int32_t)(call_4_2)) ^ 1));
                    if (((local_0) & 1) == 0) goto loc_e3b378;
                    operator_delete@plt(local_10);
                    goto loc_e3b378;
                }
            }
            x19 = 0;
        }
        loc_e3b388:
        return (((int32_t)x19) & 1);
        loc_e3b374:
        x19 = 0;
        loc_e3b378:
        RtWeakPtr_Reset_0x14d9154(&local_20);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        goto loc_e3b388;
        // 0xe3b270..0xe3b3fc: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xe3b480 (572 bytes, 143 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e00cac-0e3b6bc.asm | functions_cpp/libPVZ2_0e00cac-0e3b6bc.cpp
    auto sub_e3b480(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        float s8 = 0.0f, s9 = 0.0f, s10 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_4 = 0;
        auto call_0_1 = Effect_PopAnim_getRtClass_0x1230edc(this);
        sub_aa1efc(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8), call_0_1);
        auto call_0_3 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_3);
        *(int32_t*)((char*)(call_0_3) + 0x20) = 0x4b434154;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_0_3) = *(__int128*)("POPANIM_EFFECTS_CHILIBEAN_GAS_ATTACK");
        *(__int128*)((char*)(call_0_3) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_CHILIBEAN_GAS_ATTACK") + 0x10);
        *(uint8_t*)((char*)(call_0_3) + 0x24) = 0;
        sub_105cef0(sp, /* sret_x8= */ &local_18);
        x21 = (int64_t)(call_0_5);
        s8 = (float)(this->m_plant->m_position);
        s9 = (float)(this->m_plant->m_position_mY);
        s10 = (float)(this->m_plant->m_position_mZ);
        x19 = (int64_t)RtWeakPtr_Resolve(&local_18);
        sub_123251c(x19, x21, 0);
        RtWeakPtr_Reset_0x14d9154(&local_18);
        s9 = (float)((s9 - s10));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(float*)(&local_0) = (s8 + -65.0f);
        *(float*)(&local_4) = (s9 + -125.0f);
        sub_ac46dc(x19, sp, -1);
        auto vcall_6_2 = ((RtObject*)(this->m_plant))->vfunc_44();
        *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)((((int32_t)(vcall_6_2)) + 1)));
        std::string sso_0 = "animation";
        auto call_6_3 = sub_1232824(x19, sp, 0);
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0xe3b480..0xe3b6bc: 143 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // helper @ 0xe3b6bc (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    auto sub_e3b6bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_18 = (int64_t)(((int32_t)(((int32_t)floorf(((this->m_plant->m_position + -200.0f) * 0.015625f))))));
        *(double*)(&local_20) = 2.1219957954e-314;
        sub_86f180(sp, 2, &local_18, 2.1219957954e-314, ((this->m_plant->m_position_mY + -160.0f) / 76.0f), this->m_plant->m_position, this->m_plant->m_position_mY);
        x0 = (int64_t)(local_0);
        if (local_8 != x0) {
            x21 = 0;
            do {
                sub_e3b850(this, *(int64_t*)((char*)(x0) + (x21 << 3)));
                x0 = (int64_t)(local_0);
                x21 = (int64_t)((x21 + 1));
            } while ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x21));
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_4_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xe3b6bc..0xe3b7d0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xe3b850 (560 bytes, 140 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3b850(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_18 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_8 = 0;
        auto call_0_1 = sub_e3b270(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) != 0) {
            sub_e3aca0(x0, arg1, /* sret_x8= */ &local_8);
            GarlicStateInfo* props_1_2 = Get_GarlicStateInfo_0xe3adf8(arg0);
            *(__int128*)(&local_18) = *(__int128*)((char*)(props_1_2) + 0x230);
            x19 = (int64_t)(props_1_2);
            if (((char*)(&local_8) + 16) != (x19 + 560)) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x248))) & 1) != 0) ? *(int64_t*)((char*)(x19) + 0x258) : ((x19 + 584) + 1));
                auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x248))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x19) + 0x248)) >> 1) : *(int64_t*)((char*)(x19) + 0x250));
                sub_5afa28(((char*)(&local_8) + 40), v2_1, v2_2);
                auto v2_4 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x260))) & 1) == 0) ? (x19 + 609) : *(int64_t*)((char*)(x19) + 0x270));
                auto v2_5 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x260))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x19) + 0x260)) >> 1) : *(int64_t*)((char*)(x19) + 0x268));
                sub_5afa28(((char*)(&local_8) + 64), v2_4, v2_5);
                auto v2_7 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x278))) & 1) == 0) ? (x19 + 633) : *(int64_t*)((char*)(x19) + 0x288));
                auto v2_8 = (((((int32_t)(*(uint8_t*)((char*)(x19) + 0x278))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x19) + 0x278)) >> 1) : *(int64_t*)((char*)(x19) + 0x280));
                sub_5afa28(((char*)(&local_8) + 88), v2_7, v2_8);
            }
            x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2593760)) + 0x9a8));
            if (*(int64_t*)(&g_data_0x2586418) == 0) {
                auto call_4_1 = RtClass_construct_0x163a068();
                *(int64_t*)((char*)(x22) + 0x418) = call_4_1;
                auto call_4_2 = GameSubSystem_getRtClass_0xd84eec();
                call_4_1->vfunc_8("GarlicSubsystem", call_4_2, &GarlicSubsystem_construct_0xe3c1d4);
                GarlicSubsystem_registerClass_0xe3c214();
            }
            auto call_5_1 = sub_aab864(x19);
            sub_e3af54(call_5_1, &local_8);
            if (((local_60) & 1) != 0) goto loc_e3ba00;
            if (((local_48) & 1) != 0) goto loc_e3ba10;
            loc_e3b9c0: // loop header
            if (((local_30) & 1) != 0) {
                loc_e3b9c8: // loop header
                operator_delete@plt(local_40);
            }
            loc_e3b9d0: // loop header
            auto call_9_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        loc_e3ba00:
        operator_delete@plt(local_70);
        if (((local_48) & 1) == 0) goto loc_e3b9c0;
        loc_e3ba10:
        operator_delete@plt(local_58);
        if (((local_30) & 1) != 0) goto loc_e3b9c8;
        goto loc_e3b9d0;
        // 0xe3b850..0xe3ba80: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0xe3cca4 (272 bytes, 68 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3cca4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_c4d588(arg1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (((call_0_1) & 1) != 0) {
            x19 = 0;
        } else {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(&local_10, &local_8);
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x20 == *(int64_t*)((char*)(arg0) + 0x18)) {
            } else {
                loc_e3cd28:
                auto call_5_1 = sub_5ab660(&local_10, x20);
                if (((call_5_1) & 1) == 0) goto loc_e3cd18;
                goto loc_e3cd40;
            }
            loc_e3cd3c:
            x20 = 0;
            loc_e3cd40:
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x19 = (int64_t)((x20 == 0));
        }
        return ((int32_t)x19);
        loc_e3cd18: // loop header
        x20 = (int64_t)((x20 + 128));
        if (x20 == *(int64_t*)((char*)(x19) + 0x18)) goto loc_e3cd3c;
        goto loc_e3cd28;
        // 0xe3cca4..0xe3cdb4: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // helper @ 0xe3db6c (512 bytes, 128 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_0e3b6bc-0e76424.asm | functions_cpp/libPVZ2_0e3b6bc-0e76424.cpp
    static auto sub_e3db6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ &local_10);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x20 = (int64_t)(call_2_1);
                goto loc_e3dbdc;
            }
        }
        x20 = 0;
        loc_e3dbdc:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        x20 = (int64_t)RtWeakPtr_Resolve((x20 + 160));
        auto v8_3 = (((((int32_t)(*(uint8_t*)((x20 + 0x8)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x8))) >> 1) : *(int64_t*)((char*)((x20 + 0x8)) + 0x8));
        x8 = (int64_t)((x20 + 0x8));
        x9 = (int64_t)(*(uint8_t*)((x20 + 0x8)));
        if (v8_3 == 7) {
            auto call_9_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x18) : (x8 + 1)), "pharaoh", 7);
            if (((int32_t)(call_9_1)) == 0) goto loc_e3dcc0;
        }
        x0 = 0;
        loc_e3dc9c: // loop header
        return x0;
        loc_e3dcc0:
        x20 = (int64_t)RtWeakPtr_Resolve(arg0);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x19) + 0x80), 0.0f); // 0xe3dd18
        x0 = (int64_t)((*(float*)((char*)(x19) + 0x80) > 0.0f));
        goto loc_e3dc9c;
        // 0xe3db6c..0xe3dd6c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (4 unwind)
    }

    // helper @ 0x102ac08 (236 bytes, 59 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102ac08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)(arg0));
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            do {
                RtWeakPtr_InitNull_0x14d90dc((x24 - 128));
                RtWeakPtr_CopyAssign_0x14d920c((x24 - 128), (x25 - 128));
                *(int32_t*)((char*)(x24) - 0x78) = ((int32_t)(*(int32_t*)((char*)(x25) - 0x78)));
                auto call_2_3 = sub_102ad9c((x24 - 112), (x25 - 112));
                *(int64_t*)((char*)(x24) - 0x8) = *(int64_t*)((char*)(x25) - 0x8);
                *(int64_t*)((char*)(arg1) + 0x8) = (*(int64_t*)((char*)(arg1) + 0x8) - 128);
                x0 = (int64_t)(call_2_3);
                x24 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - 128));
                x25 = (int64_t)((x25 - 128));
            } while (x23 != x25);
            x23 = (int64_t)(*(int64_t*)(arg0));
            goto loc_102ac94;
        }
        x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        loc_102ac94:
        *(int64_t*)(arg0) = x24;
        *(int64_t*)((char*)(arg1) + 0x8) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x10);
        *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x8);
        *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(arg1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x10);
        *(int64_t*)(arg1) = *(int64_t*)((char*)(arg1) + 0x8);
        return x0;
        // 0x102ac08..0x102acf4: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x102acf4 (168 bytes, 42 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102acf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        loc_102ad18:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != x21) {
            *(int64_t*)((char*)(arg0) + 0x10) = (x22 - 128);
            x20 = (int64_t)((x22 - 128));
            if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x28))) & 1) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) != 0) goto loc_102ad58;
                loc_102ad3c: // loop header
                if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x58))) & 1) == 0) goto loc_102ad10;
                goto loc_102ad68;
            }
            operator_delete@plt(*(int64_t*)((char*)(x22) - 0x18));
            if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x40))) & 1) == 0) goto loc_102ad3c;
            loc_102ad58:
            operator_delete@plt(*(int64_t*)((char*)(x22) - 0x30));
            if ((((int32_t)(*(uint8_t*)((char*)(x22) - 0x58))) & 1) == 0) goto loc_102ad10;
            loc_102ad68:
            operator_delete@plt(*(int64_t*)((char*)(x22) - 0x48));
            goto loc_102ad10;
        }
        x0 = (int64_t)(*(int64_t*)(arg0));
        if (x0 != 0) {
            return operator_delete@plt(x0);
        }
        return x0;
        loc_102ad10: // loop header
        RtWeakPtr_Reset_0x14d9154(x20);
        goto loc_102ad18;
        // 0x102acf4..0x102ad9c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x102ad9c (596 bytes, 149 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_102ad9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((arg1 + 0x18));
        x21 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_102af8c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((arg0 + 0x1));
                if (x22 != 0) goto loc_102ae44;
                goto loc_102ae54;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x22;
            *(int64_t*)((char*)(arg0) + 0x28) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_102ae44:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_102ae54:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_102af94;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_102aed0;
                goto loc_102aee0;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_15_1);
            loc_102aed0:
            auto call_16_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_102aee0:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x23 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x23) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_102af9c;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x23) = ((int32_t)((x24 << 1)));
                x23 = (int64_t)((x23 + 0x1));
                if (x24 != 0) goto loc_102af58;
                goto loc_102af68;
            }
            auto call_24_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x24;
            *(int64_t*)((char*)(arg0) + 0x58) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_24_1);
            loc_102af58:
            auto call_25_1 = memcpy@plt(x23, x25, x24);
            x0 = (int64_t)(call_25_1);
            loc_102af68:
            *(uint8_t*)((char*)(x23) + x24) = 0;
        }
        *(uint8_t*)((char*)(arg0) + 0x60) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x60)));
        return x0;
        loc_102af8c:
        throw_length_error_0x5ac64c(arg0);
        loc_102af94:
        throw_length_error_0x5ac64c(x22);
        loc_102af9c:
        throw_length_error_0x5ac64c(x23);
        // 0x102ad9c..0x102aff0: 149 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // helper @ 0x103498c (436 bytes, 109 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    static auto sub_103498c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0;
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(arg1);
        x24 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 7));
        if (((uint64_t)(x8) >> 57) == 0) {
            bool cond_1 = ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 7)) >= (uint64_t)(0xffffffffffffff));
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)((arg0 + 16));
            x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - prev_x9_1));
            if (!cond_1) {
                local_18 = 0;
                local_20 = (int64_t)(x9);
                x25 = (int64_t)((((uint64_t)(((int64_t)(x10) >> 6)) < (uint64_t)(x8)) ? x8 : ((int64_t)(x10) >> 6)));
                if (x25 == 0) goto loc_1034af0;
                if (((uint64_t)(x25) >> 57) == 0) goto loc_1034a54;
                auto call_4_1 = __cxa_allocate_exception@plt(16);
                std_logic_error_logic_error_ctor@plt(call_4_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                *(int64_t*)(call_4_1) = (vtable_for_St12length_error + 16);
                __cxa_throw@plt(call_4_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
            }
            local_18 = 0;
            local_20 = (int64_t)(x9);
            x25 = 0x1ffffffffffffff;
            loc_1034a54:
            auto call_6_1 = operator_new@plt((x25 << 7));
            x22 = (int64_t)(call_6_1);
            loc_1034a60: // loop header
            RtWeakPtr_InitNull_0x14d90dc((x22 + (x24 << 7)));
            RtWeakPtr_CopyAssign_0x14d920c((x22 + (x24 << 7)), arg1);
            *(int32_t*)((char*)((x22 + (x24 << 7))) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
            sub_102ad9c(((x22 + (x24 << 7)) + 16), (arg1 + 16));
            *(int64_t*)((char*)((x22 + (x24 << 7))) + 0x78) = *(int64_t*)((char*)(arg1) + 0x78);
            local_10 = (int64_t)((local_10 + 128));
            sub_102ac08(arg0, sp);
            auto call_7_5 = sub_102acf4(sp);
            x0 = (int64_t)(call_7_5);
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1034af0:
        x22 = 0;
        goto loc_1034a60;
        // 0x103498c..0x1034b40: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x1365acc (444 bytes, 111 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1365acc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0;
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve((arg1 + 160));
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
                        if (x20 == 0) goto loc_1365c0c;
                        x8 = (int64_t)((x23 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1365c00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1365c0c;
                    }
                    if (x20 == 0) goto loc_1365c0c;
                    auto call_14_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_14_1)) == 0) goto loc_1365c0c;
                }
                loc_1365c00:
                x23 = (int64_t)((x23 + 24));
            } while (x23 != x24);
        }
        loc_1365c0c:
        auto v16_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x24 == x23))) : ((int32_t)((x24 != x23))));
        x19 = (int64_t)(v16_1);
        return ((int32_t)x19);
        // 0x1365acc..0x1365c88: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x244f488) ---
    //   [0] 0xe3a308  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe3a488  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x1014788  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe3a684  own implementation (rendered above); introduced by PlantFramework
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
    //   [38] 0xe3b3fc  own implementation (rendered above); introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe3a690  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe3b7d0  own implementation (rendered above); introduced by PlantFramework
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
    //   [62] 0xe3a698  own implementation (rendered above); introduced by PlantFramework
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
    //   [77] 0xe3a8d8  own implementation (rendered above); introduced by PlantFramework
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
