// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ZombossWalkActionHandler | VTable: 0x2390a38 (19 virtual slots) | type_info 0x2390ad0
// C++ name: ZombossWalkActionHandler
// Inheritance (RTTI primary bases): ZombossWalkActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
// Output group: zombieActions (RTTI root ZombieActionHandler)
#pragma once
#include "../../arm64_intrinsics.h"

class ZombossWalkActionHandler : public ZombieActionHandler {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int32_t i32_24; // +0x24
    int32_t i32_28; // +0x28
    int32_t i32_2c; // +0x2c
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50

    // vtable[0] @ 0x6fbd20 (104 bytes, 26 instructions)
    // strings: ["ZombossWalkActionHandler"]
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256e098));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x256e098) = call_1_1;
            auto call_1_2 = sub_14855f8();
            call_1_1->vfunc_8("ZombossWalkActionHandler", call_1_2, g_data_0x6fbd88);
            sub_6fbe34();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256e098));
        }
        return x0;
        // 0x6fbd20..0x6fbd88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6fbf14 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6fbf14..0x6fbf1c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x709048 (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_ZombossWalkActionHandler;
        x20 = (int64_t)(this->ptr_48);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_50);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x0 = (int64_t)(*(int64_t*)((x21 - 0x18)));
                    x21 = (int64_t)((x21 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x8) - 0x10) = x0;
                        operator_delete@plt(x0);
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_48);
                goto loc_7090ac;
            }
            x0 = (int64_t)(x20);
            loc_7090ac:
            this->ptr_50 = x20;
            operator_delete@plt(x0);
        }
        x20 = (int64_t)(this->ptr_30);
        if (x20 != 0) {
            x8 = (int64_t)(this->ptr_38);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->ptr_30);
                goto loc_7090f4;
            }
            x0 = (int64_t)(x20);
            loc_7090f4:
            this->ptr_38 = x20;
            operator_delete@plt(x0);
        }
        this->vtable = &vtable_ZombieActionHandler;
        RtWeakPtr_Reset_0x14d9154((this + 24));
        RtWeakPtr_Reset_0x14d9154((this + 0x10));
        return GameObject_vfunc_2_0x8ae3f4(this);
        // 0x709048..0x709134: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x709134 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ZombossWalkActionHandler_vfunc_2_0x709048(this);
        return operator_delete@plt(this);
        // 0x709134..0x709158: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x6fc278 (488 bytes, 122 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_24 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_8 = 0;
        *(float*)(&local_20) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_24)) << 6))) + 232))))));
        *(float*)(&local_24) = ((float)((int32_t)(((int32_t)((((int32_t)((((int32_t)(this->i32_28)) * 76))) + 222))))));
        auto call_0_1 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = sub_adcdfc();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        ZombieAnimRig* props_2_1 = Zombie_GetAnimRig_0x6de754(x20);
        sub_14d90e4(&local_30, 0);
        local_38 = 0;
        local_48 = 0;
        props_2_1->vfunc_68(((int32_t)(this->i32_2c)), &local_30);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        RtWeakPtr_Reset_0x14d9154(&local_30);
        sub_b3f150(x20);
        ZombieAnimRig* props_4_3 = Zombie_GetAnimRig_0x6de754(x20);
        Zombie_GetAnimRig_0x6de754(x20);
        sub_9de1bc(/* sret_x8= */ &local_8);
        auto call_4_6 = sub_9dde68(props_4_3, &local_8);
        d8 = (double)(call_4_6);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_6_1 = sub_adaf28(x20);
        local_8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x18));
        auto call_6_2 = sub_ad7750(x20);
        auto call_6_3 = sub_6fc460(call_6_2, &local_8, &local_20, 4, (this + 48), call_6_2, (s8 * call_6_1));
        x0 = (int64_t)(call_6_3);
        return x0;
        // 0x6fc278..0x6fc460: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // vtable[17] @ 0x6fc814 (588 bytes, 147 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        float s0 = 0.0f;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_1c = 0, local_2 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = sub_1485d4c(this);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            auto call_1_1 = sub_adcdfc();
            auto vcall_1_2 = x20->vfunc_4(call_1_1);
            x20 = (int64_t)(((((vcall_1_2) & 1) != 0) ? x20 : 0));
        }
        auto vcall_2_1 = x20->vfunc_221();
        x0 = (int64_t)(vcall_2_1);
        if (((x0) & 1) == 0) {
            local_10 = 0;
            local_18 = 0;
            local_20 = 0;
            local_0 = 0;
            local_8 = 0;
            local_0 = 30722;
            local_2 = 0;
            auto call_3_1 = sub_66eb28((this + 48), sp);
            sub_ad7750(x20);
            auto call_3_3 = sub_66dab0(call_3_1);
            *(float*)(&local_18) = call_3_3;
            x21 = (int64_t)((this + 48));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 30978;
            local_2 = 0;
            auto call_5_1 = sub_66eb28(x21, sp);
            sub_ad7750(x20);
            auto call_5_3 = sub_66dab0(call_5_1);
            *(float*)(&local_1c) = call_5_3;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            local_0 = 0;
            local_8 = 0;
            local_10 = 0;
            local_0 = 31234;
            local_2 = 0;
            auto call_7_1 = sub_66eb28(x21, sp);
            sub_ad7750(x20);
            auto call_7_3 = sub_66dab0(call_7_1);
            *(float*)(&local_20) = call_7_3;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            x20->vfunc_13(&local_18);
            auto call_9_2 = sub_b5c228(x20);
            if (((call_9_2) & 1) != 0) {
                auto call_10_1 = sub_ad96e8(x20);
                x0 = (int64_t)(call_10_1);
            } else {
                sub_b5c3f0(x20);
                local_0 = 0;
                local_8 = 0;
                local_10 = 0;
                local_0 = 30722;
                local_2 = 0;
                auto call_11_2 = sub_66eb28(x21, sp);
                auto call_11_3 = sub_ad7750(x20);
                x0 = (int64_t)(call_11_3);
                x8 = (int64_t)(*(int64_t*)((char*)(call_11_2) + 0x8));
                x9 = (int64_t)(*(int64_t*)(call_11_2));
                s0 = (float)(call_11_3);
                if (x9 != x8) {
                    nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x9) + 0x8), s0); // 0x6fc9cc
                    if (*(float*)((char*)(x9) + 0x8) <= s0) goto loc_6fca1c;
                }
                x20 = 0;
                if (((local_0) & 1) != 0) {
                    loc_6fc9e0: // loop header
                    auto call_14_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_14_1);
                }
                loc_6fc9e8: // loop header
                if ((((int32_t)x20) & 1) == 0) {
                    auto call_16_1 = sub_1485fec(this);
                    x0 = (int64_t)(call_16_1);
                }
            }
        }
        return x0;
        loc_6fca1c:
        nzcv = arm64_fcmp_nzcv(*(float*)((char*)(x8) - 0x8), s0); // 0x6fca20
        x20 = (int64_t)((*(float*)((char*)(x8) - 0x8) > s0));
        if (((local_0) & 1) != 0) goto loc_6fc9e0;
        goto loc_6fc9e8;
        // 0x6fc814..0x6fca60: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[18] @ 0x6fca60 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x6fca60..0x6fca64: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x66d654 (404 bytes, 101 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d654(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x1 = (int64_t)(arg1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != *(int64_t*)((char*)(arg0) + 0x10)) {
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x10) = 0;
            *(int64_t*)(x20) = 0;
            if ((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) goto loc_66d6b8;
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x1);
            goto loc_66d714;
        }
        sub_5ac6ac(arg0);
        loc_66d720:
        local_8 = 0;
        local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0x28))) {
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = 0;
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x10) = local_10;
            local_8 = 0;
            local_10 = 0;
            local_0 = 0;
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 24);
        } else {
            sub_66d7e8((arg0 + 24), sp);
            x0 = (int64_t)(local_0);
            if (x0 != 0) {
                local_8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
        }
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        return (((int32_t)((((int32_t)(((uint64_t)((x9 - x8)) >> 3))) * 0xaaaaaaab))) - 1);
        loc_66d6b8:
        x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((x21 << 1)));
                x20 = (int64_t)((x20 + 0x1));
                if (x21 != 0) goto loc_66d700;
                goto loc_66d710;
            }
            auto call_8_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x8) = x21;
            *(int64_t*)((char*)(x20) + 0x10) = call_8_1;
            *(int64_t*)(x20) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
            x20 = (int64_t)(call_8_1);
            loc_66d700:
            memcpy@plt(x20, x22, x21);
            loc_66d710:
            *(uint8_t*)((char*)(x20) + x21) = 0;
            loc_66d714:
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            goto loc_66d720;
        }
        throw_length_error_0x5ac64c(x20);
        // 0x66d654..0x66d7e8: 101 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x66d7e8 (372 bytes, 93 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d7e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = 0xaaaaaaaaaaaaaaa;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x555555555555554)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_66d94c;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 3));
            x0 = (int64_t)(call_3_1);
            loc_66d86c: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x8) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = 0;
            *(__int128*)((x0 + (x22 * 24))) = *(__int128*)(arg1);
            *(int64_t*)((char*)((x0 + (x22 * 24))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            x8 = (int64_t)((x0 + (x22 * 24)));
            x9 = (int64_t)((x0 + (x21 * 24)));
            x10 = (int64_t)(((x0 + (x22 * 24)) + 24));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x13 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x13 != x11) {
                x11 = (int64_t)((x11 - x13));
                x12 = 0;
                do {
                    *(int64_t*)((char*)((x8 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = 0;
                    *(int64_t*)((char*)((x8 + x12)) - 0x18) = 0;
                    *(__int128*)((char*)((x8 + x12)) - 0x18) = *(__int128*)((char*)((x13 + x12)) - 0x18);
                    *(int64_t*)((char*)((x8 + x12)) - 0x8) = *(int64_t*)((char*)((x13 + x12)) - 0x8);
                    *(int64_t*)((char*)((x13 + x12)) - 0x18) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x10) = 0;
                    *(int64_t*)((char*)((x13 + x12)) - 0x8) = 0;
                    x12 = (int64_t)((x12 - 24));
                } while (x11 != x12);
                x8 = (int64_t)((x8 + x12));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x20 = (int64_t)(*(int64_t*)(arg0));
                goto loc_66d8f4;
            }
            x20 = (int64_t)(x11);
            loc_66d8f4:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x11 != x20) {
                x19 = (int64_t)(x11);
                do {
                    x0 = (int64_t)(*(int64_t*)((x19 - 0x18)));
                    x19 = (int64_t)((x19 - 0x18));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x11) - 0x10) = x0;
                        auto call_12_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_12_1);
                    }
                    x11 = (int64_t)(x19);
                } while (x20 != x11);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_66d94c:
        x0 = 0;
        goto loc_66d86c;
        // 0x66d7e8..0x66d95c: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x66d95c (340 bytes, 85 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_66d95c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        float s8 = 0.0f, s9 = 0.0f;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(((int32_t)(arg3)));
        x23 = (int64_t)(*(int32_t*)(arg2));
        x24 = (int64_t)(*(int32_t*)(arg1));
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8));
        s9 = (float)((*(float*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) - 0x8) + farg0));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            *(int32_t*)(x8) = ((int32_t)x24);
            *(int32_t*)((char*)(x8) + 0x4) = ((int32_t)x23);
            *(float*)((char*)(x8) + 0x8) = s8;
            *(float*)((char*)(x8) + 0xc) = s9;
            *(int32_t*)((char*)(x8) + 0x10) = ((int32_t)x20);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 20);
            loc_66d9b4: // loop header
            return x0;
        }
        x8 = (int64_t)(((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0xcccccccccccccccd) + 1));
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)((x9 - *(int64_t*)(arg0)));
        x25 = (int64_t)((((int64_t)((x9 - *(int64_t*)(arg0))) >> 2) * 0xcccccccccccccccd));
        x26 = 0xccccccccccccccc;
        if ((uint64_t)(x8) <= (uint64_t)(x26)) {
            if ((uint64_t)(x25) <= (uint64_t)(0x666666666666665)) {
                x26 = (int64_t)((((uint64_t)((x25 << 1)) < (uint64_t)(x8)) ? x8 : (x25 << 1)));
                if (x26 == 0) goto loc_66daa0;
            }
            auto call_6_1 = operator_new@plt(((x26 + (x26 << 2)) << 2));
            x0 = (int64_t)(call_6_1);
            loc_66da2c: // loop header
            auto v7_1 = ((int64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 3);
            auto v7_2 = (v7_1 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(x22) * (__int128)0x9999999999999999) >> 64))) >> 63));
            *(int32_t*)((x0 + (x25 * 20))) = ((int32_t)x24);
            *(int32_t*)((char*)((x0 + (x25 * 20))) + 0x4) = ((int32_t)x23);
            *(int32_t*)((char*)((x0 + (x25 * 20))) + 0x10) = ((int32_t)x20);
            *(float*)((char*)((x0 + (x25 * 20))) + 0x8) = s8;
            *(float*)((char*)((x0 + (x25 * 20))) + 0xc) = s9;
            x20 = (int64_t)(((x0 + (x25 * 20)) + (v7_2 * 20)));
            x23 = (int64_t)(((x0 + (x25 * 20)) + 20));
            x25 = (int64_t)((x0 + (x26 * 20)));
            if (x22 >= 1) {
                auto call_8_1 = memcpy@plt(x20, x21, x22);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x20;
            *(int64_t*)((char*)(arg0) + 0x8) = x23;
            *(int64_t*)((char*)(arg0) + 0x10) = x25;
            if (x21 == 0) goto loc_66d9b4;
            return operator_delete@plt(x21);
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_66daa0:
        x0 = 0;
        goto loc_66da2c;
        // 0x66d95c..0x66dab0: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x66eb28 (296 bytes, 74 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_066dab0-06a8460.asm | functions_cpp/libPVZ2_066dab0-06a8460.cpp
    static auto sub_66eb28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        x24 = (int64_t)(*(int64_t*)(arg0));
        if (x8 != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            x20 = 0;
            x22 = (int64_t)(v1_1);
            x23 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x25 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            x26 = 24;
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x24 + (x20 * x26))))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1) : *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x8));
                x8 = (int64_t)((x24 + (x20 * x26)));
                x9 = (int64_t)(((uint64_t)(*(uint8_t*)((x24 + (x20 * x26)))) >> 1));
                x10 = (int64_t)(*(uint8_t*)((x24 + (x20 * x26))));
                if (v2_1 == x22) {
                    x0 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)((x24 + (x20 * x26))) + 0x10) : (x8 + 1)));
                    if ((((int32_t)x10) & 1) == 0) {
                        if (x22 == 0) goto loc_66ec10;
                        x8 = (int64_t)((x8 + 1));
                        x9 = (int64_t)((-x9));
                        x10 = (int64_t)(x23);
                        do {
                            if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x10)))) goto loc_66ec00;
                            x8 = (int64_t)((x8 + 1));
                            x9 = (int64_t)((x9 + 1));
                            x10 = (int64_t)((x10 + 1));
                        } while (x9 != 0);
                        goto loc_66ec10;
                    }
                    if (x22 == 0) goto loc_66ec10;
                    auto call_10_1 = memcmp@plt(x0, x23, x22);
                    if (((int32_t)(call_10_1)) == 0) goto loc_66ec10;
                }
                loc_66ec00:
                x20 = (int64_t)((x20 + 1));
            } while ((uint64_t)(x25) > (uint64_t)(x20));
        }
        loc_66ec18:
        auto call_14_1 = sub_66d654(arg0, arg1);
        x20 = (int64_t)(((int32_t)(call_14_1)));
        do {
            return (*(int64_t*)((char*)(arg0) + 0x18) + ((int64_t)(int32_t)(((int32_t)x20)) * (int64_t)(int32_t)(24)));
            loc_66ec10:
        } while (((int32_t)x20) != -1);
        goto loc_66ec18;
        // 0x66eb28..0x66ec50: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 11 stack-frame save/restore/adjust; 16 basic blocks (0 unwind)
    }

    // helper @ 0x6fbe34 (224 bytes, 56 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fbe34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                *(int64_t*)((char*)(call_2_1) + 0x10) = *(int64_t*)((char*)("ZombossWalkActionHandler") + 0x10);
                *(__int128*)(call_2_1) = *(__int128*)("ZombossWalkActionHandler");
                *(uint8_t*)((char*)(call_2_1) + 0x18) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, g_data_0x6fbf1c, 96, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x6fbe34..0x6fbf14: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6fc460 (948 bytes, 237 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_06e3150-071dbd0.asm | functions_cpp/libPVZ2_06e3150-071dbd0.cpp
    static auto sub_6fc460(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_2 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
        x19 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)(arg4));
        if (x8 != x23) {
            x24 = (int64_t)(x8);
            do {
                x24 = (int64_t)((x24 - 0x18));
                if ((((int32_t)(*(uint8_t*)(x24))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                }
                x8 = (int64_t)(x24);
            } while (x23 != x8);
        }
        *(int64_t*)((char*)(arg4) + 0x8) = x23;
        x8 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x18));
        if (x8 != x24) {
            x23 = (int64_t)(x8);
            do {
                x0 = (int64_t)(*(int64_t*)((x23 - 0x18)));
                x23 = (int64_t)((x23 - 0x18));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x8) - 0x10) = x0;
                    operator_delete@plt(x0);
                }
                x8 = (int64_t)(x23);
            } while (x24 != x8);
        }
        *(int64_t*)((char*)(arg4) + 0x20) = x24;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 30722;
        local_2 = 0;
        auto call_10_1 = sub_66eb28(arg4, sp);
        *(int64_t*)((char*)(call_10_1) + 0x8) = *(int64_t*)(call_10_1);
        x23 = (int64_t)(call_10_1);
        x24 = (int64_t)(*(int64_t*)(call_10_1));
        x26 = (int64_t)(*(int32_t*)(arg1));
        if (*(int64_t*)((char*)(x23) + 0x10) != *(int64_t*)(x23)) {
            *(int32_t*)(x24) = ((int32_t)x26);
            *(int32_t*)((char*)(x24) + 0x4) = ((int32_t)x26);
            *(float*)((char*)(x24) + 0x8) = farg0;
            *(float*)((char*)(x24) + 0xc) = farg0;
            *(int32_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = (*(int64_t*)((char*)(x23) + 0x8) + 20);
            if (((local_0) & 1) != 0) goto loc_6fc598;
            goto loc_6fc5a0;
        }
        auto call_13_1 = operator_new@plt(20);
        *(int32_t*)(call_13_1) = ((int32_t)x26);
        *(int32_t*)((char*)(call_13_1) + 0x4) = ((int32_t)x26);
        *(float*)((char*)(call_13_1) + 0x8) = farg0;
        *(float*)((char*)(call_13_1) + 0xc) = farg0;
        *(int32_t*)((char*)(call_13_1) + 0x10) = 0;
        *(int64_t*)(x23) = call_13_1;
        *(int64_t*)((char*)(x23) + 0x8) = (call_13_1 + 20);
        *(int64_t*)((char*)(x23) + 0x10) = (call_13_1 + 20);
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        if (((local_0) & 1) != 0) {
            loc_6fc598:
            operator_delete@plt(local_10);
        }
        loc_6fc5a0:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 30722;
        local_2 = 0;
        auto call_17_1 = sub_66eb28(arg4, sp);
        sub_66d95c(call_17_1, (*(int64_t*)((char*)(call_17_1) + 0x8) - 16), arg2, ((int32_t)x19), farg1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 30978;
        local_2 = 0;
        auto call_19_1 = sub_66eb28(arg4, sp);
        *(int64_t*)((char*)(call_19_1) + 0x8) = *(int64_t*)(call_19_1);
        x23 = (int64_t)(call_19_1);
        x24 = (int64_t)(*(int64_t*)(call_19_1));
        x26 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x4));
        if (*(int64_t*)((char*)(x23) + 0x10) != *(int64_t*)(x23)) {
            *(int32_t*)(x24) = ((int32_t)x26);
            *(int32_t*)((char*)(x24) + 0x4) = ((int32_t)x26);
            *(float*)((char*)(x24) + 0x8) = farg0;
            *(float*)((char*)(x24) + 0xc) = farg0;
            *(int32_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = (*(int64_t*)((char*)(x23) + 0x8) + 20);
            if (((local_0) & 1) != 0) goto loc_6fc67c;
            goto loc_6fc684;
        }
        auto call_22_1 = operator_new@plt(20);
        *(int32_t*)(call_22_1) = ((int32_t)x26);
        *(int32_t*)((char*)(call_22_1) + 0x4) = ((int32_t)x26);
        *(float*)((char*)(call_22_1) + 0x8) = farg0;
        *(float*)((char*)(call_22_1) + 0xc) = farg0;
        *(int32_t*)((char*)(call_22_1) + 0x10) = 0;
        *(int64_t*)(x23) = call_22_1;
        *(int64_t*)((char*)(x23) + 0x8) = (call_22_1 + 20);
        *(int64_t*)((char*)(x23) + 0x10) = (call_22_1 + 20);
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        if (((local_0) & 1) != 0) {
            loc_6fc67c:
            operator_delete@plt(local_10);
        }
        loc_6fc684:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 30978;
        local_2 = 0;
        auto call_26_1 = sub_66eb28(arg4, sp);
        sub_66d95c(call_26_1, (*(int64_t*)((char*)(call_26_1) + 0x8) - 16), (arg2 + 4), ((int32_t)x19), farg1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 31234;
        local_2 = 0;
        auto call_28_1 = sub_66eb28(arg4, sp);
        *(int64_t*)((char*)(call_28_1) + 0x8) = *(int64_t*)(call_28_1);
        x22 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x23 = (int64_t)(call_28_1);
        x24 = (int64_t)(*(int64_t*)(call_28_1));
        if (*(int64_t*)((char*)(x23) + 0x10) != *(int64_t*)(x23)) {
            *(int32_t*)(x24) = ((int32_t)x22);
            *(int32_t*)((char*)(x24) + 0x4) = ((int32_t)x22);
            *(float*)((char*)(x24) + 0x8) = farg0;
            *(float*)((char*)(x24) + 0xc) = farg0;
            *(int32_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)((char*)(x23) + 0x8) = (*(int64_t*)((char*)(x23) + 0x8) + 20);
            if (((local_0) & 1) != 0) goto loc_6fc760;
            goto loc_6fc768;
        }
        auto call_31_1 = operator_new@plt(20);
        *(int32_t*)(call_31_1) = ((int32_t)x22);
        *(int32_t*)((char*)(call_31_1) + 0x4) = ((int32_t)x22);
        *(float*)((char*)(call_31_1) + 0x8) = farg0;
        *(float*)((char*)(call_31_1) + 0xc) = farg0;
        *(int32_t*)((char*)(call_31_1) + 0x10) = 0;
        *(int64_t*)(x23) = call_31_1;
        *(int64_t*)((char*)(x23) + 0x8) = (call_31_1 + 20);
        *(int64_t*)((char*)(x23) + 0x10) = (call_31_1 + 20);
        if (x24 != 0) {
            operator_delete@plt(x24);
        }
        if (((local_0) & 1) != 0) {
            loc_6fc760:
            operator_delete@plt(local_10);
        }
        loc_6fc768:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 31234;
        local_2 = 0;
        auto call_35_1 = sub_66eb28(arg4, sp);
        auto call_35_2 = sub_66d95c(call_35_1, (*(int64_t*)((char*)(call_35_1) + 0x8) - 16), (arg2 + 8), ((int32_t)x19), farg1);
        x0 = (int64_t)(call_35_2);
        if (((local_0) & 1) != 0) {
            auto call_36_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_36_1);
        }
        return x0;
        // 0x6fc460..0x6fc814: 237 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 47 basic blocks (4 unwind)
    }

    // helper @ 0xad7750 (8 bytes, 2 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad7750(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xad7750..0xad7758: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xad96e8 (16 bytes, 4 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_ad96e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)((char*)(arg0) + 0x450) = 0;
        return sub_c3d428(arg0, 22, 0);
        // 0xad96e8..0xad96f8: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xadaf28 (72 bytes, 18 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0ac94b4-0b04034.asm | functions_cpp/libPVZ2_0ac94b4-0b04034.cpp
    static auto sub_adaf28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = sub_c40cb8();
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(call_0_1);
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x0) + 0x50)))) != 0) {
            auto vcall_1_1 = x19->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return *(float*)((char*)(x19) + 0x38);
        // 0xadaf28..0xadaf70: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0xb3f150 (224 bytes, 56 instructions, role=helper_d1, classCallers=13)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b3f150(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        float s8 = 0.0f;
        auto call_0_1 = sub_af41d0(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x488));
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x2b8))) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x2d8));
            x11 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2e0) - *(int64_t*)((char*)(x0) + 0x2d8)));
            if ((*(int64_t*)((char*)(x0) + 0x2e0) - x8) != 0) {
                x9 = 0;
                x10 = 0;
                x11 = (int64_t)(((int64_t)(x11) >> 2));
                do {
                    x20 = (int64_t)((((int32_t)x20) - ((int32_t)(*(int32_t*)((char*)(x8) + (x10 << 2))))));
                    if (x20 < 0) goto loc_b3f1cc;
                    x9 = (int64_t)((x9 + 104));
                    x10 = (int64_t)((x10 + 1));
                } while ((uint64_t)(x11) > (uint64_t)(x10));
            }
            x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a8) - 104));
            goto loc_b3f1d4;
        }
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + (((int32_t)(x20)) * 104)));
        loc_b3f1d4:
        ZombieAnimRig* props_8_1 = Zombie_GetAnimRig_0x6de754(arg0);
        auto call_8_2 = sub_c40cb8(arg0);
        x19 = (int64_t)(call_8_2);
        x20 = (int64_t)(props_8_1);
        s8 = (float)(*(float*)((char*)(x8) + 0xc));
        if (((int32_t)(*(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)))) != 0) {
            x19->vfunc_3();
            *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x50)) = 0;
        }
        return sub_8ddbbc(x20, (s8 * *(float*)((char*)(x19) + 0x38)));
        loc_b3f1cc:
        x8 = (int64_t)((*(int64_t*)((char*)(x0) + 0x2a0) + x9));
        goto loc_b3f1d4;
        // 0xb3f150..0xb3f230: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0xb5c228 (268 bytes, 67 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5c228(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_10b035c(arg0, /* sret_x8= */ sp);
        arg0->vfunc_24(/* sret_x8= */ &local_30);
        local_20 = (int64_t)(((int32_t)(local_0)));
        sub_86f180(&local_8, 1, &local_20);
        x8 = (int64_t)(local_8);
        if (local_10 != x8) {
            x19 = 0;
            do {
                auto call_2_1 = sub_1271f48(*(int64_t*)((char*)(x8) + (x19 << 3)));
                if (((call_2_1) & 1) != 0) goto loc_b5c300;
                x8 = (int64_t)(local_8);
                x19 = (int64_t)((x19 + 1));
            } while ((uint64_t)(((int64_t)((local_10 - x8)) >> 3)) > (uint64_t)(x19));
        }
        x19 = 0;
        if (x8 != 0) {
            loc_b5c2d0: // loop header
            local_10 = (int64_t)(x8);
            operator_delete@plt(x8);
        }
        loc_b5c2dc: // loop header
        return ((int32_t)x19);
        loc_b5c300:
        x8 = (int64_t)(local_8);
        x19 = 1;
        if (x8 != 0) goto loc_b5c2d0;
        goto loc_b5c2dc;
        // 0xb5c228..0xb5c334: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0xb5c3f0 (892 bytes, 223 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0b3ea3c-0b79470.asm | functions_cpp/libPVZ2_0b3ea3c-0b79470.cpp
    static auto sub_b5c3f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_58 = 0, local_70 = 0, local_8 = 0, local_88 = 0, local_90 = 0;
        local_0 = 0;
        local_8 = 0;
        auto call_0_1 = sub_af41d0(arg0);
        auto v0_2 = ((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x23e))) == 0) ? ((int32_t)(((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x23d))) != 0) ? 3 : (0 + 1)))) : ((int32_t)((((int32_t)(((((int32_t)(*(uint8_t*)((char*)(call_0_1) + 0x23d))) != 0) ? 3 : (0 + 1)))) | 4))));
        sub_10b035c(arg0, /* sret_x8= */ &local_18);
        arg0->vfunc_24(/* sret_x8= */ &local_20);
        local_28 = (int64_t)(((int32_t)(local_18)));
        local_30 = (int64_t)(((int32_t)(local_20)));
        sub_86f180(sp, ((int32_t)(v0_2)), &local_28);
        x0 = (int64_t)(local_0);
        if (local_8 != x0) {
            x20 = (int64_t)(((char*)(&local_28) + 24));
            x23 = 0;
            do {
                x21 = (int64_t)(*(int64_t*)((char*)(x0) + (x23 << 3)));
                if (x21 != arg0) {
                    if (x21 != 0) {
                        auto call_4_1 = sub_126b964();
                        auto vcall_4_2 = x21->vfunc_4(call_4_1);
                        if (((vcall_4_2) & 1) != 0) {
                            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x720));
                            x21 = (int64_t)RtWeakPtr_Resolve((*(int64_t*)((char*)(local_0) + (x23 << 3)) + 272));
                            auto vcall_9_2 = ((auto(*)(...))(x25))(arg0, x21);
                            x21 = (int64_t)(((int32_t)(vcall_9_2)));
                            if (((x21) & 1) != 0) goto loc_b5c61c;
                        }
                    }
                    local_30 = 0;
                    memset@plt(x20, 0, 100);
                    ((RtObject*)(*(int64_t*)((char*)(local_0) + (x23 << 3))))->vfunc_36(&local_28);
                    if (x21 != 0) {
                        x8 = (int64_t)(local_90);
                        if (x8 != x21) {
                            x25 = (int64_t)(x8);
                            do {
                                x25 = (int64_t)((x25 - 0x18));
                                if ((((int32_t)(*(uint8_t*)(x25))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                                }
                                x8 = (int64_t)(x25);
                            } while (x21 != x8);
                            x0 = (int64_t)(local_88);
                            goto loc_b5c5e4;
                        }
                        x0 = (int64_t)(x21);
                        loc_b5c5e4:
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_70);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_58);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(local_40);
                    if (x0 != 0) {
                        operator_delete@plt(x0);
                    }
                }
                loc_b5c61c:
                x0 = (int64_t)(local_0);
                x23 = (int64_t)((x23 + 1));
            } while ((uint64_t)(((int64_t)((local_8 - x0)) >> 3)) > (uint64_t)(x23));
        }
        if (x0 != 0) {
            local_8 = (int64_t)(x0);
            auto call_27_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_27_1);
        }
        return x0;
        // 0xb5c3f0..0xb5c76c: 223 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 57 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x2390a38) ---
    //   [0] 0x6fbd20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6fbf14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x709048  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x709134  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x8ae788  inherited, implemented by GameObject; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x709158  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [14] 0x70915c  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [15] 0x709160  inherited, implemented by ZombieActionHandler; introduced by ZombieActionHandler
    //   [16] 0x6fc278  own implementation (rendered above); introduced by ZombieActionHandler
    //   [17] 0x6fc814  own implementation (rendered above); introduced by ZombieActionHandler
    //   [18] 0x6fca60  own implementation (rendered above); introduced by ZombieActionHandler
};
