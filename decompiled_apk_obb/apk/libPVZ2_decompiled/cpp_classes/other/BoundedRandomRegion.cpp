// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: BoundedRandomRegion | VTable: 0x24d15a0 (7 virtual slots) | type_info 0x24d15e0 | sizeof: 0xa8 (168 bytes)
// C++ name: BoundedRandomRegion
// Inheritance (RTTI primary bases): BoundedRandomRegion -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class BoundedRandomRegion : public Sexy_RtObject {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t LowerBound; // +0x8 (BoundedRandomRegion :: BoundedLine, default={"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}})
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_48; // +0x48
    int64_t UpperBound; // +0x58 (BoundedRandomRegion :: BoundedLine, default={"YIntercept":0,"SlopeCoefficient":0,"LowerLimit":{},"UpperLimit":{}})
    uint8_t u8_68; // +0x68
    int64_t ptr_78; // +0x78
    uint8_t u8_88; // +0x88
    int64_t ptr_98; // +0x98

    // vtable[0] @ 0x13f3618 (104 bytes, 26 instructions)
    // strings: ["BoundedRandomRegion"]
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593cf8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593cf8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("BoundedRandomRegion", call_1_2, &BoundedRandomRegion_construct_0x13f3680);
            RealNumber_registerClass_0x13f36c0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593cf8));
        }
        return x0;
        // 0x13f3618..0x13f3680: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x13f3868 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x13f3868..0x13f3870: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x122c994 (168 bytes, 42 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        this->vtable = &vtable_BoundedRandomRegion;
        *(int64_t*)((this + 0x58)) = &vtable_BoundedLine;
        x20 = (int64_t)((this + 0x58));
        x21 = (int64_t)(&vtable_BoundedLine);
        if (((this->u8_88) & 1) != 0) {
            operator_delete@plt(this->ptr_98);
        }
        if (((this->u8_68) & 1) != 0) {
            operator_delete@plt(this->ptr_78);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        *(int64_t*)((this + 0x8)) = (x21 + 16);
        x20 = (int64_t)((this + 0x8));
        if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x30))) & 1) != 0) {
            operator_delete@plt(this->ptr_48);
        }
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        Sexy_RtObject_vfunc_2_0x163b344(x20);
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x122c994..0x122ca3c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x13f41c0 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        BoundedRandomRegion_vfunc_2_0x122c994(this);
        return operator_delete@plt(this);
        // 0x13f41c0..0x13f41e4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x122c894 (256 bytes, 64 instructions, role=helper_d1, classCallers=4)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122c894(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_4 = 0;
        Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_BoundedRandomRegion;
        local_0 = 0;
        sub_122ca8c((arg0 + 0x8), sp, &local_4, 0x2593cb8, 0x2593cd8);
        local_0 = 0;
        auto call_0_3 = sub_122ca8c((arg0 + 88), sp, &local_4, 0x2593cb8, 0x2593cd8);
        x0 = (int64_t)(call_0_3);
        return x0;
        // 0x122c894..0x122c994: 64 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (2 unwind)
    }

    // helper @ 0x122ca8c (448 bytes, 112 instructions, role=helper_d2, classCallers=5)
    // listing: functions_asm/libPVZ2_11f72b0-1231d4c.asm | functions_cpp/libPVZ2_11f72b0-1231d4c.cpp
    static auto sub_122ca8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = Sexy_RtObject_InitVtable_0x1639f68(arg0);
        *(int64_t*)(arg0) = &vtable_BoundedLine;
        *(int32_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(int32_t*)(arg1)));
        *(int64_t*)((arg0 + 0x10)) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x10)) + 0x10) = 0;
        *(int32_t*)((char*)((arg0 + 0x10)) - 0x4) = ((int32_t)(*(int32_t*)(arg2)));
        x0 = (int64_t)(call_0_1);
        x21 = (int64_t)((arg0 + 0x10));
        x22 = (int64_t)(arg3);
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg3) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg3);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_122cc10;
            x24 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((x23 << 1)));
                x25 = (int64_t)((arg0 + 0x1));
                if (x23 != 0) goto loc_122cb50;
                goto loc_122cb60;
            }
            auto call_6_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x18) = x23;
            *(int64_t*)((char*)(arg0) + 0x20) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_6_1);
            loc_122cb50:
            auto call_7_1 = memcpy@plt(x25, x24, x23);
            x0 = (int64_t)(call_7_1);
            loc_122cb60:
            *(uint8_t*)((char*)(x25) + x23) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) - 0x8) = *(int64_t*)((char*)(arg3) + 0x18);
        x22 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg4);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_122cc18;
            x24 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((x23 << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x23 != 0) goto loc_122cbdc;
                goto loc_122cbec;
            }
            auto call_15_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x23;
            *(int64_t*)((char*)(arg0) + 0x40) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x23 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_122cbdc:
            auto call_16_1 = memcpy@plt(x22, x24, x23);
            x0 = (int64_t)(call_16_1);
            loc_122cbec:
            *(uint8_t*)((char*)(x22) + x23) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x48) = *(int64_t*)((char*)(arg4) + 0x18);
        return x0;
        loc_122cc10:
        throw_length_error_0x5ac64c(arg0);
        loc_122cc18:
        throw_length_error_0x5ac64c(x22);
        // 0x122ca8c..0x122cc4c: 112 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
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

    // helper @ 0x13f35b0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto BoundedRandomRegion_getRtClass_0x13f35b0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2593cf8));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2593cf8) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("BoundedRandomRegion", call_1_2, &BoundedRandomRegion_construct_0x13f3680);
            RealNumber_registerClass_0x13f36c0();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2593cf8));
        }
        return x0;
        // 0x13f35b0..0x13f3618: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x13f3680 (64 bytes, 16 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    auto BoundedRandomRegion_construct_0x13f3680(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(168);
        sub_122c894();
        return call_0_1;
        // 0x13f3680..0x13f36c0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x13f36c0 (424 bytes, 106 instructions, role=helper_d1, classCallers=2)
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

    // helper @ 0x13f3f84 (464 bytes, 116 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_13ce1a8-1408b88.asm | functions_cpp/libPVZ2_13ce1a8-1408b88.cpp
    static auto BoundedRandomRegion_buildSymbols_0x13f3f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_11 = 0, local_18 = 0, local_8 = 0;
        std::string sso_20 = "LowerBound";
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 22;
        local_11 = 0x656e69;
        auto call_0_1 = sub_161b22c(arg0, &local_8);
        arg0->vfunc_13(arg1, &sso_20, 8, call_0_1);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_20 = "UpperBound";
        local_8 = 0;
        local_10 = 0;
        local_8 = 22;
        local_18 = 0;
        local_11 = 0x656e69;
        auto call_4_1 = sub_161b22c(arg0, &local_8);
        auto vcall_4_2 = arg0->vfunc_13(arg1, &sso_20, 88, call_4_1);
        x0 = (int64_t)(vcall_4_2);
        if (((local_8) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x13f3f84..0x13f4154: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 16 basic blocks (1 unwind)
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

    // --- Complete Virtual Slot Table (7 slots of 0x24d15a0) ---
    //   [0] 0x13f3618  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x13f3868  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x122c994  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x13f41c0  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
