// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::ResourceInfoTypes::PopAnimRes | VTable: 0x24e0958 (11 virtual slots) | type_info 0x24e09b0
// C++ name: Sexy::ResourceInfoTypes::PopAnimRes
// Inheritance (RTTI primary bases): Sexy::ResourceInfoTypes::PopAnimRes -> Sexy::ResourceInfo -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_ResourceInfoTypes_PopAnimRes : public Sexy_ResourceInfo {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_40; // +0x40
    double f64_88; // +0x88
    float f32_8c; // +0x8c
    double f64_90; // +0x90
    float f32_94; // +0x94

    // vtable[0] @ 0x1641d68 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1641c4c(this);
        // 0x1641d68..0x1641d6c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1641e84 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x1641e84..0x1641e8c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x164f724 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_ResourceInfo_vfunc_2_0x164f7d0(this);
        return operator_delete@plt(this);
        // 0x164f724..0x164f748: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x164c0a4 (980 bytes, 245 instructions)
    // strings: ["PopAnim loading error: "," on file "]
    // floats: [0.001,-1]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        float s1 = 0.0f, s2 = 0.0f;
        double d0 = 0.0, d3 = 0.0, d4 = 0.0, d8 = 0.0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_8 = 0;
        pthread_mutex_lock@plt((this->ptr_8 + 424));
        auto call_0_2 = operator_new@plt(184);
        sub_154085c(call_0_2, 0, 0);
        d3 = (double)(simd_scvtf(simd_splat_imm(0x3))); // 0x164c120
        d4 = (double)(simd_scvtf(simd_splat_imm(0x4))); // 0x164c124
        nzcv = arm64_fcmp_nzcv(fabsf((((float)(this->f64_90)) - ((float)(this->f64_88)))), 0.001f); // 0x164c13c
        x19 = (int64_t)((this->ptr_8 + 424));
        x20 = (int64_t)(call_0_2);
        x21 = (int64_t)(this);
        d0 = (double)(this->f64_88);
        s1 = (float)(0.001f);
        s2 = (float)(((float)(this->f64_90)));
        double prev_d3_0 = d3;
        d3 = (double)((d3 / d4));
        d8 = (double)((prev_d3_0 / d4));
        if (fabsf((((float)(x21->f64_90)) - ((float)(x21->f64_88)))) >= s1) {
            nzcv = arm64_fcmp_nzcv(fabsf((s2 + -1.0f)), s1); // 0x164c154
            d3 = (double)(d8);
            if (fabsf((s2 + -1.0f)) < s1) {
                d3 = (double)((d8 * d0));
            }
        }
        *(float*)((char*)(x20) + 0x28) = ((float)((d8 * d0)));
        *(float*)((char*)(x20) + 0x2c) = ((float)(d3));
        local_40 = 0;
        local_50 = 0;
        auto call_3_1 = strlen@plt(this->ptr_40);
        x22 = (int64_t)(this->ptr_40);
        x23 = (int64_t)(call_3_1);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_40 | 1));
                if (x23 != 0) goto loc_164c1d4;
                goto loc_164c1e4;
            }
            auto call_7_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_164c1d4:
            memcpy@plt(x24, x22, x23);
            loc_164c1e4:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            sub_1544bcc(x20, &local_40);
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            *(float*)((char*)(x20) + 0x2c) = ((float)((d8 * this->f64_90)));
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x68));
            x9 = (int64_t)(*(uint8_t*)((*(int64_t*)((char*)(x20) + 0x68) + 0x50)));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x50)))) & 1) == 0) {
                if (((uint64_t)(x9) >> 1) == 0) goto loc_164c2ec;
                loc_164c22c: // loop header
                sub_695840("PopAnim loading error: ", /* sret_x8= */ &local_8);
                auto call_13_2 = sub_60fb50(&local_8, " on file ", 9);
                local_30 = (int64_t)(*(int64_t*)((char*)(call_13_2) + 0x10));
                *(__int128*)(&local_20) = *(__int128*)(call_13_2);
                *(int64_t*)((char*)(call_13_2) + 0x8) = 0;
                *(int64_t*)((char*)(call_13_2) + 0x10) = 0;
                *(int64_t*)(call_13_2) = 0;
                auto call_13_3 = strlen@plt(this->ptr_40);
                auto call_13_4 = sub_60fb50(&local_20, this->ptr_40, call_13_3);
                local_50 = (int64_t)(*(int64_t*)((char*)(call_13_4) + 0x10));
                *(__int128*)(&local_40) = *(__int128*)(call_13_4);
                *(int64_t*)(call_13_4) = 0;
                *(int64_t*)((char*)(call_13_4) + 0x8) = 0;
                *(int64_t*)((char*)(call_13_4) + 0x10) = 0;
                sub_1645678(this->ptr_8, &local_40);
                if (((local_40) & 1) != 0) goto loc_164c36c;
                if (((local_20) & 1) != 0) goto loc_164c37c;
                loc_164c2bc: // loop header
                if (((local_8) & 1) != 0) {
                    loc_164c2c4: // loop header
                    operator_delete@plt(local_18);
                }
                loc_164c2cc: // loop header
                x20->vfunc_3();
                x20 = 0;
                goto loc_164c330;
            }
            if (*(int64_t*)((char*)(x8) + 0x58) != 0) goto loc_164c22c;
            loc_164c2ec:
            auto call_19_1 = sub_14d90fc(&local_20, (this + 24));
            sub_164b7a4(call_19_1, 0, x20, &local_20, 1, /* sret_x8= */ &local_40);
            sub_14d91c8((this + 32), &local_40);
            RtWeakPtr_Reset_0x14d9154(&local_40);
            RtWeakPtr_Reset_0x14d9154(&local_20);
            x20 = 1;
            loc_164c330:
            pthread_mutex_unlock@plt(x19);
            return ((int32_t)x20);
        }
        throw_length_error_0x5ac64c(&local_40);
        loc_164c36c:
        operator_delete@plt(local_50);
        if (((local_20) & 1) == 0) goto loc_164c2bc;
        loc_164c37c:
        operator_delete@plt(local_30);
        if (((local_8) & 1) != 0) goto loc_164c2c4;
        goto loc_164c2cc;
        // 0x164c0a4..0x164c478: 245 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 48 basic blocks (10 unwind)
    }

    // vtable[10] @ 0x1647704 (288 bytes, 72 instructions)
    // strings: ["scale","rasterizedScale"]
    // floats: [1,1]
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5afa28(sp, "scale", 5);
        auto call_0_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), sp);
        auto call_0_3 = sub_14fd590(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_0_2)), 1.0);
        this->f64_88 = call_0_3;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        sub_5afa28(sp, "rasterizedScale", 15);
        auto call_2_2 = sub_5b2aa4(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), sp);
        auto call_2_3 = sub_14fd590(*(int64_t*)((char*)(this->ptr_8) + 0x1d0), ((int32_t)(call_2_2)), 1.0);
        this->f64_90 = call_2_3;
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return 1;
        // 0x1647704..0x1647824: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (2 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14cfebc (340 bytes, 85 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14cfebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(arg0);
        x21 = (int64_t)(*(uint8_t*)(arg0));
        x23 = (int64_t)(v0_1);
        if (((int32_t)(x23)) > 0) {
            x22 = 0;
            x24 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x25 = (int64_t)(((int32_t)(x23)));
            loc_14cff0c: // loop header
            auto call_2_1 = isspace@plt(*(uint8_t*)((char*)(x24) + x22));
            x0 = (int64_t)(call_2_1);
            if (((int32_t)(x0)) != 0) {
                x22 = (int64_t)((x22 + 1));
                if (x22 < x25) goto loc_14cff0c;
            }
            x24 = (int64_t)((((int32_t)x23) - 1));
            if (x24 < 0) goto loc_14cff5c;
            x24 = (int64_t)((x25 - 1));
            x26 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            do {
                auto call_6_1 = isspace@plt(*(uint8_t*)((char*)(x26) + x24));
                x0 = (int64_t)(call_6_1);
                if (((int32_t)(x0)) == 0) goto loc_14cff5c;
                x24 = (int64_t)((x24 - 1));
            } while (x24 >= 0);
            goto loc_14cff5c;
        }
        x22 = 0;
        x24 = (int64_t)((((int32_t)x23) - 1));
        loc_14cff5c:
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)((x23 - ((int32_t)(x22))));
        x25 = (int64_t)(((int32_t)(x22)));
        if true {
            auto v11_1 = (((uint64_t)(x8) < (uint64_t)(((int32_t)((((int32_t)((1 - ((int32_t)x22)))) + ((int32_t)x24)))))) ? x8 : ((int32_t)((((int32_t)((1 - ((int32_t)x22)))) + ((int32_t)x24)))));
            x20 = (int64_t)(v11_1);
            x22 = (int64_t)((((((int32_t)x21) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14d0008;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14cffd4;
                goto loc_14cffe4;
            }
            auto call_15_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_15_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_15_1);
            loc_14cffd4:
            auto call_16_1 = memcpy@plt(x19, (x22 + x25), x20);
            x0 = (int64_t)(call_16_1);
            loc_14cffe4:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            return x0;
        }
        throw_length_error_0x6aab58(sret_x8);
        loc_14d0008:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14cfebc..0x14d0010: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x14d4ea4 (328 bytes, 82 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d4ea4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(v0_1);
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if (x8 != 0) {
            x9 = (int64_t)(x8);
            x10 = (int64_t)(x8);
            do {
                if (((int32_t)(*(uint8_t*)((char*)((x20 + x10)) - 0x1))) == 92) goto loc_14d4f08;
                x10 = (int64_t)((x10 - 1));
            } while (x10 != 0);
            x10 = -1;
            goto loc_14d4f14;
        }
        x9 = -1;
        x10 = -1;
        loc_14d4f40:
        x9 = (int64_t)(((((int32_t)x10) < ((int32_t)x9)) ? ((int32_t)x9) : ((int32_t)x10)));
        if (((int32_t)(x9)) != -1) {
            if ((((int32_t)x1) & 1) != 0) {
                x9 = (int64_t)((((int32_t)x9) + 1));
            }
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            x21 = (int64_t)((((uint64_t)(x8) < (uint64_t)(((int32_t)(x9)))) ? x8 : ((int32_t)(x9))));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_14d4fe4;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_14d4f9c;
            *(uint8_t*)(sret_x8) = ((int32_t)((x21 << 1)));
            x19 = (int64_t)((sret_x8 + 0x1));
            if (x21 != 0) goto loc_14d4fbc;
            goto loc_14d4fcc;
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        x8 = (int64_t)((sret_x8 + 1));
        loc_14d4fd0:
        *(uint8_t*)(x8) = 0;
        return x0;
        loc_14d4f08:
        x10 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)x10)))) - 1))) - ((int32_t)x20)));
        loc_14d4f14: // loop header
        if (((int32_t)(*(uint8_t*)((char*)((x20 + x9)) - 0x1))) != 47) {
            x9 = (int64_t)((x9 - 1));
            if (x9 != 0) goto loc_14d4f14;
            x9 = -1;
            goto loc_14d4f40;
        }
        x9 = (int64_t)((((int32_t)((((int32_t)((((int32_t)x20) + ((int32_t)x9)))) - 1))) - ((int32_t)x20)));
        goto loc_14d4f40;
        loc_14d4f9c:
        auto call_19_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_19_1;
        *(int64_t*)(sret_x8) = (((x21 + 16) & 0xfffffffffffffff0) | 1);
        x19 = (int64_t)(call_19_1);
        loc_14d4fbc:
        auto call_20_1 = memcpy@plt(x19, x20, x21);
        x0 = (int64_t)(call_20_1);
        loc_14d4fcc:
        x8 = (int64_t)((x19 + x21));
        goto loc_14d4fd0;
        loc_14d4fe4:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14d4ea4..0x14d4fec: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (0 unwind)
    }

    // helper @ 0x14d7aac (252 bytes, 63 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d7aac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x0);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) != 0) goto loc_14d7b68;
            loc_14d7aec: // loop header
            x19 = (int64_t)((sret_x8 + 1));
            x20 = (int64_t)(((sret_x8 + 1) + ((uint64_t)(x8) >> 1)));
            if (x19 != (x19 + ((uint64_t)(x8) >> 1))) goto loc_14d7b78;
            goto loc_14d7b8c;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14d7b4c;
                goto loc_14d7b5c;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_8_1);
            loc_14d7b4c:
            auto call_9_1 = memcpy@plt(x22, x21, x20);
            x0 = (int64_t)(call_9_1);
            loc_14d7b5c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            if (((x8) & 1) == 0) goto loc_14d7aec;
            loc_14d7b68:
            x19 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            x20 = (int64_t)((*(int64_t*)((char*)(sret_x8) + 0x10) + *(int64_t*)((char*)(sret_x8) + 0x8)));
            if (x19 != (x19 + *(int64_t*)((char*)(sret_x8) + 0x8))) {
                loc_14d7b78: // loop header
                auto call_12_1 = tolower@plt(*(uint8_t*)(x19));
                *(uint8_t*)(x19) = ((int32_t)(call_12_1));
                x0 = (int64_t)(call_12_1);
                x19 = (int64_t)((x19 + 0x1));
                if (x20 != x19) goto loc_14d7b78;
            }
            loc_14d7b8c:
            return x0;
        }
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14d7aac..0x14d7ba8: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x14d9294 (2492 bytes, 623 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9294(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x2d))) != 0) {
            auto call_1_1 = sub_14f8694(arg1, &local_40, 1);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(local_40);
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 1)))) < (uint64_t)(2)) goto loc_14d936c;
            if (((int32_t)x8) == 3) goto loc_14d93ac;
            if (((int32_t)x8) != 0) goto loc_14d9ab4;
            local_40 = 0;
            if (*(int64_t*)(arg0) != 0) {
                RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
            }
            *(int64_t*)(arg0) = 0;
            local_40 = 0;
            auto call_6_1 = RtWeakPtr_AssignRaw_0x14d8b08(&local_40, 0);
            x0 = (int64_t)(call_6_1);
            goto loc_14d9ab4;
        }
        x21 = (int64_t)(*(int64_t*)(arg0));
        if (x21 != 0) {
            if ((x21 & (1ULL << 63)) != 0) goto loc_14d969c;
            auto call_9_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_9_1, arg0, /* sret_x8= */ &local_40);
            x8 = (int64_t)(local_40);
            x21 = (int64_t)(call_9_1);
            if (x8 != 0) {
                auto call_10_1 = RtObjectIdMgr_GetTable_0x14f31a4(x21, (((uint64_t)(x8) >> 49) & 0x3fff));
                x0 = (int64_t)(call_10_1);
                if (x0 != 0) {
                    auto call_11_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, &local_40);
                    x21 = (int64_t)(call_11_1);
                    goto loc_14d95a4;
                }
            }
            x21 = 0;
            loc_14d95a4:
            RtWeakPtr_AssignRaw_0x14d8b08(&local_40, 0);
            if (x21 != 0) {
                x21 = (int64_t)((((uint64_t)(*(int64_t*)(arg0)) >> 49) & 0x3fff));
                if (((int32_t)(x21)) == -1) {
                    auto call_36_1 = RtObjectIdMgr_GetInstance_0x14ead90();
                    RtObjectIdMgr_GetTable_0x14f31a4(call_36_1, ((int32_t)x21));
                    auto call_36_3 = sub_14eca68();
                    if (((call_36_3) & 1) == 0) goto loc_14d97bc;
                }
                local_40 = 2;
                sub_14f8794(arg1, &local_40, 1);
                auto call_37_2 = RtObjectIdMgr_GetInstance_0x14ead90();
                RtObjectIdMgr_GetTable_0x14f31a4(call_37_2, ((int32_t)x21));
                auto call_37_4 = sub_14eca78();
                x8 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
                x21 = (int64_t)(call_37_4);
                if (x8 == 0) {
                    auto call_38_1 = operator_new@plt(160);
                    *(int64_t*)((char*)(call_38_1) + 0x10) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x18) = 0;
                    *(int64_t*)((call_38_1 + 0x8)) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x30) = (call_38_1 + 48);
                    *(int64_t*)((char*)(call_38_1) + 0x38) = (call_38_1 + 48);
                    *(int64_t*)((char*)(call_38_1) + 0x68) = (call_38_1 + 104);
                    *(int64_t*)((char*)(call_38_1) + 0x70) = (call_38_1 + 104);
                    *(int64_t*)((char*)(x22) + 0x8d0) = call_38_1;
                    *(int64_t*)((char*)(call_38_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x28) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x50) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x58) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x48) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x88) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x90) = 0;
                    *(int64_t*)((char*)(call_38_1) + 0x80) = 0;
                    *(int64_t*)(call_38_1) = (call_38_1 + 0x8);
                    *(int64_t*)(&g_data_0x25998c8) = call_38_1;
                    x8 = (int64_t)(call_38_1);
                }
                x9 = (int64_t)(*(int32_t*)(x21));
                if (((int32_t)(x9)) == 0) goto loc_14d973c;
                auto v40_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x8) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x9) - 1))))) << 3));
                x8 = (int64_t)(v40_1);
                x9 = (int64_t)((v40_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d97d8;
                goto loc_14d97dc;
            }
        }
        local_40 = 0;
        loc_14d9820:
        auto call_59_1 = sub_14f8794(arg1);
        x0 = (int64_t)(call_59_1);
        loc_14d9ab4:
        return x0;
        loc_14d936c:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        if (((int32_t)((((int32_t)x8) & 255))) == 1) {
            auto call_13_1 = RtObjectIdMgr_GetInstance_0x14ead90();
            auto call_13_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_13_1, -1);
            sub_5ba964(&local_40, ".", 1);
            x21 = (int64_t)(call_13_2);
        } else {
            sub_14f9248(arg1, &local_40);
            auto call_22_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            sub_14d9c50(&local_28, &local_40);
            auto call_22_4 = sub_14f31d8(call_22_2, &local_28);
            sub_14d9e14(&local_28);
            x21 = (int64_t)(call_22_4);
        }
        auto call_23_1 = sub_14f8950(arg1);
        auto call_23_2 = sub_14f8950(arg1);
        sub_14f8694(arg1, &local_28, 4);
        local_28 = (int64_t)(((int32_t)(((int32_t)(call_23_1)))));
        local_30 = (int64_t)(((int32_t)(local_28)));
        x8 = (int64_t)(local_28);
        x22 = (int64_t)(((int32_t)(call_23_1)));
        x23 = (int64_t)(((int32_t)(call_23_2)));
        if (x21 != 0) {
            if (((int32_t)((((int32_t)((((int32_t)x23) | ((int32_t)x22)))) | ((int32_t)x8)))) != 0) {
                sub_14ee494(x21, &local_28, /* sret_x8= */ &local_18);
                if (*(int64_t*)(arg0) != 0) {
                    RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
                }
                *(int64_t*)(arg0) = local_18;
                local_18 = 0;
                auto call_27_1 = RtWeakPtr_AssignRaw_0x14d8b08(&local_18, 0);
                x0 = (int64_t)(call_27_1);
                goto loc_14d958c;
            }
        }
        local_18 = 0;
        if (*(int64_t*)(arg0) != 0) {
            RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
        }
        *(int64_t*)(arg0) = 0;
        local_18 = 0;
        auto call_30_1 = RtWeakPtr_AssignRaw_0x14d8b08(&local_18, 0);
        x0 = (int64_t)(call_30_1);
        loc_14d958c:
        if (((local_40) & 1) != 0) {
            loc_14d9594:
            auto call_32_1 = operator_delete@plt(local_50);
            x0 = (int64_t)(call_32_1);
        }
        goto loc_14d9ab4;
        loc_14d93ac:
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_28 = 0;
        local_30 = 0;
        local_38 = 0;
        sub_14f9248(arg1, &local_40);
        sub_14f9248(arg1, &local_28);
        x8 = (int64_t)(local_40);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_48) == 1) {
            auto call_15_1 = wmemcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_40 | 4) : local_50), ".", 1);
            if (((int32_t)(call_15_1)) == 0) goto loc_14d9748;
        }
        sub_14d9c50(&local_18, &local_40);
        sub_14d9c50(&local_8, &local_28);
        local_0 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(sp, ((local_8 | (local_18 << 31)) | 0x8000000000000000));
        if (*(int64_t*)(arg0) != 0) {
            RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
        }
        *(int64_t*)(arg0) = local_0;
        local_0 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(sp, 0);
        sub_14d9e14(&local_8);
        loc_14d9480: // loop header
        auto call_19_1 = sub_14d9e14(&local_18);
        x0 = (int64_t)(call_19_1);
        if (((local_28) & 1) != 0) {
            auto call_20_1 = operator_delete@plt(local_38);
            x0 = (int64_t)(call_20_1);
            if (((local_40) & 1) != 0) goto loc_14d9594;
            goto loc_14d9ab4;
        }
        goto loc_14d958c;
        loc_14d969c:
        local_40 = (int64_t)(((int32_t)((((uint64_t)(x21) >> 31) & 0x7fffffff))));
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        x22 = (int64_t)((((uint64_t)(x21) >> 31) & 0x7fffffff));
        if (x0 == 0) {
            auto call_44_1 = operator_new@plt(160);
            *(int64_t*)((call_44_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x30) = (call_44_1 + 48);
            *(int64_t*)((char*)(call_44_1) + 0x38) = (call_44_1 + 48);
            *(int64_t*)(call_44_1) = (call_44_1 + 0x8);
            *(int64_t*)((char*)(call_44_1) + 0x68) = (call_44_1 + 104);
            *(int64_t*)((char*)(call_44_1) + 0x70) = (call_44_1 + 104);
            *(int64_t*)((char*)(call_44_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_44_1;
            *(int64_t*)((char*)(call_44_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_44_1;
            x0 = (int64_t)(call_44_1);
        }
        if (((int32_t)x22) != 0) {
            auto v46_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x22) - 1))))) << 3));
            *(int32_t*)((char*)(v46_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v46_1) + 0x30))) + 1)));
            x8 = (int64_t)(v46_1);
            x9 = (int64_t)((v46_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9734;
            x8 = (int64_t)((x9 + 4));
            goto loc_14d987c;
        }
        if (x0 != 0) {
        } else {
            auto call_60_1 = operator_new@plt(160);
            *(int64_t*)((call_60_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x30) = (call_60_1 + 48);
            *(int64_t*)((char*)(call_60_1) + 0x38) = (call_60_1 + 48);
            *(int64_t*)((char*)(call_60_1) + 0x68) = (call_60_1 + 104);
            *(int64_t*)((char*)(call_60_1) + 0x70) = (call_60_1 + 104);
            *(int64_t*)(call_60_1) = (call_60_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_60_1;
            *(int64_t*)((char*)(call_60_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_60_1;
            *(int64_t*)((char*)(call_60_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x80) = 0;
            x0 = (int64_t)(call_60_1);
        }
        x8 = (int64_t)((x8 + 88));
        loc_14d987c:
        local_48 = (int64_t)(x8);
        local_28 = (int64_t)(((int32_t)((((int32_t)x21) & 0x7fffffff))));
        x21 = (int64_t)((((int32_t)x21) & 0x7fffffff));
        if (x0 == 0) {
            auto call_63_1 = operator_new@plt(160);
            *(int64_t*)((call_63_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x30) = (call_63_1 + 48);
            *(int64_t*)((char*)(call_63_1) + 0x38) = (call_63_1 + 48);
            *(int64_t*)(call_63_1) = (call_63_1 + 0x8);
            *(int64_t*)((char*)(call_63_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x68) = (call_63_1 + 104);
            *(int64_t*)((char*)(call_63_1) + 0x70) = (call_63_1 + 104);
            *(int64_t*)((char*)(call_63_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_63_1;
            *(int64_t*)((char*)(call_63_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_63_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_63_1;
            x0 = (int64_t)(call_63_1);
        }
        if (((int32_t)x21) != 0) {
            auto v65_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x21) - 1))))) << 3));
            *(int32_t*)((char*)(v65_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v65_1) + 0x30))) + 1)));
            x8 = (int64_t)(v65_1);
            x9 = (int64_t)((v65_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9910;
            x8 = (int64_t)((x9 + 4));
            goto loc_14d9968;
        }
        if (x0 != 0) {
        } else {
            auto call_70_1 = operator_new@plt(160);
            *(int64_t*)((call_70_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x30) = (call_70_1 + 48);
            *(int64_t*)((char*)(call_70_1) + 0x38) = (call_70_1 + 48);
            *(int64_t*)((char*)(call_70_1) + 0x68) = (call_70_1 + 104);
            *(int64_t*)((char*)(call_70_1) + 0x70) = (call_70_1 + 104);
            *(int64_t*)(call_70_1) = (call_70_1 + 0x8);
            *(int64_t*)((char*)(call_70_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x28) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_70_1;
            *(int64_t*)((char*)(call_70_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_70_1;
            *(int64_t*)((char*)(call_70_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_70_1) + 0x80) = 0;
        }
        x8 = (int64_t)((x8 + 88));
        loc_14d9968:
        local_30 = (int64_t)(x8);
        local_18 = 3;
        sub_14f8794(arg1, &local_18, 1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8d0));
        if (x0 == 0) {
            auto call_73_1 = operator_new@plt(160);
            *(int64_t*)((call_73_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x30) = (call_73_1 + 48);
            *(int64_t*)((char*)(call_73_1) + 0x38) = (call_73_1 + 48);
            *(int64_t*)(call_73_1) = (call_73_1 + 0x8);
            *(int64_t*)((char*)(call_73_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x68) = (call_73_1 + 104);
            *(int64_t*)((char*)(call_73_1) + 0x70) = (call_73_1 + 104);
            *(int64_t*)((char*)(call_73_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x18) = 0;
            *(int64_t*)((char*)(x20) + 0x8d0) = call_73_1;
            *(int64_t*)((char*)(call_73_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_73_1) + 0x80) = 0;
            *(int64_t*)(&g_data_0x25998c8) = call_73_1;
            x0 = (int64_t)(call_73_1);
        }
        x8 = (int64_t)(local_40);
        if (((int32_t)(x8)) != 0) {
            auto v75_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) - 1))))) << 3));
            x8 = (int64_t)(v75_1);
            x9 = (int64_t)((v75_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9a08;
            goto loc_14d9a0c;
        }
        loc_14d9a0c:
        sub_14f9b50(arg1);
        x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8d0));
        if (x0 == 0) {
            auto call_80_1 = operator_new@plt(160);
            *(int64_t*)((char*)(call_80_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x18) = 0;
            *(int64_t*)((call_80_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x30) = (call_80_1 + 48);
            *(int64_t*)((char*)(call_80_1) + 0x38) = (call_80_1 + 48);
            *(int64_t*)((char*)(call_80_1) + 0x68) = (call_80_1 + 104);
            *(int64_t*)((char*)(call_80_1) + 0x70) = (call_80_1 + 104);
            *(int64_t*)((char*)(x20) + 0x8d0) = call_80_1;
            *(int64_t*)((char*)(call_80_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_80_1) + 0x80) = 0;
            *(int64_t*)(call_80_1) = (call_80_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_80_1;
            x0 = (int64_t)(call_80_1);
        }
        x8 = (int64_t)(local_28);
        if (((int32_t)(x8)) != 0) {
            auto v82_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) - 1))))) << 3));
            x8 = (int64_t)(v82_1);
            x9 = (int64_t)((v82_1 + 0x18));
            if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9a98;
            goto loc_14d9a9c;
        }
        loc_14d9a9c:
        sub_14f9b50(arg1);
        sub_14d9e14(&local_28);
        auto call_86_3 = sub_14d9e14(&local_40);
        x0 = (int64_t)(call_86_3);
        goto loc_14d9ab4;
        loc_14d9734:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14d987c;
        loc_14d973c:
        loc_14d97dc:
        sub_14f9b50(arg1);
        loc_14d97e4:
        auto call_58_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_58_2 = sub_14d9fb0(call_58_1, arg0);
        sub_14f8824(arg1, ((int32_t)(call_58_2)));
        sub_14f8824(arg1, ((int32_t)(((uint64_t)(call_58_2) >> 32))));
        local_40 = (int64_t)(((int32_t)(x1)));
        goto loc_14d9820;
        loc_14d9748:
        auto call_52_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_52_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_52_1, -1);
        sub_14d9c50(&local_18, &local_28);
        auto call_52_4 = sub_14eca78(call_52_2);
        local_8 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(&local_8, ((local_18 | (*(int32_t*)(call_52_4) << 31)) | 0x8000000000000000));
        if (*(int64_t*)(arg0) != 0) {
            RtWeakPtr_AssignRaw_0x14d8b08(arg0, 0);
        }
        *(int64_t*)(arg0) = local_8;
        local_8 = 0;
        RtWeakPtr_AssignRaw_0x14d8b08(&local_8, 0);
        goto loc_14d9480;
        loc_14d97bc:
        local_40 = 1;
        sub_14f8794(arg1, &local_40, 1);
        goto loc_14d97e4;
        loc_14d97d8:
        goto loc_14d97dc;
        loc_14d9910:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14d9968;
        loc_14d9a08:
        goto loc_14d9a0c;
        loc_14d9a98:
        goto loc_14d9a9c;
        // 0x14d9294..0x14d9c50: 623 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 119 basic blocks (18 unwind)
    }

    // helper @ 0x14d9c50 (452 bytes, 113 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9c50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        x20 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 4) : *(int64_t*)((char*)(arg1) + 0x10)));
        if (x0 != 0) {
            if (x20 == 0) goto loc_14d9cfc;
            loc_14d9c88: // loop header
            if (((int32_t)(*(int32_t*)(x20))) == 0) goto loc_14d9db8;
            auto call_3_1 = sub_14d84fc(x0, x20);
            *(int32_t*)(arg0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_3_1) + 0x10))) + 1)));
            x0 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
            x20 = (int64_t)((((int32_t)(*(int32_t*)((char*)(call_3_1) + 0x10))) + 1));
            if (x0 != 0) goto loc_14d9d04;
            goto loc_14d9dc4;
        }
        auto call_5_1 = operator_new@plt(160);
        *(int64_t*)((call_5_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x30) = (call_5_1 + 48);
        *(int64_t*)((char*)(call_5_1) + 0x38) = (call_5_1 + 48);
        *(int64_t*)(call_5_1) = (call_5_1 + 0x8);
        *(int64_t*)((char*)(call_5_1) + 0x68) = (call_5_1 + 104);
        *(int64_t*)((char*)(call_5_1) + 0x70) = (call_5_1 + 104);
        *(int64_t*)((char*)(call_5_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x18) = 0;
        *(int64_t*)(&g_data_0x25998d0) = call_5_1;
        *(int64_t*)((char*)(call_5_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_5_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_5_1;
        x0 = (int64_t)(call_5_1);
        if (x20 != 0) goto loc_14d9c88;
        loc_14d9cfc:
        *(int32_t*)(arg0) = ((int32_t)x20);
        if (x0 != 0) {
            loc_14d9d04: // loop header
            if (((int32_t)x20) != 0) {
                loc_14d9d08: // loop header
                auto v8_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x20) - 1))))) << 3));
                *(int32_t*)((char*)(v8_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v8_1) + 0x30))) + 1)));
            }
            loc_14d9d20: // loop header
            if (x0 != 0) {
                if (((int32_t)x20) == 0) goto loc_14d9d94;
                loc_14d9d28: // loop header
                auto v11_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x20) - 1))))) << 3));
                x8 = (int64_t)(v11_1);
                x9 = (int64_t)((v11_1 + 0x18));
                if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) != 0) goto loc_14d9da0;
                x8 = (int64_t)((x9 + 4));
                goto loc_14d9da4;
            }
            auto call_13_1 = operator_new@plt(160);
            *(int64_t*)((char*)(call_13_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x18) = 0;
            *(int64_t*)((call_13_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x30) = (call_13_1 + 48);
            *(int64_t*)((char*)(call_13_1) + 0x38) = (call_13_1 + 48);
            *(int64_t*)((char*)(call_13_1) + 0x68) = (call_13_1 + 104);
            *(int64_t*)((char*)(call_13_1) + 0x70) = (call_13_1 + 104);
            *(int64_t*)(&g_data_0x25998d0) = call_13_1;
            *(int64_t*)((char*)(call_13_1) + 0x20) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x48) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x88) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x90) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x80) = 0;
            *(int64_t*)(call_13_1) = (call_13_1 + 0x8);
            *(int64_t*)(&g_data_0x25998c8) = call_13_1;
            x0 = (int64_t)(call_13_1);
            if (((int32_t)x20) != 0) goto loc_14d9d28;
            loc_14d9d94:
            x8 = (int64_t)(g_data_0x1c48058);
            loc_14d9da4:
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            return x0;
        }
        loc_14d9dc4:
        auto call_18_1 = operator_new@plt(160);
        *(int64_t*)((call_18_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x30) = (call_18_1 + 48);
        *(int64_t*)((char*)(call_18_1) + 0x38) = (call_18_1 + 48);
        *(int64_t*)(call_18_1) = (call_18_1 + 0x8);
        *(int64_t*)((char*)(call_18_1) + 0x68) = (call_18_1 + 104);
        *(int64_t*)((char*)(call_18_1) + 0x70) = (call_18_1 + 104);
        *(int64_t*)((char*)(call_18_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x18) = 0;
        *(int64_t*)(&g_data_0x25998d0) = call_18_1;
        *(int64_t*)((char*)(call_18_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_18_1) + 0x80) = 0;
        *(int64_t*)(&g_data_0x25998c8) = call_18_1;
        x0 = (int64_t)(call_18_1);
        if (((int32_t)x20) != 0) goto loc_14d9d08;
        goto loc_14d9d20;
        loc_14d9da0:
        x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
        goto loc_14d9da4;
        loc_14d9db8:
        *(int32_t*)(arg0) = 0;
        x20 = 0;
        if (x0 != 0) goto loc_14d9d04;
        goto loc_14d9dc4;
        // 0x14d9c50..0x14d9e14: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x14d9e14 (364 bytes, 91 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9e14(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(&g_data_0x25998d0));
        if (x20 != 0) {
            x8 = (int64_t)(*(int32_t*)(arg0));
            if (((int32_t)(x8)) != 0) goto loc_14d9ea8;
            goto loc_14d9f44;
        }
        auto call_3_1 = operator_new@plt(160);
        *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x18) = 0;
        *(int64_t*)((call_3_1 + 0x8)) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x30) = (call_3_1 + 48);
        *(int64_t*)((char*)(call_3_1) + 0x38) = (call_3_1 + 48);
        *(int64_t*)((char*)(call_3_1) + 0x68) = (call_3_1 + 104);
        *(int64_t*)((char*)(call_3_1) + 0x70) = (call_3_1 + 104);
        *(int64_t*)((char*)(x22) + 0x8d0) = call_3_1;
        *(int64_t*)((char*)(call_3_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_3_1) + 0x80) = 0;
        *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
        *(int64_t*)(&g_data_0x25998c8) = call_3_1;
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)(*(int32_t*)(arg0));
        x20 = (int64_t)(call_3_1);
        if (((int32_t)(x8)) != 0) {
            loc_14d9ea8:
            auto v4_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x18)) + (((uint64_t)(uint32_t)(((int32_t)((((int32_t)x8) - 1))))) << 3));
            *(int32_t*)((char*)(v4_1) + 0x30) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(v4_1) + 0x30))) - 1)));
            x22 = (int64_t)(v4_1);
            if ((((int32_t)(*(int32_t*)((char*)(x22) + 0x30))) - 1) == 0) {
                x23 = (int64_t)((x22 + 0x18));
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    x8 = (int64_t)((x23 + 4));
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                }
                auto call_8_1 = sub_14dec5c(x20, sp);
                x0 = (int64_t)(call_8_1);
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    x8 = (int64_t)((x23 + 4));
                } else {
                    x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
                }
                *(int32_t*)(x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
                    *(uint8_t*)(x23) = 0;
                } else {
                    *(int64_t*)((char*)(x22) + 0x20) = 0;
                }
                *(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) = *(int64_t*)(x22);
                *(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8) = *(int64_t*)((char*)(x22) + 0x8);
                *(int64_t*)(x22) = (x20 + 48);
                *(int64_t*)((char*)(x22) + 0x8) = x22;
                *(int64_t*)((char*)(x22) + 0x8) = *(int64_t*)((char*)(x20) + 0x38);
                *(int64_t*)((char*)(x20) + 0x38) = x22;
                *(int64_t*)(*(int64_t*)((char*)(x22) + 0x8)) = x22;
            }
        }
        loc_14d9f44:
        *(int64_t*)((char*)(arg0) + 0x8) = g_data_0x1c48058;
        return x0;
        // 0x14d9e14..0x14d9f80: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x14d9fb0 (188 bytes, 47 instructions, role=helper_d3, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14d9fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0;
        RtObjectIdMgr_LookupHandle_0x14f39cc(arg0, /* sret_x8= */ sp);
        x8 = (int64_t)(local_0);
        x19 = (int64_t)(arg0);
        if (x8 != 0) {
            auto call_1_1 = RtObjectIdMgr_GetTable_0x14f31a4(arg0, (((uint64_t)(x8) >> 49) & 0x3fff));
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = sub_14ee3c4(x0, sp);
                x19 = (int64_t)(call_2_1);
                x20 = (int64_t)((x1 & 0xffffffff));
                goto loc_14da010;
            }
        }
        x19 = 0;
        x20 = 0;
        loc_14da010:
        RtWeakPtr_AssignRaw_0x14d8b08(sp, 0);
        return x19;
        // 0x14d9fb0..0x14da06c: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14e4538 (1028 bytes, 257 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14e4538(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_4 = 0, local_8 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
            sub_14d2988(arg1, /* sret_x8= */ &local_10);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
        }
        if (*(int64_t*)((char*)(arg0) + 0x858) != 0) {
            auto call_4_1 = sub_1652038();
            if (((call_4_1) & 1) != 0) {
                local_20 = 0;
                local_10 = 0;
                if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                    local_20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    *(__int128*)(&local_10) = *(__int128*)(arg1);
                } else {
                    x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14e4914;
                    x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                    if ((uint64_t)(x22) < (uint64_t)(23)) {
                        local_10 = (int64_t)(((int32_t)((x22 << 1))));
                        x24 = (int64_t)((&local_10 | 1));
                        if (x22 != 0) goto loc_14e4614;
                        goto loc_14e4624;
                    }
                    auto call_11_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                    local_10 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_11_1);
                    loc_14e4614:
                    memcpy@plt(x24, x23, x22);
                    loc_14e4624:
                    *(uint8_t*)((char*)(x24) + x22) = 0;
                }
                auto call_14_1 = sub_1657554(*(int64_t*)((char*)(arg0) + 0x858), &local_10, 1, 1);
                x8 = (int64_t)(((int32_t)(call_14_1)));
                if (((int32_t)(x8)) != -1) {
                    local_8 = 0;
                    auto call_15_1 = sub_1657954(*(int64_t*)((char*)(arg0) + 0x858), ((int32_t)x8), &local_10, &local_8, &local_4);
                    if (((call_15_1) & 1) != 0) {
                        sub_153cb10(arg2);
                        sub_153dc90(arg2, local_8, local_4);
                        x22 = 1;
                        if (((local_10) & 1) != 0) goto loc_14e469c;
                        goto loc_14e46a4;
                    }
                }
                x22 = 0;
                if (((local_10) & 1) != 0) {
                    loc_14e469c:
                    operator_delete@plt(local_20);
                }
                loc_14e46a4:
                if (((int32_t)x22) != 0) goto loc_14e4890;
            }
        }
        x0 = (int64_t)(*(int64_t*)(0x25a5ca8));
        x1 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x24 = 0x25a5ca8;
        if (x0 != 0) {
            auto vcall_22_1 = x0->vfunc_3(x1, "rb", -1);
            x22 = (int64_t)(vcall_22_1);
            if (x22 == 0) goto loc_14e48b4;
            loc_14e46e8: // loop header
            x25 = (int64_t)(*(int64_t*)(x24));
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_6(x22, 0, 2);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e477c;
                    loc_14e471c: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e477c;
                    auto vcall_27_1 = x25->vfunc_7(x22);
                    x23 = (int64_t)(vcall_27_1);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    if (x25 == 0) goto loc_14e4784;
                    loc_14e4744: // loop header
                    if (*(int64_t*)(x22) == 0) goto loc_14e4784;
                    x25->vfunc_6(x22, 0, 0);
                    x25 = (int64_t)(*(int64_t*)(x24));
                    goto loc_14e4788;
                }
            }
            *(int64_t*)((char*)(x22) + 0x28) = *(int64_t*)((char*)(x22) + 0x20);
            if (x25 != 0) goto loc_14e471c;
            loc_14e477c:
            x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x28));
            if (x25 != 0) goto loc_14e4744;
            loc_14e4784:
            *(int64_t*)((char*)(x22) + 0x28) = 0;
            loc_14e4788:
            auto call_33_1 = operator_new_array@plt(((x23 >= 0) ? x23 : (~0)));
            x24 = (int64_t)(call_33_1);
            if (x25 != 0) {
                if (*(int64_t*)(x22) != 0) {
                    x25->vfunc_8(x24, 1, x23, x22);
                    if (*(int64_t*)(x22) != 0) goto loc_14e4834;
                    loc_14e47cc: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                    if (x0 == 0) goto loc_14e4834;
                    x0->vfunc_1();
                    if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) == 0) goto loc_14e483c;
                    loc_14e47e8: // loop header
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x18));
                    if (x0 == 0) goto loc_14e483c;
                    operator_delete@plt(x0);
                    goto loc_14e483c;
                }
            }
            auto v40_1 = (((uint64_t)((*(int64_t*)((char*)(x22) + 0x28) + x23)) > (uint64_t)(*(int64_t*)((char*)(x22) + 0x20))) ? (*(int64_t*)((char*)(x22) + 0x20) - *(int64_t*)((char*)(x22) + 0x28)) : x23);
            memcpy@plt(x24, (*(int64_t*)((char*)(x22) + 0x18) + *(int64_t*)((char*)(x22) + 0x28)), v40_1);
            *(int64_t*)((char*)(x22) + 0x28) = (*(int64_t*)((char*)(x22) + 0x28) + v40_1);
            if (*(int64_t*)(x22) == 0) goto loc_14e47cc;
            loc_14e4834:
            if (((int32_t)(*(uint8_t*)((char*)(x22) + 0x30))) != 0) goto loc_14e47e8;
            loc_14e483c:
            operator_delete@plt(x22);
            sub_153cb10(arg2);
            sub_153dc90(arg2, x24, ((int32_t)(x23)));
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                    sub_14d2988(arg1, /* sret_x8= */ &local_10);
                    if (((local_10) & 1) != 0) {
                        operator_delete@plt(local_20);
                    }
                }
            }
            operator_delete_array@plt(x24);
            loc_14e4890:
            x0 = 1;
            goto loc_14e48e4;
        }
        auto call_48_1 = sub_16b1d8c(x1, "rb");
        x22 = (int64_t)(call_48_1);
        if (x22 != 0) goto loc_14e46e8;
        loc_14e48b4:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d0))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x6d1))) != 0) {
                sub_14d2988(arg1, /* sret_x8= */ &local_10);
                if (((local_10) & 1) != 0) {
                    operator_delete@plt(local_20);
                }
            }
        }
        x0 = 0;
        loc_14e48e4:
        return x0;
        loc_14e4914:
        throw_length_error_0x5ac64c(&local_10);
        // 0x14e4538..0x14e493c: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 61 basic blocks (1 unwind)
    }

    // helper @ 0x14eca68 (16 bytes, 4 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eca68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) != 0);
        // 0x14eca68..0x14eca78: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14eca78 (24 bytes, 6 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14eca78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((((int32_t)(*(int32_t*)((char*)(arg0) + 0x160))) == 0) ? (arg0 + 304) : (arg0 + 352));
        // 0x14eca78..0x14eca90: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14edd5c (164 bytes, 41 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edd5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14eddf0:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14eddf0;
                *(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1c))) + 1)));
                x0 = 1;
                goto loc_14eddf0;
            }
        }
        x0 = 0;
        goto loc_14eddf0;
        // 0x14edd5c..0x14ede00: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14edf18 (160 bytes, 40 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14edf18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x22 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x22)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14edfa8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14edfa8;
                *(int64_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x10) = arg2;
                x0 = 1;
                goto loc_14edfa8;
            }
        }
        x0 = 0;
        goto loc_14edfa8;
        // 0x14edf18..0x14edfb8: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee124 (180 bytes, 45 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x19 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x22)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x21 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x21))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(48))));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14ee1c8:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee1c8;
                auto v4_1 = (((((int32_t)x19) & 1) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) | 0x10000000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c))) & 0xefffffff))));
                *(int32_t*)((char*)((x22 + (((int32_t)x21) * 48))) + 0x1c) = ((int32_t)(v4_1));
                x0 = 1;
                goto loc_14ee1c8;
            }
        }
        x0 = 0;
        goto loc_14ee1c8;
        // 0x14ee124..0x14ee1d8: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14ee1d8 (156 bytes, 39 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14ee1d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = RtWeakPtr_GetTableId_0x14d9178(arg1);
        x21 = (int64_t)(arg0);
        if (((int32_t)(call_0_1)) == ((int32_t)(*(int32_t*)(x21)))) {
            auto call_1_1 = sub_14d9184(arg1);
            x20 = (int64_t)(((int32_t)(call_1_1)));
            if ((uint64_t)(((int32_t)(x20))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))))) {
                auto call_2_1 = sub_14d91a0(arg1);
                x0 = 0;
                x8 = (int64_t)(((int32_t)(call_2_1)));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(48))));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                if (x9 == 0) {
                    loc_14ee264:
                    return x0;
                }
                if (((int32_t)x8) != ((int32_t)(*(int32_t*)((char*)(x9) + 0x18)))) goto loc_14ee264;
                x0 = (int64_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)((x21 + (((int32_t)x20) * 48))) + 0x1f)))) >> 4) & 0x1));
                goto loc_14ee264;
            }
        }
        x0 = 0;
        goto loc_14ee264;
        // 0x14ee1d8..0x14ee274: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14f31d8 (248 bytes, 62 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14f31d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (*(int64_t*)((char*)(x0) + 0x40) != 0) {
            x9 = (int64_t)(*(int32_t*)(x1));
            x10 = (int64_t)((x8 - 1));
            x11 = (int64_t)(((x8 - 1) & x8));
            if ((x10 & x8) == 0) goto loc_14f3210;
            x12 = (int64_t)(x9);
            if ((uint64_t)(x8) > (uint64_t)(x12)) goto loc_14f3214;
            x12 = (int64_t)((x9 - (((uint64_t)(x9) / (uint64_t)(x8)) * x8)));
            goto loc_14f3214;
        }
        return 0;
        loc_14f3210:
        x12 = (int64_t)((x10 & x9));
        loc_14f3214:
        x13 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x38)) + (x12 << 3)));
        if (x13 != 0) {
            x13 = (int64_t)(*(int64_t*)(x13));
            if (x13 == 0) {
                return 0;
            }
            do {
                x14 = (int64_t)(*(int64_t*)((char*)(x13) + 0x8));
                if (x14 == x9) {
                    if (((int32_t)(*(int32_t*)((char*)(x13) + 0x10))) != ((int32_t)x9)) goto loc_14f3270;
                    goto loc_14f3290;
                }
                if (x11 != 0) {
                    if ((uint64_t)(x14) < (uint64_t)(x8)) goto loc_14f3268;
                    if ((x14 - (((uint64_t)(x14) / (uint64_t)(x8)) * x8)) == x12) goto loc_14f3270;
                    goto loc_14f32c0;
                }
                x14 = (int64_t)((x14 & x10));
                loc_14f3268:
                if (x14 != x12) {
                    loc_14f32c0:
                    return 0;
                }
                loc_14f3270:
                x13 = (int64_t)(*(int64_t*)(x13));
            } while (x13 != 0);
            return 0;
        }
        return 0;
        loc_14f3290:
        auto v21_1 = *(int64_t*)((char*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)) + 0x8);
        auto v21_2 = (v21_1 - *(int64_t*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)));
        x8 = (int64_t)(*(int64_t*)((((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0x2000) == 0) ? (x0 + 24) : x0)));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x13) + 0x14))) & 0xffffdfff));
        if ((uint64_t)(((int32_t)(x9))) < (uint64_t)(((int32_t)(((uint64_t)(v21_2) >> 3))))) {
            return *(int64_t*)((char*)(x8) + (((uint64_t)(uint32_t)(((int32_t)x9))) << 3));
        }
        return 0;
        // 0x14f31d8..0x14f32d0: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x14f8694 (80 bytes, 20 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f8694(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        auto call_2_1 = memcpy@plt(x1, (x8 + x9), arg2);
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + ((int32_t)(arg2)))));
        return call_2_1;
        // 0x14f8694..0x14f86e4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14f8950 (72 bytes, 18 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f8950(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x0 = (int64_t)(arg0);
        x8 = 0;
        x9 = 0;
        x10 = (int64_t)(*(int64_t*)(arg0));
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        do {
            x11 = (int64_t)(((int32_t)x11));
            x12 = (int64_t)(x10);
            if (x12 == 0) {
                x12 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            }
            *(int32_t*)((char*)(x0) + 0x28) = ((int32_t)((((int32_t)x11) + 1)));
            auto v3_1 = (((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & 127))) << (((int32_t)x9) & 31)))) | ((int32_t)x8));
            bool cond_3 = ((((int32_t)(*(uint8_t*)((char*)(x12) + x11))) & (1ULL << 7)) != 0);
            x8 = (int64_t)(v3_1);
            x9 = (int64_t)((((int32_t)x9) + 7));
            x11 = (int64_t)((((int32_t)x11) + 1));
        } while (cond_3);
        return ((int32_t)x8);
        // 0x14f8950..0x14f8998: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14f9248 (488 bytes, 122 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f9248(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_c = 0;
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = 0;
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        x22 = 0;
        do {
            x10 = (int64_t)(((int32_t)x10));
            x11 = (int64_t)(x8);
            if (x11 == 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x10) + 1)));
            auto v3_1 = (((int32_t)((((int32_t)((((int32_t)(*(uint8_t*)((char*)(x11) + x10))) & 127))) << (((int32_t)x9) & 31)))) | ((int32_t)x22));
            bool cond_3 = ((((int32_t)(*(uint8_t*)((char*)(x11) + x10))) & (1ULL << 7)) != 0);
            x9 = (int64_t)((((int32_t)x9) + 7));
            x10 = (int64_t)((((int32_t)x10) + 1));
            x22 = (int64_t)(v3_1);
        } while (cond_3);
        x9 = (int64_t)((((int32_t)x10) + 1));
        do {
            x10 = (int64_t)((((int32_t)x9) - 1));
            x11 = (int64_t)(x8);
            if (x11 == 0) {
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)x9);
            x9 = (int64_t)((((int32_t)x9) + 1));
        } while ((((int32_t)(*(int8_t*)((char*)(x11) + x10))) & (1ULL << 31)) != 0);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int32_t*)((char*)(arg1) + 0x4) = 0;
            *(uint8_t*)(arg1) = 0;
        } else {
            *(int32_t*)(*(int64_t*)((char*)(arg1) + 0x10)) = 0;
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
        }
        auto call_11_1 = sub_5b5f6c(arg1, ((int32_t)x22));
        x0 = (int64_t)(call_11_1);
        if (((int32_t)x22) != 0) {
            x23 = (int64_t)((arg1 + 4));
            do {
                x9 = (int64_t)(*(int64_t*)(arg0));
                if (x9 != 0) {
                    x1 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x8))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28)))));
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                } else {
                    auto v15_1 = (((int32_t)((((int32_t)(*(int64_t*)((char*)(arg0) + 0x18))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x10)))))) - ((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))));
                    auto v15_2 = ((*(int64_t*)((char*)(arg0) + 0x10) == *(int64_t*)((char*)(arg0) + 0x18)) ? 0 : *(int64_t*)((char*)(arg0) + 0x10));
                    x1 = (int64_t)(v15_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                    x9 = (int64_t)(v15_2);
                }
                auto call_16_1 = sub_14cf860(&local_10, x1, &local_c);
                x0 = (int64_t)(call_16_1);
                x24 = (int64_t)((x9 + ((uint32_t)(((int32_t)x8)))));
                if (((int32_t)(x0)) != 0) {
                    *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + ((int32_t)((((int32_t)(local_10)) - ((int32_t)x24)))))));
                    x8 = (int64_t)(*(uint8_t*)(arg1));
                    x24 = (int64_t)(local_c);
                    if (((x8) & 1) == 0) goto loc_14f939c;
                    loc_14f9378: // loop header
                    x1 = (int64_t)(((*(int64_t*)(arg1) & 0xfffffffffffffffe) - 1));
                    x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
                    if (x25 == x1) goto loc_14f93ac;
                    goto loc_14f93cc;
                }
                x8 = (int64_t)(*(uint8_t*)(arg1));
                x24 = 0;
                if (((x8) & 1) != 0) goto loc_14f9378;
                loc_14f939c:
                x1 = 4;
                x25 = (int64_t)(((uint64_t)(x8) >> 1));
                if (x25 == 4) {
                    loc_14f93ac:
                    auto call_22_1 = sub_9a8328(arg1, x1, 1, x1, x1, 0, 0);
                    x0 = (int64_t)(call_22_1);
                    x8 = (int64_t)(*(uint8_t*)(arg1));
                }
                loc_14f93cc:
                if ((((int32_t)x8) & 1) != 0) {
                    *(int64_t*)((char*)(arg1) + 0x8) = (x25 + 1);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
                } else {
                    *(uint8_t*)(arg1) = ((int32_t)((((int32_t)((((int32_t)x25) << 1))) + 2)));
                    x8 = (int64_t)(x23);
                }
                *(int32_t*)((x8 + (x25 << 2))) = ((int32_t)x24);
                *(int32_t*)((char*)((x8 + (x25 << 2))) + 0x4) = 0;
                x22 = (int64_t)((((int32_t)x22) - 1));
            } while (x22 != 0);
        }
        return x0;
        // 0x14f9248..0x14f9430: 122 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x14f9b50 (620 bytes, 155 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14f9b50(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if (x19 != 0) {
            if (((int32_t)(*(int32_t*)(arg1))) != 0) {
                auto call_2_1 = wcslen@plt(arg1);
                x0 = (int64_t)(call_2_1);
                x21 = (int64_t)(call_2_1);
                goto loc_14f9b8c;
            }
        }
        x21 = 0;
        loc_14f9b8c:
        x22 = (int64_t)((arg0 + 16));
        x23 = (int64_t)(((int32_t)x21));
        do {
            auto v5_1 = ((((int32_t)(((uint32_t)(((int32_t)x23)) >> 7))) != 0) ? ((int32_t)((((int32_t)x23) | 128))) : ((int32_t)((((int32_t)x23) & 127))));
            x23 = (int64_t)(((uint32_t)(((int32_t)x23)) >> 7));
            x24 = (int64_t)(v5_1);
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                x9 = (int64_t)(*(int64_t*)(arg0));
                if (x9 == 0) {
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
                    if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9)) <= (uint64_t)(x8)) {
                        auto call_8_1 = sub_807e00(x22, ((x8 + 1) - x10));
                        x0 = (int64_t)(call_8_1);
                        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    }
                }
                *(uint8_t*)((x9 + x8)) = ((int32_t)x24);
            }
            *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1)));
            x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x28))) + 1));
        } while (((int32_t)x23) != 0);
        if (((int32_t)x21) != 0) {
            x9 = 0x110000;
            x10 = (int64_t)(((int32_t)x21));
            if (x10 != 1) goto loc_14f9c24;
            x11 = 0;
            x23 = 0;
            goto loc_14f9ccc;
        }
        x23 = 0;
        loc_14f9d24: // loop header
        auto v27_1 = ((((int32_t)(((uint32_t)(((int32_t)x23)) >> 7))) != 0) ? ((int32_t)((((int32_t)x23) | 128))) : ((int32_t)((((int32_t)x23) & 127))));
        x23 = (int64_t)(((uint32_t)(((int32_t)x23)) >> 7));
        x24 = (int64_t)(v27_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x2c))) == 0) {
            x8 = (int64_t)(((int32_t)x8));
            x9 = (int64_t)(*(int64_t*)(arg0));
            if (x9 == 0) {
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)((char*)(arg0) + 0x10)));
                if ((uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9)) <= (uint64_t)(x8)) {
                    auto call_30_1 = sub_807e00(x22, ((x8 + 1) - x10));
                    x0 = (int64_t)(call_30_1);
                    x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                }
            }
            *(uint8_t*)((x9 + x8)) = ((int32_t)x24);
            x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x28));
        }
        *(int32_t*)((char*)(arg0) + 0x28) = ((int32_t)((((int32_t)x8) + 1)));
        x8 = (int64_t)((((int32_t)x8) + 1));
        if (((int32_t)x23) != 0) goto loc_14f9d24;
        if (((int32_t)x21) != 0) {
            x21 = (int64_t)(((int32_t)x21));
            do {
                auto call_35_1 = sub_14f9518(arg0, *(int32_t*)(x19));
                x0 = (int64_t)(call_35_1);
                x19 = (int64_t)((x19 + 0x4));
                x21 = (int64_t)((x21 - 1));
            } while (x21 != 0);
        }
        return x0;
        loc_14f9c24:
        x11 = (int64_t)((x10 & 0xfffffffe));
        x12 = 0;
        x13 = 0;
        x14 = (int64_t)((arg1 + 4));
        x15 = 1;
        x16 = 3;
        x17 = (int64_t)((x10 & 0xfffffffe));
        do {
            auto v16_1 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x14) - 0x4))) - 128)))) >= (uint64_t)(1920)) ? ((int32_t)x15) : (((int32_t)x15) + 1));
            auto v16_2 = (((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x14))) - 128)))) >= (uint64_t)(1920)) ? ((int32_t)x15) : (((int32_t)x15) + 1));
            auto v16_3 = (((uint64_t)(((int32_t)(((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(x14) - 0x4))) - 2048)))) >> 11)))) < (uint64_t)(31)) ? ((int32_t)x16) : ((int32_t)(v16_1)));
            auto v16_4 = (((int32_t)(((uint64_t)(((int32_t)(*(int32_t*)((char*)(x14) - 0x4)))) < (uint64_t)(((int32_t)x9))))) << 2);
            auto v16_5 = (((uint64_t)(((int32_t)(((uint32_t)(((int32_t)((((int32_t)(*(int32_t*)(x14))) - 2048)))) >> 11)))) < (uint64_t)(31)) ? ((int32_t)x16) : ((int32_t)(v16_2)));
            auto v16_6 = ((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)((char*)(x14) - 0x4)))) >> 16))) != 0) ? ((int32_t)(v16_4)) : ((int32_t)(v16_3)));
            auto v16_7 = ((((int32_t)(((uint32_t)(((int32_t)(*(int32_t*)(x14)))) >> 16))) != 0) ? ((int32_t)((((int32_t)(((uint64_t)(((int32_t)(*(int32_t*)(x14)))) < (uint64_t)(((int32_t)x9))))) << 2))) : ((int32_t)(v16_5)));
            x0 = (int64_t)(v16_7);
            x12 = (int64_t)((((int32_t)(v16_6)) + ((int32_t)x12)));
            x13 = (int64_t)((((int32_t)(v16_7)) + ((int32_t)x13)));
            x14 = (int64_t)((x14 + 8));
            x17 = (int64_t)((x17 - 2));
        } while (x17 != 0);
        x23 = (int64_t)((((int32_t)x13) + ((int32_t)x12)));
        if (x11 != x10) {
            loc_14f9ccc:
            x10 = (int64_t)((x10 - x11));
            x12 = (int64_t)((arg1 + (x11 << 2)));
            do {
                x11 = (int64_t)(*(int32_t*)(x12));
                if ((uint64_t)(((int32_t)(x11))) < (uint64_t)(128)) {
                    x11 = 1;
                } else {
                    if ((uint64_t)(((int32_t)x11)) < (uint64_t)(2048)) {
                        x11 = 2;
                    } else {
                        if ((uint64_t)(((int32_t)x11)) < (uint64_t)(65536)) {
                            x11 = 3;
                        } else {
                            x11 = (int64_t)((((int32_t)(((uint64_t)(((int32_t)x11)) < (uint64_t)(((int32_t)x9))))) << 2));
                        }
                    }
                }
                x10 = (int64_t)((x10 - 1));
                x12 = (int64_t)((x12 + 4));
                x23 = (int64_t)((((int32_t)x11) + ((int32_t)x23)));
            } while (x10 != 0);
        }
        goto loc_14f9d24;
        // 0x14f9b50..0x14f9dbc: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 37 basic blocks (0 unwind)
    }

    // helper @ 0x14fd590 (740 bytes, 185 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_14fd590(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0;
        float s0 = 0.0f;
        double d0 = 0.0, d8 = 0.0;
        int64_t local_0 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        d8 = (double)(farg0);
        if (((int32_t)(x1)) != 0) {
            *(int32_t*)((char*)(*(int64_t*)(x0)) + 0x28) = ((int32_t)x1);
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x9 = (int64_t)(((int32_t)x1));
            x10 = (int64_t)(*(int64_t*)(*(int64_t*)(x0)));
            x19 = (int64_t)(*(int64_t*)(x0));
            if (x8 == 0) {
                x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            }
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 1)));
            bool cond_3 = ((uint64_t)(((int32_t)((((int32_t)(*(uint8_t*)((char*)(x10) + x9))) - 8)))) > (uint64_t)(62));
            int64_t prev_x9_3 = x9;
            x9 = (int64_t)((((int32_t)x1) + 1));
            int64_t prev_x10_3 = x10;
            x10 = (int64_t)((((int32_t)(*(uint8_t*)((char*)(x10) + prev_x9_3))) - 8));
            x11 = (int64_t)(*(uint8_t*)((char*)(prev_x10_3) + prev_x9_3));
            if (!cond_3) {
                x11 = (int64_t)(g_data_0x1c4ced8);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4ced8) + (x10 << 2)) + g_data_0x1c4ced8)))))) { // jump table @ 0x1c4ced8
                    case 0: goto loc_14fd64c;
                    case 1: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 27: case 28: case 29: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 57: case 59: case 60: case 61: goto loc_14fd834;
                    case 2: goto loc_14fd600;
                    case 8: goto loc_14fd664;
                    case 10: goto loc_14fd684;
                    case 24: goto loc_14fd6a4;
                    case 26: goto loc_14fd6c8;
                    case 30: goto loc_14fd6e4;
                    case 56: goto loc_14fd6fc;
                    case 58: goto loc_14fd73c;
                    case 62: goto loc_14fd71c;
                    default: goto loc_14fd618;
                }
                loc_14fd64c:
                x9 = (int64_t)(((int32_t)x9));
                if (x8 != 0) goto loc_14fd658;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                goto loc_14fd658;
            }
            loc_14fd618:
            x10 = (int64_t)((((int32_t)x11) - 176));
            if ((uint64_t)(((int32_t)(x10))) <= (uint64_t)(12)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4cfd4) + (x10 << 2)) + g_data_0x1c4cfd4)))))) { // jump table @ 0x1c4cfd4
                    case 0: goto loc_14fd638;
                    case 1: goto loc_14fd758;
                    case 2: goto loc_14fd770;
                    case 3: goto loc_14fd784;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 11: goto loc_14fd834;
                    case 10: goto loc_14fd79c;
                    case 12: goto loc_14fd64c;
                    default: goto loc_14fd834;
                }
                loc_14fd638:
                *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
                x9 = (int64_t)((((int32_t)x1) + 5));
                if (x8 == 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
                    x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
                    loc_14fd7d8:
                    x8 = (int64_t)(((x8 == x10) ? 0 : x8));
                }
                loc_14fd7e0:
                auto call_51_1 = atof@plt((x8 + ((uint32_t)(((int32_t)x9)))));
                x0 = (int64_t)(call_51_1);
                    loc_14fd848:
                    return x0;
                }
                goto loc_14fd85c;
            }
        }
        loc_14fd834:
            loc_14fd85c:
        goto loc_14fd848;
        loc_14fd600:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(uint8_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 2));
        loc_14fd698:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x9);
        d8 = (double)(((double)((uint32_t)(((int32_t)x8)))));
        goto loc_14fd834;
        loc_14fd658:
        x8 = (int64_t)(*(int8_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 2));
        loc_14fd678:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x9);
        d8 = (double)(((double)((int32_t)x8)));
        goto loc_14fd834;
        loc_14fd664:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(int16_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 3));
        goto loc_14fd678;
        loc_14fd684:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        x8 = (int64_t)(*(uint16_t*)((char*)(x8) + x9));
        x9 = (int64_t)((((int32_t)x1) + 3));
        goto loc_14fd698;
        loc_14fd6a4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        d8 = (double)(simd_scvtf(0.0f)); // 0x14fd6c0
        goto loc_14fd834;
        loc_14fd6c8:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        s0 = (float)(*(float*)((char*)(x8) + x9));
        loc_14fd830:
        d8 = (double)(((double)(s0)));
        goto loc_14fd834;
        loc_14fd6e4:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        int64_t prev_x8_31 = x8;
        x8 = (int64_t)((((int32_t)x1) + 5));
        s0 = (float)(*(float*)((char*)(prev_x8_31) + x9));
        loc_14fd730:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)x8);
        d8 = (double)(simd_ucvtf(d0)); // 0x14fd734
        goto loc_14fd834;
        loc_14fd6fc:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        d8 = (double)(simd_scvtf(*(double*)((char*)(x8) + x9))); // 0x14fd714
        goto loc_14fd834;
        loc_14fd71c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        int64_t prev_x8_37 = x8;
        x8 = (int64_t)((((int32_t)x1) + 9));
        d0 = (double)(*(double*)((char*)(prev_x8_37) + x9));
        goto loc_14fd730;
        loc_14fd73c:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
        }
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 9)));
        d8 = (double)(*(double*)((char*)(x8) + x9));
        goto loc_14fd834;
        loc_14fd758:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fd7d8;
        }
        goto loc_14fd7e0;
        loc_14fd770:
        *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
        x9 = (int64_t)((((int32_t)x1) + 5));
        if (x8 == 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            loc_14fd80c:
            x8 = (int64_t)(((x8 == x10) ? 0 : x8));
        }
        loc_14fd814:
        local_0 = 0;
        auto call_55_1 = swscanf@plt((x8 + ((uint32_t)(((int32_t)x9)))), "%", sp);
        x0 = (int64_t)(call_55_1);
        s0 = (float)(*(float*)(&local_0));
        goto loc_14fd830;
        loc_14fd784:
        x9 = (int64_t)(((int32_t)x9));
        if (x8 != 0) {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x9 = (int64_t)(*(int32_t*)((char*)(x8) + x9));
        } else {
            *(int32_t*)((char*)(x19) + 0x28) = ((int32_t)((((int32_t)x1) + 5)));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x10));
            x9 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x19) + 0x10)) + x9));
            x10 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            goto loc_14fd80c;
        }
        goto loc_14fd814;
        loc_14fd79c:
        RtWeakPtr_InitNull_0x14d90dc(sp);
        sub_14d9294(sp, x19);
        auto call_48_3 = sub_14d9170(sp);
        auto call_48_4 = RtWeakPtr_Reset_0x14d9154(sp);
        x0 = (int64_t)(call_48_4);
        d8 = (double)(((double)((uint64_t)(call_48_3))));
        goto loc_14fd834;
        // 0x14fd590..0x14fd874: 185 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 61 basic blocks (0 unwind)
    }

    // helper @ 0x150a10c (100 bytes, 25 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_150a10c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2599ac8));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x2599ac8) = call_1_1;
            auto call_1_2 = sub_1523938();
            call_1_1->vfunc_8("DeviceImage", call_1_2, g_data_0x150a1d4);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2599ac8));
        }
        return x0;
        // 0x150a10c..0x150a170: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1523938 (100 bytes, 25 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_14f38d0-152e4f8.asm | functions_cpp/libPVZ2_14f38d0-152e4f8.cpp
    static auto sub_1523938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2599b10));
        if (x0 == 0) {
            auto call_1_1 = sub_1631720();
            *(int64_t*)(&g_data_0x2599b10) = call_1_1;
            auto call_1_2 = sub_152282c();
            call_1_1->vfunc_8("MemoryImage", call_1_2, g_data_0x1523a00);
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2599b10));
        }
        return x0;
        // 0x1523938..0x152399c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x153dd38 (128 bytes, 32 instructions, role=helper_d3, classCallers=5)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153dd38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x9 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 3))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x10) + (((int64_t)((uint64_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x9) - ((int32_t)((((int32_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x9) - ((int32_t)((((int32_t)(((((int32_t)x9) < 0) ? ((int32_t)x8) : ((int32_t)x9)))) & 0xfffffff8)))) == 0);
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(v1_1);
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x9) < 0) ? ((int32_t)prev_x8_1) : ((int32_t)x9))) << 32)) >> 35));
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x10 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x8)) >> (((int32_t)x11) & 31)))));
                x8 = (int64_t)(v2_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x9) + 8)));
            return ((int32_t)x8);
        }
        return 0;
        // 0x153dd38..0x153ddb8: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x153ddb8 (128 bytes, 32 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153ddb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (((int32_t)(((int32_t)(((int32_t)(v0_1))) >> 3))) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x10) + (((int64_t)((uint64_t)(((((int32_t)x8) < 0) ? ((int32_t)x9) : ((int32_t)x8))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x8) - ((int32_t)((((int32_t)(((((int32_t)x8) < 0) ? ((int32_t)x9) : ((int32_t)x8)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x8) - ((int32_t)((((int32_t)(((((int32_t)x8) < 0) ? ((int32_t)x9) : ((int32_t)x8)))) & 0xfffffff8)))) == 0);
            int64_t prev_x9_1 = x9;
            x9 = (int64_t)(v1_1);
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x8) < 0) ? ((int32_t)prev_x9_1) : ((int32_t)x8))) << 32)) >> 35));
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x10 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x9)) >> (((int32_t)x11) & 31)))));
                x9 = (int64_t)(v2_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x8) + 8)));
            goto loc_153de2c;
        }
        x9 = 0;
        loc_153de2c:
        return ((((int32_t)x9) & 255) != 0);
        // 0x153ddb8..0x153de38: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x153de38 (244 bytes, 61 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153de38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x11 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x13 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x13)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x9) + (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)x8) : ((int32_t)x11)))) & 0xfffffff8)))) == 0);
            int64_t prev_x8_1 = x8;
            x8 = (int64_t)(v1_1);
            x12 = (int64_t)(v1_2);
            x13 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)prev_x8_1) : ((int32_t)x11))) << 32)) >> 35));
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x9 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x8)) >> (((int32_t)x12) & 31)))));
                x8 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x12 = (int64_t)((((int32_t)x11) + 8));
            if (((int32_t)(((int32_t)(((int32_t)(v3_1))) >> 3))) < ((int32_t)x10)) goto loc_153ded8;
            loc_153dec0: // loop header
            x10 = 0;
            goto loc_153df1c;
        }
        x8 = 0;
        x12 = (int64_t)(((int32_t)x11));
        if (((int32_t)x13) >= ((int32_t)x10)) goto loc_153dec0;
        loc_153ded8:
        auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12))) << 32)) >> 35);
        auto v6_2 = (((int32_t)x12) - ((int32_t)((((int32_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12)))) & 0xfffffff8))));
        x10 = (int64_t)(*(uint8_t*)((char*)(x9) + v6_1));
        x11 = (int64_t)(v6_2);
        x13 = (int64_t)(v6_1);
        if ((((int32_t)x12) - ((int32_t)((((int32_t)(((((int32_t)x12) < 0) ? ((int32_t)((((int32_t)x12) + 7))) : ((int32_t)x12)))) & 0xfffffff8)))) != 0) {
            auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x9 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x10)) >> (((int32_t)x11) & 31)))));
            x10 = (int64_t)(v7_1);
        }
        *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x12) + 8)));
        loc_153df1c:
        auto v9_1 = (((uint32_t)(((int32_t)((((int32_t)x8) & 255)))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x10) & 255)))) & 0xffULL)) << 8));
        return v9_1;
        // 0x153de38..0x153df2c: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x153df2c (464 bytes, 116 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153df2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x12 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x12)) < ((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x8) + (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8)))) == 0);
            int64_t prev_x11_1 = x11;
            x11 = (int64_t)(v1_2);
            x12 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)prev_x11_1) : ((int32_t)x10))) << 32)) >> 35));
            x13 = (int64_t)(v1_1);
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x12)) + 0x1))) << (((int32_t)((8 - ((int32_t)x11)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x11) & 31)))));
                x13 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x10) + 15))) < 0) ? ((int32_t)((((int32_t)x10) + 22))) : ((int32_t)((((int32_t)x10) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
            x11 = (int64_t)((((int32_t)x10) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v3_1))) >> 3));
            goto loc_153dfb8;
        }
        x11 = (int64_t)(((int32_t)x10));
        x13 = 0;
        loc_153dfb8:
        x10 = (int64_t)((((int32_t)x13) & 255));
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v6_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v6_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v6_1));
            x14 = (int64_t)(v6_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v7_1);
            }
            auto v8_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v8_1))) >> 3));
            goto loc_153e024;
        }
        x13 = 0;
        loc_153e024:
        auto v10_1 = (((uint32_t)(((int32_t)x10)) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 8));
        x10 = (int64_t)(v10_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v11_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v11_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x12 = (int64_t)(v11_2);
            x13 = (int64_t)(*(uint8_t*)((char*)(x8) + v11_1));
            x14 = (int64_t)(v11_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v12_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x13)) >> (((int32_t)x12) & 31)))));
                x13 = (int64_t)(v12_1);
            }
            auto v13_1 = ((((int32_t)((((int32_t)x11) + 15))) < 0) ? ((int32_t)((((int32_t)x11) + 22))) : ((int32_t)((((int32_t)x11) + 15))));
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            x11 = (int64_t)((((int32_t)x11) + 8));
            x12 = (int64_t)(((int32_t)(((int32_t)(v13_1))) >> 3));
            goto loc_153e094;
        }
        x13 = 0;
        loc_153e094:
        auto v15_1 = (((uint32_t)(((int32_t)x10)) & ~0xff0000ULL) | ((((uint32_t)(((int32_t)((((int32_t)x13) & 255)))) & 0xffULL)) << 16));
        x10 = (int64_t)(v15_1);
        if (((int32_t)x12) < ((int32_t)x9)) {
            auto v16_1 = (((int64_t)((uint64_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11))) << 32)) >> 35);
            auto v16_2 = (((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8))));
            x9 = (int64_t)(*(uint8_t*)((char*)(x8) + v16_1));
            x12 = (int64_t)(v16_2);
            x13 = (int64_t)(v16_1);
            if ((((int32_t)x11) - ((int32_t)((((int32_t)(((((int32_t)x11) < 0) ? ((int32_t)((((int32_t)x11) + 7))) : ((int32_t)x11)))) & 0xfffffff8)))) != 0) {
                auto v17_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x13)) + 0x1))) << (((int32_t)((8 - ((int32_t)x12)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x9)) >> (((int32_t)x12) & 31)))));
                x9 = (int64_t)(v17_1);
            }
            *(int32_t*)((char*)(x0) + 0x24) = ((int32_t)((((int32_t)x11) + 8)));
            return (((int32_t)x10) | (((int32_t)x9) << 24));
        }
        return (((int32_t)x10) | (0 << 24));
        // 0x153df2c..0x153e0fc: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x153ee08 (476 bytes, 119 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_153ee08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x21 = 0, x22 = 0, x23 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        auto v0_1 = ((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))) < 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 14))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7))));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 7));
        x12 = (int64_t)((((int32_t)(*(int64_t*)((char*)(arg0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(arg0) + 0x8)))));
        x13 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x14 = (int64_t)(((int32_t)(((int32_t)(v0_1))) >> 3));
        if (((int32_t)(x14)) < ((int32_t)((((int32_t)(*(int64_t*)((char*)(x0) + 0x10))) - ((int32_t)(*(int64_t*)((char*)(x0) + 0x8))))))) {
            auto v1_1 = *(uint8_t*)((char*)(x8) + (((int64_t)((uint64_t)(((((int32_t)x13) < 0) ? ((int32_t)x10) : ((int32_t)x13))) << 32)) >> 35));
            auto v1_2 = (((int32_t)x13) - ((int32_t)((((int32_t)(((((int32_t)x13) < 0) ? ((int32_t)x10) : ((int32_t)x13)))) & 0xfffffff8))));
            bool cond_1 = ((((int32_t)x13) - ((int32_t)((((int32_t)(((((int32_t)x13) < 0) ? ((int32_t)x10) : ((int32_t)x13)))) & 0xfffffff8)))) == 0);
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(v1_2);
            x11 = (int64_t)(v1_1);
            x14 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x13) < 0) ? ((int32_t)prev_x10_1) : ((int32_t)x13))) << 32)) >> 35));
            if (!cond_1) {
                auto v2_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x10)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x11)) >> (((int32_t)x10) & 31)))));
                x11 = (int64_t)(v2_1);
            }
            auto v3_1 = ((((int32_t)((((int32_t)x13) + 15))) < 0) ? ((int32_t)((((int32_t)x13) + 22))) : ((int32_t)((((int32_t)x13) + 15))));
            *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x13) + 8)));
            x10 = (int64_t)((((int32_t)x13) + 8));
            if (((int32_t)(((int32_t)(((int32_t)(v3_1))) >> 3))) < ((int32_t)x12)) goto loc_153eec8;
            loc_153eeb0: // loop header
            x12 = 0;
            goto loc_153ef0c;
        }
        x10 = (int64_t)(((int32_t)x13));
        x11 = 0;
        if (((int32_t)x14) >= ((int32_t)x12)) goto loc_153eeb0;
        loc_153eec8:
        auto v6_1 = (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)((((int32_t)x10) + 7))) : ((int32_t)x10))) << 32)) >> 35);
        auto v6_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)((((int32_t)x10) + 7))) : ((int32_t)x10)))) & 0xfffffff8))));
        x12 = (int64_t)(*(uint8_t*)((char*)(x8) + v6_1));
        x13 = (int64_t)(v6_2);
        x14 = (int64_t)(v6_1);
        if ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)((((int32_t)x10) + 7))) : ((int32_t)x10)))) & 0xfffffff8)))) != 0) {
            auto v7_1 = (((int32_t)((((int32_t)(*(uint8_t*)((char*)((x8 + x14)) + 0x1))) << (((int32_t)((8 - ((int32_t)x13)))) & 31)))) | ((int32_t)(((uint32_t)(((int32_t)x12)) >> (((int32_t)x13) & 31)))));
            x12 = (int64_t)(v7_1);
        }
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
        x10 = (int64_t)((((int32_t)x10) + 8));
        loc_153ef0c:
        auto v9_1 = (((uint32_t)(((int32_t)((((int32_t)x11) & 255)))) & ~0xff00ULL) | ((((uint32_t)(((int32_t)((((int32_t)x12) & 255)))) & 0xffULL)) << 8));
        x11 = (int64_t)(v9_1);
        if (((int32_t)((((int32_t)(x11)) << 16))) >= 1) {
            x21 = (int64_t)(((int16_t)(((int32_t)x11))));
            x22 = 1;
            x23 = 8;
            loc_153ef40:
            auto v12_1 = ((((int32_t)((((int32_t)x10) + 7))) < 0) ? ((int32_t)((((int32_t)x10) + 14))) : ((int32_t)((((int32_t)x10) + 7))));
            x11 = (int64_t)((((int32_t)x10) + 7));
            if (((int32_t)(((int32_t)(((int32_t)(v12_1))) >> 3))) < ((int32_t)((((int32_t)x9) - ((int32_t)x8))))) {
                auto v13_1 = *(uint8_t*)((char*)(x8) + (((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
                auto v13_2 = (((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8))));
                bool cond_13 = ((((int32_t)x10) - ((int32_t)((((int32_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10)))) & 0xfffffff8)))) == 0);
                x1 = (int64_t)(v13_1);
                x9 = (int64_t)(v13_2);
                x11 = (int64_t)((((int64_t)((uint64_t)(((((int32_t)x10) < 0) ? ((int32_t)x11) : ((int32_t)x10))) << 32)) >> 35));
                if (!cond_13) {
                    auto v14_1 = (((int32_t)(*(uint8_t*)((char*)((x8 + x11)) + 0x1))) << (((int32_t)((((int32_t)x23) - ((int32_t)x9)))) & 31));
                }
                *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)x10) + 8)));
                goto loc_153efa4;
            }
            loc_153efa4:
            auto call_17_1 = sub_6363d8(sret_x8);
            x0 = (int64_t)(call_17_1);
            if (((int32_t)x22) < ((int32_t)x21)) goto loc_153ef34;
        }
        return x0;
        loc_153ef34: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x24));
        x22 = (int64_t)((((int32_t)x22) + 1));
        goto loc_153ef40;
        // 0x153ee08..0x153efe4: 119 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x15406e0 (140 bytes, 35 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15406e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if (((int32_t)(((uint64_t)((x8 - x0)) >> 6))) >= 1) {
            x21 = 0;
            x22 = 8;
            do {
                x20 = (int64_t)(*(int64_t*)((char*)(x0) + x22));
                if (x20 != 0) {
                    sub_15406e0(x20);
                    operator_delete@plt(x20);
                    x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x48));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
                }
                x21 = (int64_t)((x21 + 1));
                x22 = (int64_t)((x22 + 64));
            } while (x21 < ((int64_t)(int32_t)(((int32_t)(((uint64_t)((x8 - x0)) >> 6))))));
        }
        if (x0 != 0) {
            *(int64_t*)((char*)(arg0) + 0x50) = x0;
            return operator_delete@plt(x0);
        }
        return x0;
        // 0x15406e0..0x154076c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x154085c (380 bytes, 95 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154085c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_8 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_Sexy_BaseResource;
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 0x8));
        RtWeakPtr_InitNull_0x14d90dc((arg0 + 16));
        *(int64_t*)((char*)(arg0) + 0x3c) = 0;
        *(int64_t*)((char*)(arg0) + 0x34) = 0;
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        *(int64_t*)((char*)(arg0) + 0x58) = 0;
        *(int64_t*)(arg0) = &vtable_Sexy_PopAnim;
        *(int64_t*)((arg0 + 0x48)) = 0;
        sub_14cd32c((arg0 + 124));
        sub_14cd340((arg0 + 124));
        sub_153bb8c((arg0 + 160));
        *(int32_t*)((char*)(arg0) + 0x18) = ((int32_t)(((int32_t)(arg1))));
        *(int64_t*)((char*)(arg0) + 0x20) = arg2;
        *(uint8_t*)((char*)(arg0) + 0xb0) = 0;
        sub_153bc90(&local_8, 1);
        *(__int128*)((arg0 + 160)) = *(__int128*)(&local_8);
        *(int32_t*)((char*)(arg0) + 0x30) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb2) = 0;
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        auto call_0_8 = sub_15409d8(arg0);
        *(uint8_t*)((char*)(arg0) + 0xb3) = 0;
        *(int64_t*)((char*)(arg0) + 0x70) = 0;
        *(int32_t*)((char*)(arg0) + 0x78) = 0;
        *(float*)((char*)(arg0) + 0x28) = 1.0f;
        *(float*)((char*)(arg0) + 0x2c) = 1.0f;
        *(uint8_t*)((char*)(arg0) + 0xb1) = 1;
        x0 = (int64_t)(call_0_8);
        return x0;
        // 0x154085c..0x15409d8: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x15409d8 (348 bytes, 87 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15409d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_8 = 0;
        auto call_0_1 = sub_153bc90(&local_8, 1);
        *(uint8_t*)((char*)(arg0) + 0xb2) = 0;
        *(int32_t*)((char*)(arg0) + 0x30) = 0;
        *(__int128*)((char*)(arg0) + 0xa0) = *(__int128*)(&local_8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x22 = 1;
        if (x20 != 0) {
            x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x80));
            if (((int32_t)(x8)) != 0) {
                *(int32_t*)((char*)(x20) + 0x80) = ((int32_t)((((int32_t)x8) - 1)));
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                x24 = (int64_t)(*(int64_t*)((char*)(x20) + 0x10));
                if (x24 != x23) {
                    x25 = 0;
                    x26 = (int64_t)((x23 - x24));
                    do {
                        x0 = (int64_t)(*(int64_t*)((char*)((x24 + x25)) - 0x20));
                        x27 = (int64_t)((x24 + x25));
                        if (x0 != 0) {
                            *(int64_t*)((char*)(x27) - 0x18) = x0;
                            operator_delete@plt(x0);
                        }
                        x0 = (int64_t)(*(int64_t*)((char*)(x27) - 0x38));
                        if (x0 != 0) {
                            *(int64_t*)((char*)((x24 + x25)) - 0x30) = x0;
                            operator_delete@plt(x0);
                        }
                        sub_5ac5a0(((x24 + x25) - 80), *(int64_t*)((char*)((x24 + x25)) - 0x48));
                        auto call_9_2 = sub_1547938(((x24 + x25) - 112));
                        x0 = (int64_t)(call_9_2);
                        x27 = (int64_t)((x24 + x25));
                        if ((((int32_t)(*(uint8_t*)((char*)(x27) - 0x88))) & 1) != 0) {
                            auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x27) - 0x78));
                            x0 = (int64_t)(call_10_1);
                        }
                        x25 = (int64_t)((x25 - 144));
                    } while (x26 != x25);
                    *(int64_t*)((char*)(x20) + 0x10) = x23;
                    x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                    if (x20 != 0) goto loc_1540acc;
                    goto loc_1540adc;
                }
                *(int64_t*)((char*)(x20) + 0x10) = x23;
                loc_1540acc:
                sub_1540da4(x20);
                auto call_15_2 = operator_delete@plt(x20);
                x0 = (int64_t)(call_15_2);
            }
        }
        loc_1540adc:
        *(int64_t*)((char*)(arg0) + 0x68) = 0;
        *(uint8_t*)((char*)(arg0) + 0xb1) = ((int32_t)x22);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x60));
        if (x20 != 0) {
            sub_15406e0(x20);
            auto call_17_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_17_2);
        }
        *(int64_t*)((char*)(arg0) + 0x60) = 0;
        return x0;
        // 0x15409d8..0x1540b34: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1540da4 (328 bytes, 82 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1540da4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (x20 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x70));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x78) = x0;
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x58));
            if (x0 != 0) {
                *(int64_t*)((char*)(x20) + 0x60) = x0;
                operator_delete@plt(x0);
            }
            sub_5ac5a0((x20 + 64), *(int64_t*)((char*)(x20) + 0x48));
            sub_1547938((x20 + 32));
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x20) + 0x18));
            }
            operator_delete@plt(x20);
        }
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x68))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) != 0) goto loc_1540e40;
            loc_1540e1c: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            if (x20 != 0) goto loc_1540e50;
            loc_1540e24: // loop header
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x20 != 0) goto loc_1540e98;
            goto loc_1540ed8;
        }
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x78));
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x50))) & 1) == 0) goto loc_1540e1c;
        loc_1540e40:
        operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x60));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x20 == 0) goto loc_1540e24;
        loc_1540e50:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x40));
        if (x8 != x20) {
            do {
                x21 = (int64_t)((x8 - 80));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x28));
                }
                x8 = (int64_t)(x21);
            } while (x20 != x8);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            goto loc_1540e88;
        }
        x0 = (int64_t)(x20);
        loc_1540e88:
        *(int64_t*)((char*)(arg0) + 0x40) = x20;
        operator_delete@plt(x0);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (x20 != 0) {
            loc_1540e98:
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                goto loc_1540ed0;
            }
            x0 = (int64_t)(x20);
            loc_1540ed0:
            *(int64_t*)((char*)(arg0) + 0x28) = x20;
            operator_delete@plt(x0);
        }
        loc_1540ed8:
        return sub_1547870((arg0 + 8));
        // 0x1540da4..0x1540eec: 82 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 31 basic blocks (0 unwind)
    }

    // helper @ 0x1540f74 (5224 bytes, 1306 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1540f74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        float s0 = 0.0f, s1 = 0.0f, s10 = 0.0f, s11 = 0.0f, s12 = 0.0f, s13 = 0.0f, s14 = 0.0f;
        double d11 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_110 = 0, local_114 = 0, local_116 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_28 = 0, local_44 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        local_e0 = 0;
        local_e8 = 0;
        local_d0 = 0;
        local_d8 = (int64_t)(((char*)(&local_d8) + 8));
        local_88 = (int64_t)(arg0);
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)((arg2 + 0x70)) + 0x10) - *(int64_t*)((arg2 + 0x70)))) >> 2) * 0x8e38e38e38e38e39);
        x21 = (int64_t)(((char*)(&local_d8) + 8));
        x22 = (int64_t)(((char*)(&local_c0) + 8));
        x23 = (int64_t)(*(int64_t*)((arg2 + 0x70)));
        x26 = (int64_t)((arg2 + 0x70));
        if ((uint64_t)(v0_1) <= (uint64_t)(511)) {
            auto call_1_1 = operator_new@plt(18432);
            x8 = (int64_t)((call_1_1 + (*(int64_t*)((char*)(arg2) + 0x78) - x23)));
            x9 = (int64_t)((call_1_1 + 18432));
            x10 = (int64_t)((call_1_1 + (*(int64_t*)((char*)(arg2) + 0x78) - x23)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x78));
            if ((x24 - x23) != 0) {
                do {
                    *(int64_t*)((x10 - 0x24)) = *(int64_t*)((x24 - 0x24));
                    *(int32_t*)((char*)((x10 - 0x24)) + 0x8) = ((int32_t)(*(int32_t*)((char*)((x24 - 0x24)) + 0x8)));
                    *(__int128*)((char*)((x10 - 0x24)) + 0xc) = *(__int128*)((char*)((x24 - 0x24)) + 0xc);
                    *(int64_t*)((char*)((x10 - 0x24)) + 0x1c) = *(int64_t*)((char*)((x24 - 0x24)) + 0x1c);
                    x10 = (int64_t)((x10 - 0x24));
                    x24 = (int64_t)((x24 - 0x24));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)(arg2));
            }
            *(int64_t*)((char*)(arg2) + 0x70) = x10;
            *(int64_t*)((char*)(arg2) + 0x78) = x8;
            *(int64_t*)((char*)(arg2) + 0x80) = x9;
            if (x23 != 0) {
                operator_delete@plt(x23);
            }
        }
        local_68 = (int64_t)((arg2 + 0x58));
        x24 = (int64_t)(*(int64_t*)((arg2 + 0x58)));
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)((arg2 + 0x58)) + 0x10) - x24)) >> 4)) <= (uint64_t)(63)) {
            auto call_7_1 = operator_new@plt(0x400);
            x23 = (int64_t)((call_7_1 + (*(int64_t*)((char*)(arg2) + 0x60) - x24)));
            x25 = (int64_t)(call_7_1);
            x26 = (int64_t)((call_7_1 + 1024));
            if ((*(int64_t*)((char*)(arg2) + 0x60) - x24) >= 1) {
                memcpy@plt(x25, x24);
            }
            *(int64_t*)((char*)(arg2) + 0x58) = x25;
            *(int64_t*)((char*)(arg2) + 0x60) = x23;
            *(int64_t*)((char*)(arg2) + 0x68) = x26;
            if (x24 != 0) {
                operator_delete@plt(x24);
            }
        }
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_88) + 0x68)) + 0x84));
        x23 = (int64_t)(*(int64_t*)((char*)(local_88) + 0x68));
        if (((int32_t)(x8)) >= 6) {
            sub_153ee08(arg1, /* sret_x8= */ &local_110);
            x24 = (int64_t)((arg2 + 0x8));
            if ((((int32_t)(*(uint8_t*)(x24))) & 1) == 0) {
                *(uint16_t*)(x24) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x18)) = 0;
                *(int64_t*)((char*)(arg2) + 0x10) = 0;
            }
            sub_5c4644(x24, 0);
            *(int64_t*)((char*)(x24) + 0x10) = local_120;
            *(__int128*)(x24) = *(__int128*)(&local_110);
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_88) + 0x68)) + 0x84));
            x23 = (int64_t)(*(int64_t*)((char*)(local_88) + 0x68));
        }
        if (((int32_t)x8) >= 4) {
            sub_153ee08(arg1, /* sret_x8= */ &local_110);
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x28));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x23) + 0x30))) goto loc_15411a0;
            *(int64_t*)((char*)(x8) + 0x10) = local_120;
            *(__int128*)(x8) = *(__int128*)(&local_110);
            local_118 = 0;
            local_120 = 0;
            local_110 = 0;
            *(int64_t*)((char*)(x23) + 0x28) = (*(int64_t*)((char*)(x23) + 0x28) + 24);
            goto loc_15411bc;
        }
        *(int64_t*)(arg2) = 0;
        s0 = (float)(simd_scvtf(*(float*)((char*)(local_88) + 0x30))); // 0x1541198
        loc_15411fc:
        *(float*)((char*)(arg2) + 0x88) = s0;
        auto call_26_1 = sub_153de38(arg1);
        x23 = (int64_t)(((int16_t)(((int32_t)(call_26_1)))));
        if (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_88) + 0x68)) + 0x84))) >= 5) {
            auto call_27_1 = sub_153de38(arg1);
            *(int32_t*)((char*)(arg2) + 0x38) = ((int32_t)(((int16_t)(((int32_t)(call_27_1))))));
            auto call_27_2 = sub_153de38(arg1);
            x8 = (int64_t)(*(int32_t*)((char*)(arg2) + 0x38));
            x9 = (int64_t)((((int32_t)x23) - 1));
            x10 = (int64_t)(((int16_t)(((int32_t)(call_27_2)))));
        } else {
            *(int32_t*)((char*)(arg2) + 0x38) = 0;
            x8 = 0;
            x9 = (int64_t)((((int32_t)x23) - 1));
            x10 = (int64_t)(((int32_t)((((int32_t)x23) - 1))));
        }
        auto v29_1 = ((((int32_t)x9) < ((int32_t)((((int32_t)x8) + ((int32_t)x10))))) ? ((int32_t)x9) : ((int32_t)((((int32_t)x8) + ((int32_t)x10)))));
        *(int32_t*)((char*)(arg2) + 0x3c) = ((int32_t)((((int32_t)(v29_1)) - ((int32_t)x8))));
        sub_15423dc((arg2 + 32), ((int32_t)(x23)));
        x24 = (int64_t)((arg2 + 32));
        if (((int32_t)x23) >= 1) {
            local_28 = (int64_t)(((int32_t)(x23)));
            local_60 = 0;
            *(__int128*)(&local_70) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
            local_58 = (int64_t)(((char*)(&local_110) + 12));
            s10 = (float)(20.0f);
            s11 = (float)(0.0f);
            s12 = (float)(1000.0f);
            s13 = (float)(0.000015258789f);
            s14 = (float)(0.0f);
            do {
                local_48 = (int64_t)(*(int64_t*)(x24));
                auto call_31_1 = sub_153dd38(arg1);
                x26 = (int64_t)(((int32_t)(call_31_1)));
                if (((x26) & 1) != 0) {
                    auto call_32_1 = sub_153dd38(arg1);
                    x23 = (int64_t)((((int32_t)(call_32_1)) & 255));
                    if (((int32_t)(x23)) != 255) {
                        if (((int32_t)x23) >= 1) goto loc_1541324;
                        goto loc_15414b4;
                    }
                    auto call_35_1 = sub_153de38(arg1);
                    x23 = (int64_t)(((int16_t)(((int32_t)(call_35_1)))));
                    if (((int32_t)(x23)) >= 1) {
                        loc_1541324:
                        x24 = 0;
                        do {
                            auto call_37_1 = sub_153de38(arg1);
                            x27 = (int64_t)(((int16_t)(((int32_t)(call_37_1)))));
                            if (((int32_t)(x27)) >= 2047) {
                                auto call_38_1 = sub_153df2c(arg1);
                                x27 = (int64_t)(((int32_t)(call_38_1)));
                            }
                            x0 = (int64_t)(local_c8);
                            if (x0 != 0) {
                                x8 = (int64_t)(x0);
                                x28 = (int64_t)(x22);
                                do {
                                    int64_t prev_x8_41 = x8;
                                    x8 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) < ((int32_t)x27)) ? (x8 + 8) : x8)));
                                    x28 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x8_41) + 0x1c))) < ((int32_t)x27)) ? x28 : prev_x8_41));
                                } while (x8 != 0);
                                if (x28 != x22) {
                                    if (((int32_t)x27) >= ((int32_t)(*(int32_t*)((char*)(x28) + 0x1c)))) {
                                        x9 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                                        if (x9 != 0) {
                                            do {
                                                x8 = (int64_t)(x9);
                                                x9 = (int64_t)(*(int64_t*)(x9));
                                            } while (*(int64_t*)(x8) != 0);
                                            goto loc_15413cc;
                                        }
                                        x8 = (int64_t)(*(int64_t*)((x28 + 0x10)));
                                        x9 = (int64_t)((x28 + 0x10));
                                        if (*(int64_t*)(x8) != x28) {
                                            do {
                                                bool cond_48 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                                                x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                                                x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                                            } while (cond_48);
                                        }
                                        loc_15413cc:
                                        if (local_c0 == x28) {
                                            local_c0 = (int64_t)(x8);
                                        }
                                        local_d0 = (int64_t)((local_d0 - 1));
                                        sub_6ab0c0(x0, x28);
                                        operator_delete@plt(x28);
                                    }
                                }
                            }
                            x0 = (int64_t)(local_e0);
                            if (x0 != 0) {
                                x8 = (int64_t)(x0);
                                x28 = (int64_t)(x21);
                                do {
                                    int64_t prev_x8_54 = x8;
                                    x8 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) < ((int32_t)x27)) ? (x8 + 8) : x8)));
                                    x28 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x8_54) + 0x1c))) < ((int32_t)x27)) ? x28 : prev_x8_54));
                                } while (x8 != 0);
                                if (x28 != x21) {
                                    if (((int32_t)x27) >= ((int32_t)(*(int32_t*)((char*)(x28) + 0x1c)))) {
                                        x9 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                                        if (x9 != 0) {
                                            do {
                                                x8 = (int64_t)(x9);
                                                x9 = (int64_t)(*(int64_t*)(x9));
                                            } while (*(int64_t*)(x8) != 0);
                                            goto loc_154147c;
                                        }
                                        x8 = (int64_t)(*(int64_t*)((x28 + 0x10)));
                                        x9 = (int64_t)((x28 + 0x10));
                                        if (*(int64_t*)(x8) != x28) {
                                            loc_1541464: // loop header
                                            bool cond_61 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                                            x8 = (int64_t)(*(int64_t*)((*(int64_t*)(x9) + 0x10)));
                                            x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                                            if (cond_61) goto loc_1541464;
                                        }
                                        loc_154147c:
                                        if (local_d8 == x28) {
                                            local_d8 = (int64_t)(x8);
                                        }
                                        local_e8 = (int64_t)((local_e8 - 1));
                                        sub_6ab0c0(x0, x28);
                                        operator_delete@plt(x28);
                                    }
                                }
                            }
                            x24 = (int64_t)((((int32_t)x24) + 1));
                        } while (((int32_t)(x24)) < ((int32_t)x23));
                    }
                }
                loc_15414b4:
                local_a8 = 0;
                local_b0 = 0;
                local_b8 = 0;
                x28 = (int64_t)((((int32_t)x26) & 255));
                if ((((int32_t)(x28)) & (1ULL << 1)) != 0) {
                    auto call_67_1 = sub_153dd38(arg1);
                    x23 = (int64_t)((((int32_t)(call_67_1)) & 255));
                    if (((int32_t)(x23)) != 255) {
                        if (((int32_t)x23) >= 1) goto loc_15414f8;
                        goto loc_15417e0;
                    }
                    auto call_70_1 = sub_153de38(arg1);
                    x23 = (int64_t)(((int16_t)(((int32_t)(call_70_1)))));
                    if (((int32_t)(x23)) >= 1) {
                        loc_15414f8:
                        x26 = 0;
                        loc_15414fc: // loop header
                        *(int64_t*)((char*)(&local_110) + 0x1c) = 0x3f800000;
                        *(__int128*)((char*)(&local_110) + 0xc) = *(__int128*)(&local_70);
                        auto call_72_1 = sub_153de38(arg1, /* sret_x8= */ &local_110);
                        local_110 = (int64_t)(((int32_t)((((int32_t)(((int32_t)(call_72_1)))) & 0x7ff))));
                        x25 = (int64_t)(((int32_t)(call_72_1)));
                        if (((int32_t)((((int32_t)(x25)) & 0x7ff))) == 2047) {
                            auto call_73_1 = sub_153df2c(arg1);
                            local_110 = (int64_t)(((int32_t)(call_73_1)));
                        }
                        local_116 = (int64_t)(((int32_t)((((uint32_t)(((int32_t)x25)) >> 15) & 0x1))));
                        auto call_74_1 = sub_153dd38(arg1);
                        local_114 = (int64_t)(((int32_t)((((int32_t)(call_74_1)) & 255))));
                        x24 = (int64_t)((((int32_t)x25) & 0xffff));
                        if (((int32_t)((((int32_t)(call_74_1)) & 255))) == 255) {
                            auto call_75_1 = sub_153de38(arg1);
                            local_114 = (int64_t)(((int32_t)(call_75_1)));
                        }
                        local_118 = -1;
                        if ((((int32_t)x24) & (1ULL << 13)) != 0) {
                            sub_153de38(arg1);
                        }
                        if ((((int32_t)x24) & (1ULL << 12)) == 0) {
                            x25 = 0;
                            if ((((int32_t)x24) & (1ULL << 11)) != 0) goto loc_1541624;
                            goto loc_154162c;
                        }
                        sub_153ee08(arg1, /* sret_x8= */ &local_f0);
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(local_88) + 0x68)) + 0x28));
                        x25 = (int64_t)(*(int64_t*)((char*)(local_88) + 0x68));
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x25) + 0x30))) {
                            *(int64_t*)((char*)(x8) + 0x10) = local_100;
                            *(__int128*)(x8) = *(__int128*)(&local_f0);
                            local_f8 = 0;
                            local_100 = 0;
                            local_f0 = 0;
                            *(int64_t*)((char*)(x25) + 0x28) = (*(int64_t*)((char*)(x25) + 0x28) + 24);
                        } else {
                            sub_5b102c((x25 + 32), &local_f0);
                            if (((local_f0) & 1) != 0) {
                                operator_delete@plt(local_100);
                            }
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(local_88) + 0x68)) + 0x28));
                        x9 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(local_88) + 0x68)) + 0x28) - 0x18));
                        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
                            x25 = (int64_t)((x9 + 1));
                            if ((((int32_t)x24) & (1ULL << 11)) != 0) goto loc_1541624;
                            goto loc_154162c;
                        }
                        x25 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
                        if ((((int32_t)x24) & (1ULL << 11)) != 0) {
                            loc_1541624:
                            sub_153df2c(arg1);
                        }
                        loc_154162c:
                        x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x58));
                        x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x60) - *(int64_t*)((char*)(arg2) + 0x58))) >> 4));
                        x24 = (int64_t)(local_110);
                        if (((int32_t)(x24)) >= ((int32_t)(((int64_t)((*(int64_t*)((char*)(arg2) + 0x60) - x8)) >> 4)))) {
                            x10 = (int64_t)((((int32_t)(x24)) + 1));
                            if ((uint64_t)(x9) < (uint64_t)(x10)) {
                                sub_1547e34(local_68, (x10 - x9));
                                x8 = (int64_t)(*(int64_t*)(local_68));
                                x24 = (int64_t)(local_110);
                            } else {
                                if ((nzcv & 6u) == 2u) {
                                    *(int64_t*)((char*)(arg2) + 0x60) = (x8 + (x10 << 4));
                                }
                            }
                        }
                        *(int64_t*)((char*)(x8) + (((int64_t)((uint64_t)(x24) << 32)) >> 28)) = x25;
                        if (((int32_t)(local_116)) != 0) {
                            *(int64_t*)((char*)((x8 + (((int32_t)(x24)) << 4))) + 0x8) = (*(int64_t*)((char*)(*(int64_t*)((char*)(local_88) + 0x68)) + 0x8) + (local_114 * 144));
                        }
                        local_a0 = (int64_t)(((int32_t)(local_118)));
                        local_98 = (int64_t)(local_110);
                        *(__int128*)(&local_f0) = *(__int128*)(local_58);
                        local_100 = (int64_t)(*(int64_t*)((char*)(local_58) + 0x10));
                        if (x27 != 0) {
                            x25 = (int64_t)(x21);
                            loc_15416f0: // loop header
                            x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x1c));
                            if (((int32_t)x24) < ((int32_t)(x8))) {
                                x8 = (int64_t)(*(int64_t*)(x27));
                                if (x8 != 0) goto loc_15416e8;
                                goto loc_15417a0;
                            }
                            if (((int32_t)x8) >= ((int32_t)x24)) goto loc_154172c;
                            x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
                            x25 = (int64_t)((x27 + 0x8));
                            if (x8 == 0) goto loc_154172c;
                            x27 = (int64_t)(x8);
                            goto loc_15416f0;
                        }
                        x25 = (int64_t)(x21);
                        x27 = (int64_t)(x21);
                        loc_154172c:
                        if (*(int64_t*)(x25) == 0) {
                            loc_1541734: // loop header
                            auto call_108_1 = operator_new@plt(72);
                            *(int32_t*)((char*)(call_108_1) + 0x1c) = ((int32_t)x24);
                            *(int64_t*)(call_108_1) = 0;
                            *(int64_t*)((char*)(call_108_1) + 0x8) = 0;
                            *(int64_t*)((char*)(call_108_1) + 0x10) = x27;
                            *(int32_t*)((char*)(call_108_1) + 0x28) = ((int32_t)(local_a0));
                            *(int64_t*)((char*)(call_108_1) + 0x20) = local_98;
                            *(int64_t*)((char*)(call_108_1) + 0x3c) = local_100;
                            *(__int128*)((char*)(call_108_1) + 0x2c) = *(__int128*)(&local_f0);
                            *(int64_t*)(x25) = call_108_1;
                            x8 = (int64_t)(call_108_1);
                            x9 = (int64_t)(*(int64_t*)(local_d8));
                            if (x9 != 0) {
                                local_d8 = (int64_t)(x9);
                                x8 = (int64_t)(*(int64_t*)(x25));
                            }
                            sub_5ad004(local_e0, x8);
                            local_e8 = (int64_t)((local_e8 + 1));
                        }
                        loc_15417ac:
                        x8 = (int64_t)(local_b0);
                        if (x8 != local_b8) {
                            *(int32_t*)(x8) = ((int32_t)(local_110));
                            local_b0 = (int64_t)((x8 + 0x4));
                        } else {
                            sub_5ff174(&local_a8, &local_110);
                        }
                        x26 = (int64_t)((((int32_t)x26) + 1));
                        if (((int32_t)(x26)) < ((int32_t)x23)) goto loc_15414fc;
                    }
                }
                loc_15417e0:
                local_44 = (int64_t)(((int32_t)x28));
                if ((((int32_t)x28) & (1ULL << 2)) != 0) {
                    auto call_117_1 = sub_153dd38(arg1);
                    x28 = (int64_t)((((int32_t)(call_117_1)) & 255));
                    if (((int32_t)(x28)) != 255) {
                        if (((int32_t)x28) >= 1) goto loc_154181c;
                        goto loc_1541bb4;
                    }
                    auto call_120_1 = sub_153de38(arg1);
                    x28 = (int64_t)(((int16_t)(((int32_t)(call_120_1)))));
                    if (((int32_t)(x28)) >= 1) {
                        loc_154181c:
                        x23 = 0;
                        loc_1541820: // loop header
                        auto call_122_1 = sub_153de38(arg1);
                        x25 = (int64_t)(((int32_t)(call_122_1)));
                        x26 = (int64_t)((((int32_t)(((int32_t)(call_122_1)))) & 0x3ff));
                        if (((int32_t)((((int32_t)(x25)) & 0x3ff))) == 1023) {
                            auto call_123_1 = sub_153df2c(arg1);
                            x26 = (int64_t)(((int32_t)(call_123_1)));
                        }
                        x8 = (int64_t)(local_e0);
                        if (x8 != 0) {
                            x24 = (int64_t)((((int32_t)x25) & 0xffff));
                            x27 = (int64_t)(x21);
                            loc_1541854: // loop header
                            int64_t prev_x8_126 = x8;
                            x8 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x8) + 0x1c))) < ((int32_t)x26)) ? (x8 + 8) : x8)));
                            x27 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x8_126) + 0x1c))) < ((int32_t)x26)) ? x27 : prev_x8_126));
                            if (x8 != 0) goto loc_1541854;
                            if (x27 != x21) {
                                if (((int32_t)x26) >= ((int32_t)(*(int32_t*)((char*)(x27) + 0x1c)))) {
                                    *(int64_t*)((char*)(x27) + 0x3c) = 0x3f800000;
                                    *(__int128*)((char*)(x27) + 0x2c) = *(__int128*)(&local_70);
                                    if ((((int32_t)x24) & (1ULL << 12)) == 0) {
                                        if ((((int32_t)x24) & (1ULL << 14)) == 0) goto loc_154193c;
                                        auto call_131_1 = sub_153de38(arg1);
                                        auto call_131_2 = sinf@plt((((float)((int32_t)(((int32_t)(((int16_t)(((int32_t)(call_131_1))))))))) / s12));
                                        auto call_131_3 = cosf@plt((((float)((int32_t)(((int32_t)(((int16_t)(((int32_t)(call_131_1))))))))) / s12));
                                        s1 = (float)(((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(local_88) + 0x68)) + 0x84))) == 2) ? (-call_131_2) : call_131_2)); // 0x15418d8
                                        *(float*)((char*)(x27) + 0x2c) = call_131_3;
                                        *(float*)((char*)(x27) + 0x30) = (-s1);
                                        *(float*)((char*)(x27) + 0x38) = s1;
                                        s0 = (float)(call_131_3);
                                        goto loc_1541938;
                                    }
                                    auto call_132_1 = sub_153df2c(arg1);
                                    *(float*)((char*)(x27) + 0x2c) = (((float)((int32_t)(((int32_t)(call_132_1))))) * s13);
                                    auto call_132_2 = sub_153df2c(arg1);
                                    *(float*)((char*)(x27) + 0x30) = (((float)((int32_t)(((int32_t)(call_132_2))))) * s13);
                                    auto call_132_3 = sub_153df2c(arg1);
                                    *(float*)((char*)(x27) + 0x38) = (((float)((int32_t)(((int32_t)(call_132_3))))) * s13);
                                    auto call_132_4 = sub_153df2c(arg1);
                                    s0 = (float)((((float)((int32_t)(((int32_t)(call_132_4))))) * s13));
                                    loc_1541938:
                                    *(float*)((char*)(x27) + 0x3c) = s0;
                                    loc_154193c:
                                    if ((((int32_t)x24) & (1ULL << 11)) == 0) {
                                        auto call_135_1 = sub_153de38(arg1);
                                        auto call_135_2 = sub_153de38(arg1);
                                        x0 = (int64_t)(((int16_t)(((int32_t)(call_135_2)))));
                                        s0 = (float)(((float)((int32_t)(((int32_t)(((int16_t)(((int32_t)(((int32_t)(call_135_1))))))))))));
                                    } else {
                                        auto call_136_1 = sub_153df2c(arg1);
                                        auto call_136_2 = sub_153df2c(arg1);
                                        x0 = (int64_t)(call_136_2);
                                        s0 = (float)(((float)((int32_t)(((int32_t)(((int32_t)(call_136_1))))))));
                                    }
                                    double fv137_1 = simd_pack_f32x2((*(float*)((char*)(x27) + 0x38) * s11), (*(float*)((char*)(x27) + 0x3c) * simd_lane_f32(d11, 1)));
                                    double fv137_2 = simd_pack_f32x2((*(float*)((char*)(x27) + 0x2c) * s11), (*(float*)((char*)(x27) + 0x30) * simd_lane_f32(d11, 1)));
                                    float vl137_3_x = (*(float*)((char*)(x27) + 0x2c) + (*(float*)((char*)(x27) + 0x38) * s11));
                                    float vl137_4_y = (*(float*)((char*)(x27) + 0x30) + (*(float*)((char*)(x27) + 0x3c) * simd_lane_f32(d11, 1)));
                                    float vl137_5_x = ((*(float*)((char*)(x27) + 0x2c) * s11) + *(float*)((char*)(x27) + 0x38));
                                    float vl137_6_y = ((*(float*)((char*)(x27) + 0x30) * simd_lane_f32(d11, 1)) + *(float*)((char*)(x27) + 0x3c));
                                    float fv137_7 = ((((float)((int32_t)x0)) / s10) + ((*(float*)((char*)(x27) + 0x34) * s14) + *(float*)((char*)(x27) + 0x40)));
                                    *(float*)((char*)(x27) + 0x2c) = vl137_3_x;
                                    *(float*)((char*)(x27) + 0x30) = vl137_4_y;
                                    *(float*)((char*)(x27) + 0x38) = vl137_5_x;
                                    *(float*)((char*)(x27) + 0x3c) = vl137_6_y;
                                    *(float*)((char*)(x27) + 0x34) = ((s0 / s10) + (*(float*)((char*)(x27) + 0x34) + (*(float*)((char*)(x27) + 0x40) * s14)));
                                    *(float*)((char*)(x27) + 0x40) = fv137_7;
                                    if ((((int32_t)x24) & (1ULL << 13)) != 0) {
                                        auto call_138_1 = sub_153dd38(arg1);
                                        *(uint8_t*)((char*)(x27) + 0x28) = ((int32_t)(call_138_1));
                                        auto call_138_2 = sub_153dd38(arg1);
                                        *(uint8_t*)((char*)(x27) + 0x29) = ((int32_t)(call_138_2));
                                        auto call_138_3 = sub_153dd38(arg1);
                                        *(uint8_t*)((char*)(x27) + 0x2a) = ((int32_t)(call_138_3));
                                        auto call_138_4 = sub_153dd38(arg1);
                                        *(uint8_t*)((char*)(x27) + 0x2b) = ((int32_t)(call_138_4));
                                    }
                                    if ((((int32_t)x24) & (1ULL << 10)) != 0) {
                                        sub_153de38(arg1);
                                    }
                                    if (x24 != 0) {
                                        x8 = (int64_t)(x22);
                                        x9 = (int64_t)(x24);
                                        x27 = (int64_t)((x27 + 32));
                                        loc_1541a24: // loop header
                                        x8 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) < ((int32_t)x26)) ? x8 : x9));
                                        x9 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) < ((int32_t)x26)) ? (x9 + 8) : x9)));
                                        if (x9 != 0) goto loc_1541a24;
                                        if (x8 != x22) {
                                            if (((int32_t)x26) >= ((int32_t)(*(int32_t*)((char*)(x8) + 0x1c)))) {
                                                auto v146_1 = (((int64_t)((*(int64_t*)((char*)(arg2) + 0x78) - *(int64_t*)((char*)(arg2) + 0x70))) >> 2) * 0x8e38e38e38e38e39);
                                                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x70));
                                                x9 = (int64_t)(((int64_t)(((v146_1 << 32) + 0x100000000)) >> 32));
                                                x11 = (int64_t)((v146_1 << 32));
                                                x12 = (int64_t)(v146_1);
                                                if ((uint64_t)((x9 - x12)) > (uint64_t)(0)) {
                                                    local_10 = (int64_t)(x11);
                                                    sub_1547fac(local_80);
                                                    x8 = (int64_t)(*(int64_t*)(local_80));
                                                    x11 = (int64_t)(local_10);
                                                } else {
                                                    if ((nzcv & 2u) != 0u) goto loc_1541ac4;
                                                    *(int64_t*)((char*)(arg2) + 0x78) = (x8 + (x9 * 36));
                                                }
                                                loc_1541ac4:
                                                *(int32_t*)((char*)((x8 + (((int64_t)(x11) >> 32) * 36))) + 0x20) = ((int32_t)(*(int32_t*)((char*)(x27) + 0x20)));
                                                *(__int128*)((char*)((x8 + (((int64_t)(x11) >> 32) * 36))) + 0x10) = *(__int128*)((char*)(x27) + 0x10);
                                                *(__int128*)((x8 + (((int64_t)(x11) >> 32) * 36))) = *(__int128*)(x27);
                                                if (x24 != 0) {
                                                    x25 = (int64_t)(x22);
                                                    loc_1541afc: // loop header
                                                    x8 = (int64_t)(*(int32_t*)((char*)(x24) + 0x1c));
                                                    if (((int32_t)x26) >= ((int32_t)(x8))) goto loc_1541b14;
                                                    x8 = (int64_t)(*(int64_t*)(x24));
                                                    if (x8 != 0) goto loc_1541af4;
                                                    goto loc_1541b44;
                                                }
                                                x24 = (int64_t)(x22);
                                                x25 = (int64_t)(x22);
                                                x27 = (int64_t)(*(int64_t*)(x22));
                                                if (*(int64_t*)(x24) == 0) {
                                                    loc_1541b50:
                                                    local_10 = (int64_t)(x12);
                                                    auto call_163_1 = operator_new@plt(40);
                                                    *(int32_t*)((char*)(call_163_1) + 0x1c) = ((int32_t)x26);
                                                    *(int32_t*)((char*)(call_163_1) + 0x20) = 0;
                                                    *(int64_t*)(call_163_1) = 0;
                                                    *(int64_t*)((char*)(call_163_1) + 0x8) = 0;
                                                    *(int64_t*)((char*)(call_163_1) + 0x10) = x24;
                                                    *(int64_t*)(x25) = call_163_1;
                                                    x8 = (int64_t)(*(int64_t*)(local_c0));
                                                    x27 = (int64_t)(call_163_1);
                                                    if (x8 == 0) goto loc_1541b88;
                                                    local_c0 = (int64_t)(x8);
                                                    loc_1541b8c:
                                                    sub_5ad004(local_c8);
                                                    local_d0 = (int64_t)((local_d0 + 1));
                                                    x12 = (int64_t)(local_10);
                                                }
                                                loc_1541ba4:
                                                *(int32_t*)((char*)(x27) + 0x20) = ((int32_t)x12);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        x23 = (int64_t)((((int32_t)x23) + 1));
                        if (((int32_t)(x23)) < ((int32_t)x28)) goto loc_1541820;
                    }
                }
                loc_1541bb4:
                x8 = (int64_t)(local_a8);
                x28 = (int64_t)(local_44);
                if (local_b0 != x8) {
                    x23 = 0;
                    loc_1541bc8: // loop header
                    x9 = (int64_t)(local_e0);
                    if (x9 != 0) {
                        x8 = (int64_t)(*(int32_t*)((char*)(x8) + (x23 << 2)));
                        x25 = (int64_t)(x21);
                        loc_1541bd8: // loop header
                        int64_t prev_x9_173 = x9;
                        x9 = (int64_t)(*(int64_t*)(((((int32_t)(*(int32_t*)((char*)(x9) + 0x1c))) < ((int32_t)x8)) ? (x9 + 8) : x9)));
                        x25 = (int64_t)(((((int32_t)(*(int32_t*)((char*)(prev_x9_173) + 0x1c))) < ((int32_t)x8)) ? x25 : prev_x9_173));
                        if (x9 != 0) goto loc_1541bd8;
                        if (x25 != x21) {
                            if (((int32_t)x8) >= ((int32_t)(*(int32_t*)((char*)(x25) + 0x1c)))) {
                                auto v176_1 = (((int64_t)((*(int64_t*)((char*)(arg2) + 0x78) - *(int64_t*)((char*)(arg2) + 0x70))) >> 2) * 0x8e38e38e38e38e39);
                                x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x70));
                                x9 = (int64_t)(((int64_t)(((v176_1 << 32) + 0x100000000)) >> 32));
                                x24 = (int64_t)((v176_1 << 32));
                                if ((uint64_t)((x9 - v176_1)) > (uint64_t)(0)) {
                                    sub_1547fac(x26);
                                    x8 = (int64_t)(*(int64_t*)(x26));
                                } else {
                                    if ((nzcv & 2u) == 0u) {
                                        *(int64_t*)((char*)(arg2) + 0x78) = (x8 + (x9 * 36));
                                    }
                                }
                                *(int32_t*)((char*)((x8 + (((int64_t)(x24) >> 32) * 36))) + 0x20) = ((int32_t)(*(int32_t*)((char*)((x25 + 32)) + 0x20)));
                                *(__int128*)((char*)((x8 + (((int64_t)(x24) >> 32) * 36))) + 0x10) = *(__int128*)((char*)((x25 + 32)) + 0x10);
                                *(__int128*)((x8 + (((int64_t)(x24) >> 32) * 36))) = *(__int128*)((x25 + 32));
                                x25 = (int64_t)(*(int32_t*)((x25 + 32)));
                                if (x27 != 0) {
                                    x26 = (int64_t)(x22);
                                    loc_1541ca8: // loop header
                                    x8 = (int64_t)(*(int32_t*)((char*)(x27) + 0x1c));
                                    if (((int32_t)x25) < ((int32_t)(x8))) {
                                        x8 = (int64_t)(*(int64_t*)(x27));
                                        if (x8 != 0) goto loc_1541ca0;
                                        goto loc_1541d3c;
                                    }
                                    if (((int32_t)x8) >= ((int32_t)x25)) goto loc_1541ce4;
                                    x8 = (int64_t)(*(int64_t*)((x27 + 0x8)));
                                    x26 = (int64_t)((x27 + 0x8));
                                    if (x8 == 0) goto loc_1541ce4;
                                    x27 = (int64_t)(x8);
                                    goto loc_1541ca8;
                                }
                                x26 = (int64_t)(x22);
                                x27 = (int64_t)(x22);
                                loc_1541ce4:
                                if (*(int64_t*)(x26) == 0) {
                                    loc_1541cec: // loop header
                                    auto call_191_1 = operator_new@plt(40);
                                    *(int64_t*)(call_191_1) = 0;
                                    *(int64_t*)((char*)(call_191_1) + 0x8) = 0;
                                    *(int64_t*)((char*)(call_191_1) + 0x10) = x27;
                                    *(int64_t*)((char*)(call_191_1) + 0x1c) = (x24 | x25);
                                    *(int64_t*)(x26) = call_191_1;
                                    x8 = (int64_t)(call_191_1);
                                    x9 = (int64_t)(*(int64_t*)(local_c0));
                                    if (x9 != 0) {
                                        local_c0 = (int64_t)(x9);
                                        x8 = (int64_t)(*(int64_t*)(x26));
                                    }
                                    sub_5ad004(local_c8, x8);
                                    local_d0 = (int64_t)((local_d0 + 1));
                                }
                            }
                        }
                    }
                    loc_1541d48:
                    x8 = (int64_t)(local_a8);
                    x23 = (int64_t)((x23 + 1));
                    if ((uint64_t)(((int64_t)((local_b0 - x8)) >> 2)) > (uint64_t)(x23)) goto loc_1541bc8;
                }
                if ((((int32_t)x28) & (1ULL << 3)) != 0) {
                    sub_153ee08(arg1, /* sret_x8= */ &local_110);
                    sub_14cf18c(&local_110, /* sret_x8= */ &local_f0);
                    if (((local_110) & 1) != 0) {
                        operator_delete@plt(local_120);
                    }
                    local_110 = 0;
                    local_118 = 0;
                    local_120 = 0;
                    if (((local_f0) & 1) == 0) {
                        local_120 = (int64_t)(local_100);
                        *(__int128*)(&local_110) = *(__int128*)(&local_f0);
                    } else {
                        x26 = (int64_t)(local_f8);
                        if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_1542290;
                        x25 = (int64_t)(local_100);
                        if ((uint64_t)(x26) < (uint64_t)(23)) {
                            local_110 = (int64_t)(((int32_t)((x26 << 1))));
                            if (x26 != 0) goto loc_1541e04;
                            goto loc_1541e14;
                        }
                        auto call_205_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
                        local_118 = (int64_t)(x26);
                        local_120 = (int64_t)(call_205_1);
                        local_110 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
                        x27 = (int64_t)(call_205_1);
                        x28 = (int64_t)(local_44);
                        loc_1541e04:
                        memcpy@plt(x27, x25, x26);
                        loc_1541e14:
                        *(uint8_t*)((char*)(x27) + x26) = 0;
                    }
                    local_128 = (int64_t)(((int32_t)(local_60)));
                    auto call_208_1 = sub_5ad2bc(x23, &local_98, &local_110);
                    x27 = (int64_t)(call_208_1);
                    if (*(int64_t*)(x27) == 0) {
                        auto call_209_1 = operator_new@plt(64);
                        *(int64_t*)((call_209_1 + 0x20)) = 0;
                        *(int64_t*)((char*)((call_209_1 + 0x20)) + 0x8) = 0;
                        *(int64_t*)((char*)((call_209_1 + 0x20)) + 0x10) = 0;
                        x0 = (int64_t)((call_209_1 + 0x20));
                        x26 = (int64_t)(call_209_1);
                        if (((local_110) & 1) == 0) {
                            *(int64_t*)((char*)(x0) + 0x10) = local_120;
                            *(__int128*)(x0) = *(__int128*)(&local_110);
                        } else {
                            x28 = (int64_t)(local_118);
                            if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_154228c;
                            x1 = (int64_t)(local_120);
                            if ((uint64_t)(x28) < (uint64_t)(23)) {
                                *(uint8_t*)((char*)(x26) + 0x20) = ((int32_t)((x28 << 1)));
                                x25 = (int64_t)((x26 + 33));
                                if (x28 != 0) goto loc_1541ec4;
                                goto loc_1541ed0;
                            }
                            local_10 = (int64_t)(x1);
                            auto call_215_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
                            *(int64_t*)((char*)(x26) + 0x28) = x28;
                            *(int64_t*)((char*)(x26) + 0x30) = call_215_1;
                            *(int64_t*)((char*)(x26) + 0x20) = (((x28 + 16) & 0xfffffffffffffff0) | 1);
                            x1 = (int64_t)(local_10);
                            x24 = (int64_t)(((x28 + 16) & 0xfffffffffffffff0));
                            x25 = (int64_t)(call_215_1);
                            loc_1541ec4:
                            memcpy@plt(x25, x1, x28);
                            loc_1541ed0:
                            *(uint8_t*)((char*)(x25) + x28) = 0;
                            x28 = (int64_t)(local_44);
                        }
                        *(int64_t*)(x26) = 0;
                        *(int64_t*)((char*)(x26) + 0x8) = 0;
                        *(int32_t*)((char*)(x26) + 0x38) = ((int32_t)(local_128));
                        *(int64_t*)((char*)(x26) + 0x10) = local_98;
                        *(int64_t*)(x27) = x26;
                        x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x23)));
                        if (x8 != 0) {
                            *(int64_t*)(x23) = x8;
                            x26 = (int64_t)(*(int64_t*)(x27));
                        }
                        sub_5ad004(*(int64_t*)((char*)(arg2) + 0x48), x26);
                        *(int64_t*)((char*)(arg2) + 0x50) = (*(int64_t*)((char*)(arg2) + 0x50) + 1);
                    }
                    if (((local_110) & 1) != 0) {
                        operator_delete@plt(local_120);
                    }
                    if (((local_f0) & 1) != 0) {
                        operator_delete@plt(local_100);
                    }
                }
                if ((((int32_t)x28) & (1ULL << 4)) != 0) {
                    *(uint8_t*)((char*)((local_48 + (local_60 * 56))) + 0x18) = 1;
                }
                if ((((int32_t)x28) & (1ULL << 5)) != 0) {
                    auto call_228_1 = sub_153dd38(arg1);
                    auto v228_2 = (*(int64_t*)((((local_48 + (local_60 * 56)) + 0x20) + 0x8)) - *(int64_t*)(((local_48 + (local_60 * 56)) + 0x20)));
                    x8 = (int64_t)(*(int64_t*)(((local_48 + (local_60 * 56)) + 0x20)));
                    x9 = (int64_t)((((int32_t)(((int32_t)(call_228_1)))) & 255));
                    x10 = (int64_t)((((int64_t)(v228_2) >> 4) * 0xaaaaaaaaaaaaaaab));
                    x23 = (int64_t)((((local_48 + (local_60 * 56)) + 0x20) + 0x8));
                    x24 = (int64_t)(*(int64_t*)((((local_48 + (local_60 * 56)) + 0x20) + 0x8)));
                    x26 = (int64_t)(((local_48 + (local_60 * 56)) + 0x20));
                    x27 = (int64_t)(((int32_t)(call_228_1)));
                    if ((uint64_t)(x10) < (uint64_t)(x9)) {
                        sub_154814c(x26, (x9 - x10));
                    } else {
                        if ((nzcv & 6u) == 2u) {
                            x25 = (int64_t)((x8 + (x9 * 48)));
                            if (x25 != x24) {
                                loc_1541fc8: // loop header
                                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                                }
                                x28 = (int64_t)((x24 - 48));
                                if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                                    operator_delete@plt(*(int64_t*)((char*)(x24) - 0x20));
                                }
                                x24 = (int64_t)(x28);
                                if (x25 != x24) goto loc_1541fc8;
                            }
                            *(int64_t*)(x23) = x25;
                        }
                    }
                    if ((((int32_t)x27) & 255) != 0) {
                        x23 = 0;
                        x24 = 0;
                        x27 = (int64_t)((((int32_t)x27) & 255));
                        loc_1542010: // loop header
                        sub_153ee08(arg1, /* sret_x8= */ &local_110);
                        x8 = (int64_t)(*(int64_t*)(x26));
                        x25 = (int64_t)((*(int64_t*)(x26) + x23));
                        if ((((int32_t)(*(uint8_t*)((x8 + x23)))) & 1) == 0) {
                            *(uint16_t*)((char*)(x8) + x23) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(x25) + 0x10)) = 0;
                            *(int64_t*)((char*)(x25) + 0x8) = 0;
                        }
                        sub_5c4644(x25, 0);
                        *(int64_t*)((char*)(x25) + 0x10) = local_120;
                        *(__int128*)(x25) = *(__int128*)(&local_110);
                        sub_153ee08(arg1, /* sret_x8= */ &local_110);
                        x8 = (int64_t)((*(int64_t*)(x26) + x23));
                        x25 = (int64_t)(((*(int64_t*)(x26) + x23) + 0x18));
                        if ((((int32_t)(*(uint8_t*)((x8 + 0x18)))) & 1) == 0) {
                            *(uint8_t*)((char*)(x8) + 0x19) = 0;
                            *(uint8_t*)(x25) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(x8) + 0x28)) = 0;
                            *(int64_t*)((char*)(x8) + 0x20) = 0;
                        }
                        sub_5c4644(x25, 0);
                        *(int64_t*)((char*)(x25) + 0x10) = local_120;
                        *(__int128*)(x25) = *(__int128*)(&local_110);
                        x23 = (int64_t)((x23 + 48));
                        x24 = (int64_t)((x24 + 1));
                        if ((uint64_t)(x24) < (uint64_t)(x27)) goto loc_1542010;
                    }
                }
                auto v247_1 = ((int64_t)((*(int64_t*)(((local_48 + (local_60 * 56)) + 0x8)) - *(int64_t*)((local_48 + (local_60 * 56))))) >> 2);
                x8 = (int64_t)(local_d0);
                x9 = (int64_t)(((local_48 + (local_60 * 56)) + 0x8));
                x10 = (int64_t)(*(int64_t*)((local_48 + (local_60 * 56))));
                x25 = (int64_t)((local_48 + (local_60 * 56)));
                if ((uint64_t)((x8 - v247_1)) > (uint64_t)(0)) {
                    sub_5d0004(x25);
                } else {
                    if ((nzcv & 2u) == 0u) {
                        *(int64_t*)(x9) = (x10 + (x8 << 2));
                    }
                }
                x10 = (int64_t)(local_d8);
                if (x10 != x21) {
                    x8 = (int64_t)(*(int64_t*)(x25));
                    x9 = 0;
                    x11 = (int64_t)(local_c0);
                    loc_1542130: // loop header
                    *(int32_t*)((char*)(x8) + (x9 << 2)) = ((int32_t)(*(int32_t*)((char*)(x11) + 0x20)));
                    x12 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
                    if (x12 != 0) {
                        loc_1542140: // loop header
                        x10 = (int64_t)(x12);
                        x12 = (int64_t)(*(int64_t*)(x12));
                        if (*(int64_t*)(x10) != 0) goto loc_1542140;
                        goto loc_1542184;
                    }
                    x12 = (int64_t)((x10 + 0x10));
                    x13 = (int64_t)(*(int64_t*)((x10 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x12)) != x10) {
                        loc_1542164: // loop header
                        bool cond_257 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x12) + 0x10))) != *(int64_t*)(x12));
                        x10 = (int64_t)(*(int64_t*)((*(int64_t*)(x12) + 0x10)));
                        x12 = (int64_t)((*(int64_t*)(x12) + 0x10));
                        if (cond_257) goto loc_1542164;
                        goto loc_1542184;
                    }
                    x10 = (int64_t)(x13);
                    loc_1542184:
                    x9 = (int64_t)((x9 + 1));
                    x12 = (int64_t)(*(int64_t*)((char*)(x11) + 0x8));
                    if (x12 != 0) {
                        loc_1542190: // loop header
                        x11 = (int64_t)(x12);
                        x12 = (int64_t)(*(int64_t*)(x12));
                        if (*(int64_t*)(x11) != 0) goto loc_1542190;
                        goto loc_15421cc;
                    }
                    x12 = (int64_t)((x11 + 0x10));
                    x13 = (int64_t)(*(int64_t*)((x11 + 0x10)));
                    if (*(int64_t*)(*(int64_t*)(x12)) != x11) {
                        loc_15421b4: // loop header
                        bool cond_264 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x12) + 0x10))) != *(int64_t*)(x12));
                        x11 = (int64_t)(*(int64_t*)((*(int64_t*)(x12) + 0x10)));
                        x12 = (int64_t)((*(int64_t*)(x12) + 0x10));
                        if (cond_264) goto loc_15421b4;
                        loc_15421cc:
                        if (x10 != x21) goto loc_1542130;
                        goto loc_15421e4;
                    }
                    x11 = (int64_t)(x13);
                    if (x10 != x21) goto loc_1542130;
                }
                loc_15421e4:
                x0 = (int64_t)(local_a8);
                if (x0 != 0) {
                    local_b0 = (int64_t)(x0);
                    operator_delete@plt(x0);
                }
                local_60 = (int64_t)((local_60 + 1));
            } while ((local_60 + 1) < local_28);
        }
        sub_15424e8(x26);
        sub_1542628(local_68);
        if (((int32_t)x23) == 0) {
            sub_15423dc(x24, 1);
        }
        sub_1547a20(&local_c0, local_c8);
        sub_1547a6c(&local_d8, local_e0);
        return 1;
        loc_15411a0:
        sub_5b102c((x23 + 32), &local_110);
        if (((local_110) & 1) != 0) {
            operator_delete@plt(local_120);
        }
        loc_15411bc:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(local_88) + 0x68)) + 0x28));
        x9 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(local_88) + 0x68)) + 0x28) - 0x18));
        if ((((int32_t)(*(uint8_t*)((x8 - 0x18)))) & 1) == 0) {
            x8 = (int64_t)((x9 + 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x8) - 0x8));
        }
        *(int64_t*)(arg2) = x8;
        auto call_25_1 = sub_153df2c(arg1);
        s0 = (float)((((float)((int32_t)(((int32_t)(call_25_1))))) * 0.000015258789f));
        goto loc_15411fc;
        loc_15416e8: // loop header
        x25 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_15416f0;
        loc_15417a0:
        x25 = (int64_t)(x27);
        if (*(int64_t*)(x25) == 0) goto loc_1541734;
        goto loc_15417ac;
        loc_1541af4: // loop header
        int64_t prev_x24_152 = x24;
        x24 = (int64_t)(x8);
        x25 = (int64_t)(prev_x24_152);
        goto loc_1541afc;
        loc_1541b14:
        if (((int32_t)x8) < ((int32_t)x26)) {
            x8 = (int64_t)(*(int64_t*)((x24 + 0x8)));
            x25 = (int64_t)((x24 + 0x8));
            if (x8 != 0) {
                x24 = (int64_t)(x8);
                goto loc_1541afc;
            }
        }
        loc_1541b48:
        x27 = (int64_t)(*(int64_t*)(x25));
        if (x27 != 0) goto loc_1541ba4;
        goto loc_1541b50;
        loc_1541b44:
        x25 = (int64_t)(x24);
        goto loc_1541b48;
        loc_1541b88:
        goto loc_1541b8c;
        loc_1541ca0: // loop header
        x26 = (int64_t)(x27);
        x27 = (int64_t)(x8);
        goto loc_1541ca8;
        loc_1541d3c:
        x26 = (int64_t)(x27);
        if (*(int64_t*)(x26) == 0) goto loc_1541cec;
        goto loc_1541d48;
        loc_154228c:
        throw_length_error_0x5ac64c();
        loc_1542290:
        throw_length_error_0x5ac64c(&local_110);
        // 0x1540f74..0x15423dc: 1306 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 38 stack-frame save/restore/adjust; 323 basic blocks (30 unwind)
    }

    // helper @ 0x1542894 (6496 bytes, 1624 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1542894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        float s11 = 0.0f, s12 = 0.0f, s13 = 0.0f;
        double d10 = 0.0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_m38 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m68 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x19) + 0x68) != 0) {
            x19 = 0;
        } else {
            auto call_2_1 = operator_new@plt(96);
            sub_153bb8c((call_2_1 + 32));
            *(int64_t*)((char*)(call_2_1) + 0x50) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x58) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x40) = 0x3f800000;
            *(int64_t*)((char*)(call_2_1) + 0x48) = 0;
            *(uint8_t*)((char*)(call_2_1) + 0xa) = 1;
            *(__int128*)((char*)(call_2_1) + 0x30) = *(__int128*)(&g_data_0x1bc2740) /* rodata 0x1bc2740: f32x4={1.0f, 0.0f, 0.0f, 0.0f} */;
            *(int64_t*)((char*)(arg0) + 0x60) = call_2_1;
            *(int64_t*)(call_2_1) = 0;
            *(int64_t*)((char*)(call_2_1) + 0x18) = 0;
            auto call_2_3 = operator_new@plt(144);
            memset@plt(call_2_3, 0, 137);
            *(int64_t*)((char*)(arg0) + 0x68) = call_2_3;
            x0 = (int64_t)((call_2_3 + 104));
            if (x0 != arg1) {
                auto v3_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v3_1);
            }
            sub_153c19c(&local_m38);
            sub_14d4ea4(arg1, 0, /* sret_x8= */ &local_m68);
            auto call_4_3 = sub_14e4538(*(int64_t*)(0x2599998), arg1, &local_m38, 1);
            x26 = 0x2599998;
            if (((call_4_3) & 1) != 0) {
                auto call_5_1 = sub_153df2c(&local_m38);
                x20 = (int64_t)(&local_100);
                if (((int32_t)(call_5_1)) != ((int32_t)(0xbaf01954 /* -0.0018318095f */))) goto loc_1542a6c;
                auto call_6_1 = sub_153df2c(&local_m38);
                *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x84) = ((int32_t)(call_6_1));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                if ((uint64_t)(((int32_t)(call_6_1))) < (uint64_t)(7)) goto loc_1542b20;
                local_100 = 0;
                local_108 = 0;
                local_100 = 30;
                local_108 = (int64_t)(*(int64_t*)((char*)("Invalid version") + 0x7));
                local_110 = 0;
                *(int64_t*)((char*)(x20) + 0x1) = *(int64_t*)("Invalid version");
                local_110 = 0;
                x0 = (int64_t)((x8 + 80));
                x9 = (int64_t)(&local_100);
                if (x0 == x9) goto loc_1542ac4;
                sub_5afa28(x0, (x9 | 1), 15);
                goto loc_1542ab4;
            }
            sub_695840("Unable to load file: ", arg1, /* sret_x8= */ &local_100);
            x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x68) + 80));
            if (x0 != &local_100) {
                sub_5afa28(x0, ((((local_100) & 1) == 0) ? (&local_100 | 1) : local_110), ((((local_100) & 1) == 0) ? ((uint64_t)(local_100) >> 1) : local_108));
            }
            loc_1542ab4:
            if (((local_100) & 1) != 0) {
                operator_delete@plt(local_110);
            }
            loc_1542ac4: // loop header
            x19 = 0;
            if (((local_m68) & 1) != 0) {
                loc_1542ad0: // loop header
                operator_delete@plt(local_m58);
            }
            loc_1542ad8: // loop header
            Sexy_Buffer_vfunc_0_0x153c1bc(&local_m38);
        }
        return ((int32_t)x19);
        loc_1542a6c:
        local_110 = 0;
        local_100 = 28;
        *(int64_t*)((char*)(x20) + 0x7) = *(int64_t*)((char*)("Invalid header") + 0x6);
        *(int64_t*)((char*)(x20) + 0x1) = *(int64_t*)("Invalid header");
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x68) + 80));
        x8 = (int64_t)(&local_100);
        if (x0 != x8) {
            sub_5afa28(x0, (x8 | 1), 14);
            goto loc_1542ab4;
        }
        goto loc_1542ac4;
        loc_1542b20:
        auto call_20_1 = sub_153dd38(&local_m38);
        *(int32_t*)((char*)(arg0) + 0x30) = ((int32_t)((((int32_t)(call_20_1)) & 255)));
        auto call_20_2 = sub_153de38(&local_m38);
        auto v20_3 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int16_t)(((int32_t)(call_20_2))))))) * (int64_t)(int32_t)(0x66666667))) >> 63);
        auto v20_4 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int16_t)(((int32_t)(call_20_2))))))) * (int64_t)(int32_t)(0x66666667))) >> 35);
        *(int32_t*)((char*)(arg0) + 0x34) = ((int32_t)(((int16_t)(((int32_t)((((int32_t)(v20_4)) + ((int32_t)(v20_3)))))))));
        auto call_20_5 = sub_153de38(&local_m38);
        auto v20_6 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int16_t)(((int32_t)(call_20_5))))))) * (int64_t)(int32_t)(0x66666667))) >> 63);
        auto v20_7 = ((uint64_t)(((int64_t)(int32_t)(((int32_t)(((int16_t)(((int32_t)(call_20_5))))))) * (int64_t)(int32_t)(0x66666667))) >> 35);
        *(int32_t*)((char*)(arg0) + 0x38) = ((int32_t)(((int16_t)(((int32_t)((((int32_t)(v20_7)) + ((int32_t)(v20_6)))))))));
        auto call_20_8 = sub_153de38(&local_m38);
        auto v20_9 = ((uint64_t)(uint32_t)(((int32_t)((((int32_t)(call_20_8)) & 0xffff)))) * (uint64_t)(uint32_t)(0xcccccccd));
        *(int32_t*)((char*)(arg0) + 0x3c) = ((int32_t)(((uint64_t)(v20_9) >> 36)));
        auto call_20_10 = sub_153de38(&local_m38);
        auto v20_11 = ((uint64_t)(uint32_t)(((int32_t)((((int32_t)(call_20_10)) & 0xffff)))) * (uint64_t)(uint32_t)(0xcccccccd));
        *(int32_t*)((char*)(arg0) + 0x40) = ((int32_t)(((uint64_t)(v20_11) >> 36)));
        auto call_20_12 = sub_153de38(&local_m38);
        auto v20_13 = (*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x40) - *(int64_t*)((*(int64_t*)((char*)(arg0) + 0x68) + 0x38)));
        x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x68) + 0x38));
        x8 = (int64_t)(((int32_t)(((int16_t)(((int32_t)(((int32_t)(call_20_12)))))))));
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x40));
        x10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x68) + 0x38)));
        x11 = (int64_t)((((int64_t)(v20_13) >> 4) * 0xcccccccccccccccd));
        x20 = (int64_t)(((int16_t)(((int32_t)(((int32_t)(call_20_12)))))));
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if ((uint64_t)(x11) < (uint64_t)(x8)) {
            sub_154856c(x0, (x8 - x11));
        } else {
            if ((nzcv & 6u) == 2u) {
                x22 = (int64_t)((x10 + (x8 * 80)));
                if (x22 != x9) {
                    do {
                        x23 = (int64_t)((x9 - 80));
                        if ((((int32_t)(*(uint8_t*)((char*)(x9) - 0x38))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x9) - 0x28));
                        }
                        x9 = (int64_t)(x23);
                    } while (x22 != x9);
                }
                *(int64_t*)((char*)(x21) + 0x40) = x22;
            }
        }
        if (((int32_t)x20) >= 1) {
            local_50 = (int64_t)((&local_m50 | 1));
            local_18 = (int64_t)(((int32_t)(x20)));
            local_40 = (int64_t)((&local_e0 | 1));
            local_28 = (int64_t)((&local_88 | 1));
            local_30 = (int64_t)((&local_c0 | 1));
            local_60 = (int64_t)((&local_100 | 1));
            local_10 = (int64_t)((&local_70 | 1));
            x22 = 80;
            x28 = 0;
            d10 = (double)(simd_splat_imm(0x100000001));
            s11 = (float)(20.0f);
            s12 = (float)(1000.0f);
            s13 = (float)(1310720.0f);
            do {
                *(int64_t*)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38) + (x28 * x22))) = 0;
                *(int32_t*)(((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38) + (x28 * x22)) + 0x30)) = 0;
                local_58 = (int64_t)((*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38) + (x28 * x22)));
                sub_153ee08(&local_m38, /* sret_x8= */ &local_100);
                local_e0 = 0;
                local_e8 = 0;
                local_f0 = 0;
                x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x38));
                x23 = (int64_t)(((((local_100) & 1) == 0) ? local_60 : local_110));
                x24 = (int64_t)(((((local_100) & 1) == 0) ? ((uint64_t)(local_100) >> 1) : local_108));
                if (x24 != 0) {
                    auto call_31_1 = memchr@plt(x23, 40, x24);
                    auto call_31_2 = memchr@plt(x23, 41, x24);
                    x25 = (int64_t)(((call_31_1 != 0) ? (call_31_1 - x23) : (~0)));
                    x28 = (int64_t)(((call_31_2 != 0) ? (call_31_2 - x23) : (~0)));
                    if (((int32_t)(x28)) <= ((int32_t)(x25))) goto loc_1542ddc;
                    if (((int32_t)x25) == -1) goto loc_1542ddc;
                    if (((int32_t)x28) == -1) goto loc_1542ddc;
                    local_m50 = 0;
                    local_m48 = 0;
                    local_m40 = 0;
                    x8 = (int64_t)((x24 - ((int64_t)(((x25 << 32) + 0x100000000)) >> 32)));
                    x20 = (int64_t)(((int64_t)(((x25 << 32) + 0x100000000)) >> 32));
                    x21 = (int64_t)((x25 << 32));
                    if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_1543f10;
                    auto v35_1 = (((uint64_t)(x8) < (uint64_t)(((int64_t)((0xffffffff00000000 + ((((int32_t)x28) - ((int32_t)x25)) << 32))) >> 32))) ? x8 : ((int64_t)((0xffffffff00000000 + ((((int32_t)x28) - ((int32_t)x25)) << 32))) >> 32));
                    x24 = (int64_t)(v35_1);
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1543f18;
                    if ((uint64_t)(x24) >= (uint64_t)(23)) goto loc_1542fd8;
                    local_m50 = (int64_t)(((int32_t)((x24 << 1))));
                    if (x24 != 0) goto loc_1543000;
                    goto loc_1543010;
                }
                x21 = 0xffffffffffffffff;
                if (x21 == -1) {
                } else {
                    loc_1542e04:
                    local_m50 = 0;
                    local_m48 = 0;
                    local_m40 = 0;
                    x24 = (int64_t)((((uint64_t)(x24) < (uint64_t)(((int32_t)(x21)))) ? x24 : ((int32_t)(x21))));
                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1543f38;
                    if ((uint64_t)(x24) < (uint64_t)(23)) {
                        local_m50 = (int64_t)(((int32_t)((x24 << 1))));
                        if (x24 != 0) goto loc_1542e64;
                        goto loc_1542e74;
                    }
                    auto call_46_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                    local_m48 = (int64_t)(x24);
                    local_m40 = (int64_t)(call_46_1);
                    local_m50 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                    x25 = (int64_t)(call_46_1);
                    x26 = 0x2599998;
                    loc_1542e64:
                    memcpy@plt(x25, x23, x24);
                    loc_1542e74:
                    *(uint8_t*)((char*)(x25) + x24) = 0;
                    sub_14d7aac(&local_m50, /* sret_x8= */ &local_c0);
                    if (((local_e0) & 1) == 0) {
                        local_e0 = 0;
                    } else {
                        *(uint8_t*)(local_f0) = 0;
                        local_e8 = 0;
                    }
                    sub_5c4644(&local_e0, 0);
                    local_c0 = 0;
                    local_c8 = 0;
                    local_f0 = (int64_t)(local_d0);
                    *(__int128*)(&local_e0) = *(__int128*)(&local_c0);
                    local_d0 = 0;
                    int64_t prev_x20_51 = x20;
                    x20 = (int64_t)((x21 << 32));
                    x22 = (int64_t)(prev_x20_51);
                    if (((local_m50) & 1) != 0) {
                        operator_delete@plt(local_m40);
                    }
                    local_m50 = 0;
                    local_m48 = 0;
                    auto v53_1 = (((((local_100) & 1) == 0) ? ((uint64_t)(local_100) >> 1) : local_108) - ((int64_t)((x20 + 0x100000000)) >> 32));
                    local_m40 = 0;
                    x8 = (int64_t)(local_100);
                    x20 = (int64_t)(((int64_t)((x20 + 0x100000000)) >> 32));
                    x23 = (int64_t)(v53_1);
                    if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_108) - x20)) < (uint64_t)(0)) goto loc_1543f40;
                    x21 = (int64_t)((((((int32_t)x8) & 1) == 0) ? local_60 : local_110));
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1543f48;
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        local_m50 = (int64_t)(((int32_t)((x23 << 1))));
                        if (x23 != 0) goto loc_1542f60;
                        goto loc_1542f70;
                    }
                    auto call_58_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    local_m48 = (int64_t)(x23);
                    local_m40 = (int64_t)(call_58_1);
                    local_m50 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_58_1);
                    x25 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
                    loc_1542f60:
                    memcpy@plt(x24, (x21 + x20), x23);
                    loc_1542f70:
                    *(uint8_t*)((char*)(x24) + x23) = 0;
                    sub_14cfebc(&local_m50, /* sret_x8= */ &local_c0);
                    if (((local_100) & 1) == 0) {
                        local_100 = 0;
                    } else {
                        *(uint8_t*)(local_110) = 0;
                        local_108 = 0;
                    }
                    sub_5c4644(&local_100, 0);
                    local_c0 = 0;
                    local_c8 = 0;
                    local_110 = (int64_t)(local_d0);
                    *(__int128*)(&local_100) = *(__int128*)(&local_c0);
                    local_d0 = 0;
                    x20 = (int64_t)(x22);
                    x22 = 80;
                    if (((local_m50) & 1) != 0) {
                        x0 = (int64_t)(local_m40);
                        loc_1543268:
                        operator_delete@plt(x0);
                    }
                }
                loc_154326c:
                *(double*)(((x20 + (x28 * x22)) + 0x10)) = d10;
                x23 = (int64_t)(((((local_100) & 1) == 0) ? local_60 : local_110));
                x24 = (int64_t)(((((local_100) & 1) == 0) ? ((uint64_t)(local_100) >> 1) : local_108));
                if (x24 != 0) {
                    auto call_97_1 = memchr@plt(x23, 91, x24);
                    auto call_97_2 = memchr@plt(x23, 93, x24);
                    x21 = (int64_t)(((call_97_2 != 0) ? (call_97_2 - x23) : (~0)));
                    x25 = (int64_t)(((call_97_1 != 0) ? (call_97_1 - x23) : (~0)));
                    if (((int32_t)(x21)) > ((int32_t)(x25))) {
                        if (((int32_t)x25) != -1) {
                            if (((int32_t)x21) != -1) {
                                local_m50 = 0;
                                local_m48 = 0;
                                local_m40 = 0;
                                x8 = (int64_t)((x24 - ((int64_t)(((x25 << 32) + 0x100000000)) >> 32)));
                                x20 = (int64_t)(((int64_t)(((x25 << 32) + 0x100000000)) >> 32));
                                x22 = (int64_t)(x28);
                                x28 = (int64_t)((x25 << 32));
                                if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_1543eb0;
                                auto v101_1 = (((uint64_t)(x8) < (uint64_t)(((int64_t)((0xffffffff00000000 + ((((int32_t)x21) - ((int32_t)x25)) << 32))) >> 32))) ? x8 : ((int64_t)((0xffffffff00000000 + ((((int32_t)x21) - ((int32_t)x25)) << 32))) >> 32));
                                x24 = (int64_t)(v101_1);
                                if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1543eb8;
                                if ((uint64_t)(x24) < (uint64_t)(23)) {
                                    local_m50 = (int64_t)(((int32_t)((x24 << 1))));
                                    if (x24 != 0) goto loc_1543370;
                                    goto loc_1543380;
                                }
                                auto call_105_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
                                local_m48 = (int64_t)(x24);
                                local_m40 = (int64_t)(call_105_1);
                                local_m50 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
                                x25 = (int64_t)(call_105_1);
                                x26 = 0x2599998;
                                loc_1543370:
                                memcpy@plt(x25, (x23 + x20), x24);
                                loc_1543380:
                                *(uint8_t*)((char*)(x25) + x24) = 0;
                                sub_14d7aac(&local_m50, /* sret_x8= */ &local_c0);
                                if (((local_m50) & 1) != 0) {
                                    operator_delete@plt(local_m40);
                                }
                                local_88 = 0;
                                local_90 = 0;
                                local_98 = 0;
                                auto v109_1 = (((uint64_t)(((((local_100) & 1) == 0) ? ((uint64_t)(local_100) >> 1) : local_108)) < (uint64_t)(((int64_t)(x28) >> 32))) ? ((((local_100) & 1) == 0) ? ((uint64_t)(local_100) >> 1) : local_108) : ((int64_t)(x28) >> 32));
                                x23 = (int64_t)(v109_1);
                                x24 = (int64_t)(((((local_100) & 1) == 0) ? local_60 : local_110));
                                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1543ec0;
                                x28 = (int64_t)(x22);
                                if ((uint64_t)(x23) < (uint64_t)(23)) {
                                    local_88 = (int64_t)(((int32_t)((x23 << 1))));
                                    x22 = 80;
                                    if (x23 != 0) goto loc_1543428;
                                    goto loc_1543438;
                                }
                                auto call_113_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                                local_88 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                                x22 = 80;
                                x25 = (int64_t)(call_113_1);
                                x26 = 0x2599998;
                                loc_1543428:
                                memcpy@plt(x25, x24, x23);
                                loc_1543438:
                                *(uint8_t*)((char*)(x25) + x23) = 0;
                                auto v115_1 = (((((local_100) & 1) == 0) ? ((uint64_t)(local_100) >> 1) : local_108) - ((int64_t)((0x100000000 + (x21 << 32))) >> 32));
                                local_70 = 0;
                                local_78 = 0;
                                local_80 = 0;
                                x8 = (int64_t)(local_100);
                                x20 = (int64_t)(((int64_t)((0x100000000 + (x21 << 32))) >> 32));
                                x23 = (int64_t)(v115_1);
                                if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_108) - x20)) < (uint64_t)(0)) goto loc_1543ec8;
                                x21 = (int64_t)((((((int32_t)x8) & 1) == 0) ? local_60 : local_110));
                                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1543ed0;
                                if ((uint64_t)(x23) < (uint64_t)(23)) {
                                    local_70 = (int64_t)(((int32_t)((x23 << 1))));
                                    if (x23 != 0) goto loc_15434c0;
                                    goto loc_15434d0;
                                }
                                auto call_120_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                                local_70 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                                x24 = (int64_t)(call_120_1);
                                x25 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
                                loc_15434c0:
                                memcpy@plt(x24, (x21 + x20), x23);
                                loc_15434d0:
                                *(uint8_t*)((char*)(x24) + x23) = 0;
                                auto call_122_1 = sub_60fb50(&local_88, ((((local_70) & 1) == 0) ? local_10 : local_80), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
                                local_b0 = (int64_t)(*(int64_t*)((char*)(call_122_1) + 0x10));
                                *(__int128*)(&local_a0) = *(__int128*)(call_122_1);
                                *(int64_t*)(call_122_1) = 0;
                                *(int64_t*)((char*)(call_122_1) + 0x8) = 0;
                                *(int64_t*)((char*)(call_122_1) + 0x10) = 0;
                                sub_14cfebc(&local_a0, /* sret_x8= */ &local_m50);
                                if (((local_100) & 1) == 0) {
                                    local_100 = 0;
                                } else {
                                    *(uint8_t*)(local_110) = 0;
                                    local_108 = 0;
                                }
                                sub_5c4644(&local_100, 0);
                                local_m50 = 0;
                                local_m48 = 0;
                                local_110 = (int64_t)(local_m40);
                                *(__int128*)(&local_100) = *(__int128*)(&local_m50);
                                local_m40 = 0;
                                if (((local_a0) & 1) == 0) {
                                    if (((local_70) & 1) != 0) goto loc_1543608;
                                    loc_154356c: // loop header
                                    if (((local_88) & 1) != 0) {
                                        loc_1543574: // loop header
                                        operator_delete@plt(local_98);
                                    }
                                    loc_154357c: // loop header
                                    x20 = (int64_t)(local_c0);
                                    x23 = (int64_t)(((((local_c0) & 1) == 0) ? local_30 : local_d0));
                                    x24 = (int64_t)(((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8));
                                    if (((((x20) & 1) == 0) ? ((uint64_t)(x20) >> 1) : local_c8) == 0) goto loc_154361c;
                                    auto call_130_1 = memchr@plt(x23, 44, x24);
                                    x21 = (int64_t)(((call_130_1 != 0) ? (call_130_1 - x23) : (~0)));
                                    if (((int32_t)(x21)) == -1) goto loc_1543628;
                                    loc_15435c0: // loop header
                                    local_m50 = 0;
                                    local_m48 = 0;
                                    local_m40 = 0;
                                    x24 = (int64_t)((((uint64_t)(x24) < (uint64_t)(((int32_t)(x21)))) ? x24 : ((int32_t)(x21))));
                                    if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1543ed8;
                                    if ((uint64_t)(x24) >= (uint64_t)(23)) goto loc_1543634;
                                    local_m50 = (int64_t)(((int32_t)((x24 << 1))));
                                    if (x24 != 0) goto loc_154365c;
                                    goto loc_154366c;
                                }
                                operator_delete@plt(local_b0);
                                if (((local_70) & 1) == 0) goto loc_154356c;
                                loc_1543608:
                                operator_delete@plt(local_80);
                                if (((local_88) & 1) != 0) goto loc_1543574;
                                goto loc_154357c;
                            }
                        }
                    }
                }
                loc_1543788:
                x8 = (int64_t)(((((local_e0) & 1) == 0) ? ((uint64_t)(local_e0) >> 1) : local_e8));
                x20 = (int64_t)(((((local_e0) & 1) == 0) ? local_40 : local_f0));
                x24 = (int64_t)("add");
                if (x8 >= 3) {
                    x0 = (int64_t)(x20);
                    x21 = (int64_t)((x20 + x8));
                    loc_15437bc: // loop header
                    if ((x8 - 2) != 0) {
                        auto call_161_1 = memchr@plt(x0, 97);
                        x23 = (int64_t)(call_161_1);
                        if (x23 != 0) {
                            auto call_162_1 = memcmp@plt(x23, x24, 3);
                            if (((int32_t)(call_162_1)) != 0) {
                                x0 = (int64_t)((x23 + 1));
                                x8 = (int64_t)((x21 - (x23 + 1)));
                                if ((x21 - x0) >= 3) goto loc_15437bc;
                                goto loc_154381c;
                            }
                            if (x23 != x21) {
                                if ((x23 - x20) != -1) {
                                    *(int32_t*)(local_20) = 1;
                                }
                            }
                        }
                    }
                }
                loc_154381c:
                x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x84));
                if (((int32_t)(x8)) >= 4) {
                    auto call_169_1 = sub_153de38(&local_m38);
                    *(int32_t*)((char*)((x20 + (x28 * x22))) + 0x8) = ((int32_t)(((int16_t)(((int32_t)(call_169_1))))));
                    auto call_169_2 = sub_153de38(&local_m38);
                    x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x84));
                    x9 = (int64_t)(((int16_t)(((int32_t)(call_169_2)))));
                } else {
                    *(int32_t*)((char*)((x20 + (x28 * x22))) + 0x8) = -1;
                    x9 = -1;
                }
                *(int32_t*)((char*)((x20 + (x28 * x22))) + 0xc) = ((int32_t)x9);
                if (((int32_t)x8) == 1) {
                    auto call_172_1 = sub_153de38(&local_m38);
                    auto call_172_2 = sinf@plt((((float)((int32_t)(((int32_t)(((int16_t)(((int32_t)(call_172_1))))))))) / s12));
                    auto call_172_3 = cosf@plt((((float)((int32_t)(((int32_t)(((int16_t)(((int32_t)(call_172_1))))))))) / s12));
                    *(float*)((char*)((x20 + (x28 * x22))) + 0x34) = call_172_3;
                    *(float*)((char*)((x20 + (x28 * x22))) + 0x38) = (-call_172_2);
                    *(float*)((char*)((x20 + (x28 * x22))) + 0x40) = call_172_2;
                    *(float*)((char*)((x20 + (x28 * x22))) + 0x44) = call_172_3;
                    auto call_172_4 = sub_153de38(&local_m38);
                    *(float*)((char*)((x20 + (x28 * x22))) + 0x3c) = (((float)((int32_t)(((int32_t)(((int16_t)(((int32_t)(call_172_4))))))))) / s11);
                    auto call_172_5 = sub_153de38(&local_m38);
                    x0 = (int64_t)(call_172_5);
                } else {
                    auto call_173_1 = sub_153df2c(&local_m38);
                    *(float*)((char*)((x20 + (x28 * x22))) + 0x34) = ((((float)((int32_t)(((int32_t)(call_173_1))))) / s13) / *(float*)((char*)(arg0) + 0x2c));
                    auto call_173_2 = sub_153df2c(&local_m38, ((((float)((int32_t)(((int32_t)(call_173_1))))) / s13) / *(float*)((char*)(arg0) + 0x2c)), (((float)((int32_t)(((int32_t)(call_173_1))))) / s13));
                    *(float*)((char*)((x20 + (x28 * x22))) + 0x38) = ((((float)((int32_t)(((int32_t)(call_173_2))))) / s13) / *(float*)((char*)(arg0) + 0x2c));
                    auto call_173_3 = sub_153df2c(&local_m38, ((((float)((int32_t)(((int32_t)(call_173_2))))) / s13) / *(float*)((char*)(arg0) + 0x2c)), (((float)((int32_t)(((int32_t)(call_173_2))))) / s13));
                    *(float*)((char*)((x20 + (x28 * x22))) + 0x40) = ((((float)((int32_t)(((int32_t)(call_173_3))))) / s13) / *(float*)((char*)(arg0) + 0x2c));
                    auto call_173_4 = sub_153df2c(&local_m38, ((((float)((int32_t)(((int32_t)(call_173_3))))) / s13) / *(float*)((char*)(arg0) + 0x2c)), (((float)((int32_t)(((int32_t)(call_173_3))))) / s13));
                    *(float*)((char*)((x20 + (x28 * x22))) + 0x44) = ((((float)((int32_t)(((int32_t)(call_173_4))))) / s13) / *(float*)((char*)(arg0) + 0x2c));
                    auto call_173_5 = sub_153de38(&local_m38, ((((float)((int32_t)(((int32_t)(call_173_4))))) / s13) / *(float*)((char*)(arg0) + 0x2c)), (((float)((int32_t)(((int32_t)(call_173_4))))) / s13));
                    *(float*)((char*)((x20 + (x28 * x22))) + 0x3c) = (((float)((int32_t)(((int32_t)(((int16_t)(((int32_t)(call_173_5))))))))) / s11);
                    auto call_173_6 = sub_153de38(&local_m38);
                    x0 = (int64_t)(call_173_6);
                }
                *(float*)((char*)((x20 + (x28 * x22))) + 0x48) = (((float)((int32_t)(((int32_t)(((int16_t)(((int32_t)x0)))))))) / s11);
                x23 = (int64_t)(((x20 + (x28 * x22)) + 24));
                if (x23 != &local_100) {
                    sub_5afa28(x23, ((((local_100) & 1) == 0) ? local_60 : local_110), ((((local_100) & 1) == 0) ? ((uint64_t)(local_100) >> 1) : local_108));
                }
                x8 = (int64_t)(*(uint8_t*)(x23));
                if (((x8) & 1) == 0) {
                    if (((uint64_t)(x8) >> 1) != 0) goto loc_1543b20;
                    loc_15439dc: // loop header
                    local_a0 = 0;
                    RtWeakPtr_InitNull_0x14d90dc(&local_m50);
                    local_m48 = 0;
                    local_c0 = 0;
                    local_c8 = 0;
                    local_c0 = 22;
                    local_d0 = 0;
                    *(uint8_t*)((char*)(local_30) + 0xa) = 108;
                    *(int64_t*)(local_30) = *(int64_t*)("!whitepixel");
                    *(uint16_t*)((char*)(local_30) + 0x8) = 25976;
                    sub_164a5dc(*(int64_t*)((char*)(*(int64_t*)(x26)) + 0x7c8), &local_m50, &local_c0, 0, &local_a0);
                    if (((local_c0) & 1) != 0) {
                        operator_delete@plt(local_d0);
                    }
                    if (((int32_t)(local_a0)) != 0) {
                        auto call_181_1 = sub_15441f4(&local_m50);
                        x23 = (int64_t)(call_181_1);
                        if (x23 != 0) {
                            auto call_182_1 = sub_1523938();
                            auto vcall_182_2 = x23->vfunc_4(call_182_1);
                            x23 = (int64_t)(((((vcall_182_2) & 1) != 0) ? x23 : 0));
                        }
                        x23->vfunc_23(1, 1);
                        x23->vfunc_34(0, 0);
                        auto vcall_183_3 = x23->vfunc_24();
                        *(int32_t*)(vcall_183_3) = -1;
                        x23->vfunc_17();
                    }
                    auto call_184_1 = sub_15441f4(&local_m50);
                    x23 = (int64_t)(call_184_1);
                    if (x23 == 0) goto loc_1543d4c;
                    auto call_185_1 = sub_150a10c();
                    auto vcall_185_2 = x23->vfunc_4(call_185_1);
                    x8 = (int64_t)(((((vcall_185_2) & 1) != 0) ? x23 : 0));
                    goto loc_1543d50;
                }
                if (*(int64_t*)((char*)((x20 + (x28 * x22))) + 0x20) == 0) goto loc_15439dc;
                loc_1543b20:
                auto v187_1 = ((((local_100) & 1) == 0) ? ((int32_t)(((uint64_t)(local_100) >> 1))) : ((int32_t)(local_108)));
                x8 = (int64_t)(local_100);
                x9 = (int64_t)(local_108);
                x10 = (int64_t)((((local_100) & 1) == 0));
                if (((int32_t)(v187_1)) >= 1) {
                    x11 = 0;
                    loc_1543b44: // loop header
                    local_c0 = 0;
                    local_c8 = 0;
                    local_d0 = 0;
                    x20 = (int64_t)(((int32_t)(x11)));
                    x21 = (int64_t)((((((int32_t)x10) & 1) != 0) ? local_60 : local_110));
                    x23 = (int64_t)((((((int32_t)x10) & 1) != 0) ? ((uint64_t)((((int32_t)x8) & 254)) >> 1) : x9));
                    if ((uint64_t)((x23 - x20)) > (uint64_t)(0)) {
                        if ((nzcv & 4u) != 0u) goto loc_1543c38;
                        auto call_191_1 = memchr@plt((x21 + x20), 44);
                        x0 = (int64_t)(call_191_1);
                        goto loc_1543c3c;
                    }
                    x22 = 0xffffffffffffffff;
                    if (x22 != -1) {
                        loc_1543b94: // loop header
                        local_m50 = 0;
                        local_m48 = 0;
                        local_m40 = 0;
                        x8 = (int64_t)((x23 - x20));
                        if ((uint64_t)(x8) < (uint64_t)(0)) goto loc_1543ef0;
                        auto v194_1 = (((uint64_t)(x8) < (uint64_t)(((int32_t)((((int32_t)x22) - ((int32_t)x20)))))) ? x8 : ((int32_t)((((int32_t)x22) - ((int32_t)x20)))));
                        x23 = (int64_t)(v194_1);
                        if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1543ef8;
                        if ((uint64_t)(x23) < (uint64_t)(23)) {
                            local_m50 = (int64_t)(((int32_t)((x23 << 1))));
                            if (x23 != 0) goto loc_1543bf8;
                            goto loc_1543c08;
                        }
                        auto call_198_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                        local_m48 = (int64_t)(x23);
                        local_m40 = (int64_t)(call_198_1);
                        local_m50 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                        x24 = (int64_t)(call_198_1);
                        x25 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
                        loc_1543bf8:
                        memcpy@plt(x24, (x21 + x20), x23);
                        loc_1543c08:
                        *(uint8_t*)((char*)(x24) + x23) = 0;
                        if (((local_c0) & 1) == 0) {
                            local_c0 = 0;
                        } else {
                            *(uint8_t*)(local_d0) = 0;
                            local_c8 = 0;
                        }
                        sub_5c4644(&local_c0, 0);
                        goto loc_1543ce0;
                    }
                    loc_1543c50:
                    local_m50 = 0;
                    local_m48 = 0;
                    local_m40 = 0;
                    x23 = (int64_t)((x23 - x20));
                    if ((uint64_t)(x23) < (uint64_t)(0)) goto loc_1543f00;
                    if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1543f08;
                    if ((uint64_t)(x23) < (uint64_t)(23)) {
                        local_m50 = (int64_t)(((int32_t)((x23 << 1))));
                        if (x23 != 0) goto loc_1543ca4;
                        goto loc_1543cb4;
                    }
                    auto call_211_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                    local_m48 = (int64_t)(x23);
                    local_m40 = (int64_t)(call_211_1);
                    local_m50 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                    x24 = (int64_t)(call_211_1);
                    x25 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
                    loc_1543ca4:
                    memcpy@plt(x24, (x21 + x20), x23);
                    loc_1543cb4:
                    *(uint8_t*)((char*)(x24) + x23) = 0;
                    if (((local_c0) & 1) == 0) {
                        local_c0 = 0;
                    } else {
                        *(uint8_t*)(local_d0) = 0;
                        local_c8 = 0;
                    }
                    sub_5c4644(&local_c0, 0);
                    loc_1543ce0:
                    local_d0 = (int64_t)(local_m40);
                    *(__int128*)(&local_c0) = *(__int128*)(&local_m50);
                    sub_15442d8(arg0, local_58, &local_m68, &local_c0);
                    x20 = (int64_t)(((((int32_t)x22) == -1) ? ((int32_t)x20) : (((int32_t)x22) + 1)));
                    if (((local_c0) & 1) != 0) {
                        operator_delete@plt(local_d0);
                    }
                    if (((int32_t)x22) != -1) {
                        auto v220_1 = ((((local_100) & 1) == 0) ? ((int32_t)(((uint64_t)(local_100) >> 1))) : ((int32_t)(local_108)));
                        x8 = (int64_t)(local_100);
                        x9 = (int64_t)(local_108);
                        x10 = (int64_t)((((local_100) & 1) == 0));
                        x11 = (int64_t)((((int32_t)x22) + 1));
                        if (((int32_t)x20) < ((int32_t)(v220_1))) goto loc_1543b44;
                    }
                }
                loc_1543d74:
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                x9 = (int64_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x50));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x50))) & 1) == 0) {
                    x20 = (int64_t)(((uint64_t)(x9) >> 1));
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x58));
                }
                x22 = 80;
                if (((local_e0) & 1) == 0) {
                    if (((local_100) & 1) != 0) goto loc_1543db8;
                    loc_1543da0: // loop header
                    if (x20 == 0) goto loc_1543dc4;
                    goto loc_1542ac4;
                }
                operator_delete@plt(local_f0);
                if (((local_100) & 1) == 0) goto loc_1543da0;
                loc_1543db8:
                operator_delete@plt(local_110);
                if (x20 != 0) goto loc_1542ac4;
                loc_1543dc4:
                x28 = (int64_t)((x28 + 1));
            } while (x28 < local_18);
        }
        auto call_234_1 = sub_153de38(&local_m38);
        sub_1544534((*(int64_t*)((char*)(arg0) + 0x68) + 8), ((int32_t)(((int16_t)(((int32_t)(call_234_1)))))));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        x22 = (int64_t)(((int16_t)(((int32_t)(call_234_1)))));
        if (((int32_t)(x22)) >= 1) {
            x20 = 0;
            x21 = 0;
            x22 = (int64_t)(((int32_t)(x22)));
            do {
                sub_1540f74(arg0, &local_m38, (*(int64_t*)((char*)(x8) + 0x8) + x20));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
                x20 = (int64_t)((x20 + 144));
                x21 = (int64_t)((x21 + 1));
            } while (x21 < x22);
        }
        if (((int32_t)(*(int32_t*)((char*)(x8) + 0x84))) >= 4) {
            auto call_238_1 = sub_153ddb8(&local_m38);
            if (((call_238_1) & 1) == 0) goto loc_1543e94;
        }
        auto call_239_1 = operator_new@plt(144);
        *(int64_t*)((char*)(call_239_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_239_1) + 0x58) = 0;
        *(int64_t*)((call_239_1 + 0x48)) = 0;
        *(int64_t*)((char*)(call_239_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_239_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_239_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_239_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_239_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_239_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_239_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_239_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_239_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_239_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_239_1) + 0x40) = (call_239_1 + 0x48);
        *(int64_t*)((char*)(call_239_1) + 0x60) = 0;
        *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x68)) = call_239_1;
        sub_1540f74(arg0, &local_m38, call_239_1);
        loc_1543e94:
        *(uint8_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x68)) + 0x88) = 1;
        x19 = 1;
        if (((local_m68) & 1) != 0) goto loc_1542ad0;
        goto loc_1542ad8;
        loc_1542ddc:
        auto call_41_1 = memchr@plt(x23, 36, x24);
        x21 = (int64_t)(((call_41_1 != 0) ? (call_41_1 - x23) : (~0)));
        if (((int32_t)(x21)) == -1) goto loc_154326c;
        goto loc_1542e04;
        loc_1542fd8:
        auto call_65_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
        local_m48 = (int64_t)(x24);
        local_m40 = (int64_t)(call_65_1);
        local_m50 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
        x25 = (int64_t)(call_65_1);
        x26 = 0x2599998;
        loc_1543000:
        memcpy@plt(x25, (x23 + x20), x24);
        loc_1543010:
        *(uint8_t*)((char*)(x25) + x24) = 0;
        sub_14d7aac(&local_m50, /* sret_x8= */ &local_c0);
        if (((local_e0) & 1) == 0) {
            local_e0 = 0;
        } else {
            *(uint8_t*)(local_f0) = 0;
            local_e8 = 0;
        }
        sub_5c4644(&local_e0, 0);
        local_c0 = 0;
        local_c8 = 0;
        local_f0 = (int64_t)(local_d0);
        *(__int128*)(&local_e0) = *(__int128*)(&local_c0);
        local_d0 = 0;
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_a0 = 0;
        local_b0 = 0;
        auto v72_1 = (((uint64_t)(((((local_100) & 1) == 0) ? ((uint64_t)(local_100) >> 1) : local_108)) < (uint64_t)(((int64_t)(x21) >> 32))) ? ((((local_100) & 1) == 0) ? ((uint64_t)(local_100) >> 1) : local_108) : ((int64_t)(x21) >> 32));
        x23 = (int64_t)(v72_1);
        x24 = (int64_t)(((((local_100) & 1) == 0) ? local_60 : local_110));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((x23 << 1))));
                if (x23 != 0) goto loc_15430ec;
                goto loc_15430fc;
            }
            auto call_76_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_76_1);
            x26 = 0x2599998;
            loc_15430ec:
            memcpy@plt(x25, x24, x23);
            loc_15430fc:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            auto v78_1 = (((((local_100) & 1) == 0) ? ((uint64_t)(local_100) >> 1) : local_108) - ((int64_t)((0x100000000 + (x28 << 32))) >> 32));
            local_88 = 0;
            local_90 = 0;
            local_98 = 0;
            x8 = (int64_t)(local_100);
            x20 = (int64_t)(((int64_t)((0x100000000 + (x28 << 32))) >> 32));
            x23 = (int64_t)(v78_1);
            if ((uint64_t)((((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_108) - x20)) < (uint64_t)(0)) goto loc_1543f28;
            x21 = (int64_t)((((((int32_t)x8) & 1) == 0) ? local_60 : local_110));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1543f30;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_88 = (int64_t)(((int32_t)((x23 << 1))));
                if (x23 != 0) goto loc_1543188;
                goto loc_1543198;
            }
            auto call_83_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_88 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_83_1);
            x25 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            loc_1543188:
            memcpy@plt(x24, (x21 + x20), x23);
            loc_1543198:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            auto call_85_1 = sub_60fb50(&local_a0, ((((local_88) & 1) == 0) ? local_28 : local_98), ((((local_88) & 1) == 0) ? ((uint64_t)(local_88) >> 1) : local_90));
            local_m40 = (int64_t)(*(int64_t*)((char*)(call_85_1) + 0x10));
            *(__int128*)(&local_m50) = *(__int128*)(call_85_1);
            *(int64_t*)(call_85_1) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_85_1) + 0x10) = 0;
            sub_14cfebc(&local_m50, /* sret_x8= */ &local_c0);
            if (((local_100) & 1) == 0) {
                local_100 = 0;
            } else {
                *(uint8_t*)(local_110) = 0;
                local_108 = 0;
            }
            sub_5c4644(&local_100, 0);
            local_c0 = 0;
            local_c8 = 0;
            local_110 = (int64_t)(local_d0);
            *(__int128*)(&local_100) = *(__int128*)(&local_c0);
            local_d0 = 0;
            if (((local_m50) & 1) == 0) {
                if (((local_88) & 1) != 0) goto loc_1543254;
                loc_1543238: // loop header
                if (((local_a0) & 1) != 0) goto loc_1543264;
                goto loc_154326c;
            }
            operator_delete@plt(local_m40);
            if (((local_88) & 1) == 0) goto loc_1543238;
            loc_1543254:
            operator_delete@plt(local_98);
            if (((local_a0) & 1) != 0) {
                loc_1543264:
                x0 = (int64_t)(local_b0);
                goto loc_1543268;
            }
            goto loc_154326c;
        }
        throw_length_error_0x5ac64c(&local_a0);
        loc_154361c:
        x21 = 0xffffffffffffffff;
        if (x21 != -1) goto loc_15435c0;
        loc_1543628:
        if (((int32_t)((((int32_t)x20) & 1))) == 0) {
        } else {
            loc_1543780:
            operator_delete@plt(local_d0);
        }
        goto loc_1543788;
        loc_1543634:
        auto call_141_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
        local_m48 = (int64_t)(x24);
        local_m40 = (int64_t)(call_141_1);
        local_m50 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
        x25 = (int64_t)(call_141_1);
        x26 = 0x2599998;
        loc_154365c:
        memcpy@plt(x25, x23, x24);
        loc_154366c:
        *(uint8_t*)((char*)(x25) + x24) = 0;
        x20 = (int64_t)((x21 << 32));
        if (((local_m50) & 1) == 0) {
            auto call_144_1 = atoi@plt(local_50);
            *(int32_t*)(local_38) = ((int32_t)(call_144_1));
        } else {
            auto call_145_1 = atoi@plt(local_m40);
            *(int32_t*)(local_38) = ((int32_t)(call_145_1));
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        auto v146_1 = (((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) - ((int64_t)((x20 + 0x100000000)) >> 32));
        local_m40 = 0;
        x8 = (int64_t)(local_c0);
        x20 = (int64_t)(((int64_t)((x20 + 0x100000000)) >> 32));
        x23 = (int64_t)(v146_1);
        if true {
            x21 = (int64_t)((((((int32_t)x8) & 1) == 0) ? local_30 : local_d0));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_1543ee8;
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_m50 = (int64_t)(((int32_t)((x23 << 1))));
                if (x23 != 0) goto loc_154372c;
                goto loc_154373c;
            }
            auto call_151_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_m48 = (int64_t)(x23);
            local_m40 = (int64_t)(call_151_1);
            local_m50 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_151_1);
            x25 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            loc_154372c:
            memcpy@plt(x24, (x21 + x20), x23);
            loc_154373c:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            x20 = (int64_t)((local_38 + 4));
            if (((local_m50) & 1) == 0) {
                auto call_154_1 = atoi@plt(local_50);
                *(int32_t*)(x20) = ((int32_t)(call_154_1));
            } else {
                auto call_155_1 = atoi@plt(local_m40);
                *(int32_t*)(x20) = ((int32_t)(call_155_1));
                operator_delete@plt(local_m40);
            }
            if (((int32_t)((((int32_t)(local_c0)) & 1))) == 0) goto loc_1543788;
            goto loc_1543780;
        }
        throw_length_error_0x6aab58(&local_m50);
        loc_1543c38:
        x0 = 0;
        loc_1543c3c:
        x22 = (int64_t)(((x0 != 0) ? (x0 - x21) : (~0)));
        if (((int32_t)(x22)) != -1) goto loc_1543b94;
        goto loc_1543c50;
        loc_1543d4c:
        x8 = 0;
        loc_1543d50:
        *(int64_t*)(local_58) = x8;
        sub_15488f0(&local_m50, 0, 0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_m50);
        goto loc_1543d74;
        loc_1543eb0:
        throw_length_error_0x6aab58(&local_m50);
        loc_1543eb8:
        throw_length_error_0x5ac64c(&local_m50);
        loc_1543ec0:
        throw_length_error_0x5ac64c(&local_88);
        loc_1543ec8:
        throw_length_error_0x6aab58(&local_70);
        loc_1543ed0:
        throw_length_error_0x5ac64c(&local_70);
        loc_1543ed8:
        throw_length_error_0x5ac64c(&local_m50);
        loc_1543ee8:
        throw_length_error_0x5ac64c(&local_m50);
        loc_1543ef0:
        throw_length_error_0x6aab58(&local_m50);
        loc_1543ef8:
        throw_length_error_0x5ac64c(&local_m50);
        loc_1543f00:
        throw_length_error_0x6aab58(&local_m50);
        loc_1543f08:
        throw_length_error_0x5ac64c(&local_m50);
        loc_1543f10:
        throw_length_error_0x6aab58(&local_m50);
        loc_1543f18:
        throw_length_error_0x5ac64c(&local_m50);
        loc_1543f28:
        throw_length_error_0x6aab58(&local_88);
        loc_1543f30:
        throw_length_error_0x5ac64c(&local_88);
        loc_1543f38:
        throw_length_error_0x5ac64c(&local_m50);
        loc_1543f40:
        throw_length_error_0x6aab58(&local_m50);
        loc_1543f48:
        throw_length_error_0x5ac64c(&local_m50);
        // 0x1542894..0x15441f4: 1624 instructions, 0 as __asm__ (0 UNLIFTED_REG), 2 hint/nop, 46 stack-frame save/restore/adjust; 350 basic blocks (48 unwind)
    }

    // helper @ 0x15441f4 (228 bytes, 57 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15441f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_0_1, arg0, /* sret_x8= */ sp);
        auto call_0_3 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(call_0_1);
        if (((call_0_3) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(x19, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                x19 = (int64_t)(call_2_1);
                goto loc_1544264;
            }
        }
        x19 = 0;
        loc_1544264:
        RtWeakPtr_Reset_0x14d9154(sp);
        if (x19 != 0) {
            auto call_5_1 = sub_152282c();
            auto vcall_5_2 = x19->vfunc_4(call_5_1);
            x0 = (int64_t)(((((vcall_5_2) & 1) != 0) ? x19 : 0));
        } else {
            x0 = 0;
        }
        return x0;
        // 0x15441f4..0x15442d8: 57 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // helper @ 0x15442d8 (604 bytes, 151 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15442d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_8 = 0;
        sub_1544628(arg0, arg2, arg3, /* sret_x8= */ &local_8);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg0);
        if (((call_0_2) & 1) != 0) {
            x21 = (int64_t)RtWeakPtr_Resolve(&local_8);
            if (x21 != 0) {
                auto call_6_1 = sub_15441f4(&local_8);
                *(int32_t*)((char*)(call_6_1) + 0x54) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x10)));
                auto call_6_2 = sub_15441f4(&local_8);
                *(int32_t*)((char*)(call_6_2) + 0x50) = ((int32_t)(*(int32_t*)((char*)(arg1) + 0x14)));
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x8))) != -1) {
                    if (((int32_t)(*(int32_t*)((char*)(arg1) + 0xc))) != -1) {
                        auto call_8_1 = sub_15441f4(&local_8);
                        auto call_8_2 = sub_15441f4(&local_8);
                        float fv8_3 = (*(float*)((char*)(arg0) + 0x2c) * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0x8)))))));
                        float fv8_4 = ((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_8_1) + 0x48)))))) - fv8_3) / ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_8_2) + 0x54))) + 1)))))));
                        *(float*)((char*)(arg1) + 0x3c) = (*(float*)((char*)(arg1) + 0x3c) - fv8_4);
                        auto call_8_5 = sub_15441f4(&local_8, (*(float*)((char*)(arg1) + 0x3c) - fv8_4), *(float*)((char*)(arg1) + 0x3c), ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_8_2) + 0x54))) + 1)))))));
                        auto call_8_6 = sub_15441f4(&local_8);
                        float fv8_7 = (*(float*)((char*)(arg0) + 0x2c) * ((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(arg1) + 0xc)))))));
                        float fv8_8 = ((((float)((int32_t)(((int32_t)(*(int32_t*)((char*)(call_8_5) + 0x4c)))))) - fv8_7) / ((float)((int32_t)(((int32_t)((((int32_t)(*(int32_t*)((char*)(call_8_6) + 0x50))) + 1)))))));
                        *(float*)((char*)(arg1) + 0x48) = (*(float*)((char*)(arg1) + 0x48) - fv8_8);
                    }
                }
                auto call_9_1 = sub_15441f4(&local_8);
                x20 = (int64_t)(call_9_1);
                if (x20 == 0) goto loc_1544484;
                auto call_10_1 = sub_150a10c();
                auto vcall_10_2 = x20->vfunc_4(call_10_1);
                x8 = (int64_t)(((((vcall_10_2) & 1) != 0) ? x20 : 0));
                goto loc_1544488;
            }
        }
        x19 = 0;
        loc_1544490:
        sub_15488f0(&local_8, 0, 0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_8);
        return ((int32_t)x19);
        loc_1544484:
        x8 = 0;
        loc_1544488:
        *(int64_t*)(arg1) = x8;
        x19 = 1;
        goto loc_1544490;
        // 0x15442d8..0x1544534: 151 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x1544534 (244 bytes, 61 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1544534(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0x8e38e38e38e38e39));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4) * 0x8e38e38e38e38e39)) < (uint64_t)(x1)) {
            return sub_1548ab0(arg0, (x1 - x9));
        }
        if ((nzcv & 6u) == 2u) {
            x21 = (int64_t)((x8 + (x1 * 144)));
            if (x21 != x20) {
                x22 = 0;
                x23 = (int64_t)(((x8 + (x1 * 144)) - x20));
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)((x20 + x22)) - 0x20));
                    x24 = (int64_t)((x20 + x22));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x24) - 0x18) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x24) - 0x38));
                    if (x0 != 0) {
                        *(int64_t*)((char*)((x20 + x22)) - 0x30) = x0;
                        operator_delete@plt(x0);
                    }
                    sub_5ac5a0(((x20 + x22) - 80), *(int64_t*)((char*)((x20 + x22)) - 0x48));
                    auto call_9_2 = sub_1547938(((x20 + x22) - 112));
                    x0 = (int64_t)(call_9_2);
                    x24 = (int64_t)((x20 + x22));
                    if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x88))) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x24) - 0x78));
                        x0 = (int64_t)(call_10_1);
                    }
                    x22 = (int64_t)((x22 - 144));
                } while (x23 != x22);
            }
            *(int64_t*)((char*)(arg0) + 0x8) = x21;
        }
        return x0;
        // 0x1544534..0x1544628: 61 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1544bcc (536 bytes, 134 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1544bcc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        sub_15409d8(arg0);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(v0_2);
        x19 = (int64_t)(arg1);
        x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        if (x8 != 0) {
            x9 = (int64_t)(x8);
            do {
                x10 = (int64_t)((x25 + x9));
                if (((int32_t)(*(uint8_t*)((char*)(x10) - 0x1))) == 46) goto loc_1544c50;
                x9 = (int64_t)((x9 - 1));
            } while (x9 != 0);
        }
        x9 = 0xffffffffffffffff;
        if (x9 == -1) {
        } else {
            loc_1544c60:
            local_0 = 0;
            local_10 = 0;
            x21 = (int64_t)((x8 - ((int32_t)(x9))));
            x26 = (int64_t)(((int32_t)(x9)));
            if ((uint64_t)(x21) < (uint64_t)(0)) goto loc_1544d80;
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1544d88;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x22 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_1544cbc;
                goto loc_1544ccc;
            }
            auto call_12_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_12_1);
            loc_1544cbc:
            memcpy@plt(x22, (x25 + x26), x21);
            loc_1544ccc:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            sub_14d7aac(sp, /* sret_x8= */ &local_18);
            if (((local_30) & 1) == 0) {
                local_30 = 0;
            } else {
                *(uint8_t*)(local_40) = 0;
                local_38 = 0;
            }
            sub_5c4644(&local_30, 0);
            local_18 = 0;
            local_40 = (int64_t)(local_28);
            *(__int128*)(&local_30) = *(__int128*)(&local_18);
            local_28 = 0;
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
        }
        do {
            auto call_19_1 = sub_1542894(arg0, arg1);
            x19 = (int64_t)(((int32_t)(call_19_1)));
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            return (((int32_t)x19) & 1);
            loc_1544c50:
            x9 = (int64_t)(((x10 - 1) - x25));
        } while (((int32_t)(x9)) == -1);
        goto loc_1544c60;
        loc_1544d80:
        throw_length_error_0x6aab58(sp);
        loc_1544d88:
        throw_length_error_0x5ac64c(sp);
        // 0x1544bcc..0x1544de4: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0x1547938 (232 bytes, 58 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_1547938(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        if (*(int64_t*)(x0) != 0) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x21 == x20) goto loc_1547a00;
            do {
                x22 = (int64_t)((x21 - 56));
                x23 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                if (x23 != 0) {
                    x24 = (int64_t)(*(int64_t*)((char*)(x21) - 0x10));
                    if (x24 != x23) {
                        do {
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x18))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x8));
                            }
                            x25 = (int64_t)((x24 - 48));
                            if ((((int32_t)(*(uint8_t*)((char*)(x24) - 0x30))) & 1) != 0) {
                                operator_delete@plt(*(int64_t*)((char*)(x24) - 0x20));
                            }
                            x24 = (int64_t)(x25);
                        } while (x23 != x24);
                        x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x18));
                        goto loc_15479bc;
                    }
                    x0 = (int64_t)(x23);
                    loc_15479bc:
                    *(int64_t*)((char*)(x21) - 0x10) = x23;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)(x22));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x21) - 0x30) = x0;
                    operator_delete@plt(x0);
                }
                x21 = (int64_t)(x22);
            } while (x21 != x20);
            x0 = (int64_t)(*(int64_t*)(arg0));
            goto loc_1547a04;
        }
        return x0;
        loc_1547a00:
        x0 = (int64_t)(x20);
        loc_1547a04:
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        return operator_delete@plt(x0);
        // 0x1547938..0x1547a20: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x154856c (552 bytes, 138 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_154856c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 4) * 0xcccccccccccccccd);
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xcccccccccccccccd;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x8 = (int64_t)((arg0 + 0x10));
            int64_t prev_x10_1 = x10;
            x10 = (int64_t)(((((int64_t)((x21 - *(int64_t*)(arg0))) >> 4) * x10) + arg1));
            x11 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((((int64_t)((x21 - *(int64_t*)(arg0))) >> 4) * prev_x10_1));
            x23 = 0x333333333333333;
            if ((uint64_t)(x10) > (uint64_t)(x23)) goto loc_1548740;
            x9 = (int64_t)((((int64_t)((x9 - x11)) >> 4) * 0xcccccccccccccccd));
            if ((uint64_t)(x9) >= (uint64_t)(0x199999999999999)) goto loc_1548658;
            local_18 = 0;
            local_20 = (int64_t)(x8);
            x23 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x10)) ? x10 : (x9 << 1)));
            if (x23 != 0) goto loc_154865c;
            x0 = 0;
            goto loc_1548668;
        }
        x23 = 0x3f800000;
        do {
            auto call_6_1 = memset@plt(x21, 0, 80);
            *(int32_t*)((char*)(x21) + 0x44) = ((int32_t)x23);
            *(int32_t*)((char*)(x21) + 0x34) = ((int32_t)x23);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 80);
            x0 = (int64_t)(call_6_1);
            x20 = (int64_t)((x20 - 1));
            x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 80));
        } while (x20 != 0);
        loc_1548710:
        return x0;
        loc_1548658:
        local_18 = 0;
        local_20 = (int64_t)(x8);
        loc_154865c:
        auto call_9_1 = operator_new@plt(((x23 + (x23 << 2)) << 4));
        x0 = (int64_t)(call_9_1);
        loc_1548668:
        local_0 = (int64_t)(x0);
        x8 = (int64_t)(((x0 + (x21 * 80)) + 80));
        int64_t prev_x21_10 = x21;
        x21 = (int64_t)((x0 + (x21 * 80)));
        x23 = 0x3f800000;
        x24 = (int64_t)((x0 + (prev_x21_10 * 80)));
        x25 = (int64_t)(arg1);
        do {
            memset@plt(x21, 0, 80);
            *(int32_t*)((char*)(x21) + 0x44) = ((int32_t)x23);
            *(int32_t*)((char*)(x21) + 0x34) = ((int32_t)x23);
            int64_t prev_x8_11 = x8;
            x8 = (int64_t)((x8 + 80));
            x21 = (int64_t)(prev_x8_11);
            x25 = (int64_t)((x25 - 1));
        } while (x25 != 0);
        local_10 = (int64_t)((x24 + (arg1 * 80)));
        sub_1548794(arg0, sp);
        if (x8 != arg0) {
            do {
                local_10 = (int64_t)((x8 - 80));
                x9 = (int64_t)((x8 - 80));
                if ((((int32_t)(*(uint8_t*)((char*)(x8) - 0x38))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(x8) - 0x28));
                    x9 = (int64_t)(local_10);
                }
                x8 = (int64_t)(x9);
            } while (x8 != arg0);
        }
        x0 = (int64_t)(local_0);
        if (x0 != 0) {
            auto call_17_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_17_1);
        }
        goto loc_1548710;
        loc_1548740:
        throw_length_error_0x5ac8b8(arg0);
        // 0x154856c..0x1548794: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (1 unwind)
    }

    // helper @ 0x15488f0 (448 bytes, 112 instructions, role=helper_d3, classCallers=9)
    // listing: functions_asm/libPVZ2_152e4f8-1568f30.asm | functions_cpp/libPVZ2_152e4f8-1568f30.cpp
    static auto sub_15488f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        auto call_0_2 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(((int32_t)(arg3)));
        x22 = (int64_t)(((int32_t)(arg1)));
        x23 = (int64_t)(call_0_1);
        if (((x0) & 1) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x23, arg0, /* sret_x8= */ sp);
                auto call_2_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_2_2) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        auto call_4_1 = RtDbTable_ResolveWeakPtr_0x14ede00(x0, sp);
                        x24 = (int64_t)(call_4_1);
                        goto loc_154898c;
                    }
                }
                x24 = 0;
                loc_154898c:
                auto call_6_1 = RtWeakPtr_Reset_0x14d9154(sp);
                x0 = (int64_t)(call_6_1);
                if (x24 != 0) {
                    if (x24 == arg2) goto loc_1548a58;
                }
                RtObjectIdMgr_LookupHandle_0x14f39cc(x23, arg0, /* sret_x8= */ sp);
                auto call_8_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        sub_14ec7dc(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
                *(uint8_t*)((char*)(arg0) + 0x8) = 0;
            }
            RtWeakPtr_InitNull_0x14d90dc(sp);
            sub_14d91c8(arg0, sp);
            auto call_12_3 = RtWeakPtr_Reset_0x14d9154(sp);
            x0 = (int64_t)(call_12_3);
        }
        if (arg2 != 0) {
            auto call_14_1 = RtObjectIdMgr_GetTable_0x14f31a4(x23, ((int32_t)x22));
            x0 = (int64_t)(call_14_1);
            if (x0 != 0) {
                sub_14edb24(x0, arg2, ((int32_t)x20), 0, 0, /* sret_x8= */ sp);
            } else {
                RtWeakPtr_InitNull_0x14d90dc(sp);
            }
            sub_14d91c8(arg0, sp);
            auto call_17_2 = RtWeakPtr_Reset_0x14d9154(sp);
            *(uint8_t*)((char*)(arg0) + 0x8) = 1;
            x0 = (int64_t)(call_17_2);
        }
        loc_1548a58:
        return x0;
        // 0x15488f0..0x1548ab0: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (4 unwind)
    }

    // helper @ 0x1641dc4 (192 bytes, 48 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1641dc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0;
        auto call_0_1 = sub_1641c4c();
        auto call_0_2 = sub_154076c();
        *(int64_t*)((char*)(call_0_1) + 0x48) = call_0_2;
        auto call_0_3 = sub_1641c4c();
        auto call_0_4 = sub_14d8788();
        auto call_0_5 = sub_14d8934(call_0_4, "P");
        auto call_0_6 = sub_14d8788();
        sub_14d89c4(call_0_6, ((int32_t)(((int32_t)(call_0_5)))));
        auto call_0_8 = sub_14d8788();
        sub_14d896c(call_0_8, ((int32_t)(((int32_t)(call_0_5)))));
        x19 = (int64_t)(((int32_t)(call_0_5)));
        x20 = (int64_t)(call_0_3);
        if (((int32_t)(*(int32_t*)((char*)(x20) + 0x58))) != ((int32_t)(x19))) {
            auto call_1_1 = sub_14d8788();
            sub_14d89ec(call_1_1, *(int32_t*)((char*)(x20) + 0x58));
            *(int32_t*)((char*)(x20) + 0x58) = ((int32_t)x19);
            auto call_1_3 = sub_14d8788();
            sub_14d89c4(call_1_3, *(int32_t*)((char*)(x20) + 0x58));
            auto call_1_5 = sub_14d8788();
            auto call_1_6 = sub_14d896c(call_1_5, *(int32_t*)((char*)(x20) + 0x58));
            *(int64_t*)((char*)(x20) + 0x60) = call_1_6;
        }
        auto call_2_1 = sub_14d8788();
        auto call_2_2 = sub_14d89ec(call_2_1, ((int32_t)x19));
        return call_2_2;
        // 0x1641dc4..0x1641e84: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x1645678 (196 bytes, 49 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1645678(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0;
        sub_14d5a1c("%s", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        x8 = (int64_t)(*(uint8_t*)((char*)(arg0) + 0x180));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) != 0) {
                loc_1645728:
                return 0;
            }
            goto loc_16456c8;
        }
        if (*(int64_t*)((char*)(arg0) + 0x188) == 0) {
            loc_16456c8:
            x20 = (int64_t)((arg0 + 384));
            if (x20 != arg1) {
                auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x20, (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? (arg1 + 1) : *(int64_t*)((char*)(arg1) + 0x10)), v5_1);
                x8 = (int64_t)(*(uint8_t*)(x20));
            }
            if ((((int32_t)x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_1645728;
                goto loc_1645714;
            }
            if (*(int64_t*)((char*)(arg0) + 0x188) == 0) {
                loc_1645714:
                sub_5afa28(x20, "Unknown error", 13);
            }
        }
        goto loc_1645728;
        // 0x1645678..0x164573c: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x164a5dc (2704 bytes, 676 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164a5dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_138 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_f0 = 0;
        local_20 = (int64_t)(arg4);
        RtWeakPtr_InitNull_0x14d90dc(&local_d0);
        sub_164ef04(arg1, &local_d0, 0);
        RtWeakPtr_Reset_0x14d9154(&local_d0);
        local_d0 = 0x100;
        auto call_0_4 = RtWeakPtr_InitNull_0x14d90dc(((char*)(&local_d0) + 8));
        local_100 = 0;
        *(__int128*)(&local_e0) = 0.0;
        *(__int128*)(&local_f0) = 0.0;
        local_b0 = 0;
        local_b8 = 0;
        local_c0 = 0;
        auto v0_5 = ((*(int64_t*)((char*)(((arg3 == 0) ? &local_d0 : arg3)) + 0x10) == 0) ? (arg0 + 208) : (*(int64_t*)((char*)(((arg3 == 0) ? &local_d0 : arg3)) + 0x10) + 120));
        auto v0_6 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        local_10 = (int64_t)((arg0 + 208));
        x0 = (int64_t)(call_0_4);
        x20 = (int64_t)(((arg3 == 0) ? &local_d0 : arg3));
        x22 = (int64_t)(v0_5);
        x23 = (int64_t)(arg2);
        x24 = (int64_t)(arg0);
        x25 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x26 = (int64_t)(v0_6);
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)(((char*)(&local_d0) + 8));
        if (x26 != 0) {
            auto call_1_1 = memchr@plt(x25, 124, x26);
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)(((call_1_1 != 0) ? (call_1_1 - x25) : (~0)));
        } else {
            x8 = 0xffffffffffffffff;
        }
        if (((int32_t)x8) != -1) {
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            x19 = (int64_t)((x8 << 32));
            x21 = (int64_t)(((int64_t)(((x8 << 32) + 0x100000000)) >> 32));
            x26 = (int64_t)((x26 - ((int64_t)(((x8 << 32) + 0x100000000)) >> 32)));
            if ((uint64_t)((x26 - ((int64_t)((x19 + 0x100000000)) >> 32))) < (uint64_t)(0)) goto loc_164ae84;
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_164ae90;
            x22 = (int64_t)(x27);
            if ((uint64_t)(x26) >= (uint64_t)(23)) goto loc_164a744;
            local_80 = (int64_t)(((int32_t)((x26 << 1))));
            x27 = (int64_t)((&local_80 | 1));
            if (x26 != 0) goto loc_164a76c;
            goto loc_164a77c;
        }
        if (&local_b0 != arg2) {
            auto call_10_1 = sub_5afa28(&local_b0, x25, x26);
            x0 = (int64_t)(call_10_1);
        }
        loc_164a8b4:
        *(__int128*)(&local_90) = 0.0;
        *(__int128*)(&local_a0) = 0.0;
        *(__int128*)(&local_80) = 0.0;
        x19 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x3));
        if (((int32_t)(x19)) != 0) {
            x9 = (int64_t)(local_20);
            if (x9 != 0) {
                *(uint8_t*)(x9) = 1;
            }
            if (((int32_t)(*(uint8_t*)(x20))) != 0) goto loc_164adf4;
            loc_164a8e0: // loop header
            x8 = (int64_t)(local_b0);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_b8) == 0) goto loc_164a9c0;
            x23 = (int64_t)((&local_b0 | 1));
            if (((int32_t)(*(uint8_t*)((((((int32_t)x8) & 1) == 0) ? x23 : local_c0)))) != 33) goto loc_164a9c0;
            auto call_35_1 = operator_new@plt(344);
            sub_150a278(call_35_1, *(int64_t*)(0x2599998));
            *(int32_t*)((char*)(call_35_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_35_1) + 0x18))) | 128)));
            x22 = (int64_t)(call_35_1);
            if (((int32_t)x19) != 0) goto loc_164ac8c;
            sub_5afa28((x22 + 48), ((((local_b0) & 1) == 0) ? x23 : local_c0), ((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
            goto loc_164ac8c;
        }
        pthread_mutex_lock@plt((*(int64_t*)(0x2599998) + 300));
        sub_14cf18c(&local_b0, /* sret_x8= */ &local_68);
        sub_14cf18c((x20 + 32), /* sret_x8= */ &local_50);
        local_110 = 0;
        local_118 = 0;
        local_120 = 0;
        x23 = (int64_t)((*(int64_t*)(0x2599998) + 300));
        if (((local_68) & 1) == 0) {
            local_120 = (int64_t)(local_78);
            *(__int128*)(&local_110) = *(__int128*)(&local_68);
        } else {
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_164aea4;
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_110 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_110 | 1));
                if (x24 != 0) goto loc_164aa80;
                goto loc_164aa90;
            }
            auto call_45_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_118 = (int64_t)(x24);
            local_120 = (int64_t)(call_45_1);
            local_110 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_45_1);
            loc_164aa80:
            memcpy@plt(x26, x25, x24);
            loc_164aa90:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        local_128 = 0;
        local_130 = 0;
        local_138 = 0;
        x24 = (int64_t)(((char*)(&local_110) + 24));
        if (((local_50) & 1) == 0) {
            *(int64_t*)((char*)(x24) + 0x10) = local_60;
            *(__int128*)(x24) = *(__int128*)(&local_50);
            if (((local_80) & 1) != 0) goto loc_164ab44;
            loc_164aac4: // loop header
            local_80 = 0;
            goto loc_164ab50;
        }
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            x21 = (int64_t)(x27);
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_128 = (int64_t)(((int32_t)((x25 << 1))));
                x27 = (int64_t)((x24 + 1));
                if (x25 != 0) goto loc_164ab24;
                goto loc_164ab34;
            }
            auto call_55_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_130 = (int64_t)(x25);
            local_138 = (int64_t)(call_55_1);
            local_128 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x27 = (int64_t)(call_55_1);
            x28 = (int64_t)(((x25 + 16) & 0xfffffffffffffff0));
            loc_164ab24:
            memcpy@plt(x27, x26, x25);
            loc_164ab34:
            *(uint8_t*)((char*)(x27) + x25) = 0;
            x27 = (int64_t)(x21);
            if (((local_80) & 1) == 0) goto loc_164aac4;
            loc_164ab44:
            *(uint8_t*)(local_90) = 0;
            local_88 = 0;
            loc_164ab50:
            sub_5c4644(&local_80, 0);
            local_110 = 0;
            local_118 = 0;
            local_90 = (int64_t)(local_120);
            *(__int128*)(&local_80) = *(__int128*)(&local_110);
            local_120 = 0;
            x25 = (int64_t)(((char*)(&local_80) + 24));
            if (((local_98) & 1) == 0) {
                local_98 = 0;
            } else {
                *(uint8_t*)(local_a8) = 0;
                local_a0 = 0;
            }
            sub_5c4644(x25, 0);
            *(int64_t*)((char*)(x24) + 0x8) = 0;
            *(int64_t*)((char*)(x24) + 0x10) = 0;
            *(int64_t*)(x24) = 0;
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x24) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x24);
            if (((local_110) & 1) != 0) {
                operator_delete@plt(local_120);
            }
            auto call_64_1 = sub_1650654(x22, &local_80);
            x0 = (int64_t)(call_64_1);
            if ((x22 + 8) != x0) {
                x8 = (int64_t)(local_20);
                if (x8 != 0) {
                    *(uint8_t*)(x8) = 0;
                }
                sub_164ef04(local_18, (x0 + 80), (x22 == local_10));
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                if (((local_68) & 1) != 0) {
                    operator_delete@plt(local_78);
                }
                pthread_mutex_unlock@plt(x23);
                goto loc_164adf4;
            }
            x9 = (int64_t)(local_20);
            if (x9 != 0) {
                *(uint8_t*)(x9) = 1;
            }
            x21 = (int64_t)(*(uint8_t*)(x20));
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if (((local_68) & 1) != 0) {
                operator_delete@plt(local_78);
            }
            auto call_78_1 = pthread_mutex_unlock@plt(x23);
            x0 = (int64_t)(call_78_1);
            if (((int32_t)x21) == 0) {
                goto loc_164a8e0;
            }
            loc_164adf4:
            if (((local_98) & 1) == 0) {
                if (((local_80) & 1) != 0) goto loc_164ae6c;
                loc_164ae04: // loop header
                if (((local_b0) & 1) != 0) {
                    loc_164ae0c: // loop header
                    operator_delete@plt(local_c0);
                }
                loc_164ae14: // loop header
                if (((local_f0) & 1) != 0) {
                    operator_delete@plt(local_100);
                }
                auto call_100_1 = RtWeakPtr_Reset_0x14d9154(x28);
                x0 = (int64_t)(call_100_1);
                return x0;
            }
            operator_delete@plt(local_a8);
            if (((local_80) & 1) == 0) goto loc_164ae04;
            loc_164ae6c:
            operator_delete@plt(local_90);
            if (((local_b0) & 1) != 0) goto loc_164ae0c;
            goto loc_164ae14;
        }
        throw_length_error_0x5ac64c(x24);
        loc_164a744:
        auto call_11_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
        local_80 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
        x27 = (int64_t)(call_11_1);
        x28 = (int64_t)(((x26 + 16) & 0xfffffffffffffff0));
        loc_164a76c:
        memcpy@plt(x27, (x25 + x21), x26);
        loc_164a77c:
        *(uint8_t*)((char*)(x27) + x26) = 0;
        auto call_13_1 = sub_1640d3c();
        auto call_13_2 = sub_1644e7c(arg0, call_13_1, &local_80);
        x24 = (int64_t)(call_13_2);
        x27 = (int64_t)(x22);
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        if (x24 != 0) {
            auto call_16_1 = sub_164cf78(x24);
            if (call_16_1 != 0) {
                sub_14d90fc(&local_80, (x24 + 32));
                sub_164ef04(local_18, &local_80, 0);
                RtWeakPtr_Reset_0x14d9154(&local_80);
                if (((local_b0) & 1) != 0) goto loc_164ae0c;
                goto loc_164ae14;
            }
        }
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        auto v19_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x23 = (int64_t)((((uint64_t)(v19_1) < (uint64_t)(((int64_t)(x19) >> 32))) ? v19_1 : ((int64_t)(x19) >> 32)));
        x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? (arg2 + 1) : *(int64_t*)((char*)(arg2) + 0x10)));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((x23 << 1))));
                x25 = (int64_t)((&local_80 | 1));
                if (x23 != 0) goto loc_164a868;
                goto loc_164a878;
            }
            auto call_23_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_23_1);
            x26 = (int64_t)(((x23 + 16) & 0xfffffffffffffff0));
            loc_164a868:
            memcpy@plt(x25, x24, x23);
            loc_164a878:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            if (((local_b0) & 1) == 0) {
                local_b0 = 0;
            } else {
                *(uint8_t*)(local_c0) = 0;
                local_b8 = 0;
            }
            auto call_28_1 = sub_5c4644(&local_b0, 0);
            local_c0 = (int64_t)(local_90);
            *(__int128*)(&local_b0) = *(__int128*)(&local_80);
            x0 = (int64_t)(call_28_1);
            goto loc_164a8b4;
        }
        throw_length_error_0x5ac64c(&local_80);
        loc_164a9c0:
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0x2))) != 0) {
            auto call_40_1 = operator_new@plt(344);
            sub_150a278(call_40_1, *(int64_t*)(0x2599998));
            *(int32_t*)((char*)(call_40_1) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(call_40_1) + 0x18))) | 128)));
            *(int64_t*)((char*)(call_40_1) + 0x48) = *(int64_t*)((char*)(x20) + 0x18);
            sub_5afa28((call_40_1 + 48), ((((local_b0) & 1) == 0) ? (&local_b0 | 1) : local_c0), ((((local_b0) & 1) == 0) ? ((uint64_t)(local_b0) >> 1) : local_b8));
            x22 = (int64_t)(call_40_1);
        } else {
            auto call_80_1 = sub_164f048(x0, &local_b0, 0, *(uint8_t*)((char*)(x20) + 0x1));
            x22 = (int64_t)(call_80_1);
            if (x22 == 0) goto loc_164adf4;
        }
        loc_164ac8c:
        auto call_81_1 = RtObjectIdMgr_GetInstance_0x14d925c((x20 + 8));
        x23 = (int64_t)((x20 + 8));
        if (((call_81_1) & 1) != 0) {
            auto call_82_1 = RtWeakPtr_GetTableId_0x14d9178(x23);
            x0 = (int64_t)(call_82_1);
            if (((int32_t)(x0)) != 8196) goto loc_164ad10;
            sub_164b7a4(x0, local_18, x22, x23, 1, /* sret_x8= */ &local_48);
            RtWeakPtr_Reset_0x14d9154(&local_48);
            if (((int32_t)x19) != 0) goto loc_164adf4;
            goto loc_164ad34;
        }
        auto call_85_1 = RtWeakPtr_InitNull_0x14d90dc(&local_110);
        sub_164b7a4(call_85_1, local_18, x22, &local_110, 3, /* sret_x8= */ &local_38);
        RtWeakPtr_Reset_0x14d9154(&local_38);
        RtWeakPtr_Reset_0x14d9154(&local_110);
        if (((int32_t)x19) == 0) {
            loc_164ad34:
            sub_14d90fc(&local_30, local_18);
            local_50 = (int64_t)(&local_80);
            auto call_88_2 = sub_165091c(local_28, &local_68, &local_80, /* sret_x8= */ &local_80);
            x8 = (int64_t)(*(int64_t*)(call_88_2));
            x21 = (int64_t)(call_88_2);
            if (x8 == 0) {
                sub_1650b78(local_28, g_data_0x1c56159, &local_50, &local_108, /* sret_x8= */ &local_110);
                *(int64_t*)(local_110) = 0;
                *(int64_t*)((char*)(local_110) + 0x8) = 0;
                *(int64_t*)((char*)(local_110) + 0x10) = local_68;
                *(int64_t*)(x21) = local_110;
                x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x19)));
                if (x8 != 0) {
                    *(int64_t*)(x19) = x8;
                }
                sub_5ad004(*(int64_t*)((char*)(x19) + 0x8));
                *(int64_t*)((char*)(x19) + 0x10) = (*(int64_t*)((char*)(x19) + 0x10) + 1);
                x8 = (int64_t)(local_110);
            }
            sub_14d91c8((x8 + 80), &local_30);
            RtWeakPtr_Reset_0x14d9154(&local_30);
            if (local_28 == local_10) {
                *(int32_t*)((char*)(x22) + 0x18) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x22) + 0x18))) | 0x400)));
            }
        }
        goto loc_164adf4;
        loc_164ad10:
        sub_164b7a4(x0, local_18, x22, x23, 2, /* sret_x8= */ &local_40);
        RtWeakPtr_Reset_0x14d9154(&local_40);
        if (((int32_t)x19) != 0) goto loc_164adf4;
        goto loc_164ad34;
        loc_164ae84:
        throw_length_error_0x6aab58(&local_80);
        loc_164ae90:
        throw_length_error_0x5ac64c(&local_80);
        loc_164aea4:
        throw_length_error_0x5ac64c(&local_110);
        // 0x164a5dc..0x164b06c: 676 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 40 stack-frame save/restore/adjust; 158 basic blocks (19 unwind)
    }

    // helper @ 0x164b7a4 (984 bytes, 246 instructions, role=helper_d1, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164b7a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_10 = 0, local_8 = 0;
        x21 = (int64_t)(arg2);
        x24 = (int64_t)(((int32_t)(arg4)));
        if (arg1 != 0) {
            RtWeakPtr_InitNull_0x14d90dc(&local_10);
            sub_164ef04(arg1, &local_10, 0);
            RtWeakPtr_Reset_0x14d9154(&local_10);
        }
        if (arg2 != 0) {
            sub_14d90fc(&local_8, (arg2 + 8));
            auto call_3_2 = RtObjectIdMgr_GetInstance_0x14d925c(&local_8);
            RtWeakPtr_Reset_0x14d9154(&local_8);
            x23 = (int64_t)((arg2 + 8));
            if ((((int32_t)(((int32_t)(call_3_2)))) & 1) == 0) goto loc_164b864;
        }
        loc_164b830: // loop header
        auto call_4_1 = RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        x0 = (int64_t)(call_4_1);
        loc_164b838: // loop header
        return x0;
        loc_164b864:
        if (((int32_t)x24) != 3) {
            if (((int32_t)x24) == 2) goto loc_164b9a0;
            if (((int32_t)x24) != 1) goto loc_164b830;
            auto call_10_1 = sub_14d9184(arg3);
            auto call_10_2 = sub_14d91a0(arg3);
            sub_14d9108(sret_x8, 8198, ((int32_t)(((int32_t)(call_10_1)))), ((int32_t)(call_10_2)));
            auto call_10_4 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_10_4, sret_x8, /* sret_x8= */ &local_10);
            auto call_10_6 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_10_4);
            if (((call_10_6) & 1) == 0) {
                auto call_11_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_11_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_11_1)));
                x0 = (int64_t)(call_11_2);
                if (x0 != 0) {
                    sub_14edf18(x0, &local_10, arg2);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            auto call_13_2 = RtObjectIdMgr_GetInstance_0x14ead90();
            RtObjectIdMgr_LookupHandle_0x14f39cc(call_13_2, sret_x8, /* sret_x8= */ &local_10);
            auto call_13_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
            x24 = (int64_t)(call_13_2);
            if (((call_13_4) & 1) == 0) {
                auto call_14_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
                auto call_14_2 = RtObjectIdMgr_GetTable_0x14f31a4(x24, ((int32_t)(call_14_1)));
                x0 = (int64_t)(call_14_2);
                if (x0 != 0) {
                    sub_14edfb8(x0, &local_10, 0);
                }
            }
            RtWeakPtr_Reset_0x14d9154(&local_10);
            RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
            auto call_16_3 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
            x0 = (int64_t)(call_16_3);
            if (arg1 == 0) goto loc_164b838;
            auto call_17_1 = sub_164ef04(arg1, sret_x8, 0);
            x0 = (int64_t)(call_17_1);
            goto loc_164b838;
        }
        auto call_18_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_18_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_18_1, 8200);
        x0 = (int64_t)(call_18_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        RtWeakPtr_InitNull_0x14d90dc(&local_10);
        sub_14d91c8((arg2 + 16), &local_10);
        auto call_23_4 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_23_4);
        if (arg1 == 0) goto loc_164b838;
        auto call_24_1 = sub_164ef04(arg1, sret_x8, 1);
        x0 = (int64_t)(call_24_1);
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x8))) == 0) goto loc_164b838;
        auto call_25_1 = RtWeakPtr_IsNull_0x14d926c(arg1);
        x0 = (int64_t)(call_25_1);
        if (((x0) & 1) != 0) goto loc_164b838;
        auto call_26_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_26_2 = sub_164faec(call_26_1, arg1);
        x0 = (int64_t)(call_26_2);
        if (((x0) & 1) == 0) goto loc_164b838;
        auto call_27_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_27_1, arg1, /* sret_x8= */ &local_10);
        auto call_27_3 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_27_1);
        if (((call_27_3) & 1) == 0) {
            auto call_28_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_28_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_28_1)));
            x0 = (int64_t)(call_28_2);
            if (x0 != 0) {
                sub_14ee124(x0, &local_10, 0);
            }
        }
        RtWeakPtr_Reset_0x14d9154(&local_10);
        auto call_30_2 = RtObjectIdMgr_GetInstance_0x14ead90();
        RtObjectIdMgr_LookupHandle_0x14f39cc(call_30_2, arg1, /* sret_x8= */ &local_10);
        auto call_30_4 = RtWeakPtr_IsNull_0x14d926c(&local_10);
        x21 = (int64_t)(call_30_2);
        if (((call_30_4) & 1) == 0) {
            auto call_31_1 = RtWeakPtr_GetTableId_0x14d9178(&local_10);
            auto call_31_2 = RtObjectIdMgr_GetTable_0x14f31a4(x21, ((int32_t)(call_31_1)));
            x0 = (int64_t)(call_31_2);
            if (x0 != 0) {
                sub_14ec7dc(x0, &local_10);
            }
        }
        auto call_33_1 = RtWeakPtr_Reset_0x14d9154(&local_10);
        x0 = (int64_t)(call_33_1);
        goto loc_164b838;
        loc_164b9a0:
        auto call_20_1 = RtObjectIdMgr_GetInstance_0x14ead90();
        auto call_20_2 = RtObjectIdMgr_GetTable_0x14f31a4(call_20_1, 8199);
        x0 = (int64_t)(call_20_2);
        if (x0 != 0) {
            sub_14edb24(x0, arg2, 0, 1, 0, /* sret_x8= */ sret_x8);
        } else {
            RtWeakPtr_InitNull_0x14d90dc(sret_x8);
        }
        RtWeakPtr_CopyAssign_0x14d920c(x23, sret_x8);
        auto call_35_2 = RtWeakPtr_CopyAssign_0x14d920c((arg2 + 16), arg3);
        x0 = (int64_t)(call_35_2);
        if (arg1 == 0) goto loc_164b838;
        auto call_36_1 = sub_164ef04(arg1, sret_x8, 0);
        x0 = (int64_t)(call_36_1);
        goto loc_164b838;
        // 0x164b7a4..0x164bb7c: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 53 basic blocks (12 unwind)
    }

    // helper @ 0x164ef04 (324 bytes, 81 instructions, role=helper_d2, classCallers=12)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164ef04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = RtObjectIdMgr_GetInstance_0x14ead90(arg0);
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(call_0_1);
        if (((x21) & 1) != 0) {
            auto call_1_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg1);
            if (((call_1_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg1, /* sret_x8= */ sp);
                auto call_2_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_2_2) & 1) == 0) {
                    auto call_3_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_3_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_3_1)));
                    x0 = (int64_t)(call_3_2);
                    if (x0 != 0) {
                        sub_14edd5c(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x8))) != 0) {
            auto call_7_1 = RtObjectIdMgr_GetInstance_0x14d925c(arg0);
            if (((call_7_1) & 1) != 0) {
                RtObjectIdMgr_LookupHandle_0x14f39cc(x22, arg0, /* sret_x8= */ sp);
                auto call_8_2 = RtWeakPtr_IsNull_0x14d926c(sp);
                if (((call_8_2) & 1) == 0) {
                    auto call_9_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
                    auto call_9_2 = RtObjectIdMgr_GetTable_0x14f31a4(x22, ((int32_t)(call_9_1)));
                    x0 = (int64_t)(call_9_2);
                    if (x0 != 0) {
                        sub_14ec7dc(x0, sp);
                    }
                }
                RtWeakPtr_Reset_0x14d9154(sp);
            }
        }
        auto call_12_1 = RtWeakPtr_CopyAssign_0x14d920c(arg0, arg1);
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)x21) & 1)));
        x0 = (int64_t)(call_12_1);
        return x0;
        // 0x164ef04..0x164f048: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x164faec (168 bytes, 42 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_164faec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        RtObjectIdMgr_LookupHandle_0x14f39cc(arg0, /* sret_x8= */ sp);
        auto call_0_2 = RtWeakPtr_IsNull_0x14d926c(sp);
        x19 = (int64_t)(arg0);
        if (((call_0_2) & 1) == 0) {
            auto call_1_1 = RtWeakPtr_GetTableId_0x14d9178(sp);
            auto call_1_2 = RtObjectIdMgr_GetTable_0x14f31a4(arg0, ((int32_t)(call_1_1)));
            x0 = (int64_t)(call_1_2);
            if (x0 != 0) {
                auto call_2_1 = sub_14ee1d8(x0, sp);
                x19 = (int64_t)(((int32_t)(call_2_1)));
                goto loc_164fb4c;
            }
        }
        x19 = 0;
        loc_164fb4c:
        RtWeakPtr_Reset_0x14d9154(sp);
        return (((int32_t)x19) & 1);
        // 0x164faec..0x164fb94: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24e0958) ---
    //   [0] 0x1641d68  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x1641e84  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x164f7d0  inherited, implemented by Sexy::ResourceInfo; introduced by Sexy::RtObject
    //   [3] 0x164f724  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [7] 0x164f4f8  inherited, implemented by Sexy::ResourceInfo; introduced by Sexy::ResourceInfo
    //   [8] 0x164f4fc  inherited, implemented by Sexy::ResourceInfo; introduced by Sexy::ResourceInfo
    //   [9] 0x164c0a4  own implementation (rendered above); introduced by Sexy::ResourceInfo
    //   [10] 0x1647704  own implementation (rendered above); introduced by Sexy::ResourceInfo
};
