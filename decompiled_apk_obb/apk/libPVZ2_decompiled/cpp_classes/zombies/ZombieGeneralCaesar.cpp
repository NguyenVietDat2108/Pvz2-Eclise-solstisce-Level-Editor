// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieGeneralCaesar | VTable: 0x23fb1f8 (216 virtual slots) | type_info 0x23fb8f0
// C++ name: ZombieGeneralCaesar
// Inheritance (RTTI primary bases): ZombieGeneralCaesar -> ZombieGeneralBase -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
// Output group: zombies (RTTI root Zombie)
// Secondary vtable 0x23fb8c8 (offset_to_top -16, 4 slots): 0xc07f70, 0xc07ffc, 0x628260, 0xc4d8d8
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieGeneralCaesar : public ZombieGeneralBase {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_468; // +0x468
    int64_t ptr_470; // +0x470
    int32_t i32_480; // +0x480

    // vtable[0] @ 0xb70978 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_b708c8(this);
        // 0xb70978..0xb7097c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xb70afc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xb70afc..0xb70b04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc07e24 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombieWithActions;
        this->ptr_10 = (&vtable_ZombieWithActions + 1752);
        x21 = (int64_t)(this->ptr_468);
        if (x21 != 0) {
            x20 = (int64_t)(this->ptr_470);
            if (x20 != x21) {
                do {
                    RtWeakPtr_Reset_0x14d9154((x20 - 8));
                    x20 = (int64_t)((x20 - 8));
                } while (x21 != x20);
                x0 = (int64_t)(this->ptr_468);
                goto loc_c07e84;
            }
            x0 = (int64_t)(x21);
            loc_c07e84:
            this->ptr_470 = x21;
            operator_delete@plt(x0);
        }
        RtWeakPtr_Reset_0x14d9154((this + 1120));
        RtWeakPtr_Reset_0x14d9154((this + 1112));
        Zombie_vfunc_2_0xc3b2b0(this);
        return operator_delete@plt(this);
        // 0xc07e24..0xc07eb8: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // vtable[51] @ 0xb70f30 (396 bytes, 99 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_51(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0;
        int64_t local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_b710bc(this);
        local_8 = 0;
        *(__int128*)(&local_20) = *(__int128*)((char*)(call_0_1) + 0x260);
        sub_86f180(&local_8, 2, &local_20);
        if (x21 != x26) {
            x22 = 0;
            do {
                RtWeakPtr_InitNull_0x14d90dc(sp);
                RtWeakPtr_CopyAssign_0x14d920c(sp, (*(int64_t*)(x21) + 8));
                x23 = (int64_t)(*(int64_t*)(x21));
                x24 = (int64_t)(*(int64_t*)(arg1));
                x27 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                loc_b70fbc:
                if (x27 != x24) {
                    auto call_5_1 = sub_5ab660(x24, sp);
                    if (((call_5_1) & 1) == 0) goto loc_b70fb8;
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                if (*(int64_t*)((char*)(arg1) + 0x8) == x24) {
                    auto vcall_7_1 = this->vfunc_52(x23) /* ZombieGeneralCaesar::vfunc_52 */;
                    if (((vcall_7_1) & 1) != 0) {
                        if (x22 != 0) {
                            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x23) + 0x18), *(float*)((char*)(x22) + 0x18)); // 0xb7100c
                            if (*(float*)((char*)(x23) + 0x18) <= *(float*)((char*)(x22) + 0x18)) goto loc_b71018;
                        }
                        x22 = (int64_t)(x23);
                    }
                }
                loc_b71018:
                x21 = (int64_t)((x21 + 8));
            } while (x21 != x26);
            if (x21 != 0) goto loc_b71038;
            goto loc_b71044;
        }
        x22 = 0;
        if (x21 != 0) {
            loc_b71038:
            operator_delete@plt(x21);
        }
        loc_b71044:
        return x22;
        loc_b70fb8: // loop header
        x24 = (int64_t)((x24 + 8));
        goto loc_b70fbc;
        // 0xb70f30..0xb710bc: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // vtable[52] @ 0xb70c00 (816 bytes, 204 instructions)
    // strings: ["roman_armor2","roman_armor1","roman_armor3","roman_armor4"]
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_52(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(this);
        x8 = 0;
        if (arg1 != 0) {
            if (x0 != arg1) {
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c690), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b70db4;
                loc_b70c38: // loop header
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x257c6b0), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_b70ec4;
                loc_b70c48: // loop header
                auto vcall_4_1 = arg1->vfunc_48();
                x0 = (int64_t)(vcall_4_1);
                x22 = (int64_t)(*(int64_t*)(g_data_0x257c698));
                x23 = (int64_t)(g_data_0x257c698);
                x24 = (int64_t)(*(int64_t*)((char*)(g_data_0x257c698) + 0x8));
                if (*(int64_t*)((char*)(x23) + 0x8) != x22) {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x0)) >> 1) : *(int64_t*)((char*)(x0) + 0x8));
                    x20 = (int64_t)(v5_1);
                    x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x0))) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x10) : (x0 + 1)));
                    do {
                        auto v6_1 = (((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x22)) >> 1) : *(int64_t*)((char*)(x22) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(x22));
                        x9 = (int64_t)(((uint64_t)(*(uint8_t*)(x22)) >> 1));
                        if (v6_1 == x20) {
                            x0 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x10) : (x22 + 1)));
                            if ((((int32_t)x8) & 1) == 0) {
                                if (x20 == 0) goto loc_b70d04;
                                x8 = (int64_t)((x22 + 1));
                                x9 = (int64_t)((-x9));
                                x10 = (int64_t)(x21);
                                do {
                                    if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_b70cf8;
                                    x8 = (int64_t)((x8 + 1));
                                    x9 = (int64_t)((x9 + 1));
                                    x10 = (int64_t)((x10 + 1));
                                } while (x9 != 0);
                                goto loc_b70d04;
                            }
                            if (x20 == 0) goto loc_b70d04;
                            auto call_14_1 = memcmp@plt(x0, x21, x20);
                            if (((int32_t)(call_14_1)) == 0) goto loc_b70d04;
                        }
                        loc_b70cf8:
                        x22 = (int64_t)((x22 + 24));
                    } while (x22 != x24);
                }
                loc_b70d04:
                if (*(int64_t*)((char*)(x23) + 0x8) != x22) {
                    auto call_17_1 = sub_c4cdf4(arg1);
                    if (((call_17_1) & 1) != 0) {
                        auto call_18_1 = sub_c56a54(arg1, 9);
                        if (((call_18_1) & 1) == 0) {
                            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x24))) & 1) == 0) {
                                auto call_20_1 = sub_c40cb8(arg1);
                                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(call_20_1) + 0x8)) + 0x18))) == 0) {
                                    auto call_21_1 = sub_c40cb8(arg1);
                                    if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(call_21_1) + 0x8)) + 0x14))) == 0) {
                                        auto call_22_1 = sub_c40cb8(arg1);
                                        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(call_22_1) + 0x8)) + 0x15))) == 0) {
                                            auto call_23_1 = sub_c40cb8(arg1);
                                            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(call_23_1) + 0x8)) + 0x16))) == 0) goto loc_b70da0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                x8 = 0;
            }
        }
        loc_b70d88: // loop header
        return (((int32_t)x8) & 1);
        loc_b70da0:
        auto call_26_1 = sub_c3f174(arg1, 64);
        x8 = (int64_t)((((int32_t)(call_26_1)) ^ 1));
        goto loc_b70d88;
        loc_b70db4:
        auto call_27_1 = __cxa_guard_acquire@plt(g_data_0x257c690);
        if (((int32_t)(call_27_1)) == 0) goto loc_b70c38;
        *(__int128*)(g_data_0x257c618) = 0.0;
        *(__int128*)((char*)(g_data_0x257c618) + 0x10) = 0.0;
        *(uint16_t*)((char*)(g_data_0x257c618) + 0x5) = 110;
        *(__int128*)((char*)(g_data_0x257c618) + 0x20) = 0.0;
        *(int32_t*)((char*)(g_data_0x257c618) + 0x21) = 0x31726f6d;
        *(__int128*)((char*)(g_data_0x257c618) + 0x38) = 0.0;
        *(int32_t*)((char*)(g_data_0x257c618) + 0x39) = 0x32726f6d;
        *(int64_t*)((char*)(g_data_0x257c618) + 0x48) = 0;
        *(int64_t*)((char*)(g_data_0x257c618) + 0x50) = 0;
        *(int32_t*)((char*)(g_data_0x257c618) + 0x51) = 0x33726f6d;
        *(uint8_t*)(g_data_0x257c618) = 10;
        *(uint8_t*)((char*)(g_data_0x257c618) + 0x18) = 24;
        *(int64_t*)((char*)(g_data_0x257c618) + 0x30) = 0;
        *(uint8_t*)((char*)(g_data_0x257c618) + 0x30) = 24;
        *(uint8_t*)((char*)(g_data_0x257c618) + 0x48) = 24;
        *(int64_t*)((char*)(g_data_0x257c618) + 0x58) = 0;
        *(int64_t*)((char*)(g_data_0x257c618) + 0x60) = 0;
        *(uint8_t*)((char*)(g_data_0x257c618) + 0x60) = 24;
        *(int32_t*)((char*)(g_data_0x257c618) + 0x1) = 0x616d6f72;
        *(int64_t*)((char*)(g_data_0x257c618) + 0x68) = 0;
        *(int64_t*)((char*)(g_data_0x257c618) + 0x70) = 0;
        *(int32_t*)((char*)(g_data_0x257c618) + 0x69) = 0x34726f6d;
        *(int64_t*)((char*)(g_data_0x257c618) + 0x31) = *(int64_t*)("roman_armor2");
        *(int64_t*)((char*)(g_data_0x257c618) + 0x19) = *(int64_t*)("roman_armor1");
        *(uint8_t*)((char*)(g_data_0x257c618) + 0x25) = 0;
        *(uint8_t*)((char*)(g_data_0x257c618) + 0x3d) = 0;
        *(uint8_t*)((char*)(g_data_0x257c618) + 0x55) = 0;
        *(int64_t*)((char*)(g_data_0x257c618) + 0x49) = *(int64_t*)("roman_armor3");
        *(int64_t*)((char*)(g_data_0x257c618) + 0x61) = *(int64_t*)("roman_armor4");
        *(uint8_t*)((char*)(g_data_0x257c618) + 0x6d) = 0;
        __cxa_atexit@plt(g_data_0x5627e8, 0, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c690);
        goto loc_b70c38;
        loc_b70ec4:
        auto call_29_1 = __cxa_guard_acquire@plt(g_data_0x257c6b0);
        if (((int32_t)(call_29_1)) == 0) goto loc_b70c48;
        sub_5db468(g_data_0x257c698, g_data_0x257c618, (g_data_0x257c618 + 120));
        __cxa_atexit@plt(g_data_0x5bd028, g_data_0x257c698, g_data_0x2513000);
        __cxa_guard_release@plt(g_data_0x257c6b0);
        goto loc_b70c48;
        // 0xb70c00..0xb70f30: 204 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // vtable[71] @ 0xb711d0 (168 bytes, 42 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_71(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(this);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) != 59) {
            if (((int32_t)x20) != 57) {
                if (((int32_t)x20) != 1) goto loc_b71220;
                goto loc_b7120c;
            }
        }
        loc_b7120c:
        return sub_c420d0(this);
        loc_b71220:
        if ((uint64_t)(((int32_t)((((int32_t)(this->i32_480)) - 5)))) <= (uint64_t)(1)) {
            x21 = (int64_t)(*(int64_t*)(g_data_0x257c480));
            x22 = (int64_t)(*(int64_t*)((char*)(g_data_0x257c480) + 0x8));
            if (x21 != x22) {
                do {
                    if (((int32_t)(*(int32_t*)(x21))) == ((int32_t)x20)) {
                        auto call_9_1 = sub_c420d0(this, ((int32_t)x20));
                        x0 = (int64_t)(call_9_1);
                    }
                    x21 = (int64_t)((x21 + 4));
                } while (x22 != x21);
            }
        }
        return x0;
        // 0xb711d0..0xb71278: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // vtable[81] @ 0xc07eb8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_81(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc07eb8..0xc07ec0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[107] @ 0xc07ec0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_107(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0xc07ec0..0xc07ec8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[169] @ 0xb70bfc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    virtual auto vfunc_169(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ZombieGeneralBase_vfunc_169_0xb6efa0(this);
        // 0xb70bfc..0xb70c00: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[189] @ 0xc07ec8 (80 bytes, 20 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_189(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(48);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_BIG_SHOCK") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 0;
        return call_0_1;
        // 0xc07ec8..0xc07f18: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[190] @ 0xc07f18 (88 bytes, 22 instructions)
    // strings: ["POPANIM_EFFECTS_ZOMBIE_BIG_ASH"]
    // listing: functions_asm/libPVZ2_0beeb40-0c2961c.asm | functions_cpp/libPVZ2_0beeb40-0c2961c.cpp
    virtual auto vfunc_190(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xe) = *(__int128*)((char*)("POPANIM_EFFECTS_ZOMBIE_BIG_ASH") + 0xe);
        *(__int128*)(call_0_1) = *(__int128*)("POPANIM_EFFECTS_ZOMBIE_BIG_ASH");
        *(uint8_t*)((char*)(call_0_1) + 0x1e) = 0;
        return call_0_1;
        // 0xc07f18..0xc07f70: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xb6e394 (840 bytes, 210 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b6e394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_1d = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_18 = 12;
        local_1d = 25970;
        local_20 = 0;
        local_28 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_19 = 0x6f6e6769;
        local_30 = 0;
        sub_5baa34(sp, &local_18);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 10;
        local_1d = 104;
        local_28 = 0;
        local_19 = 0x73757263;
        local_30 = 1;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        local_18 = 0;
        local_20 = 0;
        local_18 = 8;
        local_28 = 0;
        local_19 = 0x6e727562;
        local_1d = 0;
        local_30 = 2;
        x8 = (int64_t)(local_8);
        if ((uint64_t)(x8) < (uint64_t)(local_10)) {
            *(int64_t*)((char*)(x8) + 0x10) = local_28;
            *(__int128*)(x8) = *(__int128*)(&local_18);
            local_20 = 0;
            local_28 = 0;
            local_18 = 0;
            *(int32_t*)((char*)(x8) + 0x18) = ((int32_t)(local_30));
            local_8 = (int64_t)((local_8 + 32));
        } else {
            sub_5baa34(sp, &local_18);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
        }
        auto call_10_1 = sub_1624024();
        if (call_10_1 != 0) {
            auto call_11_1 = sub_162413c();
            x0 = (int64_t)(call_11_1);
            if (x0 != 0) {
                std::string sso_18 = "ZombieGeneralCollide";
                x0->vfunc_6(&sso_18, sp, 0);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)(local_8);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(local_0);
                goto loc_b6e5ac;
            }
            x0 = (int64_t)(x20);
            loc_b6e5ac:
            operator_delete@plt(x0);
        }
        auto call_23_1 = sub_1624024();
        x0 = (int64_t)(call_23_1);
        if (x0 != 0) {
            auto call_24_1 = sub_162413c();
            x0 = (int64_t)(call_24_1);
            if (x0 != 0) {
                sso_18 = "ZombieGeneralProps";
                auto vcall_25_1 = x0->vfunc_5(&sso_18, g_data_0xb6e6e4, 608, 0);
                x0 = (int64_t)(vcall_25_1);
            }
        }
        return x0;
        // 0xb6e394..0xb6e6dc: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (5 unwind)
    }

    // helper @ 0xb70510 (176 bytes, 44 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b70510(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c608));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257c608) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257c470));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x470) = call_2_1;
                auto call_2_2 = sub_da8c0c();
                call_2_1->vfunc_8("ZombieGeneralProps", call_2_2, g_data_0xb6e318);
                sub_b6e394();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x470));
            }
            ((auto(*)(...))(x22))(x19, "ZombieGeneralCaesarProps", x2, g_data_0xb705c4);
            sub_b70634();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c608));
        }
        return x0;
        // 0xb70510..0xb705c0: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb70634 (224 bytes, 56 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b70634(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombieGeneralCaesarProps") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombieGeneralCaesarProps");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0xb7071c, 624, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0xb70634..0xb70714: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb708c8 (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b708c8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257c610));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257c610) = call_1_1;
            x2 = (int64_t)(*(int64_t*)(&g_data_0x257c478));
            x19 = (int64_t)(call_1_1);
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(call_1_1)) + 0x40));
            if (x2 == 0) {
                auto call_2_1 = sub_163a068();
                *(int64_t*)((char*)(x23) + 0x478) = call_2_1;
                auto call_2_2 = sub_1079fc8();
                call_2_1->vfunc_8("ZombieGeneralBase", call_2_2, g_data_0xb6eb98);
                sub_b6ec50();
                x2 = (int64_t)(*(int64_t*)((char*)(x23) + 0x478));
            }
            ((auto(*)(...))(x22))(x19, "ZombieGeneralCaesar", x2, g_data_0xb7097c);
            sub_b70a34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257c610));
        }
        return x0;
        // 0xb708c8..0xb70978: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb70a34 (200 bytes, 50 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b70a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieGeneralCaesar";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xb70b04, 1168, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xb70a34..0xb70afc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb710bc (276 bytes, 69 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    auto sub_b710bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)RtWeakPtr_Resolve((this + 1088));
        if (x19 != 0) {
            auto call_5_1 = sub_b70510();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x19 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        }
        return x19;
        // 0xb710bc..0xb711d0: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0xc3f174 (368 bytes, 92 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c3f174(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x218));
        x21 = (int64_t)(((int32_t)(arg1)));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x220)) {
            do {
                if (((int32_t)x21) == 0) goto loc_c3f294;
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                x8 = (int64_t)(*(int32_t*)((char*)(x22) + 0x38));
                if (((int32_t)(x8)) == 0) {
                    x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x23 == 0) {
                        x23 = (int64_t)RtWeakPtr_Resolve((x22 + 24));
                        *(int64_t*)((char*)(x22) + 0x10) = x23;
                    }
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x5c));
                }
                if ((((int32_t)x8) & ((int32_t)x21)) != 0) goto loc_c3f294;
                x20 = (int64_t)((x20 + 8));
            } while (x20 != *(int64_t*)((char*)(arg0) + 0x220));
        }
        x0 = 0;
        loc_c3f298:
        return x0;
        loc_c3f294:
        x0 = 1;
        goto loc_c3f298;
        // 0xc3f174..0xc3f2e4: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (216 slots of 0x23fb1f8) ---
    //   [0] 0xb70978  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xb70afc  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc07d98  inherited, implemented by ZombieWithActions; introduced by Sexy::RtObject
    //   [3] 0xc07e24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [14] 0x107ac58  inherited, implemented by ZombieWithActions; introduced by RealObject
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
    //   [29] 0xb6f1c4  inherited, implemented by ZombieGeneralBase; introduced by RealObject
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
    //   [49] 0xb6fafc  inherited, implemented by ZombieGeneralBase; introduced by BoardEntity
    //   [50] 0xc40e28  inherited, implemented by Zombie; introduced by Zombie
    //   [51] 0xb70f30  own implementation (rendered above); introduced by Zombie
    //   [52] 0xb70c00  own implementation (rendered above); introduced by Zombie
    //   [53] 0xc41108  inherited, implemented by Zombie; introduced by Zombie
    //   [54] 0xc4126c  inherited, implemented by Zombie; introduced by Zombie
    //   [55] 0xc45c8c  inherited, implemented by Zombie; introduced by Zombie
    //   [56] 0xbfe4e0  inherited, implemented by Zombie; introduced by Zombie
    //   [57] 0xc4cad4  inherited, implemented by Zombie; introduced by Zombie
    //   [58] 0xbfe4e4  inherited, implemented by Zombie; introduced by Zombie
    //   [59] 0xc4cc7c  inherited, implemented by Zombie; introduced by Zombie
    //   [60] 0xc4c744  inherited, implemented by Zombie; introduced by Zombie
    //   [61] 0xc079b4  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [62] 0xc079b8  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [63] 0xc079bc  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [64] 0xbfe4e8  inherited, implemented by Zombie; introduced by Zombie
    //   [65] 0xbfe4ec  inherited, implemented by Zombie; introduced by Zombie
    //   [66] 0xbfe4f0  inherited, implemented by Zombie; introduced by Zombie
    //   [67] 0xbfe4fc  inherited, implemented by Zombie; introduced by Zombie
    //   [68] 0xc49730  inherited, implemented by Zombie; introduced by Zombie
    //   [69] 0xbfe500  inherited, implemented by Zombie; introduced by Zombie
    //   [70] 0xb41448  inherited, implemented by Zombie; introduced by Zombie
    //   [71] 0xb711d0  own implementation (rendered above); introduced by Zombie
    //   [72] 0xb562ec  inherited, implemented by Zombie; introduced by Zombie
    //   [73] 0xc554c0  inherited, implemented by Zombie; introduced by Zombie
    //   [74] 0xb6f780  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [75] 0xc493b4  inherited, implemented by Zombie; introduced by Zombie
    //   [76] 0xc4cec8  inherited, implemented by Zombie; introduced by Zombie
    //   [77] 0xc4ced8  inherited, implemented by Zombie; introduced by Zombie
    //   [78] 0xbfe510  inherited, implemented by Zombie; introduced by Zombie
    //   [79] 0xbfe518  inherited, implemented by Zombie; introduced by Zombie
    //   [80] 0xbfe51c  inherited, implemented by Zombie; introduced by Zombie
    //   [81] 0xc07eb8  own implementation (rendered above); introduced by Zombie
    //   [82] 0xc490ac  inherited, implemented by Zombie; introduced by Zombie
    //   [83] 0xc079c0  inherited, implemented by ZombieGeneralBase; introduced by Zombie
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
    //   [94] 0xc079c8  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [95] 0xc079d0  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [96] 0xc079d8  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [97] 0xc079e0  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [98] 0xc4d684  inherited, implemented by Zombie; introduced by Zombie
    //   [99] 0xc079e8  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [100] 0xc079f0  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [101] 0xbfe540  inherited, implemented by Zombie; introduced by Zombie
    //   [102] 0xb6f52c  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [103] 0xc079f8  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [104] 0xbfe550  inherited, implemented by Zombie; introduced by Zombie
    //   [105] 0xbfe558  inherited, implemented by Zombie; introduced by Zombie
    //   [106] 0xbfe64c  inherited, implemented by Zombie; introduced by Zombie
    //   [107] 0xc07ec0  own implementation (rendered above); introduced by Zombie
    //   [108] 0xc41910  inherited, implemented by Zombie; introduced by Zombie
    //   [109] 0xbfe654  inherited, implemented by Zombie; introduced by Zombie
    //   [110] 0xbfe65c  inherited, implemented by Zombie; introduced by Zombie
    //   [111] 0xbfe664  inherited, implemented by Zombie; introduced by Zombie
    //   [112] 0xbfe668  inherited, implemented by Zombie; introduced by Zombie
    //   [113] 0xbfe66c  inherited, implemented by Zombie; introduced by Zombie
    //   [114] 0xbfe670  inherited, implemented by Zombie; introduced by Zombie
    //   [115] 0xbf3e04  inherited, implemented by Zombie; introduced by Zombie
    //   [116] 0xbfe678  inherited, implemented by Zombie; introduced by Zombie
    //   [117] 0xc07a08  inherited, implemented by ZombieGeneralBase; introduced by Zombie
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
    //   [169] 0xb70bfc  own implementation (rendered above); introduced by Zombie
    //   [170] 0x107ad3c  inherited, implemented by ZombieWithActions; introduced by Zombie
    //   [171] 0xb47700  inherited, implemented by Zombie; introduced by Zombie
    //   [172] 0xc51fb0  inherited, implemented by Zombie; introduced by Zombie
    //   [173] 0xc5274c  inherited, implemented by Zombie; introduced by Zombie
    //   [174] 0xbfe690  inherited, implemented by Zombie; introduced by Zombie
    //   [175] 0xbfe694  inherited, implemented by Zombie; introduced by Zombie
    //   [176] 0xc52b68  inherited, implemented by Zombie; introduced by Zombie
    //   [177] 0xbfe698  inherited, implemented by Zombie; introduced by Zombie
    //   [178] 0xbfe69c  inherited, implemented by Zombie; introduced by Zombie
    //   [179] 0xc484b4  inherited, implemented by Zombie; introduced by Zombie
    //   [180] 0xb6fc00  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [181] 0xc4ccbc  inherited, implemented by Zombie; introduced by Zombie
    //   [182] 0xc40e18  inherited, implemented by Zombie; introduced by Zombie
    //   [183] 0xbfe6a0  inherited, implemented by Zombie; introduced by Zombie
    //   [184] 0xb6f930  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [185] 0xaead0c  inherited, implemented by Zombie; introduced by Zombie
    //   [186] 0xad1440  inherited, implemented by Zombie; introduced by Zombie
    //   [187] 0xc40e20  inherited, implemented by Zombie; introduced by Zombie
    //   [188] 0xc46d20  inherited, implemented by Zombie; introduced by Zombie
    //   [189] 0xc07ec8  own implementation (rendered above); introduced by Zombie
    //   [190] 0xc07f18  own implementation (rendered above); introduced by Zombie
    //   [191] 0xbfe6a4  inherited, implemented by Zombie; introduced by Zombie
    //   [192] 0xbfe6ac  inherited, implemented by Zombie; introduced by Zombie
    //   [193] 0xbfe6b4  inherited, implemented by Zombie; introduced by Zombie
    //   [194] 0xc40f20  inherited, implemented by Zombie; introduced by Zombie
    //   [195] 0xc41014  inherited, implemented by Zombie; introduced by Zombie
    //   [196] 0xc50e60  inherited, implemented by Zombie; introduced by Zombie
    //   [197] 0xc51a40  inherited, implemented by Zombie; introduced by Zombie
    //   [198] 0xc42e94  inherited, implemented by Zombie; introduced by Zombie
    //   [199] 0xc07ab8  inherited, implemented by ZombieGeneralBase; introduced by Zombie
    //   [200] 0xbfe6c4  inherited, implemented by Zombie; introduced by Zombie
    //   [201] 0xc50710  inherited, implemented by Zombie; introduced by Zombie
    //   [202] 0xc502c8  inherited, implemented by Zombie; introduced by Zombie
    //   [203] 0xc51018  inherited, implemented by Zombie; introduced by Zombie
    //   [204] 0x107bd08  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [205] 0x107bd0c  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [206] 0x107be0c  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [207] 0x107be10  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [208] 0x107bfe4  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [209] 0x107c12c  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [210] 0x107c2d4  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [211] 0xb6fc44  inherited, implemented by ZombieGeneralBase; introduced by ZombieWithActions
    //   [212] 0x107c344  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [213] 0xbfec00  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [214] 0xbfec08  inherited, implemented by ZombieWithActions; introduced by ZombieWithActions
    //   [215] 0xb6f50c  inherited, implemented by ZombieGeneralBase; introduced by ZombieGeneralBase
};
