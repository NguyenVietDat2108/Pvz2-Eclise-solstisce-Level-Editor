// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: open_vcdiff::JSONCodeTableWriter | VTable: 0x24e5a10 (11 virtual slots) | type_info 0x24e5a70
// C++ name: open_vcdiff::JSONCodeTableWriter
// Inheritance (RTTI primary bases): open_vcdiff::JSONCodeTableWriter -> open_vcdiff::CodeTableWriterInterface
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class open_vcdiff_JSONCodeTableWriter : public open_vcdiff_CodeTableWriterInterface {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    uint8_t u8_28; // +0x28

    // vtable[0] @ 0x16a4704 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_open_vcdiff_JSONCodeTableWriter;
        x0 = (int64_t)(this);
        if (((x0->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0x16a4704..0x16a4728: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x16a4728 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_open_vcdiff_JSONCodeTableWriter;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x16a4728..0x16a4768: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x16a4768 (56 bytes, 14 instructions)
    // strings: ["["]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_5afa28((this + 8), "[", 1);
        this->ptr_20 = 0;
        return 1;
        // 0x16a4768..0x16a47a0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x16a4e40 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16a4e40..0x16a4e44: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x16a49f8 (108 bytes, 27 instructions)
    // strings: ["\","]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_6363d8((this + 8), 34);
        sub_16a4844(call_0_1, arg1, arg2, (this + 8));
        auto call_0_3 = sub_60fb50((this + 8), "\",", 2);
        this->ptr_20 = (this->ptr_20 + arg2);
        return call_0_3;
        // 0x16a49f8..0x16a4a64: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x16a4a64 (640 bytes, 160 instructions)
    // strings: ["p","p","`cc",",",","]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_90 = 0;
        auto v0_1 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk119basic_ostringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_ostreamIcS2_EE + 64);
        local_20 = (int64_t)(v0_1);
        local_90 = (int64_t)(v0_2);
        std_ios_base_init@plt(((char*)(&local_20) + 112), (&local_20 | 8));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_ostringstream_char + 24)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_90 = (int64_t)((vtable_for_std_basic_ostringstream_char + 64));
        *(__int128*)(&local_20) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_20) + 16));
        local_8 = 0;
        local_10 = 0;
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        *(__int128*)(&local_38) = 0.0;
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_18 = 0;
        sub_637210((&local_20 | 8), &local_8);
        x19 = (int64_t)(((char*)(&local_20) + 112));
        x20 = (int64_t)(((char*)(&local_20) + 16));
        x23 = (int64_t)((&local_20 | 8));
        x24 = (int64_t)(((int32_t)(arg1)));
        x25 = (int64_t)(vtable_for_std_basic_streambuf_char);
        x27 = (int64_t)(vtable_for_std_basic_ostringstream_char);
        x28 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = sub_85ff68(&local_20, ((int32_t)x24));
        auto call_2_2 = sub_66fbc0(call_2_1, ",", 1);
        auto call_2_3 = sub_84ffb8(call_2_2, arg2);
        sub_66fbc0(call_2_3, ",", 1);
        sub_637518(x23, /* sret_x8= */ &local_8);
        sub_60fb50((this + 8), ((((local_8) & 1) == 0) ? (&local_8 | 1) : local_18), ((((local_8) & 1) == 0) ? ((uint64_t)(local_8) >> 1) : local_10));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        this->ptr_20 = (this->ptr_20 + arg2);
        local_20 = (int64_t)((x27 + 24));
        local_28 = (int64_t)((x28 + 16));
        local_90 = (int64_t)((x27 + 64));
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_28 = (int64_t)((x25 + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_6_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_6_2);
        return x0;
        // 0x16a4a64..0x16a4ce4: 160 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 21 basic blocks (4 unwind)
    }

    // vtable[6] @ 0x16a4ce4 (340 bytes, 85 instructions)
    // strings: ["\","]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        sub_6363d8((this + 8), 34);
        local_0 = 0;
        local_10 = 0;
        x21 = (int64_t)((this + 8));
        x22 = (int64_t)(((int32_t)(arg2)));
        if ((uint64_t)(arg1) < (uint64_t)(-16)) {
            if ((uint64_t)(arg1) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((arg1 << 1))));
                x23 = (int64_t)((sp | 1));
                x24 = (int64_t)((sp | 1));
                if (arg1 != 0) goto loc_16a4d84;
                goto loc_16a4d94;
            }
            auto call_4_1 = operator_new@plt(((arg1 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((arg1 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            x24 = (int64_t)((sp | 1));
            loc_16a4d84:
            memset@plt(x23, ((int32_t)x22), arg1);
            loc_16a4d94:
            *(uint8_t*)((char*)(x23) + arg1) = 0;
            sub_60fb50(x21, ((((local_0) & 1) == 0) ? x24 : local_10), arg1);
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            auto call_8_1 = sub_60fb50(x21, "\",", 2);
            this->ptr_20 = (this->ptr_20 + arg1);
            x0 = (int64_t)(call_8_1);
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x16a4ce4..0x16a4e38: 85 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x16a4e44 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x16a4e44..0x16a4e48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x16a47a0 (108 bytes, 27 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        *(uint8_t*)((char*)((this + 0x8)) + 0x20) = 1;
        x1 = (int64_t)(arg1);
        x9 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg1)) + 0x10));
        x10 = (int64_t)(*(uint8_t*)((this + 0x8)));
        x20 = (int64_t)((this + 0x8));
        if (((x10) & 1) == 0) {
            x8 = (int64_t)((this + 1));
        } else {
            x8 = (int64_t)(this->ptr_18);
        }
        ((auto(*)(...))(x9))(x1, x8);
        auto call_3_2 = sub_5afa28(this, g_data_0x1c7dc30, 0);
        this->ptr_20 = 0;
        return call_3_2;
        // 0x16a47a0..0x16a480c: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x16a480c (56 bytes, 14 instructions)
    // strings: ["]"]
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x0->u8_28)) != 0) {
            auto vcall_1_1 = x1->vfunc_2("]", 1);
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x16a480c..0x16a4844: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x16a4e38 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->ptr_20;
        // 0x16a4e38..0x16a4e40: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x84ffb8 (460 bytes, 115 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_84ffb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x3 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(x3)) == -1) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            auto vcall_5_1 = x21->vfunc_6(x23, x22, x3, arg1);
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_8500ec: // loop header
        return arg0;
        // 0x84ffb8..0x850184: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x85ff68 (492 bytes, 123 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_85ff68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x3 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_num_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            nzcv = arm64_add_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90)))), (uint32_t)1U); // 0x860014
            x3 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            x26 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x8));
            if ((nzcv & 4u) != 0u) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x3 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) & 74)))), (uint32_t)8U); // 0x860068
            nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) & 74)))), (uint32_t)(64)) : 0x4u; // 0x860070
            auto vcall_5_1 = x21->vfunc_4(x23, x22, x3, (((nzcv & 4u) != 0u) ? ((int32_t)x20) : ((int32_t)(x20))));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_8600bc: // loop header
        return arg0;
        // 0x85ff68..0x860154: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x16a4844 (436 bytes, 109 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a4844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (x20 != 0) {
            x24 = (int64_t)(g_data_0x1c5d69c);
            do {
                x8 = (int64_t)(*(uint8_t*)(x21));
                x9 = (int64_t)((((int32_t)(*(uint8_t*)(x21))) - 8));
                if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 8)))) <= (uint64_t)(26)) {
                    return ((auto(*)(...))((*(int32_t*)((char*)(x24) + (x9 << 2)) + x24)))(x0);
                }
                if (((int32_t)x8) == 92) {
                    auto call_6_1 = sub_60fb50(arg3, "\\\\", 2);
                    x0 = (int64_t)(call_6_1);
                } else {
                    if ((uint64_t)(((int32_t)((((int32_t)x8) - 32)))) >= (uint64_t)(95)) {
                        snprintf@plt(sp, 8, "\\u%04x", ((int32_t)x8));
                        auto call_8_2 = strlen@plt(sp);
                        auto call_8_3 = sub_60fb50(arg3, sp, call_8_2);
                        x0 = (int64_t)(call_8_3);
                    } else {
                        auto call_14_1 = sub_6363d8(arg3, ((int32_t)x8));
                        x0 = (int64_t)(call_14_1);
                    }
                }
                loc_16a49b8:
                x20 = (int64_t)((x20 - 1));
                x21 = (int64_t)((x21 + 1));
            } while (x20 != 0);
        }
        return x0;
        // 0x16a4844..0x16a49f8: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 19 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24e5a10) ---
    //   [0] 0x16a4704  own implementation (rendered above); introduced by open_vcdiff::JSONCodeTableWriter; deleting destructor (calls operator delete)
    //   [1] 0x16a4728  own implementation (rendered above); introduced by open_vcdiff::JSONCodeTableWriter; deleting destructor (calls operator delete)
    //   [2] 0x16a4768  own implementation (rendered above); introduced by open_vcdiff::JSONCodeTableWriter
    //   [3] 0x16a4e40  own implementation (rendered above); introduced by open_vcdiff::JSONCodeTableWriter
    //   [4] 0x16a49f8  own implementation (rendered above); introduced by open_vcdiff::JSONCodeTableWriter
    //   [5] 0x16a4a64  own implementation (rendered above); introduced by open_vcdiff::JSONCodeTableWriter
    //   [6] 0x16a4ce4  own implementation (rendered above); introduced by open_vcdiff::JSONCodeTableWriter
    //   [7] 0x16a4e44  own implementation (rendered above); introduced by open_vcdiff::JSONCodeTableWriter
    //   [8] 0x16a47a0  own implementation (rendered above); introduced by open_vcdiff::JSONCodeTableWriter
    //   [9] 0x16a480c  own implementation (rendered above); introduced by open_vcdiff::JSONCodeTableWriter
    //   [10] 0x16a4e38  own implementation (rendered above); introduced by open_vcdiff::JSONCodeTableWriter
};
