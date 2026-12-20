// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PlantAnimRig_Ultomato | VTable: 0x2441ef0 (68 virtual slots) | type_info 0x247b760
// C++ name: PlantAnimRig_Ultomato
// Inheritance (RTTI primary bases): PlantAnimRig_Ultomato -> PlantAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x2442120 (offset_to_top -16, 6 slots): 0x1022ed0, 0x1022f20, 0x5c85dc, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class PlantAnimRig_Ultomato : public PlantAnimRig {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int32_t i32_24c; // +0x24c
    int32_t i32_424; // +0x424
    int32_t i32_428; // +0x428
    uint8_t u8_438; // +0x438
    int64_t ptr_440; // +0x440
    int64_t ptr_448; // +0x448
    int64_t ptr_478; // +0x478
    uint8_t u8_480; // +0x480

    // vtable[0] @ 0xfa5a14 (104 bytes, 26 instructions)
    // strings: ["PlantAnimRig_Ultomato"]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b10));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2587b10) = call_1_1;
            auto call_1_2 = sub_5c47c0();
            call_1_1->vfunc_8("PlantAnimRig_Ultomato", call_1_2, g_data_0xfa5a7c);
            sub_fa5b2c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2587b10));
        }
        return x0;
        // 0xfa5a14..0xfa5a7c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xfa5bf4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xfa5bf4..0xfa5bfc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1022e28 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAnimRig_Ultomato;
        this->ptr_10 = (&vtable_PlantAnimRig_Ultomato + 576);
        if (((this->u8_438) & 1) != 0) {
            operator_delete@plt(this->ptr_448);
        }
        RtWeakPtr_Reset_0x14d9154((this + 1072));
        return PlantAnimRig_vfunc_2_0x5c572c(this);
        // 0x1022e28..0x1022e78: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1022e78 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_10111e8-104c99c.asm | functions_cpp/libPVZ2_10111e8-104c99c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_PlantAnimRig_Ultomato;
        this->ptr_10 = (&vtable_PlantAnimRig_Ultomato + 576);
        if (((this->u8_438) & 1) != 0) {
            operator_delete@plt(this->ptr_448);
        }
        RtWeakPtr_Reset_0x14d9154((this + 1072));
        PlantAnimRig_vfunc_2_0x5c572c(this);
        return operator_delete@plt(this);
        // 0x1022e78..0x1022ed0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[11] @ 0xfa62bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_fa137c(this, this->i32_424);
        // 0xfa62bc..0xfa62c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[34] @ 0xfa5fdc (684 bytes, 171 instructions)
    // strings: ["attack1_start","attack2_start","attack3_start"]
    // floats: [7e-323]
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        local_18 = 0;
        local_8 = 0;
        x8 = (int64_t)(this->i32_424);
        x20 = (int64_t)(arg1);
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_fa6070;
                sub_5afa28(&local_8, "attack1_start", 13);
                goto loc_fa6070;
            }
            sub_5afa28(&local_8, "attack2_start", 13);
            goto loc_fa6070;
        }
        sub_5afa28(&local_8, "attack3_start", 13);
        loc_fa6070:
        RtWeakPtr_CopyAssign_0x14d920c((this + 1072), arg1);
        x21 = (int64_t)((this + 1072));
        if (x21 != arg1) {
            auto v7_1 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x18) : ((arg1 + 8) + 1));
            auto v7_2 = (((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg1) + 0x8)) >> 1) : *(int64_t*)((char*)(arg1) + 0x10));
            sub_5afa28((this + 1080), v7_1, v7_2);
        }
        *(__int128*)((this + 1124)) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)((this + 1112)) = *(__int128*)((char*)(arg1) + 0x28);
        this->ptr_478 = *(int64_t*)((char*)(arg1) + 0x48);
        this->u8_480 = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0x50)));
        x25 = (int64_t)((this + 1112));
        if (((int32_t)(this->i32_24c)) != 14) {
            *(double*)((this + 588)) = 7e-323;
        }
        sub_14d90fc(&local_20, x21);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        if (((this->u8_438) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((this + 1080)) + 0x10);
            *(__int128*)(x0) = *(__int128*)((this + 1080));
        } else {
            x20 = (int64_t)(this->ptr_440);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_fa6238;
            x21 = (int64_t)(this->ptr_448);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_fa6178;
                goto loc_fa6188;
            }
            auto call_16_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_16_1);
            loc_fa6178:
            memcpy@plt(x22, x21, x20);
            loc_fa6188:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(x25) + 0xc);
        *(__int128*)(&local_48) = *(__int128*)(x25);
        auto call_19_1 = sub_9dbdb8(this, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_19_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        this->i32_428 = ((int32_t)x20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)((((int32_t)x20) != -1));
        return x0;
        loc_fa6238:
        throw_length_error_0x5ac64c();
        // 0xfa5fdc..0xfa6288: 171 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 34 basic blocks (2 unwind)
    }

    // vtable[46] @ 0xfa6288 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_46(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_fa137c(this, 2);
        return PlantAnimRig_vfunc_46_0x5c6e40(this);
        // 0xfa6288..0xfa62b0: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[47] @ 0xfa62b0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    virtual auto vfunc_47(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_33() /* PlantAnimRig::vfunc_33 */;
        // 0xfa62b0..0xfa62bc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5c86b0 (472 bytes, 118 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_05bd8d4-05f852c.asm | functions_cpp/libPVZ2_05bd8d4-05f852c.cpp
    static auto sub_5c86b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(int32_t*)((char*)(arg0) + 0x270) = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x260));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x258));
        if (*(int64_t*)((char*)(x0) + 0x260) != *(int64_t*)((char*)(x0) + 0x258)) {
            x22 = (int64_t)(x8);
            do {
                x22 = (int64_t)((x22 - 0x20));
                if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    x0 = (int64_t)(call_3_1);
                }
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        *(int64_t*)((char*)(arg0) + 0x260) = x21;
        x19 = (int64_t)((arg1 + 0x8));
        x27 = (int64_t)(*(int64_t*)(arg1));
        if (x27 != x19) {
            x20 = (int64_t)((arg0 + 600));
            x26 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)((x27 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                } else {
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x28));
                    if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_5c8860;
                    x22 = (int64_t)(*(int64_t*)((char*)(x27) + 0x30));
                    if ((uint64_t)(x21) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x21 << 1))));
                        x23 = (int64_t)(x26);
                        if (x21 != 0) goto loc_5c87a8;
                        goto loc_5c87b8;
                    }
                    auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
                    x23 = (int64_t)(call_13_1);
                    loc_5c87a8:
                    memcpy@plt(x23, x22, x21);
                    loc_5c87b8:
                    *(uint8_t*)((char*)(x23) + x21) = 0;
                }
                auto call_16_1 = sub_5c8888(x20, sp, *(int32_t*)((char*)(x27) + 0x38));
                x0 = (int64_t)(call_16_1);
                if (((local_0) & 1) != 0) {
                    auto call_17_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_17_1);
                }
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_19 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_19);
                    } while (x27 != 0);
                    goto loc_5c8828;
                }
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_22 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_22 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_22) + 0x10)));
                    } while (cond_22);
                    goto loc_5c8828;
                }
                x27 = (int64_t)(x9);
                loc_5c8828:
            } while (x27 != x19);
        }
        return x0;
        loc_5c8860:
        throw_length_error_0x5ac64c(sp);
        // 0x5c86b0..0x5c8888: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 32 basic blocks (1 unwind)
    }

    // helper @ 0x5ff49c (712 bytes, 178 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5ff49c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x26 = (int64_t)((arg0 + 8));
        if (x26 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x20))) >> 1) : *(int64_t*)((char*)((arg1 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            x19 = (int64_t)(*(uint8_t*)((arg1 + 0x20)));
            x24 = (int64_t)(v1_2);
            x25 = (int64_t)(*(uint8_t*)(arg4));
            x27 = (int64_t)((arg1 + 0x20));
            x28 = (int64_t)(v1_1);
            if ((((uint64_t)(x28) < (uint64_t)(x24)) ? x28 : x24) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5ff580;
                    loc_5ff538: // loop header
                    if ((((uint64_t)(x24) < (uint64_t)(x28)) ? x24 : x28) == 0) goto loc_5ff5ac;
                    auto call_5_1 = memcmp@plt((((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
                    x0 = (int64_t)(call_5_1);
                    if (((int32_t)(x0)) == 0) goto loc_5ff5ac;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_5ff5b4;
                    loc_5ff568: // loop header
                    *(int64_t*)(local_8) = arg1;
                    *(int64_t*)(arg3) = arg1;
                    goto loc_5ff738;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x28)) goto loc_5ff538;
        }
        loc_5ff580:
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != x24) {
            if (x23 != 0) {
                x8 = (int64_t)(x23);
                do {
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x24 = (int64_t)(prev_x8_12);
                } while (x24 != 0);
                goto loc_5ff5e8;
            }
            x8 = (int64_t)(arg1);
            do {
                bool cond_19 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_19 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x24 = (int64_t)(*(int64_t*)((char*)(prev_x8_19) + 0x10));
            } while (cond_19);
            loc_5ff5e8:
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto v20_2 = (((((int32_t)(*(uint8_t*)((x24 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0x20))) >> 1) : *(int64_t*)((char*)((x24 + 0x20)) + 0x8));
            x8 = (int64_t)((x24 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x24 + 0x20)));
            x10 = (int64_t)(*(uint8_t*)(arg4));
            x19 = (int64_t)(v20_1);
            x25 = (int64_t)(v20_2);
            if ((((uint64_t)(x19) < (uint64_t)(x25)) ? x19 : x25) == 0) goto loc_5ff658;
            auto call_21_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x30) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
            x0 = (int64_t)(call_21_1);
            if (((int32_t)(x0)) == 0) goto loc_5ff658;
            if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ff660;
        }
        do {
            if (x23 != 0) {
                *(int64_t*)(local_8) = x24;
                x23 = (int64_t)((x24 + 8));
            } else {
                x8 = (int64_t)(local_8);
                x23 = (int64_t)(arg1);
                loc_5ff694: // loop header
                *(int64_t*)(x8) = arg1;
            }
            loc_5ff738:
            return x23;
            loc_5ff5ac:
            if ((uint64_t)(x28) >= (uint64_t)(x24)) goto loc_5ff568;
            loc_5ff5b4:
            x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
            x23 = (int64_t)((arg1 + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_16);
                } while (x27 != 0);
                goto loc_5ff6c8;
            }
            x8 = (int64_t)((arg1 + 0x10));
            x27 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
                do {
                    bool cond_30 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_30 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_30) + 0x10)));
                } while (cond_30);
            }
            loc_5ff6c8:
            if (x27 != x26) {
                auto v32_1 = (((((int32_t)(*(uint8_t*)((x27 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + 0x20))) >> 1) : *(int64_t*)((char*)((x27 + 0x20)) + 0x8));
                x8 = (int64_t)((x27 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x27 + 0x20)));
                x19 = (int64_t)(v32_1);
                if ((((uint64_t)(x19) < (uint64_t)(x24)) ? x19 : x24) != 0) {
                    auto call_33_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_33_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_5ff660;
                        goto loc_5ff724;
                    }
                }
                if ((uint64_t)(x24) >= (uint64_t)(x19)) goto loc_5ff660;
            }
            loc_5ff724:
            if (*(int64_t*)((char*)(arg1) + 0x8) != 0) {
                *(int64_t*)(local_8) = x27;
                x23 = (int64_t)(x27);
                goto loc_5ff738;
            }
            x8 = (int64_t)(local_8);
            goto loc_5ff694;
            loc_5ff658:
        } while ((uint64_t)(x25) < (uint64_t)(x19));
        loc_5ff660: // loop header
        return sub_5ad2bc(arg0, local_8, arg4);
        // 0x5ff49c..0x5ff764: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // helper @ 0x5ff764 (256 bytes, 64 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto sub_5ff764(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(64);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_5ff848;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_5ff80c;
                goto loc_5ff81c;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_5ff80c:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_5ff81c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        *(int32_t*)((char*)(x20) + 0x38) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x18)));
        return x0;
        loc_5ff848:
        throw_length_error_0x5ac64c();
        // 0x5ff764..0x5ff864: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x9dcb20 (16 bytes, 4 instructions, role=helper_d2, classCallers=6)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9dcb20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x30))) == ((int32_t)(arg1)));
        // 0x9dcb20..0x9dcb30: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0xfa137c (2168 bytes, 542 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa137c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        float s1 = 0.0f, s8 = 0.0f, s9 = 0.0f;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_44 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_88 = 0;
        *(int32_t*)((char*)(arg0) + 0x424) = ((int32_t)(arg1));
        local_40 = -1;
        local_44 = -1;
        sub_153ffe4(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0x18), (*(int64_t*)((char*)(arg0) + 0x20) + 72), &local_44, &local_40);
        local_30 = 0;
        local_38 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x424));
        x23 = (int64_t)(((char*)(&local_28) + 8));
        s8 = (float)(*(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc));
        s9 = (float)(*(float*)(&local_44));
        if (((int32_t)(x8)) != 2) {
            if (((int32_t)x8) != 1) {
                if (((int32_t)x8) != 0) goto loc_fa18cc;
                local_58 = 0;
                local_60 = 0;
                local_68 = 0;
                local_58 = 14;
                local_59 = 0x315f31656c6469;
                auto call_3_1 = sub_5ad2bc(&local_28, &local_50, &local_58);
                x20 = (int64_t)(*(int64_t*)(call_3_1));
                x21 = (int64_t)(call_3_1);
                if (x20 != 0) goto loc_fa1714;
                auto call_4_1 = operator_new@plt(64);
                local_60 = 0;
                local_68 = 0;
                local_58 = 0;
                *(int32_t*)((char*)(call_4_1) + 0x38) = 0;
                *(int64_t*)(call_4_1) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x8) = 0;
                *(int64_t*)((char*)(call_4_1) + 0x30) = local_68;
                *(__int128*)((char*)(call_4_1) + 0x20) = *(__int128*)(&local_58);
                *(int64_t*)((char*)(call_4_1) + 0x10) = local_50;
                *(int64_t*)(x21) = call_4_1;
                x8 = (int64_t)(*(int64_t*)(local_28));
                x20 = (int64_t)(call_4_1);
                if (x8 == 0) goto loc_fa16fc;
                local_28 = (int64_t)(x8);
                goto loc_fa1700;
            }
            local_58 = 0;
            local_60 = 0;
            local_68 = 0;
            local_58 = 14;
            local_59 = 0x315f32656c6469;
            auto call_6_1 = sub_5ad2bc(&local_28, &local_50, &local_58);
            x20 = (int64_t)(*(int64_t*)(call_6_1));
            x21 = (int64_t)(call_6_1);
            if (x20 != 0) goto loc_fa15d4;
            auto call_7_1 = operator_new@plt(64);
            local_60 = 0;
            local_68 = 0;
            local_58 = 0;
            *(int32_t*)((char*)(call_7_1) + 0x38) = 0;
            *(int64_t*)(call_7_1) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_7_1) + 0x30) = local_68;
            *(__int128*)((char*)(call_7_1) + 0x20) = *(__int128*)(&local_58);
            *(int64_t*)((char*)(call_7_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_7_1;
            x8 = (int64_t)(*(int64_t*)(local_28));
            x20 = (int64_t)(call_7_1);
            if (x8 == 0) goto loc_fa15bc;
            local_28 = (int64_t)(x8);
            goto loc_fa15c0;
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_58 = 14;
        local_59 = 0x315f33656c6469;
        auto call_9_1 = sub_5ad2bc(&local_28, &local_50, &local_58);
        x20 = (int64_t)(*(int64_t*)(call_9_1));
        x21 = (int64_t)(call_9_1);
        if (x20 == 0) {
            auto call_10_1 = operator_new@plt(64);
            local_60 = 0;
            local_68 = 0;
            local_58 = 0;
            *(int32_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int64_t*)(call_10_1) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x30) = local_68;
            *(__int128*)((char*)(call_10_1) + 0x20) = *(__int128*)(&local_58);
            *(int64_t*)((char*)(call_10_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_10_1;
            x8 = (int64_t)(*(int64_t*)(local_28));
            x20 = (int64_t)(call_10_1);
            if (x8 != 0) {
                local_28 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_30);
            local_38 = (int64_t)((local_38 + 1));
        }
        *(int32_t*)((char*)(x20) + 0x38) = 10;
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_58 = 14;
        local_59 = 0x325f33656c6469;
        auto call_22_1 = sub_5ad2bc(&local_28, &local_50, &local_58);
        x20 = (int64_t)(*(int64_t*)(call_22_1));
        x21 = (int64_t)(call_22_1);
        if (x20 == 0) {
            auto call_23_1 = operator_new@plt(64);
            local_60 = 0;
            local_68 = 0;
            local_58 = 0;
            *(int32_t*)((char*)(call_23_1) + 0x38) = 0;
            *(int64_t*)(call_23_1) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_23_1) + 0x30) = local_68;
            *(__int128*)((char*)(call_23_1) + 0x20) = *(__int128*)(&local_58);
            *(int64_t*)((char*)(call_23_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_23_1;
            x8 = (int64_t)(*(int64_t*)(local_28));
            x20 = (int64_t)(call_23_1);
            if (x8 != 0) {
                local_28 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_30);
            local_38 = (int64_t)((local_38 + 1));
        }
        *(int32_t*)((char*)(x20) + 0x38) = 2;
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_58 = 14;
        local_59 = 0x335f33656c6469;
        auto call_40_1 = sub_5ad2bc(&local_28, &local_50, &local_58);
        x20 = (int64_t)(*(int64_t*)(call_40_1));
        x21 = (int64_t)(call_40_1);
        if (x20 == 0) {
            auto call_41_1 = operator_new@plt(64);
            local_60 = 0;
            local_68 = 0;
            local_58 = 0;
            *(int32_t*)((char*)(call_41_1) + 0x38) = 0;
            *(int64_t*)(call_41_1) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_41_1) + 0x30) = local_68;
            *(__int128*)((char*)(call_41_1) + 0x20) = *(__int128*)(&local_58);
            *(int64_t*)((char*)(call_41_1) + 0x10) = local_50;
            *(int64_t*)(x21) = call_41_1;
            x8 = (int64_t)(*(int64_t*)(local_28));
            x20 = (int64_t)(call_41_1);
            if (x8 != 0) {
                local_28 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_30);
            local_38 = (int64_t)((local_38 + 1));
        }
        x8 = 2;
        loc_fa18b8:
        *(int32_t*)((char*)(x20) + 0x38) = ((int32_t)x8);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        loc_fa18cc:
        local_18 = 0;
        local_20 = 0;
        x20 = (int64_t)(((char*)(&local_10) + 8));
        if (x25 != x23) {
            loc_fa18e8: // loop header
            auto call_49_1 = sub_5ff49c(&local_10, x20, &local_50, &local_48, (x25 + 32));
            x21 = (int64_t)(call_49_1);
            x22 = (int64_t)((x25 + 32));
            if (*(int64_t*)(x21) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) goto loc_fa196c;
                goto loc_fa197c;
            }
            sub_5ff764(&local_10, x22, /* sret_x8= */ &local_58);
            *(int64_t*)(local_58) = 0;
            *(int64_t*)((char*)(local_58) + 0x8) = 0;
            *(int64_t*)((char*)(local_58) + 0x10) = local_50;
            *(int64_t*)(x21) = local_58;
            x8 = (int64_t)(*(int64_t*)(local_10));
            if (x8 != 0) {
                local_10 = (int64_t)(x8);
            }
            sub_5ad004(local_18);
            local_20 = (int64_t)((local_20 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) {
                loc_fa196c: // loop header
                int64_t prev_x8_55 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_55);
                if (x25 != 0) goto loc_fa196c;
                goto loc_fa19a8;
            }
            loc_fa197c:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x25) {
                do {
                    bool cond_58 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_58 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_58) + 0x10)));
                } while (cond_58);
                loc_fa19a8:
                if (x25 != x23) goto loc_fa18e8;
                goto loc_fa19c0;
            }
            x25 = (int64_t)(x9);
            if (x25 != x23) goto loc_fa18e8;
        }
        loc_fa19c0:
        sub_5c86b0(arg0, &local_10);
        sub_5ac5a0(&local_10, local_18);
        auto call_62_3 = sub_9dcb20(arg0, *(int32_t*)((char*)(arg0) + 0x428));
        if (((call_62_3) & 1) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x428))) != -1) {
                sub_14d90fc(&local_70, (arg0 + 1072));
                local_88 = 0;
                local_78 = 0;
                x0 = (int64_t)(((char*)(&local_70) + 8));
                x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x110));
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x438))) & 1) != 0) goto loc_fa1a4c;
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)((arg0 + 1080)) + 0x10);
                *(__int128*)(x0) = *(__int128*)((arg0 + 1080));
                goto loc_fa1aac;
            }
        }
        arg0->vfunc_33();
        loc_fa1b0c:
        s1 = (float)(simd_scvtf(s9)); // 0xfa1b10
        float fv77_1 = ((s8 - s1) + *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc));
        *(float*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x60)) + 0xc) = fv77_1;
        auto call_77_2 = sub_5ac5a0(&local_28, local_30, fv77_1, (s8 - s1));
        x0 = (int64_t)(call_77_2);
        return x0;
        loc_fa15bc:
        loc_fa15c0:
        sub_5ad004(local_30);
        local_38 = (int64_t)((local_38 + 1));
        loc_fa15d4:
        *(int32_t*)((char*)(x20) + 0x38) = 10;
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_58 = 14;
        local_59 = 0x325f32656c6469;
        auto call_16_1 = sub_5ad2bc(&local_28, &local_50, &local_58);
        x20 = (int64_t)(*(int64_t*)(call_16_1));
        x21 = (int64_t)(call_16_1);
        if (x20 == 0) {
            auto call_17_1 = operator_new@plt(64);
            x20 = (int64_t)(call_17_1);
            loc_fa1778:
            local_60 = 0;
            local_68 = 0;
            local_58 = 0;
            *(int32_t*)((char*)(x20) + 0x38) = 0;
            *(int64_t*)(x20) = 0;
            *(int64_t*)((char*)(x20) + 0x8) = 0;
            *(int64_t*)((char*)(x20) + 0x30) = local_68;
            *(__int128*)((char*)(x20) + 0x20) = *(__int128*)(&local_58);
            *(int64_t*)((char*)(x20) + 0x10) = local_50;
            *(int64_t*)(x21) = x20;
            x8 = (int64_t)(*(int64_t*)(local_28));
            if (x8 != 0) {
                local_28 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_30);
            local_38 = (int64_t)((local_38 + 1));
        }
        loc_fa17d4:
        x8 = 1;
        goto loc_fa18b8;
        loc_fa16fc:
        loc_fa1700:
        sub_5ad004(local_30);
        local_38 = (int64_t)((local_38 + 1));
        loc_fa1714:
        *(int32_t*)((char*)(x20) + 0x38) = 10;
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_58 = 0;
        local_60 = 0;
        local_68 = 0;
        local_58 = 14;
        local_59 = 0x325f31656c6469;
        auto call_29_1 = sub_5ad2bc(&local_28, &local_50, &local_58);
        x20 = (int64_t)(*(int64_t*)(call_29_1));
        x21 = (int64_t)(call_29_1);
        if (x20 == 0) {
            auto call_30_1 = operator_new@plt(64);
            x20 = (int64_t)(call_30_1);
            goto loc_fa1778;
        }
        goto loc_fa17d4;
        loc_fa1a4c:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x440));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x448));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_78 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_fa1a98;
                goto loc_fa1aa8;
            }
            auto call_71_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_78 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_71_1);
            loc_fa1a98:
            memcpy@plt(x22, x21, x20);
            loc_fa1aa8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            loc_fa1aac:
            *(__int128*)((char*)(&local_70) + 0x34) = *(__int128*)((arg0 + 1124));
            *(__int128*)((char*)(&local_70) + 0x28) = *(__int128*)((arg0 + 1112));
            ((auto(*)(...))(x25))(arg0, &local_70);
            if (((local_78) & 1) != 0) {
                operator_delete@plt(local_88);
            }
            RtWeakPtr_Reset_0x14d9154(&local_70);
            goto loc_fa1b0c;
        }
        throw_length_error_0x5ac64c();
        // 0xfa137c..0xfa1bf4: 542 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 96 basic blocks (9 unwind)
    }

    // helper @ 0xfa5b2c (200 bytes, 50 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_0f9be78-0fd6848.asm | functions_cpp/libPVZ2_0f9be78-0fd6848.cpp
    static auto sub_fa5b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "PlantAnimRig_Ultomato";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0xfa5bfc, 1160, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0xfa5b2c..0xfa5bf4: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (68 slots of 0x2441ef0) ---
    //   [0] 0xfa5a14  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xfa5bf4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x1022e28  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1022e78  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0xfa62bc  own implementation (rendered above); introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x5c84f4  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x5c7484  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [22] 0x5c7744  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [23] 0x9deb48  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x5c72ac  inherited, implemented by PlantAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x5c59d4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [33] 0x5c5b08  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [34] 0xfa5fdc  own implementation (rendered above); introduced by PlantAnimRig
    //   [35] 0x5c6270  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [36] 0x5c6558  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [37] 0x5c66d0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [38] 0x5c6724  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [39] 0x5c6814  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [40] 0x5c68e0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [41] 0x5c6b7c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [42] 0x5c6c6c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [43] 0x5c6d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [44] 0x5c69dc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [45] 0x5c6aac  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [46] 0xfa6288  own implementation (rendered above); introduced by PlantAnimRig
    //   [47] 0xfa62b0  own implementation (rendered above); introduced by PlantAnimRig
    //   [48] 0x5c8d34  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [49] 0x5c7124  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [50] 0x5c720c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [51] 0x5c78f0  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [52] 0x5c6e4c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [53] 0x5c6f2c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [54] 0x5c6fe8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [55] 0x5c8d38  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [56] 0x5c8df8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [57] 0x5c8e20  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [58] 0x5c8e54  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [59] 0x5c8e84  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [60] 0x5c8eb4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [61] 0x5c8ee4  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [62] 0x5c8f0c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [63] 0x5c8f3c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [64] 0x5c8f64  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [65] 0x5c8f9c  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [66] 0x5c8fcc  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
    //   [67] 0x5c8ff8  inherited, implemented by PlantAnimRig; introduced by PlantAnimRig
};
