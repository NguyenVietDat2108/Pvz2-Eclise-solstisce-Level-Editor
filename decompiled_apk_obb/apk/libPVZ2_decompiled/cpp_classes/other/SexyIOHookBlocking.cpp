// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: SexyIOHookBlocking | VTable: 0x24e2ff0 (11 virtual slots) | type_info 0x24e30c0
// C++ name: SexyIOHookBlocking
// Inheritance (RTTI primary bases): SexyIOHookBlocking -> CAkDefaultIOHookBlocking -> AK::StreamMgr::IAkFileLocationResolver
// Output group: other
// Secondary vtable 0x24e3058 (offset_to_top -8, 8 slots): 0x1678c04, 0x1678d08, 0x16795f0, 0x1687390, 0x168739c, 0x16873a8, 0x1679544, 0x16795c4
// Secondary vtable 0x24e30a8 (offset_to_top -16, 2 slots): 0x1678c58, 0x1678d64
#pragma once
#include "../../arm64_intrinsics.h"

class SexyIOHookBlocking : public CAkDefaultIOHookBlocking {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int32_t i32_324; // +0x324
    int32_t i32_32c; // +0x32c
    uint8_t u8_330; // +0x330
    int64_t ptr_340; // +0x340
    uint8_t u8_348; // +0x348

