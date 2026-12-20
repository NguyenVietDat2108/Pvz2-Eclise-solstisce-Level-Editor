// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JSONRequest | VTable: 0x2429910 (11 virtual slots) | type_info 0x2429970
// C++ name: JSONRequest
// Inheritance (RTTI primary bases): JSONRequest -> Sexy::NetworkServiceListener
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JSONRequest : public Sexy_NetworkServiceListener {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30
    int32_t i32_3c; // +0x3c

    // vtable[0] @ 0xd2addc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xd2addc..0xd2ade0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xd2ade0 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0xd2ade0..0xd2ade4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x8665cc (344 bytes, 86 instructions)
    // strings: ["could_not_create_file","unknown_error_num","could_not_write_to_file","failed_to_copy_file","target_file_path_is_empty_or_invalid"]
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x9 = (int64_t)((((int32_t)(arg1)) - 1401));
        if ((uint64_t)(((int32_t)(x9))) <= (uint64_t)(3)) {
            switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1bae258) + (x9 << 2))))))) { // jump table @ 0x1bae258
                case 0: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(uint8_t*)(sret_x8) = 42;
                    *(int64_t*)((char*)(sret_x8) + 0xe) = *(int64_t*)((char*)("could_not_create_file") + 0xd);
                    *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("could_not_create_file");
                    x8 = (int64_t)((sret_x8 + 22));
                    break;
                }
                case 1: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_4_1 = operator_new@plt(32);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_4_1;
                    *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                    *(int64_t*)((char*)(call_4_1) + 0xf) = *(int64_t*)((char*)("could_not_write_to_file") + 0xf);
                    *(__int128*)(call_4_1) = *(__int128*)("could_not_write_to_file");
                    x0 = (int64_t)(call_4_1);
                    x8 = (int64_t)((call_4_1 + 23));
                    break;
                }
                case 2: {
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    *(int64_t*)(sret_x8) = 0;
                    *(uint8_t*)(sret_x8) = 38;
                    *(uint8_t*)((char*)(sret_x8) + 0x13) = 101;
                    *(uint16_t*)((char*)(sret_x8) + 0x11) = 27753;
                    *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("failed_to_copy_file");
                    x8 = (int64_t)((sret_x8 + 20));
                    break;
                }
                case 3: {
                    *(int64_t*)(sret_x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
                    auto call_6_1 = operator_new@plt(48);
                    *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
                    *(int32_t*)((char*)(call_6_1) + 0x20) = 0x64696c61;
                    *(__int128*)(sret_x8) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
                    *(__int128*)(call_6_1) = *(__int128*)("target_file_path_is_empty_or_invalid");
                    *(__int128*)((char*)(call_6_1) + 0x10) = *(__int128*)((char*)("target_file_path_is_empty_or_invalid") + 0x10);
                    x0 = (int64_t)(call_6_1);
                    x8 = (int64_t)((call_6_1 + 36));
                    break;
                }
                default: goto loc_86662c;
            }
            loc_866714:
            *(uint8_t*)(x8) = 0;
            return x0;
        }
        loc_86662c:
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 34;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)((char*)(sret_x8) + 0x11) = 109;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("unknown_error_num");
        x8 = (int64_t)((sret_x8 + 18));
        goto loc_866714;
        // 0x8665cc..0x866724: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x901ca0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->vfunc_4() /* AccountDeletionManager::vfunc_4 */;
        // 0x901ca0..0x901cac: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0xd29e88 (968 bytes, 242 instructions)
    // strings: ["$.statusCode","$.jsonParseErrors","`cc","TZc"]
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_c8 = 0, local_d8 = 0, local_f0 = 0;
        x0 = (int64_t)(this);
        x22 = (int64_t)(arg2);
        if (x0 == arg3) {
            auto call_1_1 = sub_1632aa4(arg2, "$.statusCode", 0xffffffffffffffff);
            if (call_1_1 != -1) {
                local_70 = 2;
                local_80 = 0;
                local_88 = 0;
                local_78 = 0;
                ((auto(*)(...))(this->ptr_30))((this + 8), this->i32_3c, &local_70);
            } else {
                auto call_3_1 = sub_1632c44(arg2, "$.jsonParseErrors");
                if (call_3_1 == 0) goto loc_d29f90;
                local_70 = 3;
                local_80 = 0;
                local_88 = 0;
                local_78 = 0;
                ((auto(*)(...))(this->ptr_30))((this + 8), this->i32_3c, &local_70);
            }
            auto vcall_5_1 = this->vfunc_1() /* JSONRequest::vfunc_1 */;
            x0 = (int64_t)(vcall_5_1);
            if (((local_78) & 1) != 0) {
                x0 = (int64_t)(local_88);
                loc_d29f5c: // loop header
                auto call_7_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_7_1);
            }
        }
        loc_d29f60: // loop header
        return x0;
        loc_d29f90:
        sub_16a1d28(&local_10, 0);
        auto v10_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        auto v10_3 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        local_f0 = (int64_t)(v10_2);
        *(__int128*)(&local_70) = simd_insert_u64(0.0, 0, v10_3);
        std_ios_base_init@plt(((char*)(&local_70) + 128), ((char*)(&local_70) + 24));
        double fv10_5 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_70 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_f0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_80) = fv10_5;
        std_locale_locale_ctor@plt(((char*)(&local_70) + 32));
        local_58 = 0;
        *(__int128*)((char*)(&local_70) + 0x48) = 0.0;
        *(__int128*)((char*)(&local_70) + 0x38) = 0.0;
        *(__int128*)((char*)(&local_70) + 0x28) = 0.0;
        local_88 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)((char*)(&local_70) + 0x68) = 0.0;
        *(__int128*)((char*)(&local_70) + 0x58) = 0.0;
        local_68 = 0;
        sub_637210(((char*)(&local_70) + 24), &local_58);
        x19 = (int64_t)(((char*)(&local_70) + 128));
        x20 = (int64_t)(((char*)(&local_70) + 32));
        x23 = (int64_t)(((char*)(&local_70) + 24));
        x25 = (int64_t)(vtable_for_std_basic_streambuf_char);
        x26 = (int64_t)(vtable_for_std_basic_stringstream_char);
        x27 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        auto call_12_1 = sub_1632674(arg2);
        sub_16a1db4(&local_10, ((char*)(&local_70) + 16), call_12_1, /* sret_x8= */ &local_70);
        sub_637518(x23, /* sret_x8= */ &local_58);
        sub_d29ca4(this, &local_58);
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        local_70 = (int64_t)((x26 + 24));
        local_f0 = (int64_t)((x26 + 104));
        local_80 = (int64_t)((x26 + 64));
        local_88 = (int64_t)((x27 + 16));
        if (((local_c8) & 1) != 0) {
            operator_delete@plt(local_d8);
        }
        local_88 = (int64_t)((x25 + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_16_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_16_2);
        if (((local_40) & 1) == 0) {
            if (((local_28) & 1) != 0) goto loc_d2a134;
            loc_d2a118: // loop header
            if (((local_10) & 1) == 0) goto loc_d29f60;
            goto loc_d2a144;
        }
        auto call_20_1 = operator_delete@plt(local_50);
        x0 = (int64_t)(call_20_1);
        if (((local_28) & 1) == 0) goto loc_d2a118;
        loc_d2a134:
        auto call_21_1 = operator_delete@plt(local_38);
        x0 = (int64_t)(call_21_1);
        if (((local_10) & 1) == 0) goto loc_d29f60;
        loc_d2a144:
        x0 = (int64_t)(local_20);
        goto loc_d29f5c;
        // 0xd29e88..0xd2a250: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 47 basic blocks (6 unwind)
    }

    // vtable[5] @ 0xd2ade4 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0 == arg3) {
            local_8 = 3;
            local_20 = 0;
            local_10 = 0;
            ((auto(*)(...))(this->ptr_30))((this + 8), this->i32_3c, &local_8);
            auto vcall_1_2 = this->vfunc_1() /* JSONRequest::vfunc_1 */;
            x0 = (int64_t)(vcall_1_2);
            if (((local_10) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0xd2ade4..0xd2ae90: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[6] @ 0xd2ae90 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0 == arg3) {
            local_8 = 3;
            local_20 = 0;
            local_10 = 0;
            ((auto(*)(...))(this->ptr_30))((this + 8), this->i32_3c, &local_8);
            auto vcall_1_2 = this->vfunc_1() /* JSONRequest::vfunc_1 */;
            x0 = (int64_t)(vcall_1_2);
            if (((local_10) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0xd2ae90..0xd2af3c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x901cac (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x901cac..0x901cb0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x901cb0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08f3948-092e350.asm | functions_cpp/libPVZ2_08f3948-092e350.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x901cb0..0x901cb4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0xd2af3c (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        x0 = (int64_t)(this);
        if (x0 == arg3) {
            local_8 = 1;
            local_20 = 0;
            local_10 = 0;
            ((auto(*)(...))(this->ptr_30))((this + 8), this->i32_3c, &local_8);
            auto vcall_1_2 = this->vfunc_1() /* JSONRequest::vfunc_1 */;
            x0 = (int64_t)(vcall_1_2);
            if (((local_10) & 1) != 0) {
                auto call_2_1 = operator_delete@plt(local_20);
                x0 = (int64_t)(call_2_1);
            }
        }
        return x0;
        // 0xd2af3c..0xd2afe8: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // vtable[10] @ 0x866724 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x866724..0x866728: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc6fc8c (460 bytes, 115 instructions, role=helper_d3, classCallers=10)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c6fc8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            auto vcall_5_1 = x21->vfunc_4(x23, x22, x3, arg1);
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_c6fdc0: // loop header
        return arg0;
        // 0xc6fc8c..0xc6fe58: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0xd29ca4 (312 bytes, 78 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0d161dc-0d50c64.asm | functions_cpp/libPVZ2_0d161dc-0d50c64.cpp
    auto sub_d29ca4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        local_8 = 0;
        local_20 = 0;
        local_10 = 0;
        x0 = (int64_t)(((char*)(&local_8) + 8));
        x1 = (int64_t)(arg1);
        if ((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_d29dbc;
            x21 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x20 << 1))));
                x22 = (int64_t)((x0 + 1));
                if (x20 != 0) goto loc_d29d48;
                goto loc_d29d58;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_6_1);
            loc_d29d48:
            memcpy@plt(x22, x21, x20);
            loc_d29d58:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        ((auto(*)(...))(this->ptr_30))((this + 8), this->i32_3c, &local_8);
        auto vcall_9_2 = this->vfunc_1() /* JSONRequest::vfunc_1 */;
        x0 = (int64_t)(vcall_9_2);
        if (((local_10) & 1) != 0) {
            auto call_10_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_10_1);
        }
        return x0;
        loc_d29dbc:
        throw_length_error_0x5ac64c();
        // 0xd29ca4..0xd29ddc: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x1632aa4 (96 bytes, 24 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632aa4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        x19 = (int64_t)(arg2);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 != *(int64_t*)((char*)(x8) + 0x38)) {
                if (((int32_t)(*(uint8_t*)(x1))) == 36) {
                    if (((int32_t)(*(uint8_t*)((x1 + 0x1)))) != 0) {
                        auto call_4_1 = sub_16326cc();
                        x0 = (int64_t)(call_4_1);
                    }
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)(x0))) == 3) {
                            x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                        }
                    }
                }
            }
        }
        return x19;
        // 0x1632aa4..0x1632b04: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x1632c44 (80 bytes, 20 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_1632c44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(arg0);
        if (x1 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 != *(int64_t*)((char*)(x8) + 0x38)) {
                if (((int32_t)(*(uint8_t*)(x1))) == 36) {
                    if (((int32_t)(*(uint8_t*)((x1 + 0x1)))) != 0) {
                        auto call_4_1 = sub_16326cc();
                        x0 = (int64_t)(call_4_1);
                    }
                    if (x0 != 0) {
                        if (((int32_t)(*(int32_t*)(x0))) == 6) {
                            loc_1632c90:
                            return x0;
                        }
                    }
                }
            }
        }
        x0 = 0;
        goto loc_1632c90;
        // 0x1632c44..0x1632c94: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x163645c (460 bytes, 115 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_16198e4-1654d6c.asm | functions_cpp/libPVZ2_16198e4-1654d6c.cpp
    static auto sub_163645c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
            auto vcall_5_1 = x20->vfunc_8(x22, x21, farg0);
            if (vcall_5_1 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 5));
            }
        }
        sub_637354(sp);
        loc_1636590: // loop header
        return arg0;
        // 0x163645c..0x1636628: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x16a1c90 (152 bytes, 38 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((int32_t)(arg1)) != 0) {
            sub_5afa28(arg0, " : ", 3);
            sub_5afa28((arg0 + 24), "\n", 1);
        } else {
            sub_5afa28(arg0, ":", 1);
            sub_5afa28((arg0 + 24), g_data_0x1c7dc30, 0);
        }
        auto call_3_1 = sub_5afa28();
        return call_3_1;
        // 0x16a1c90..0x16a1d28: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x16a1d28 (140 bytes, 35 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1d28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        memset@plt(arg0, 0, 72);
        auto call_0_2 = sub_16a1c90(arg0, ((int32_t)(((int32_t)(arg1)))));
        return call_0_2;
        // 0x16a1d28..0x16a1db4: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (1 unwind)
    }

    // helper @ 0x16a1db4 (180 bytes, 45 instructions, role=helper_d1, classCallers=9)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1db4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_10 = 0;
        local_0 = 0;
        sub_16a1e68(arg0, arg1, arg2, sp, 0);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto v2_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v2_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        auto call_2_3 = sub_66fbc0(arg1, v2_1, v2_2);
        x0 = (int64_t)(call_2_3);
        return x0;
        // 0x16a1db4..0x16a1e68: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x16a1e68 (1060 bytes, 265 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a1e68(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_34 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        auto call_0_2 = sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v0_1);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(arg3);
        if ((((int32_t)(((int32_t)(arg4)))) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if (x8 != 0) {
                if (((int32_t)(*(uint8_t*)(x8))) != 0) {
                    local_34 = 34;
                    auto call_3_1 = sub_66fbc0(arg1, &local_34, 1);
                    auto call_3_2 = strlen@plt(*(int64_t*)((char*)(arg2) + 0x8));
                    auto call_3_3 = sub_66fbc0(call_3_1, *(int64_t*)((char*)(arg2) + 0x8), call_3_2);
                    local_34 = 34;
                    auto call_3_4 = sub_66fbc0(call_3_3, &local_34, 1);
                    auto v3_5 = (((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg0)) >> 1) : *(int64_t*)((char*)(arg0) + 0x8));
                    auto call_3_6 = sub_66fbc0(call_3_4, (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)), v3_5);
                    x0 = (int64_t)(call_3_6);
                }
            }
        }
        x8 = (int64_t)(*(int32_t*)(arg2));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            x27 = (int64_t)((arg3 + 1));
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c5d52c) + (x8 << 2)) + g_data_0x1c5d52c)))))) { // jump table @ 0x1c5d52c
                case 0: goto loc_16a1f64;
                case 1: goto loc_16a1fb0;
                case 2: goto loc_16a1fa0;
                case 3: goto loc_16a1fc0;
                case 4: goto loc_16a1f74;
                case 5: goto loc_16a1fec;
                case 6: goto loc_16a2108;
                case 7: goto loc_16a1fd0;
                default: goto loc_16a2228;
            }
            loc_16a1f64:
            loc_16a1f98:
            loc_16a2224:
            auto call_36_1 = sub_66fbc0();
            x0 = (int64_t)(call_36_1);
        }
        loc_16a2228:
        return x0;
        loc_16a1f74:
        goto loc_16a1f98;
        loc_16a1fa0:
        auto call_9_1 = sub_163645c(arg1, *(double*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_9_1);
        goto loc_16a2228;
        loc_16a1fb0:
        auto call_10_1 = sub_16a24e0(x0, arg1, *(int64_t*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_10_1);
        goto loc_16a2228;
        loc_16a1fc0:
        auto call_11_1 = sub_c6fc8c(arg1, *(int64_t*)((char*)(arg2) + 0x10));
        x0 = (int64_t)(call_11_1);
        goto loc_16a2228;
        loc_16a1fd0:
        strlen@plt(*(int64_t*)((char*)(arg2) + 0x10));
        goto loc_16a2224;
        loc_16a1fec:
        auto call_13_1 = sub_66fbc0(arg1, "{", 1);
        auto v13_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v13_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        sub_66fbc0(call_13_1, v13_2, v13_3);
        x28 = (int64_t)((arg0 + 25));
        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))) != 0) {
            x23 = (int64_t)((arg2 + 32));
            x24 = (int64_t)((arg0 + 48));
            x25 = 0;
            do {
                sub_655b84(arg3, x24, /* sret_x8= */ &local_18);
                sub_16a1e68(arg0, arg1, x23, &local_18, 1);
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
                if ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))))) {
                    sub_66fbc0(arg1, ",", 1);
                }
                auto v19_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
                sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x28)), v19_1);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x23))) - 5)))) <= (uint64_t)(1)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x14));
                } else {
                    x8 = 1;
                }
                x23 = (int64_t)((x23 + (x8 << 5)));
            } while ((uint64_t)(((int32_t)x25)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10)))));
        }
        auto v23_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg3) + 0x10)), v23_1);
        loc_16a2220:
        goto loc_16a2224;
        loc_16a2108:
        auto call_24_1 = sub_66fbc0(arg1, "[", 1);
        auto v24_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? (arg0 + 25) : *(int64_t*)((char*)(arg0) + 0x28));
        auto v24_3 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
        sub_66fbc0(call_24_1, v24_2, v24_3);
        x28 = (int64_t)((arg0 + 25));
        if (((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))) != 0) {
            x23 = (int64_t)((arg2 + 32));
            x24 = (int64_t)((arg0 + 48));
            x25 = 0;
            do {
                sub_655b84(arg3, x24, /* sret_x8= */ sp);
                sub_16a1e68(arg0, arg1, x23, sp, 1);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
                x25 = (int64_t)((((int32_t)x25) + 1));
                if ((uint64_t)(((int32_t)(x25))) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10))))) {
                    sub_66fbc0(arg1, ",", 1);
                }
                auto v30_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x18)) >> 1) : *(int64_t*)((char*)(arg0) + 0x20));
                sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) ? x28 : *(int64_t*)((char*)(arg0) + 0x28)), v30_1);
                if ((uint64_t)(((int32_t)((((int32_t)(*(int32_t*)(x23))) - 5)))) <= (uint64_t)(1)) {
                    x8 = (int64_t)(*(int32_t*)((char*)(x23) + 0x14));
                } else {
                    x8 = 1;
                }
                x23 = (int64_t)((x23 + (x8 << 5)));
            } while ((uint64_t)(((int32_t)x25)) < (uint64_t)(((int32_t)(*(int32_t*)((char*)(arg2) + 0x10)))));
        }
        auto v34_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
        sub_66fbc0(arg1, (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? x27 : *(int64_t*)((char*)(arg3) + 0x10)), v34_1);
        goto loc_16a2220;
        // 0x16a1e68..0x16a228c: 265 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 45 basic blocks (2 unwind)
    }

    // helper @ 0x16a24e0 (720 bytes, 180 instructions, role=helper_d3, classCallers=6)
    // listing: functions_asm/libPVZ2_168f714-16ca164.asm | functions_cpp/libPVZ2_168f714-16ca164.cpp
    static auto sub_16a24e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_c = 0;
        auto call_0_1 = strlen@plt(arg2);
        local_10 = 34;
        sub_66fbc0(arg1, &local_10, 1);
        x21 = (int64_t)(call_0_1);
        x23 = (int64_t)(*(uint8_t*)(arg2));
        if (((int32_t)(x23)) != 0) {
            x8 = (int64_t)(arg2);
            x22 = (int64_t)("\\\"");
            x24 = (int64_t)("\\u");
            x25 = 4;
            x27 = -75;
            x28 = 48;
            do {
                if ((((int32_t)x23) & (1ULL << 7)) == 0) {
                    x0 = (int64_t)((((int32_t)x23) & 255));
                    if (((int32_t)(x0)) == 34) goto loc_16a272c;
                    if (((int32_t)x0) != 92) goto loc_16a26ec;
                    loc_16a2654:
                    goto loc_16a274c;
                }
                sub_14cf860(&local_10, (((int32_t)x21) - ((int32_t)((((int32_t)x8) - ((int32_t)(arg2)))))), &local_c);
                auto call_12_2 = sub_66fbc0(arg1, x24, 2);
                *(int32_t*)((char*)((call_12_2 + *(int64_t*)((char*)(*(int64_t*)(call_12_2)) - 0x18))) + 0x90) = ((int32_t)x28);
                *(int64_t*)((char*)((call_12_2 + *(int64_t*)((char*)(*(int64_t*)(call_12_2)) - 0x18))) + 0x18) = x25;
                auto v12_3 = (((int32_t)(*(int32_t*)((char*)((call_12_2 + *(int64_t*)((char*)(*(int64_t*)(call_12_2)) - 0x18))) + 0x8))) & ((int32_t)x27));
                *(int32_t*)((char*)((call_12_2 + *(int64_t*)((char*)(*(int64_t*)(call_12_2)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v12_3)) | 8)));
                auto call_12_4 = sub_75df8c(call_12_2, local_c);
                auto v12_5 = (((int32_t)(*(int32_t*)((char*)((call_12_4 + *(int64_t*)((char*)(*(int64_t*)(call_12_4)) - 0x18))) + 0x8))) & ((int32_t)x27));
                *(int32_t*)((char*)((call_12_4 + *(int64_t*)((char*)(*(int64_t*)(call_12_4)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v12_5)) | 2)));
                x8 = (int64_t)(local_10);
                loc_16a275c:
                x23 = (int64_t)(*(uint8_t*)(x8));
            } while (((int32_t)(x23)) != 0);
        }
        local_10 = 34;
        auto call_22_1 = sub_66fbc0(arg1, &local_10, 1);
        x0 = (int64_t)(call_22_1);
        return x0;
        loc_16a2568: // loop header
        if (((int32_t)x9) != 92) {
            loc_16a2570:
            auto call_3_1 = sub_66fbc0(arg1, x24, 2);
            *(int32_t*)((char*)((call_3_1 + *(int64_t*)((char*)(*(int64_t*)(call_3_1)) - 0x18))) + 0x90) = ((int32_t)x28);
            *(int64_t*)((char*)((call_3_1 + *(int64_t*)((char*)(*(int64_t*)(call_3_1)) - 0x18))) + 0x18) = x25;
            auto v3_2 = (((int32_t)(*(int32_t*)((char*)((call_3_1 + *(int64_t*)((char*)(*(int64_t*)(call_3_1)) - 0x18))) + 0x8))) & ((int32_t)x27));
            *(int32_t*)((char*)((call_3_1 + *(int64_t*)((char*)(*(int64_t*)(call_3_1)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v3_2)) | 8)));
            local_c = (int64_t)(((int32_t)(*(uint8_t*)(local_10))));
            auto call_3_3 = sub_66fbc0(call_3_1, &local_c, 1);
            auto v3_4 = (((int32_t)(*(int32_t*)((char*)((call_3_3 + *(int64_t*)((char*)(*(int64_t*)(call_3_3)) - 0x18))) + 0x8))) & ((int32_t)x27));
            *(int32_t*)((char*)((call_3_3 + *(int64_t*)((char*)(*(int64_t*)(call_3_3)) - 0x18))) + 0x8) = ((int32_t)((((int32_t)(v3_4)) | 2)));
            goto loc_16a2750;
        }
        goto loc_16a2654;
        loc_16a25ec:
        loc_16a274c:
        sub_66fbc0();
        loc_16a2750:
        local_10 = (int64_t)((local_10 + 1));
        x8 = (int64_t)((local_10 + 1));
        goto loc_16a275c;
        loc_16a2600:
        goto loc_16a274c;
        loc_16a2614:
        goto loc_16a274c;
        loc_16a2628:
        goto loc_16a274c;
        loc_16a26ec:
        auto call_13_1 = iscntrl@plt();
        if (((int32_t)(call_13_1)) != 0) {
            x8 = (int64_t)((((int32_t)((((int32_t)x23) & 255))) - 8));
            x9 = (int64_t)((((int32_t)x23) & 255));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(26)) goto loc_16a2568;
            x9 = (int64_t)(g_data_0x1c5d54c);
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c5d54c) + (x8 << 2)) + g_data_0x1c5d54c)))))) { // jump table @ 0x1c5d54c
                case 0: goto loc_16a2718;
                case 1: goto loc_16a25ec;
                case 2: goto loc_16a2600;
                case 3: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: goto loc_16a2570;
                case 4: goto loc_16a2628;
                case 5: goto loc_16a2614;
                case 26: goto loc_16a272c;
                default: goto loc_16a2568;
            }
            loc_16a2718:
            goto loc_16a274c;
        }
        local_c = (int64_t)(((int32_t)x23));
        goto loc_16a274c;
        loc_16a272c:
        goto loc_16a274c;
        // 0x16a24e0..0x16a27b0: 180 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x2429910) ---
    //   [0] 0xd2addc  own implementation (rendered above); introduced by JSONRequest
    //   [1] 0xd2ade0  own implementation (rendered above); introduced by JSONRequest; deleting destructor (calls operator delete)
    //   [2] 0x8665cc  own implementation (rendered above); introduced by JSONRequest
    //   [3] 0x901ca0  own implementation (rendered above); introduced by JSONRequest
    //   [4] 0xd29e88  own implementation (rendered above); introduced by JSONRequest
    //   [5] 0xd2ade4  own implementation (rendered above); introduced by JSONRequest
    //   [6] 0xd2ae90  own implementation (rendered above); introduced by JSONRequest
    //   [7] 0x901cac  own implementation (rendered above); introduced by JSONRequest
    //   [8] 0x901cb0  own implementation (rendered above); introduced by JSONRequest
    //   [9] 0xd2af3c  own implementation (rendered above); introduced by JSONRequest
    //   [10] 0x866724  own implementation (rendered above); introduced by JSONRequest
};
