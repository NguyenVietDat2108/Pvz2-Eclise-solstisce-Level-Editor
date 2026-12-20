// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantStallia | VTable: 0x2458bf8 (121 virtual slots) | type_info 0x2458fc0
// C++ name: PlantStallia
// Inheritance (RTTI primary bases): PlantStallia -> PlantFramework -> Sexy::RtObject
// Output group: plants (RTTI root PlantFramework)
#pragma once
#include "../../arm64_intrinsics.h"

class PlantStallia : public PlantFramework {
public:
    // Member Fields (2 RtClass / accessed offsets):
    Plant* m_plant; // +0x8 (PlantFramework :: Plant*)
    uint8_t u8_10; // +0x10

    // vtable[0] @ 0xe85128 (104 bytes, 26 instructions)
    // strings: ["PlantStallia"]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2586a60));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2586a60) = call_1_1;
            auto call_1_2 = sub_7c6f38();
            call_1_1->vfunc_8("PlantStallia", call_1_2, g_data_0xe85190);
            sub_e851f8();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2586a60));
        }
        return x0;
        // 0xe85128..0xe85190: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xe852c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe852c4..0xe852cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1017130 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStallia;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x1017130..0x1017164: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1017164 (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantStallia;
        RtWeakPtr_Reset_0x14d9154((this + 0x18));
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x1017164..0x10171a0: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0xe854c8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_10 = 0;
        return;
        // 0xe854c8..0xe854d0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0xe854d0 (252 bytes, 63 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this->m_plant);
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x9c))) != 2) {
            if (((int32_t)x8) != 4) goto loc_e85594;
            auto vcall_2_1 = this->vfunc_112(0) /* PlantFramework::vfunc_112 */;
            local_10 = (int64_t)(vcall_2_1);
            this->vfunc_74(0, /* sret_x8= */ &local_18) /* PlantFramework::vfunc_74 */;
            this->vfunc_21(&local_18, 0, &local_10, /* sret_x8= */ &local_8) /* PlantFramework::vfunc_21 */;
            auto call_2_4 = sub_5d8abc(&local_8);
            if (((call_2_4) & 1) != 0) {
                sub_e855cc(this);
            }
            auto call_4_1 = RtWeakPtr_Reset_0x14d9154(&local_8);
            x0 = (int64_t)(call_4_1);
            goto loc_e85594;
        }
        Plant_GetAnimRig_0x783f8c();
        auto call_5_2 = sub_9dc500();
        x0 = (int64_t)(call_5_2);
        if (((x0) & 1) == 0) {
            auto call_6_1 = sub_1273244(this->m_plant, 0x800000000, 0);
            x0 = (int64_t)(call_6_1);
        }
        loc_e85594:
        return x0;
        // 0xe854d0..0xe855cc: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[40] @ 0xe86398 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_40(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 4);
        // 0xe86398..0xe863ac: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[41] @ 0xe863ac (908 bytes, 227 instructions)
    // strings: ["Play_IcebergLettuce_Freeze_PF","POPANIM_EFFECTS_STALLIA_PF_EFFECT","animation"]
    // floats: [0,0.7,1,-206158430208]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_41(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_8 = 0;
        PlantFramework_vfunc_41_0x7c8834(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 5;
        auto call_0_2 = operator_new@plt(32);
        local_40 = (int64_t)(call_0_2);
        *(__int128*)(&local_30) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_2) + 0xd) = *(__int128*)((char*)("Play_IcebergLettuce_Freeze_PF") + 0xd);
        *(__int128*)(call_0_2) = *(__int128*)("Play_IcebergLettuce_Freeze_PF");
        *(uint8_t*)((char*)(call_0_2) + 0x1d) = 0;
        sub_10b0608(this->m_plant, &local_30, 0.0f);
        x20 = (int64_t)(this);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_2_1 = sub_1077370();
        x19 = (int64_t)(call_2_1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586a78), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_e8644c: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2586a90), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_e8666c;
            loc_e8645c: // loop header
            sub_153bb9c(&local_20, g_data_0x2586a68);
            sub_1077780(x19, 1, &local_20, 2, 0.7f);
            sub_153bb9c(&local_10, g_data_0x2586a80);
            sub_1077780(x19, 0, &local_10, 2, 1.0f);
            auto call_4_5 = sub_ce4d8c();
            auto call_4_6 = sub_1230edc();
            auto call_4_7 = sub_aa1efc(call_4_5, call_4_6);
            *(double*)(&local_30) = -206158430208.0 /* rodata 0x1be1268: f32x2={0.0f, -50.0f} */;
            sub_ac4898(call_4_7, this->m_plant, &local_30, 1);
            auto call_4_9 = operator_new@plt(48);
            local_40 = (int64_t)(call_4_9);
            *(uint8_t*)((char*)(call_4_9) + 0x20) = 84;
            *(__int128*)(&local_30) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_4_9) = *(__int128*)("POPANIM_EFFECTS_STALLIA_PF_EFFECT");
            *(__int128*)((char*)(call_4_9) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_STALLIA_PF_EFFECT") + 0x10);
            *(uint8_t*)((char*)(call_4_9) + 0x21) = 0;
            sub_105cef0(&local_30, /* sret_x8= */ &local_8);
            x20 = (int64_t)(call_4_11);
            x19 = (int64_t)RtWeakPtr_Resolve(&local_8);
            sub_123251c(x19, x20, 0);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            sub_12325f8(x19, 1);
            sub_ac5370(x19, 0);
            std::string sso_30 = "animation";
            auto call_10_3 = sub_1232824(x19, &sso_30, 0);
            x0 = (int64_t)(call_10_3);
            return x0;
        }
        auto call_14_1 = __cxa_guard_acquire@plt(g_data_0x2586a78);
        if (((int32_t)(call_14_1)) == 0) goto loc_e8644c;
        sub_153bc20(g_data_0x2586a68, 251, 90, 250, 50);
        __cxa_guard_release@plt(g_data_0x2586a78);
        goto loc_e8644c;
        loc_e8666c:
        auto call_16_1 = __cxa_guard_acquire@plt(g_data_0x2586a90);
        if (((int32_t)(call_16_1)) == 0) goto loc_e8645c;
        sub_153bc20(g_data_0x2586a80, 255, 255, 255, 50);
        __cxa_guard_release@plt(g_data_0x2586a90);
        goto loc_e8645c;
        // 0xe863ac..0xe86738: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // vtable[42] @ 0xe86738 (44 bytes, 11 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_42(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PlantFramework_vfunc_42_0x7c8cc4(this);
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 4;
        return call_0_1;
        // 0xe86738..0xe86764: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[57] @ 0xe85894 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_57(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 7;
        // 0xe85894..0xe8589c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[76] @ 0xe85884 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_76(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(this->u8_10)) == 0);
        // 0xe85884..0xe85894: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[77] @ 0xe86764 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_77(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x22 = 0;
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x12))) & 1) != 0) {
            x22 = (int64_t)(*(int64_t*)(arg1));
            if (x22 != 0) {
                auto call_2_1 = sub_c36fe4();
                auto vcall_2_2 = x22->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    if (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) != 2) {
                        sub_e855cc(this);
                    }
                    *(int64_t*)(sret_x8) = 0;
                    *(int32_t*)((char*)(sret_x8) + 0x8) = 0;
                    return memset@plt((sret_x8 + 16), 0, 108);
                }
            }
        }
        return sub_7ca164(sret_x8, arg1);
        // 0xe86764..0xe8680c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xe856d0 (328 bytes, 82 instructions)
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_18 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0->m_plant) + 0x9c))) == 4) {
            if (arg1 != 0) {
                auto call_2_1 = sub_c36fe4();
                auto vcall_2_2 = arg1->vfunc_4(call_2_1);
                if (((vcall_2_2) & 1) != 0) {
                    *(int32_t*)((char*)(this->m_plant) + 0x9c) = 2;
                    PlantAnimRig* props_3_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    sub_14d90e4(sp, 0);
                    local_8 = 0;
                    local_18 = 0;
                    props_3_1->vfunc_34(sp);
                    if (((local_8) & 1) != 0) {
                        operator_delete@plt(local_18);
                    }
                    RtWeakPtr_Reset_0x14d9154(sp);
                    PlantAnimRig* props_5_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
                    x0 = (int64_t)(props_5_2);
                    if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) == 14) goto loc_e857cc;
                    *(double*)((x0 + 588)) = 7e-323;
                    goto loc_e857cc;
                }
            }
            auto call_7_1 = PlantFramework_vfunc_81_0x7c8e18(this, arg1);
            x0 = (int64_t)(call_7_1);
        }
        loc_e857cc:
        return x0;
        // 0xe856d0..0xe85818: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[83] @ 0xe85818 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_83(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xe85818..0xe85820: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[85] @ 0xe85820 (80 bytes, 20 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_85(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0;
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(this);
        if (arg1 != 0) {
            x0 = 0;
            if (((int32_t)x2) >= 1) {
                if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x8) + 0x8)) + 0x9c))) == 4) {
                    x8->vfunc_81();
                    x0 = 1;
                }
            }
            return x0;
        }
        return 0;
        // 0xe85820..0xe85870: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[86] @ 0xe8591c (1880 bytes, 470 instructions)
    // strings: ["freeze","StalliaProps"]
    // floats: [64,150,0,1,0]
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_86(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_108 = 0, local_14 = 0, local_20 = 0, local_30 = 0, local_34 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_88 = 0, local_a0 = 0, local_b8 = 0, local_d0 = 0, local_d8 = 0, local_f0 = 0, local_f8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(uint8_t*)(arg1));
        if (v0_1 == 6) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), "freeze", 6);
            if (((int32_t)(call_1_1)) == 0) goto loc_e859c4;
        }
        x0 = 0;
        loc_e85990: // loop header
        return x0;
        loc_e859c4:
        this->u8_10 = 1;
        x0 = 1;
        x8 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c));
        if (((int32_t)(x8)) != 5) {
            if (((int32_t)x8) != 2) goto loc_e85990;
            sub_e86074(this, 0, /* sret_x8= */ &local_70);
            RtWeakPtr_InitNull_0x14d90dc(&local_68);
            RtWeakPtr_CopyAssign_0x14d920c(&local_68, &this->m_plant->m_propertySheet);
            auto call_7_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_7_4, &local_68, /* sret_x8= */ &local_48);
            auto call_7_6 = RtWeakPtr_IsNull_0x14d926c(&local_48);
            x20 = (int64_t)(call_7_4);
            if (((call_7_6) & 1) != 0) goto loc_e85ad0;
            auto call_8_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
            auto call_8_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_8_1)));
            x0 = (int64_t)(call_8_2);
            if (x0 == 0) goto loc_e85ad0;
            auto call_9_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
            x20 = (int64_t)(call_9_1);
            goto loc_e85ad4;
        }
        sub_e86074(this, 1, /* sret_x8= */ &local_70);
        this->vfunc_75(1, /* sret_x8= */ &local_20) /* PlantFramework::vfunc_75 */;
        sub_7c96b0(this, &local_70, 2, &local_20, 0);
        if (this != 0) {
            x8 = (int64_t)(local_d8);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                loc_e85e78:
                x0 = (int64_t)(local_d0);
                goto loc_e85e84;
            }
            loc_e85e80:
            x0 = (int64_t)(this);
            loc_e85e84:
            operator_delete@plt(x0);
        }
        loc_e85e8c:
        x0 = (int64_t)(local_b8);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_a0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_88);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = 1;
        goto loc_e85990;
        loc_e85ad0:
        x20 = 0;
        loc_e85ad4:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        RtWeakPtr_Reset_0x14d9154(&local_68);
        sub_7c9958(this, &local_70, 2, 0, *(float*)((char*)(*(int64_t*)((char*)(x20) + 0x98)) + 0x14), *(float*)((char*)(this->m_plant) + 0x18), *(float*)((char*)(this->m_plant) + 0x1c), *(float*)((char*)(this->m_plant) + 0x20));
        RtWeakPtr_InitNull_0x14d90dc(&local_60);
        RtWeakPtr_CopyAssign_0x14d920c(&local_60, &this->m_plant->m_propertySheet);
        auto call_18_6 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_18_6, &local_60, /* sret_x8= */ &local_48);
        auto call_18_8 = RtWeakPtr_IsNull_0x14d926c(&local_48);
        int64_t prev_x20_18 = x20;
        x20 = (int64_t)(call_18_6);
        x22 = (int64_t)(*(int64_t*)((char*)(prev_x20_18) + 0x98));
        if (((call_18_8) & 1) == 0) {
            auto call_19_1 = RtWeakPtr_GetTableId_0x14d9178(&local_48);
            auto call_19_2 = RtObjectIdMgr_GetTable_0x14f31a4(x20, ((int32_t)(call_19_1)));
            x0 = (int64_t)(call_19_2);
            if (x0 != 0) {
                auto call_20_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_48);
                x20 = (int64_t)(call_20_1);
                goto loc_e85b74;
            }
        }
        x20 = 0;
        loc_e85b74:
        RtWeakPtr_Reset_0x14d9154(&local_48);
        StalliaProps* cast_vcall_24_1 = rt_dynamic_cast<StalliaProps>((void*)(x20));
        RtWeakPtr_Reset_0x14d9154(&local_60);
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)cast_vcall_24_1 + 0x1c4), 0.0f); // 0xe85be8
        s8 = (float)(*(float*)((char*)cast_vcall_24_1 + 0x1c4));
        if (s8 > 0.0f) {
            local_48 = 0;
            local_30 = (int64_t)(((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x18))));
            *(float*)(&local_34) = (*(float*)((char*)(this->m_plant) + 0x1c) - *(float*)((char*)(this->m_plant) + 0x20));
            sub_86ee00(&local_48, 2, &local_30, (*(float*)((char*)(x22) + 0x14) * 64.0f), *(float*)((char*)(this->m_plant) + 0x20));
            s9 = (float)(64.0f);
            if (x20 != x25) {
                *(__int128*)(&local_10) = simd_pack_f32x2((s8 * s9), 0.0f);
                x26 = (int64_t)(((char*)(&local_f0) + 8));
                x27 = (int64_t)(((char*)(&local_f0) + 40));
                x28 = (int64_t)(&vtable_Sexy_Delegate1_Zombie);
                s8 = (float)(150.0f);
                s9 = (float)(1.0f);
                do {
                    x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)(x20)) + 0x24));
                    x9 = (int64_t)(*(int32_t*)((char*)(this->m_plant) + 0x24));
                    x21 = (int64_t)(this->m_plant);
                    x22 = (int64_t)(*(int64_t*)(x20));
                    if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                        if ((((int32_t)x8) & 1) != 0) goto loc_e85c94;
                    }
                    if ((((int32_t)x9) & 1) != 0) {
                        if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                            loc_e85c94:
                            RtWeakPtr_InitNull_0x14d90dc(&local_30);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 272));
                            RtWeakPtr_InitNull_0x14d90dc(&local_40);
                            RtWeakPtr_CopyAssign_0x14d920c(&local_40, &local_30);
                            auto vcall_31_5 = x22->vfunc_93(&local_40);
                            RtWeakPtr_Reset_0x14d9154(&local_40);
                            RtWeakPtr_Reset_0x14d9154(&local_30);
                            if ((((int32_t)(((int32_t)(vcall_31_5)))) & 1) != 0) {
                                auto vcall_32_1 = x22->vfunc_97(0);
                                if (((vcall_32_1) & 1) != 0) {
                                    auto call_33_1 = sub_c4d588(x22);
                                    if (((call_33_1) & 1) == 0) {
                                        double fv34_1 = simd_pack_f32x2((*(float*)(&local_10) + *(float*)((char*)(x22) + 0x18)), (*(float*)(&local_14) + *(float*)((char*)(x22) + 0x1c)));
                                        *(float*)(&local_30) = (*(float*)(&local_10) + *(float*)((char*)(x22) + 0x18));
                                        *(float*)(&local_34) = (*(float*)(&local_14) + *(float*)((char*)(x22) + 0x1c));
                                        *(float*)(&local_38) = (*(float*)((char*)(x22) + 0x20) + 0.0f);
                                        auto call_34_2 = sub_ce4d8c(fv34_1, (*(float*)((char*)(x22) + 0x20) + 0.0f), 0.0f);
                                        auto call_34_3 = sub_69e624();
                                        auto call_34_4 = sub_aab864(call_34_2, call_34_3);
                                        sub_14d90e4(&local_f0, 0);
                                        *(int64_t*)(x26) = 0;
                                        *(int64_t*)((char*)(x26) + 0x8) = 0;
                                        *(int64_t*)((char*)(x26) + 0x10) = 0;
                                        *(int64_t*)(x27) = 0;
                                        *(int64_t*)((char*)(x27) + 0x8) = 0;
                                        *(int32_t*)((char*)(x27) + 0x18) = 0;
                                        *(int64_t*)((char*)(x27) + 0x10) = 0;
                                        auto call_34_6 = sub_69f640(call_34_4, x22, &local_30, &local_f0, 1, this->m_plant, d8, d9);
                                        x22 = (int64_t)(((int32_t)(call_34_6)));
                                        if (((local_f8) & 1) != 0) {
                                            operator_delete@plt(local_108);
                                        }
                                        RtWeakPtr_Reset_0x14d9154(&local_f0);
                                        if ((((int32_t)x22) & 1) != 0) {
                                            auto vcall_37_1 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(0x69e620);
                                            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
                                            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
                                            x21 = (int64_t)(*(int64_t*)((char*)(vcall_37_1) + 0x8));
                                            x22 = (int64_t)(*(int64_t*)(0x2513070));
                                            x23 = (int64_t)(*(int64_t*)(vcall_37_1));
                                            if (x23 != x21) {
                                                do {
                                                    x23->vfunc_5(0);
                                                    x23 = (int64_t)((x23 + 48));
                                                } while (x21 != x23);
                                                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x50));
                                            }
                                            *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
                                            if ((((int32_t)x8) - 1) == 0) {
                                                sub_96c98c(x22);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    x20 = (int64_t)((x20 + 8));
                } while (x20 != x25);
            }
            if (x20 != 0) {
                operator_delete@plt(x20);
            }
        }
        if (this != 0) {
            x8 = (int64_t)(local_d8);
            if (x8 != this) {
                x20 = (int64_t)(x8);
                do {
                    x20 = (int64_t)((x20 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x20);
                } while (this != x8);
                goto loc_e85e78;
            }
            goto loc_e85e80;
        }
        goto loc_e85e8c;
        // 0xe8591c..0xe86074: 470 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 28 stack-frame save/restore/adjust; 116 basic blocks (12 unwind)
    }

    // vtable[87] @ 0xe85870 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_87(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0x9c))) == 2);
        // 0xe85870..0xe85884: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[110] @ 0xe8589c (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    virtual auto vfunc_110(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = arg1->vfunc_76();
        if (((vcall_0_1) & 1) == 0) {
            auto call_1_1 = sub_c3e44c(arg1, 1);
            if (((call_1_1) & 1) == 0) {
                auto call_2_1 = sub_c3e44c(arg1, 3);
                if (((call_2_1) & 1) == 0) {
                    auto call_3_1 = sub_c3e44c(arg1, 0);
                    if (((call_3_1) & 1) == 0) goto loc_e85900;
                }
            }
        }
        x0 = 0;
        loc_e858f4: // loop header
        return x0;
        loc_e85900:
        auto vcall_6_1 = arg1->vfunc_70();
        x0 = (int64_t)((((int32_t)((~((int32_t)(vcall_6_1))))) & 1));
        goto loc_e858f4;
        // 0xe8589c..0xe8591c: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6a1474 (384 bytes, 96 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0, x24 = 0, x25 = 0;
        *(__int128*)((char*)(arg0) + 0x2c) = *(__int128*)((char*)(arg1) + 0x2c);
        *(__int128*)((char*)(arg0) + 0x20) = *(__int128*)((char*)(arg1) + 0x20);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(__int128*)(arg0) = *(__int128*)(arg1);
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 64));
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 64), (arg1 + 64));
        auto call_0_3 = sub_14d90fc((arg0 + 72), (arg1 + 72));
        *(int64_t*)((arg0 + 0x50)) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x50)) + 0x10) = 0;
        x0 = (int64_t)(call_0_3);
        x8 = (int64_t)((arg1 + 0x50));
        x22 = (int64_t)((arg0 + 0x50));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x22) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_6a15c4;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x24 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x24 != 0) goto loc_6a1550;
                goto loc_6a1560;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x58) = x24;
            *(int64_t*)((char*)(arg0) + 0x60) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x50) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_6a1550:
            auto call_7_1 = memcpy@plt(x22, x25, x24);
            x0 = (int64_t)(call_7_1);
            loc_6a1560:
            *(uint8_t*)((char*)(x22) + x24) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x68) = &vtable_Sexy_DelegateBase;
        *(__int128*)((char*)(arg0) + 0x7c) = *(__int128*)((char*)(arg1) + 0x7c);
        *(int64_t*)((char*)(arg0) + 0x68) = &vtable_Sexy_Delegate1_Zombie;
        *(__int128*)((char*)(arg0) + 0x70) = *(__int128*)((char*)(arg1) + 0x70);
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
        *(uint8_t*)((char*)(arg0) + 0x98) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x98)));
        *(uint16_t*)((char*)(arg0) + 0xa0) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0xa0)));
        return *(__int128*)((char*)(arg1) + 0x70);
        loc_6a15c4:
        throw_length_error_0x5ac64c(x22);
        // 0x6a1474..0x6a15f4: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x6a1650 (480 bytes, 120 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_6a1650(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcf3cf3cf3cf3cf3d) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xcf3cf3cf3cf3cf3d;
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xcf3cf3cf3cf3cf3d));
        x22 = (int64_t)(arg1);
        x23 = 0x186186186186186;
        if ((uint64_t)(x8) <= (uint64_t)(x23)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0xc30c30c30c30c2)) {
                x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x23 == 0) goto loc_6a17bc;
            }
            auto call_3_1 = operator_new@plt((x23 * 168));
            x19 = (int64_t)(call_3_1);
            loc_6a16f4: // loop header
            auto call_4_1 = sub_6a1474((x19 + (x21 * 168)), arg1);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x21_4 = x21;
            x21 = (int64_t)((x19 + (x21 * 168)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x24 = (int64_t)(((x19 + (prev_x21_4 * 168)) + 168));
            x25 = (int64_t)(*(int64_t*)(arg0));
            x26 = 168;
            if (x22 != x25) {
                do {
                    auto call_5_1 = sub_6a1474((x21 - 168), (x22 - 168));
                    x0 = (int64_t)(call_5_1);
                    x21 = (int64_t)((x21 - 168));
                    x22 = (int64_t)((x22 - 168));
                } while (x25 != x22);
                x22 = (int64_t)(*(int64_t*)(arg0));
                x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_6a1740;
            }
            x22 = (int64_t)(x25);
            loc_6a1740:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = (x19 + (x23 * x26));
            if (x25 != x22) {
                do {
                    x19 = (int64_t)((x25 - 168));
                    if ((((int32_t)(*(uint8_t*)((char*)(x25) - 0x58))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x25) - 0x48));
                    }
                    RtWeakPtr_Reset_0x14d9154((x25 - 96));
                    auto call_11_2 = RtWeakPtr_Reset_0x14d9154((x25 - 104));
                    x0 = (int64_t)(call_11_2);
                    x25 = (int64_t)(x19);
                } while (x22 != x25);
            }
            if (x22 != 0) {
                return operator_delete@plt(x22);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_6a17bc:
        x19 = 0;
        goto loc_6a16f4;
        // 0x6a1650..0x6a1830: 120 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (2 unwind)
    }

    // helper @ 0x7c96b0 (376 bytes, 94 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c96b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        sub_86f340(&local_20, ((int32_t)(arg2)), arg3, -1, -1);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x19 = (int64_t)(arg1);
        x21 = (int64_t)(((int32_t)(arg4)));
        x22 = (int64_t)((x8 - x23));
        if (x22 != 0) {
            x26 = (int64_t)(((int64_t)(x22) >> 3));
            if (((uint64_t)(x26) >> 61) != 0) goto loc_7c97cc;
            auto call_2_1 = operator_new@plt(x22);
            local_18 = (int64_t)((call_2_1 + (x26 << 3)));
            x24 = (int64_t)(call_2_1);
            if (x22 >= 1) {
                memcpy@plt(x24, x23, x22);
                local_10 = (int64_t)((x24 + x22));
            }
        }
        auto call_4_1 = sub_7c9828(arg0, arg1, x2, &local_8, (((int32_t)x21) & 1));
        x0 = (int64_t)(local_8);
        x19 = (int64_t)(((int32_t)(call_4_1)));
        if (x0 != 0) {
            local_10 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_7c97cc:
        throw_length_error_0x5ac8b8(&local_8);
        // 0x7c96b0..0x7c9828: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x7c9828 (304 bytes, 76 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    static auto sub_7c9828(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        x8 = (int64_t)(*(int64_t*)(arg3));
        x21 = (int64_t)(((((arg4) & 1) != 0) ? 10243 : 10245));
        if (*(int64_t*)((char*)(arg3) + 0x8) == x8) {
            x23 = 0;
        } else {
            x23 = 0;
            x25 = 0;
            do {
                x24 = (int64_t)(*(int64_t*)((char*)(x8) + (x25 << 3)));
                if (x24 != 0) {
                    auto call_4_1 = sub_c36fe4();
                    auto vcall_4_2 = x24->vfunc_4(call_4_1);
                    if (((vcall_4_2) & 1) != 0) {
                        auto call_5_1 = sub_c56b90(x24, ((int32_t)x21), *(int64_t*)((char*)(arg0) + 0x8));
                        if (((call_5_1) & 1) != 0) goto loc_7c9924;
                    }
                }
                x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg3)) + (x25 << 3)));
                if (x24 != 0) {
                    auto call_7_1 = sub_8051ec();
                    auto vcall_7_2 = x24->vfunc_4(call_7_1);
                    if (((vcall_7_2) & 1) != 0) {
                        auto vcall_8_1 = x24->vfunc_52();
                        if (((vcall_8_1) & 1) == 0) goto loc_7c9924;
                    }
                }
                arg0->vfunc_120(*(int64_t*)((char*)(*(int64_t*)(arg3)) + (x25 << 3)));
                ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(arg3)) + (x25 << 3))))->vfunc_35(arg1);
                x23 = (int64_t)((((int32_t)x23) + 1));
                loc_7c9924:
                x8 = (int64_t)(*(int64_t*)(arg3));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg3) + 0x8) - x8)) >> 3)) > (uint64_t)(x25));
        }
        return ((int32_t)x23);
        // 0x7c9828..0x7c9958: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x7c9958 (468 bytes, 117 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_07935e8-07ce074.asm | functions_cpp/libPVZ2_07935e8-07ce074.cpp
    auto sub_7c9958(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        sub_ce4d8c(this);
        nzcv = arm64_fcmp_nzcv(sqrtf(farg0), sqrtf(farg0)); // 0x7c99ac
        x19 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg2)));
        s0 = (float)(sqrtf(farg0));
        if __overflow(s0, s0) {
            auto call_1_1 = sqrtf@plt(farg0);
            s0 = (float)(call_1_1);
        }
        auto v2_1 = ((((int32_t)(((int32_t)(farg0)))) >= 0) ? ((int32_t)(((int32_t)(farg0)))) : (((int32_t)(((int32_t)(farg0)))) + 1));
        local_20 = 0;
        local_28 = 0;
        *(float*)(&local_18) = farg1;
        *(float*)(&local_1c) = farg2;
        auto v2_2 = (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))) - ((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 1))));
        auto v2_3 = (((int32_t)(*(int32_t*)((char*)(this->m_plant) + 0xb8))) + ((int32_t)(((int32_t)(((int32_t)(v2_1))) >> 1))));
        sub_86fae0(&local_20, ((int32_t)x22), &local_18, v2_2, v2_3, (s0 * 64.0f), 64.0f);
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x22 = (int64_t)((x8 - x23));
        if (x22 != 0) {
            x26 = (int64_t)(((int64_t)(x22) >> 3));
            if (((uint64_t)(x26) >> 61) != 0) goto loc_7c9ad0;
            auto call_4_1 = operator_new@plt(x22);
            local_10 = (int64_t)((call_4_1 + (x26 << 3)));
            x24 = (int64_t)(call_4_1);
            if (x22 >= 1) {
                memcpy@plt(x24, x23, x22);
                local_8 = (int64_t)((x24 + x22));
            }
        }
        auto call_6_1 = sub_7c9828(this, arg1, x2, sp, (((int32_t)x19) & 1));
        x0 = (int64_t)(local_0);
        x19 = (int64_t)(((int32_t)(call_6_1)));
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_20);
        if (x0 != 0) {
            local_28 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_7c9ad0:
        throw_length_error_0x5ac8b8(sp);
        // 0x7c9958..0x7c9b2c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x86ee00 (372 bytes, 93 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ee00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_10 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86ef74);
        local_28 = (int64_t)(*(int64_t*)(arg2));
        *(float*)(&local_30) = (farg0 * farg0);
        sub_8721ec(((char*)(&local_8) + 8), &local_38, /* sret_x8= */ &local_8);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), &local_8);
        local_8 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_10);
                goto loc_86eeec;
            }
            x0 = (int64_t)(arg0);
            loc_86eeec:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ee00..0x86ef74: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xac47bc (220 bytes, 55 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_ac47bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_8 = 0;
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, (arg1 + 8));
        sub_14d90fc(&local_10, &local_8);
        sub_14d91c8((arg0 + 40), &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_0_6 = RtWeakPtr_Reset_0x14d9154(&local_8);
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(((int32_t)(arg3))));
        *(int64_t*)((char*)(arg0) + 0x30) = *(int64_t*)(arg2);
        *(int32_t*)((char*)(arg0) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) | 2)));
        x0 = (int64_t)(call_0_6);
        return x0;
        // 0xac47bc..0xac4898: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 6 basic blocks (1 unwind)
    }

    // helper @ 0xe851f8 (204 bytes, 51 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e851f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantStallia";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe852cc, 32, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe851f8..0xe852c4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe855cc (260 bytes, 65 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e855cc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        *(int32_t*)((char*)(this->m_plant) + 0x9c) = 2;
        PlantAnimRig* props_0_1 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        props_0_1->vfunc_34(sp);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        RtWeakPtr_Reset_0x14d9154(sp);
        PlantAnimRig* props_2_2 = Plant_GetAnimRig_0x783f8c(this->m_plant);
        x0 = (int64_t)(props_2_2);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24c))) != 14) {
            *(double*)((x0 + 588)) = 7e-323;
        }
        return x0;
        // 0xe855cc..0xe856d0: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xe86074 (804 bytes, 201 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    auto sub_e86074(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0;
        x22 = (int64_t)(call_0_3);
        x20 = (int64_t)RtWeakPtr_Resolve(&this->m_plant->m_propertySheet);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, &this->m_plant->m_propertySheet);
        auto call_4_5 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_4_5, sp, /* sret_x8= */ &local_10);
        auto call_4_7 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        int64_t prev_x22_4 = x22;
        x22 = (int64_t)(call_4_5);
        x25 = (int64_t)(*(int64_t*)((char*)(prev_x22_4) + 0x98));
        if (((call_4_7) & 1) == 0) {
            auto call_5_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_5_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_5_1)));
            x0 = (int64_t)(call_5_2);
            if (x0 != 0) {
                auto call_6_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_10);
                x22 = (int64_t)(call_6_1);
                goto loc_e86190;
            }
        }
        x22 = 0;
        loc_e86190:
        RtWeakPtr_Reset_0x14d9154(&local_10);
        if (x22 != 0) {
            x26 = (int64_t)rt_dynamic_cast<StalliaProps>((void*)(x22));
            goto loc_e86204;
        }
        x26 = 0;
        loc_e86204:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_1272260(this->m_plant, (x25 + ((uint64_t)(uint32_t)(((int32_t)((((int32_t)x20) & 1)))) * (uint64_t)(uint32_t)(120))), /* sret_x8= */ sret_x8);
        auto vcall_13_3 = this->vfunc_58(((int32_t)((((int32_t)x20) & 1)))) /* PlantFramework::vfunc_58 */;
        *(int64_t*)((char*)(sret_x8) + 0x10) = (*(int64_t*)((char*)(sret_x8) + 0x10) | vcall_13_3);
        auto call_13_4 = sub_764498(sret_x8, 35, *(float*)((((((int32_t)x20) & 1) != 0) ? (x26 + 460) : (x26 + 456))), 0.0f);
        x0 = (int64_t)(call_13_4);
        if ((((int32_t)x20) & 1) != 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = (*(int64_t*)((char*)(sret_x8) + 0x10) | 0x1000);
        }
        return x0;
        // 0xe86074..0xe86398: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (5 unwind)
    }

    // helper @ 0xe86944 (204 bytes, 51 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_0e76424-0eb0fcc.asm | functions_cpp/libPVZ2_0e76424-0eb0fcc.cpp
    static auto sub_e86944(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "StalliaProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xe86a18, 464, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xe86944..0xe86a10: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1076c8c (300 bytes, 75 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1076c8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "SingleScreenFade";
                x0->vfunc_5(sp, g_data_0x1076dc0, 28, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "Effect_ScreenFade";
                auto vcall_6_1 = x0->vfunc_5(sp, g_data_0x1077024, 208, 0);
                x0 = (int64_t)(vcall_6_1);
            }
        }
        return x0;
        // 0x1076c8c..0x1076db8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1077370 (156 bytes, 39 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1077370(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2589a40) = call_1_1;
            auto call_1_2 = sub_ac3c64();
            call_1_1->vfunc_8("Effect_ScreenFade", call_1_2, g_data_0x1076c34);
            sub_1076c8c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2589a40));
        }
        auto call_2_1 = sub_8ae4cc(x0, 75, 1);
        *(int32_t*)((char*)(call_2_1) + 0x1c) = 0xf4240;
        auto call_2_2 = sub_107740c();
        x19 = (int64_t)(call_2_1);
        if (((call_2_2) & 1) == 0) {
            sub_ac4638(x19, 0);
        }
        return x19;
        // 0x1077370..0x107740c: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x107740c (624 bytes, 156 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_107740c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x24 = 0, x25 = 0, x26 = 0;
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
        sub_11beef0(x19, 75, /* sret_x8= */ &local_18);
        x19 = (int64_t)("Effect_ScreenFade");
        x20 = (int64_t)(g_data_0x1076c34);
        x24 = 0;
        loc_10774e0: // loop header
        auto call_3_1 = sub_14ea3cc(&local_18);
        if (((call_3_1) & 1) != 0) {
            RtObjectIdMgr_GetInstance_0x14ea364(&local_18, /* sret_x8= */ &local_10);
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, &local_10);
            RtWeakPtr_Reset_0x14d9154(&local_10);
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x20));
                if (*(int64_t*)((char*)(x25) + 0xa40) == 0) {
                    auto call_10_1 = sub_163a068();
                    *(int64_t*)((char*)(x25) + 0xa40) = call_10_1;
                    auto call_10_2 = sub_ac3c64();
                    call_10_1->vfunc_8(x19, call_10_2, x20);
                    sub_1076c8c();
                }
                auto vcall_11_1 = ((auto(*)(...))(x26))(x21);
                x24 = (int64_t)((((int32_t)x24) + ((int32_t)((((int32_t)(vcall_11_1)) & 1)))));
            }
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_14ea3b0(&local_18);
            goto loc_10774e0;
        }
        sub_14ea1fc(&local_18);
        x0 = (int64_t)((((int32_t)x24) < 6));
        return x0;
        // 0x107740c..0x107767c: 156 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 25 basic blocks (6 unwind)
    }

    // helper @ 0x1077780 (212 bytes, 53 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1077780(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_1c = 0, local_8 = 0, local_c = 0;
        local_8 = 0;
        sub_153bb8c((&local_8 | 4));
        local_8 = (int64_t)(((int32_t)(((int32_t)(arg1)))));
        *(float*)(&local_1c) = farg0;
        *(__int128*)(&local_c) = *(__int128*)(arg2);
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)((&local_8 | 4));
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (x22 != *(int64_t*)((char*)(arg0) + 0xc0)) {
            *(int32_t*)(x22) = ((int32_t)x20);
            auto call_1_1 = sub_153bb9c((x22 + 4), x21);
            *(int64_t*)((char*)(x22) + 0x14) = local_1c;
            *(int64_t*)((char*)(arg0) + 0xb8) = (*(int64_t*)((char*)(arg0) + 0xb8) + 28);
            x0 = (int64_t)(call_1_1);
        } else {
            auto call_2_1 = sub_1078360((arg0 + 176), &local_8);
            x0 = (int64_t)(call_2_1);
        }
        return x0;
        // 0x1077780..0x1077854: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1078360 (424 bytes, 106 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1078360(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0x6db6db6db6db6db7) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x6db6db6db6db6db7;
        x21 = (int64_t)(arg1);
        x22 = 0x924924924924924;
        x25 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 2) * 0x6db6db6db6db6db7));
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 2) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x492492492492491)) {
                x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x22 == 0) goto loc_10784d4;
            }
            auto call_3_1 = operator_new@plt((x22 * 28));
            x20 = (int64_t)(call_3_1);
            loc_1078408: // loop header
            *(int32_t*)((x20 + (x25 * 28))) = ((int32_t)(*(int32_t*)(arg1)));
            sub_153bb9c(((x20 + (x25 * 28)) + 0x4), (arg1 + 0x4));
            *(int64_t*)((char*)((x20 + (x25 * 28))) + 0x14) = *(int64_t*)((char*)(arg1) + 0x14);
            x0 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x23 = (int64_t)((x20 + (x25 * 28)));
            x24 = 28;
            if (x21 != x0) {
                x25 = 0;
                x26 = (int64_t)((x0 - x21));
                do {
                    *(int32_t*)((char*)((x23 + x25)) - 0x1c) = ((int32_t)(*(int32_t*)((char*)((x21 + x25)) - 0x1c)));
                    sub_153bb9c(((x23 + x25) - 24), ((x21 + x25) - 24));
                    *(int64_t*)((char*)((x23 + x25)) - 0x8) = *(int64_t*)((char*)((x21 + x25)) - 0x8);
                    x25 = (int64_t)((x25 - 28));
                } while (x26 != x25);
                x0 = (int64_t)(*(int64_t*)(arg0));
                x8 = (int64_t)((x23 + x25));
                goto loc_1078488;
            }
            x8 = (int64_t)(x23);
            loc_1078488:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (x23 + 28);
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x22 * x24));
            if (x0 != 0) {
                return operator_delete@plt(x0);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_10784d4:
        x20 = 0;
        goto loc_1078408;
        // 0x1078360..0x1078508: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (121 slots of 0x2458bf8) ---
    //   [0] 0xe85128  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xe852c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1017130  own implementation (rendered above); introduced by Sexy::RtObject
    //   [3] 0x1017164  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0xe854c8  own implementation (rendered above); introduced by PlantFramework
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
    //   [36] 0xe854d0  own implementation (rendered above); introduced by PlantFramework
    //   [37] 0x7c9dc4  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [38] 0x7c9e34  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [39] 0x7c9e38  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [40] 0xe86398  own implementation (rendered above); introduced by PlantFramework
    //   [41] 0xe863ac  own implementation (rendered above); introduced by PlantFramework
    //   [42] 0xe86738  own implementation (rendered above); introduced by PlantFramework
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
    //   [57] 0xe85894  own implementation (rendered above); introduced by PlantFramework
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
    //   [76] 0xe85884  own implementation (rendered above); introduced by PlantFramework
    //   [77] 0xe86764  own implementation (rendered above); introduced by PlantFramework
    //   [78] 0x7c9f70  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [79] 0x7c92f8  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [80] 0x7c9f74  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [81] 0xe856d0  own implementation (rendered above); introduced by PlantFramework
    //   [82] 0x7ca060  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [83] 0xe85818  own implementation (rendered above); introduced by PlantFramework
    //   [84] 0x7ca068  inherited, implemented by PlantFramework; introduced by PlantFramework
    //   [85] 0xe85820  own implementation (rendered above); introduced by PlantFramework
    //   [86] 0xe8591c  own implementation (rendered above); introduced by PlantFramework
    //   [87] 0xe85870  own implementation (rendered above); introduced by PlantFramework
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
    //   [110] 0xe8589c  own implementation (rendered above); introduced by PlantFramework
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
