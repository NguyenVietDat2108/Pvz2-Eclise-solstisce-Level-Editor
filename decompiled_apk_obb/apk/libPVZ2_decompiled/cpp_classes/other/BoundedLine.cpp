// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoundedLine | VTable: 0x24b2d58 (7 virtual slots) | type_info 0x24b2d90 | sizeof: 0x50 (80 bytes)
// C++ name: BoundedLine
// Inheritance (RTTI primary bases): BoundedLine -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BoundedLine : public Sexy_RtObject {
public:
    // Member Fields (6 RtClass / accessed offsets):
    float YIntercept; // +0x8 (BoundedLine :: float)
    float SlopeCoefficient; // +0xc (BoundedLine :: float)
    int64_t LowerLimit; // +0x10 (BoundedLine :: RealNumber)
    int64_t ptr_20; // +0x20
    int64_t UpperLimit; // +0x30 (BoundedLine :: RealNumber)
    int64_t ptr_40; // +0x40

    // vtable[2] @ 0x122ca3c (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BoundedLine;
        if (((this->UpperLimit) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        if (((this->LowerLimit) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x122ca3c..0x122ca8c: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x122cc4c (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_BoundedLine;
        if (((this->UpperLimit) & 1) != 0) {
            operator_delete@plt(this->ptr_40);
        }
        if (((this->LowerLimit) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x122cc4c..0x122cca4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9a4d5c (460 bytes, 115 instructions, role=helper_d4, classCallers=8)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto sub_9a4d5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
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
            x20 = (int64_t)(call_3_2);
            x21 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x22 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            if (((int32_t)(*(int32_t*)((char*)(x21) + 0x90))) == -1) {
                std_ios_base_getloc@plt(x21, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x21) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
            }
            auto vcall_5_1 = x20->vfunc_8(x22, x21, ((double)(farg0)));
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_9a4e90: // loop header
        return arg0;
        // 0x9a4d5c..0x9a4f28: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x13f2aa4 (804 bytes, 201 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f2aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_a0 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(arg0));
        x19 = (int64_t)(sret_x8);
        x22 = (int64_t)(arg0);
        if ((((int32_t)(*(uint8_t*)(x0))) & 1) == 0) {
            if (((uint64_t)(x9) >> 1) == 0) goto loc_13f2b10;
            loc_13f2ae8: // loop header
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            if ((((int32_t)x9) & 1) != 0) goto loc_13f2b54;
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(arg0) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(arg0);
            goto loc_13f2d14;
        }
        if (*(int64_t*)((char*)(arg0) + 0x8) != 0) goto loc_13f2ae8;
        loc_13f2b10:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) != 0) {
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            nzcv = arm64_fcmp_nzcv(*(float*)((char*)(arg0) + 0x1c), 0.0f); // 0x13f2b24
            if (*(float*)((char*)(arg0) + 0x1c) >= 0.0f) goto loc_13f2cf4;
            *(uint8_t*)(sret_x8) = 18;
            *(uint8_t*)((char*)(sret_x8) + 0x9) = 121;
            *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("-Infinity");
            *(uint8_t*)((char*)(sret_x8) + 0xa) = 0;
            goto loc_13f2d14;
        }
        auto v15_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        auto v15_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        local_a0 = (int64_t)(v15_1);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, v15_2);
        std_ios_base_init@plt(((char*)(&local_20) + 128), ((char*)(&local_20) + 24));
        double fv15_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_20 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_a0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_30) = fv15_4;
        std_locale_locale_ctor@plt(((char*)(&local_20) + 32));
        local_8 = 0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        local_38 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_78) = 0.0;
        local_18 = 0;
        sub_637210(((char*)(&local_20) + 24), &local_8);
        x20 = (int64_t)(((char*)(&local_20) + 128));
        x21 = (int64_t)(((char*)(&local_20) + 32));
        x23 = (int64_t)(((char*)(&local_20) + 24));
        x25 = (int64_t)(vtable_for_std_basic_streambuf_char);
        x26 = (int64_t)(vtable_for_std_basic_stringstream_char);
        x27 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sub_9a4d5c(((char*)(&local_20) + 16), *(float*)((char*)(arg0) + 0x1c), /* sret_x8= */ &local_20);
        sub_637518(x23, /* sret_x8= */ sret_x8);
        local_20 = (int64_t)((x26 + 24));
        local_a0 = (int64_t)((x26 + 104));
        local_30 = (int64_t)((x26 + 64));
        local_38 = (int64_t)((x27 + 16));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        local_38 = (int64_t)((x25 + 16));
        std_locale_locale_dtor@plt(x21);
        auto call_19_2 = std_ios_base_ios_base_dtor@plt(x20);
        x0 = (int64_t)(call_19_2);
        loc_13f2d14:
        return x0;
        loc_13f2b54:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_13f2b9c;
                goto loc_13f2bac;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_13f2b9c:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_13f2bac:
            *(uint8_t*)((char*)(x19) + x20) = 0;
            goto loc_13f2d14;
        }
        throw_length_error_0x5ac64c(sret_x8);
        loc_13f2cf4:
        *(uint8_t*)(sret_x8) = 16;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x7974696e69666e49;
        *(uint8_t*)((char*)(sret_x8) + 0x9) = 0;
        goto loc_13f2d14;
        // 0x13f2aa4..0x13f2dc8: 201 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0x13f2dc8 (752 bytes, 188 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f2dc8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_90 = 0;
        if (arg0 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v1_1);
        }
        x21 = (int64_t)(*(uint8_t*)(arg1));
        if (((x21) & 1) == 0) {
            x0 = (int64_t)((arg1 + 1));
            x22 = (int64_t)(((uint64_t)(x21) >> 1));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        if ((((uint64_t)(x22) > (uint64_t)(8)) ? 8 : x22) != 0) {
            auto call_6_1 = memcmp@plt(x0, "Infinity");
            x0 = (int64_t)(call_6_1);
            if (((int32_t)(((uint64_t)(x22) > (uint64_t)(8)))) == ((int32_t)(((uint64_t)(x22) > (uint64_t)(7))))) goto loc_13f2e98;
            if (((int32_t)x0) != 0) goto loc_13f2e98;
            loc_13f2e74: // loop header
            x8 = 1;
            x9 = 0x3f800000;
            goto loc_13f2eec;
        }
        if (((int32_t)(((uint64_t)(x22) > (uint64_t)(8)))) != ((int32_t)(((uint64_t)(x22) > (uint64_t)(7))))) goto loc_13f2e74;
        loc_13f2e98:
        if ((((int32_t)x21) & 1) == 0) {
            x0 = (int64_t)((arg1 + 1));
            x21 = (int64_t)(((uint64_t)(x21) >> 1));
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        }
        if ((((uint64_t)(x21) > (uint64_t)(9)) ? 9 : x21) != 0) {
            auto call_14_1 = memcmp@plt(x0, "-Infinity");
            x0 = (int64_t)(call_14_1);
            if (((int32_t)(((uint64_t)(x21) > (uint64_t)(9)))) == ((int32_t)(((uint64_t)(x21) > (uint64_t)(8))))) goto loc_13f2f10;
            if (((int32_t)x0) != 0) goto loc_13f2f10;
            loc_13f2ee4: // loop header
            x8 = 1;
            x9 = 0xbf800000;
            loc_13f2eec:
            *(uint8_t*)((char*)(arg0) + 0x18) = ((int32_t)x8);
            *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)x9);
            goto loc_13f3028;
        }
        if (((int32_t)(((uint64_t)(x21) > (uint64_t)(9)))) != ((int32_t)(((uint64_t)(x21) > (uint64_t)(8))))) goto loc_13f2ee4;
        loc_13f2f10:
        auto v19_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        auto v19_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        local_90 = (int64_t)(v19_1);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, v19_2);
        std_ios_base_init@plt(((char*)(&local_10) + 128), ((char*)(&local_10) + 24));
        double fv19_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_10 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_90 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_20) = fv19_4;
        std_locale_locale_ctor@plt(((char*)(&local_10) + 32));
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        *(__int128*)(&local_38) = 0.0;
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        sub_637210(((char*)(&local_10) + 24), arg1);
        *(uint8_t*)((char*)(arg0) + 0x18) = 0;
        sub_13f30b8(&local_10, (arg0 + 28));
        local_10 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_90 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        local_20 = (int64_t)((vtable_for_std_basic_stringstream_char + 64));
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        x21 = (int64_t)(((char*)(&local_10) + 128));
        x22 = (int64_t)(((char*)(&local_10) + 32));
        x25 = (int64_t)(vtable_for_std_basic_streambuf_char);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_28 = (int64_t)((x25 + 16));
        std_locale_locale_dtor@plt(x22);
        auto call_21_2 = std_ios_base_ios_base_dtor@plt(x21);
        x0 = (int64_t)(call_21_2);
        loc_13f3028:
        return x0;
        // 0x13f2dc8..0x13f30b8: 188 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 30 basic blocks (2 unwind)
    }

    // helper @ 0x13f30b8 (304 bytes, 76 instructions, role=helper_d4, classCallers=6)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f30b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_c = 0;
        sub_1051d9c(&local_10, arg0, 0);
        if (((int32_t)(local_10)) != 0) {
            local_c = 0;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_2 = std_locale_use_facet@plt(sp, std_num_get_char_std_istreambuf_iterator_char_std_char_traits_char_id);
            call_1_2->vfunc_10(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28), 0, (arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), &local_c, arg1);
            std_locale_locale_dtor@plt(sp);
            auto v1_5 = (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | ((int32_t)(local_c)));
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), v1_5);
        }
        loc_13f316c: // loop header
        return arg0;
        // 0x13f30b8..0x13f31e8: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // helper @ 0x13f36c0 (424 bytes, 106 instructions, role=register, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto RealNumber_registerClass_0x13f36c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "RealNumber";
                x0->vfunc_5(sp, &RealNumber_buildSymbols_0x13f3870, 32, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "BoundedLine";
                x0->vfunc_5(sp, &BoundedLine_buildSymbols_0x13f3ce0, 80, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        x0 = (int64_t)(call_8_1);
        if (x0 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "BoundedRandomRegion";
                auto vcall_10_1 = x0->vfunc_5(sp, &BoundedRandomRegion_buildSymbols_0x13f3f84, 168, 0);
                x0 = (int64_t)(vcall_10_1);
            }
        }
        return x0;
        // 0x13f36c0..0x13f3868: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x13f3870 (1136 bytes, 284 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto RealNumber_buildSymbols_0x13f3870(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_11 = 0, local_20 = 0, local_40 = 0, local_50 = 0;
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2593d30), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_13f38b0: // loop header
            std::string sso_28 = "Value_CmdPropertyGet";
            auto vcall_1_1 = arg0->vfunc_7(2, 0);
            std::string sso_10 = "RtSerialCommand*";
            *(__int128*)(&local_0) = *(__int128*)("RtSerialCommand*");
            sub_161b238(&sso_10, /* sret_x8= */ &local_40);
            auto call_1_3 = sub_161b22c(arg0, &local_40);
            auto vcall_1_4 = arg0->vfunc_8(1, call_1_3, 0);
            x21 = (int64_t)(vcall_1_1);
            x22 = (int64_t)(vcall_1_4);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_3_1 = sub_161be6c(arg0, 6, arg1, x21, 1, x22);
            auto vcall_3_2 = ((auto(*)(...))(x23))(arg0, arg1, &sso_28, g_data_0x2593d00, call_3_1, 1);
            x21 = (int64_t)(vcall_3_2);
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2593d68), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_13f3bf8;
            loc_13f39e0: // loop header
            sso_28 = "Value_CmdPropertySet";
            auto vcall_8_1 = arg0->vfunc_7(2, 0);
            local_10 = 0;
            local_20 = 0;
            local_10 = 32;
            *(__int128*)(&local_11) = *(__int128*)(&local_0);
            sub_161b238(&local_10, /* sret_x8= */ &local_40);
            auto call_8_3 = sub_161b22c(arg0, &local_40);
            auto vcall_8_4 = arg0->vfunc_8(1, call_8_3, 0);
            x22 = (int64_t)(vcall_8_1);
            x23 = (int64_t)(vcall_8_4);
            x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x78));
            if (((local_40) & 1) != 0) {
                operator_delete@plt(local_50);
            }
            auto call_10_1 = sub_161be6c(arg0, 6, arg1, x22, 1, x23);
            auto vcall_10_2 = ((auto(*)(...))(x25))(arg0, arg1, &sso_28, g_data_0x2593d38, call_10_1, 1);
            x22 = (int64_t)(vcall_10_2);
            if (((local_10) & 1) != 0) {
                operator_delete@plt(local_20);
            }
            local_40 = 0;
            local_50 = 0;
            local_40 = 10;
            auto vcall_14_1 = arg0->vfunc_7(4, 1);
            auto vcall_14_2 = arg0->vfunc_10(0, vcall_14_1, 0);
            auto vcall_14_3 = arg0->vfunc_14(arg1, &local_40, vcall_14_2, x21, x22);
            x0 = (int64_t)(vcall_14_3);
            if (((local_40) & 1) != 0) {
                auto call_15_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_15_1);
            }
            return x0;
        }
        auto call_18_1 = __cxa_guard_acquire@plt(g_data_0x2593d30);
        if (((int32_t)(call_18_1)) == 0) goto loc_13f38b0;
        *(int64_t*)((char*)(g_data_0x2593d00) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2593d00) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2593d00) + 0x20) = 0;
        *(int64_t*)(g_data_0x2593d00) = &vtable_Sexy_Delegate2_RealNumber_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x2593d00) + 0x8) = g_data_0x13f41e4;
        *(int64_t*)((char*)(g_data_0x2593d00) + 0x28) = g_data_0x13f44fc;
        __cxa_guard_release@plt(g_data_0x2593d30);
        goto loc_13f38b0;
        loc_13f3bf8:
        auto call_20_1 = __cxa_guard_acquire@plt(g_data_0x2593d68);
        if (((int32_t)(call_20_1)) == 0) goto loc_13f39e0;
        *(int64_t*)((char*)(g_data_0x2593d38) + 0x10) = 0;
        *(int64_t*)((char*)(g_data_0x2593d38) + 0x18) = 0;
        *(int32_t*)((char*)(g_data_0x2593d38) + 0x20) = 0;
        *(int64_t*)(g_data_0x2593d38) = &vtable_Sexy_Delegate2_RealNumber_Sexy_RtSerialCommand;
        *(int64_t*)((char*)(g_data_0x2593d38) + 0x8) = g_data_0x13f4364;
        *(int64_t*)((char*)(g_data_0x2593d38) + 0x28) = g_data_0x13f44fc;
        __cxa_guard_release@plt(g_data_0x2593d68);
        goto loc_13f39e0;
        // 0x13f3870..0x13f3ce0: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 40 basic blocks (4 unwind)
    }

    // helper @ 0x13f3ce0 (676 bytes, 169 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto BoundedLine_buildSymbols_0x13f3ce0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_11 = 0, local_13 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        std::string sso_20 = "SlopeCoefficient";
        auto vcall_0_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 12, vcall_0_1);
        sso_20 = "YIntercept";
        auto vcall_2_1 = arg0->vfunc_7(8, 4);
        arg0->vfunc_13(arg1, &sso_20, 8, vcall_2_1);
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_8 = 0;
        local_10 = 0;
        sso_20 = "LowerLimit";
        local_8 = 20;
        local_18 = 0;
        local_11 = 29285;
        local_13 = 0;
        auto call_4_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 16, call_4_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_20 = 0;
        local_28 = 0;
        local_20 = 20;
        local_8 = 0;
        local_10 = 0;
        local_8 = 20;
        local_18 = 0;
        sso_20 = "UpperLimit";
        local_11 = 29285;
        local_13 = 0;
        auto call_8_1 = sub_161b22c(arg0, &local_8);
        auto vcall_8_2 = arg0->vfunc_13(arg1, &sso_20, 48, call_8_1);
        x0 = (int64_t)(vcall_8_2);
        if (((local_8) & 1) != 0) {
            auto call_9_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_9_1);
        }
        return x0;
        // 0x13f3ce0..0x13f3f84: 169 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x13f41e4 (384 bytes, 96 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f41e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_30 = 0;
        local_20 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x30));
        x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        if ((((int32_t)(*(uint8_t*)((x1 + 0x30)))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x38));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13f4310;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x40));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_13f428c;
                goto loc_13f429c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_13f428c:
            memcpy@plt(x23, x22, x21);
            loc_13f429c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        sub_13f2aa4(arg0, /* sret_x8= */ &local_8);
        auto call_9_2 = sub_14fb0d4(x19, &local_20, &local_8, 0);
        x0 = (int64_t)(call_9_2);
        if (((local_8) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_10_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_12_1);
        }
        return x0;
        loc_13f4310:
        throw_length_error_0x5ac64c(&local_20);
        // 0x13f41e4..0x13f4364: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 23 basic blocks (2 unwind)
    }

    // helper @ 0x13f4364 (408 bytes, 102 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f4364(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_40 = 0;
        local_10 = 0;
        local_0 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((arg1 + 0x10));
        x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if ((((int32_t)(*(uint8_t*)((x1 + 0x10)))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(x8);
        } else {
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x18));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_13f44b4;
            x22 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((x21 << 1))));
                x23 = (int64_t)((sp | 1));
                if (x21 != 0) goto loc_13f440c;
                goto loc_13f441c;
            }
            auto call_6_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_6_1);
            loc_13f440c:
            memcpy@plt(x23, x22, x21);
            loc_13f441c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_30 = 0;
        local_40 = 0;
        auto call_9_1 = sub_5b2aa4(x20, sp);
        sub_14fd924(x20, ((int32_t)(call_9_1)), &local_30, /* sret_x8= */ &local_18);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        auto call_11_1 = sub_13f2dc8(arg0, &local_18);
        x0 = (int64_t)(call_11_1);
        if (((local_18) & 1) != 0) {
            auto call_12_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_12_1);
        }
        if (((local_0) & 1) != 0) {
            auto call_14_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_14_1);
        }
        return x0;
        loc_13f44b4:
        throw_length_error_0x5ac64c(sp);
        // 0x13f4364..0x13f44fc: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // helper @ 0x13f44fc (16 bytes, 4 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto sub_13f44fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg1->vfunc_1(arg2, arg2, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x13f44fc..0x13f450c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24b2d58) ---
    //   [0] 0x1639ff4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [1] 0x163a0b0  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [2] 0x122ca3c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x122cc4c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
