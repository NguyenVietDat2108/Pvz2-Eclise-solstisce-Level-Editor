// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: Sexy::NimbleEaAuthConnector | VTable: 0x24e3420 (9 virtual slots) | type_info 0x24e3470
// C++ name: Sexy::NimbleEaAuthConnector
// Inheritance (RTTI primary bases): Sexy::NimbleEaAuthConnector -> Sexy::IProgressiveRegistrationService
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class Sexy_NimbleEaAuthConnector : public Sexy_IProgressiveRegistrationService {
public:
    // Member Fields (2 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x167ccd8 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_Sexy_NimbleEaAuthConnector;
        x0 = (int64_t)(this);
        if (((x0->u8_8) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x18));
        // 0x167ccd8..0x167ccfc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x167ccfc (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_Sexy_NimbleEaAuthConnector;
        if (((this->u8_8) & 1) != 0) {
            operator_delete@plt(this->ptr_18);
        }
        return operator_delete@plt(this);
        // 0x167ccfc..0x167cd3c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x167bdd0 (1904 bytes, 476 instructions) - deleting destructor (calls operator delete)
    // strings: ["`cc","TZc","%Y-%m-%d","`cc"]
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_160 = 0, local_18 = 0, local_180 = 0, local_190 = 0, local_1a0 = 0, local_1c0 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_c0 = 0, local_m20 = 0, local_m30 = 0, local_m40 = 0, local_m50 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0;
        auto vcall_0_1 = this->vfunc_8() /* Sexy::NimbleEaAuthConnector::vfunc_8 */;
        x0 = (int64_t)(vcall_0_1);
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(arg2);
        x25 = (int64_t)(this);
        if (((x0) & 1) == 0) {
            x0 = (int64_t)((this + 8));
            if (x0 != arg1) {
                auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
                sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v2_1);
            }
            EA_Nimble_Base_NimbleCppAgeComplianceService_getService@plt(/* sret_x8= */ &local_30);
            auto v3_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
            auto v3_3 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
            local_c0 = (int64_t)(v3_2);
            *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, v3_3);
            std_ios_base_init@plt(((char*)(&local_40) + 128), ((char*)(&local_40) + 24));
            double fv3_5 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
            local_40 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
            local_c0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
            *(__int128*)(&local_50) = fv3_5;
            std_locale_locale_ctor@plt(((char*)(&local_40) + 32));
            local_m80 = 0;
            local_m78 = 0;
            *(__int128*)(&local_88) = 0.0;
            *(__int128*)(&local_78) = 0.0;
            *(__int128*)(&local_68) = 0.0;
            local_58 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
            *(__int128*)((char*)(&local_40) + 0x68) = 0.0;
            *(__int128*)((char*)(&local_40) + 0x58) = 0.0;
            local_m70 = 0;
            sub_637210(((char*)(&local_40) + 24), &local_m80);
            x19 = (int64_t)(((char*)(&local_40) + 128));
            x20 = (int64_t)(((char*)(&local_40) + 32));
            x23 = (int64_t)(((char*)(&local_40) + 24));
            x27 = (int64_t)(vtable_for_std_basic_stringstream_char);
            if (((local_m80) & 1) != 0) {
                operator_delete@plt(local_m70);
            }
            auto vcall_5_1 = local_30->vfunc_3();
            local_28 = (int64_t)(vcall_5_1);
            auto call_5_2 = localtime@plt(&local_28, /* sret_x8= */ &local_40);
            local_m80 = (int64_t)(call_5_2);
            local_m78 = (int64_t)("%Y-%m-%d");
            sub_6345e8(((char*)(&local_40) + 16), &local_m80);
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            x21 = (int64_t)(((char*)(&local_40) + 16));
            if (x0 != 0) {
                if (arg2 == x0) goto loc_167bf94;
                auto vcall_7_1 = x0->vfunc_2();
                local_1c0 = (int64_t)(vcall_7_1);
                x0 = (int64_t)(vcall_7_1);
                goto loc_167bfb0;
            }
            local_1c0 = 0;
            loc_167bfb0:
            local_m80 = (int64_t)(local_190);
            if (x0 != 0) {
                if (((char*)(&local_190) + 16) == x0) goto loc_167bfe0;
                local_m50 = (int64_t)(x0);
                local_1c0 = 0;
                goto loc_167bff8;
            }
            local_m50 = 0;
            loc_167bff8:
            local_m20 = 0;
            auto call_15_1 = operator_new@plt(80);
            auto v15_2 = &vtable_std_function_func_Sexy_NimbleEaAuthConnector_RegisterEmail_std_string_const_std_function_void_bool_std_string_int_0_std_allocator_Sexy_NimbleEaAuthConnector_RegisterEmail_std_string_const_std_function_void_bool_std_string_int_0_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const;
            *(int64_t*)(call_15_1) = (v15_2 + 16);
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_m80;
            x0 = (int64_t)(local_m50);
            x24 = (int64_t)(call_15_1);
            if (x0 != 0) {
                if (((char*)(&local_m80) + 16) == x0) goto loc_167c04c;
                *(int64_t*)((char*)(x24) + 0x40) = x0;
                local_m50 = 0;
                goto loc_167c060;
            }
            *(int64_t*)((char*)(x24) + 0x40) = 0;
            loc_167c060:
            local_m20 = (int64_t)(x24);
            sub_167cd78(&local_m40, g_data_0x25a5010);
            x0 = (int64_t)(local_m20);
            x24 = (int64_t)(g_data_0x25a5010);
            x25 = (int64_t)(&local_m40);
            if (x25 != x0) {
                if (x0 == 0) goto loc_167c0a4;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_167c0a0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_167c0a0:
            ((auto(*)(...))(x8))(x0);
            loc_167c0a4:
            x0 = (int64_t)(local_m50);
            if (((char*)(&local_m80) + 16) != x0) {
                if (x0 == 0) goto loc_167c0d4;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_167c0d0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_167c0d0:
            ((auto(*)(...))(x8))(x0);
            loc_167c0d4:
            x0 = (int64_t)(local_1c0);
            if (((char*)(&local_190) + 16) != x0) {
                if (x0 == 0) goto loc_167c104;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_167c100;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_167c100:
            ((auto(*)(...))(x8))(x0);
            loc_167c104:
            sub_190c2bc(/* sret_x8= */ &local_18);
            sub_637518(x23, /* sret_x8= */ &local_m80);
            local_190 = 0;
            local_1a0 = 0;
            local_m40 = 0;
            local_m30 = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
            x28 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x25)) + 0x30));
            if (x0 != 0) {
                if (x0 == x24) goto loc_167c160;
                auto vcall_37_1 = x0->vfunc_2();
                local_180 = (int64_t)(vcall_37_1);
                goto loc_167c17c;
            }
            local_180 = 0;
            loc_167c17c:
            ((auto(*)(...))(x28))(x25, arg1, &local_m80, &local_190, &local_m40, &local_160);
            x0 = (int64_t)(local_180);
            if (&local_160 != x0) {
                x22 = (int64_t)(vtable_for_std_basic_streambuf_char);
                if (x0 != 0) {
                    x0->vfunc_5();
                }
                if (((local_m40) & 1) != 0) goto loc_167c200;
                loc_167c1c8: // loop header
                if (((local_190) & 1) != 0) goto loc_167c210;
                loc_167c1d0: // loop header
                if (((local_m80) & 1) != 0) goto loc_167c220;
                loc_167c1d8: // loop header
                if (x21 != 0) goto loc_167c230;
                goto loc_167c260;
            }
            x0->vfunc_4();
            x22 = (int64_t)(vtable_for_std_basic_streambuf_char);
            if (((local_m40) & 1) == 0) goto loc_167c1c8;
            loc_167c200:
            operator_delete@plt(local_m30);
            if (((local_190) & 1) == 0) goto loc_167c1d0;
            loc_167c210:
            operator_delete@plt(local_1a0);
            if (((local_m80) & 1) == 0) goto loc_167c1d8;
            loc_167c220:
            operator_delete@plt(local_m70);
            if (x21 != 0) {
                loc_167c230:
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_53_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_53_1 - 1);
                    x9 = (int64_t)(excl_53_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            loc_167c260:
            local_40 = (int64_t)((x27 + 24));
            local_c0 = (int64_t)((x27 + 104));
            local_50 = (int64_t)((x27 + 64));
            local_58 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
            if (((local_98) & 1) != 0) {
                operator_delete@plt(local_a8);
            }
            local_58 = (int64_t)((x22 + 16));
            std_locale_locale_dtor@plt(x20);
            auto call_58_2 = std_ios_base_ios_base_dtor@plt(x19);
            x0 = (int64_t)(call_58_2);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_60_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_60_1 - 1);
                    x9 = (int64_t)(excl_60_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_62_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_62_2);
                }
            }
        }
        return x0;
        loc_167bf94:
        local_1c0 = (int64_t)(((char*)(&local_190) + 16));
        x0->vfunc_3(((char*)(&local_190) + 16));
        x0 = (int64_t)(local_1c0);
        goto loc_167bfb0;
        loc_167bfe0:
        local_m50 = (int64_t)(((char*)(&local_m80) + 16));
        x0->vfunc_3(((char*)(&local_m80) + 16));
        goto loc_167bff8;
        loc_167c04c:
        *(int64_t*)((char*)(x24) + 0x40) = (x24 + 32);
        x0->vfunc_3((x24 + 32));
        goto loc_167c060;
        loc_167c160:
        local_180 = (int64_t)(&local_160);
        x24->vfunc_3(&local_160);
        goto loc_167c17c;
        // 0x167bdd0..0x167c540: 476 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 112 basic blocks (9 unwind)
    }

    // vtable[3] @ 0x167c540 (968 bytes, 242 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_b0 = 0;
        auto vcall_0_1 = this->vfunc_8() /* Sexy::NimbleEaAuthConnector::vfunc_8 */;
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg2);
        if (((x0) & 1) == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 != 0) {
                if (arg2 == x0) goto loc_167c5d0;
                auto vcall_3_1 = x0->vfunc_2();
                local_50 = (int64_t)(vcall_3_1);
                x0 = (int64_t)(vcall_3_1);
                if (x0 == 0) goto loc_167c5c8;
                loc_167c5a8: // loop header
                if (&local_30 == x0) goto loc_167c5f4;
                local_80 = (int64_t)(x0);
                local_50 = 0;
                goto loc_167c60c;
            }
            local_50 = 0;
            if (x0 != 0) goto loc_167c5a8;
            loc_167c5c8: // loop header
            local_80 = 0;
            loc_167c60c:
            local_b0 = 0;
            auto call_11_1 = operator_new@plt(64);
            auto v11_2 = &vtable_std_function_func_Sexy_NimbleEaAuthConnector_LoginWithCode_std_string_const_std_function_void_bool_std_string_int_1_std_allocator_Sexy_NimbleEaAuthConnector_LoginWithCode_std_string_const_std_function_void_bool_std_string_int_1_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const;
            *(int64_t*)(call_11_1) = (v11_2 + 16);
            x0 = (int64_t)(local_80);
            x1 = (int64_t)((call_11_1 + 0x10));
            x21 = (int64_t)(call_11_1);
            if (x0 != 0) {
                if (&local_60 == x0) goto loc_167c658;
                *(int64_t*)((char*)(x21) + 0x30) = x0;
                local_80 = 0;
                goto loc_167c668;
            }
            *(int64_t*)((char*)(x21) + 0x30) = 0;
            loc_167c668:
            local_b0 = (int64_t)(x21);
            sub_167cd78(&local_90, g_data_0x25a5010);
            x0 = (int64_t)(local_b0);
            x21 = (int64_t)(g_data_0x25a5010);
            if (&local_90 != x0) {
                if (x0 == 0) goto loc_167c6ac;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_167c6a8;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_167c6a8:
            ((auto(*)(...))(x8))(x0);
            loc_167c6ac:
            x0 = (int64_t)(local_80);
            if (&local_60 != x0) {
                if (x0 == 0) goto loc_167c6d8;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_167c6d4;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_167c6d4:
            ((auto(*)(...))(x8))(x0);
            loc_167c6d8:
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_167c704;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_167c700;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_167c700:
            ((auto(*)(...))(x8))(x0);
            loc_167c704:
            sub_190c2bc(/* sret_x8= */ &local_90);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x20));
            x22 = (int64_t)(local_90);
            x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_90)) + 0x10));
            if (x0 != 0) {
                if (x0 == x21) goto loc_167c744;
                auto vcall_33_1 = x0->vfunc_2();
                local_20 = (int64_t)(vcall_33_1);
                goto loc_167c760;
            }
            local_20 = 0;
            loc_167c760:
            ((auto(*)(...))(x24))(x22, (this + 8), arg1, sp);
            x0 = (int64_t)(local_20);
            if (sp != x0) {
                if (x0 == 0) goto loc_167c7a0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_167c79c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_167c79c:
            auto vcall_40_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_40_1);
            loc_167c7a0:
            x19 = (int64_t)(local_98);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_43_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_43_1 - 1);
                    x9 = (int64_t)(excl_43_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_45_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_45_2);
                }
            }
        }
        return x0;
        loc_167c5d0:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(local_50);
        if (x0 != 0) goto loc_167c5a8;
        goto loc_167c5c8;
        loc_167c5f4:
        local_80 = (int64_t)(&local_60);
        x0->vfunc_3(&local_60);
        goto loc_167c60c;
        loc_167c658:
        *(int64_t*)((char*)(x21) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_167c668;
        loc_167c744:
        local_20 = (int64_t)(sp);
        x21->vfunc_3(sp);
        goto loc_167c760;
        // 0x167c540..0x167c908: 242 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 69 basic blocks (2 unwind)
    }

    // vtable[4] @ 0x167c908 (952 bytes, 238 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_b0 = 0;
        auto vcall_0_1 = this->vfunc_8() /* Sexy::NimbleEaAuthConnector::vfunc_8 */;
        x0 = (int64_t)(vcall_0_1);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((x0) & 1) == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 != 0) {
                if (arg1 == x0) goto loc_167c990;
                auto vcall_3_1 = x0->vfunc_2();
                local_50 = (int64_t)(vcall_3_1);
                x0 = (int64_t)(vcall_3_1);
                if (x0 == 0) goto loc_167c988;
                loc_167c968: // loop header
                if (&local_30 == x0) goto loc_167c9b4;
                local_80 = (int64_t)(x0);
                local_50 = 0;
                goto loc_167c9cc;
            }
            local_50 = 0;
            if (x0 != 0) goto loc_167c968;
            loc_167c988: // loop header
            local_80 = 0;
            loc_167c9cc:
            local_b0 = 0;
            auto call_11_1 = operator_new@plt(64);
            auto v11_2 = &vtable_std_function_func_Sexy_NimbleEaAuthConnector_ResendCode_std_function_void_bool_std_string_int_2_std_allocator_Sexy_NimbleEaAuthConnector_ResendCode_std_function_void_bool_std_string_int_2_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const;
            *(int64_t*)(call_11_1) = (v11_2 + 16);
            x0 = (int64_t)(local_80);
            x1 = (int64_t)((call_11_1 + 0x10));
            x20 = (int64_t)(call_11_1);
            if (x0 != 0) {
                if (&local_60 == x0) goto loc_167ca18;
                *(int64_t*)((char*)(x20) + 0x30) = x0;
                local_80 = 0;
                goto loc_167ca28;
            }
            *(int64_t*)((char*)(x20) + 0x30) = 0;
            loc_167ca28:
            local_b0 = (int64_t)(x20);
            sub_167cd78(&local_90, g_data_0x25a5010);
            x0 = (int64_t)(local_b0);
            x20 = (int64_t)(g_data_0x25a5010);
            if (&local_90 != x0) {
                if (x0 == 0) goto loc_167ca6c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_167ca68;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_167ca68:
            ((auto(*)(...))(x8))(x0);
            loc_167ca6c:
            x0 = (int64_t)(local_80);
            if (&local_60 != x0) {
                if (x0 == 0) goto loc_167ca98;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_167ca94;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_167ca94:
            ((auto(*)(...))(x8))(x0);
            loc_167ca98:
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_167cac4;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_167cac0;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_167cac0:
            ((auto(*)(...))(x8))(x0);
            loc_167cac4:
            sub_190c2bc(/* sret_x8= */ &local_90);
            x0 = (int64_t)(*(int64_t*)((char*)(x20) + 0x20));
            x21 = (int64_t)(local_90);
            x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(local_90)) + 0x40));
            if (x0 != 0) {
                if (x0 == x20) goto loc_167cb04;
                auto vcall_33_1 = x0->vfunc_2();
                local_20 = (int64_t)(vcall_33_1);
                goto loc_167cb20;
            }
            local_20 = 0;
            loc_167cb20:
            ((auto(*)(...))(x23))(x21, (this + 8), sp);
            x0 = (int64_t)(local_20);
            if (sp != x0) {
                if (x0 == 0) goto loc_167cb5c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_167cb58;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_167cb58:
            auto vcall_40_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_40_1);
            loc_167cb5c:
            x19 = (int64_t)(local_98);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_43_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_43_1 - 1);
                    x9 = (int64_t)(excl_43_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_45_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_45_2);
                }
            }
        }
        return x0;
        loc_167c990:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(local_50);
        if (x0 != 0) goto loc_167c968;
        goto loc_167c988;
        loc_167c9b4:
        local_80 = (int64_t)(&local_60);
        x0->vfunc_3(&local_60);
        goto loc_167c9cc;
        loc_167ca18:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_167ca28;
        loc_167cb04:
        local_20 = (int64_t)(sp);
        x20->vfunc_3(sp);
        goto loc_167cb20;
        // 0x167c908..0x167ccc0: 238 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 69 basic blocks (2 unwind)
    }

    // vtable[5] @ 0x167cd3c (32 bytes, 8 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->u8_8);
        if (((x0->u8_8) & 1) == 0) {
            x8 = (int64_t)(((uint64_t)(x8) >> 1));
        } else {
            x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
        }
        return (x8 != 0);
        // 0x167cd3c..0x167cd5c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x167cd5c (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_5afa28((this + 8), g_data_0x1c7dc30, 0);
        // 0x167cd5c..0x167cd70: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x167cd70 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (this + 8);
        // 0x167cd70..0x167cd78: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x167ccc0 (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (*(int64_t*)((char*)(g_data_0x25a5010) + 0x20) != 0);
        // 0x167ccc0..0x167ccd8: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6345e8 (472 bytes, 118 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_6345e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        local_0 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_0 = 1;
            std_ios_base_getloc@plt((arg0 + *(int64_t*)(x8)), /* sret_x8= */ &local_10);
            auto call_3_2 = std_locale_use_facet@plt(&local_10, std_time_put_char_std_ostreambuf_iterator_char_std_char_traits_char_id);
            std_locale_locale_dtor@plt(&local_10);
            x21 = (int64_t)(call_3_2);
            x22 = (int64_t)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)));
            x23 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x28));
            x24 = (int64_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x90));
            if (((int32_t)(*(int32_t*)((char*)(x22) + 0x90))) == -1) {
                std_ios_base_getloc@plt(x22, /* sret_x8= */ &local_10);
                auto call_4_2 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
                auto vcall_4_3 = call_4_2->vfunc_7(32);
                std_locale_locale_dtor@plt(&local_10);
                *(int32_t*)((char*)(x22) + 0x90) = ((int32_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255)));
                x24 = (int64_t)((((int32_t)(((int32_t)(vcall_4_3)))) & 255));
            }
            auto call_5_1 = strlen@plt(*(int64_t*)((char*)(arg1) + 0x8));
            auto call_5_2 = std_time_put_char_std_ostreambuf_iterator_char_std_char_traits_char_put@plt(x21, x23, x22, ((int32_t)x24), *(int64_t*)(arg1), *(int64_t*)((char*)(arg1) + 0x8), (*(int64_t*)((char*)(arg1) + 0x8) + call_5_1));
            if (call_5_2 == 0) {
                std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 1));
            }
        }
        sub_637354(sp);
        loc_634728: // loop header
        return arg0;
        // 0x6345e8..0x6347c0: 118 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 19 basic blocks (4 unwind)
    }

    // helper @ 0x167cd78 (360 bytes, 90 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167cd78(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != x0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
            if (x0 != arg0) {
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if (arg1 == x8) goto loc_167ce04;
                *(int64_t*)((char*)(arg0) + 0x20) = x8;
                *(int64_t*)((char*)(arg1) + 0x20) = x0;
                goto loc_167ceb0;
            }
            if (*(int64_t*)((char*)(arg1) + 0x20) != arg1) {
                x0->vfunc_3(arg1);
                auto vcall_5_2 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = *(int64_t*)((char*)(arg1) + 0x20);
                x0 = (int64_t)(vcall_5_2);
            } else {
                x0->vfunc_3(sp);
                ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg0) + 0x20) = 0;
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
                ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
                *(int64_t*)((char*)(arg1) + 0x20) = 0;
                *(int64_t*)((char*)(arg0) + 0x20) = arg0;
                sp->vfunc_3(arg1);
                auto vcall_7_6 = sp->vfunc_4();
                x0 = (int64_t)(vcall_7_6);
            }
            *(int64_t*)((char*)(arg1) + 0x20) = arg1;
        }
        loc_167ceb0:
        return x0;
        loc_167ce04:
        x8->vfunc_3(arg0);
        auto vcall_6_2 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_4();
        *(int64_t*)((char*)(arg1) + 0x20) = *(int64_t*)((char*)(arg0) + 0x20);
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        x0 = (int64_t)(vcall_6_2);
        goto loc_167ceb0;
        // 0x167cd78..0x167cee0: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x190c2bc (176 bytes, 44 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190c2bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_1);
        *(uint8_t*)((char*)(call_0_1) + 0x20) = 116;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_1) = *(__int128*)("com.ea.nimble.cpp.nexus.eaaccount");
        *(__int128*)((char*)(call_0_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.nexus.eaaccount") + 0x10);
        *(uint8_t*)((char*)(call_0_1) + 0x21) = 0;
        auto call_0_2 = sub_190c36c(sp, /* sret_x8= */ sret_x8);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x190c2bc..0x190c36c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x190c36c (416 bytes, 104 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190c36c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_20 = 0;
        EA_Nimble_BaseInternal_NimbleCppComponentManager_getComponent@plt(arg0, /* sret_x8= */ &local_18);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            auto call_1_1 = __dynamic_cast@plt(x0, (vtable_for_cxxabiv1_class_type_info + 0x10), (vtable_for_cxxabiv1_class_type_info + 0x10), 0xfffffffffffffffe);
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                x8 = (int64_t)(local_20);
                if (x8 != 0) {
                    x9 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x9);
                        *(volatile uint64_t*)(x9) = (excl_4_1 + 1);
                    } while (0 != 0);
                }
                *(int64_t*)(sret_x8) = x0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = x8;
                if (sret_x8 != 0) goto loc_190c460;
                goto loc_190c490;
            }
            *(__int128*)(sret_x8) = 0.0;
            std::string sso_0 = "CppComponentManager";
            auto call_7_1 = EA_Nimble_Base_Log_write2@plt(500, sp, "getComponent(%s) : Error casting component", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_7_1);
        }
        if (sret_x8 != 0) {
            loc_190c460:
            x8 = (int64_t)((sret_x8 + 8));
            do {
                uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                x9 = (int64_t)(excl_11_1);
            } while (0 != 0);
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_13_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_13_2);
            }
        }
        loc_190c490:
        return x0;
        // 0x190c36c..0x190c50c: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24e3420) ---
    //   [0] 0x167ccd8  own implementation (rendered above); introduced by Sexy::NimbleEaAuthConnector; deleting destructor (calls operator delete)
    //   [1] 0x167ccfc  own implementation (rendered above); introduced by Sexy::NimbleEaAuthConnector; deleting destructor (calls operator delete)
    //   [2] 0x167bdd0  own implementation (rendered above); introduced by Sexy::NimbleEaAuthConnector; deleting destructor (calls operator delete)
    //   [3] 0x167c540  own implementation (rendered above); introduced by Sexy::NimbleEaAuthConnector
    //   [4] 0x167c908  own implementation (rendered above); introduced by Sexy::NimbleEaAuthConnector
    //   [5] 0x167cd3c  own implementation (rendered above); introduced by Sexy::NimbleEaAuthConnector
    //   [6] 0x167cd5c  own implementation (rendered above); introduced by Sexy::NimbleEaAuthConnector
    //   [7] 0x167cd70  own implementation (rendered above); introduced by Sexy::NimbleEaAuthConnector
    //   [8] 0x167ccc0  own implementation (rendered above); introduced by Sexy::NimbleEaAuthConnector
};
