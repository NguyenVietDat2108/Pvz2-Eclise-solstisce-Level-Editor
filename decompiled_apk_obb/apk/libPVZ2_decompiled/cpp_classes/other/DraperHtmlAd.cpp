// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperHtmlAd | VTable: 0x24dbfe8 (7 virtual slots) | type_info 0x24dc020
// C++ name: DraperHtmlAd
// Inheritance (RTTI primary bases): DraperHtmlAd -> PopCap::ServicePlatform::IAd
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DraperHtmlAd : public PopCap_ServicePlatform_IAd {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    uint8_t u8_18; // +0x18
    int64_t ptr_28; // +0x28
    uint8_t u8_30; // +0x30

    // vtable[0] @ 0x14b63d4 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        this->vtable = &vtable_DraperHtmlAd;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this);
        if (((x0->u8_18) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(this->ptr_28);
            x0 = (int64_t)(call_1_1);
        }
        x19 = (int64_t)(this->ptr_10);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b6430;
        }
        return x0;
        loc_14b6430:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x14b63d4..0x14b6450: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14b6450 (120 bytes, 30 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_DraperHtmlAd;
        if (((this->u8_18) & 1) != 0) {
            operator_delete@plt(this->ptr_28);
        }
        x20 = (int64_t)(this->ptr_10);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_4_1 - 1);
                x9 = (int64_t)(excl_4_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        return operator_delete@plt(this);
        // 0x14b6450..0x14b64c8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14b64c8 (144 bytes, 36 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_4 = 0;
        this->u8_30 = 1;
        local_4 = 1;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            auto vcall_1_1 = x0->vfunc_6(&local_4);
            x0 = (int64_t)(vcall_1_1);
            return x0;
        }
        auto call_3_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_3_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_3_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x14b64c8..0x14b6558: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14b6558 (468 bytes, 117 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(this->ptr_8);
        x20 = (int64_t)(this);
        x23 = (int64_t)(*(int64_t*)(*(int64_t*)(this->ptr_8)));
        if (x0 != 0) {
            if (x1 == x0) goto loc_14b65e8;
            auto vcall_2_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_2_1);
            x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
            if (x0 == 0) goto loc_14b65e0;
            loc_14b65b8: // loop header
            if (arg2 == x0) goto loc_14b660c;
            auto vcall_4_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_4_1);
            goto loc_14b6624;
        }
        local_50 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) goto loc_14b65b8;
        loc_14b65e0: // loop header
        local_20 = 0;
        loc_14b6624:
        ((auto(*)(...))(x23))(x19, (this + 24), &local_30, sp);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_14b6664;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b6660;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b6660:
        ((auto(*)(...))(x8))(x0);
        loc_14b6664:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_14b6690;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b668c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b668c:
        ((auto(*)(...))(x8))(x0);
        loc_14b6690:
        return 1;
        loc_14b65e8:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) goto loc_14b65b8;
        goto loc_14b65e0;
        loc_14b660c:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_14b6624;
        // 0x14b6558..0x14b672c: 117 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 34 basic blocks (1 unwind)
    }

    // vtable[4] @ 0x14b672c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_30;
        // 0x14b672c..0x14b6734: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14b6734 (860 bytes, 215 instructions)
    // strings: ["`cc","TZc","DraperHtmlAd: ","  mHtml: '","',","`cc","`cc"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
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
        auto call_2_1 = sub_66fbc0(((char*)(&local_20) + 16), "DraperHtmlAd: ", 14, /* sret_x8= */ &local_20);
        std_ios_base_getloc@plt((call_2_1 + *(int64_t*)((char*)(*(int64_t*)(call_2_1)) - 0x18)), /* sret_x8= */ &local_8);
        auto call_2_3 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        auto vcall_2_4 = call_2_3->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_8);
        sub_c60adc(call_2_1, ((int32_t)(((int32_t)(vcall_2_4)))));
        sub_6373f4(call_2_1);
        auto call_2_8 = sub_66fbc0(((char*)(&local_20) + 16), "  mHtml: '", 10);
        auto v2_9 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x18))) & 1) == 0) ? (x23 + 25) : *(int64_t*)((char*)(x23) + 0x28));
        auto v2_10 = (((((int32_t)(*(uint8_t*)((char*)(x23) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x23) + 0x18)) >> 1) : *(int64_t*)((char*)(x23) + 0x20));
        auto call_2_11 = sub_66fbc0(call_2_8, v2_9, v2_10);
        auto call_2_12 = sub_66fbc0(call_2_11, "',", 2);
        std_ios_base_getloc@plt((call_2_12 + *(int64_t*)((char*)(*(int64_t*)(call_2_12)) - 0x18)), /* sret_x8= */ &local_8);
        auto call_2_14 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        auto vcall_2_15 = call_2_14->vfunc_7(10);
        std_locale_locale_dtor@plt(&local_8);
        sub_c60adc(call_2_12, ((int32_t)(((int32_t)(vcall_2_15)))));
        sub_6373f4(call_2_12);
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
        // 0x14b6734..0x14b6a90: 215 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 20 basic blocks (4 unwind)
    }

    // vtable[6] @ 0x14b6a90 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 8;
        *(int32_t*)((char*)(sret_x8) + 0x1) = 0x4c4d5448;
        *(uint8_t*)((char*)(sret_x8) + 0x5) = 0;
        return;
        // 0x14b6a90..0x14b6ab4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (7 slots of 0x24dbfe8) ---
    //   [0] 0x14b63d4  own implementation (rendered above); introduced by DraperHtmlAd; deleting destructor (calls operator delete)
    //   [1] 0x14b6450  own implementation (rendered above); introduced by DraperHtmlAd; deleting destructor (calls operator delete)
    //   [2] 0x14b64c8  own implementation (rendered above); introduced by DraperHtmlAd
    //   [3] 0x14b6558  own implementation (rendered above); introduced by DraperHtmlAd
    //   [4] 0x14b672c  own implementation (rendered above); introduced by DraperHtmlAd
    //   [5] 0x14b6734  own implementation (rendered above); introduced by DraperHtmlAd
    //   [6] 0x14b6a90  own implementation (rendered above); introduced by DraperHtmlAd
};
