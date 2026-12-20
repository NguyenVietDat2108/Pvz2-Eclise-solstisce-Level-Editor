// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::GoogleImaAdImpl | VTable: 0x24dc8e8 (7 virtual slots) | type_info 0x24dc920
// C++ name: PopCap::ServicePlatform::GoogleImaAdImpl
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::GoogleImaAdImpl -> PopCap::ServicePlatform::IAd
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_GoogleImaAdImpl : public PopCap_ServicePlatform_IAd {
public:
    // Member Fields (5 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30

    // vtable[0] @ 0x14c9d34 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_GoogleImaAdImpl;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14c9d88;
        }
        if (((this->u8_8) & 1) == 0) {
            loc_14c9d7c: // loop header
            return x0;
        }
        loc_14c9da8:
        return operator_delete@plt(this->ptr_18);
        loc_14c9d88:
        x20->vfunc_2();
        auto call_6_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_6_2);
        if (((this->u8_8) & 1) == 0) goto loc_14c9d7c;
        goto loc_14c9da8;
        // 0x14c9d34..0x14c9db8: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14c9db8 (132 bytes, 33 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_GoogleImaAdImpl;
        x20 = (int64_t)(this->ptr_28);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14c9e18;
        }
        if (((this->u8_8) & 1) != 0) {
            loc_14c9e00: // loop header
            operator_delete@plt(this->ptr_18);
        }
        loc_14c9e08: // loop header
        return operator_delete@plt(this);
        loc_14c9e18:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((this->u8_8) & 1) != 0) goto loc_14c9e00;
        goto loc_14c9e08;
        // 0x14c9db8..0x14c9e3c: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14c9e3c (712 bytes, 178 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_0 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_70 = 0, local_a0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this);
        if (x0 != 0) {
            if (x1 == x0) goto loc_14c9e98;
            auto vcall_2_1 = x0->vfunc_2();
            local_a0 = (int64_t)(vcall_2_1);
            x0 = (int64_t)(vcall_2_1);
            goto loc_14c9e90;
        }
        local_a0 = 0;
        loc_14c9e90:
        x8 = (int64_t)(this);
        loc_14c9eb8:
        local_0 = (int64_t)(x8);
        x20 = (int64_t)(this->ptr_20);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_20)) + 0x40));
        if (x0 != 0) {
            if (((char*)(&local_70) + 16) == x0) goto loc_14c9ef8;
            auto vcall_8_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_8_1);
            goto loc_14c9f10;
        }
        local_30 = 0;
        loc_14c9f10:
        local_60 = 0;
        auto call_11_1 = operator_new@plt(80);
        auto v11_2 = &vtable_std_function_func_PopCap_ServicePlatform_GoogleImaAdImpl_LoadAd_std_function_void_bool_bool_bool_lambda_bool_1_std_allocator_PopCap_ServicePlatform_GoogleImaAdImpl_LoadAd_std_function_void_bool_bool_bool_lambda_bool_1_void_bool;
        *(int64_t*)(call_11_1) = (v11_2 + 16);
        *(int64_t*)((char*)(call_11_1) + 0x10) = local_0;
        x0 = (int64_t)(local_30);
        x21 = (int64_t)(call_11_1);
        if (x0 != 0) {
            if ((sp + 16) == x0) goto loc_14c9f6c;
            auto vcall_13_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x21) + 0x40) = vcall_13_1;
            goto loc_14c9f80;
        }
        *(int64_t*)((char*)(x21) + 0x40) = 0;
        loc_14c9f80:
        ((auto(*)(...))(x23))(x20, (this + 8), &local_40);
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_14c9fc0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14c9fbc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14c9fbc:
        ((auto(*)(...))(x8))(x0);
        loc_14c9fc0:
        x0 = (int64_t)(local_30);
        if ((sp + 16) != x0) {
            if (x0 == 0) goto loc_14c9ff0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14c9fec;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14c9fec:
        ((auto(*)(...))(x8))(x0);
        loc_14c9ff0:
        x0 = (int64_t)(local_a0);
        if (((char*)(&local_70) + 16) != x0) {
            if (x0 == 0) goto loc_14ca020;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14ca01c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14ca01c:
        auto vcall_30_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_30_1);
        loc_14ca020:
        return x0;
        loc_14c9e98:
        local_a0 = (int64_t)(((char*)(&local_70) + 16));
        x0->vfunc_3(((char*)(&local_70) + 16));
        x0 = (int64_t)(local_a0);
        x8 = (int64_t)(local_70);
        goto loc_14c9eb8;
        loc_14c9ef8:
        local_30 = (int64_t)((sp + 16));
        x0->vfunc_3((sp + 16));
        goto loc_14c9f10;
        loc_14c9f6c:
        *(int64_t*)((char*)(x21) + 0x40) = (x21 + 32);
        x0->vfunc_3((x21 + 32));
        goto loc_14c9f80;
        // 0x14c9e3c..0x14ca104: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 52 basic blocks (3 unwind)
    }

    // vtable[3] @ 0x14ca104 (536 bytes, 134 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x20 = (int64_t)(this->ptr_20);
        x21 = (int64_t)(arg2);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_20)) + 0x48));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_14ca194;
            auto vcall_2_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_2_1);
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_14ca18c;
            loc_14ca164: // loop header
            if (arg2 == x0) goto loc_14ca1b8;
            auto vcall_4_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_4_1);
            goto loc_14ca1d0;
        }
        local_50 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) goto loc_14ca164;
        loc_14ca18c: // loop header
        local_20 = 0;
        loc_14ca1d0:
        auto vcall_10_1 = ((auto(*)(...))(x23))(x20, &local_30, sp);
        x0 = (int64_t)(local_20);
        x20 = (int64_t)(((int32_t)(vcall_10_1)));
        if (sp != x0) {
            if (x0 == 0) goto loc_14ca210;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14ca20c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14ca20c:
        ((auto(*)(...))(x8))(x0);
        loc_14ca210:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_14ca23c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14ca238;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14ca238:
        ((auto(*)(...))(x8))(x0);
        loc_14ca23c:
        if ((((int32_t)x20) & 1) == 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_14ca284;
            x0->vfunc_6();
        }
        return (((int32_t)x20) & 1);
        loc_14ca194:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) goto loc_14ca164;
        goto loc_14ca18c;
        loc_14ca1b8:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_14ca1d0;
        loc_14ca284:
        auto call_26_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_26_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_26_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x14ca104..0x14ca31c: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 38 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x14ca31c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_30;
        // 0x14ca31c..0x14ca324: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14ca324 (1028 bytes, 257 instructions)
    // strings: ["`cc","TZc","GoogleImaAdImpl: ","  mAdUnitId: '","',","  mIsAdLoaded: '","true","false","',","`cc","`cc"]
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_8 = 0, local_88 = 0, local_a0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_a0 = (int64_t)(v0_2);
        *(__int128*)(&local_20) = simd_insert_u64(0.0, 0, v0_1);
        std_ios_base_init@plt(((char*)(&local_20) + 128), ((char*)(&local_20) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_20 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_a0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_30) = fv0_4;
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
        x19 = (int64_t)(((char*)(&local_20) + 128));
        x20 = (int64_t)(((char*)(&local_20) + 32));
        x22 = (int64_t)(((char*)(&local_20) + 24));
        x23 = (int64_t)(this);
        x28 = (int64_t)(vtable_for_std_basic_stringstream_char);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = sub_66fbc0(((char*)(&local_20) + 16), "GoogleImaAdImpl: ", 17, /* sret_x8= */ &local_20);
        std_ios_base_getloc@plt((call_2_1 + *(int64_t*)((char*)(*(int64_t*)(call_2_1)) - 0x18)), /* sret_x8= */ &local_8);
        auto call_2_3 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        auto vcall_2_4 = call_2_3->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_8);
        sub_c60adc(call_2_1, ((int32_t)(((int32_t)(vcall_2_4)))));
        sub_6373f4(call_2_1);
        auto call_2_8 = sub_66fbc0(((char*)(&local_20) + 16), "  mAdUnitId: '", 14);
        auto v2_9 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x8))) & 1) == 0) ? (x23 + 9) : *(int64_t*)((char*)(x23) + 0x18));
        auto v2_10 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x8)) >> 1) : *(int64_t*)((char*)(x23) + 0x10));
        auto call_2_11 = sub_66fbc0(call_2_8, v2_9, v2_10);
        auto call_2_12 = sub_66fbc0(call_2_11, "',", 2);
        std_ios_base_getloc@plt((call_2_12 + *(int64_t*)((char*)(*(int64_t*)(call_2_12)) - 0x18)), /* sret_x8= */ &local_8);
        auto call_2_14 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        auto vcall_2_15 = call_2_14->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_8);
        sub_c60adc(call_2_12, ((int32_t)(((int32_t)(vcall_2_15)))));
        sub_6373f4(call_2_12);
        auto call_2_19 = sub_66fbc0(((char*)(&local_20) + 16), "  mIsAdLoaded: '", 16);
        auto call_2_20 = sub_66fbc0(call_2_19, ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x30))) == 0) ? "false" : "true"), ((((int32_t)(*(uint8_t*)((char*)(x23) + 0x30))) != 0) ? 4 : (4 + 1)));
        auto call_2_21 = sub_66fbc0(call_2_20, "',", 2);
        std_ios_base_getloc@plt((call_2_21 + *(int64_t*)((char*)(*(int64_t*)(call_2_21)) - 0x18)), /* sret_x8= */ &local_8);
        auto call_2_23 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        auto vcall_2_24 = call_2_23->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_8);
        sub_c60adc(call_2_21, ((int32_t)(((int32_t)(vcall_2_24)))));
        sub_6373f4(call_2_21);
        sub_637518(x22, /* sret_x8= */ sret_x8);
        local_20 = (int64_t)((x28 + 24));
        local_a0 = (int64_t)((x28 + 104));
        local_30 = (int64_t)((x28 + 64));
        local_38 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        local_38 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_4_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x14ca324..0x14ca728: 257 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (5 unwind)
    }

    // vtable[6] @ 0x14ca728 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x8));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x8)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14ca7d0;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14ca7ac;
                goto loc_14ca7bc;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_14ca7ac:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_14ca7bc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_14ca7d0:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14ca728..0x14ca7d8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (7 slots of 0x24dc8e8) ---
    //   [0] 0x14c9d34  own implementation (rendered above); introduced by PopCap::ServicePlatform::GoogleImaAdImpl; deleting destructor (calls operator delete)
    //   [1] 0x14c9db8  own implementation (rendered above); introduced by PopCap::ServicePlatform::GoogleImaAdImpl; deleting destructor (calls operator delete)
    //   [2] 0x14c9e3c  own implementation (rendered above); introduced by PopCap::ServicePlatform::GoogleImaAdImpl; deleting destructor (calls operator delete)
    //   [3] 0x14ca104  own implementation (rendered above); introduced by PopCap::ServicePlatform::GoogleImaAdImpl
    //   [4] 0x14ca31c  own implementation (rendered above); introduced by PopCap::ServicePlatform::GoogleImaAdImpl
    //   [5] 0x14ca324  own implementation (rendered above); introduced by PopCap::ServicePlatform::GoogleImaAdImpl
    //   [6] 0x14ca728  own implementation (rendered above); introduced by PopCap::ServicePlatform::GoogleImaAdImpl
};
