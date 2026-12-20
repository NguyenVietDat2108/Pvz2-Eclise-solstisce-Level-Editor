// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: CreatureAnimRig | VTable: 0x24c5fa0 (38 virtual slots) | type_info 0x24c6110
// C++ name: CreatureAnimRig
// Inheritance (RTTI primary bases): CreatureAnimRig -> PopAnimRig -> GameObject -> Sexy::RtObject
// Output group: animRigs (RTTI root PopAnimRig)
// Secondary vtable 0x24c60e0 (offset_to_top -16, 6 slots): 0x1346024, 0x134606c, 0x9deb30, 0x9de77c, 0x9de93c, 0x5c9020
#pragma once
#include "../../arm64_intrinsics.h"

class CreatureAnimRig : public PopAnimRig {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int32_t i32_24c; // +0x24c
    uint8_t u8_250; // +0x250
    int64_t ptr_260; // +0x260
    double f64_268; // +0x268
    float f32_26c; // +0x26c
    int32_t i32_270; // +0x270

    // vtable[0] @ 0x1344c20 (104 bytes, 26 instructions)
    // strings: ["CreatureAnimRig"]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25915f0));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x25915f0) = call_1_1;
            auto call_1_2 = sub_9d8dac();
            call_1_1->vfunc_8("CreatureAnimRig", call_1_2, g_data_0x1344c88);
            sub_1344cec();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25915f0));
        }
        return x0;
        // 0x1344c20..0x1344c88: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1344db0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1344db0..0x1344db8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0xc670dc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CreatureAnimRig;
        this->ptr_10 = (&vtable_CreatureAnimRig + 336);
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        return PopAnimRig_vfunc_2_0x9d9ee8(this);
        // 0xc670dc..0xc67124: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1345fd4 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_CreatureAnimRig;
        this->ptr_10 = (&vtable_CreatureAnimRig + 336);
        if (((this->u8_250) & 1) != 0) {
            operator_delete@plt(this->ptr_260);
        }
        PopAnimRig_vfunc_2_0x9d9ee8(this);
        return operator_delete@plt(this);
        // 0x1345fd4..0x1346024: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[21] @ 0x1345f8c (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_21(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = PopAnimRig_vfunc_21_0x9deb38(this);
        this->i32_24c = 0;
        this->f64_268 = 0.0f;
        this->i32_270 = 0x3f800000;
        return call_0_1;
        // 0x1345f8c..0x1345fc0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[23] @ 0x1345fd0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_23(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1345fd0..0x1345fd4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[32] @ 0x1345198 (484 bytes, 121 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_32(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        this->vfunc_35(/* sret_x8= */ &local_8) /* CreatureAnimRig::vfunc_35 */;
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_134532c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1345260;
                goto loc_1345270;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_1345260:
            memcpy@plt(x23, x22, x21);
            loc_1345270:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbfb0(this, &local_8, 3, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            this->i32_24c = 1;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_134532c:
        throw_length_error_0x5ac64c();
        // 0x1345198..0x134537c: 121 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[33] @ 0x134537c (688 bytes, 172 instructions)
    // floats: [64]
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_33(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        float s8 = 0.0f;
        double d8 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        this->vfunc_36(/* sret_x8= */ &local_8) /* CreatureAnimRig::vfunc_36 */;
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13455cc;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_1345448;
                goto loc_1345458;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_1345448:
            memcpy@plt(x23, x22, x21);
            loc_1345458:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbfb0(this, &local_8, 0, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            this->i32_24c = 2;
            sub_9de1bc(this, /* sret_x8= */ &local_8);
            if (((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10) == 0) goto loc_1345598;
            auto call_15_1 = sub_5ab7a0(this, (this + 592), &local_8);
            nzcv = arm64_fcmp_nzcv(call_15_1, 0.0f); // 0x1345514
            d8 = (double)(call_15_1);
            if (d8 <= 0.0f) goto loc_13455b0;
            sub_ce4d8c();
            this->vfunc_14((((this->f32_26c * 64.0f) / s8) * this->f32_270), 64.0f, this->f32_270) /* PopAnimRig::vfunc_14 */;
            loc_134554c: // loop header
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            x0 = 1;
            goto loc_1345568;
        }
        x0 = 0;
        loc_1345568:
        return x0;
        loc_1345598:
        this->vfunc_14(this->f32_270) /* PopAnimRig::vfunc_14 */;
        goto loc_134554c;
        loc_13455b0:
        this->vfunc_14(this->f32_270) /* PopAnimRig::vfunc_14 */;
        goto loc_134554c;
        loc_13455cc:
        throw_length_error_0x5ac64c();
        // 0x134537c..0x134562c: 172 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 36 basic blocks (3 unwind)
    }

    // vtable[34] @ 0x13456c4 (488 bytes, 122 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_34(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_54 = 0, local_8 = 0;
        this->vfunc_37(/* sret_x8= */ &local_8) /* CreatureAnimRig::vfunc_37 */;
        sub_14d90fc(&local_20, arg1);
        local_38 = 0;
        local_28 = 0;
        x0 = (int64_t)(((char*)(&local_20) + 8));
        x8 = (int64_t)((arg1 + 0x8));
        x20 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_134585c;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x18));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_28 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((x0 + 1));
                if (x21 != 0) goto loc_134578c;
                goto loc_134579c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_28 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_134578c:
            memcpy@plt(x23, x22, x21);
            loc_134579c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        *(__int128*)(&local_54) = *(__int128*)((char*)(arg1) + 0x34);
        *(__int128*)(&local_48) = *(__int128*)((char*)(arg1) + 0x28);
        auto call_9_1 = sub_9dbdb8(this, &local_8, 3, &local_20);
        x20 = (int64_t)(((int32_t)(call_9_1)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        RtWeakPtr_Reset_0x14d9154(&local_20);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((int32_t)x20) != -1) {
            this->i32_24c = 3;
            x0 = 1;
        } else {
            x0 = 0;
        }
        return x0;
        loc_134585c:
        throw_length_error_0x5ac64c();
        // 0x13456c4..0x13458ac: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[35] @ 0x1345f1c (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_35(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656c6469;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        return;
        // 0x1345f1c..0x1345f40: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[36] @ 0x1345f40 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_36(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x6b6c6177;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        return;
        // 0x1345f40..0x1345f64: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[37] @ 0x1345f64 (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    virtual auto vfunc_37(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 10;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x656c656d;
        *(uint16_t*)((char*)(sret_x8) + 0x5) = 101;
        return;
        // 0x1345f64..0x1345f8c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x5accdc (272 bytes, 68 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x5acdec (280 bytes, 70 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x5acf04 (256 bytes, 64 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x9df8cc (124 bytes, 31 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0x1344cec (196 bytes, 49 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_131e110-1358a9c.asm | functions_cpp/libPVZ2_131e110-1358a9c.cpp
    static auto sub_1344cec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "CreatureAnimRig";
                auto vcall_2_1 = x0->vfunc_5(sp, g_data_0x1344db8, 632, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x1344cec..0x1344db0: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x1545d94 (3060 bytes, 765 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1545d94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_94 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        *(uint8_t*)((char*)(arg1) + 0xb) = 0;
        auto v0_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(arg2) + 0x28) - *(int64_t*)((char*)(arg2) + 0x20))) >> 4))) * 0xaaaaaaab);
        x0 = (int64_t)(arg0);
        x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        x25 = (int64_t)(arg2);
        x26 = (int64_t)(arg1);
        x28 = (int64_t)(arg0);
        if (((int32_t)(v0_1)) >= 1) {
            x21 = (int64_t)((&local_60 | 1));
            x22 = 0;
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x20));
                x9 = 48;
                x27 = (int64_t)((x24 + (x22 * 48)));
                if (x0 != 0) {
                    auto vcall_3_1 = x0->vfunc_5(*(int32_t*)((char*)(x28) + 0x18), x26, x27, ((x24 + (x22 * x9)) + 24));
                    x0 = (int64_t)(vcall_3_1);
                    if (((x0) & 1) != 0) goto loc_15467e8;
                }
                sub_14d7aac(x27, /* sret_x8= */ &local_b0);
                x19 = (int64_t)(local_b0);
                if (((((x19) & 1) == 0) ? ((uint64_t)(x19) >> 1) : local_b8) == 5) {
                    auto call_5_1 = memcmp@plt((((((int32_t)x19) & 1) == 0) ? local_40 : local_c0), "delay", 5);
                    x20 = (int64_t)((((int32_t)(call_5_1)) == 0));
                    if ((((int32_t)x19) & 1) != 0) goto loc_1545ebc;
                    goto loc_1545ec4;
                }
                x20 = 0;
                if ((((int32_t)x19) & 1) != 0) {
                    loc_1545ebc:
                    operator_delete@plt(local_c0);
                }
                loc_1545ec4:
                if (((int32_t)x20) != 0) {
                    x9 = 48;
                    x25 = (int64_t)(*(uint8_t*)(((x24 + (x22 * 48)) + 0x18)));
                    x28 = (int64_t)(((x24 + (x22 * 48)) + 0x18));
                    if ((((int32_t)(*(uint8_t*)(((x24 + (x22 * x9)) + 0x18)))) & 1) != 0) goto loc_1545fbc;
                    x23 = (int64_t)((x28 + 1));
                    if (((uint64_t)(x25) >> 1) == 0) goto loc_1545fc8;
                    loc_1545ee4: // loop header
                    auto call_12_1 = memchr@plt(x23, 44);
                    x9 = 48;
                    x19 = (int64_t)(((call_12_1 != 0) ? (call_12_1 - x23) : (~0)));
                    if (((int32_t)(x19)) == -1) goto loc_1545fd4;
                    loc_1545f08: // loop header
                    local_98 = 0;
                    local_a0 = 0;
                    local_a8 = 0;
                    auto v13_1 = (((((int32_t)x25) & 1) == 0) ? ((uint64_t)(x25) >> 1) : *(int64_t*)((((x24 + (x22 * x9)) + 0x28) - 0x8)));
                    x20 = (int64_t)((((x24 + (x22 * x9)) + 0x28) - 0x8));
                    x23 = (int64_t)((((uint64_t)(v13_1) < (uint64_t)(((int32_t)(x19)))) ? v13_1 : ((int32_t)(x19))));
                    x26 = (int64_t)(((x24 + (x22 * x9)) + 0x28));
                    x27 = (int64_t)((((((int32_t)x25) & 1) != 0) ? *(int64_t*)(((x24 + (x22 * x9)) + 0x28)) : (x28 + 1)));
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1546860;
                    if ((uint64_t)(x23) >= (uint64_t)(23)) goto loc_1546038;
                    local_98 = (int64_t)(((int32_t)((x23 << 1))));
                    if (x23 != 0) goto loc_1546058;
                    goto loc_1546068;
                }
                auto call_17_1 = sub_14d7aac(x27, /* sret_x8= */ &local_b0);
                x0 = (int64_t)(call_17_1);
                x19 = (int64_t)(local_b0);
                if (((((x19) & 1) == 0) ? ((uint64_t)(x19) >> 1) : local_b8) == 10) {
                    auto call_18_1 = memcmp@plt((((((int32_t)x19) & 1) == 0) ? local_40 : local_c0), "playsample", 10);
                    x0 = (int64_t)(call_18_1);
                    x20 = (int64_t)((((int32_t)(call_18_1)) == 0));
                    if ((((int32_t)x19) & 1) != 0) goto loc_1546000;
                    goto loc_1546008;
                }
                x20 = 0;
                if ((((int32_t)x19) & 1) != 0) {
                    loc_1546000:
                    auto call_25_1 = operator_delete@plt(local_c0);
                    x0 = (int64_t)(call_25_1);
                }
                loc_1546008:
                if (((int32_t)x20) != 0) {
                    local_b8 = 0;
                    local_c0 = 0;
                    local_b0 = 0;
                    x8 = (int64_t)(((x24 + (x22 * 48)) + 0x18));
                    x10 = 48;
                    if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                        local_c0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                        *(__int128*)(&local_b0) = *(__int128*)(x8);
                    } else {
                        x8 = (int64_t)((x24 + (x22 * x10)));
                        x23 = (int64_t)(*(int64_t*)((char*)((x24 + (x22 * x10))) + 0x20));
                        if ((uint64_t)(*(int64_t*)((char*)(x8) + 0x20)) >= (uint64_t)(-16)) goto loc_1546870;
                        x27 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_b0 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_1546248;
                            goto loc_1546258;
                        }
                        auto call_55_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_b8 = (int64_t)(x23);
                        local_c0 = (int64_t)(call_55_1);
                        local_b0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(call_55_1);
                        loc_1546248:
                        memcpy@plt(x25, x27, x23);
                        loc_1546258:
                        *(uint8_t*)((char*)(x25) + x23) = 0;
                    }
                    local_80 = 0;
                    local_88 = 0x3ff0000000000000;
                    local_94 = 0;
                    local_98 = 0;
                    local_a0 = 0;
                    local_a8 = 0;
                    x8 = (int64_t)(local_b0);
                    x9 = (int64_t)(local_b8);
                    x10 = (int64_t)((((local_b0) & 1) == 0));
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9) != 0) {
                        x26 = 1;
                        loc_1546290: // loop header
                        local_60 = 0;
                        local_68 = 0;
                        local_70 = 0;
                        x23 = (int64_t)((((((int32_t)x10) & 1) != 0) ? ((uint64_t)((((int32_t)x8) & 254)) >> 1) : x9));
                        x27 = (int64_t)((((((int32_t)x10) & 1) != 0) ? local_40 : local_c0));
                        if (x23 != 0) {
                            auto call_61_1 = memchr@plt(x27, 44, x23);
                            x24 = (int64_t)(((call_61_1 != 0) ? (call_61_1 - x27) : (~0)));
                            if (((int32_t)(x24)) == -1) goto loc_1546320;
                            loc_15462dc: // loop header
                            local_48 = 0;
                            local_50 = 0;
                            local_58 = 0;
                            x23 = (int64_t)((((uint64_t)(x23) < (uint64_t)(((int32_t)(x24)))) ? x23 : ((int32_t)(x24))));
                            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1546858;
                            if ((uint64_t)(x23) >= (uint64_t)(23)) goto loc_1546338;
                            local_48 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_1546358;
                            goto loc_1546368;
                        }
                        x24 = 0xffffffffffffffff;
                        if (x24 != -1) goto loc_15462dc;
                        loc_1546320:
                        sub_5afa28(&local_60, x27, x23);
                        if ((((int32_t)x26) & 1) != 0) {
                            loc_15463a8:
                            sub_5afa28(&local_98, ((((local_60) & 1) == 0) ? x21 : local_70), ((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
                            goto loc_1546680;
                        }
                        loc_15463d4: // loop header
                        x19 = (int64_t)(local_60);
                        x23 = (int64_t)(((uint64_t)(local_60) >> 1));
                        x27 = (int64_t)(((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : x20));
                        x28 = (int64_t)(((((local_60) & 1) == 0) ? x21 : x25));
                        if (((((x19) & 1) == 0) ? ((uint64_t)(x19) >> 1) : x20) != 0) {
                            auto call_78_1 = memchr@plt(x28, 32, x27);
                            x8 = (int64_t)(((call_78_1 != 0) ? (call_78_1 - x28) : (~0)));
                            if (((int32_t)(x8)) != -1) goto loc_1546424;
                            goto loc_1546488;
                        }
                        x8 = 0xffffffffffffffff;
                        if (x8 != -1) {
                            loc_1546424:
                            auto v81_1 = ((((((int32_t)x19) & 1) != 0) ? (x25 + ((int32_t)(x8))) : (((char*)(&local_60) + ((int32_t)(x8))) + 1)) - (((((int32_t)x19) & 1) == 0) ? x21 : x25));
                            x8 = (int64_t)(v81_1);
                            x9 = (int64_t)(((((((int32_t)x19) & 1) == 0) ? x23 : x20) - v81_1));
                            x20 = (int64_t)((((((int32_t)x19) & 1) == 0) ? x23 : x20));
                            if ((uint64_t)((x20 - x8)) < (uint64_t)(0)) goto loc_1546840;
                            x23 = (int64_t)((x9 != 0));
                            if ((x9 - x23) != 0) {
                                memmove@plt((x28 + x8), ((x28 + x8) + x23));
                                x19 = (int64_t)(local_60);
                            }
                            x8 = (int64_t)((x20 - x23));
                            if ((((int32_t)x19) & 1) != 0) goto loc_15463cc;
                            local_60 = (int64_t)(((int32_t)((x8 << 1))));
                            *(uint8_t*)((char*)(x28) + x8) = 0;
                            goto loc_15463d4;
                        }
                        loc_1546488:
                        auto call_86_1 = strncasecmp@plt(x28, "volume=", 7);
                        if (((int32_t)(call_86_1)) != 0) {
                            auto call_87_1 = strncasecmp@plt(x28, "pan=", 4);
                            if (((int32_t)(call_87_1)) == 0) goto loc_1546540;
                            auto call_88_1 = strncasecmp@plt(x28, "steps=", 6);
                            if (((int32_t)(call_88_1)) != 0) goto loc_1546680;
                            local_48 = 0;
                            local_50 = 0;
                            local_58 = 0;
                            if ((uint64_t)(x27) <= (uint64_t)(5)) goto loc_154687c;
                            x23 = (int64_t)((x27 - 6));
                            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1546884;
                            if ((uint64_t)(x23) >= (uint64_t)(23)) goto loc_1546620;
                            local_48 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_1546640;
                            goto loc_1546650;
                        }
                        local_48 = 0;
                        local_50 = 0;
                        local_58 = 0;
                        if ((uint64_t)(x27) <= (uint64_t)(6)) goto loc_154689c;
                        x23 = (int64_t)((x27 - 7));
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_15468a4;
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_48 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_1546598;
                            goto loc_15465a8;
                        }
                        auto call_104_1 = operator_new@plt(((x27 + 9) & 0xfffffffffffffff0));
                        local_48 = (int64_t)((((x27 + 9) & 0xfffffffffffffff0) | 1));
                        x25 = (int64_t)(((x27 + 9) & 0xfffffffffffffff0));
                        x27 = (int64_t)(call_104_1);
                        loc_1546598:
                        memcpy@plt(x27, (x28 + 7), x23);
                        loc_15465a8:
                        *(uint8_t*)((char*)(x27) + x23) = 0;
                        sub_14d18b0(((((local_48) & 1) == 0) ? local_30 : local_58), &local_88);
                        loc_1546670:
                        if (((local_48) & 1) != 0) {
                            operator_delete@plt(local_58);
                        }
                        loc_1546680:
                        if (((int32_t)x24) != -1) {
                            auto v116_1 = (((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8) - ((int64_t)((0x100000000 + (x24 << 32))) >> 32));
                            local_48 = 0;
                            local_50 = 0;
                            local_58 = 0;
                            x8 = (int64_t)(local_b0);
                            x19 = (int64_t)(((int64_t)((0x100000000 + (x24 << 32))) >> 32));
                            x27 = (int64_t)(v116_1);
                            if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_b8) - x19)) < (uint64_t)(0)) goto loc_1546848;
                            x20 = (int64_t)((((((int32_t)x8) & 1) == 0) ? local_40 : local_c0));
                            if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_1546850;
                            if ((uint64_t)(x27) < (uint64_t)(23)) {
                                local_48 = (int64_t)(((int32_t)((x27 << 1))));
                                if (x27 != 0) goto loc_1546710;
                                goto loc_1546720;
                            }
                            auto call_121_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
                            local_48 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
                            x23 = (int64_t)(call_121_1);
                            x25 = (int64_t)(((x27 + 16) & 0xfffffffffffffff0));
                            loc_1546710:
                            memcpy@plt(x23, (x20 + x19), x27);
                            loc_1546720:
                            *(uint8_t*)((char*)(x23) + x27) = 0;
                            if (((local_b0) & 1) == 0) {
                                local_b0 = 0;
                            } else {
                                *(uint8_t*)(local_c0) = 0;
                                local_b8 = 0;
                            }
                            sub_5c4644(&local_b0, 0);
                            local_c0 = (int64_t)(local_58);
                            *(__int128*)(&local_b0) = *(__int128*)(&local_48);
                            if (((local_60) & 1) != 0) {
                                operator_delete@plt(local_70);
                            }
                            x8 = (int64_t)(local_b0);
                            x9 = (int64_t)(local_b8);
                            x10 = (int64_t)((((local_b0) & 1) == 0));
                            x26 = 0;
                            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9) != 0) goto loc_1546290;
                            goto loc_15467a4;
                        }
                        if (((local_60) & 1) != 0) {
                            operator_delete@plt(local_70);
                        }
                    }
                    loc_15467a4:
                    x0 = (int64_t)(*(int64_t*)((char*)(x28) + 0x20));
                    if (x0 != 0) {
                        auto vcall_133_1 = x0->vfunc_2(&local_98, local_94, *(double*)(&local_88), *(double*)(&local_80));
                        x0 = (int64_t)(vcall_133_1);
                    }
                    if (((local_98) & 1) != 0) {
                        auto call_135_1 = operator_delete@plt(local_a8);
                        x0 = (int64_t)(call_135_1);
                    }
                    if (((local_b0) & 1) != 0) {
                        auto call_137_1 = operator_delete@plt(local_c0);
                        x0 = (int64_t)(call_137_1);
                    }
                }
                loc_15467e8:
                auto v138_1 = (((int32_t)(((uint64_t)((*(int64_t*)((char*)(x25) + 0x28) - *(int64_t*)((char*)(x25) + 0x20))) >> 4))) * 0xaaaaaaab);
                x22 = (int64_t)((x22 + 1));
                x24 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
            } while (x22 < ((int64_t)(int32_t)(((int32_t)(v138_1)))));
        }
        return x0;
        loc_1545fbc:
        x23 = (int64_t)(*(int64_t*)((char*)((x24 + (x22 * x9))) + 0x28));
        if (*(int64_t*)((char*)((x24 + (x22 * x9))) + 0x20) != 0) goto loc_1545ee4;
        loc_1545fc8:
        x19 = 0xffffffffffffffff;
        if (x19 != -1) goto loc_1545f08;
        loc_1545fd4:
        sub_14cfebc(x28, /* sret_x8= */ &local_b0);
        if (((local_b0) & 1) == 0) {
            auto call_23_1 = atoi@plt(local_40);
            x0 = (int64_t)(call_23_1);
            x23 = (int64_t)(((int32_t)(call_23_1)));
        } else {
            auto call_53_1 = atoi@plt(local_c0);
            auto call_53_2 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_53_2);
            x23 = (int64_t)(((int32_t)(call_53_1)));
        }
        *(uint16_t*)((char*)(x26) + 0x8) = ((int32_t)x23);
        goto loc_15467e8;
        loc_1546038:
        auto call_29_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
        local_a0 = (int64_t)(x23);
        local_a8 = (int64_t)(call_29_1);
        local_98 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
        x25 = (int64_t)(call_29_1);
        loc_1546058:
        memcpy@plt(x25, x27, x23);
        loc_1546068:
        *(uint8_t*)((char*)(x25) + x23) = 0;
        sub_14cfebc(&local_98, /* sret_x8= */ &local_b0);
        if (((local_b0) & 1) == 0) {
            auto call_32_1 = atoi@plt(local_40);
            x27 = (int64_t)(((int32_t)(call_32_1)));
        } else {
            auto call_33_1 = atoi@plt(local_c0);
            operator_delete@plt(local_c0);
            x27 = (int64_t)(((int32_t)(call_33_1)));
        }
        x19 = (int64_t)((x19 << 32));
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        local_98 = 0;
        local_a0 = 0;
        local_a8 = 0;
        auto v36_1 = ((((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)(x20)) - ((int64_t)((x19 + 0x100000000)) >> 32));
        x8 = (int64_t)(*(uint8_t*)(x28));
        x19 = (int64_t)(((int64_t)((x19 + 0x100000000)) >> 32));
        x23 = (int64_t)(v36_1);
        if true {
            x20 = (int64_t)((((((int32_t)x8) & 1) == 0) ? (x28 + 1) : *(int64_t*)(x26)));
            if ((uint64_t)(x23) < (uint64_t)(-16)) {
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_98 = (int64_t)(((int32_t)((x23 << 1))));
                    if (x23 != 0) goto loc_1546144;
                    goto loc_1546154;
                }
                auto call_41_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_a0 = (int64_t)(x23);
                local_a8 = (int64_t)(call_41_1);
                local_98 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x28 = (int64_t)(call_41_1);
                loc_1546144:
                memcpy@plt(x28, (x20 + x19), x23);
                loc_1546154:
                *(uint8_t*)((char*)(x28) + x23) = 0;
                sub_14cfebc(&local_98, /* sret_x8= */ &local_b0);
                if (((local_b0) & 1) == 0) {
                    auto call_44_1 = atoi@plt(local_40);
                    x23 = (int64_t)(((int32_t)(call_44_1)));
                } else {
                    auto call_45_1 = atoi@plt(local_c0);
                    operator_delete@plt(local_c0);
                    x23 = (int64_t)(((int32_t)(call_45_1)));
                }
                if (((local_98) & 1) != 0) {
                    operator_delete@plt(local_a8);
                }
                auto call_48_1 = sub_14cee00();
                auto v48_2 = (((int32_t)(((((int32_t)x23) > ((int32_t)x27)) ? ((int32_t)x23) : (((int32_t)x27) + 1)))) - ((int32_t)x27));
                auto v48_3 = (((int32_t)(call_48_1)) - (((int32_t)(((uint64_t)(call_48_1) / (uint64_t)(((int32_t)(v48_2)))))) * ((int32_t)(v48_2))));
                *(uint16_t*)((char*)(x26) + 0x8) = ((int32_t)((((int32_t)(v48_3)) + ((int32_t)x27))));
                x0 = (int64_t)(call_48_1);
                goto loc_15467e8;
            }
            loc_1546860:
            throw_length_error_0x5ac64c(&local_98);
        }
        throw_length_error_0x6aab58(&local_98);
        loc_1546338:
        auto call_69_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
        local_48 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
        x25 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
        x28 = (int64_t)(call_69_1);
        loc_1546358:
        memcpy@plt(x28, x27, x23);
        loc_1546368:
        *(uint8_t*)((char*)(x28) + x23) = 0;
        if (((local_60) & 1) == 0) {
            local_60 = 0;
        } else {
            *(uint8_t*)(local_70) = 0;
            local_68 = 0;
        }
        sub_5c4644(&local_60, 0);
        local_70 = (int64_t)(local_58);
        *(__int128*)(&local_60) = *(__int128*)(&local_48);
        if ((((int32_t)x26) & 1) == 0) goto loc_15463d4;
        goto loc_15463a8;
        loc_15463cc: // loop header
        local_68 = (int64_t)(x8);
        *(uint8_t*)((char*)(x28) + x8) = 0;
        goto loc_15463d4;
        loc_1546540:
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        if ((uint64_t)(x27) > (uint64_t)(3)) {
            x23 = (int64_t)((x27 - 4));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1546894;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_48 = (int64_t)(((int32_t)((x23 << 1))));
                if (x23 != 0) goto loc_15465ec;
                goto loc_15465fc;
            }
            auto call_107_1 = operator_new@plt(((x27 + 12) & 0xfffffffffffffff0));
            local_48 = (int64_t)((((x27 + 12) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(((x27 + 12) & 0xfffffffffffffff0));
            x27 = (int64_t)(call_107_1);
            loc_15465ec:
            memcpy@plt(x27, (x28 + 4), x23);
            loc_15465fc:
            *(uint8_t*)((char*)(x27) + x23) = 0;
            sub_14d0ec8(((((local_48) & 1) == 0) ? local_30 : local_58), &local_94);
            goto loc_1546670;
        }
        throw_length_error_0x6aab58(&local_48);
        loc_1546620:
        auto call_110_1 = operator_new@plt(((x27 + 10) & 0xfffffffffffffff0));
        local_48 = (int64_t)((((x27 + 10) & 0xfffffffffffffff0) | 1));
        x25 = (int64_t)(((x27 + 10) & 0xfffffffffffffff0));
        x27 = (int64_t)(call_110_1);
        loc_1546640:
        memcpy@plt(x27, (x28 + 6), x23);
        loc_1546650:
        *(uint8_t*)((char*)(x27) + x23) = 0;
        sub_14d18b0(((((local_48) & 1) == 0) ? local_30 : local_58), &local_80);
        goto loc_1546670;
        loc_1546840:
        throw_length_error_0x6aab58(&local_60);
        loc_1546848:
        throw_length_error_0x6aab58(&local_48);
        loc_1546850:
        throw_length_error_0x5ac64c(&local_48);
        loc_1546858:
        throw_length_error_0x5ac64c(&local_48);
        loc_1546870:
        throw_length_error_0x5ac64c(&local_b0);
        loc_154687c:
        throw_length_error_0x6aab58(&local_48);
        loc_1546884:
        throw_length_error_0x5ac64c(&local_48);
        loc_1546894:
        throw_length_error_0x5ac64c(&local_48);
        loc_154689c:
        throw_length_error_0x6aab58(&local_48);
        loc_15468a4:
        throw_length_error_0x5ac64c(&local_48);
        // 0x1545d94..0x1546988: 765 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 38 stack-frame save/restore/adjust; 186 basic blocks (15 unwind)
    }

    // helper @ 0x1546d98 (420 bytes, 105 instructions, role=helper_d2, classCallers=7)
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

    // --- Complete Virtual Slot Table (38 slots of 0x24c5fa0) ---
    //   [0] 0x1344c20  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1344db0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0xc670dc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x1345fd4  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x9da35c  inherited, implemented by PopAnimRig; introduced by Sexy::RtObject
    //   [7] 0x5b20fc  inherited, implemented by GameObject; introduced by GameObject
    //   [8] 0x5b2100  inherited, implemented by GameObject; introduced by GameObject
    //   [9] 0x5b2104  inherited, implemented by GameObject; introduced by GameObject
    //   [10] 0x5b0630  inherited, implemented by GameObject; introduced by GameObject
    //   [11] 0x5b2108  inherited, implemented by GameObject; introduced by GameObject
    //   [12] 0x5b210c  inherited, implemented by GameObject; introduced by GameObject
    //   [13] 0x9dc50c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [14] 0x9de098  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [15] 0x9de0b8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [16] 0x9e03b0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [17] 0x9de1c8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [18] 0x9de784  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [19] 0x9de944  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [20] 0x5c8d24  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [21] 0x1345f8c  own implementation (rendered above); introduced by PopAnimRig
    //   [22] 0x9deb44  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [23] 0x1345fd0  own implementation (rendered above); introduced by PopAnimRig
    //   [24] 0x9deb4c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [25] 0x9deb50  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [26] 0x9debb4  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [27] 0x9debb8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [28] 0x9debbc  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [29] 0x9e080c  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [30] 0x9e07f8  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [31] 0x9e07f0  inherited, implemented by PopAnimRig; introduced by PopAnimRig
    //   [32] 0x1345198  own implementation (rendered above); introduced by CreatureAnimRig
    //   [33] 0x134537c  own implementation (rendered above); introduced by CreatureAnimRig
    //   [34] 0x13456c4  own implementation (rendered above); introduced by CreatureAnimRig
    //   [35] 0x1345f1c  own implementation (rendered above); introduced by CreatureAnimRig
    //   [36] 0x1345f40  own implementation (rendered above); introduced by CreatureAnimRig
    //   [37] 0x1345f64  own implementation (rendered above); introduced by CreatureAnimRig
};
