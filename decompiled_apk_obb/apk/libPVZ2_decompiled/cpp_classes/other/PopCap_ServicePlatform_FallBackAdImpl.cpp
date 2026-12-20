// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::FallBackAdImpl | VTable: 0x24db650 (7 virtual slots) | type_info 0x24db690
// C++ name: PopCap::ServicePlatform::FallBackAdImpl
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::FallBackAdImpl -> PopCap::ServicePlatform::IAd
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_FallBackAdImpl : public PopCap_ServicePlatform_IAd {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x14acac4 (172 bytes, 43 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_FallBackAdImpl;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_20);
        if (x0->ptr_20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14acb44;
        }
        x19 = (int64_t)(this->ptr_10);
        if (x19 != 0) {
            loc_14acb0c: // loop header
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                return std_shared_weak_count_release_weak@plt(x19);
            }
        }
        loc_14acb64:
        return x0;
        loc_14acb44:
        x20->vfunc_2();
        auto call_9_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_9_2);
        x19 = (int64_t)(this->ptr_10);
        if (x19 != 0) goto loc_14acb0c;
        goto loc_14acb64;
        // 0x14acac4..0x14acb70: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14acb70 (172 bytes, 43 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_FallBackAdImpl;
        x20 = (int64_t)(this->ptr_20);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14acbec;
        }
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            loc_14acbb8: // loop header
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        loc_14acc0c:
        return operator_delete@plt(this);
        loc_14acbec:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) goto loc_14acbb8;
        goto loc_14acc0c;
        // 0x14acb70..0x14acc1c: 43 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14abe0c (1212 bytes, 303 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_70 = 0, local_80 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this->ptr_10);
        x20 = (int64_t)(((int32_t)(arg3)));
        x21 = (int64_t)(((int32_t)(arg2)));
        x22 = (int64_t)(this->ptr_8);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
        if (x0 != 0) {
            if (x1 == x0) goto loc_14abe88;
            auto vcall_5_1 = x0->vfunc_2();
            local_a0 = (int64_t)(vcall_5_1);
            goto loc_14abea0;
        }
        local_a0 = 0;
        loc_14abea0:
        x8 = (int64_t)((((int32_t)x20) & 1));
        x9 = (int64_t)((((int32_t)x21) & 1));
        if (x19 != 0) {
            x10 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_10_1 + 1);
            } while (0 != 0);
        }
        x0 = (int64_t)(local_a0);
        x23 = (int64_t)(&local_80);
        x25 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x22)) + 0x10));
        if (x0 != 0) {
            if (x23 == x0) goto loc_14abf08;
            auto vcall_13_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_13_1);
            goto loc_14abf20;
        }
        local_20 = 0;
        loc_14abf20:
        local_30 = (int64_t)(local_b0);
        local_38 = (int64_t)(local_b8);
        x8 = (int64_t)((x23 + 64));
        x9 = (int64_t)(local_b8);
        if (x9 != 0) {
            x9 = (int64_t)((x9 + 8));
            do {
                uint64_t excl_18_1 = *(volatile uint64_t*)(x9);
                *(volatile uint64_t*)(x9) = (excl_18_1 + 1);
            } while (0 != 0);
        }
        local_70 = 0;
        *(__int128*)(&local_40) = *(__int128*)(x8);
        auto call_19_1 = operator_new@plt(96);
        auto v19_2 = &vtable_std_function_func_PopCap_ServicePlatform_FallBackAdImpl_LoadAd_std_function_void_bool_bool_bool_0_std_allocator_PopCap_ServicePlatform_FallBackAdImpl_LoadAd_std_function_void_bool_bool_bool_0_void_bool;
        *(int64_t*)(call_19_1) = (v19_2 + 16);
        x0 = (int64_t)(local_20);
        x1 = (int64_t)((call_19_1 + 0x10));
        x23 = (int64_t)(call_19_1);
        if (x0 != 0) {
            if (sp == x0) goto loc_14abfa0;
            auto vcall_21_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x23) + 0x30) = vcall_21_1;
            goto loc_14abfb0;
        }
        *(int64_t*)((char*)(x23) + 0x30) = 0;
        loc_14abfb0:
        *(int64_t*)((char*)(x23) + 0x40) = local_30;
        *(int64_t*)((char*)(x23) + 0x48) = local_38;
        x8 = (int64_t)((sp + 64));
        x9 = (int64_t)(local_38);
        if (x9 != 0) {
            x9 = (int64_t)((x9 + 8));
            do {
                uint64_t excl_26_1 = *(volatile uint64_t*)(x9);
                *(volatile uint64_t*)(x9) = (excl_26_1 + 1);
            } while (0 != 0);
        }
        *(__int128*)((char*)(x23) + 0x50) = *(__int128*)(x8);
        ((auto(*)(...))(x25))(x22, &local_50, (((int32_t)x21) & 1), (((int32_t)x20) & 1));
        x0 = (int64_t)(local_70);
        x20 = (int64_t)(&local_50);
        if (x20 != x0) {
            if (x0 == 0) goto loc_14ac024;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14ac020;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14ac020:
        ((auto(*)(...))(x8))(x0);
        loc_14ac024:
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_34_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_34_1 - 1);
                x9 = (int64_t)(excl_34_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_14ac088;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14ac084;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14ac084:
        ((auto(*)(...))(x8))(x0);
        loc_14ac088:
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                x9 = (int64_t)(excl_44_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x0 = (int64_t)(local_a0);
        if (&local_80 != x0) {
            if (x0 == 0) goto loc_14ac0ec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14ac0e8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14ac0e8:
        auto vcall_51_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_51_1);
        loc_14ac0ec:
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
                x9 = (int64_t)(excl_54_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                auto call_56_2 = std_shared_weak_count_release_weak@plt(x19);
                x0 = (int64_t)(call_56_2);
            }
        }
        return x0;
        loc_14abe88:
        local_a0 = (int64_t)(&local_80);
        x0->vfunc_3(&local_80);
        goto loc_14abea0;
        loc_14abf08:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_14abf20;
        loc_14abfa0:
        *(int64_t*)((char*)(x23) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_14abfb0;
        // 0x14abe0c..0x14ac2c8: 303 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 98 basic blocks (5 unwind)
    }

    // vtable[3] @ 0x14ac458 (460 bytes, 115 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this->ptr_8);
        x20 = (int64_t)(arg2);
        if (x19 != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(x1) + 0x20));
            x22 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x19)) + 0x18));
            if (x0 != 0) {
                if (x1 == x0) goto loc_14ac4e4;
                auto vcall_3_1 = x0->vfunc_2();
                local_50 = (int64_t)(vcall_3_1);
                x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
                if (x0 == 0) goto loc_14ac4dc;
                loc_14ac4b4: // loop header
                if (arg2 == x0) goto loc_14ac508;
                auto vcall_5_1 = x0->vfunc_2();
                local_20 = (int64_t)(vcall_5_1);
                goto loc_14ac520;
            }
            local_50 = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 != 0) goto loc_14ac4b4;
            loc_14ac4dc: // loop header
            local_20 = 0;
            loc_14ac520:
            auto vcall_11_1 = ((auto(*)(...))(x22))(x19, &local_30, sp);
            x0 = (int64_t)(local_20);
            x19 = (int64_t)(((int32_t)(vcall_11_1)));
            if (sp != x0) {
                if (x0 == 0) goto loc_14ac560;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14ac55c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14ac55c:
            ((auto(*)(...))(x8))(x0);
            loc_14ac560:
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_14ac58c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_14ac588;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_14ac588:
            ((auto(*)(...))(x8))(x0);
        }
        loc_14ac58c:
        return (((int32_t)x19) & 1);
        loc_14ac4e4:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) goto loc_14ac4b4;
        goto loc_14ac4dc;
        loc_14ac508:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_14ac520;
        // 0x14ac458..0x14ac624: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x14acaac (24 bytes, 6 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_8);
        if (x0 != 0) {
            return x0->vfunc_4();
        }
        return x0;
        // 0x14acaac..0x14acac4: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14ac624 (1160 bytes, 290 instructions)
    // strings: ["`cc","TZc","FallBackAdImpl: ","  mActiveAd: { "," },","  mFallBack: { "," }","`cc","`cc"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0, x28 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_b0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_b0 = (int64_t)(v0_2);
        *(__int128*)(&local_30) = simd_insert_u64(0.0, 0, v0_1);
        std_ios_base_init@plt(((char*)(&local_30) + 128), ((char*)(&local_30) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_30 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_b0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_40) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_30) + 32));
        local_10 = 0;
        local_18 = 0;
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        *(__int128*)(&local_58) = 0.0;
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_98) = 0.0;
        *(__int128*)(&local_88) = 0.0;
        local_20 = 0;
        sub_637210(((char*)(&local_30) + 24), &local_10);
        x19 = (int64_t)(((char*)(&local_30) + 128));
        x20 = (int64_t)(((char*)(&local_30) + 32));
        x22 = (int64_t)(((char*)(&local_30) + 24));
        x23 = (int64_t)(this);
        x28 = (int64_t)(vtable_for_std_basic_stringstream_char);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = sub_66fbc0(((char*)(&local_30) + 16), "FallBackAdImpl: ", 16, /* sret_x8= */ &local_30);
        std_ios_base_getloc@plt((call_2_1 + *(int64_t*)((char*)(*(int64_t*)(call_2_1)) - 0x18)), /* sret_x8= */ &local_10);
        auto call_2_3 = std_locale_use_facet@plt(&local_10, std_ctype_char_id);
        auto vcall_2_4 = call_2_3->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_10);
        sub_c60adc(call_2_1, ((int32_t)(((int32_t)(vcall_2_4)))));
        sub_6373f4(call_2_1);
        auto call_2_8 = sub_66fbc0(((char*)(&local_30) + 16), "  mActiveAd: { ", 15);
        ((RtObject*)(*(int64_t*)((char*)(x23) + 0x8)))->vfunc_5(/* sret_x8= */ &local_10);
        auto call_2_10 = sub_66fbc0(call_2_8, ((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        auto call_2_11 = sub_66fbc0(call_2_10, " },", 3);
        std_ios_base_getloc@plt((call_2_11 + *(int64_t*)((char*)(*(int64_t*)(call_2_11)) - 0x18)), /* sret_x8= */ &local_28);
        auto call_2_13 = std_locale_use_facet@plt(&local_28, std_ctype_char_id);
        auto vcall_2_14 = call_2_13->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_28);
        sub_c60adc(call_2_11, ((int32_t)(((int32_t)(vcall_2_14)))));
        sub_6373f4(call_2_11);
        x24 = (int64_t)(((char*)(&local_30) + 16));
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_4_1 = sub_66fbc0(x24, "  mFallBack: { ", 15);
        ((RtObject*)(*(int64_t*)((char*)(x23) + 0x18)))->vfunc_5(/* sret_x8= */ &local_10);
        auto call_4_3 = sub_66fbc0(call_4_1, ((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20), ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        auto call_4_4 = sub_66fbc0(call_4_3, " }", 2);
        std_ios_base_getloc@plt((call_4_4 + *(int64_t*)((char*)(*(int64_t*)(call_4_4)) - 0x18)), /* sret_x8= */ &local_28);
        auto call_4_6 = std_locale_use_facet@plt(&local_28, std_ctype_char_id);
        auto vcall_4_7 = call_4_6->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_28);
        sub_c60adc(call_4_4, ((int32_t)(((int32_t)(vcall_4_7)))));
        sub_6373f4(call_4_4);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        sub_637518(x22, /* sret_x8= */ sret_x8);
        local_30 = (int64_t)((x28 + 24));
        local_b0 = (int64_t)((x28 + 104));
        local_40 = (int64_t)((x28 + 64));
        local_48 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        local_48 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_8_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_8_2);
        return x0;
        // 0x14ac624..0x14acaac: 290 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 29 basic blocks (6 unwind)
    }

    // vtable[6] @ 0x14acc1c (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_8))->vfunc_6();
        // 0x14acc1c..0x14acc2c: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc60adc (312 bytes, 78 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_0c2961c-0c64004.asm | functions_cpp/libPVZ2_0c2961c-0c64004.cpp
    static auto sub_c60adc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        x8 = (int64_t)((*(int64_t*)(arg0) - 0x18));
        x9 = (int64_t)((arg0 + *(int64_t*)((*(int64_t*)(arg0) - 0x18))));
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x20))) == 0) {
            if (*(int64_t*)((char*)(x9) + 0x88) != 0) {
                sub_6373f4();
                x8 = (int64_t)((*(int64_t*)(arg0) - 24));
            }
            local_8 = 1;
            x0 = (int64_t)(*(int64_t*)((char*)((arg0 + *(int64_t*)(x8))) + 0x28));
            if (x0 != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x0) + 0x30));
                if (x8 != *(int64_t*)((char*)(x0) + 0x38)) {
                    *(int64_t*)((char*)(x0) + 0x30) = (x8 + 1);
                    *(uint8_t*)(x8) = ((int32_t)x20);
                    goto loc_c60b98;
                }
                auto vcall_6_1 = x0->vfunc_13((((int32_t)x20) & 255));
                if (((int32_t)(vcall_6_1)) != -1) goto loc_c60b98;
            }
            std_ios_base_clear@plt((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18)), (((int32_t)(*(int32_t*)((char*)((arg0 + *(int64_t*)((char*)(*(int64_t*)(arg0)) - 0x18))) + 0x20))) | 1));
        }
        loc_c60b98:
        sub_637354(&local_8);
        loc_c60ba0: // loop header
        return arg0;
        // 0xc60adc..0xc60c14: 78 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x24db650) ---
    //   [0] 0x14acac4  own implementation (rendered above); introduced by PopCap::ServicePlatform::FallBackAdImpl
    //   [1] 0x14acb70  own implementation (rendered above); introduced by PopCap::ServicePlatform::FallBackAdImpl; deleting destructor (calls operator delete)
    //   [2] 0x14abe0c  own implementation (rendered above); introduced by PopCap::ServicePlatform::FallBackAdImpl; deleting destructor (calls operator delete)
    //   [3] 0x14ac458  own implementation (rendered above); introduced by PopCap::ServicePlatform::FallBackAdImpl
    //   [4] 0x14acaac  own implementation (rendered above); introduced by PopCap::ServicePlatform::FallBackAdImpl
    //   [5] 0x14ac624  own implementation (rendered above); introduced by PopCap::ServicePlatform::FallBackAdImpl
    //   [6] 0x14acc1c  own implementation (rendered above); introduced by PopCap::ServicePlatform::FallBackAdImpl
};
