// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver24StaticApplicationOpenURLENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_5NS7_ISA_EEFvvEEE | VTable: 0x24e25f8 (9 virtual slots) | type_info 0x24e2640
// C++ name: std::__ndk1::__function::__func<Sexy::AndroidAppDriver::StaticApplicationOpenURL(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >)::$_5, std::__ndk1::allocator<Sexy::AndroidAppDriver::StaticApplicationOpenURL(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >)::$_5>, void ()>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver24StaticApplicationOpenURLENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_5NS7_ISA_EEFvvEEE -> NSt6__ndk110__function6__baseIFvvEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_Sexy_AndroidAppDriver_StaticApplicationOpenURL_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_5_std_ndk1_allocator_Sexy_AndroidAppDriver_StaticApplicationOpenURL_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_5_void : public std_function_base_F_void_void {
public:
    // Member Fields (3 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x167459c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_AndroidAppDriver_StaticApplicationOpenURL_std_string_5_std_allocator_Sexy_AndroidAppDriver_StaticApplicationOpenURL_std_string_5_void;
        this->vtable = (v0_1 + 16);
        x0 = (int64_t)(this);
        if (((x0->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0x167459c..0x16745c0: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16745c0 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_Sexy_AndroidAppDriver_StaticApplicationOpenURL_std_string_5_std_allocator_Sexy_AndroidAppDriver_StaticApplicationOpenURL_std_string_5_void;
        this->vtable = (v0_1 + 16);
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x16745c0..0x1674600: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1674600 (236 bytes, 59 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(32);
        auto v0_2 = &vtable_std_function_func_Sexy_AndroidAppDriver_StaticApplicationOpenURL_std_string_5_std_allocator_Sexy_AndroidAppDriver_StaticApplicationOpenURL_std_string_5_void;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        *(int64_t*)((call_0_1 + 0x8)) = 0;
        x0 = (int64_t)((call_0_1 + 0x8));
        x8 = (int64_t)((this + 0x8));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(this->ptr_10);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_16746d4;
            x21 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x8) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((x19 + 9));
                if (x20 != 0) goto loc_16746a8;
                goto loc_16746b8;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x10) = x20;
            *(int64_t*)((char*)(x19) + 0x18) = call_6_1;
            *(int64_t*)((char*)(x19) + 0x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_16746a8:
            memcpy@plt(x22, x21, x20);
            loc_16746b8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        return x19;
        loc_16746d4:
        throw_length_error_0x5ac64c();
        // 0x1674600..0x16746ec: 59 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16746ec (204 bytes, 51 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        auto v0_1 = &vtable_std_function_func_Sexy_AndroidAppDriver_StaticApplicationOpenURL_std_string_5_std_allocator_Sexy_AndroidAppDriver_StaticApplicationOpenURL_std_string_5_void;
        *(int64_t*)((char*)(arg1) + 0x10) = 0;
        *(int64_t*)((char*)(arg1) + 0x18) = 0;
        *(int64_t*)(arg1) = (v0_1 + 16);
        *(int64_t*)((arg1 + 0x8)) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x8));
        x19 = (int64_t)((arg1 + 0x8));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg1) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_16747b0;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg1) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((arg1 + 0x1));
                if (x20 != 0) goto loc_1674788;
                goto loc_1674798;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg1) + 0x10) = x20;
            *(int64_t*)((char*)(arg1) + 0x18) = call_6_1;
            *(int64_t*)((char*)(arg1) + 0x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1674788:
            auto call_7_1 = memcpy@plt(x19, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_1674798:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_16747b0:
        throw_length_error_0x5ac64c(arg1);
        // 0x16746ec..0x16747b8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16747b8 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((x0->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0x16747b8..0x16747cc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16747cc (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x16747cc..0x16747fc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x16747fc (336 bytes, 84 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_a8 = 0, local_c0 = 0;
        sub_173be64(sp, (this + 8));
        auto v0_2 = (*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)) + 0x1e8) - *(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)) + 0x1e0));
        x0 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10)) + 0x1e0));
        x20 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(0x2599998)) + 0x10));
        x21 = (int64_t)((((int64_t)(v0_2) >> 4) * 0xaaaaaaaaaaaaaaab));
        if (((int32_t)(x21)) >= 1) {
            x0->vfunc_5(sp);
            x21 = (int64_t)(((x21 & 0xffffffff) - 1));
            if (x21 != 0) {
                x22 = 88;
                do {
                    ((RtObject*)(((*(int64_t*)((char*)(x20) + 0x1e0) + x22) - 0x28)))->vfunc_60(sp);
                    x21 = (int64_t)((x21 - 1));
                    x22 = (int64_t)((x22 + 48));
                } while (x21 != 0);
            }
        }
        x0 = (int64_t)(local_c0);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        x0 = (int64_t)(local_a8);
        if (x0 != 0) {
            auto call_7_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_7_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x16747fc..0x167494c: 84 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x167494c (28 bytes, 7 instructions)
    // strings: ["ZN4Sexy16AndroidAppDriver24StaticApplicationOpenURLENSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE3$_5"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN4Sexy16AndroidAppDriver24StaticApplicationOpenURLENSt6__ndk112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEE3$_5") ? (this + 8) : 0);
        return v0_1;
        // 0x167494c..0x1674968: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1674968 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1674968..0x1674974: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x173be64 (296 bytes, 74 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173be64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_173bf2c;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x20 << 1)));
                x22 = (int64_t)((arg0 + 0x1));
                if (x20 != 0) goto loc_173beec;
                goto loc_173befc;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x20;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_173beec:
            memcpy@plt(x22, x21, x20);
            loc_173befc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        memset@plt((arg0 + 24), 0, 192);
        auto call_9_2 = sub_173bf8c(arg0);
        return call_9_2;
        loc_173bf2c:
        throw_length_error_0x5ac64c(arg0);
        // 0x173be64..0x173bf8c: 74 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x173bf8c (536 bytes, 134 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173bf8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_20 = 0, local_30 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint8_t*)(arg0));
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(((uint64_t)(x8) >> 1));
            x20 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x10 = (int64_t)(((uint64_t)(x8) >> 1));
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        }
        x21 = (int64_t)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
        if ((((((int32_t)x8) & 1) == 0) ? x10 : x9) != 0) {
            auto call_4_1 = memchr@plt(x21, 58);
            *(int64_t*)((char*)(arg0) + 0x18) = 0;
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)(((call_4_1 != 0) ? (call_4_1 - x21) : (~0)));
            if ((uint64_t)(((x0 != 0) ? (x0 - x21) : (~0))) >= (uint64_t)(x20)) goto loc_173c0d0;
            *(int64_t*)((char*)(arg0) + 0x20) = x8;
            local_30 = 0;
            auto call_5_1 = sub_173d03c(x0, arg0, (x8 + 1), x20, "//", &local_30);
            x0 = (int64_t)(call_5_1);
            x21 = (int64_t)((x8 + 1));
            if (((x0) & 1) == 0) goto loc_173c0d8;
            local_20 = 0;
            auto call_6_1 = sub_173d124(x0, arg0, std::bit_cast<uint64_t>(*(__int128*)(&local_30)), simd_lane_u64(*(__int128*)(&local_30), 1), ":/;?#", &local_20, (arg0 + 88), *(__int128*)(&local_30));
            x0 = (int64_t)(call_6_1);
            if ((uint64_t)(x23) <= (uint64_t)(x20)) goto loc_173c148;
            auto v7_1 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)((arg0 + 72));
            x24 = (int64_t)((((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? (arg0 + 1) : *(int64_t*)((char*)(arg0) + 0x10)));
            x25 = (int64_t)(v7_1);
            if ((uint64_t)((x25 - x20)) <= (uint64_t)(0)) goto loc_173c140;
            if ((nzcv & 4u) != 0u) goto loc_173c0e0;
            auto call_9_1 = memchr@plt((x24 + x20), 64);
            x0 = (int64_t)(call_9_1);
            goto loc_173c0e4;
        }
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        loc_173c148:
        return x0;
        loc_173c0d0:
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        goto loc_173c148;
        loc_173c0d8:
        *(int64_t*)((char*)(arg0) + 0x68) = x21;
        *(int64_t*)((char*)(arg0) + 0x70) = x20;
        goto loc_173c148;
        loc_173c0e0:
        x0 = 0;
        loc_173c0e4:
        x8 = (int64_t)(((x0 != 0) ? (x0 - x24) : (~0)));
        if ((uint64_t)(x8) < (uint64_t)(x23)) {
            *(int64_t*)((char*)(arg0) + 0x48) = (x8 + 1);
            *(int64_t*)((char*)(arg0) + 0x50) = x23;
            x9 = (int64_t)((((uint64_t)(x25) > (uint64_t)((x8 - 1))) ? x8 : x25));
            x21 = (int64_t)((arg0 + 56));
            if (x9 != 0) {
                do {
                    x10 = (int64_t)((x24 + x9));
                    if (((int32_t)(*(uint8_t*)((char*)(x10) - 0x1))) == 58) goto loc_173c174;
                    x9 = (int64_t)((x9 - 1));
                } while (x9 != 0);
            }
            *(int64_t*)((char*)(arg0) + 0x28) = x20;
            x9 = (int64_t)((arg0 + 48));
            loc_173c134: // loop header
            *(int64_t*)(x9) = x8;
            x20 = (int64_t)(x8);
            goto loc_173c144;
        }
        loc_173c140:
        x8 = (int64_t)(x23);
        loc_173c144: // loop header
        *(int64_t*)(x21) = x20;
        *(int64_t*)((char*)(x21) + 0x8) = x8;
        goto loc_173c148;
        loc_173c174:
        *(int64_t*)((char*)(arg0) + 0x28) = x20;
        x9 = (int64_t)((arg0 + 48));
        x10 = (int64_t)(((x10 - 1) - x24));
        if ((uint64_t)(x10) < (uint64_t)(x20)) goto loc_173c134;
        if (x10 == -1) goto loc_173c134;
        *(int64_t*)(x9) = x10;
        x20 = (int64_t)((x10 + 1));
        goto loc_173c144;
        // 0x173bf8c..0x173c1a4: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x173d03c (232 bytes, 58 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d03c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x22 = 0, x25 = 0, x26 = 0;
        auto call_0_1 = strlen@plt(arg4);
        auto call_0_2 = strlen@plt(arg4);
        auto v0_3 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(arg1));
        x9 = (int64_t)(v0_3);
        x22 = (int64_t)(call_0_1);
        x25 = (int64_t)(call_0_2);
        if (x25 != -1) {
            x9 = (int64_t)((x9 - arg2));
            if true {
                auto v2_1 = (((uint64_t)((((uint64_t)(x9) < (uint64_t)(x22)) ? x9 : x22)) > (uint64_t)(x25)) ? x25 : (((uint64_t)(x9) < (uint64_t)(x22)) ? x9 : x22));
                x26 = (int64_t)((((uint64_t)(x9) < (uint64_t)(x22)) ? x9 : x22));
                if (v2_1 != 0) {
                    auto call_3_1 = memcmp@plt(((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)) + arg2), arg4);
                    x0 = 0;
                    x8 = (int64_t)(((int32_t)(call_3_1)));
                    if (x26 != x25) {
                        loc_173d104:
                        return x0;
                    }
                    if (((int32_t)x8) == 0) goto loc_173d0f0;
                    goto loc_173d104;
                }
                if (x26 == x25) {
                    loc_173d0f0:
                    *(int64_t*)(arg5) = (x22 + arg2);
                    *(int64_t*)((char*)(arg5) + 0x8) = arg3;
                    x0 = 1;
                } else {
                    x0 = 0;
                }
                goto loc_173d104;
            }
        }
        throw_length_error_0x6aab58(arg1);
        // 0x173d03c..0x173d124: 58 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x173d124 (520 bytes, 130 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1704b18-1742d70.asm | functions_cpp/libPVZ2_1704b18-1742d70.cpp
    static auto sub_173d124(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x19 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_90 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_90 = (int64_t)(arg5);
        local_c0 = -24;
        local_a8 = (int64_t)(&local_130);
        local_b0 = (int64_t)(((char*)(&local_90) + 24));
        x8 = -24;
        x19 = (int64_t)(arg4);
        x23 = (int64_t)(arg2);
        if ((x8 & (1ULL << 31)) != 0) {
            local_c0 = (int64_t)(((int32_t)((((int32_t)x8) + 8))));
            if (((int32_t)((((int32_t)x8) + 8))) <= 0) goto loc_173d2e0;
        }
        local_a8 = (int64_t)((local_a8 + 8));
        x8 = (int64_t)(local_a8);
        if ((uint64_t)(x23) < (uint64_t)(arg3)) {
            loc_173d1cc: // loop header
            x22 = 0;
            x25 = (int64_t)((arg1 + 1));
            x26 = (int64_t)(*(int64_t*)(x8));
            do {
                x8 = (int64_t)(arg3);
                if (((int32_t)(*(uint8_t*)(x19))) != 0) {
                    auto v5_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                    auto call_5_2 = strlen@plt(x19);
                    x0 = (int64_t)(call_5_2);
                    x8 = 0xffffffffffffffff;
                    x27 = (int64_t)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10)));
                    x28 = (int64_t)(v5_1);
                    if ((uint64_t)(x28) > (uint64_t)(x23)) {
                        if (x0 != 0) {
                            x8 = (int64_t)((x27 + x23));
                            x9 = (int64_t)((x27 + x28));
                            loc_173d21c: // loop header
                            x10 = (int64_t)(*(uint8_t*)(x8));
                            x11 = (int64_t)(x0);
                            x12 = (int64_t)(x19);
                            loc_173d228: // loop header
                            bool cond_9 = (((int32_t)x10) == ((int32_t)(*(uint8_t*)(x12))));
                            x12 = (int64_t)((x12 + 0x1));
                            if (!cond_9) {
                                x11 = (int64_t)((x11 - 1));
                                if (x11 != 0) goto loc_173d228;
                                x8 = (int64_t)((x8 + 1));
                                if (x8 != x9) goto loc_173d21c;
                                x8 = (int64_t)(x9);
                            }
                            x8 = (int64_t)(((x8 != x9) ? (x8 - x27) : (~0)));
                        }
                    }
                    x8 = (int64_t)((((uint64_t)(x8) < (uint64_t)(arg3)) ? x8 : arg3));
                }
                loc_173d270: // loop header
                *(int64_t*)(x26) = x23;
                *(int64_t*)((char*)(x26) + 0x8) = x8;
                x9 = (int64_t)(local_c0);
                x22 = (int64_t)((((uint64_t)(x23) >= (uint64_t)(x8)) ? x22 : (x22 + 1)));
                if ((((int32_t)(x9)) & (1ULL << 31)) != 0) {
                    local_c0 = (int64_t)(((int32_t)((((int32_t)x9) + 8))));
                    if (((int32_t)((((int32_t)x9) + 8))) <= 0) goto loc_173d264;
                }
                local_a8 = (int64_t)((local_a8 + 8));
                x9 = (int64_t)(local_a8);
                loc_173d2a0:
                x10 = (int64_t)(*(uint8_t*)(x19));
                x26 = (int64_t)(*(int64_t*)(x9));
                if (((int32_t)(x10)) != 0) {
                    auto v20_1 = *(uint8_t*)((char*)((((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? x25 : *(int64_t*)((char*)(arg1) + 0x10))) + x8);
                    x19 = (int64_t)((x19 + 1));
                    x23 = (int64_t)(x8);
                    if (((int32_t)x10) != ((int32_t)(v20_1))) goto loc_173d270;
                }
                x23 = (int64_t)((x8 + 1));
            } while ((uint64_t)(x23) < (uint64_t)(arg3));
            goto loc_173d2f4;
        }
        loc_173d2f0:
        x22 = 0;
        loc_173d2f4:
        return x22;
        loc_173d264: // loop header
        x9 = (int64_t)((local_b0 + x9));
        goto loc_173d2a0;
        loc_173d2e0:
        x8 = (int64_t)((local_b0 + x8));
        if ((uint64_t)(x23) < (uint64_t)(arg3)) goto loc_173d1cc;
        goto loc_173d2f0;
        // 0x173d124..0x173d32c: 130 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e25f8) ---
    //   [0] 0x167459c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver24StaticApplicationOpenURLENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_5NS7_ISA_EEFvvEEE; deleting destructor (calls operator delete)
    //   [1] 0x16745c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver24StaticApplicationOpenURLENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_5NS7_ISA_EEFvvEEE; deleting destructor (calls operator delete)
    //   [2] 0x1674600  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver24StaticApplicationOpenURLENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_5NS7_ISA_EEFvvEEE; deleting destructor (calls operator delete)
    //   [3] 0x16746ec  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver24StaticApplicationOpenURLENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_5NS7_ISA_EEFvvEEE
    //   [4] 0x16747b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver24StaticApplicationOpenURLENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_5NS7_ISA_EEFvvEEE
    //   [5] 0x16747cc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver24StaticApplicationOpenURLENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_5NS7_ISA_EEFvvEEE
    //   [6] 0x16747fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver24StaticApplicationOpenURLENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_5NS7_ISA_EEFvvEEE
    //   [7] 0x167494c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver24StaticApplicationOpenURLENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_5NS7_ISA_EEFvvEEE
    //   [8] 0x1674968  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN4Sexy16AndroidAppDriver24StaticApplicationOpenURLENS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEE3$_5NS7_ISA_EEFvvEEE
};
