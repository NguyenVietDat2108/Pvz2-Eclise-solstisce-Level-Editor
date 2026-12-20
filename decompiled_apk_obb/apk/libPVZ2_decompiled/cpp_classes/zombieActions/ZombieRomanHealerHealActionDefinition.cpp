// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieRomanHealerHealActionDefinition | VTable: 0x240ef48 (16 virtual slots) | type_info 0x240efd0
// C++ name: ZombieRomanHealerHealActionDefinition
// Inheritance (RTTI primary bases): ZombieRomanHealerHealActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieRomanHealerHealActionDefinition : public ZombieActionDefinition {
public:
    // Member Fields (12 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    uint8_t u8_58; // +0x58
    int64_t ptr_68; // +0x68
    uint8_t u8_70; // +0x70
    int64_t ptr_80; // +0x80
    uint8_t u8_d8; // +0xd8
    int64_t ptr_e8; // +0xe8
    int64_t ptr_100; // +0x100
    int64_t ptr_108; // +0x108

    // vtable[0] @ 0xbdac5c (104 bytes, 26 instructions)
    // strings: ["ZombieRomanHealerHealActionDefinition"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257eb98));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257eb98) = call_1_1;
            auto call_1_2 = sub_1484918();
            call_1_1->vfunc_8("ZombieRomanHealerHealActionDefinition", call_1_2, g_data_0xbdacc4);
            sub_bdad04();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257eb98));
        }
        return x0;
        // 0xbdac5c..0xbdacc4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbdafcc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbdafcc..0xbdafd4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc0f59c (344 bytes, 86 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        this->vtable = &vtable_ZombieRomanHealerHealActionDefinition;
        *(int64_t*)((this + 0xf0)) = &vtable_StringRestrictionSet;
        x20 = (int64_t)((this + 0xf0));
        x21 = (int64_t)(this->ptr_100);
        if (x21 != 0) {
            x8 = (int64_t)(this->ptr_108);
            if (x8 != x21) {
                x22 = (int64_t)(x8);
                do {
                    x22 = (int64_t)((x22 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x22);
                } while (x21 != x8);
                x0 = (int64_t)(this->ptr_100);
                goto loc_c0f614;
            }
            x0 = (int64_t)(x21);
            loc_c0f614:
            this->ptr_108 = x21;
            operator_delete@plt(x0);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        if (((this->u8_d8) & 1) == 0) {
            if (((this->u8_70) & 1) != 0) goto loc_c0f6c0;
            loc_c0f634: // loop header
            if (((this->u8_58) & 1) != 0) {
                loc_c0f63c: // loop header
                operator_delete@plt(this->ptr_68);
            }
            loc_c0f644: // loop header
            this->vtable = &vtable_ZombieActionDefinition;
            if (((this->u8_38) & 1) != 0) {
                operator_delete@plt(this->ptr_48);
            }
            this->vtable = &vtable_PropertySheetBase;
            x20 = (int64_t)(this->ptr_10);
            if (x20 == 0) goto loc_c0f6e0;
            x8 = (int64_t)(this->ptr_18);
            if (x8 == x20) goto loc_c0f6d4;
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x28));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(this->ptr_10);
            goto loc_c0f6d8;
        }
        operator_delete@plt(this->ptr_e8);
        if (((this->u8_70) & 1) == 0) goto loc_c0f634;
        loc_c0f6c0:
        operator_delete@plt(this->ptr_80);
        if (((this->u8_58) & 1) != 0) goto loc_c0f63c;
        goto loc_c0f644;
        loc_c0f6d4:
        x0 = (int64_t)(x20);
        loc_c0f6d8:
        this->ptr_18 = x20;
        operator_delete@plt(x0);
        loc_c0f6e0:
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0xc0f59c..0xc0f6f4: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0f6f4 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombieRomanHealerHealActionDefinition_vfunc_2_0xc0f59c(this);
        return operator_delete@plt(this);
        // 0xc0f6f4..0xc0f718: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[15] @ 0xbdca9c (276 bytes, 69 instructions)
    // strings: ["ZombieRomanHealer"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        x20 = (int64_t)(arg2);
        if (x20 != 0) {
            x20 = (int64_t)rt_dynamic_cast<ZombieRomanHealer>((void*)(arg2));
        }
        auto call_4_1 = sub_bda06c(x20);
        x0 = (int64_t)(call_4_1);
        if (x0 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(sp);
            RtWeakPtr_CopyAssign_0x14d920c(sp, arg1);
            sub_bdcbb0(x20, sp);
            RtWeakPtr_Reset_0x14d9154(sp);
            x0 = 1;
        }
        return x0;
        // 0xbdca9c..0xbdcbb0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x86ea20 (368 bytes, 92 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86ea20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x86eb90);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        local_8 = 0;
        local_38 = (int64_t)(&vtable_Sexy_Delegate1wRet_bool_BoardEntity);
        *(__int128*)(&local_20) = *(__int128*)(&g_data_0x1bb0160) /* rodata 0x1bb0160: i32x4={0, 0, 9, 5} */;
        sub_8721ec((sp + 8), &local_38);
        auto call_0_2 = sub_86dc1c(arg0, ((int32_t)(((int32_t)(arg1)))), sp);
        local_0 = (int64_t)(&vtable_Sexy_Event1wRet_3_bool_BoardEntity);
        x0 = (int64_t)(call_0_2);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            if (x19 != arg0) {
                do {
                    ((RtObject*)((x19 - 0x30)))->vfunc_2();
                    x19 = (int64_t)((x19 - 0x30));
                } while (arg0 != x19);
                x0 = (int64_t)(local_8);
                goto loc_86eb08;
            }
            x0 = (int64_t)(arg0);
            loc_86eb08:
            auto call_5_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x86ea20..0x86eb90: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // helper @ 0xb6f0b0 (276 bytes, 69 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6f0b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            auto call_5_1 = sub_da8c0c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb6f0b0..0xb6f1c4: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xbd78f0 (196 bytes, 49 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bd78f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieRomanHealer";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xbd79bc, 1176, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbd78f0..0xbd79b4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbd8578 (452 bytes, 113 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bd8578(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_b6f0b0();
        x20 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x238));
        x26 = (int64_t)(*(int64_t*)((char*)(call_0_1) + 0x240));
        if (x20 != x26) {
            x22 = (int64_t)(g_data_0xbdacc4);
            do {
                x23 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x23 != 0) {
                    x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x23)) + 0x20));
                    if (*(int64_t*)((char*)(x27) + 0xb98) == 0) {
                        auto call_8_1 = sub_163a068();
                        *(int64_t*)((char*)(x27) + 0xb98) = call_8_1;
                        auto call_8_2 = sub_1484918();
                        call_8_1->vfunc_8("ZombieRomanHealerHealActionDefinition", call_8_2, x22);
                        sub_bdad04();
                    }
                    auto vcall_9_1 = ((auto(*)(...))(x28))(x23);
                    if (((vcall_9_1) & 1) != 0) goto loc_bd86d8;
                }
                x20 = (int64_t)((x20 + 8));
            } while (x26 != x20);
        }
        auto call_11_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_11_1);
        loc_bd86a8: // loop header
        return x0;
        loc_bd86d8:
        RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        RtWeakPtr_CopyAssign_0x14d920c(sret_x8, &local_8);
        auto call_14_3 = RtWeakPtr_Reset_0x14d9154(&local_8);
        x0 = (int64_t)(call_14_3);
        goto loc_bd86a8;
        // 0xbd8578..0xbd873c: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0xbda06c (884 bytes, 221 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bda06c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        sub_86ea20(&local_8, 2);
        sub_bd8578(arg0, /* sret_x8= */ sp);
        x20 = (int64_t)(call_0_3);
        x19 = (int64_t)RtWeakPtr_Resolve(sp);
        if (x20 != 0) {
            x22 = (int64_t)rt_dynamic_cast<ZombieRomanHealerHealActionDefinition>((void*)(x20));
            goto loc_bda180;
        }
        x22 = 0;
        loc_bda180:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x20 != x27) {
            x21 = 0;
            x22 = (int64_t)((x22 + 240));
            x23 = (int64_t)("roman_healer");
            x26 = 0;
            do {
                auto vcall_11_1 = arg0->vfunc_52(*(int64_t*)(x20));
                x24 = (int64_t)(*(int64_t*)(x20));
                if (((vcall_11_1) & 1) != 0) {
                    auto vcall_12_1 = x24->vfunc_48();
                    auto call_12_2 = sub_1363ee8(x22, vcall_12_1);
                    if (((call_12_2) & 1) != 0) {
                        auto call_13_1 = sub_bda3e0(arg0, x24);
                        if (((call_13_1) & 1) != 0) {
                            auto call_14_1 = sub_c3e44c(x24, 44);
                            if (((call_14_1) & 1) == 0) {
                                auto call_15_1 = sub_c3e44c(x24, 43);
                                if (((call_15_1) & 1) == 0) goto loc_bda230;
                            }
                            if (x26 != 0) {
                                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0x18), *(float*)((char*)(x26) + 0x18)); // 0xbda220
                                if (*(float*)((char*)(x24) + 0x18) >= *(float*)((char*)(x26) + 0x18)) goto loc_bda2f0;
                            }
                            loc_bda228: // loop header
                            x26 = (int64_t)(x24);
                        }
                    }
                }
                loc_bda31c:
                x20 = (int64_t)((x20 + 8));
            } while (x27 != x20);
            goto loc_bda338;
        }
        x21 = 0;
        x26 = 0;
        loc_bda338:
        x19 = (int64_t)(((x21 == 0) ? x26 : x21));
        if (x20 != 0) {
            operator_delete@plt(x20);
        }
        return x19;
        loc_bda230:
        if (x21 != 0) {
            auto vcall_20_1 = x24->vfunc_48();
            auto v20_2 = (((((int32_t)(*(uint8_t*)(vcall_20_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(vcall_20_1)) >> 1) : *(int64_t*)((char*)(vcall_20_1) + 0x8));
            x0 = (int64_t)(vcall_20_1);
            x8 = (int64_t)(*(uint8_t*)(vcall_20_1));
            if (v20_2 == 12) {
                auto call_21_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), x23, 12);
                if (((int32_t)(call_21_1)) == 0) {
                    auto vcall_22_1 = x21->vfunc_48();
                    auto v22_2 = (((((int32_t)(*(uint8_t*)(vcall_22_1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(vcall_22_1)) >> 1) : *(int64_t*)((char*)(vcall_22_1) + 0x8));
                    x0 = (int64_t)(vcall_22_1);
                    x8 = (int64_t)(*(uint8_t*)(vcall_22_1));
                    if (v22_2 == 12) {
                        auto call_23_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)), x23, 12);
                        if (((int32_t)(call_23_1)) == 0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0x18), *(float*)((char*)(x21) + 0x18)); // 0xbda2cc
                            if (*(float*)((char*)(x24) + 0x18) >= *(float*)((char*)(x21) + 0x18)) goto loc_bda2d8;
                        }
                    }
                    x21 = (int64_t)(x24);
                }
            }
            loc_bda2d8:
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0x18), *(float*)((char*)(x21) + 0x18)); // 0xbda2e0
            if (*(float*)((char*)(x24) + 0x18) >= *(float*)((char*)(x21) + 0x18)) goto loc_bda308;
        }
        loc_bda2e8: // loop header
        x21 = (int64_t)(x24);
        goto loc_bda31c;
        loc_bda2f0:
        if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0x178), *(float*)((char*)(x26) + 0x178)); // 0xbda2fc
            if (*(float*)((char*)(x24) + 0x178) < *(float*)((char*)(x26) + 0x178)) goto loc_bda228;
        }
        goto loc_bda31c;
        loc_bda308:
        if (((nzcv & 4u) != 0u) || ((((nzcv >> 3) & 1u) != (nzcv & 1u)))) {
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x24) + 0x178), *(float*)((char*)(x21) + 0x178)); // 0xbda314
            if (*(float*)((char*)(x24) + 0x178) < *(float*)((char*)(x21) + 0x178)) goto loc_bda2e8;
        }
        goto loc_bda31c;
        // 0xbda06c..0xbda3e0: 221 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 50 basic blocks (4 unwind)
    }

    // helper @ 0xbda3e0 (204 bytes, 51 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bda3e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x490));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x490))) != 0) {
            if (((int32_t)x8) == 2) goto loc_bda464;
            if (((int32_t)x8) != 1) goto loc_bda47c;
            x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x24));
            x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
            if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                if ((((int32_t)x8) & 1) != 0) goto loc_bda424;
            }
            x0 = 0;
            if ((((int32_t)x9) & 1) == 0) {
                loc_bda480:
                return x0;
            }
            if ((((int32_t)x8) & (1ULL << 1)) == 0) goto loc_bda480;
            loc_bda424:
            loc_bda428: // loop header
            return sub_c3e44c(arg1);
        }
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_bda47c;
        }
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) goto loc_bda47c;
        }
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg1) + 0x178), *(float*)((char*)(arg1) + 0x17c)); // 0xbda458
        x0 = (int64_t)((*(float*)((char*)(arg1) + 0x178) < *(float*)((char*)(arg1) + 0x17c)));
        goto loc_bda480;
        loc_bda464:
        x8 = (int64_t)(*(int32_t*)((char*)(x0) + 0x24));
        x9 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
        if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
            if ((((int32_t)x8) & 1) != 0) goto loc_bda47c;
        }
        if ((((int32_t)x9) & 1) != 0) {
            if ((((int32_t)x8) & (1ULL << 1)) != 0) {
                loc_bda47c:
                x0 = 0;
                goto loc_bda480;
            }
        }
        auto call_20_1 = sub_c3e44c(arg1, 45);
        if (((call_20_1) & 1) != 0) {
            x0 = 1;
            goto loc_bda480;
        }
        goto loc_bda428;
        // 0xbda3e0..0xbda4ac: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0xbda800 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bda800(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 29285;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieRomanHealerHealActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieRomanHealerHealActionHandler") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xbda8e8, 40, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbda800..0xbda8e0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbdad04 (224 bytes, 56 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bdad04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(48);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x1d) = *(int64_t*)((char*)("ZombieRomanHealerHealActionDefinition") + 0x1d);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieRomanHealerHealActionDefinition");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieRomanHealerHealActionDefinition") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x25) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xbdafd4, 288, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xbdad04..0xbdade4: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbdcbb0 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bdcbb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x257eb90));
        if (x8 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257eb90) = call_1_1;
            auto call_1_2 = sub_14855f8();
            call_1_1->vfunc_8("ZombieRomanHealerHealActionHandler", call_1_2, g_data_0xbda764);
            sub_bda800();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x257eb90));
        }
        auto call_2_1 = sub_8ae4cc(x8, 65, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_1485c30(call_2_1, arg0, &local_10);
        RtWeakPtr_Reset_0x14d9154(&local_10);
        RtWeakPtr_InitNull_0x14d90dc(sp);
        RtWeakPtr_CopyAssign_0x14d920c(sp, (call_2_1 + 8));
        RtWeakPtr_InitNull_0x14d90dc(&local_8);
        RtWeakPtr_CopyAssign_0x14d920c(&local_8, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x470));
        x20 = (int64_t)(call_2_1);
        if ((uint64_t)(x0) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x478))) {
            sub_14d90ec(x0, &local_8);
            *(int64_t*)((char*)(arg0) + 0x470) = (*(int64_t*)((char*)(arg0) + 0x470) + 8);
        } else {
            sub_70a5c4((arg0 + 1128), &local_8);
        }
        RtWeakPtr_Reset_0x14d9154(&local_8);
        RtWeakPtr_Reset_0x14d9154(sp);
        return x20;
        // 0xbdcbb0..0xbdcd3c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x1363ee8 (232 bytes, 58 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1358a9c-13936ec.asm | functions_cpp/libPVZ2_1358a9c-13936ec.cpp
    static auto sub_1363ee8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (x23 != x22) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(v1_1);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                x8 = (int64_t)(*(uint8_t*)(x22));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                if (v2_1 == x20) {
                    x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                    if ((((int32_t)x8) & 1) == 0) {
                        if (x20 == 0) {
                            loc_1363fa4:
                            auto v12_1 = ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) == 0) ? ((int32_t)((x23 == x22))) : ((int32_t)((x23 != x22))));
                            return v12_1;
                        }
                        x8 = (int64_t)((x22 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x21);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_1363f98;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_1363fa4;
                    }
                    if (x20 == 0) goto loc_1363fa4;
                    auto call_10_1 = memcmp@plt(x0, x21, x20);
                    if (((int32_t)(call_10_1)) == 0) goto loc_1363fa4;
                }
                loc_1363f98:
                x22 = (int64_t)((x22 + 24));
            } while (x22 != x23);
        }
        goto loc_1363fa4;
        // 0x1363ee8..0x1363fd0: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (16 slots of 0x240ef48) ---
    //   [0] 0xbdac5c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbdafcc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc0f59c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0xc0f6f4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x5b2110  inherited, implemented by PropertySheetBase; introduced by PropertySheetBase
    //   [14] 0x709040  inherited, implemented by ZombieActionDefinition; introduced by ZombieActionDefinition
    //   [15] 0xbdca9c  own implementation (rendered above); introduced by ZombieActionDefinition
};
