// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieEightiesBreakDancer | VTable: 0x23d06d0 (210 virtual slots) | type_info 0x23ec6d0
// C++ name: ZombieEightiesBreakDancer
// Inheritance (RTTI primary bases): ZombieEightiesBreakDancer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23d0d70 (offset_to_top -16, 4 slots): 0xc04310, 0xc04318, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieEightiesBreakDancer : public Zombie {
public:
    // Member Fields (1 RtClass / accessed offsets):
    uint8_t u8_448; // +0x448

    // vtable[0] @ 0xb2d3c0 (104 bytes, 26 instructions)
    // strings: ["ZombieEightiesBreakDancer"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257b1d0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257b1d0) = call_1_1;
            auto call_1_2 = sub_c36fe4();
            call_1_1->vfunc_8("ZombieEightiesBreakDancer", call_1_2, g_data_0xb2d428);
            sub_b2d484();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257b1d0));
        }
        return x0;
        // 0xb2d3c0..0xb2d428: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb2d810 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb2d810..0xb2d818: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc042ec (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc042ec..0xc04310: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[64] @ 0xb2de6c (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_448 = 1;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_0_1) + 0x298) = 1;
        auto call_0_2 = sub_b2e028(this);
        sub_8ddaa4(props_0_1, (*(float*)((char*)(call_0_2) + 0x40) * *(float*)((char*)(call_0_2) + 0x250)), *(float*)((char*)(call_0_2) + 0x250));
        return sub_c4fdc8(this);
        // 0xb2de6c..0xb2dec4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[65] @ 0xb2df00 (68 bytes, 17 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_65(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->u8_448 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        *(uint8_t*)((char*)(props_0_1) + 0x298) = 0;
        auto call_0_2 = sub_b2e028(this);
        sub_8ddaa4(props_0_1, *(float*)((char*)(call_0_2) + 0x40));
        return sub_c4fdc8(this);
        // 0xb2df00..0xb2df44: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[66] @ 0xb2df74 (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_66(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = sub_b2e028();
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x238))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)((x0 + 568)) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)((x0 + 568));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x240));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_b2e020;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x248));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_b2dffc;
                goto loc_b2e00c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_b2dffc:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_b2e00c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_b2e020:
        throw_length_error_0x5ac64c(sret_x8);
        // 0xb2df74..0xb2e028: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[124] @ 0xb2e184 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_124(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (((int32_t)(this->u8_448)) != 0) {
            auto call_1_1 = sub_c4d4cc(this);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_b2e028(this);
                *(__int128*)(&local_0) = *(__int128*)((char*)(call_2_1) + 0x98);
                sub_b2e39c(this, sp, /* sret_x8= */ &local_10);
                if (x20 != 0) {
                    operator_delete@plt(x20);
                }
                if (x22 != x20) goto loc_b2e224;
            }
        }
        auto call_5_1 = Zombie_vfunc_124_0xc506b4(this);
        x0 = (int64_t)(call_5_1);
        loc_b2e200: // loop header
        return x0;
        loc_b2e224:
        auto call_8_1 = sub_c3d428(this, 16, 0);
        x0 = (int64_t)(call_8_1);
        goto loc_b2e200;
        // 0xb2e184..0xb2e23c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[127] @ 0xb2e2e4 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_127(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        if (((int32_t)(this->u8_448)) != 0) {
            auto call_1_1 = sub_c4d4cc(this);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_b2e028(this);
                *(__int128*)(&local_0) = *(__int128*)((char*)(call_2_1) + 0x98);
                sub_b2e39c(this, sp, /* sret_x8= */ &local_10);
                if (x20 != 0) {
                    operator_delete@plt(x20);
                }
                if (x22 != x20) goto loc_b2e384;
            }
        }
        auto call_5_1 = Zombie_vfunc_127_0xc5082c(this);
        x0 = (int64_t)(call_5_1);
        loc_b2e360: // loop header
        return x0;
        loc_b2e384:
        auto call_8_1 = sub_c3d428(this, 16, 0);
        x0 = (int64_t)(call_8_1);
        goto loc_b2e360;
        // 0xb2e2e4..0xb2e39c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[170] @ 0xb2f1e4 (120 bytes, 30 instructions)
    // strings: ["use_action"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_170(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = sub_c3e43c(this, 16);
        x0 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            x8 = (int64_t)(*(uint8_t*)(arg2));
            if (v1_1 == 10) {
                auto call_2_1 = memcmp@plt((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), "use_action", 10);
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) == 0) goto loc_b2f24c;
            }
        }
        return x0;
        loc_b2f24c:
        return sub_b2f25c(this);
        // 0xb2f1e4..0xb2f25c: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[204] @ 0xb2e7f0 (336 bytes, 84 instructions)
    // strings: ["spinIntroComplete"]
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_204(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0;
        ZombieAnimRig* props_0_1 = Zombie_GetAnimRig_0x6de754(this);
        RtWeakPtr_InitNull_0x14d90dc(&local_20);
        RtWeakPtr_CopyAssign_0x14d920c(&local_20, (this + 8));
        sub_14d90fc(&local_28, &local_20);
        std::string sso_8 = "spinIntroComplete";
        sub_6fdddc(&local_30, &local_28, &sso_8);
        sub_b2e940(props_0_1, &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        RtWeakPtr_Reset_0x14d9154(&local_28);
        auto call_4_2 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0xb2e7f0..0xb2e940: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 16 basic blocks (3 unwind)
    }

    // vtable[205] @ 0xb2eb2c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_205(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb2eb2c..0xb2eb30: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[206] @ 0xb2eb30 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_206(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb2eb30..0xb2eb34: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[207] @ 0xb2eb34 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_207(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb2eb34..0xb2eb38: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[208] @ 0xb2eb38 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_208(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb2eb38..0xb2eb3c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[209] @ 0xb2eb3c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    virtual auto vfunc_209(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xb2eb3c..0xb2eb40: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5accdc (272 bytes, 68 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5accdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_5acd64;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_5acd64:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5acdd0;
                        goto loc_5acdd4;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_5acdd4:
                    return x20;
                }
            }
        }
        loc_5acdd0:
        x20 = (int64_t)(arg0);
        goto loc_5acdd4;
        // 0x5accdc..0x5acdec: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x5acdec (280 bytes, 70 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5acdec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_5ace38:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5aceac;
                    loc_5ace78: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_5acebc;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_5acebc;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5acec4;
                    goto loc_5aced0;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_5ace78;
            loc_5aceac:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_5acee0;
            x20 = (int64_t)(x22);
            goto loc_5ace34;
        }
        *(int64_t*)(arg1) = arg0;
        loc_5acee8:
        return x20;
        loc_5ace34: // loop header
        x22 = (int64_t)(x8);
        goto loc_5ace38;
        loc_5acebc:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_5acec4:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_5ace34;
        }
        loc_5aced0:
        *(int64_t*)(arg1) = x22;
        goto loc_5acee8;
        loc_5acee0:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_5acee8;
        // 0x5acdec..0x5acf04: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x5acf04 (256 bytes, 64 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_0582ed4-05bd8d4.asm | functions_cpp/libPVZ2_0582ed4-05bd8d4.cpp
    static auto sub_5acf04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        auto call_0_1 = operator_new@plt(80);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x8 = (int64_t)(*(int64_t*)(arg2));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5acfe8;
            x22 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x21 << 1)));
                x23 = (int64_t)((x20 + 33));
                if (x21 != 0) goto loc_5acfac;
                goto loc_5acfbc;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x21;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_6_1);
            loc_5acfac:
            auto call_7_1 = memcpy@plt(x23, x22, x21);
            x0 = (int64_t)(call_7_1);
            loc_5acfbc:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(int64_t*)((x20 + 0x40)) = 0;
        *(int64_t*)((char*)((x20 + 0x40)) + 0x8) = 0;
        *(int64_t*)((char*)((x20 + 0x40)) - 0x8) = (x20 + 0x40);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        loc_5acfe8:
        throw_length_error_0x5ac64c();
        // 0x5acf04..0x5ad004: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x69f468 (472 bytes, 118 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_69f468(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_44 = 0;
        *(float*)(&local_0) = (*(float*)((char*)(arg1) + 0x18) + farg0);
        sub_14d90fc(&local_10, arg2, (*(float*)((char*)(arg1) + 0x18) + farg0), *(float*)((char*)(arg1) + 0x18));
        local_28 = 0;
        local_18 = 0;
        x0 = (int64_t)(((char*)(&local_10) + 8));
        x8 = (int64_t)((arg2 + 0x8));
        x19 = (int64_t)(arg4);
        x22 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_69f610;
            x25 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x18));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_18 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((x0 + 1));
                if (x24 != 0) goto loc_69f550;
                goto loc_69f560;
            }
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_18 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_6_1);
            loc_69f550:
            memcpy@plt(x26, x25, x24);
            loc_69f560:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        *(__int128*)(&local_44) = *(__int128*)((char*)(arg2) + 0x34);
        *(__int128*)(&local_38) = *(__int128*)((char*)(arg2) + 0x28);
        auto call_9_1 = sub_69f640(arg0, arg1, sp, &local_10, (((int32_t)x22) & 1), arg4, farg1, farg2);
        x19 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        return (((int32_t)x19) & 1);
        loc_69f610:
        throw_length_error_0x5ac64c();
        // 0x69f468..0x69f640: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x8ddaa4 (280 bytes, 70 instructions, role=helper_d1, classCallers=5)
    // listing: functions_asm/libPVZ2_08b8dfc-08f3948.asm | functions_cpp/libPVZ2_08b8dfc-08f3948.cpp
    static auto sub_8ddaa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        *(float*)((char*)(arg0) + 0x26c) = farg0;
        sub_9de1bc(arg0, /* sret_x8= */ sp);
        if (((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8) != 0) {
            auto call_1_1 = sub_5ab7a0(arg0, (arg0 + 592), sp);
            nzcv = arm64_fcmp_nzcv(call_1_1, 0.0f); // 0x8ddb00
            d8 = (double)(call_1_1);
            if (d8 <= 0.0f) goto loc_8ddb84;
            sub_ce4d8c();
            auto vcall_2_2 = arg0->vfunc_14((((*(float*)((char*)(arg0) + 0x26c) * 64.0f) / s8) * *(float*)((char*)(arg0) + 0x270)), 64.0f, *(float*)((char*)(arg0) + 0x270));
            x0 = (int64_t)(vcall_2_2);
            loc_8ddb38: // loop header
            if (((local_0) & 1) != 0) {
                auto call_4_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_4_1);
            }
            return x0;
        }
        auto vcall_7_1 = arg0->vfunc_14(*(float*)((char*)(arg0) + 0x270));
        x0 = (int64_t)(vcall_7_1);
        goto loc_8ddb38;
        loc_8ddb84:
        auto vcall_8_1 = arg0->vfunc_14(*(float*)((char*)(arg0) + 0x270));
        x0 = (int64_t)(vcall_8_1);
        goto loc_8ddb38;
        // 0x8ddaa4..0x8ddbbc: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x9df8cc (124 bytes, 31 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_09de50c-0a196ec.asm | functions_cpp/libPVZ2_09de50c-0a196ec.cpp
    static auto sub_9df8cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        local_0 = 0;
        auto call_0_1 = sub_9df948(arg0, arg1, &local_4, sp, 0);
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            *(int32_t*)(arg2) = ((int32_t)(local_4));
            *(int32_t*)(arg3) = ((int32_t)(local_0));
            x0 = 1;
        }
        return x0;
        // 0x9df8cc..0x9df948: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb2cc10 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b2cc10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xe) = *(__int128*)((char*)("ZombieEightiesBreakDancerProps") + 0xe);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieEightiesBreakDancerProps");
                *(uint8_t*)((char*)(call_2_1) + 0x1e) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb2ce28, 664, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb2cc10..0xb2ccf0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb2d484 (908 bytes, 227 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b2d484(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_10 = 0, local_11 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_a0 = 0, local_a8 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_2_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_2_1) + 0x9) = *(__int128*)((char*)("ZombieEightiesBreakDancer") + 0x9);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieEightiesBreakDancer");
                *(uint8_t*)((char*)(call_2_1) + 0x19) = 0;
                x19->vfunc_5(&local_20, g_data_0xb2d818, 1104, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        x19 = (int64_t)(*(int64_t*)(&g_data_0x256a0e0));
        if (x19 == 0) {
            auto call_5_1 = operator_new@plt(56);
            *(int64_t*)((char*)(x20) + 0xe0) = call_5_1;
            *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x30) = 0;
            *(int64_t*)(call_5_1) = &vtable_StateMachineTableBuilder;
            *(int64_t*)((char*)(call_5_1) + 0x8) = 0;
            *(int64_t*)((call_5_1 + 0x28)) = 0;
            *(int64_t*)((char*)(call_5_1) + 0x20) = (call_5_1 + 0x28);
            x19 = (int64_t)(call_5_1);
        }
        x22 = (int64_t)(&local_20);
        if (*(int64_t*)(&g_data_0x257b1d0) == 0) {
            auto call_7_1 = sub_163a068();
            *(int64_t*)((char*)(x23) + 0x1d0) = call_7_1;
            auto call_7_2 = sub_c36fe4();
            call_7_1->vfunc_8("ZombieEightiesBreakDancer", call_7_2, g_data_0xb2d428);
            sub_b2d484();
        }
        auto call_8_1 = sub_ac745c(x19);
        local_8 = 0;
        local_10 = 0;
        local_8 = 24;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bcf4e0) /* rodata 0x1bcf4e0: i32x4={1632, 0, 1, 0} */;
        local_11 = 0x73736f54;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bcf4f0) /* rodata 0x1bcf4f0: i32x4={1640, 0, 1, 0} */;
        local_20 = 16;
        local_40 = 0;
        local_48 = 1;
        local_28 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        std::string sso_8 = "ZS_StartToss";
        local_70 = 0;
        local_78 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf500) /* rodata 0x1bcf500: i32x4={1648, 0, 1, 0} */;
        local_a0 = 0;
        local_a8 = 1;
        local_c0 = 0;
        local_c8 = 0;
        sub_5afa28(((char*)(&local_20) + 152), (&sso_8 | 1), 12);
        sub_ac7638(call_8_1, 16, &local_20);
        x19 = (int64_t)(call_8_1);
        x23 = (int64_t)(&vtable_Sexy_Delegate0);
        x25 = (int64_t)(&vtable_Sexy_Delegate1_ZombieState);
        if (((local_b8) & 1) != 0) {
            operator_delete@plt(local_c8);
        }
        local_8 = 0;
        local_10 = 0;
        local_11 = 26478;
        local_8 = 20;
        local_20 = 17;
        *(__int128*)(&local_30) = *(__int128*)(&g_data_0x1bcf510) /* rodata 0x1bcf510: i32x4={1656, 0, 1, 0} */;
        *(__int128*)(&local_60) = *(__int128*)(&g_data_0x1bcf520) /* rodata 0x1bcf520: i32x4={1664, 0, 1, 0} */;
        sso_8 = "ZS_Tossing";
        local_40 = 0;
        local_48 = 1;
        local_28 = (int64_t)((x25 + 16));
        local_70 = 0;
        local_78 = 1;
        *(__int128*)((char*)(x22) + 0x70) = *(__int128*)(&g_data_0x1bcf530) /* rodata 0x1bcf530: i32x4={1672, 0, 1, 0} */;
        local_a0 = 0;
        local_a8 = 1;
        local_c0 = 0;
        local_c8 = 0;
        sub_5afa28(((char*)(&local_20) + 152), (&sso_8 | 1), 10, /* sret_x8= */ &sso_8);
        auto call_12_2 = sub_ac7638(x19, 17, &local_20);
        x0 = (int64_t)(call_12_2);
        if (((local_b8) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_c8);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0xb2d484..0xb2d810: 227 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 29 basic blocks (4 unwind)
    }

    // helper @ 0xb2e028 (348 bytes, 87 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b2e028(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            x19 = (int64_t)rt_dynamic_cast<ZombieEightiesBreakDancerProps>((void*)(x19));
        }
        return x19;
        // 0xb2e028..0xb2e184: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0xb2e39c (308 bytes, 77 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b2e39c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(__int128*)(&local_0) = *(__int128*)(arg1);
        sub_b2e4d0(arg0, sp, /* sret_x8= */ &local_18);
        auto call_0_2 = sub_86f340(sret_x8, 2, &local_18, ((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))), ((int32_t)(((int32_t)floorf(((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f))))), ((*(float*)((char*)(arg0) + 0x1c) + -160.0f) / 76.0f), 76.0f);
        x0 = (int64_t)(call_0_2);
        x21 = (int64_t)(*(int64_t*)(sret_x8));
        if (*(int64_t*)((char*)(sret_x8) + 0x8) == x21) {
        } else {
            loc_b2e43c: // loop header
            auto call_3_1 = sub_b2e6c0(arg0, *(int64_t*)(x21));
            x0 = (int64_t)(call_3_1);
            if (((x0) & 1) != 0) {
                x21 = (int64_t)((x21 + 8));
                if (*(int64_t*)((char*)(sret_x8) + 0x8) != x21) goto loc_b2e43c;
                goto loc_b2e480;
            }
            x23 = (int64_t)(((int64_t)((*(int64_t*)((char*)(sret_x8) + 0x8) - (x21 + 8))) >> 3));
            if ((*(int64_t*)((char*)(sret_x8) + 0x8) - (x21 + 8)) == 0) goto loc_b2e42c;
            auto call_7_1 = memmove@plt(x21);
            x0 = (int64_t)(call_7_1);
            goto loc_b2e42c;
        }
        loc_b2e480:
        return x0;
        loc_b2e42c: // loop header
        *(int64_t*)((char*)(sret_x8) + 0x8) = (x21 + (x23 << 3));
        if ((x21 + (x23 << 3)) == x21) goto loc_b2e480;
        goto loc_b2e43c;
        // 0xb2e39c..0xb2e4d0: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xb2e4d0 (364 bytes, 91 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b2e4d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        float s1 = 0.0f, s10 = 0.0f;
        x22 = (int64_t)RtWeakPtr_Resolve((arg0 + 1088));
        auto v3_3 = ((((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) >= 0) ? ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) : (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) + 1));
        float fv3_4 = (*(float*)((char*)(arg0) + 0x18) - ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v3_3))) >> 1)))))));
        s10 = (float)(simd_scvtf(*(float*)(arg1))); // 0xb2e59c
        auto call_3_5 = sub_c3e418(arg0, ((float)((int32_t)(((int32_t)(((int32_t)(((int32_t)(v3_3))) >> 1)))))), *(float*)((char*)(arg0) + 0x20), *(float*)((char*)(arg0) + 0x18), *(float*)(arg1));
        s1 = (float)(simd_scvtf(*(float*)((char*)(arg1) + 0x4))); // 0xb2e5bc
        float fv3_6 = ((*(float*)((char*)(arg0) + 0x1c) - *(float*)((char*)(arg0) + 0x20)) - ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)))))));
        *(int32_t*)(arg1) = ((int32_t)(((int32_t)((fv3_4 + (call_3_5 * s10))))));
        *(int32_t*)((char*)(arg1) + 0x4) = ((int32_t)(((int32_t)((fv3_6 + s1)))));
        *(int32_t*)(sret_x8) = ((int32_t)(((int32_t)((fv3_4 + (call_3_5 * s10))))));
        *(int32_t*)((char*)(sret_x8) + 0x4) = ((int32_t)(((int32_t)((fv3_6 + s1)))));
        *(int32_t*)((char*)(sret_x8) + 0x8) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)));
        *(int32_t*)((char*)(sret_x8) + 0xc) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)));
        x0 = (int64_t)(call_3_5);
        return x0;
        // 0xb2e4d0..0xb2e63c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0xb2e6c0 (304 bytes, 76 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b2e6c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        auto call_0_1 = sub_b2e028(arg0);
        auto call_0_2 = sub_1366d8c((call_0_1 + 624), arg1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg0);
        if (x20 != arg1) {
            if ((((int32_t)x0) & 1) == 0) {
                auto call_2_1 = sub_c3e204(arg1);
                if (((call_2_1) & 1) == 0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x24));
                    x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
                    if ((((int32_t)(x9)) & (1ULL << 1)) != 0) {
                        if ((((int32_t)x8) & 1) != 0) goto loc_b2e774;
                    }
                    if ((((int32_t)x9) & 1) != 0) {
                        if ((((int32_t)x8) & (1ULL << 1)) != 0) goto loc_b2e774;
                    }
                    auto call_7_1 = sub_c3e44c(arg1, 1);
                    if (((call_7_1) & 1) == 0) {
                        auto call_8_1 = sub_c3e44c(arg1, 31);
                        if (((call_8_1) & 1) == 0) {
                            auto call_9_1 = sub_c3e44c(arg1, 34);
                            if (((call_9_1) & 1) == 0) {
                                auto call_10_1 = sub_c3e44c(arg1, 60);
                                if (((call_10_1) & 1) == 0) {
                                    auto call_11_1 = sub_c4d588(arg1);
                                    if (((call_11_1) & 1) == 0) {
                                        auto call_12_1 = sub_c3e430(arg1);
                                        if (((call_12_1) & 1) == 0) goto loc_b2e78c;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        loc_b2e774:
        x0 = 0;
        loc_b2e778: // loop header
        return x0;
        loc_b2e78c:
        ZombieGeneralBase* cast_vcall_17_1 = rt_dynamic_cast<ZombieGeneralBase>((void*)(arg1));
        x0 = (int64_t)((((int32_t)((~((int32_t)((cast_vcall_17_1 != nullptr)))))) & 1));
        goto loc_b2e778;
        // 0xb2e6c0..0xb2e7f0: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0xb2e940 (492 bytes, 123 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b2e940(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0;
        std::string sso_8 = "jam_transition_start";
        sub_14d90fc(&local_20);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x26 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x138));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_b2eadc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_b2ea2c;
                goto loc_b2ea3c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_b2ea2c:
            memcpy@plt(x23, x22, x21);
            loc_b2ea3c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        ((auto(*)(...))(x26))(arg0, &sso_8, 0, &local_20);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        auto call_11_1 = RtWeakPtr_Reset_0x14d9154(&local_20);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_b2eadc:
        throw_length_error_0x5ac64c();
        // 0xb2e940..0xb2eb2c: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0xb2f25c (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    auto sub_b2f25c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_c3d428(this, 17, 0);
        auto call_0_2 = sub_b2e028(this);
        *(__int128*)(&local_0) = *(__int128*)((char*)(call_0_2) + 0x260);
        auto call_0_3 = sub_b2e39c(this, sp, /* sret_x8= */ &local_10);
        x0 = (int64_t)(call_0_3);
        if (x20 != x22) {
            do {
                auto call_1_1 = sub_b2f32c(this, *(int64_t*)(x20));
                x0 = (int64_t)(call_1_1);
                x20 = (int64_t)((x20 + 8));
            } while (x22 != x20);
        }
        if (x20 != 0) {
            auto call_4_1 = operator_delete@plt(x20);
            x0 = (int64_t)(call_4_1);
        }
        return x0;
        // 0xb2f25c..0xb2f32c: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0xb2f32c (300 bytes, 75 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b04034-0b3ea3c.asm | functions_cpp/libPVZ2_0b04034-0b3ea3c.cpp
    static auto sub_b2f32c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_8 = 0;
        auto call_0_1 = sub_b2e028(arg0);
        auto call_0_2 = sub_b2e028(arg0);
        auto call_0_3 = sub_b2e028(arg0);
        auto call_0_4 = sub_ce4d8c();
        auto call_0_5 = sub_69e624();
        auto call_0_6 = sub_aab864(call_0_4, call_0_5);
        sub_14d90e4(sp, 0);
        local_8 = 0;
        local_18 = 0;
        sub_69f468(call_0_6, arg1, sp, 1, 0, *(float*)((char*)(call_0_3) + 0x25c), *(float*)((char*)(call_0_2) + 0x258), *(float*)((char*)(call_0_1) + 0x254));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0xb2f32c..0xb2f458: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0xc4d4cc (84 bytes, 21 instructions, role=helper_d1, classCallers=15)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4d4cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0;
        sub_10b035c(/* sret_x8= */ sp);
        x0 = (int64_t)(((uint64_t)(((int32_t)(local_0))) < (uint64_t)(9)));
        return x0;
        // 0xc4d4cc..0xc4d520: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xc4fdc8 (100 bytes, 25 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c4fdc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if ((((int32_t)(*(int32_t*)((char*)(x0) + 0xb0))) & (1ULL << 31)) == 0) {
            if (*(int64_t*)((char*)(arg0) + 0x130) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0x120) == 0) goto loc_c4fdfc;
            }
            auto vcall_3_1 = ((RtObject*)((arg0 + 280)))->vfunc_40();
            x0 = (int64_t)(vcall_3_1);
            loc_c4fdfc:
            if (*(int64_t*)((char*)(arg0) + 0xd0) == 0) {
                if (*(int64_t*)((char*)(arg0) + 0xc0) == 0) {
                    loc_c4fe1c:
                    *(int64_t*)((char*)(arg0) + 0x160) = 0;
                    return x0;
                }
            }
            auto vcall_6_1 = ((RtObject*)((arg0 + 184)))->vfunc_28(*(int32_t*)((char*)(arg0) + 0xb0));
            x0 = (int64_t)(vcall_6_1);
        }
        goto loc_c4fe1c;
        // 0xc4fdc8..0xc4fe2c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1546d98 (420 bytes, 105 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1546d98(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        auto v0_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x18)) + 0x20) + ((int64_t)(int32_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0xc)))))) * (int64_t)(int32_t)(56)));
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(v0_1);
        x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x18)) + 0x20));
        x23 = (int64_t)(((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0xc))))));
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0xb))) != 0) {
            auto call_1_1 = sub_1545d94(arg0, arg1, x21);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(uint8_t*)((char*)((x22 + (x23 * 56))) + 0x18))) != 0) {
            if (*(int64_t*)((char*)(arg0) + 0x60) != arg1) {
                loc_1546f20:
                return x0;
            }
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb2))) == 0) goto loc_1546f20;
            *(uint8_t*)((char*)(arg0) + 0xb2) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 == 0) goto loc_1546f20;
            return x0->vfunc_3(*(int32_t*)((char*)(arg0) + 0x18));
        }
        x8 = (int64_t)(*(int64_t*)(((x22 + (x23 * 56)) + 0x8)));
        x9 = (int64_t)(*(int64_t*)(x21));
        x23 = (int64_t)(((x22 + (x23 * 56)) + 0x8));
        if (((int32_t)(((uint64_t)((x8 - x9)) >> 2))) >= 1) {
            x24 = 0;
            x25 = 36;
            x26 = 0xb6db6db7;
            x27 = 1;
            do {
                auto v9_1 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x18)) + 0x70) + (*(int32_t*)((char*)(x9) + (x24 << 2)) * x25));
                x10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
                x11 = (int64_t)(*(int32_t*)((char*)(x9) + (x24 << 2)));
                x12 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg1) + 0x18)) + 0x70));
                if (((int32_t)(*(uint8_t*)((char*)(v9_1) + 0x6))) != 0) {
                    auto v10_1 = *(int64_t*)((char*)((*(int64_t*)((char*)(arg1) + 0x48) + (*(int32_t*)((char*)(x12) + (x11 * x25)) << 6))) + 0x8);
                    x22 = (int64_t)(v10_1);
                    if (x22 != 0) {
                        auto v11_1 = (((int32_t)(*(int32_t*)((char*)(arg1) + 0x10))) * ((int32_t)(((uint64_t)((*(int64_t*)((char*)(x10) + 0x28) - *(int64_t*)((char*)(x10) + 0x20))) >> 3))));
                        x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x14));
                        x28 = (int64_t)((((int32_t)(((int32_t)(*(float*)((char*)(arg1) + 0xc))))) + (((int32_t)(v11_1)) * ((int32_t)x26))));
                        if (((int32_t)(x8)) != ((int32_t)(x28))) {
                            if (((int32_t)x8) != ((int32_t)((((int32_t)x28) - 1)))) {
                                *(int64_t*)((char*)(x22) + 0xc) = 0;
                                *(uint16_t*)((char*)(x22) + 0x8) = 0;
                                *(uint8_t*)((char*)(x22) + 0xb) = ((int32_t)x27);
                            }
                        }
                        auto call_14_1 = sub_1546d98(arg0, x22);
                        *(int32_t*)((char*)(x22) + 0x14) = ((int32_t)x28);
                        x0 = (int64_t)(call_14_1);
                        x8 = (int64_t)(*(int64_t*)(x23));
                        x9 = (int64_t)(*(int64_t*)(x21));
                    }
                }
                x24 = (int64_t)((x24 + 1));
            } while (x24 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x9)) >> 2))))));
        }
        goto loc_1546f20;
        // 0x1546d98..0x1546f3c: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 19 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (210 slots of 0x23d06d0) ---
    //   [0] 0xb2d3c0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb2d810  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc3b2b0  inherited, implemented by Zombie; introduced by Sexy::RtObject
    //   [3] 0xc042ec  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [64] 0xb2de6c  own implementation (rendered above); introduced by Zombie
    //   [65] 0xb2df00  own implementation (rendered above); introduced by Zombie
    //   [66] 0xb2df74  own implementation (rendered above); introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xb18758  inherited, implemented by Zombie; introduced by Zombie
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
    //   [103] 0xc4146c  inherited, implemented by Zombie; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc56f2c  inherited, implemented by Zombie; introduced by Zombie
    //   [108] 0xc41910  inherited, implemented by Zombie; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xbfe680  inherited, implemented by Zombie; introduced by Zombie
    //   [118] 0xac57c4  inherited, implemented by Zombie; introduced by Zombie
    //   [119] 0xbfe688  inherited, implemented by Zombie; introduced by Zombie
    //   [120] 0xc4ff48  inherited, implemented by Zombie; introduced by Zombie
    //   [121] 0xc502cc  inherited, implemented by Zombie; introduced by Zombie
    //   [122] 0xc50320  inherited, implemented by Zombie; introduced by Zombie
    //   [123] 0xc50324  inherited, implemented by Zombie; introduced by Zombie
    //   [124] 0xb2e184  own implementation (rendered above); introduced by Zombie
    //   [125] 0xc50714  inherited, implemented by Zombie; introduced by Zombie
    //   [126] 0xc50724  inherited, implemented by Zombie; introduced by Zombie
    //   [127] 0xb2e2e4  own implementation (rendered above); introduced by Zombie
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
    //   [169] 0xac77dc  inherited, implemented by Zombie; introduced by Zombie
    //   [170] 0xb2f1e4  own implementation (rendered above); introduced by Zombie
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
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xbbcb88  inherited, implemented by Zombie; introduced by Zombie
    //   [190] 0xbbcc78  inherited, implemented by Zombie; introduced by Zombie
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
    //   [204] 0xb2e7f0  own implementation (rendered above); introduced by ZombieEightiesBreakDancer
    //   [205] 0xb2eb2c  own implementation (rendered above); introduced by ZombieEightiesBreakDancer
    //   [206] 0xb2eb30  own implementation (rendered above); introduced by ZombieEightiesBreakDancer
    //   [207] 0xb2eb34  own implementation (rendered above); introduced by ZombieEightiesBreakDancer
    //   [208] 0xb2eb38  own implementation (rendered above); introduced by ZombieEightiesBreakDancer
    //   [209] 0xb2eb3c  own implementation (rendered above); introduced by ZombieEightiesBreakDancer
};