    // vtable[0] @ 0x1678bb0 (84 bytes, 21 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_SexyIOHookBlocking), 1, (&vtable_SexyIOHookBlocking + 120));
        this->vtable = fv0_1;
        this->ptr_10 = (&vtable_SexyIOHookBlocking + 200);
        if (((this->u8_330) & 1) != 0) {
            operator_delete@plt(this->ptr_340);
        }
        return CAkDefaultIOHookBlocking_vfunc_0_0x1686dd4(this);
        // 0x1678bb0..0x1678c04: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1678cac (92 bytes, 23 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_SexyIOHookBlocking), 1, (&vtable_SexyIOHookBlocking + 120));
        this->vtable = fv0_1;
        this->ptr_10 = (&vtable_SexyIOHookBlocking + 200);
        if (((this->u8_330) & 1) != 0) {
            operator_delete@plt(this->ptr_340);
        }
        CAkDefaultIOHookBlocking_vfunc_0_0x1686dd4(this);
        return operator_delete@plt(this);
        // 0x1678cac..0x1678d08: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1678dc0 (560 bytes, 140 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0;
        local_30 = 0;
        local_40 = 0;
        auto call_0_1 = strlen@plt(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        x25 = (int64_t)(call_0_1);
        x27 = (int64_t)(arg5);
        if ((uint64_t)(x25) < (uint64_t)(-16)) {
            if ((uint64_t)(x25) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((x25 << 1))));
                x26 = (int64_t)((&local_30 | 1));
                if (x25 != 0) goto loc_1678e68;
                goto loc_1678e78;
            }
            auto call_4_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_4_1);
            x27 = (int64_t)(arg5);
            loc_1678e68:
            memcpy@plt(x26, arg1, x25);
            loc_1678e78:
            *(uint8_t*)((char*)(x26) + x25) = 0;
            *(uint8_t*)(arg4) = 1;
            local_10 = 0;
            local_20 = 0;
            x19 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x50));
            if (((local_30) & 1) == 0) {
                local_20 = (int64_t)(local_40);
                *(__int128*)(&local_10) = *(__int128*)(&local_30);
            } else {
                if ((uint64_t)(arg1) >= (uint64_t)(-16)) goto loc_1678f9c;
                if ((uint64_t)(arg1) < (uint64_t)(23)) {
                    local_10 = (int64_t)(((int32_t)((arg1 << 1))));
                    x26 = (int64_t)((&local_10 | 1));
                    if (arg1 != 0) goto loc_1678f08;
                    goto loc_1678f18;
                }
                auto call_12_1 = operator_new@plt(((arg1 + 16) & 0xfffffffffffffff0));
                local_10 = (int64_t)((((arg1 + 16) & 0xfffffffffffffff0) | 1));
                x26 = (int64_t)(call_12_1);
                x27 = (int64_t)(((arg1 + 16) & 0xfffffffffffffff0));
                loc_1678f08:
                memcpy@plt(x26, x25, arg1);
                loc_1678f18:
                *(uint8_t*)((char*)(x26) + arg1) = 0;
            }
            auto vcall_15_1 = ((auto(*)(...))(x19))(this, &local_10, ((int32_t)x22), arg3, arg4, x27);
            x19 = (int64_t)(((int32_t)(vcall_15_1)));
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            return ((int32_t)x19);
        }
        throw_length_error_0x5ac64c(&local_30);
        loc_1678f9c:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1678dc0..0x1678ff0: 140 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x1678ff0 (372 bytes, 93 instructions) - deleting destructor (calls operator delete)
    // strings: ["streamingwaves/%u.wem"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x22 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_18 = 0, local_24 = 0, local_8 = 0;
        auto call_0_1 = sprintf@plt(&local_24, "streamingwaves/%u.wem", ((int32_t)(((int32_t)(arg1)))));
        x19 = (int64_t)(arg5);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(call_0_1)) >= 1) {
            *(uint8_t*)(arg4) = 1;
            local_8 = 0;
            local_18 = 0;
            auto call_1_1 = strlen@plt(&local_24);
            x24 = (int64_t)(call_1_1);
            x28 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x50));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1679140;
            if ((uint64_t)(x24) >= (uint64_t)(23)) goto loc_16790a4;
            local_8 = (int64_t)(((int32_t)((x24 << 1))));
            x25 = (int64_t)((&local_8 | 1));
            if (x24 != 0) goto loc_16790c4;
            goto loc_16790d4;
        }
        x19 = 2;
        loc_1679108:
        return ((int32_t)x19);
        loc_16790a4:
        auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
        local_8 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
        x25 = (int64_t)(call_6_1);
        loc_16790c4:
        memcpy@plt(x25, &local_24, x24);
        loc_16790d4:
        *(uint8_t*)((char*)(x25) + x24) = 0;
        auto vcall_8_1 = ((auto(*)(...))(x28))(this, &local_8, ((int32_t)x22), arg3, arg4, arg5);
        x19 = (int64_t)(((int32_t)(vcall_8_1)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        goto loc_1679108;
        loc_1679140:
        throw_length_error_0x5ac64c(&local_8);
        // 0x1678ff0..0x1679164: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x16794cc (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = fseek@plt(*(int64_t*)((char*)(arg1) + 0x18), *(int32_t*)(arg4), 0);
        x20 = (int64_t)(*(int32_t*)((char*)(arg4) + 0xc));
        x22 = (int64_t)(arg1);
        if (((int32_t)(call_0_1)) == 0) {
            auto call_1_1 = fread@plt(arg3, 1, x20, *(int64_t*)((char*)(arg1) + 0x18));
            x22 = 1;
            if (((int32_t)x20) == ((int32_t)(call_1_1))) {
                auto v2_1 = ((((int32_t)(*(int32_t*)((char*)(arg4) + 0xc))) == ((int32_t)x20)) ? ((int32_t)x22) : (((int32_t)x22) + 1));
                x0 = (int64_t)(v2_1);
                goto loc_1679534;
            }
        }
        x0 = 2;
        loc_1679534:
        return x0;
        // 0x16794cc..0x1679544: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16795bc (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 2;
        // 0x16795bc..0x16795c4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x16795cc (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = fclose@plt(*(int64_t*)((char*)(arg1) + 0x18));
        return ((((int32_t)(call_0_1)) == 0) ? 1 : (1 + 1));
        // 0x16795cc..0x16795f0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x1679164 (872 bytes, 218 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_90 = 0, local_a0 = 0, local_b4 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x858));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(arg1);
        x25 = 0x2599998;
        if (x8 != 0) {
            auto call_1_1 = sub_1652038(x8);
            if (((call_1_1) & 1) != 0) {
                auto call_2_1 = sub_1657554(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x858), arg1, 0, 0);
                x24 = (int64_t)(((int32_t)(call_2_1)));
                if (((int32_t)(x24)) != -1) {
                    auto call_3_1 = sub_16559a4(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x858), ((int32_t)x24));
                    if (((call_3_1) & 1) == 0) goto loc_1679324;
                }
            }
        }
        x23 = 0;
        loc_16791fc: // loop header
        ((RtObject*)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x28)))->vfunc_7(/* sret_x8= */ &local_10);
        auto v5_2 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto call_5_3 = sub_60fb50(&local_10, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v5_2);
        local_a0 = (int64_t)(*(int64_t*)((char*)(call_5_3) + 0x10));
        *(__int128*)(&local_90) = *(__int128*)(call_5_3);
        *(int64_t*)((char*)(call_5_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_5_3) + 0x10) = 0;
        *(int64_t*)(call_5_3) = 0;
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x22 = (int64_t)(((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0));
        if (x23 != 0) {
            loc_1679278: // loop header
            *(int64_t*)((char*)(arg5) + 0x18) = x23;
            auto call_8_1 = stat@plt(x22, &local_10);
            if (((int32_t)(call_8_1)) == 0) goto loc_16792cc;
            loc_167928c: // loop header
            x24 = 2;
            if (((local_90) & 1) != 0) goto loc_16792e8;
            goto loc_16792f0;
        }
        x24 = 31;
        if (x22 != 0) {
            if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(3)) {
                auto call_13_1 = fopen@plt(x22, *(int64_t*)((char*)(0x1c71ccb) + (((int64_t)(int32_t)(((int32_t)x21))) << 3)));
                x23 = (int64_t)(call_13_1);
                if (x23 != 0) goto loc_1679278;
                goto loc_167928c;
            }
        }
        loc_16792e0:
        if (((local_90) & 1) != 0) {
            loc_16792e8:
            operator_delete@plt(local_a0);
        }
        loc_16792f0: // loop header
        return ((int32_t)x24);
        loc_16792cc:
        *(int64_t*)(arg5) = 0;
        *(int64_t*)((char*)(arg5) + 0x8) = 0;
        *(int64_t*)((char*)(arg5) + 0x10) = 0;
        *(int32_t*)((char*)(arg5) + 0x20) = ((int32_t)(this->i32_324));
        x24 = 1;
        goto loc_16792e0;
        loc_1679324:
        local_20 = 0;
        local_10 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x858));
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x108))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)((x8 + 264)) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)((x8 + 264));
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x110));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_16794a4;
            x1 = (int64_t)(*(int64_t*)((char*)(x8) + 0x118));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x23 << 1))));
                x26 = (int64_t)((&local_10 | 1));
                if (x23 != 0) goto loc_16793ac;
                goto loc_16793b8;
            }
            auto call_26_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x26 = (int64_t)(call_26_1);
            loc_16793ac:
            memcpy@plt(x26, x1, x23);
            loc_16793b8:
            *(uint8_t*)((char*)(x26) + x23) = 0;
        }
        x8 = (int64_t)(((((int32_t)(this->u8_348)) == 0) ? &local_10 : (this + 816)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            x0 = (int64_t)((x8 + 1));
            if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(3)) goto loc_16793f8;
            goto loc_167946c;
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
        if (x0 != 0) {
            if ((uint64_t)(((int32_t)x21)) <= (uint64_t)(3)) {
                loc_16793f8:
                auto call_34_1 = fopen@plt(x0, *(int64_t*)((char*)(0x1c71ccb) + (((int64_t)(int32_t)(((int32_t)x21))) << 3)));
                x23 = (int64_t)(call_34_1);
                if (x23 == 0) goto loc_1679470;
                *(int64_t*)((char*)(arg5) + 0x18) = x23;
                auto call_35_1 = sub_1657b60(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x858), ((int32_t)x24), arg1, &local_90, &local_b4);
                if (((call_35_1) & 1) == 0) goto loc_167948c;
                x8 = (int64_t)(this->u8_348);
                if (((int32_t)(x8)) != 0) {
                    x8 = (int64_t)(this->i32_32c);
                }
                *(int64_t*)(arg5) = local_b4;
                *(int32_t*)((char*)(arg5) + 0x8) = ((int32_t)((((int32_t)(local_90)) + ((int32_t)x8))));
                *(int64_t*)((char*)(arg5) + 0x10) = 0;
                *(int32_t*)((char*)(arg5) + 0xc) = 0;
                *(int32_t*)((char*)(arg5) + 0x20) = ((int32_t)(this->i32_324));
                x24 = 1;
                goto loc_1679490;
            }
        }
        loc_167946c:
        x23 = 0;
        loc_1679470:
        x26 = 0;
        if (((local_10) & 1) != 0) {
            loc_167947c: // loop header
            operator_delete@plt(local_20);
        }
        loc_1679484: // loop header
        if (((int32_t)x26) != 0) goto loc_16792f0;
        goto loc_16791fc;
        loc_167948c:
        x24 = 2;
        loc_1679490:
        x26 = 1;
        if (((local_10) & 1) != 0) goto loc_167947c;
        goto loc_1679484;
        loc_16794a4:
        throw_length_error_0x5ac64c(&local_10);
        // 0x1679164..0x16794cc: 218 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 52 basic blocks (1 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x16559a4 (208 bytes, 52 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_16559a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != -1) {
            if ((((int32_t)x1) & (1ULL << 28)) != 0) goto loc_16559cc;
            auto v2_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x1)) * (uint64_t)(uint32_t)(200)))) + 0x18);
            x8 = (int64_t)(v2_1);
            goto loc_1655a68;
        }
        return 0;
        loc_16559cc:
        auto v4_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x1) & 0xfffffff))));
        auto v4_2 = ((*(int64_t*)((char*)(x0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x38)) + v4_1);
        x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x20)) + 0x38));
        x9 = (int64_t)(*(int32_t*)((char*)(v4_2) + 0x480));
        x10 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
        x11 = (int64_t)(v4_1);
        if (((int32_t)(x9)) != 0) {
            int64_t prev_x8_5 = x8;
            x8 = 3;
            x10 = (int64_t)(((x10 + (prev_x8_5 + x11)) + 136));
            x11 = 200;
            do {
                x12 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
                if (((int32_t)(x12)) != 0) {
                    if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_1655a54;
                }
                x12 = (int64_t)(*(int32_t*)(x10));
                if (((int32_t)(x12)) != 0) {
                    if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_1655a54;
                }
                auto v10_1 = ((((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x78) + (*(int32_t*)((char*)(x10) - 0x8) * x11))) + 0x18))) < ((int32_t)x8)) ? ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(x0) + 0x78) + (*(int32_t*)((char*)(x10) - 0x8) * x11))) + 0x18))) : ((int32_t)x8));
                x8 = (int64_t)(v10_1);
                loc_1655a54:
                x9 = (int64_t)((x9 - 1));
                x10 = (int64_t)((x10 + 16));
            } while (x9 != 0);
            goto loc_1655a68;
        }
        x8 = 3;
        loc_1655a68:
        return (((int32_t)x8) == 3);
        // 0x16559a4..0x1655a74: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 0 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1655d4c (532 bytes, 133 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1655d4c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x22 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x22)) != -1) {
            auto call_1_1 = sub_1655f60(arg0, ((int32_t)x22));
            if (((call_1_1) & 1) != 0) {
                if ((((int32_t)x22) & (1ULL << 28)) == 0) {
                    pthread_mutex_lock@plt((arg0 + 216));
                    auto v3_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x22)) * (uint64_t)(uint32_t)(200)))) + 0x18);
                    x20 = (int64_t)((arg0 + 216));
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
                    if (((int32_t)((((int32_t)(v3_2)) & 0xfffffffe))) == 2) goto loc_1655f24;
                    *(uint8_t*)((char*)(arg0) + 0x11) = 0;
                    auto call_4_1 = operator_new@plt(96);
                    *(int32_t*)((char*)(call_4_1) + 0x18) = 65792;
                    *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
                    *(uint8_t*)((char*)(call_4_1) + 0x1c) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x58) = 0;
                    *(int32_t*)((char*)(call_4_1) + 0x50) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x40) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x48) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x30) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x38) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x20) = 0;
                    *(int64_t*)((char*)(call_4_1) + 0x28) = 0;
                    *(int64_t*)(call_4_1) = (x23 + (((int32_t)x22) * 200));
                    *(int64_t*)((char*)(call_4_1) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x88) + (*(int32_t*)((char*)((x23 + (((int32_t)x22) * 200))) + 0x30) * 88));
                    auto v4_2 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x88) + (*(int32_t*)((char*)((x23 + (((int32_t)x22) * 200))) + 0x30) * 88))) + 0x1c);
                    x8 = (int64_t)((x23 + (((int32_t)x22) * 200)));
                    x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x88));
                    x10 = (int64_t)(v4_2);
                    x11 = (int64_t)(*(int32_t*)((char*)((x23 + (((int32_t)x22) * 200))) + 0x30));
                    x21 = (int64_t)(call_4_1);
                    x22 = (int64_t)(((int32_t)x22));
                    if (((int32_t)(x10)) != 0) {
                        int64_t prev_x9_5 = x9;
                        x9 = 0;
                        x11 = (int64_t)(*(int64_t*)((char*)((prev_x9_5 + (x11 * 88))) + 0x30));
                        do {
                            if (*(int64_t*)((char*)(x11) + (((uint64_t)(uint32_t)(((int32_t)x9))) << 3)) == 0) goto loc_1655ed8;
                            x9 = (int64_t)((((int32_t)x9) + 1));
                        } while ((uint64_t)(((int32_t)(x9))) < (uint64_t)(((int32_t)x10)));
                    }
                    x9 = -1;
                    goto loc_1655ee0;
                }
                auto v9_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x22) & 0xfffffff))));
                auto v9_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v9_1);
                x8 = (int64_t)(*(int32_t*)((char*)(v9_2) + 0x480));
                x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
                x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
                x11 = (int64_t)(v9_1);
                x20 = (int64_t)(v9_2);
                if (((int32_t)(x8)) == 0) goto loc_1655f2c;
                x21 = 0;
                x22 = (int64_t)(((x9 + (x10 + x11)) + 136));
                loc_1655e70: // loop header
                x9 = (int64_t)(*(int32_t*)((char*)(x22) - 0x4));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_1655ebc;
                }
                x9 = (int64_t)(*(int32_t*)(x22));
                if (((int32_t)(x9)) != 0) {
                    if (((int32_t)x9) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_1655ebc;
                }
                auto call_15_1 = sub_1655d4c(arg0, *(int32_t*)((char*)(x22) - 0x8));
                if (((call_15_1) & 1) != 0) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x20) + 0x480));
                    loc_1655ebc:
                    x21 = (int64_t)((x21 + 1));
                    x22 = (int64_t)((x22 + 16));
                    if ((uint64_t)(x21) < (uint64_t)(((uint32_t)(((int32_t)x8))))) goto loc_1655e70;
                    goto loc_1655f2c;
                }
            }
        }
        x0 = 0;
        loc_1655f30:
        return x0;
        loc_1655ed8:
        *(int64_t*)((char*)(x11) + (((int32_t)x9) << 3)) = x8;
        loc_1655ee0:
        *(int32_t*)((char*)(x21) + 0x10) = ((int32_t)x9);
        auto call_21_1 = operator_new@plt(24);
        *(int64_t*)((char*)(call_21_1) + 0x8) = (arg0 + 144);
        *(int64_t*)((char*)(call_21_1) + 0x10) = x21;
        *(int64_t*)(call_21_1) = *(int64_t*)((char*)(arg0) + 0x90);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x90)) + 0x8) = call_21_1;
        *(int64_t*)((char*)(arg0) + 0x90) = call_21_1;
        *(int64_t*)((char*)(arg0) + 0xa0) = (*(int64_t*)((char*)(arg0) + 0xa0) + 1);
        *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (x22 * 200))) + 0x18) = 2;
        loc_1655f24:
        pthread_mutex_unlock@plt(x20);
        loc_1655f2c:
        x0 = 1;
        goto loc_1655f30;
        // 0x1655d4c..0x1655f60: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x1656588 (988 bytes, 247 instructions, role=helper_d2, classCallers=9)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1656588(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(x20)) != -1) {
            if ((((int32_t)x20) & (1ULL << 28)) != 0) goto loc_16565e8;
            auto v2_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200)))) + 0x18);
            x23 = (int64_t)(v2_1);
            if (((int32_t)(x23)) != 3) goto loc_165668c;
            goto loc_1656684;
        }
        x19 = 0;
        loc_165690c:
        return ((int32_t)x19);
        loc_16565e8:
        auto v5_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x20) & 0xfffffff))));
        auto v5_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v5_1);
        x8 = (int64_t)(*(int32_t*)((char*)(v5_2) + 0x480));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
        x11 = (int64_t)(v5_1);
        if (((int32_t)(x8)) != 0) {
            x9 = (int64_t)(((x9 + (x10 + x11)) + 136));
            x10 = 200;
            x23 = 3;
            do {
                x11 = (int64_t)(*(int32_t*)((char*)(x9) - 0x4));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_1656670;
                }
                x11 = (int64_t)(*(int32_t*)(x9));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_1656670;
                }
                auto v11_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x9) - 0x8) * x10))) + 0x18);
                x23 = (int64_t)(((((int32_t)(v11_1)) < ((int32_t)x23)) ? ((int32_t)(v11_1)) : ((int32_t)x23)));
                loc_1656670:
                x8 = (int64_t)((x8 - 1));
                x9 = (int64_t)((x9 + 16));
            } while (x8 != 0);
            if (((int32_t)x23) != 3) goto loc_165668c;
        }
        loc_1656684:
        x19 = 1;
        goto loc_165690c;
        loc_165668c:
        local_0 = 0;
        local_10 = 0;
        if ((((int32_t)x20) & (1ULL << 28)) == 0) {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x78) + ((uint64_t)(uint32_t)(((int32_t)x20)) * (uint64_t)(uint32_t)(200))));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
            if (sp == x8) goto loc_1656714;
            auto v17_1 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? (x8 + 0x1) : *(int64_t*)((char*)(*(int64_t*)((char*)((x9 + (((int32_t)x20) * 200))) + 0x8)) + 0x10));
            auto v17_2 = (((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x8)) >> 1) : *(int64_t*)((char*)((x9 + (((int32_t)x20) * 200))) + 0x8));
            sub_5afa28(sp, v17_1, v17_2);
            goto loc_1656714;
        }
        auto v18_1 = (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)((((int32_t)x20) & 0xfffffff))));
        auto v18_2 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + v18_1);
        auto call_18_3 = strlen@plt(v18_2);
        sub_5afa28(sp, v18_2, call_18_3);
        loc_1656714:
        if (((int32_t)x23) == 0) {
            auto call_20_1 = sub_1655d4c(arg0, ((int32_t)x20));
            if (((call_20_1) & 1) == 0) goto loc_16568e0;
        }
        x21 = (int64_t)(((int32_t)x20));
        x23 = (int64_t)((((int32_t)x20) & 0xfffffff));
        x24 = 200;
        x25 = 0x2599998;
        loc_165673c: // loop header
        if ((((int32_t)x20) & (1ULL << 28)) == 0) {
            if (((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (x21 * x24))) + 0x18))) != 3) goto loc_16567f0;
            goto loc_1656810;
        }
        auto v25_1 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
        x8 = (int64_t)(*(int32_t*)((char*)(v25_1) + 0x480));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x10 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
        x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
        if (((int32_t)(x8)) != 0) {
            int64_t prev_x9_26 = x9;
            x9 = 3;
            x10 = (int64_t)(((prev_x9_26 + (x10 + x11)) + 136));
            do {
                x11 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_16567dc;
                }
                x11 = (int64_t)(*(int32_t*)(x10));
                if (((int32_t)(x11)) != 0) {
                    if (((int32_t)x11) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_16567dc;
                }
                auto v31_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x10) - 0x8) * x24))) + 0x18);
                x9 = (int64_t)(((((int32_t)(v31_1)) < ((int32_t)x9)) ? ((int32_t)(v31_1)) : ((int32_t)x9)));
                loc_16567dc:
                x8 = (int64_t)((x8 - 1));
                x10 = (int64_t)((x10 + 16));
            } while (x8 != 0);
            if (((int32_t)x9) != 3) {
                loc_16567f0:
                if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)(x25)) + 0x3bd))) == 0) {
                    if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x10))) != 0) goto loc_16568bc;
                    sub_165696c(arg0);
                    goto loc_165673c;
                }
            }
            loc_1656810:
            if ((((int32_t)x20) & (1ULL << 28)) == 0) {
                x8 = (int64_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (x21 * 200))) + 0x18));
                goto loc_16568f4;
            }
            auto v39_1 = ((*(int64_t*)((char*)(arg0) + 0x20) + *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38)) + (((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x38));
            x9 = (int64_t)(*(int32_t*)((char*)(v39_1) + 0x480));
            x10 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            x11 = (int64_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x20)) + 0x3c))) * ((int32_t)x23)));
            if (((int32_t)(x9)) != 0) {
                int64_t prev_x8_40 = x8;
                x8 = 3;
                x10 = (int64_t)(((x10 + (prev_x8_40 + x11)) + 136));
                x11 = 200;
                do {
                    x12 = (int64_t)(*(int32_t*)((char*)(x10) - 0x4));
                    if (((int32_t)(x12)) != 0) {
                        if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e0)))) goto loc_16568ac;
                    }
                    x12 = (int64_t)(*(int32_t*)(x10));
                    if (((int32_t)(x12)) != 0) {
                        if (((int32_t)x12) != ((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x8)) + 0x7c8)) + 0x1e4)))) goto loc_16568ac;
                    }
                    auto v45_1 = *(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (*(int32_t*)((char*)(x10) - 0x8) * x11))) + 0x18);
                    x8 = (int64_t)(((((int32_t)(v45_1)) < ((int32_t)x8)) ? ((int32_t)(v45_1)) : ((int32_t)x8)));
                    loc_16568ac:
                    x9 = (int64_t)((x9 - 1));
                    x10 = (int64_t)((x10 + 16));
                } while (x9 != 0);
                goto loc_16568f4;
            }
        }
        x8 = 3;
        loc_16568f4:
        x19 = (int64_t)((((int32_t)x8) == 3));
        if (((local_0) & 1) != 0) {
            loc_1656904:
            operator_delete@plt(local_10);
        }
        goto loc_165690c;
        loc_16568bc:
        sub_14d5a1c("RSB Error: Could not load group '%s'.\n", ((((local_0) & 1) == 0) ? (sp | 1) : local_10));
        loc_16568e0:
        x19 = 0;
        if (((local_0) & 1) == 0) {
            goto loc_165690c;
        }
        goto loc_1656904;
        // 0x1656588..0x1656964: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 5 hint/nop, 13 stack-frame save/restore/adjust; 61 basic blocks (1 unwind)
    }

    // helper @ 0x165696c (972 bytes, 243 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_165696c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x3bd))) == 0) {
            auto call_1_1 = pthread_mutex_trylock@plt((arg0 + 216));
            x0 = (int64_t)(call_1_1);
            if (((int32_t)(x0)) == 0) {
                auto call_2_1 = sub_14e86a0(*(int64_t*)((char*)(arg0) + 0x8));
                x21 = (int64_t)(((int32_t)(call_2_1)));
                x22 = (int64_t)((arg0 + 192));
                x26 = 0;
                x27 = (int64_t)((arg0 + 144));
                x28 = 3;
                do {
                    if (*(int64_t*)((char*)(arg0) + 0xa8) == *(int64_t*)((char*)(arg0) + 0xb0)) {
                        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                        if (*(int64_t*)((char*)(arg0) + 0xc0) == x9) goto loc_16569dc;
                    }
                    loc_1656aa8:
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
                    loc_1656ab4: // loop header
                    if (*(int64_t*)((char*)(arg0) + 0xb0) != x23) {
                        auto vcall_24_1 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_5();
                        x24 = (int64_t)(*(int64_t*)(x23));
                        if (((vcall_24_1) & 1) == 0) goto loc_1656ab0;
                        if ((((int32_t)x21) & 1) == 0) {
                            auto vcall_26_1 = x24->vfunc_15();
                            if (((vcall_26_1) & 1) == 0) goto loc_1656ab0;
                        }
                        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xb0) - (x23 + 8))) >> 3));
                        if ((*(int64_t*)((char*)(arg0) + 0xb0) - (x23 + 8)) != 0) {
                            memmove@plt(x23);
                        }
                        *(int64_t*)((char*)(arg0) + 0xb0) = (x23 + (x20 << 3));
                        x24->vfunc_6();
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc8));
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(arg0) + 0xd0))) {
                            *(int64_t*)(x8) = x24;
                            *(int64_t*)((char*)(arg0) + 0xc8) = (*(int64_t*)((char*)(arg0) + 0xc8) + 8);
                            goto loc_1656ab4;
                        }
                        sub_165ad08(x22, &local_8);
                        goto loc_1656ab4;
                    }
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
                    loc_1656b64: // loop header
                    if (*(int64_t*)((char*)(arg0) + 0xc8) != x23) {
                        ((RtObject*)(*(int64_t*)(x23)))->vfunc_3();
                        auto vcall_35_2 = ((RtObject*)(*(int64_t*)(x23)))->vfunc_7();
                        x24 = (int64_t)(*(int64_t*)(x23));
                        if (((vcall_35_2) & 1) == 0) goto loc_1656b60;
                        auto vcall_36_1 = x24->vfunc_8();
                        if (((vcall_36_1) & 1) != 0) goto loc_1656cf4;
                        sub_1658688(arg0, x24);
                        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0xc8) - (x23 + 8))) >> 3));
                        if ((*(int64_t*)((char*)(arg0) + 0xc8) - (x23 + 8)) != 0) {
                            memmove@plt(x23);
                        }
                        *(int64_t*)((char*)(arg0) + 0xc8) = (x23 + (x20 << 3));
                        x24->vfunc_9();
                        x24->vfunc_1();
                        goto loc_1656b64;
                    }
                    x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
                    if (x27 == x23) {
                    } else {
                        loc_1656c1c: // loop header
                        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x14))) == 0) goto loc_1656c10;
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x19))) != 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x16))) == 0) goto loc_1656c10;
                        }
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x1a))) != 0) {
                            if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x15))) == 0) goto loc_1656c10;
                        }
                        *(int32_t*)((char*)(*(int64_t*)(x24)) + 0x18) = ((int32_t)x28);
                        if (((int32_t)(*(uint8_t*)((char*)(x24) + 0x18))) != 0) {
                            gettimeofday@plt(&local_8, 0);
                            auto v49_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(local_10) >> 3)) * (unsigned __int128)(uint64_t)(0x20c49ba5e353f7cf)) >> 64));
                            *(int64_t*)((char*)(*(int64_t*)(x24)) + 0x50) = (((local_8 * 1000) + ((uint64_t)(v49_2) >> 4)) - *(int64_t*)((char*)(*(int64_t*)(x24)) + 0x68));
                        }
                        *(int64_t*)((char*)(*(int64_t*)(x23)) + 0x8) = *(int64_t*)((char*)(x23) + 0x8);
                        *(int64_t*)(*(int64_t*)((char*)(x23) + 0x8)) = *(int64_t*)(x23);
                        *(int64_t*)((char*)(arg0) + 0xa0) = (*(int64_t*)((char*)(arg0) + 0xa0) - 1);
                        operator_delete@plt(x23);
                        operator_delete@plt(x24);
                        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                        if (x27 != x23) goto loc_1656c1c;
                    }
                    loc_1656cd4:
                    bool cond_51 = ((uint64_t)(((int32_t)x26)) < (uint64_t)(4));
                    x26 = (int64_t)((((int32_t)x26) + 1));
                } while (cond_51);
                *(uint8_t*)((char*)(arg0) + 0x11) = ((int32_t)((*(int64_t*)((char*)(arg0) + 0xa0) == 0)));
                loc_1656cfc:
                auto call_54_1 = pthread_mutex_unlock@plt(local_0);
                x0 = (int64_t)(call_54_1);
            }
        }
        return x0;
        loc_16569dc: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
        if (x27 != x8) {
            loc_16569e8: // loop header
            auto v4_1 = ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 0) ? *(int64_t*)((char*)(x8) + 0x10) : x9);
            x9 = (int64_t)(v4_1);
            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 1) {
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x27 != x8) goto loc_16569e8;
                goto loc_1656aa8;
            }
            if (x9 != 0) {
                if (*(int64_t*)((char*)(arg0) + 0xa0) != 0) {
                    auto call_9_1 = sub_14e86a0(*(int64_t*)((char*)(arg0) + 0x8));
                    if (((call_9_1) & 1) != 0) {
                        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x98));
                        if (x27 != x8) {
                            loc_1656a34: // loop header
                            auto v11_1 = ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 0) ? *(int64_t*)((char*)(x8) + 0x10) : x1);
                            x1 = (int64_t)(v11_1);
                            if (((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x8) + 0x10)) + 0x14))) == 1) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                                if (x27 != x8) goto loc_1656a34;
                                goto loc_1656aa8;
                            }
                            if (x1 != 0) {
                                *(uint8_t*)((char*)(x1) + 0x14) = 1;
                                if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x1a))) != 0) {
                                    sub_16590b8(arg0);
                                } else {
                                    if (((int32_t)(*(uint8_t*)((char*)(x1) + 0x19))) != 0) {
                                        sub_1658db4(arg0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        goto loc_1656aa8;
        loc_1656ab0: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_1656ab4;
        loc_1656b60: // loop header
        x23 = (int64_t)((x23 + 8));
        goto loc_1656b64;
        loc_1656c10: // loop header
        x23 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
        if (x27 == x23) goto loc_1656cd4;
        goto loc_1656c1c;
        loc_1656cf4:
        *(uint8_t*)((char*)(arg0) + 0x10) = 1;
        goto loc_1656cfc;
        // 0x165696c..0x1656d38: 243 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 58 basic blocks (0 unwind)
    }

    // helper @ 0x1657b60 (256 bytes, 64 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_1657b60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x24 = 0, x25 = 0;
        int64_t local_8 = 0;
        strcpy@plt(&local_8, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)));
        x8 = 92;
        x21 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x78));
        x25 = (int64_t)(&local_8);
        loc_1657bc4:
        x9 = (int64_t)(*(uint8_t*)(x25));
        if (((int32_t)(x9)) != 47) {
            if (((int32_t)x9) != 0) goto loc_1657bc0;
            goto loc_1657be0;
        }
        *(uint8_t*)(x25) = ((int32_t)x8);
        goto loc_1657bc0;
        loc_1657bc0: // loop header
        x25 = (int64_t)((x25 + 1));
        goto loc_1657bc4;
        loc_1657be0:
        auto call_6_1 = sub_1753cc0(((x24 + ((uint64_t)(uint32_t)(((int32_t)x21)) * (uint64_t)(uint32_t)(200))) + 32), &local_8);
        x0 = (int64_t)(call_6_1);
        if (x0 != 0) {
            auto v7_1 = *(int32_t*)((char*)(*(int64_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (((int32_t)x21) * 200))) + 0x48)) + 0x94);
            auto v7_2 = (((int32_t)(*(int32_t*)((char*)(x0) + 0x4))) + ((int32_t)(*(int32_t*)((char*)((*(int64_t*)((char*)(arg0) + 0x78) + (((int32_t)x21) * 200))) + 0x40))));
            *(int32_t*)(arg3) = ((int32_t)((((int32_t)(v7_2)) + ((int32_t)(v7_1)))));
            *(int32_t*)(arg4) = ((int32_t)(*(int32_t*)((char*)(x0) + 0x8)));
            x0 = 1;
        }
        return x0;
        // 0x1657b60..0x1657c60: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x1753cb0 (16 bytes, 4 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753cb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)(arg0) != 0);
        // 0x1753cb0..0x1753cc0: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1753cc0 (144 bytes, 36 instructions, role=helper_d2, classCallers=14)
    // listing: functions_asm/libPVZ2_1742d70-177d718.asm | functions_cpp/libPVZ2_1742d70-177d718.cpp
    static auto sub_1753cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x8))) != 0) {
            x21 = (int64_t)(*(int64_t*)(x0));
            if (x21 != 0) {
                x20 = (int64_t)(x21);
                loc_1753cf0:
                auto call_4_1 = toupper@plt(*(uint8_t*)(x19));
                x0 = (int64_t)(call_4_1);
                x8 = (int64_t)((((int32_t)(call_4_1)) & 255));
                loc_1753d04:
                x9 = (int64_t)(*(int32_t*)(x20));
                if (((int32_t)((((int32_t)(x9)) & 255))) != ((uint8_t)(((int32_t)x0)))) {
                    if ((uint64_t)(((int32_t)x8)) < (uint64_t)(((uint8_t)(((int32_t)x9))))) goto loc_1753d38;
                    x9 = (int64_t)(((uint32_t)(((int32_t)x9)) >> 8));
                    if (((int32_t)(x9)) != 0) goto loc_1753d00;
                    goto loc_1753d38;
                }
                x20 = (int64_t)((x20 + 4));
                if ((((int32_t)x9) & 255) != 0) goto loc_1753cec;
                goto loc_1753d3c;
            }
        }
        loc_1753d38:
        x20 = 0;
        loc_1753d3c:
        return x20;
        loc_1753cec: // loop header
        x19 = (int64_t)((x19 + 1));
        goto loc_1753cf0;
        loc_1753d00: // loop header
        x20 = (int64_t)((x21 + (((uint32_t)(((int32_t)x9))) << 2)));
        goto loc_1753d04;
        // 0x1753cc0..0x1753d50: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24e2ff0) ---
    //   [0] 0x1678bb0  own implementation (rendered above); introduced by AK::StreamMgr::IAkFileLocationResolver; deleting destructor (calls operator delete)
    //   [1] 0x1678cac  own implementation (rendered above); introduced by AK::StreamMgr::IAkFileLocationResolver; deleting destructor (calls operator delete)
    //   [2] 0x1678dc0  own implementation (rendered above); introduced by AK::StreamMgr::IAkFileLocationResolver; deleting destructor (calls operator delete)
    //   [3] 0x1678ff0  own implementation (rendered above); introduced by AK::StreamMgr::IAkFileLocationResolver; deleting destructor (calls operator delete)
    //   [4] 0x16794cc  own implementation (rendered above); introduced by CAkDefaultIOHookBlocking
    //   [5] 0x16795bc  own implementation (rendered above); introduced by CAkDefaultIOHookBlocking
    //   [6] 0x16795cc  own implementation (rendered above); introduced by CAkDefaultIOHookBlocking
    //   [7] 0x1687388  inherited, implemented by CAkDefaultIOHookBlocking; introduced by CAkDefaultIOHookBlocking
    //   [8] 0x1687398  inherited, implemented by CAkDefaultIOHookBlocking; introduced by CAkDefaultIOHookBlocking
    //   [9] 0x16873a0  inherited, implemented by CAkDefaultIOHookBlocking; introduced by CAkDefaultIOHookBlocking
    //   [10] 0x1679164  own implementation (rendered above); introduced by SexyIOHookBlocking
};
