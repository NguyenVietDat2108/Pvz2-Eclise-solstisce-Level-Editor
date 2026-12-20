// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::AppStoreViewAd | VTable: 0x24db560 (7 virtual slots) | type_info 0x24db5a0
// C++ name: PopCap::ServicePlatform::AppStoreViewAd
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::AppStoreViewAd -> PopCap::ServicePlatform::IAd
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_AppStoreViewAd : public PopCap_ServicePlatform_IAd {
public:
    // Member Fields (7 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x14ab7f4 (200 bytes, 50 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_AppStoreViewAd;
        x0 = (int64_t)(this);
        x20 = (int64_t)(this->ptr_38);
        if (x0->ptr_38 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14ab878;
        }
        x20 = (int64_t)(this->ptr_28);
        if (x20 != 0) {
            loc_14ab83c: // loop header
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                auto call_8_2 = std_shared_weak_count_release_weak@plt(x20);
                x0 = (int64_t)(call_8_2);
                if (((this->u8_8) & 1) == 0) {
                    loc_14ab8a0:
                    return x0;
                }
                goto loc_14ab8ac;
            }
        }
        loc_14ab898:
        if (((this->u8_8) & 1) != 0) goto loc_14ab8ac;
        goto loc_14ab8a0;
        loc_14ab878:
        x20->vfunc_2();
        auto call_10_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_10_2);
        x20 = (int64_t)(this->ptr_28);
        if (x20 != 0) goto loc_14ab83c;
        goto loc_14ab898;
        loc_14ab8ac:
        return operator_delete@plt(this->ptr_18);
        // 0x14ab7f4..0x14ab8bc: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14ab8bc (196 bytes, 49 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_AppStoreViewAd;
        x20 = (int64_t)(this->ptr_38);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14ab940;
        }
        x20 = (int64_t)(this->ptr_28);
        if (x20 != 0) {
            loc_14ab904: // loop header
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
                if (((this->u8_8) & 1) != 0) goto loc_14ab968;
                goto loc_14ab970;
            }
        }
        loc_14ab960:
        if (((this->u8_8) & 1) != 0) {
            loc_14ab968:
            operator_delete@plt(this->ptr_18);
        }
        loc_14ab970:
        return operator_delete@plt(this);
        loc_14ab940:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        x20 = (int64_t)(this->ptr_28);
        if (x20 != 0) goto loc_14ab904;
        goto loc_14ab960;
        // 0x14ab8bc..0x14ab980: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14aadbc (552 bytes, 138 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_c = 0;
        local_20 = 0;
        local_10 = 0;
        x8 = (int64_t)((this + 0x8));
        x19 = (int64_t)(*(int64_t*)(*(int64_t*)(this->ptr_20)));
        x20 = (int64_t)(((int32_t)(arg2)));
        x21 = (int64_t)(this);
        x23 = (int64_t)(this->ptr_20);
        x27 = (int64_t)(((int32_t)(arg3)));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_10) = *(__int128*)(x8);
        } else {
            x24 = (int64_t)(this->ptr_10);
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_14aaf80;
            x25 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_10 = (int64_t)(((int32_t)((x24 << 1))));
                x26 = (int64_t)((&local_10 | 1));
                if (x24 != 0) goto loc_14aae8c;
                goto loc_14aae9c;
            }
            local_c = (int64_t)(((int32_t)x20));
            auto call_6_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_10 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x20 = (int64_t)(local_c);
            x26 = (int64_t)(call_6_1);
            x27 = (int64_t)(((int32_t)x27));
            loc_14aae8c:
            memcpy@plt(x26, x25, x24);
            loc_14aae9c:
            *(uint8_t*)((char*)(x26) + x24) = 0;
        }
        ((auto(*)(...))(x19))(x23, &local_10);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_30)) + 0x10));
        x21 = (int64_t)(this->ptr_30);
        if (x0 != 0) {
            if (arg1 == x0) goto loc_14aaef4;
            auto vcall_13_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_13_1);
            goto loc_14aaf0c;
        }
        local_50 = 0;
        loc_14aaf0c:
        ((auto(*)(...))(x19))(x21, &local_30, (((int32_t)x20) & 1), (((int32_t)x27) & 1));
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_14aaf4c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14aaf48;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14aaf48:
        auto vcall_20_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_20_1);
        loc_14aaf4c:
        return x0;
        loc_14aaef4:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        goto loc_14aaf0c;
        loc_14aaf80:
        throw_length_error_0x5ac64c(&local_10);
        // 0x14aadbc..0x14aafe4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x14aafe4 (696 bytes, 174 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_0 = 0, local_30 = 0, local_40 = 0, local_60 = 0, local_70 = 0, local_90 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this->ptr_30);
        x23 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_30)) + 0x18));
        if (x0 != 0) {
            if (x1 == x0) goto loc_14ab048;
            auto vcall_2_1 = x0->vfunc_2();
            local_90 = (int64_t)(vcall_2_1);
            goto loc_14ab060;
        }
        local_90 = 0;
        loc_14ab060:
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_14ab090;
            auto vcall_7_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_7_1);
            goto loc_14ab0a8;
        }
        local_30 = 0;
        loc_14ab0a8:
        local_60 = 0;
        auto call_10_1 = operator_new@plt(80);
        auto v10_2 = &vtable_std_function_func_PopCap_ServicePlatform_AppStoreViewAd_Show_std_function_void_std_function_bool_0_std_allocator_PopCap_ServicePlatform_AppStoreViewAd_Show_std_function_void_std_function_bool_0_bool;
        *(int64_t*)(call_10_1) = (v10_2 + 16);
        *(int64_t*)((char*)(call_10_1) + 0x10) = local_0;
        x0 = (int64_t)(local_30);
        x20 = (int64_t)(call_10_1);
        if (x0 != 0) {
            if ((sp + 16) == x0) goto loc_14ab104;
            auto vcall_12_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x20) + 0x40) = vcall_12_1;
            goto loc_14ab118;
        }
        *(int64_t*)((char*)(x20) + 0x40) = 0;
        loc_14ab118:
        auto vcall_15_1 = ((auto(*)(...))(x23))(x19, &local_70, &local_40);
        x0 = (int64_t)(local_60);
        x19 = (int64_t)(((int32_t)(vcall_15_1)));
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_14ab15c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14ab158;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14ab158:
        ((auto(*)(...))(x8))(x0);
        loc_14ab15c:
        x0 = (int64_t)(local_30);
        if ((sp + 16) != x0) {
            if (x0 == 0) goto loc_14ab18c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14ab188;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14ab188:
        ((auto(*)(...))(x8))(x0);
        loc_14ab18c:
        x0 = (int64_t)(local_90);
        if (&local_70 != x0) {
            if (x0 == 0) goto loc_14ab1b8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14ab1b4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14ab1b4:
        ((auto(*)(...))(x8))(x0);
        loc_14ab1b8:
        return (((int32_t)x19) & 1);
        loc_14ab048:
        local_90 = (int64_t)(&local_70);
        x0->vfunc_3(&local_70);
        goto loc_14ab060;
        loc_14ab090:
        local_30 = (int64_t)((sp + 16));
        x0->vfunc_3((sp + 16));
        goto loc_14ab0a8;
        loc_14ab104:
        *(int64_t*)((char*)(x20) + 0x40) = (x20 + 32);
        x0->vfunc_3((x20 + 32));
        goto loc_14ab118;
        // 0x14aafe4..0x14ab29c: 174 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 51 basic blocks (3 unwind)
    }

    // vtable[4] @ 0x14ab7e4 (16 bytes, 4 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(this->ptr_30))->vfunc_4();
        // 0x14ab7e4..0x14ab7f4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14ab29c (1352 bytes, 338 instructions)
    // strings: ["`cc","TZc","AppStoreViewAd: ","  mItemIdentifier: '","',","  mAd: { "," }","`cc","`cc","`cc"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_78 = 0, local_88 = 0, local_98 = 0, local_a8 = 0, local_c0 = 0;
        auto v0_1 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 24);
        auto v0_2 = (ZTCNSt6_ndk118basic_stringstreamIcNS_11char_traitsIcEENS_9allocatorIcEEEE0_NS_13basic_istreamIcS2_EE + 64);
        local_c0 = (int64_t)(v0_2);
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, v0_1);
        std_ios_base_init@plt(((char*)(&local_40) + 128), ((char*)(&local_40) + 24));
        double fv0_4 = simd_insert_u64(std::bit_cast<double>((vtable_for_std_basic_stringstream_char + 64)), 1, (vtable_for_std_basic_streambuf_char + 16));
        local_40 = (int64_t)((vtable_for_std_basic_stringstream_char + 24));
        local_c0 = (int64_t)((vtable_for_std_basic_stringstream_char + 104));
        *(__int128*)(&local_50) = fv0_4;
        std_locale_locale_ctor@plt(((char*)(&local_40) + 32));
        local_20 = 0;
        local_28 = 0;
        *(__int128*)(&local_88) = 0.0;
        *(__int128*)(&local_78) = 0.0;
        *(__int128*)(&local_68) = 0.0;
        local_58 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        *(__int128*)(&local_a8) = 0.0;
        *(__int128*)(&local_98) = 0.0;
        local_30 = 0;
        sub_637210(((char*)(&local_40) + 24), &local_20);
        x19 = (int64_t)(vtable_for_std_basic_stringstream_char);
        x22 = (int64_t)(((char*)(&local_40) + 24));
        x23 = (int64_t)(this);
        x27 = (int64_t)(((char*)(&local_40) + 128));
        x28 = (int64_t)(((char*)(&local_40) + 32));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_2_1 = sub_66fbc0(((char*)(&local_40) + 16), "AppStoreViewAd: ", 16, /* sret_x8= */ &local_40);
        std_ios_base_getloc@plt((call_2_1 + *(int64_t*)((char*)(*(int64_t*)(call_2_1)) - 0x18)), /* sret_x8= */ &local_20);
        auto call_2_3 = std_locale_use_facet@plt(&local_20, std_ctype_char_id);
        auto vcall_2_4 = call_2_3->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_20);
        sub_c60adc(call_2_1, ((int32_t)(((int32_t)(vcall_2_4)))));
        sub_6373f4(call_2_1);
        auto call_2_8 = sub_66fbc0(((char*)(&local_40) + 16), "  mItemIdentifier: '", 20);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((x23 + 0x8));
        x24 = (int64_t)(((char*)(&local_40) + 16));
        x25 = (int64_t)(call_2_8);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
        } else {
            x26 = (int64_t)(*(int64_t*)((char*)(x23) + 0x10));
            if ((uint64_t)(x26) >= (uint64_t)(-16)) goto loc_14ab6cc;
            x27 = (int64_t)(*(int64_t*)((char*)(x23) + 0x18));
            if ((uint64_t)(x26) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x26 << 1))));
                x28 = (int64_t)((&local_20 | 1));
                if (x26 != 0) goto loc_14ab4b4;
                goto loc_14ab4c4;
            }
            auto call_8_1 = operator_new@plt(((x26 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x26 + 16) & 0xfffffffffffffff0) | 1));
            x28 = (int64_t)(call_8_1);
            loc_14ab4b4:
            memcpy@plt(x28, x27, x26);
            loc_14ab4c4:
            *(uint8_t*)((char*)(x28) + x26) = 0;
        }
        auto call_11_1 = sub_66fbc0(x25, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        auto call_11_2 = sub_66fbc0(call_11_1, "',", 2);
        std_ios_base_getloc@plt((call_11_2 + *(int64_t*)((char*)(*(int64_t*)(call_11_2)) - 0x18)), /* sret_x8= */ &local_38);
        auto call_11_4 = std_locale_use_facet@plt(&local_38, std_ctype_char_id);
        auto vcall_11_5 = call_11_4->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_38);
        sub_c60adc(call_11_2, ((int32_t)(((int32_t)(vcall_11_5)))));
        sub_6373f4(call_11_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_13_1 = sub_66fbc0(x24, "  mAd: { ", 9);
        ((RtObject*)(*(int64_t*)((char*)(x23) + 0x30)))->vfunc_5(/* sret_x8= */ &local_20);
        auto call_13_3 = sub_66fbc0(call_13_1, ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
        auto call_13_4 = sub_66fbc0(call_13_3, " }", 2);
        std_ios_base_getloc@plt((call_13_4 + *(int64_t*)((char*)(*(int64_t*)(call_13_4)) - 0x18)), /* sret_x8= */ &local_38);
        auto call_13_6 = std_locale_use_facet@plt(&local_38, std_ctype_char_id);
        auto vcall_13_7 = call_13_6->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_38);
        sub_c60adc(call_13_4, ((int32_t)(((int32_t)(vcall_13_7)))));
        sub_6373f4(call_13_4);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sub_637518(x22);
        local_40 = (int64_t)((x19 + 24));
        local_c0 = (int64_t)((x19 + 104));
        local_50 = (int64_t)((x19 + 64));
        local_58 = (int64_t)((vtable_for_std_basic_stringbuf_char + 16));
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        local_58 = (int64_t)((vtable_for_std_basic_streambuf_char + 16));
        std_locale_locale_dtor@plt(x28);
        auto call_17_2 = std_ios_base_ios_base_dtor@plt(x27);
        x0 = (int64_t)(call_17_2);
        return x0;
        loc_14ab6cc:
        throw_length_error_0x5ac64c(&local_20);
        // 0x14ab29c..0x14ab7e4: 338 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 41 basic blocks (6 unwind)
    }

    // vtable[6] @ 0x14ab980 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14aba28;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14aba04;
                goto loc_14aba14;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_14aba04:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_14aba14:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_14aba28:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14ab980..0x14aba30: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (7 slots of 0x24db560) ---
    //   [0] 0x14ab7f4  own implementation (rendered above); introduced by PopCap::ServicePlatform::AppStoreViewAd; deleting destructor (calls operator delete)
    //   [1] 0x14ab8bc  own implementation (rendered above); introduced by PopCap::ServicePlatform::AppStoreViewAd; deleting destructor (calls operator delete)
    //   [2] 0x14aadbc  own implementation (rendered above); introduced by PopCap::ServicePlatform::AppStoreViewAd; deleting destructor (calls operator delete)
    //   [3] 0x14aafe4  own implementation (rendered above); introduced by PopCap::ServicePlatform::AppStoreViewAd; deleting destructor (calls operator delete)
    //   [4] 0x14ab7e4  own implementation (rendered above); introduced by PopCap::ServicePlatform::AppStoreViewAd
    //   [5] 0x14ab29c  own implementation (rendered above); introduced by PopCap::ServicePlatform::AppStoreViewAd
    //   [6] 0x14ab980  own implementation (rendered above); introduced by PopCap::ServicePlatform::AppStoreViewAd
};
