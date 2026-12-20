// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombieOrbitalStrikeActionDefinition | VTable: 0x24bb7d0 (19 virtual slots) | type_info 0x24bb870
// C++ name: ZombieOrbitalStrikeActionDefinition
// Inheritance (RTTI primary bases): ZombieOrbitalStrikeActionDefinition -> ZombossFireActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionDefinition)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombieOrbitalStrikeActionDefinition : public ZombossFireActionDefinition {
public:
    // Member Fields (8 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    uint8_t u8_38; // +0x38
    int64_t ptr_48; // +0x48
    int32_t i32_5c; // +0x5c
    uint8_t u8_80; // +0x80
    int64_t ptr_90; // +0x90
    uint8_t u8_a0; // +0xa0

    // vtable[0] @ 0x12c0494 (104 bytes, 26 instructions)
    // strings: ["ZombieOrbitalStrikeActionDefinition"]
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x258fae0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258fae0) = call_1_1;
            auto call_1_2 = sub_705ea0();
            call_1_1->vfunc_8("ZombieOrbitalStrikeActionDefinition", call_1_2, g_data_0x12c04fc);
            sub_12c05a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x258fae0));
        }
        return x0;
        // 0x12c0494..0x12c04fc: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x12c0688 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x12c0688..0x12c0690: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x12c16f8 (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossFireActionDefinition;
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(this->ptr_90);
        }
        this->vtable = &vtable_ZombieActionDefinition;
        if (((this->u8_38) & 1) != 0) {
            operator_delete@plt(this->ptr_48);
        }
        this->vtable = &vtable_PropertySheetBase;
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_18);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x28));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x18));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_10);
                goto loc_12c179c;
            }
            x0 = (int64_t)(x20);
            loc_12c179c:
            this->ptr_18 = x20;
            operator_delete@plt(x0);
        }
        GameObject_vfunc_2_0x8ae3f4(this);
        return operator_delete@plt(this);
        // 0x12c16f8..0x12c17c0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x12c0894 (268 bytes, 67 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_10 = 0, local_18 = 0, local_8 = 0;
        local_18 = 0;
        local_10 = 0;
        auto vcall_0_1 = this->vfunc_16(arg2, &local_10) /* ZombossFireActionDefinition::vfunc_16 */;
        x19 = (int64_t)(arg2);
        if (((vcall_0_1) & 1) != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_8);
            RtWeakPtr_CopyAssign_0x14d920c(&local_8, arg1);
            auto call_1_3 = sub_12c09a0(arg2, &local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            sub_706a7c(call_1_3, &local_10);
            x0 = (int64_t)(local_10);
            x19 = 1;
            if (x0 != 0) goto loc_12c0930;
            goto loc_12c0938;
        }
        x0 = (int64_t)(local_10);
        x19 = 0;
        if (x0 != 0) {
            loc_12c0930:
            local_18 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_12c0938:
        return ((int32_t)x19);
        // 0x12c0894..0x12c09a0: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (2 unwind)
    }

    // vtable[17] @ 0x12c0b2c (568 bytes, 142 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x21 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_18 = 0, local_8 = 0;
        x21 = (int64_t)(((int32_t)(arg2)));
        x23 = (int64_t)(arg3);
        if (((int32_t)(this->u8_a0)) != 0) {
            sub_707be4(sp, (arg1 + 1192));
        } else {
            x19 = 0;
            x25 = 0;
        }
        sub_707be4(sp, arg3);
        if (((int32_t)x21) >= 1) {
            x8 = (int64_t)(local_8);
            x26 = 0;
            loc_12c0bb4: // loop header
            x8 = (int64_t)((x8 - local_0));
            if (x8 != 0) {
                local_18 = 0;
                auto call_7_1 = sub_14ceebc();
                auto call_7_2 = sub_5ccfd0(&local_18, call_7_1, &local_18);
                x8 = (int64_t)(local_0);
                x23 = (int64_t)((local_0 + ((int64_t)((call_7_2 << 32)) >> 29)));
                x27 = (int64_t)(((int32_t)(call_7_2)));
                if (x25 != x19) {
                    x9 = (int64_t)(x19);
                    x10 = (int64_t)(*(int32_t*)(x23));
                    x11 = (int64_t)(*(int32_t*)((char*)((x8 + (x27 << 3))) + 0x4));
                    do {
                        if (((int32_t)x10) == ((int32_t)(*(int32_t*)(x9)))) {
                            if (((int32_t)x11) == ((int32_t)(*(int32_t*)((char*)(x9) + 0x4)))) goto loc_12c0c2c;
                        }
                        x9 = (int64_t)((x9 + 8));
                    } while (x25 != x9);
                    loc_12c0c2c:
                    if (x25 == x9) goto loc_12c0c60;
                    loc_12c0c34: // loop header
                    x27 = (int64_t)(((int64_t)((local_8 - (x23 + 8))) >> 3));
                    if ((local_8 - (x23 + 8)) == 0) goto loc_12c0bac;
                    memmove@plt(x23);
                    goto loc_12c0bac;
                }
                if (x25 != x19) goto loc_12c0c34;
                loc_12c0c60:
                x9 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
                if (x9 != *(int64_t*)((char*)(arg4) + 0x10)) {
                    *(int64_t*)(x9) = *(int64_t*)(x23);
                    *(int64_t*)((char*)(arg4) + 0x8) = (x9 + 0x8);
                } else {
                    sub_70a7b4(arg4, x23);
                    x8 = (int64_t)(local_0);
                }
                bool cond_19 = ((local_8 - ((x8 + (x27 << 3)) + 8)) == 0);
                x23 = (int64_t)((x8 + (x27 << 3)));
                x27 = (int64_t)(((int64_t)((local_8 - ((x8 + (x27 << 3)) + 8))) >> 3));
                if (!cond_19) {
                    memmove@plt(x23);
                }
                local_8 = (int64_t)((x23 + (x27 << 3)));
                x8 = (int64_t)((x23 + (x27 << 3)));
                x26 = (int64_t)((((int32_t)x26) + 1));
                if (((int32_t)(x26)) < ((int32_t)x21)) goto loc_12c0bb4;
            }
        }
        sub_b7a074(arg1);
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_23_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_23_1);
        }
        if (x19 != 0) {
            auto call_25_1 = operator_delete@plt(x19);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        loc_12c0bac: // loop header
        local_8 = (int64_t)((x23 + (x27 << 3)));
        x8 = (int64_t)((x23 + (x27 << 3)));
        goto loc_12c0bb4;
        // 0x12c0b2c..0x12c0d64: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // vtable[18] @ 0x12c0d64 (380 bytes, 95 instructions)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0;
        x0 = (int64_t)(this);
        x23 = (int64_t)(arg1);
        if (x23 != 0) {
            auto call_1_1 = sub_b792f8();
            auto vcall_1_2 = arg1->vfunc_4(call_1_1);
            x0 = (int64_t)(vcall_1_2);
            x23 = (int64_t)(((((vcall_1_2) & 1) != 0) ? arg1 : 0));
        }
        *(int64_t*)((char*)(arg3) + 0x8) = *(int64_t*)(arg3);
        auto v2_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) + ((int32_t)(*(int32_t*)(arg2)))))) < ((int32_t)(this->i32_5c))) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0x8))) + ((int32_t)(*(int32_t*)(arg2)))))) : ((int32_t)(this->i32_5c)));
        x8 = (int64_t)(*(int32_t*)(arg2));
        x10 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
        x12 = (int64_t)(this->i32_5c);
        x25 = (int64_t)((((int32_t)(*(int32_t*)(arg2))) & (~((int32_t)(((int32_t)(*(int32_t*)(arg2)))) >> 31))));
        if (((int32_t)((((int32_t)(x8)) & (~((int32_t)(((int32_t)(x8))) >> 31))))) < ((int32_t)(v2_1))) {
            x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
            x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
            x26 = 5;
            do {
                auto v4_1 = ((((int32_t)((((int32_t)x11) + ((int32_t)x9)))) < 5) ? ((int32_t)((((int32_t)x11) + ((int32_t)x9)))) : ((int32_t)x26));
                x27 = (int64_t)((((int32_t)x9) & (~((int32_t)(((int32_t)x9)) >> 31))));
                if (((int32_t)(x27)) < ((int32_t)(v4_1))) {
                    do {
                        local_0 = (int64_t)(((int32_t)x25));
                        auto call_5_1 = sub_b79b84(x23, sp);
                        x0 = (int64_t)(call_5_1);
                        if (x0 == 0) {
                            auto vcall_6_1 = arg4->vfunc_5(sp);
                            x0 = (int64_t)(vcall_6_1);
                            if (((x0) & 1) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
                                if (x8 != *(int64_t*)((char*)(arg3) + 0x10)) {
                                    *(int64_t*)(x8) = local_0;
                                    *(int64_t*)((char*)(arg3) + 0x8) = (x8 + 0x8);
                                } else {
                                    auto call_9_1 = sub_70a7b4(arg3, sp);
                                    x0 = (int64_t)(call_9_1);
                                }
                            }
                        }
                        auto v10_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))))) < 5) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg2) + 0xc))) + ((int32_t)(*(int32_t*)((char*)(arg2) + 0x4)))))) : ((int32_t)x26));
                        x9 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x4));
                        x11 = (int64_t)(*(int32_t*)((char*)(arg2) + 0xc));
                        x27 = (int64_t)((((int32_t)x27) + 1));
                    } while (((int32_t)(x27)) < ((int32_t)(v10_1)));
                    x8 = (int64_t)(*(int32_t*)(arg2));
                    x10 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x8));
                    x12 = (int64_t)(this->i32_5c);
                }
                auto v12_1 = ((((int32_t)((((int32_t)x10) + ((int32_t)x8)))) < ((int32_t)x12)) ? ((int32_t)((((int32_t)x10) + ((int32_t)x8)))) : ((int32_t)x12));
                x25 = (int64_t)((((int32_t)x25) + 1));
            } while (((int32_t)(x25)) < ((int32_t)(v12_1)));
        }
        return x0;
        // 0x12c0d64..0x12c0ee0: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x705ea0 (104 bytes, 26 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_705ea0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0e0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256e0e0) = call_1_1;
            auto call_1_2 = sub_1484918();
            call_1_1->vfunc_8("ZombossFireActionDefinition", call_1_2, g_data_0x705f70);
            sub_706010();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0e0));
        }
        return x0;
        // 0x705ea0..0x705f08: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x706010 (224 bytes, 56 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_706010(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("ZombossFireActionDefinition") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossFireActionDefinition");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x7060f8, 160, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x706010..0x7060f0: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x706a7c (28 bytes, 7 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_706a7c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((arg0 + 40));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            return sub_70a9dc(x0, *(int64_t*)(x1), *(int64_t*)((char*)(x1) + 0x8));
        }
        return x0;
        // 0x706a7c..0x706a98: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x707be4 (368 bytes, 92 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_707be4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x8) - *(int64_t*)(arg1)));
        if (x0 != 0) {
            x21 = (int64_t)(((int64_t)(x0) >> 3));
            if (((uint64_t)(x21) >> 61) != 0) goto loc_707d2c;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)(arg0) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_2_1 + (x21 << 3));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            x10 = (int64_t)(*(int64_t*)(arg1));
            if (x10 != x8) {
                x9 = (int64_t)(((x8 - 8) - x10));
                x11 = (int64_t)((((uint64_t)(((x8 - 8) - x10)) >> 3) + 1));
                if ((uint64_t)((((uint64_t)(x9) >> 3) + 1)) >= (uint64_t)(8)) goto loc_707c84;
                x12 = (int64_t)(x0);
                loc_707c54: // loop header
                *(int64_t*)(x12) = *(int64_t*)(x10);
                x10 = (int64_t)((x10 + 0x8));
                x12 = (int64_t)((x12 + 0x8));
                if (x8 != x10) goto loc_707c54;
                loc_707c64: // loop header
                *(int64_t*)((char*)(arg0) + 0x8) = ((x0 + (x9 & 0xfffffffffffffff8)) + 8);
            }
        }
        return x0;
        loc_707c84:
        auto v8_1 = (((int32_t)(((uint64_t)(x0) < (uint64_t)(((x10 + (x9 & 0xfffffffffffffff8)) + 4))))) & ((int32_t)(((uint64_t)((x0 + ((x9 & 0xfffffffffffffff8) | 4))) > (uint64_t)(x10)))));
        x12 = (int64_t)(((uint64_t)((x0 + 4)) < (uint64_t)(((x10 + (x9 & 0xfffffffffffffff8)) + 8))));
        x13 = (int64_t)(((uint64_t)(((x0 + (x9 & 0xfffffffffffffff8)) + 8)) > (uint64_t)((x10 + 4))));
        if (((v8_1) & 1) == 0) {
            bool cond_9 = ((((int32_t)((((int32_t)x12) & ((int32_t)x13)))) & 1) != 0);
            x12 = (int64_t)(x0);
            if (cond_9) goto loc_707c54;
            int64_t prev_x10_10 = x10;
            x10 = (int64_t)((x10 + 32));
            x12 = (int64_t)((x0 + ((x11 & 0x3ffffffffffffff8) << 3)));
            x13 = (int64_t)((x11 & 0x3ffffffffffffff8));
            x14 = (int64_t)((prev_x10_10 + ((x11 & 0x3ffffffffffffff8) << 3)));
            x15 = (int64_t)((x0 + 32));
            x16 = (int64_t)((x11 & 0x3ffffffffffffff8));
            do {
                *(__int128*)((char*)(x15) - 0x20) = *(__int128*)((char*)(x10) - 0x20);
                *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x10) - 0x10);
                *(__int128*)(x15) = *(__int128*)(x10);
                *(__int128*)((char*)(x15) + 0x10) = *(__int128*)((char*)(x10) + 0x10);
                x10 = (int64_t)((x10 + 0x40));
                x15 = (int64_t)((x15 + 0x40));
                x16 = (int64_t)((x16 - 8));
            } while (x16 != 0);
            x10 = (int64_t)(x14);
            if (x11 != x13) goto loc_707c54;
            goto loc_707c64;
        }
        x12 = (int64_t)(x0);
        goto loc_707c54;
        loc_707d2c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x707be4..0x707d54: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (1 unwind)
    }

    // helper @ 0x708128 (104 bytes, 26 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_708128(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0e8));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256e0e8) = call_1_1;
            auto call_1_2 = sub_14855f8();
            call_1_1->vfunc_8("ZombossFireActionHandler", call_1_2, g_data_0x7081f8);
            sub_7082a0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e0e8));
        }
        return x0;
        // 0x708128..0x708190: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x7082a0 (224 bytes, 56 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_7082a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombossFireActionHandler") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossFireActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x708388, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x7082a0..0x708380: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x70a9dc (660 bytes, 165 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_70a9dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x22 = (int64_t)(*(int64_t*)(arg0));
        x26 = (int64_t)(((int64_t)((arg2 - arg1)) >> 3));
        if ((uint64_t)(x26) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)(x0))) >> 3))) {
            if (x22 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x22;
                operator_delete@plt(x22);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x26) >> 61) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 3)) > (uint64_t)(0xffffffffffffffe)) goto loc_70ab08;
                x8 = (int64_t)(((int64_t)(x8) >> 2));
                if ((uint64_t)(x8) < (uint64_t)(x26)) goto loc_70ab0c;
                x26 = (int64_t)(x8);
                if (((uint64_t)(x26) >> 61) == 0) goto loc_70ab0c;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x26) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)) : arg2);
        x23 = (int64_t)((v8_1 - arg1));
        x24 = (int64_t)((arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x22)));
        x25 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x22)) >> 3));
        x27 = (int64_t)(v8_1);
        if (x23 != 0) {
            auto call_9_1 = memmove@plt(x22, arg1, x23);
            x0 = (int64_t)(call_9_1);
        }
        if ((uint64_t)(x26) > (uint64_t)(x25)) {
            if (x27 == arg2) {
                loc_70abac:
                return x0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(((arg2 - 8) - x27));
            x10 = (int64_t)((((uint64_t)(((arg2 + ((~x25) << 3)) - arg1)) >> 3) + 1));
            x11 = (int64_t)(((uint64_t)(((arg2 + ((~x25) << 3)) - arg1)) >> 3));
            if ((uint64_t)(x10) >= (uint64_t)(8)) goto loc_70abc8;
            x11 = (int64_t)(x8);
            loc_70aae0: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x24);
            x11 = (int64_t)((x11 + 0x8));
            x24 = (int64_t)((x24 + 0x8));
            if (arg2 != x24) goto loc_70aae0;
            loc_70aaf0: // loop header
            x8 = (int64_t)((x8 + (x9 & 0xfffffffffffffff8)));
            goto loc_70aba4;
        }
        x8 = (int64_t)((x22 + (((int64_t)(x23) >> 3) << 3)));
        loc_70aba8:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        goto loc_70abac;
        loc_70ab08:
        x26 = 0x1fffffffffffffff;
        loc_70ab0c:
        auto call_18_1 = operator_new@plt((x26 << 3));
        *(int64_t*)(arg0) = call_18_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_18_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_18_1 + (x26 << 3));
        x0 = (int64_t)(call_18_1);
        if (arg1 != arg2) {
            x8 = (int64_t)(((arg2 - 8) - arg1));
            x11 = (int64_t)((((uint64_t)(((arg2 - 8) - arg1)) >> 3) + 1));
            if ((uint64_t)((((uint64_t)(x8) >> 3) + 1)) < (uint64_t)(8)) {
                x9 = (int64_t)(x0);
                x10 = (int64_t)(arg1);
            } else {
                x9 = (int64_t)((x0 + ((x11 & 0x3ffffffffffffff8) << 3)));
                x10 = (int64_t)((arg1 + ((x11 & 0x3ffffffffffffff8) << 3)));
                x12 = (int64_t)((x11 & 0x3ffffffffffffff8));
                x13 = (int64_t)((x0 + 32));
                x14 = (int64_t)((arg1 + 32));
                x15 = (int64_t)((x11 & 0x3ffffffffffffff8));
                do {
                    *(__int128*)((char*)(x13) - 0x20) = *(__int128*)((char*)(x14) - 0x20);
                    *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                    *(__int128*)(x13) = *(__int128*)(x14);
                    *(__int128*)((char*)(x13) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                    x13 = (int64_t)((x13 + 0x40));
                    x14 = (int64_t)((x14 + 0x40));
                    x15 = (int64_t)((x15 - 8));
                } while (x15 != 0);
                if (x11 == x12) goto loc_70ab9c;
            }
            do {
                *(int64_t*)(x9) = *(int64_t*)(x10);
                x9 = (int64_t)((x9 + 0x8));
                x10 = (int64_t)((x10 + 0x8));
            } while (arg2 != x10);
            loc_70ab9c:
            x8 = (int64_t)((x0 + (x8 & 0xfffffffffffffff8)));
            loc_70aba4:
            x8 = (int64_t)((x8 + 8));
            goto loc_70aba8;
        }
        goto loc_70abac;
        loc_70abc8:
        auto v29_1 = (((int32_t)(((uint64_t)(x8) < (uint64_t)(((arg1 + ((x25 + x11) << 3)) + 4))))) & ((int32_t)(((uint64_t)(x24) < (uint64_t)(((x8 + (x11 << 3)) + 4))))));
        int64_t prev_x11_29 = x11;
        x11 = (int64_t)(((uint64_t)((x8 + 4)) < (uint64_t)(((arg1 + ((x25 + x11) << 3)) + 8))));
        x12 = (int64_t)(((uint64_t)(((arg1 + (x25 << 3)) + 4)) < (uint64_t)(((x8 + (prev_x11_29 << 3)) + 8))));
        if (((v29_1) & 1) == 0) {
            bool cond_30 = ((((int32_t)((((int32_t)x11) & ((int32_t)x12)))) & 1) != 0);
            x11 = (int64_t)(x8);
            if (cond_30) goto loc_70aae0;
            x11 = (int64_t)((x8 + ((x10 & 0x3ffffffffffffff8) << 3)));
            x12 = (int64_t)((x10 & 0x3ffffffffffffff8));
            x13 = (int64_t)((x8 + 32));
            x14 = (int64_t)(((arg1 + (x25 << 3)) + 32));
            x15 = (int64_t)((x10 & 0x3ffffffffffffff8));
            x24 = (int64_t)((x24 + ((x10 & 0x3ffffffffffffff8) << 3)));
            do {
                *(__int128*)((char*)(x13) - 0x20) = *(__int128*)((char*)(x14) - 0x20);
                *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
                *(__int128*)(x13) = *(__int128*)(x14);
                *(__int128*)((char*)(x13) + 0x10) = *(__int128*)((char*)(x14) + 0x10);
                x13 = (int64_t)((x13 + 0x40));
                x14 = (int64_t)((x14 + 0x40));
                x15 = (int64_t)((x15 - 8));
            } while (x15 != 0);
            if (x10 != x12) goto loc_70aae0;
            goto loc_70aaf0;
        }
        x11 = (int64_t)(x8);
        goto loc_70aae0;
        // 0x70a9dc..0x70ac70: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (0 unwind)
    }

    // helper @ 0xa4db80 (8 bytes, 2 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_0a196ec-0a540e0.asm | functions_cpp/libPVZ2_0a196ec-0a540e0.cpp
    static auto sub_a4db80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (arg0 + 144);
        // 0xa4db80..0xa4db88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xb792f8 (176 bytes, 44 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b792f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x257ca48));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x257ca48) = call_1_1;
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
            ((auto(*)(...))(x22))(x19, "ZombieGeneralZmech", x2, g_data_0xb793ac);
            sub_b79470();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x257ca48));
        }
        return x0;
        // 0xb792f8..0xb793a8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0xb79470 (200 bytes, 50 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b79470(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ZombieGeneralZmech";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xb79540, 1224, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xb79470..0xb79538: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0xb79b84 (352 bytes, 88 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b79b84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x490));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x498));
        if (x20 != x24) {
            do {
                x22 = (int64_t)RtWeakPtr_Resolve(x20);
                if (x22 != 0) {
                    auto call_6_1 = sub_a4db80(x22);
                    x0 = (int64_t)(call_6_1);
                    if (((int32_t)(*(int32_t*)(arg1))) == ((int32_t)(*(int32_t*)(x0)))) {
                        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x4))) == ((int32_t)(*(int32_t*)((char*)(x0) + 0x4)))) {
                            x19 = (int64_t)(x22);
                            x25 = 0;
                            goto loc_b79c68;
                        }
                    }
                }
                x25 = 1;
                loc_b79c68:
                if ((((int32_t)x25) & 1) == 0) goto loc_b79c84;
                x20 = (int64_t)((x20 + 8));
            } while (x24 != x20);
        }
        x19 = 0;
        loc_b79c84:
        return x19;
        // 0xb79b84..0xb79ce4: 88 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0xb7a074 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b79470-0bb40f0.asm | functions_cpp/libPVZ2_0b79470-0bb40f0.cpp
    static auto sub_b7a074(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x4b0) = *(int64_t*)((char*)(arg0) + 0x4a8);
        return;
        // 0xb7a074..0xb7a080: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x12c05a0 (232 bytes, 58 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c05a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x22) = 110;
                *(uint16_t*)((char*)(call_2_1) + 0x20) = 28521;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieOrbitalStrikeActionDefinition");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieOrbitalStrikeActionDefinition") + 0x10);
                *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x12c0690, 168, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12c05a0..0x12c0688: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x12c09a0 (396 bytes, 99 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c09a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x258fae8));
        if (x8 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x258fae8) = call_1_1;
            auto call_1_2 = sub_708128();
            call_1_1->vfunc_8("ZombieOrbitalStrikeActionHandler", call_1_2, g_data_0x12c0fb0);
            sub_12c1058();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x258fae8));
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
        // 0x12c09a0..0x12c0b2c: 99 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // helper @ 0x12c1058 (216 bytes, 54 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_12a8b50-12e3598.asm | functions_cpp/libPVZ2_12a8b50-12e3598.cpp
    static auto sub_12c1058(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(uint8_t*)((char*)(call_2_1) + 0x20) = 0;
                *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
                *(__int128*)(call_2_1) = *(__int128*)("ZombieOrbitalStrikeActionHandler");
                *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("ZombieOrbitalStrikeActionHandler") + 0x10);
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x12c1138, 72, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x12c1058..0x12c1130: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24bb7d0) ---
    //   [0] 0x12c0494  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x12c0688  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709abc  inherited, implemented by ZombossFireActionDefinition; introduced by Sexy::RtObject
    //   [3] 0x12c16f8  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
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
    //   [15] 0x12c0894  own implementation (rendered above); introduced by ZombieActionDefinition
    //   [16] 0x706a98  inherited, implemented by ZombossFireActionDefinition; introduced by ZombossFireActionDefinition
    //   [17] 0x12c0b2c  own implementation (rendered above); introduced by ZombossFireActionDefinition
    //   [18] 0x12c0d64  own implementation (rendered above); introduced by ZombossFireActionDefinition
};
