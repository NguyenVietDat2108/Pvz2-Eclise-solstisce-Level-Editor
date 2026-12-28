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
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    uint8_t u8_320; // +0x320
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

    // helper @ 0x1678c04 (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto SexyIOHookBlocking_0x8_vfunc_0_0x1678c04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_SexyIOHookBlocking), 1, (&vtable_SexyIOHookBlocking + 120));
        *(__int128*)((this - 0x8)) = fv0_1;
        *(int64_t*)((char*)((this - 0x8)) + 0x10) = (&vtable_SexyIOHookBlocking + 200);
        x19 = (int64_t)((this - 0x8));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x330))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x340));
        }
        return CAkDefaultIOHookBlocking_vfunc_0_0x1686dd4(x19);
        // 0x1678c04..0x1678c58: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1678c58 (84 bytes, 21 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto SexyIOHookBlocking_0x10_vfunc_0_0x1678c58(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_SexyIOHookBlocking), 1, (&vtable_SexyIOHookBlocking + 120));
        *(__int128*)((this - 0x10)) = fv0_1;
        this->vtable = (&vtable_SexyIOHookBlocking + 200);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_320) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x340));
        }
        return CAkDefaultIOHookBlocking_vfunc_0_0x1686dd4(x19);
        // 0x1678c58..0x1678cac: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1678d08 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto SexyIOHookBlocking_0x8_vfunc_1_0x1678d08(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_SexyIOHookBlocking), 1, (&vtable_SexyIOHookBlocking + 120));
        *(__int128*)((this - 0x8)) = fv0_1;
        *(int64_t*)((char*)((this - 0x8)) + 0x10) = (&vtable_SexyIOHookBlocking + 200);
        x19 = (int64_t)((this - 0x8));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x330))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x340));
        }
        CAkDefaultIOHookBlocking_vfunc_0_0x1686dd4(x19);
        return operator_delete@plt(x19);
        // 0x1678d08..0x1678d64: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1678d64 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto SexyIOHookBlocking_0x10_vfunc_1_0x1678d64(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_SexyIOHookBlocking), 1, (&vtable_SexyIOHookBlocking + 120));
        *(__int128*)((this - 0x10)) = fv0_1;
        this->vtable = (&vtable_SexyIOHookBlocking + 200);
        x19 = (int64_t)((this - 0x10));
        if (((this->u8_320) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x340));
        }
        CAkDefaultIOHookBlocking_vfunc_0_0x1686dd4(x19);
        return operator_delete@plt(x19);
        // 0x1678d64..0x1678dc0: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x1679544 (120 bytes, 30 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto SexyIOHookBlocking_0x8_vfunc_6_0x1679544(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                goto loc_16795ac;
            }
        }
        x0 = 2;
        loc_16795ac:
        return x0;
        // 0x1679544..0x16795bc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x16795c4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto SexyIOHookBlocking_0x8_vfunc_7_0x16795c4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 2;
        // 0x16795c4..0x16795cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16795f0 (36 bytes, 9 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto SexyIOHookBlocking_0x8_vfunc_2_0x16795f0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = fclose@plt(*(int64_t*)((char*)(arg1) + 0x18));
        return ((((int32_t)(call_0_1)) == 0) ? 1 : (1 + 1));
        // 0x16795f0..0x1679614: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1687390 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto SexyIOHookBlocking_0x8_vfunc_3_0x1687390(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 1;
        // 0x1687390..0x1687398: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x168739c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto SexyIOHookBlocking_0x8_vfunc_4_0x168739c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x168739c..0x16873a0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x16873a8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto SexyIOHookBlocking_0x8_vfunc_5_0x16873a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_320;
        // 0x16873a8..0x16873b0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
