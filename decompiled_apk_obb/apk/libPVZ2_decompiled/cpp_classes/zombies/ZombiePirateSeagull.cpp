// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombiePirateSeagull | VTable: 0x240dbb8 (204 virtual slots) | type_info 0x240e250
// C++ name: ZombiePirateSeagull
// Inheritance (RTTI primary bases): ZombiePirateSeagull -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x240e228 (offset_to_top -16, 4 slots): 0xc0f14c, 0xc0f154, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombiePirateSeagull : public Zombie {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_18; // +0x18
    float f32_1c; // +0x1c
    int32_t i32_20; // +0x20
    uint8_t u8_448; // +0x448
    uint8_t u8_449; // +0x449
    uint8_t u8_44a; // +0x44a

    // vtable[0] @ 0xbcfbc0 (104 bytes, 26 instructions)
    // strings: ["ZombiePirateSeagull"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257e790));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257e790) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombiePirateSeagull", call_1_2, g_data_0xbcfc28);
            sub_bcfc80();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257e790));
        }
        return x0;
        // 0xbcfbc0..0xbcfc28: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xbcfd48 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xbcfd48..0xbcfd50: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc0f074 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc0f074..0xc0f098: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[71] @ 0xbd0aac (124 bytes, 31 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) == 3) {
            this->u8_449 = 1;
            sub_c3e730(this, 0);
            this->u8_449 = 0;
        } else {
            if ((uint64_t)(((int32_t)((((int32_t)x1) - 43)))) > (uint64_t)(1)) {
                return x0;
            }
            sub_c3e730(this, 0);
            sub_c420d0(this, 43);
        }
        return sub_c420d0(this);
        // 0xbd0aac..0xbd0b28: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[103] @ 0xbd005c (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_103(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_c3e8cc(this);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x19)) <= 1) {
            if ((((int32_t)x0) & 1) == 0) {
                return 0;
            }
        }
        return Zombie_vfunc_103_0xc4146c(this, ((int32_t)x19));
        // 0xbd005c..0xbd00a4: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[108] @ 0xbd00a4 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_108(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(this->u8_448)) != 0) {
            return 0;
        }
        return Zombie_vfunc_108_0xc41910();
        // 0xbd00a4..0xbd00b8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[117] @ 0xbd0c30 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_117(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_44a;
        // 0xbd0c30..0xbd0c38: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xbd002c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_c4c770(this, 1);
        this->u16_448 = 0;
        this->u8_44a = 1;
        return call_0_1;
        // 0xbd002c..0xbd005c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xbd0b28 (264 bytes, 66 instructions)
    // strings: ["hit_ground"]
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg2));
        if (v0_1 == 10) {
            auto call_1_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "hit_ground", 10);
            if (((int32_t)(call_1_1)) == 0) goto loc_bd0be4;
        }
        auto call_2_1 = Zombie_vfunc_170_0xc4fbb0(this, arg1, arg2, arg3, farg0);
        x0 = (int64_t)(call_2_1);
        loc_bd0bb8: // loop header
        return x0;
        loc_bd0be4:
        sub_c4c770(this, 0);
        auto call_5_2 = sub_ce4d8c();
        local_8 = (int64_t)(this->ptr_18);
        auto call_5_3 = sub_aada00(call_5_2, &local_8);
        x0 = (int64_t)(call_5_3);
        if (((x0) & 1) != 0) goto loc_bd0bb8;
        auto call_6_1 = sub_c49068(this);
        x0 = (int64_t)(call_6_1);
        if (((x0) & 1) == 0) goto loc_bd0bb8;
        auto call_7_1 = sub_c47e24(this, 2);
        x0 = (int64_t)(call_7_1);
        goto loc_bd0bb8;
        // 0xbd0b28..0xbd0c30: 66 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[185] @ 0xbd00b8 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    virtual auto vfunc_185(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((int32_t)(x0->u8_449)) != 0) {
            loc_bd00d4: // loop header
            return x0;
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x11))) & (1ULL << 2)) == 0) {
            auto call_3_1 = sub_c3e44c(this, 43);
            if (((call_3_1) & 1) == 0) {
                auto call_4_1 = sub_c3e44c(this, 44);
                if (((call_4_1) & 1) == 0) goto loc_bd011c;
            }
        }
        loc_bd0110: // loop header
        return sub_bd016c();
        loc_bd011c:
        if ((((int32_t)(*(uint16_t*)((char*)(arg1) + 0x10))) & 2112) != 0) {
            ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754();
            auto call_8_2 = sub_9e08d0(props_8_1, 1);
            this->u8_44a = 0;
            x0 = (int64_t)(call_8_2);
            goto loc_bd00d4;
        }
        auto call_9_1 = sub_bd04cc();
        if (((int32_t)(*(uint8_t*)((char*)(call_9_1) + 0x234))) != 0) {
            if ((((int32_t)(*(int64_t*)((char*)(arg1) + 0x10))) & (1ULL << 1)) == 0) {
                sub_c47e24(this);
            }
        }
        goto loc_bd0110;
        // 0xbd00b8..0xbd016c: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // vtable[189] @ 0xc0f098 (92 bytes, 23 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_SEAGULL_SHOCK"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_189(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(int32_t*)((char*)(call_0_1) + 0x20) = 0x4b434f48;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_SEAGULL_SHOCK");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_SEAGULL_SHOCK") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x24) = 0;
        return call_0_1;
        // 0xc0f098..0xc0f0f4: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[190] @ 0xc0f0f4 (88 bytes, 22 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_SEAGULL_ASH"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_190(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(uint16_t*)((char*)(call_0_1) + 0x20) = 18515;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_SEAGULL_ASH");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_SEAGULL_ASH") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x22) = 0;
        return call_0_1;
        // 0xc0f0f4..0xc0f14c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x894668 (3572 bytes, 893 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_894668(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_5b = 0, local_60 = 0, local_6c = 0, local_70 = 0, local_71 = 0, local_78 = 0, local_80 = 0;
        x8 = (int64_t)((((int32_t)(((int32_t)(arg0)))) - 1));
        x19 = (int64_t)(arg1);
        x20 = 0;
        x21 = (int64_t)(((int32_t)(arg0)));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(13)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1bb20e4) + (x8 << 2)) + g_data_0x1bb20e4)))))) { // jump table @ 0x1bb20e4
                case 0: case 1: goto loc_8946b8;
                case 2: goto loc_894754;
                case 3: case 4: case 5: case 6: goto loc_894a34;
                case 7: goto loc_89482c;
                case 8: case 9: goto loc_8946e8;
                case 10: goto loc_894788;
                case 11: goto loc_8947f0;
                case 12: goto loc_894934;
                case 13: goto loc_8948f4;
                default: goto loc_894a34;
            }
            loc_8946b8:
            local_70 = 0;
            local_78 = 0;
            local_80 = 0;
            if (((int32_t)x21) != 2) {
                if (((int32_t)x21) != 1) goto loc_894984;
                sub_5afa28(&local_70, "coin_silver", 11);
                goto loc_894984;
            }
            sub_5afa28(&local_70, "coin_gold", 9);
            loc_894984:
            auto call_20_1 = sub_ce4d8c();
            auto call_20_2 = sub_aa4180(call_20_1, &local_70, arg1);
            x20 = (int64_t)(call_20_2);
            loc_894998:
            if (((local_70) & 1) != 0) {
                x0 = (int64_t)(local_80);
                loc_8949a4: // loop header
                operator_delete@plt(x0);
            }
            loc_8949a8: // loop header
            if (x20 != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x20) + 0x1c), 490.0f); // 0x8949b8
                if (*(float*)((char*)(x20) + 0x1c) >= 490.0f) {
                    local_70 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x18))));
                    local_78 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x20) + 0x20))));
                    x20->vfunc_13(&local_70);
                    if (((int32_t)(*(int32_t*)((char*)(x20) + 0x168))) == 1) {
                        *(double*)(&local_48) = 0.0f;
                        local_50 = 0;
                        *(double*)(&local_18) = 0.0f;
                        sub_650df4(x20, &local_48, &local_18, &local_6c);
                        sub_65097c(x20, &local_48, &local_18, local_6c);
                    }
                }
            }
        }
        loc_894a34:
        return x20;
        loc_8946e8:
        auto call_5_1 = sub_ce4d8c();
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = (int64_t)(((int32_t)((((((int32_t)x21) == 9) ? 13 : 7) << 1))));
        memcpy@plt((&local_70 | 1), ((((int32_t)x21) == 9) ? "present_shiny" : "present"), ((((int32_t)x21) == 9) ? 13 : 7));
        *(uint8_t*)((char*)((&local_70 | 1)) + ((((int32_t)x21) == 9) ? 13 : 7)) = 0;
        auto call_5_3 = sub_aa4180(call_5_1, &local_70, arg1);
        x20 = (int64_t)(call_5_3);
        goto loc_894998;
        loc_894754:
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        sub_5afa28(&local_70, "gem_diamond", 11);
        auto call_6_2 = sub_ce4d8c();
        auto call_6_3 = sub_aa4180(call_6_2, &local_70, arg1);
        x20 = (int64_t)(call_6_3);
        goto loc_894998;
        loc_894788:
        auto call_7_1 = sub_ce4d8c();
        auto call_7_2 = sub_13b78d4();
        auto call_7_3 = sub_a84a1c(*(int64_t*)((char*)(call_7_1) + 0x3e0), call_7_2);
        if (call_7_3 != 0) {
            auto call_8_1 = sub_13b94b0();
            if (((call_8_1) & 1) != 0) {
                auto call_9_1 = sub_ce4d8c();
                std::string sso_70 = "lawn_mower";
                auto call_9_2 = sub_aa4180(call_9_1, &sso_70, arg1);
                x20 = (int64_t)(call_9_2);
                goto loc_894998;
            }
        }
        x20 = 0;
        goto loc_894a34;
        loc_8947f0:
        auto call_10_1 = sub_ce4d8c();
        local_70 = 12;
        local_71 = 0x6f727073;
        auto call_10_2 = sub_aa4180(call_10_1, &local_70, arg1);
        x20 = (int64_t)(call_10_2);
        goto loc_894998;
        loc_89482c:
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_6c = 22;
        auto call_11_1 = sub_ce46e4(&local_6c);
        if (((call_11_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_13_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
                *(int64_t*)((call_13_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_13_1;
                *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_13_1) + 0x38) = 0;
                *(int64_t*)(call_13_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_13_1) + 0x8) = (call_13_1 + 0x10);
                *(int32_t*)((char*)(call_13_1) + 0x3c) = -1;
                x20 = (int64_t)(call_13_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 38;
            local_59 = 0x726567;
            *(__int128*)(&local_0) = *(__int128*)("powerupwizardfinger");
            std::string sso_48 = "powerupwizardfinger";
            auto call_14_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_14_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
                RtWeakPtr_CopyAssign_0x14d920c(&local_60, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_60);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_60);
            RtWeakPtr_Reset_0x14d9154(&local_60);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 38;
                local_58 = 0;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_59 = 0x726567;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 24;
        auto call_42_1 = sub_ce46e4(&local_6c);
        if (((call_42_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_44_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_44_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_44_1) + 0x20) = 0;
                *(int64_t*)((call_44_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_44_1;
                *(int64_t*)((char*)(call_44_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_44_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_44_1) + 0x38) = 0;
                *(int64_t*)(call_44_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_44_1) + 0x8) = (call_44_1 + 0x10);
                *(int32_t*)((char*)(call_44_1) + 0x3c) = -1;
                x20 = (int64_t)(call_44_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 36;
            local_59 = 25961;
            *(__int128*)(&local_0) = *(__int128*)("poweruppinchzombie");
            sso_48 = "poweruppinchzombie";
            auto call_45_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_45_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
                RtWeakPtr_CopyAssign_0x14d920c(&local_40, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_40);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 36;
                local_58 = 0;
                local_59 = 25961;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_5b = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 23;
        auto call_59_1 = sub_ce46e4(&local_6c);
        if (((call_59_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_61_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_61_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_61_1) + 0x20) = 0;
                *(int64_t*)((call_61_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_61_1;
                *(int64_t*)((char*)(call_61_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_61_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_61_1) + 0x38) = 0;
                *(int64_t*)(call_61_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_61_1) + 0x8) = (call_61_1 + 0x10);
                *(int32_t*)((char*)(call_61_1) + 0x3c) = -1;
                x20 = (int64_t)(call_61_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 36;
            local_59 = 25961;
            *(__int128*)(&local_0) = *(__int128*)("powerupflickzombie");
            sso_48 = "powerupflickzombie";
            auto call_62_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_62_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
                RtWeakPtr_CopyAssign_0x14d920c(&local_38, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_38);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_38);
            RtWeakPtr_Reset_0x14d9154(&local_38);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 36;
                local_58 = 0;
                local_59 = 25961;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_5b = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 30;
        auto call_76_1 = sub_ce46e4(&local_6c);
        if (((call_76_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_78_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_78_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_78_1) + 0x20) = 0;
                *(int64_t*)((call_78_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_78_1;
                *(int64_t*)((char*)(call_78_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_78_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_78_1) + 0x38) = 0;
                *(int64_t*)(call_78_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_78_1) + 0x8) = (call_78_1 + 0x10);
                *(int32_t*)((char*)(call_78_1) + 0x3c) = -1;
                x20 = (int64_t)(call_78_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 38;
            local_59 = 0x726577;
            *(__int128*)(&local_0) = *(__int128*)("powerupflamethrower");
            sso_48 = "powerupflamethrower";
            auto call_79_1 = sub_6bafe4((x20 + 8), &sso_48);
            x21 = (int64_t)(call_79_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
                RtWeakPtr_CopyAssign_0x14d920c(&local_30, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_30);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 38;
                local_58 = 0;
                *(__int128*)(&local_49) = *(__int128*)(&local_0);
                local_59 = 0x726577;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        local_6c = 34;
        auto call_93_1 = sub_ce46e4(&local_6c);
        if (((call_93_1) & 1) != 0) {
            x20 = (int64_t)(*(int64_t*)(&g_data_0x256d478));
            if (x20 == 0) {
                auto call_95_1 = operator_new@plt(64);
                *(int64_t*)((char*)(call_95_1) + 0x18) = 0;
                *(int64_t*)((char*)(call_95_1) + 0x20) = 0;
                *(int64_t*)((call_95_1 + 0x10)) = 0;
                *(int64_t*)((char*)(x21) + 0x478) = call_95_1;
                *(int64_t*)((char*)(call_95_1) + 0x28) = 0;
                *(int64_t*)((char*)(call_95_1) + 0x30) = 0;
                *(uint8_t*)((char*)(call_95_1) + 0x38) = 0;
                *(int64_t*)(call_95_1) = &vtable_ObjectTypeDirectory_PowerupType;
                *(int64_t*)((char*)(call_95_1) + 0x8) = (call_95_1 + 0x10);
                *(int32_t*)((char*)(call_95_1) + 0x3c) = -1;
                x20 = (int64_t)(call_95_1);
            }
            local_48 = 0;
            local_50 = 0;
            local_48 = 30;
            local_58 = 0;
            auto call_96_1 = sub_6bafe4((x20 + 8), &local_48);
            x21 = (int64_t)(call_96_1);
            if ((x20 + 16) != x21) {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
                RtWeakPtr_CopyAssign_0x14d920c(&local_28, (x21 + 56));
            } else {
                RtWeakPtr_InitNull_0x14d90dc(&local_28);
            }
            x20 = (int64_t)RtWeakPtr_Resolve(&local_28);
            RtWeakPtr_Reset_0x14d9154(&local_28);
            x20 = (int64_t)(*(uint8_t*)((char*)(x20) + 0xb9));
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            if (((int32_t)x20) != 0) {
                local_48 = 0;
                local_50 = 0;
                local_48 = 30;
                local_58 = 0;
                x8 = (int64_t)(local_78);
                if ((uint64_t)(x8) < (uint64_t)(local_80)) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_58;
                    *(__int128*)(x8) = *(__int128*)(&local_48);
                    local_48 = 0;
                    local_50 = 0;
                    local_58 = 0;
                    local_78 = (int64_t)((local_78 + 24));
                } else {
                    sub_5b102c(&local_70, &local_48);
                    if (((local_48) & 1) != 0) {
                        operator_delete@plt(local_58);
                    }
                }
            }
        }
        auto call_110_1 = sub_ce4d8c();
        auto call_110_2 = sub_14cee00();
        auto v110_3 = (call_110_2 - (((uint64_t)(call_110_2) / (uint64_t)((((int64_t)((local_78 - local_70)) >> 3) * 0xaaaaaaaaaaaaaaab))) * (((int64_t)((local_78 - local_70)) >> 3) * 0xaaaaaaaaaaaaaaab)));
        auto call_110_4 = sub_aa4180(call_110_1, (local_70 + (v110_3 * 24)), arg1);
        x19 = (int64_t)(local_70);
        x20 = (int64_t)(call_110_4);
        if (x19 == 0) goto loc_8949a8;
        x8 = (int64_t)(local_78);
        if (x8 != x19) {
            x21 = (int64_t)(x8);
            do {
                x21 = (int64_t)((x21 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x21);
            } while (x19 != x8);
            local_78 = (int64_t)(x19);
            x0 = (int64_t)(local_70);
            goto loc_8949a4;
        }
        local_78 = (int64_t)(x19);
        x0 = (int64_t)(x19);
        goto loc_8949a4;
        loc_8948f4:
        auto call_16_1 = sub_ce4d8c();
        sso_70 = "sun_small";
        auto call_16_2 = sub_aa4180(call_16_1, &sso_70, arg1);
        x20 = (int64_t)(call_16_2);
        goto loc_894998;
        loc_894934:
        auto call_17_1 = sub_ce4d8c();
        local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_70 = 6;
        local_71 = 0x6e7573;
        auto call_17_2 = sub_aa4180(call_17_1, &local_70, arg1);
        x20 = (int64_t)(call_17_2);
        goto loc_894998;
        // 0x894668..0x89545c: 893 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 178 basic blocks (28 unwind)
    }

    // helper @ 0x899048 (36 bytes, 9 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_087e160-08b8dfc.asm | functions_cpp/libPVZ2_087e160-08b8dfc.cpp
    static auto sub_899048(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((arg2) & 1) != 0) {
            *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) | ((int32_t)x1))));
            return x0;
        }
        *(int32_t*)((char*)(x0) + 0xfc) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0xfc))) & (~((int32_t)x1)))));
        return x0;
        // 0x899048..0x89906c: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9e08d0 (16 bytes, 4 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9e08d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0xb3) = ((int32_t)((((int32_t)(arg1)) & 1)));
        return;
        // 0x9e08d0..0x9e08e0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xa38dbc (28 bytes, 7 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a38dbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        float s0 = 0.0f;
        double d0 = 0.0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        s0 = (float)(farg0);
        if (x0 != 0) {
            return x0->vfunc_11(((float)(d0)));
        }
        return x0;
        // 0xa38dbc..0xa38dd8: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xaa290c (364 bytes, 91 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aa290c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_4 = 0;
        x20 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        x19 = (int64_t)RtWeakPtr_Resolve(arg1);
        x8 = (int64_t)((x22 + 0x20));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
        } else {
        }
        auto call_7_1 = sub_163a83c();
        auto call_7_2 = sub_8ae4cc(call_7_1, 73, 1);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        RtWeakPtr_CopyAssign_0x14d920c(&local_10, arg1);
        sub_805fc8(call_7_2, &local_10, ((int32_t)x20), ((int32_t)x19));
        RtWeakPtr_Reset_0x14d9154(&local_10);
        *(float*)(&local_0) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x20) << 6))) + 232))))));
        *(float*)(&local_4) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)x19) * 76))) + 222))))));
        sub_628058(call_7_2, sp);
        x22 = (int64_t)(call_7_2);
        return x22;
        // 0xaa290c..0xaa2a78: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // helper @ 0xaacd9c (1096 bytes, 274 instructions, role=helper_d3, classCallers=15)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aacd9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s9 = 0.0f, s10 = 0.0f, s11 = 0.0f;
        int64_t local_14 = 0, local_18 = 0, local_1c = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_54 = 0, local_58 = 0;
        local_14 = (int64_t)(((int32_t)(arg4)));
        auto call_0_1 = sub_aaca2c(arg0, ((int32_t)(arg2)), ((int32_t)((((int32_t)(arg3)) & 1))), &local_50, &local_54, &local_4c);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg5)));
        x21 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg1);
        if ((((int32_t)(((int32_t)(arg6)))) & 1) != 0) {
            local_50 = 0;
        }
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        x23 = (int64_t)(local_54);
        if (((int32_t)(x23)) >= 1) {
            x24 = 30067;
            x25 = 0;
            x26 = 6;
            x27 = 110;
            x28 = (int64_t)((&local_18 | 1));
            do {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x26));
                *(uint8_t*)((char*)(x28) + 0x2) = ((int32_t)x27);
                *(uint16_t*)(x28) = ((int32_t)x24);
                local_1c = 0;
                auto call_4_1 = sub_aa3bc0(x0, &local_18);
                local_58 = (int64_t)(call_4_1);
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = x0;
                    local_38 = (int64_t)((local_38 + 8));
                    if (((local_18) & 1) != 0) goto loc_aace98;
                    goto loc_aacea0;
                }
                auto call_7_1 = sub_abef4c(&local_30, &local_58);
                x0 = (int64_t)(call_7_1);
                if (((local_18) & 1) != 0) {
                    loc_aace98:
                    auto call_8_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_8_1);
                }
                loc_aacea0:
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)x23));
        }
        x25 = (int64_t)(local_50);
        if (((int32_t)(x25)) > 0) {
            x21 = 108;
            x23 = (int64_t)(((char*)(&local_30) + 8));
            x24 = (int64_t)((&local_18 | 1));
            x26 = 0;
            x27 = (int64_t)(*(int64_t*)("sun_small"));
            x28 = 18;
            do {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = (int64_t)(((int32_t)x28));
                *(int64_t*)(x24) = x27;
                *(uint8_t*)((char*)(x24) + 0x8) = ((int32_t)x21);
                auto call_12_1 = sub_aa3bc0(x0, &local_18);
                local_58 = (int64_t)(call_12_1);
                x0 = (int64_t)(call_12_1);
                x8 = (int64_t)(local_38);
                if ((uint64_t)(x8) < (uint64_t)(local_40)) {
                    *(int64_t*)(x8) = x0;
                    local_38 = (int64_t)((local_38 + 8));
                    if (((local_18) & 1) != 0) goto loc_aacf44;
                    goto loc_aacf4c;
                }
                auto call_15_1 = sub_abef4c(&local_30, &local_58);
                x0 = (int64_t)(call_15_1);
                if (((local_18) & 1) != 0) {
                    loc_aacf44:
                    auto call_16_1 = operator_delete@plt(local_28);
                    x0 = (int64_t)(call_16_1);
                }
                loc_aacf4c:
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while (((int32_t)(x26)) < ((int32_t)x25));
            goto loc_aacf68;
        }
        x23 = (int64_t)(((char*)(&local_30) + 8));
        loc_aacf68:
        auto call_20_1 = sub_aad1e4(local_30, *(int64_t*)(x23));
        x0 = (int64_t)(call_20_1);
        x28 = (int64_t)(arg1);
        if (((local_14) & 1) != 0) {
            x0 = (int64_t)(local_30);
            if (*(int64_t*)(x23) == x0) goto loc_aad130;
            x22 = 0xc4160000;
            x25 = 0;
            x27 = (int64_t)(x21);
            s9 = (float)(3.1415927f);
            s10 = (float)(1.5707964f);
            s11 = (float)(100.0f);
            do {
                sub_650034(*(int64_t*)((char*)(x0) + (x25 << 3)), 1);
                ((RtObject*)(*(int64_t*)((char*)(x24) + (x25 << 3))))->vfunc_13(x28);
                float fv23_3 = ((((float)((uint64_t)((x25 + 1)))) * s9) / ((float)((uint64_t)((((int64_t)((*(int64_t*)(x23) - x24)) >> 3) + 1)))));
                auto call_23_4 = sinf@plt((fv23_3 + s10), ((float)((uint64_t)((((int64_t)((*(int64_t*)(x23) - x24)) >> 3) + 1)))));
                auto call_23_5 = cosf@plt((fv23_3 + s10));
                *(float*)(&local_18) = (call_23_4 * s11);
                local_1c = 0;
                *(float*)(&local_20) = (-(call_23_5 * s11));
                local_58 = 0;
                sub_65097c(*(int64_t*)((char*)(local_30) + (x25 << 3)), &local_18, &local_58, 1);
                x0 = (int64_t)(local_30);
                x8 = (int64_t)(*(int64_t*)(x23));
                x25 = (int64_t)((x25 + 1));
            } while ((uint64_t)(x25) < (uint64_t)(((int64_t)((x8 - x0)) >> 3)));
            x21 = (int64_t)(x27);
            if (x8 == x0) goto loc_aad130;
            loc_aad068: // loop header
            x22 = 0;
            x24 = (int64_t)(x21);
            do {
                if ((((int32_t)x20) & 1) != 0) {
                    sub_6506f4();
                } else {
                    sub_65043c();
                }
                x0 = (int64_t)(local_30);
                x21 = (int64_t)(*(int64_t*)(x23));
                x22 = (int64_t)((x22 + 1));
            } while ((uint64_t)(x22) < (uint64_t)(((int64_t)((x21 - x0)) >> 3)));
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if (x0 != x21) {
                x8 = 0;
                x9 = 0;
                x20 = (int64_t)((x0 + 8));
                loc_aad0c4:
                local_18 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                x10 = (int64_t)(*(int64_t*)((char*)(x20) - 0x8));
                if ((uint64_t)(x8) < (uint64_t)(x9)) {
                    *(int64_t*)(x8) = x10;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = (*(int64_t*)((char*)(sret_x8) + 0x8) + 8);
                    if (x21 != x20) goto loc_aad0bc;
                    goto loc_aad104;
                }
                sub_abf090(sret_x8, &local_18);
                if (x21 != x20) goto loc_aad0bc;
                loc_aad104:
                x0 = (int64_t)(local_30);
            }
            x21 = (int64_t)(x24);
            if (x0 != 0) goto loc_aad13c;
            goto loc_aad144;
        }
        sub_aa3e9c(x0, &local_30, x28);
        x0 = (int64_t)(local_30);
        if (*(int64_t*)(x23) != x0) goto loc_aad068;
        loc_aad130:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if (x0 != 0) {
            loc_aad13c:
            *(int64_t*)(x23) = x0;
            auto call_42_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_42_1);
        }
        loc_aad144:
        return x0;
        loc_aad0bc: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
        x20 = (int64_t)((x20 + 8));
        goto loc_aad0c4;
        // 0xaacd9c..0xaad1e4: 274 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 58 basic blocks (3 unwind)
    }

    // helper @ 0xaada00 (220 bytes, 55 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_0a8eab4-0ac94b4.asm | functions_cpp/libPVZ2_0a8eab4-0ac94b4.cpp
    static auto sub_aada00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        int64_t local_20 = 0;
        auto v0_1 = &vtable_std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion;
        auto call_0_2 = sub_aad2c0(arg0, arg1, sp);
        x0 = (int64_t)(local_20);
        x19 = (int64_t)(call_0_2);
        if (sp != x0) {
            if (x0 == 0) goto loc_aada74;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_aada70;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_aada70:
        ((auto(*)(...))(x8))(x0);
        loc_aada74:
        x0 = (int64_t)((x19 != 0));
        return x0;
        // 0xaada00..0xaadadc: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xbcf824 (200 bytes, 50 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bcf824(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieSeagullProps";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xbcf8f4, 568, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbcf824..0xbcf8ec: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbcfc80 (200 bytes, 50 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bcfc80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombiePirateSeagull";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xbcfd50, 1104, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xbcfc80..0xbcfd48: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xbd016c (864 bytes, 216 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    auto sub_bd016c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        double d8 = 0.0, d9 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0, local_9 = 0, local_d = 0;
        auto call_0_1 = sub_bd04cc(this);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x235))) != 0) {
            Zombie_GetAnimRig_0x6de754(this);
            sub_bd0628();
            d8 = (double)(this->f64_18);
            x21 = (int64_t)RtWeakPtr_Resolve((this + 1088));
            auto call_5_3 = sub_ce4d8c();
            auto call_5_4 = sub_1230edc();
            auto call_5_5 = sub_aa1efc(call_5_3, call_5_4);
            std::string sso_8 = "POPANIM_ZOMBIE_SEAGULL";
            sub_105cef0(&sso_8, /* sret_x8= */ &local_20);
            auto call_5_7 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_5_7, &local_20, /* sret_x8= */ &local_30);
            auto call_5_9 = RtWeakPtr_IsNull_0x14d926c(&local_30);
            int64_t prev_x21_5 = x21;
            x21 = (int64_t)(call_5_5);
            x22 = (int64_t)(call_5_7);
            d9 = (double)(*(double*)((char*)(prev_x21_5) + 0xe4));
            if (((call_5_9) & 1) == 0) {
                auto call_6_1 = RtWeakPtr_GetTableId_0x14d9178(&local_30);
                auto call_6_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_6_1)));
                x0 = (int64_t)(call_6_2);
                if (x0 != 0) {
                    auto call_7_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_30);
                    x22 = (int64_t)(call_7_1);
                    goto loc_bd02cc;
                }
            }
            x22 = 0;
            loc_bd02cc:
            RtWeakPtr_Reset_0x14d9154(&local_30);
            sub_123251c(x21, x22, 0);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            local_10 = 0;
            sub_ac46dc(x21, &local_8, -1);
            auto vcall_11_2 = this->vfunc_44() /* Zombie::vfunc_44 */;
            *(int32_t*)((char*)(x21) + 0x1c) = ((int32_t)((((int32_t)(vcall_11_2)) + 1)));
            x0 = (int64_t)(vcall_11_2);
            if ((((int32_t)x20) & 1) == 0) goto loc_bd03bc;
            loc_bd0334: // loop header
            if (x21 != 0) {
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                local_8 = 8;
                local_9 = 0x32656964;
                local_d = 0;
                sub_1232824(x21, &local_8, 0);
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
            }
            sso_8 = "Play_Bird_Explo";
            auto call_15_1 = sub_10b0608(this, &sso_8, 0.0f);
            x0 = (int64_t)(call_15_1);
            goto loc_bd03f0;
        }
        x21 = 0;
        if ((((int32_t)x20) & 1) != 0) goto loc_bd0334;
        loc_bd03bc:
        if (x21 != 0) {
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            local_8 = 8;
            local_9 = 0x31656964;
            local_d = 0;
            auto call_18_1 = sub_1232824(x21, &local_8, 0);
            x0 = (int64_t)(call_18_1);
            loc_bd03f0:
            if (((local_8) & 1) != 0) {
                auto call_20_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_20_1);
            }
        }
        return x0;
        // 0xbd016c..0xbd04cc: 216 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 39 basic blocks (5 unwind)
    }

    // helper @ 0xbd04cc (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bd04cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieSeagullProps>((void*)(x19));
        }
        return x19;
        // 0xbd04cc..0xbd0628: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xbd0628 (1156 bytes, 289 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0bb40f0-0beeb40.asm | functions_cpp/libPVZ2_0bb40f0-0beeb40.cpp
    static auto sub_bd0628(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e9d8), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_bd0650: // loop header
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257e9f8), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_bd0a40;
            loc_bd0660: // loop header
            x8 = (int64_t)(*(int64_t*)(g_data_0x257e9e0));
            x20 = (int64_t)(g_data_0x257e9e0);
            if (*(int64_t*)((char*)(x20) + 0x8) != x8) {
                x21 = 0;
                x22 = 0;
                x23 = 0xaaaaaaaaaaaaaaab;
                do {
                    auto call_4_1 = sub_9db8d0(arg0, (x8 + x21), 0);
                    x0 = (int64_t)(call_4_1);
                    x8 = (int64_t)(*(int64_t*)(x20));
                    x21 = (int64_t)((x21 + 24));
                    x22 = (int64_t)((x22 + 1));
                } while ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) + 0x8) - x8)) >> 3) * x23)) > (uint64_t)(x22));
            }
            return x0;
        }
        auto call_6_1 = __cxa_guard_acquire@plt(g_data_0x257e9d8);
        x0 = (int64_t)(call_6_1);
        if (((int32_t)(x0)) == 0) goto loc_bd0650;
        *(__int128*)(g_data_0x257e7f8) = 0.0;
        *(__int128*)((char*)(g_data_0x257e7f8) + 0x10) = 0.0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x18) = 18;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x30) = 18;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x60) = 18;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x78) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x80) = 0;
        *(int32_t*)((char*)(g_data_0x257e7f8) + 0x81) = 0x31305f67;
        *(uint8_t*)(g_data_0x257e7f8) = 16;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x50) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x48) = 16;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x98) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xa0) = 0;
        *(int32_t*)((char*)(g_data_0x257e7f8) + 0x99) = 0x32305f67;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xa8) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xb0) = 0;
        *(int32_t*)((char*)(g_data_0x257e7f8) + 0xb1) = 0x33305f67;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x49) = 0x67656c5f6c6c7567;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xc8) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xd0) = 0;
        *(int32_t*)((char*)(g_data_0x257e7f8) + 0xc9) = 0x34305f67;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xd8) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xe0) = 0;
        *(int32_t*)((char*)(g_data_0x257e7f8) + 0xe1) = 0x35305f67;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x1) = 0x646f625f6c6c7567;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x78) = 24;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x88) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x90) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x90) = 24;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0xa8) = 24;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xb8) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xc0) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0xc0) = 24;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0xd8) = 24;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xe8) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xf0) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0xf0) = 24;
        *(__int128*)((char*)(g_data_0x257e7f8) + 0x20) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257e7f8) + 0x21) = 116;
        *(__int128*)((char*)(g_data_0x257e7f8) + 0x38) = 0.0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x39) = 100;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xf8) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x100) = 0;
        *(int32_t*)((char*)(g_data_0x257e7f8) + 0xf9) = 0x36305f67;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x19) = *(int64_t*)("gull_foot");
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x70) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x61) = *(int64_t*)("gull_tail");
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x31) = *(int64_t*)("gull_head");
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x79) = *(int64_t*)("gull_wing_01");
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x91) = *(int64_t*)("gull_wing_02");
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xc1) = *(int64_t*)("gull_wing_04");
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xa9) = *(int64_t*)("gull_wing_03");
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xd9) = *(int64_t*)("gull_wing_05");
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0xf1) = *(int64_t*)("gull_wing_06");
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x69) = 108;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x9) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x3a) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x51) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x6a) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x85) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x9d) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0xb5) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0xcd) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0xe5) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0xfd) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x108) = 44;
        *(int64_t*)((g_data_0x257e7f8 + 279)) = *(int64_t*)((char*)("gull_wing_back1_butter") + 0xe);
        *(__int128*)((g_data_0x257e7f8 + 265)) = *(__int128*)("gull_wing_back1_butter");
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x11f) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x120) = 44;
        *(int64_t*)((g_data_0x257e7f8 + 303)) = *(int64_t*)((char*)("gull_wing_back2_butter") + 0xe);
        *(__int128*)((g_data_0x257e7f8 + 289)) = *(__int128*)("gull_wing_back2_butter");
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x137) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x138) = 44;
        *(int64_t*)((g_data_0x257e7f8 + 327)) = *(int64_t*)((char*)("gull_wing_back3_butter") + 0xe);
        *(__int128*)((g_data_0x257e7f8 + 313)) = *(__int128*)("gull_wing_back3_butter");
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x14f) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x150) = 44;
        *(int64_t*)((g_data_0x257e7f8 + 351)) = *(int64_t*)((char*)("gull_wing_back4_butter") + 0xe);
        *(__int128*)((g_data_0x257e7f8 + 337)) = *(__int128*)("gull_wing_back4_butter");
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x167) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x168) = 44;
        *(int64_t*)((g_data_0x257e7f8 + 375)) = *(int64_t*)((char*)("gull_wing_back5_butter") + 0xe);
        *(__int128*)((g_data_0x257e7f8 + 361)) = *(__int128*)("gull_wing_back5_butter");
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x180) = 44;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x17f) = 0;
        *(int64_t*)((g_data_0x257e7f8 + 399)) = *(int64_t*)((char*)("gull_wing_back6_butter") + 0xe);
        *(__int128*)((g_data_0x257e7f8 + 385)) = *(__int128*)("gull_wing_back6_butter");
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x197) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x1a0) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x1a8) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x198) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x198) = 34;
        *(__int128*)((g_data_0x257e7f8 + 409)) = *(__int128*)("seagull_butter_01");
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x1a9) = 49;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x1aa) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x1b8) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x1c0) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x1b0) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x1b0) = 34;
        *(__int128*)((g_data_0x257e7f8 + 433)) = *(__int128*)("seagull_butter_02");
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x1c1) = 50;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x1c2) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x1d0) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x1d8) = 0;
        *(int64_t*)((char*)(g_data_0x257e7f8) + 0x1c8) = 0;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x1c8) = 34;
        *(__int128*)((g_data_0x257e7f8 + 457)) = *(__int128*)("seagull_butter_03");
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x1d9) = 51;
        *(uint8_t*)((char*)(g_data_0x257e7f8) + 0x1da) = 0;
        __cxa_atexit@plt(g_data_0x5640b8, 0, g_data_0x2513000);
        auto call_7_2 = __cxa_guard_release@plt(g_data_0x257e9d8);
        x0 = (int64_t)(call_7_2);
        goto loc_bd0650;
        loc_bd0a40:
        auto call_8_1 = __cxa_guard_acquire@plt(g_data_0x257e9f8);
        x0 = (int64_t)(call_8_1);
        if (((int32_t)(x0)) == 0) goto loc_bd0660;
        sub_5db468(g_data_0x257e9e0, g_data_0x257e7f8, (g_data_0x257e7f8 + 480));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257e9e0, g_data_0x2513000);
        auto call_9_3 = __cxa_guard_release@plt(g_data_0x257e9f8);
        x0 = (int64_t)(call_9_3);
        goto loc_bd0660;
        // 0xbd0628..0xbd0aac: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0xc3d144 (168 bytes, 42 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3d144(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x3))) != 0) {
            ZombieAnimRig* props_1_1 = Zombie_GetAnimRig_0x6de754(arg0);
            sub_8ddfcc(props_1_1, 1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x238));
        }
        if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2d))) == 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x2f))) == 0) goto loc_c3d198;
        }
        ZombieAnimRig* props_4_1 = Zombie_GetAnimRig_0x6de754(arg0);
        sub_8de068(props_4_1, 1);
        loc_c3d198:
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)))) != 0) {
            ((RtObject*)((arg0 + 560)))->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 0;
        }
        Zombie_GetAnimRig_0x6de754(arg0, *(float*)((char*)(arg0) + 0x268), *(float*)((char*)(arg0) + 0x188));
        auto call_7_2 = sub_8ddbbc((*(float*)((char*)(arg0) + 0x268) * *(float*)((char*)(arg0) + 0x188)));
        *(float*)((char*)(arg0) + 0x168) = (*(float*)((char*)(arg0) + 0x268) * *(float*)((char*)(arg0) + 0x188));
        return call_7_2;
        // 0xc3d144..0xc3d1ec: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0xc47024 (520 bytes, 130 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47024(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x27 = 0;
        x19 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x7c));
        x20 = (int64_t)(arg0);
        if (((int32_t)(x19)) != 0) {
            auto vcall_1_1 = arg0->vfunc_85(*(float*)((char*)(arg0) + 0x80));
            auto vcall_1_2 = ((RtObject*)(*(int64_t*)(0x2513070)))->vfunc_3(g_data_0xc35758);
            *(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2513070)) + 0x50))) + 1));
            x21 = (int64_t)(((int32_t)(vcall_1_1)));
            x22 = (int64_t)(((int32_t)(*(float*)((char*)(arg0) + 0x80))));
            x23 = (int64_t)(*(int64_t*)(0x2513070));
            x25 = (int64_t)(*(int64_t*)(vcall_1_2));
            x27 = (int64_t)(*(int64_t*)((char*)(vcall_1_2) + 0x8));
            if (x25 != x27) {
                do {
                    x25->vfunc_5(arg0, arg1);
                    x25 = (int64_t)((x25 + 48));
                } while (x27 != x25);
                x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x50));
            }
            *(int32_t*)((char*)(x23) + 0x50) = ((int32_t)((((int32_t)x8) - 1)));
            if ((((int32_t)x8) - 1) == 0) {
                sub_96c98c(x23);
            }
            *(int64_t*)((char*)(arg0) + 0x7c) = 0;
            auto vcall_6_1 = arg0->vfunc_187(((int32_t)x19), ((int32_t)x22));
            x19 = (int64_t)(vcall_6_1);
            if (x19 == 0) goto loc_c471c8;
            sub_899048(x19, 2, 1);
            sub_899048(x19, 4, (((int32_t)x21) & 1));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) == 0) goto loc_c471c8;
            x20 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        sub_89986c(x19, *(float*)((char*)(x20) + 0x22c));
        goto loc_c471c8;
        // 0xc47024..0xc4722c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0xc47e24 (1300 bytes, 325 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c47e24(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x170));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(x8)) & (1ULL << 2)) == 0) {
            *(int32_t*)((char*)(arg0) + 0x170) = ((int32_t)((((int32_t)x8) | 4)));
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x4))) != 0) {
                nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x22) + 0x44), 3.4028235e+38f); // 0xc47e84
                if (*(float*)((char*)(x22) + 0x44) >= 3.4028235e+38f) goto loc_c47ef4;
            }
            x21 = (int64_t)TimeMgr::GetInstance();
            *(int32_t*)((char*)(x22) + 0x40) = ((int32_t)(std::bit_cast<int32_t>(((TimeMgr*)(x21))->m_curTime)));
            *(int32_t*)((char*)(x22) + 0x44) = 0x7f7fffff;
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x4) = 1;
            sub_c4987c(arg0, 4);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x250));
            loc_c47ef4:
            *(double*)((char*)(x22) + 0x30) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x3) = 0;
            sub_c4bc48(arg0, 3);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2d0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2d) = 0;
            sub_c4bc48(arg0, 45);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x2f0) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2f) = 0;
            sub_c4bc48(arg0, 47);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x390) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x39) = 0;
            sub_c4bc48(arg0, 57);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x20) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2) = 0;
            sub_c4bc48(arg0, 2);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x430) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x43) = 0;
            sub_c4bc48(arg0, 67);
            *(double*)((char*)(*(int64_t*)((char*)(arg0) + 0x250)) + 0x440) = simd_splat_gpr(0x7f7fffff);
            *(uint8_t*)(*(int64_t*)((char*)(arg0) + 0x280)) = 1;
            *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x44) = 0;
            sub_c4bc48(arg0, 68);
            ZombieAnimRig* props_6_8 = Zombie_GetAnimRig_0x6de754(arg0);
            props_6_8->vfunc_42();
            sub_c47024(arg0, arg1);
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
            if (*(int64_t*)((char*)(arg0) + 0x220) != x25) {
                x22 = 0;
                x24 = 0;
                do {
                    x21 = (int64_t)RtWeakPtr_Resolve((x25 + x22));
                    x21->vfunc_14(arg1);
                    x22 = (int64_t)((x22 + 8));
                    x24 = (int64_t)((x24 + 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
                } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x220) - x25)) >> 3)) > (uint64_t)(x24));
            }
            auto vcall_13_1 = arg0->vfunc_117();
            if (((vcall_13_1) & 1) == 0) goto loc_c48168;
            ZombieAnimRig* props_14_1 = Zombie_GetAnimRig_0x6de754(arg0);
            auto vcall_14_2 = props_14_1->vfunc_40(arg0);
            x20 = (int64_t)(vcall_14_2);
            if (x20 == 0) goto loc_c48220;
            sub_899048(x20, 1, 1);
            RtWeakPtr_InitNull_0x14d90dc(&local_20);
            RtWeakPtr_CopyAssign_0x14d920c(&local_20, (arg0 + 1088));
            auto call_15_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_15_4, &local_20, /* sret_x8= */ sp);
            auto call_15_6 = RtWeakPtr_IsNull_0x14d926c(sp);
            x21 = (int64_t)((arg0 + 1088));
            x22 = (int64_t)(call_15_4);
            if (((call_15_6) & 1) != 0) goto loc_c48170;
            auto call_16_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_16_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_16_1)));
            x0 = (int64_t)(call_16_2);
            if (x0 == 0) goto loc_c48170;
            auto call_17_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
            x22 = (int64_t)(call_17_1);
            goto loc_c48174;
        }
        x20 = 0;
        loc_c48280:
        return x20;
        loc_c48168:
        x20 = 0;
        loc_c48220:
        std::string sso_0 = "Play_limbs_pop";
        sub_10b0608(arg0, sp, 0.0f);
        sub_c40910(arg0);
        arg0->vfunc_171();
        goto loc_c48280;
        loc_c48170:
        x22 = 0;
        loc_c48174:
        RtWeakPtr_Reset_0x14d9154(sp);
        sub_899048(x20, 4, *(uint8_t*)((char*)(x22) + 0x91));
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x238)) + 0x2c))) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(x21);
            sub_89986c(x20, *(float*)((char*)(x21) + 0x22c));
        }
        goto loc_c48220;
        // 0xc47e24..0xc48338: 325 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 46 basic blocks (5 unwind)
    }

    // helper @ 0xc49068 (16 bytes, 4 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c49068(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x170))) & 4) == 0);
        // 0xc49068..0xc49078: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1160a10 (104 bytes, 26 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_11375d8-11728d0.asm | functions_cpp/libPVZ2_11375d8-11728d0.cpp
    static auto sub_1160a10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258c730) = call_1_1;
            auto call_1_2 = sub_133de20();
            call_1_1->vfunc_8("GridItemZombieConditionTarget", call_1_2, g_data_0x1160ae0);
            sub_1160b38();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258c730));
        }
        return x0;
        // 0x1160a10..0x1160a78: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x133e6c4 (48 bytes, 12 instructions, role=helper_d3, classCallers=14)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_133e6c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        RtWeakPtr_CopyAssign_0x14d920c((arg0 + 352));
        return arg0->vfunc_72();
        // 0x133e6c4..0x133e6f4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (204 slots of 0x240dbb8) ---
    //   [0] 0xbcfbc0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xbcfd48  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xc0f074  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0xc3c6d8  inherited, implemented by Zombie; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0xc3d1ec  inherited, implemented by Zombie; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xc3c288  inherited, implemented by Zombie; introduced by GameObject
    //   [12] 0xc40854  inherited, implemented by Zombie; introduced by GameObject
    //   [13] 0x628278  inherited, implemented by BoardEntity; introduced by RealObject
    //   [14] 0x10b0008  inherited, implemented by RealObject; introduced by RealObject
    //   [15] 0x62817c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [16] 0xc4f718  inherited, implemented by Zombie; introduced by RealObject
    //   [17] 0x62808c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [18] 0xc4f624  inherited, implemented by Zombie; introduced by RealObject
    //   [19] 0x10b0540  inherited, implemented by RealObject; introduced by RealObject
    //   [20] 0xc4d9ac  inherited, implemented by Zombie; introduced by RealObject
    //   [21] 0xc4d594  inherited, implemented by Zombie; introduced by RealObject
    //   [22] 0x5b0644  inherited, implemented by RealObject; introduced by RealObject
    //   [23] 0x5b064c  inherited, implemented by BoardEntity; introduced by RealObject
    //   [24] 0xc41374  inherited, implemented by Zombie; introduced by RealObject
    //   [25] 0x5b0664  inherited, implemented by RealObject; introduced by RealObject
    //   [26] 0x5b0668  inherited, implemented by RealObject; introduced by RealObject
    //   [27] 0xc4e098  inherited, implemented by Zombie; introduced by RealObject
    //   [28] 0xc4f814  inherited, implemented by Zombie; introduced by RealObject
    //   [29] 0xc3d7a0  inherited, implemented by Zombie; introduced by RealObject
    //   [30] 0x10b0198  inherited, implemented by RealObject; introduced by RealObject
    //   [31] 0xc56e18  inherited, implemented by Zombie; introduced by RealObject
    //   [32] 0x10b0454  inherited, implemented by RealObject; introduced by RealObject
    //   [33] 0xc49830  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [34] 0xc4c714  inherited, implemented by Zombie; introduced by ModularRealObject
    //   [35] 0xc43b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [36] 0xc46b90  inherited, implemented by Zombie; introduced by BoardEntity
    //   [37] 0x5b067c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [38] 0xc4779c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [39] 0x5b0684  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [40] 0x5b0688  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [41] 0x5b0690  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [42] 0x5b0698  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [43] 0x628a1c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [44] 0xc4d804  inherited, implemented by Zombie; introduced by BoardEntity
    //   [45] 0x62886c  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [46] 0xbfe40c  inherited, implemented by Zombie; introduced by BoardEntity
    //   [47] 0x5b06a8  inherited, implemented by BoardEntity; introduced by BoardEntity
    //   [48] 0xbfe414  inherited, implemented by Zombie; introduced by BoardEntity
    //   [49] 0xc3d1f0  inherited, implemented by Zombie; introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xbfe4d0  inherited, implemented by Zombie; introduced by Zombie
    //   [52] 0xbfe4d8  inherited, implemented by Zombie; introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xc4cad4  inherited, implemented by Zombie; introduced by Zombie
    //   [58] 0xbfe4e4  inherited, implemented by Zombie; introduced by Zombie
    //   [59] 0xc4cc7c  inherited, implemented by Zombie; introduced by Zombie
    //   [60] 0xc4c744  inherited, implemented by Zombie; introduced by Zombie
    //   [61] 0xc41d18  inherited, implemented by Zombie; introduced by Zombie
    //   [62] 0xc41d24  inherited, implemented by Zombie; introduced by Zombie
    //   [63] 0xc41d30  inherited, implemented by Zombie; introduced by Zombie
    //   [64] 0xbfe4e8  inherited, implemented by Zombie; introduced by Zombie
    //   [65] 0xbfe4ec  inherited, implemented by Zombie; introduced by Zombie
    //   [66] 0xbfe4f0  inherited, implemented by Zombie; introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xbd0aac  own implementation (rendered above); introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xc485ac  inherited, implemented by Zombie; introduced by Zombie
    //   [75] 0xc493b4  inherited, implemented by Zombie; introduced by Zombie
    //   [76] 0xc4cec8  inherited, implemented by Zombie; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xc49078  inherited, implemented by Zombie; introduced by Zombie
    //   [82] 0xc490ac  inherited, implemented by Zombie; introduced by Zombie
    //   [83] 0xbfe520  inherited, implemented by Zombie; introduced by Zombie
    //   [84] 0xbfe528  inherited, implemented by Zombie; introduced by Zombie
    //   [85] 0xc56444  inherited, implemented by Zombie; introduced by Zombie
    //   [86] 0xc56470  inherited, implemented by Zombie; introduced by Zombie
    //   [87] 0xc4db44  inherited, implemented by Zombie; introduced by Zombie
    //   [88] 0xc4de78  inherited, implemented by Zombie; introduced by Zombie
    //   [89] 0xc4dfe4  inherited, implemented by Zombie; introduced by Zombie
    //   [90] 0xc4d6e0  inherited, implemented by Zombie; introduced by Zombie
    //   [91] 0xc41d10  inherited, implemented by Zombie; introduced by Zombie
    //   [92] 0xc490e4  inherited, implemented by Zombie; introduced by Zombie
    //   [93] 0xc5677c  inherited, implemented by Zombie; introduced by Zombie
    //   [94] 0xc567cc  inherited, implemented by Zombie; introduced by Zombie
    //   [95] 0xbfc95c  inherited, implemented by Zombie; introduced by Zombie
    //   [96] 0xc56908  inherited, implemented by Zombie; introduced by Zombie
    //   [97] 0xc4d2ec  inherited, implemented by Zombie; introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xbfe530  inherited, implemented by Zombie; introduced by Zombie
    //   [100] 0xbfe538  inherited, implemented by Zombie; introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xbfe548  inherited, implemented by Zombie; introduced by Zombie
    //   [103] 0xbd005c  own implementation (rendered above); introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc56f2c  inherited, implemented by Zombie; introduced by Zombie
    //   [108] 0xbd00a4  own implementation (rendered above); introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbd0c30  own implementation (rendered above); introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xc506b4  inherited, implemented by Zombie; introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xc5082c  inherited, implemented by Zombie; introduced by Zombie
    //   [128] 0xc51700  inherited, implemented by Zombie; introduced by Zombie
    //   [129] 0xc51704  inherited, implemented by Zombie; introduced by Zombie
    //   [130] 0xc51930  inherited, implemented by Zombie; introduced by Zombie
    //   [131] 0xc51970  inherited, implemented by Zombie; introduced by Zombie
    //   [132] 0xc51980  inherited, implemented by Zombie; introduced by Zombie
    //   [133] 0xc51be4  inherited, implemented by Zombie; introduced by Zombie
    //   [134] 0xc51d10  inherited, implemented by Zombie; introduced by Zombie
    //   [135] 0xc51d14  inherited, implemented by Zombie; introduced by Zombie
    //   [136] 0xc52440  inherited, implemented by Zombie; introduced by Zombie
    //   [137] 0xc52548  inherited, implemented by Zombie; introduced by Zombie
    //   [138] 0xc5254c  inherited, implemented by Zombie; introduced by Zombie
    //   [139] 0xc52978  inherited, implemented by Zombie; introduced by Zombie
    //   [140] 0xc52a30  inherited, implemented by Zombie; introduced by Zombie
    //   [141] 0xc52a34  inherited, implemented by Zombie; introduced by Zombie
    //   [142] 0xc52b6c  inherited, implemented by Zombie; introduced by Zombie
    //   [143] 0xc52bf8  inherited, implemented by Zombie; introduced by Zombie
    //   [144] 0xc5303c  inherited, implemented by Zombie; introduced by Zombie
    //   [145] 0xc531d0  inherited, implemented by Zombie; introduced by Zombie
    //   [146] 0xc53698  inherited, implemented by Zombie; introduced by Zombie
    //   [147] 0xc56158  inherited, implemented by Zombie; introduced by Zombie
    //   [148] 0xc56260  inherited, implemented by Zombie; introduced by Zombie
    //   [149] 0xc56440  inherited, implemented by Zombie; introduced by Zombie
    //   [150] 0xc5369c  inherited, implemented by Zombie; introduced by Zombie
    //   [151] 0xc53778  inherited, implemented by Zombie; introduced by Zombie
    //   [152] 0xc53c80  inherited, implemented by Zombie; introduced by Zombie
    //   [153] 0xc53c84  inherited, implemented by Zombie; introduced by Zombie
    //   [154] 0xc53d24  inherited, implemented by Zombie; introduced by Zombie
    //   [155] 0xc53d28  inherited, implemented by Zombie; introduced by Zombie
    //   [156] 0xc5471c  inherited, implemented by Zombie; introduced by Zombie
    //   [157] 0xc54928  inherited, implemented by Zombie; introduced by Zombie
    //   [158] 0xc54a30  inherited, implemented by Zombie; introduced by Zombie
    //   [159] 0xc53d2c  inherited, implemented by Zombie; introduced by Zombie
    //   [160] 0xc54624  inherited, implemented by Zombie; introduced by Zombie
    //   [161] 0xc54700  inherited, implemented by Zombie; introduced by Zombie
    //   [162] 0xc54a70  inherited, implemented by Zombie; introduced by Zombie
    //   [163] 0xc553b8  inherited, implemented by Zombie; introduced by Zombie
    //   [164] 0xc55680  inherited, implemented by Zombie; introduced by Zombie
    //   [165] 0xc55fac  inherited, implemented by Zombie; introduced by Zombie
    //   [166] 0xc560d4  inherited, implemented by Zombie; introduced by Zombie
    //   [167] 0xc56124  inherited, implemented by Zombie; introduced by Zombie
    //   [168] 0xc3d644  inherited, implemented by Zombie; introduced by Zombie
    //   [169] 0xbd002c  own implementation (rendered above); introduced by Zombie
    //   [170] 0xbd0b28  own implementation (rendered above); introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xc3e6e4  inherited, implemented by Zombie; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb691c0  inherited, implemented by Zombie; introduced by Zombie
    //   [185] 0xbd00b8  own implementation (rendered above); introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xc0f098  own implementation (rendered above); introduced by Zombie
    //   [190] 0xc0f0f4  own implementation (rendered above); introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xbfe6bc  inherited, implemented by Zombie; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
};
