// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TimeWrapper | VTable: 0x248c218 (6 virtual slots) | type_info 0x248c248
// C++ name: TimeWrapper
// Inheritance (RTTI primary bases): TimeWrapper
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TimeWrapper {
public:
    // vtable[0] @ 0x1079fc0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1079fc0..0x1079fc4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1079fc4 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x1079fc4..0x1079fc8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1079ba0 (84 bytes, 21 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0;
        x19 = (int64_t)TimeMgr::GetInstance();
        return sub_111b214(x19);
        // 0x1079ba0..0x1079bf4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1079f68 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto vcall_0_1 = this->vfunc_2() /* TimeWrapper::vfunc_2 */;
        auto call_0_2 = localtime@plt(sp);
        x0 = (int64_t)(call_0_2);
        return x0;
        // 0x1079f68..0x1079fc0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1079bf4 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto vcall_0_1 = this->vfunc_2() /* TimeWrapper::vfunc_2 */;
        auto v0_2 = ((int64_t)(((int64_t)(((__int128)(int64_t)(vcall_0_1) * (__int128)0x1845c8a0ce512957) >> 64))) >> 13);
        auto v0_3 = (v0_2 + ((uint64_t)(((int64_t)(((__int128)(int64_t)(vcall_0_1) * (__int128)0x1845c8a0ce512957) >> 64))) >> 63));
        return v0_3;
        // 0x1079bf4..0x1079c2c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1079c2c (524 bytes, 131 instructions)
    // strings: ["`cc","TZc","TZc"]
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x25 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_90 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_90 = (int64_t)(v0_2);
        *(__int128*)(&local_10) = simd_insert_u64(0.0, 0, v0_1);
        std_ios_base_init@plt(((char*)(&local_10) + 128), ((char*)(&local_10) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_10 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_90 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_20) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_10) + 32));
        *(__int128*)(&local_58) = 0.0;
        *(__int128*)(&local_48) = 0.0;
        *(__int128*)(&local_38) = 0.0;
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        sub_637210(((char*)(&local_10) + 24), arg1);
        sub_1079e38(&local_10, &local_8);
        auto vcall_0_8 = this->vfunc_4() /* TimeWrapper::vfunc_4 */;
        local_10 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_90 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        local_20 = (int64_t)((vtable_for_std_basic_stringstream_char + 64));
        local_28 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        x19 = (int64_t)(((char*)(&local_10) + 128));
        x20 = (int64_t)(((char*)(&local_10) + 32));
        x21 = (int64_t)(vcall_0_8);
        x25 = (int64_t)(vtable_for_std_basic_streambuf_char);
        if (((local_68) & 1) != 0) {
            operator_delete@plt(local_78);
        }
        local_28 = (int64_t)((x25 + 16));
        std_locale_locale_dtor@plt(x20);
        std_ios_base_ios_base_dtor@plt(x19);
        x21 = (int64_t)((x21 == arg1));
        return ((int32_t)x21);
        // 0x1079c2c..0x1079e38: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 12 basic blocks (3 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1051d9c (512 bytes, 128 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1051d9c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0;
        *(uint8_t*)(arg0) = 0;
        x0 = (int64_t)((arg1 + *(int64_t*)((char*)(*(int64_t*)(arg1)) - 0x18)));
        x8 = (int64_t)(*(int32_t*)((char*)((arg1 + *(int64_t*)((char*)(*(int64_t*)(arg1)) - 0x18))) + 0x20));
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x20))) != 0) {
            auto call_1_1 = std_ios_base_clear@plt(x0, (((int32_t)x8) | 4));
            x0 = (int64_t)(call_1_1);
        } else {
            x0 = (int64_t)(*(int64_t*)((char*)(x0) + 0x88));
            if (x0 != 0) {
                auto call_3_1 = sub_6373f4();
                x0 = (int64_t)(call_3_1);
            }
            if ((((int32_t)x21) & 1) == 0) {
                x0 = (int64_t)((arg1 + *(int64_t*)((char*)(*(int64_t*)(arg1)) - 0x18)));
                if ((((int32_t)(*(uint8_t*)((char*)(x0) + 0x9))) & (1ULL << 4)) != 0) {
                    std_ios_base_getloc@plt(/* sret_x8= */ sp);
                    auto call_6_2 = std_locale_use_facet@plt(sp, std_ctype_char_id);
                    auto call_6_3 = std_locale_locale_dtor@plt(sp);
                    x0 = (int64_t)(call_6_3);
                    x21 = (int64_t)(*(int64_t*)((char*)((arg1 + *(int64_t*)((char*)(*(int64_t*)(arg1)) - 0x18))) + 0x28));
                    x22 = (int64_t)(call_6_2);
                    if (x21 != 0) {
                        loc_1051e4c: // loop header
                        if (*(int64_t*)((char*)(x21) + 0x18) == *(int64_t*)((char*)(x21) + 0x20)) {
                            auto vcall_8_1 = x21->vfunc_9();
                            x0 = (int64_t)(vcall_8_1);
                            if (((int32_t)(x0)) == -1) goto loc_1051ef8;
                        }
                        x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                        if (x8 != *(int64_t*)((char*)(x21) + 0x20)) {
                            x0 = (int64_t)(*(uint8_t*)(x8));
                            if ((((int32_t)(((int8_t)(((int32_t)(x0)))))) & (1ULL << 31)) == 0) goto loc_1051ea4;
                            goto loc_1051eec;
                        }
                        auto vcall_12_1 = x21->vfunc_9();
                        x0 = (int64_t)(vcall_12_1);
                        if ((((int32_t)(((int8_t)(((int32_t)(x0)))))) & (1ULL << 31)) == 0) {
                            loc_1051ea4:
                            if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x22) + 0x10)) + ((((int32_t)x0) & 255) << 3)))) & 1) != 0) {
                                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x18));
                                if (x8 != *(int64_t*)((char*)(x21) + 0x20)) {
                                    *(int64_t*)((char*)(x21) + 0x18) = (x8 + 1);
                                    if (x21 != 0) goto loc_1051e4c;
                                    goto loc_1051efc;
                                }
                                auto vcall_17_1 = x21->vfunc_10();
                                x0 = (int64_t)(vcall_17_1);
                                if (x21 != 0) goto loc_1051e4c;
                                goto loc_1051efc;
                            }
                        }
                        loc_1051eec:
                        x8 = (int64_t)(x21);
                        if (x8 != 0) goto loc_1051f04;
                        goto loc_1051f28;
                    }
                    loc_1051efc:
                    x8 = 0;
                    if (x21 != 0) {
                        loc_1051f04:
                        if (*(int64_t*)((char*)(x8) + 0x18) != *(int64_t*)((char*)(x8) + 0x20)) goto loc_1051f40;
                        auto vcall_24_1 = x8->vfunc_9();
                        x0 = (int64_t)(vcall_24_1);
                        if (((int32_t)(x0)) != -1) goto loc_1051f40;
                    }
                    loc_1051f28:
                    auto call_25_1 = std_ios_base_clear@plt((arg1 + *(int64_t*)((char*)(*(int64_t*)(arg1)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg1 + *(int64_t*)((char*)(*(int64_t*)(arg1)) - 0x18))) + 0x20))) | 6));
                    x0 = (int64_t)(call_25_1);
                }
            }
            loc_1051f40:
            *(uint8_t*)(arg0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((arg1 + *(int64_t*)((char*)(*(int64_t*)(arg1)) - 0x18))) + 0x20))) == 0)));
        }
        return x0;
        loc_1051ef8:
        x21 = 0;
        goto loc_1051efc;
        // 0x1051d9c..0x1051f9c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (0 unwind)
    }

    // helper @ 0x1079e38 (304 bytes, 76 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_104c99c-1087404.asm | functions_cpp/libPVZ2_104c99c-1087404.cpp
    static auto sub_1079e38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_10 = 0, local_c = 0;
        sub_1051d9c(&local_10, arg0, 0);
        if (((int32_t)(local_10)) != 0) {
            local_c = 0;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), /* sret_x8= */ sp);
            auto call_1_2 = std_locale_use_facet@plt(sp, std_num_get_char_std_istreambuf_iterator_char_std_char_traits_char_id);
            call_1_2->vfunc_8(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28), 0, (arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), &local_c, arg1);
            std_locale_locale_dtor@plt(sp);
            auto v1_5 = (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | ((int32_t)(local_c)));
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), v1_5);
        }
        loc_1079eec: // loop header
        return arg0;
        // 0x1079e38..0x1079f68: 76 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (6 slots of 0x248c218) ---
    //   [0] 0x1079fc0  own implementation (rendered above); introduced by TimeWrapper
    //   [1] 0x1079fc4  own implementation (rendered above); introduced by TimeWrapper; deleting destructor (calls operator delete)
    //   [2] 0x1079ba0  own implementation (rendered above); introduced by TimeWrapper
    //   [3] 0x1079f68  own implementation (rendered above); introduced by TimeWrapper
    //   [4] 0x1079bf4  own implementation (rendered above); introduced by TimeWrapper
    //   [5] 0x1079c2c  own implementation (rendered above); introduced by TimeWrapper
};
