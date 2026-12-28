// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: PopCap::ServicePlatform::MarketingComponent | VTable: 0x24db838 (19 virtual slots) | type_info 0x24db8e0
// C++ name: PopCap::ServicePlatform::MarketingComponent
// Inheritance (RTTI primary bases): PopCap::ServicePlatform::MarketingComponent -> PopCap::ServicePlatform::Draper
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class PopCap_ServicePlatform_MarketingComponent : public PopCap_ServicePlatform_Draper {
public:
    // Member Fields (28 RtClass / accessed offsets):
    uint8_t u8_8; // +0x8
    int64_t ptr_18; // +0x18
    int32_t i32_20; // +0x20
    int64_t ptr_28; // +0x28
    int64_t ptr_30; // +0x30
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    uint8_t u8_58; // +0x58
    int64_t ptr_60; // +0x60
    int64_t ptr_68; // +0x68
    uint8_t u8_70; // +0x70
    int64_t ptr_78; // +0x78
    int64_t ptr_80; // +0x80
    uint8_t u8_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ptr_98; // +0x98
    uint8_t u8_a0; // +0xa0
    int64_t ptr_a8; // +0xa8
    int64_t ptr_b0; // +0xb0
    int64_t ptr_c0; // +0xc0
    int64_t ptr_d0; // +0xd0
    int64_t ptr_e0; // +0xe0
    int64_t ptr_e8; // +0xe8
    uint8_t u8_f8; // +0xf8
    uint8_t u8_f9; // +0xf9
    uint8_t u8_fa; // +0xfa

    // vtable[0] @ 0x14aefe8 (616 bytes, 154 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x4 = 0, x8 = 0, x23 = 0, x25 = 0;
        int64_t local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_80 = 0;
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_Draper_LoadAd_std_string_const_std_string_const_std_map_std_string_std_string_std_less_std_string_std_allocator_std_pair_std_string_const_std_string_const_std_function_void_bool_std_function_void_PopCap_ServicePlatform_DRAPER_ERROR_lambda_bool_1_std_allocator_PopCap_ServicePlatform_Draper_LoadAd_std_string_const_std_string_const_std_map_std_string_std_string_std_less_std_string_std_allocator_std_pair_std_string_const_std_string_const_std_function_void_bool_std_function_void_PopCap_ServicePlatform_DRAPER_ERROR_lambda_bool_1_void_bool;
        local_60 = (int64_t)((v0_1 + 16));
        local_80 = (int64_t)(&local_60);
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        x4 = (int64_t)(arg4);
        x23 = (int64_t)(arg5);
        x25 = (int64_t)(*(int64_t*)((char*)(this->vtable) + 0x8));
        if (x0 != 0) {
            if (x4 == x0) goto loc_14af080;
            auto vcall_2_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_2_1);
            x0 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x20));
            if (x0 != 0) goto loc_14af0a0;
            goto loc_14af0bc;
        }
        local_50 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x20));
        if (x0 == 0) {
        } else {
            loc_14af0a0:
            if (arg5 == x0) goto loc_14af0c4;
            auto vcall_8_1 = x0->vfunc_2();
            local_20 = (int64_t)(vcall_8_1);
            goto loc_14af0dc;
        }
        loc_14af0bc:
        local_20 = 0;
        loc_14af0dc:
        ((auto(*)(...))(x25))(this, arg1, arg2, arg3, &local_60, &local_30);
        x0 = (int64_t)(local_20);
        if (sp != x0) {
            if (x0 == 0) goto loc_14af128;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14af124;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14af124:
        ((auto(*)(...))(x8))(x0);
        loc_14af128:
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_14af154;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14af150;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14af150:
        ((auto(*)(...))(x8))(x0);
        loc_14af154:
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_14af180;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14af17c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14af17c:
        auto vcall_25_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_25_1);
        loc_14af180:
        return x0;
        loc_14af080:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        x0 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x20));
        if (x0 == 0) goto loc_14af0bc;
        goto loc_14af0a0;
        loc_14af0c4:
        local_20 = (int64_t)(sp);
        x0->vfunc_3(sp);
        goto loc_14af0dc;
        // 0x14aefe8..0x14af250: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 46 basic blocks (2 unwind)
    }

    // vtable[1] @ 0x14af250 (1716 bytes, 429 instructions) - deleting destructor (calls operator delete)
    // strings: ["MarketingComponent::LoadAd() called. PlacementName: '%s'","Draper is not throttled, making request to draper","MarketingComponent::LoadAd() called. Empty UUID","MarketingComponent throttled off: skipping LoadAd"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x28 = 0;
        int64_t local_10 = 0, local_170 = 0, local_18 = 0, local_190 = 0, local_1a0 = 0, local_1c0 = 0, local_1f0 = 0, local_20 = 0, local_260 = 0, local_28 = 0, local_40 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_90 = 0;
        sub_14a5204(&local_1a0, 3, "MarketingComponent::LoadAd() called. PlacementName: '%s'", (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
        auto v0_2 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
        x22 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(arg6);
        x25 = (int64_t)(arg5);
        x26 = (int64_t)(arg4);
        if (v0_2 != 0) {
            auto vcall_1_1 = ((RtObject*)(this->ptr_38))->vfunc_2();
            if (((vcall_1_1) & 1) == 0) goto loc_14af3a8;
            sub_14a5204(&local_1a0, 4, "Draper is not throttled, making request to draper");
            sub_14b17ec(&local_40, (this + 184));
            x19 = (int64_t)(this->ptr_30);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_4_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_4_1 + 1);
                } while (0 != 0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x20));
            if (x0 == 0) goto loc_14af3f4;
            if (arg5 == x0) goto loc_14af3fc;
            auto vcall_7_1 = x0->vfunc_2();
            local_1c0 = (int64_t)(vcall_7_1);
            goto loc_14af414;
        }
        sub_14a5204(&local_1a0, 1, "MarketingComponent::LoadAd() called. Empty UUID");
        local_1a0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x20));
        if (x0 != 0) {
            loc_14af368: // loop header
            auto vcall_9_1 = x0->vfunc_6(&local_1a0);
            x0 = (int64_t)(vcall_9_1);
            loc_14af378: // loop header
            return x0;
        }
        loc_14af3c8:
        auto call_13_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_13_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_13_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_14af3a8:
        sub_14a5204(&local_1a0, 2, "MarketingComponent throttled off: skipping LoadAd");
        local_1a0 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x20));
        if (x0 != 0) goto loc_14af368;
        goto loc_14af3c8;
        loc_14af3f4:
        local_1c0 = 0;
        loc_14af414:
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        x25 = (int64_t)(((char*)(&local_1a0) + 48));
        if (x0 != 0) {
            if (arg4 == x0) goto loc_14af448;
            auto vcall_18_1 = x0->vfunc_2();
            local_1f0 = (int64_t)(vcall_18_1);
            goto loc_14af45c;
        }
        local_1f0 = 0;
        loc_14af45c:
        sub_14b17ec(((char*)(&local_1a0) + 96), &local_40, /* sret_x8= */ &local_1a0);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_23_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_23_1 + 1);
            } while (0 != 0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x20));
        if (x0 != 0) {
            if (arg6 == x0) goto loc_14af4b8;
            auto vcall_26_1 = x0->vfunc_2();
            local_260 = (int64_t)(vcall_26_1);
            goto loc_14af4d0;
        }
        local_260 = 0;
        loc_14af4d0:
        local_18 = 0;
        local_20 = 0;
        x23 = (int64_t)((arg3 + 0x8));
        x24 = (int64_t)(((char*)(&local_10) + 8));
        x28 = (int64_t)(*(int64_t*)(arg3));
        loc_14af4f0: // loop header
        if (x28 != x23) {
            auto call_32_1 = sub_655e70(&local_10, x24, &local_70, &local_68, (x28 + 32));
            x25 = (int64_t)(call_32_1);
            x26 = (int64_t)((x28 + 32));
            if (*(int64_t*)(x25) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
                if (x8 != 0) goto loc_14af57c;
                goto loc_14af58c;
            }
            sub_656138(&local_10, x26, /* sret_x8= */ &local_78);
            *(int64_t*)(local_78) = 0;
            *(int64_t*)((char*)(local_78) + 0x8) = 0;
            *(int64_t*)((char*)(local_78) + 0x10) = local_70;
            *(int64_t*)(x25) = local_78;
            x8 = (int64_t)(*(int64_t*)(local_10));
            if (x8 != 0) {
                local_10 = (int64_t)(x8);
            }
            sub_5ad004(local_18);
            local_20 = (int64_t)((local_20 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
            if (x8 != 0) {
                loc_14af57c: // loop header
                int64_t prev_x8_38 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x28 = (int64_t)(prev_x8_38);
                if (x28 != 0) goto loc_14af57c;
                goto loc_14af4f0;
            }
            loc_14af58c:
            x8 = (int64_t)((x28 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x28 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x28) goto loc_14af4ec;
            do {
                bool cond_41 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_41 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x28 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_41) + 0x10)));
            } while (cond_41);
            goto loc_14af4f0;
        }
        sub_14b1d94(this, &local_10, x22, /* sret_x8= */ &local_28);
        sub_14b1f18(&local_90, &local_1a0);
        local_190 = 0;
        auto call_43_3 = operator_new@plt(240);
        auto v43_4 = &vtable_std_function_func_PopCap_ServicePlatform_MarketingComponent_LoadAd_std_string_const_std_string_const_std_map_std_string_std_string_std_less_std_string_std_allocator_std_pair_std_string_const_std_string_const_std_function_void_bool_std_function_void_bool_std_function_void_PopCap_ServicePlatform_DRAPER_ERROR_lambda_int_std_string_1_std_allocator_PopCap_ServicePlatform_MarketingComponent_LoadAd_std_string_const_std_string_const_std_map_std_string_std_string_std_less_std_string_std_allocator_std_pair_std_string_const_std_string_const_std_function_void_bool_std_function_void_bool_std_function_void_PopCap_ServicePlatform_DRAPER_ERROR_lambda_int_std_string_1_void_int_std_string_const;
        *(int64_t*)(call_43_3) = (v43_4 + 16);
        sub_14b2aa0((call_43_3 + 0x10), &local_90);
        sub_14b19bc(this, arg1, &local_28, &local_170);
        x0 = (int64_t)(local_190);
        if (&local_170 != x0) {
            if (x0 == 0) goto loc_14af64c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14af648;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14af648:
        ((auto(*)(...))(x8))(x0);
        loc_14af64c:
        sub_14b2140(&local_90);
        sub_14beb18(&local_28);
        sub_5afb78(&local_10, local_18);
        sub_14b2140(&local_1a0);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                x9 = (int64_t)(excl_50_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_53_1 = sub_14b16d8(((char*)(&local_40) + 16), local_58, /* sret_x8= */ &local_40);
        x0 = (int64_t)(call_53_1);
        if (x19 == 0) goto loc_14af378;
        x8 = (int64_t)((x19 + 8));
        do {
            uint64_t excl_55_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_55_1 - 1);
            x9 = (int64_t)(excl_55_1);
        } while (0 != 0);
        if (x9 != 0) goto loc_14af378;
        x19->vfunc_2();
        auto call_57_2 = std_shared_weak_count_release_weak@plt(x19);
        x0 = (int64_t)(call_57_2);
        goto loc_14af378;
        loc_14af3fc:
        local_1c0 = (int64_t)(&local_1a0);
        x0->vfunc_3(&local_1a0);
        goto loc_14af414;
        loc_14af448:
        x0->vfunc_3(x25);
        goto loc_14af45c;
        loc_14af4b8:
        local_260 = (int64_t)(((char*)(&local_1a0) + 160));
        x0->vfunc_3(((char*)(&local_1a0) + 160));
        goto loc_14af4d0;
        loc_14af4ec: // loop header
        x28 = (int64_t)(x9);
        goto loc_14af4f0;
        // 0x14af250..0x14af904: 429 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 108 basic blocks (10 unwind)
    }

    // vtable[2] @ 0x14af904 (1488 bytes, 372 instructions)
    // strings: ["MarketingComponent::ShowAd() called."]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_30 = 0, local_40 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_b0 = 0;
        sub_14a5204(sp, 3, "MarketingComponent::ShowAd() called.");
        x19 = (int64_t)(this->ptr_30);
        x20 = (int64_t)(this);
        x22 = (int64_t)(arg1);
        x25 = (int64_t)(this->ptr_28);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
            x20 = (int64_t)(*(int64_t*)((char*)(this->ptr_28) + 0x8));
            x21 = (int64_t)(*(int64_t*)(this->ptr_28));
            if (x20 != 0) goto loc_14af980;
            goto loc_14af994;
        }
        x20 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
        x21 = (int64_t)(*(int64_t*)(x25));
        if (x20 != 0) {
            loc_14af980:
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 + 1);
            } while (0 != 0);
        }
        loc_14af994:
        auto call_8_1 = operator_new@plt(32);
        *(int64_t*)((char*)(call_8_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_8_1) + 0x10) = 0;
        *(int64_t*)(call_8_1) = &vtable_std_shared_ptr_emplace_bool_std_allocator_bool;
        *(uint8_t*)((call_8_1 + 0x18)) = 0;
        local_8 = (int64_t)(call_8_1);
        sub_14b31d0(sp, (call_8_1 + 0x18), (call_8_1 + 0x18));
        x8 = (int64_t)(*(int64_t*)(x21));
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x21)) + 0x18));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_10_1 + 1);
            } while (0 != 0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_14afa18;
            auto vcall_13_1 = x0->vfunc_2();
            local_70 = (int64_t)(vcall_13_1);
            goto loc_14afa30;
        }
        local_70 = 0;
        loc_14afa30:
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_18_1 + 1);
            } while (0 != 0);
        }
        local_b0 = 0;
        auto call_19_1 = operator_new@plt(96);
        auto v19_2 = &vtable_std_function_func_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_1_std_allocator_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_1_void;
        local_40 = 0;
        *(int64_t*)(call_19_1) = (v19_2 + 16);
        *(__int128*)((char*)(call_19_1) + 0x10) = *(__int128*)(&local_40);
        x0 = (int64_t)(local_70);
        x22 = (int64_t)(call_19_1);
        if (x0 != 0) {
            if (((char*)(&local_40) + 16) == x0) goto loc_14afaa8;
            *(int64_t*)((char*)(x22) + 0x40) = x0;
            local_70 = 0;
            goto loc_14afac0;
        }
        *(int64_t*)((char*)(x22) + 0x40) = 0;
        loc_14afac0:
        *(int64_t*)(((char*)(&local_40) + 64)) = 0;
        *(int64_t*)((char*)(((char*)(&local_40) + 64)) + 0x8) = 0;
        *(__int128*)((char*)(x22) + 0x50) = *(__int128*)(&local_80);
        local_b0 = (int64_t)(x22);
        x8 = (int64_t)(local_8);
        if (x8 != 0) {
            x9 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_26_1 = *(volatile uint64_t*)(x9);
                *(volatile uint64_t*)(x9) = (excl_26_1 + 1);
            } while (0 != 0);
        }
        auto v27_1 = &vtable_std_function_func_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_2_std_allocator_PopCap_ServicePlatform_MarketingComponent_ShowAd_std_function_void_bool_lambda_2_bool;
        local_10 = (int64_t)((v27_1 + 16));
        auto vcall_27_2 = ((auto(*)(...))(x24))(x21, &local_90, &local_10);
        x0 = (int64_t)(local_30);
        x21 = (int64_t)(((int32_t)(vcall_27_2)));
        x22 = (int64_t)(&local_10);
        if (x22 != x0) {
            if (x0 == 0) goto loc_14afb4c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14afb48;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14afb48:
        ((auto(*)(...))(x8))(x0);
        loc_14afb4c:
        x0 = (int64_t)(local_b0);
        if (&local_90 != x0) {
            if (x0 == 0) goto loc_14afb78;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14afb74;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14afb74:
        ((auto(*)(...))(x8))(x0);
        loc_14afb78:
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_39_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_39_1 - 1);
                x9 = (int64_t)(excl_39_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        x0 = (int64_t)(local_70);
        if (((char*)(&local_40) + 16) != x0) {
            if (x0 == 0) goto loc_14afbe0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14afbdc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14afbdc:
        ((auto(*)(...))(x8))(x0);
        loc_14afbe0:
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_49_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_49_1 - 1);
                x9 = (int64_t)(excl_49_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
                x9 = (int64_t)(excl_54_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_14afc58: // loop header
            uint64_t excl_59_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_59_1 - 1);
            x9 = (int64_t)(excl_59_1);
            if (0 != 0) goto loc_14afc58;
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            loc_14afc8c: // loop header
            uint64_t excl_64_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_64_1 - 1);
            x9 = (int64_t)(excl_64_1);
            if (0 != 0) goto loc_14afc8c;
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        return (((int32_t)x21) & 1);
        loc_14afa18:
        local_70 = (int64_t)(((char*)(&local_40) + 16));
        x0->vfunc_3(((char*)(&local_40) + 16));
        goto loc_14afa30;
        loc_14afaa8:
        *(int64_t*)((char*)(x22) + 0x40) = (x22 + 32);
        x0->vfunc_3((x22 + 32));
        goto loc_14afac0;
        // 0x14af904..0x14afed4: 372 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 118 basic blocks (4 unwind)
    }

    // vtable[3] @ 0x14afed4 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return ((RtObject*)(*(int64_t*)(this->ptr_28)))->vfunc_4();
        // 0x14afed4..0x14afee8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14afee8 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(sret_x8);
        x9 = (int64_t)(this->ptr_28);
        if (x0->ptr_28 != 0) {
            *(int64_t*)(x8) = *(int64_t*)(x9);
            *(int64_t*)((char*)(x8) + 0x8) = *(int64_t*)((char*)(x9) + 0x8);
            x9 = (int64_t)(*(int64_t*)((char*)(x9) + 0x8));
            if (x9 != 0) {
                x8 = (int64_t)((x9 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 + 1);
                } while (0 != 0);
            }
            return x0;
        }
        *(int64_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x8) = 0;
        return x0;
        // 0x14afee8..0x14aff1c: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14aff1c (1500 bytes, 375 instructions)
    // strings: ["MarketingComponent::GetAds(): UUID is empty","MarketingComponent throttled off: skipping GetAds","persistent-ads","placement_type"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x11 = 0, x20 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_110 = 0, local_130 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_90 = 0, local_b0 = 0, local_f0 = 0;
        x8 = (int64_t)(*(uint8_t*)(arg2));
        x25 = (int64_t)(arg3);
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_14affc8;
            loc_14aff70: // loop header
            auto vcall_2_1 = ((RtObject*)(this->ptr_38))->vfunc_2();
            if (((vcall_2_1) & 1) == 0) goto loc_14b00cc;
            x11 = (int64_t)(this->ptr_50);
            if (x11 != 0) {
                x8 = (int64_t)((x11 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 + 1);
                } while (0 != 0);
            }
            local_40 = 0;
            local_48 = 0;
            x20 = (int64_t)(*(int64_t*)(arg3));
            x25 = (int64_t)((arg3 + 0x8));
            x26 = (int64_t)(((char*)(&local_38) + 8));
            goto loc_14b0000;
        }
        if (*(int64_t*)((char*)(arg2) + 0x8) != 0) goto loc_14aff70;
        loc_14affc8:
        sub_14a5204(&local_78, 1, "MarketingComponent::GetAds(): UUID is empty");
        local_78 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x20));
        if (x0 != 0) {
            auto vcall_9_1 = x0->vfunc_6(&local_78);
            x0 = (int64_t)(vcall_9_1);
            loc_14b00e0: // loop header
            return x0;
        }
        auto call_65_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_65_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_65_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_14afffc: // loop header
        x20 = (int64_t)(x9);
        loc_14b0000: // loop header
        if (x20 != x25) {
            auto call_12_1 = sub_655e70(&local_38, x26, &local_70, &local_68, (x20 + 32));
            x27 = (int64_t)(call_12_1);
            x28 = (int64_t)((x20 + 32));
            if (*(int64_t*)(x27) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
                if (x8 != 0) goto loc_14b008c;
                goto loc_14b009c;
            }
            sub_656138(&local_38, x28, /* sret_x8= */ &local_78);
            *(int64_t*)(local_78) = 0;
            *(int64_t*)((char*)(local_78) + 0x8) = 0;
            *(int64_t*)((char*)(local_78) + 0x10) = local_70;
            *(int64_t*)(x27) = local_78;
            x8 = (int64_t)(*(int64_t*)(local_38));
            if (x8 != 0) {
                local_38 = (int64_t)(x8);
            }
            sub_5ad004(local_40);
            local_48 = (int64_t)((local_48 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x8));
            if (x8 != 0) {
                loc_14b008c: // loop header
                int64_t prev_x8_18 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x20 = (int64_t)(prev_x8_18);
                if (x20 != 0) goto loc_14b008c;
                goto loc_14b0000;
            }
            loc_14b009c:
            x8 = (int64_t)((x20 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x20 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x20) goto loc_14afffc;
            do {
                bool cond_21 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_21 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_21) + 0x10)));
            } while (cond_21);
            goto loc_14b0000;
        }
        sub_14b1d94(this, &local_38, arg2, /* sret_x8= */ &local_50);
        sub_5afb78(&local_38, local_40);
        sub_14be6f4(&local_78, "persistent-ads");
        auto call_26_4 = sub_14bfd20(&local_50, "placement_type");
        sub_14bec74(call_26_4, &local_78);
        sub_14beb18(&local_78);
        sub_14be8fc(&local_20, &local_50);
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        if (x0 != 0) {
            if (arg4 == x0) goto loc_14b019c;
            auto vcall_28_1 = x0->vfunc_2();
            local_b0 = (int64_t)(vcall_28_1);
            goto loc_14b01b4;
        }
        local_b0 = 0;
        loc_14b01b4:
        if (arg2 != 0) {
            x8 = (int64_t)((arg2 + 8));
            do {
                uint64_t excl_33_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_33_1 + 1);
            } while (0 != 0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x20));
        if (x0 != 0) {
            if (arg5 == x0) goto loc_14b0200;
            auto vcall_36_1 = x0->vfunc_2();
            local_f0 = (int64_t)(vcall_36_1);
            goto loc_14b0218;
        }
        local_f0 = 0;
        loc_14b0218:
        sub_14b3b48(&local_110, &local_90);
        sub_14b19bc(this, local_8, &local_20, &local_110);
        x0 = (int64_t)(local_130);
        x20 = (int64_t)(&local_110);
        if (x20 != x0) {
            if (x0 == 0) goto loc_14b0268;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b0264;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b0264:
        ((auto(*)(...))(x8))(x0);
        loc_14b0268:
        x0 = (int64_t)(local_f0);
        if (((char*)(&local_90) + 64) != x0) {
            if (x0 == 0) goto loc_14b0298;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b0294;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b0294:
        ((auto(*)(...))(x8))(x0);
        loc_14b0298:
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_51_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_51_1 - 1);
                x9 = (int64_t)(excl_51_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x0 = (int64_t)(local_b0);
        if (&local_90 != x0) {
            if (x0 == 0) goto loc_14b02fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b02f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b02f8:
        ((auto(*)(...))(x8))(x0);
        loc_14b02fc:
        sub_14beb18(&local_20);
        auto call_59_2 = sub_14beb18(&local_50);
        x0 = (int64_t)(call_59_2);
        if (arg2 == 0) goto loc_14b00e0;
        x8 = (int64_t)((arg2 + 8));
        do {
            uint64_t excl_61_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_61_1 - 1);
            x9 = (int64_t)(excl_61_1);
        } while (0 != 0);
        if (x9 != 0) goto loc_14b00e0;
        arg2->vfunc_2();
        auto call_63_2 = std_shared_weak_count_release_weak@plt(arg2);
        x0 = (int64_t)(call_63_2);
        goto loc_14b00e0;
        loc_14b00cc:
        auto call_23_1 = sub_14a5204(&local_78, 2, "MarketingComponent throttled off: skipping GetAds");
        x0 = (int64_t)(call_23_1);
        goto loc_14b00e0;
        loc_14b019c:
        local_b0 = (int64_t)(&local_90);
        x0->vfunc_3(&local_90);
        goto loc_14b01b4;
        loc_14b0200:
        local_f0 = (int64_t)(((char*)(&local_90) + 64));
        x0->vfunc_3(((char*)(&local_90) + 64));
        goto loc_14b0218;
        // 0x14aff1c..0x14b04f8: 375 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 105 basic blocks (8 unwind)
    }

    // vtable[6] @ 0x14b04f8 (576 bytes, 144 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->u8_fa = ((int32_t)((((int32_t)(arg1)) & 1)));
        x0 = (int64_t)(this);
        x19 = (int64_t)((((int32_t)(arg1)) & 1));
        x25 = (int64_t)((this + 232));
        x27 = (int64_t)(this->ptr_e0);
        if (x0->ptr_e0 != (x0 + 232)) {
            x26 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)((x27 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x28));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14b06d8;
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x30));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x26);
                        if (x20 != 0) goto loc_14b05b8;
                        goto loc_14b05c8;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_14b05b8:
                    memcpy@plt(x22, x21, x20);
                    loc_14b05c8:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                local_18 = (int64_t)(*(int64_t*)((char*)(x27) + 0x38));
                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x38));
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x40));
                if (x8 != 0) {
                    x8 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
                    } while (0 != 0);
                    x0 = (int64_t)(local_18);
                }
                auto vcall_15_1 = x0->vfunc_4(((int32_t)x19));
                x0 = (int64_t)(vcall_15_1);
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                        x9 = (int64_t)(excl_17_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_14b0678;
                }
                if (((local_0) & 1) != 0) {
                    loc_14b0628: // loop header
                    auto call_20_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_20_1);
                }
                loc_14b0630: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_22 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_22);
                    } while (x27 != 0);
                    goto loc_14b06a0;
                }
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_25 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_25 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_25) + 0x10)));
                    } while (cond_25);
                    goto loc_14b06a0;
                }
                x27 = (int64_t)(x9);
                loc_14b06a0:
            } while (x27 != x25);
        }
        return x0;
        loc_14b0678:
        x20->vfunc_2();
        auto call_27_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_27_2);
        if (((local_0) & 1) != 0) goto loc_14b0628;
        goto loc_14b0630;
        loc_14b06d8:
        throw_length_error_0x5ac64c(sp);
        // 0x14b04f8..0x14b0738: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 42 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x14b0738 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->u8_fa;
        // 0x14b0738..0x14b0740: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14b0740 (576 bytes, 144 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->u8_f8 = ((int32_t)((((int32_t)(arg1)) & 1)));
        x0 = (int64_t)(this);
        x19 = (int64_t)((((int32_t)(arg1)) & 1));
        x25 = (int64_t)((this + 232));
        x27 = (int64_t)(this->ptr_e0);
        if (x0->ptr_e0 != (x0 + 232)) {
            x26 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)((x27 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x28));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14b0920;
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x30));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x26);
                        if (x20 != 0) goto loc_14b0800;
                        goto loc_14b0810;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_14b0800:
                    memcpy@plt(x22, x21, x20);
                    loc_14b0810:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                local_18 = (int64_t)(*(int64_t*)((char*)(x27) + 0x38));
                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x38));
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x40));
                if (x8 != 0) {
                    x8 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
                    } while (0 != 0);
                    x0 = (int64_t)(local_18);
                }
                auto vcall_15_1 = x0->vfunc_6(((int32_t)x19));
                x0 = (int64_t)(vcall_15_1);
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                        x9 = (int64_t)(excl_17_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_14b08c0;
                }
                if (((local_0) & 1) != 0) {
                    loc_14b0870: // loop header
                    auto call_20_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_20_1);
                }
                loc_14b0878: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_22 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_22);
                    } while (x27 != 0);
                    goto loc_14b08e8;
                }
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_25 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_25 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_25) + 0x10)));
                    } while (cond_25);
                    goto loc_14b08e8;
                }
                x27 = (int64_t)(x9);
                loc_14b08e8:
            } while (x27 != x25);
        }
        return x0;
        loc_14b08c0:
        x20->vfunc_2();
        auto call_27_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_27_2);
        if (((local_0) & 1) != 0) goto loc_14b0870;
        goto loc_14b0878;
        loc_14b0920:
        throw_length_error_0x5ac64c(sp);
        // 0x14b0740..0x14b0980: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 42 basic blocks (1 unwind)
    }

    // vtable[9] @ 0x14b0980 (576 bytes, 144 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0;
        this->u8_f9 = ((int32_t)((((int32_t)(arg1)) & 1)));
        x0 = (int64_t)(this);
        x19 = (int64_t)((((int32_t)(arg1)) & 1));
        x25 = (int64_t)((this + 232));
        x27 = (int64_t)(this->ptr_e0);
        if (x0->ptr_e0 != (x0 + 232)) {
            x26 = (int64_t)((sp | 1));
            do {
                local_10 = 0;
                local_0 = 0;
                x8 = (int64_t)((x27 + 0x20));
                if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x27) + 0x28));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14b0b60;
                    x21 = (int64_t)(*(int64_t*)((char*)(x27) + 0x30));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((x20 << 1))));
                        x22 = (int64_t)(x26);
                        if (x20 != 0) goto loc_14b0a40;
                        goto loc_14b0a50;
                    }
                    auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_8_1);
                    loc_14b0a40:
                    memcpy@plt(x22, x21, x20);
                    loc_14b0a50:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                local_18 = (int64_t)(*(int64_t*)((char*)(x27) + 0x38));
                x0 = (int64_t)(*(int64_t*)((char*)(x27) + 0x38));
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x40));
                if (x8 != 0) {
                    x8 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_13_1 + 1);
                    } while (0 != 0);
                    x0 = (int64_t)(local_18);
                }
                auto vcall_15_1 = x0->vfunc_7(((int32_t)x19));
                x0 = (int64_t)(vcall_15_1);
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                        x9 = (int64_t)(excl_17_1);
                    } while (0 != 0);
                    if (x9 == 0) goto loc_14b0b00;
                }
                if (((local_0) & 1) != 0) {
                    loc_14b0ab0: // loop header
                    auto call_20_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_20_1);
                }
                loc_14b0ab8: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_22 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x27 = (int64_t)(prev_x8_22);
                    } while (x27 != 0);
                    goto loc_14b0b28;
                }
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                    do {
                        bool cond_25 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                        int64_t prev_x8_25 = x8;
                        x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                        x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_25) + 0x10)));
                    } while (cond_25);
                    goto loc_14b0b28;
                }
                x27 = (int64_t)(x9);
                loc_14b0b28:
            } while (x27 != x25);
        }
        return x0;
        loc_14b0b00:
        x20->vfunc_2();
        auto call_27_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_27_2);
        if (((local_0) & 1) != 0) goto loc_14b0ab0;
        goto loc_14b0ab8;
        loc_14b0b60:
        throw_length_error_0x5ac64c(sp);
        // 0x14b0980..0x14b0bc0: 144 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 42 basic blocks (1 unwind)
    }

    // vtable[10] @ 0x14b0bc0 (120 bytes, 30 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        x9 = (int64_t)(*(int64_t*)(arg1));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((char*)(x0) + 0x38) = x9;
        *(int64_t*)((char*)(x0) + 0x40) = x8;
        x19 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                x9 = (int64_t)(excl_5_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b0c18;
        }
        return x0;
        loc_14b0c18:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x14b0bc0..0x14b0c38: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // vtable[11] @ 0x14b0c38 (72 bytes, 18 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_14a5964(sp);
        x0 = (int64_t)(call_0_1);
        return x0;
        // 0x14b0c38..0x14b0c80: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x14b0c80 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return this->i32_20;
        // 0x14b0c80..0x14b0c88: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[13] @ 0x14b0c88 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14b0d30;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14b0d0c;
                goto loc_14b0d1c;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_14b0d0c:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_14b0d1c:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_14b0d30:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14b0c88..0x14b0d38: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x14b0d38 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x58));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x58)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x60));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14b0de0;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x68));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((x20 << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_14b0dbc;
                goto loc_14b0dcc;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_14b0dbc:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_14b0dcc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_14b0de0:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x14b0d38..0x14b0de8: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x14b0de8 (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        x0 = (int64_t)((this + 88));
        x1 = (int64_t)(arg1);
        if (x0 != x1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            auto call_1_2 = sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x14b0de8..0x14b0e20: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[16] @ 0x14b0e20 (756 bytes, 189 instructions)
    // strings: ["`cc","TZc","3/","/","/","/"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x23 = 0, x25 = 0, x27 = 0, x28 = 0;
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
        x23 = (int64_t)(((char*)(&local_20) + 24));
        x25 = (int64_t)(vtable_for_std_basic_streambuf_char);
        x27 = (int64_t)(vtable_for_std_basic_stringstream_char);
        x28 = (int64_t)(vtable_for_std_basic_stringbuf_char);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto call_2_1 = sub_66fbc0(((char*)(&local_20) + 16), ((((this->u8_58) & 1) == 0) ? (this + 89) : this->ptr_68), ((((this->u8_58) & 1) == 0) ? ((uint64_t)(this->u8_58) >> 1) : this->ptr_60));
        auto call_2_2 = sub_66fbc0(call_2_1, "3/", 2);
        auto call_2_3 = sub_66fbc0(call_2_2, ((((this->u8_70) & 1) == 0) ? (this + 113) : this->ptr_80), ((((this->u8_70) & 1) == 0) ? ((uint64_t)(this->u8_70) >> 1) : this->ptr_78));
        auto call_2_4 = sub_66fbc0(call_2_3, "/", 1);
        auto call_2_5 = sub_66fbc0(call_2_4, ((((this->u8_88) & 1) == 0) ? (this + 137) : this->ptr_98), ((((this->u8_88) & 1) == 0) ? ((uint64_t)(this->u8_88) >> 1) : this->ptr_90));
        auto call_2_6 = sub_66fbc0(call_2_5, "/", 1);
        auto call_2_7 = sub_66fbc0(call_2_6, ((((this->u8_a0) & 1) == 0) ? (this + 161) : this->ptr_b0), ((((this->u8_a0) & 1) == 0) ? ((uint64_t)(this->u8_a0) >> 1) : this->ptr_a8));
        auto call_2_8 = sub_66fbc0(call_2_7, "/", 1);
        auto v2_9 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        sub_66fbc0(call_2_8, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v2_9);
        sub_637518(x23, /* sret_x8= */ sret_x8);
        local_20 = (int64_t)((x27 + 24));
        local_a0 = (int64_t)((x27 + 104));
        local_30 = (int64_t)((x27 + 64));
        local_38 = (int64_t)((x28 + 16));
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        local_38 = (int64_t)((x25 + 16));
        std_locale_locale_dtor@plt(x20);
        auto call_4_2 = std_ios_base_ios_base_dtor@plt(x19);
        x0 = (int64_t)(call_4_2);
        return x0;
        // 0x14b0e20..0x14b1114: 189 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 15 basic blocks (3 unwind)
    }

    // vtable[17] @ 0x14b1114 (452 bytes, 113 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_PopCap_ServicePlatform_MarketingComponent;
        sub_14b16d8((this + 224), this->ptr_e8);
        auto call_0_2 = sub_14b16d8((this + 200), this->ptr_d0);
        x0 = (int64_t)(call_0_2);
        x20 = (int64_t)(this->ptr_c0);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b1198;
        }
        if (((this->u8_a0) & 1) == 0) {
            loc_14b1174: // loop header
            if (((this->u8_88) & 1) != 0) goto loc_14b11c8;
            loc_14b117c: // loop header
            if (((this->u8_70) & 1) != 0) goto loc_14b11d8;
            loc_14b1184: // loop header
            if (((this->u8_58) & 1) != 0) goto loc_14b11e8;
            loc_14b118c: // loop header
            x20 = (int64_t)(this->ptr_50);
            if (x20 != 0) goto loc_14b11f8;
            goto loc_14b1210;
        }
        loc_14b11b8:
        auto call_11_1 = operator_delete@plt(this->ptr_b0);
        x0 = (int64_t)(call_11_1);
        if (((this->u8_88) & 1) == 0) goto loc_14b117c;
        loc_14b11c8:
        auto call_12_1 = operator_delete@plt(this->ptr_98);
        x0 = (int64_t)(call_12_1);
        if (((this->u8_70) & 1) == 0) goto loc_14b1184;
        loc_14b11d8:
        auto call_13_1 = operator_delete@plt(this->ptr_80);
        x0 = (int64_t)(call_13_1);
        if (((this->u8_58) & 1) == 0) goto loc_14b118c;
        loc_14b11e8:
        auto call_14_1 = operator_delete@plt(this->ptr_68);
        x0 = (int64_t)(call_14_1);
        x20 = (int64_t)(this->ptr_50);
        if (x20 != 0) {
            loc_14b11f8:
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_16_1 - 1);
                x9 = (int64_t)(excl_16_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b1254;
        }
        loc_14b1210:
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) {
            loc_14b1218: // loop header
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_20_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_20_1 - 1);
                x9 = (int64_t)(excl_20_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                auto call_22_2 = std_shared_weak_count_release_weak@plt(x20);
                x0 = (int64_t)(call_22_2);
                x20 = (int64_t)(this->ptr_30);
                if (x20 != 0) goto loc_14b127c;
                goto loc_14b1294;
            }
        }
        loc_14b1274:
        x20 = (int64_t)(this->ptr_30);
        if (x20 != 0) {
            loc_14b127c:
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_27_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_27_1 - 1);
                x9 = (int64_t)(excl_27_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_14b12a8;
        }
        loc_14b1294:
        if (((this->u8_8) & 1) == 0) {
            loc_14b129c: // loop header
            return x0;
        }
        loc_14b12c8:
        return operator_delete@plt(this->ptr_18);
        loc_14b1198:
        x20->vfunc_2();
        auto call_10_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_10_2);
        if (((this->u8_a0) & 1) == 0) goto loc_14b1174;
        goto loc_14b11b8;
        loc_14b1254:
        x20->vfunc_2();
        auto call_24_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_24_2);
        x20 = (int64_t)(this->ptr_40);
        if (x20 != 0) goto loc_14b1218;
        goto loc_14b1274;
        loc_14b12a8:
        x20->vfunc_2();
        auto call_31_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_31_2);
        if (((this->u8_8) & 1) == 0) goto loc_14b129c;
        goto loc_14b12c8;
        // 0x14b1114..0x14b12d8: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 33 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x14b12d8 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        PopCap_ServicePlatform_MarketingComponent_vfunc_17_0x14b1114(this);
        return operator_delete@plt(this);
        // 0x14b12d8..0x14b12fc: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x14a5204 (176 bytes, 44 instructions, role=helper_d1, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a5204(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        int64_t local_10 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_80 = 0, local_98 = 0, local_c0 = 0, local_d0 = 0, local_e8 = 0;
        *(__int128*)(&local_70) = farg6;
        *(__int128*)(&local_80) = farg7;
        *(__int128*)(&local_50) = farg4;
        *(__int128*)(&local_60) = farg5;
        *(__int128*)(&local_30) = farg2;
        *(__int128*)(&local_40) = farg3;
        *(__int128*)(&local_10) = farg0;
        *(__int128*)(&local_20) = farg1;
        local_98 = (int64_t)(arg3);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (2 >= ((int32_t)(x1))) {
            local_e8 = (int64_t)(&local_130);
            *(__int128*)(&local_c0) = *(__int128*)(&local_e8);
            *(__int128*)(&local_d0) = *(__int128*)((char*)(&local_e8) + 0x10);
            auto call_1_1 = sub_14a52c8(x0, x1, x2, &local_c0, /* sret_x8= */ &local_e8);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x14a5204..0x14a52b4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x14a52c8 (1056 bytes, 264 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a52c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0;
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        x26 = (int64_t)(__tp_idr_el0());
        if ((uint64_t)(((int32_t)(x19))) <= (uint64_t)(4)) {
            x22 = (int64_t)(*(int64_t*)((char*)(0x1c480cc) + (((int64_t)(int32_t)(((int32_t)x19))) << 3)));
        } else {
            x22 = (int64_t)("UNKNOWN");
        }
        local_78 = 0;
        local_88 = 0;
        auto call_3_1 = strlen@plt(x22);
        x23 = (int64_t)(call_3_1);
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_78 = (int64_t)(((int32_t)((x23 << 1))));
                x24 = (int64_t)((&local_78 | 1));
                if (x23 != 0) goto loc_14a537c;
                goto loc_14a538c;
            }
            auto call_7_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_78 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_7_1);
            loc_14a537c:
            memcpy@plt(x24, x22, x23);
            loc_14a538c:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            local_60 = 0;
            local_70 = 0;
            local_60 = 4;
            auto call_9_1 = sub_60fb50(&local_78, (&local_60 | 1), 2);
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_9_1) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_9_1);
            *(int64_t*)(call_9_1) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_1) + 0x10) = 0;
            auto call_9_2 = strlen@plt(arg2);
            auto call_9_3 = sub_60fb50(&local_90, arg2, call_9_2);
            local_c0 = (int64_t)(*(int64_t*)((char*)(call_9_3) + 0x10));
            *(__int128*)(&local_b0) = *(__int128*)(call_9_3);
            *(int64_t*)((char*)(call_9_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_9_3) + 0x10) = 0;
            *(int64_t*)(call_9_3) = 0;
            if (((local_90) & 1) == 0) {
                if (((local_60) & 1) != 0) goto loc_14a54f0;
                loc_14a5418: // loop header
                if (((local_78) & 1) != 0) {
                    loc_14a5420: // loop header
                    operator_delete@plt(local_88);
                }
                loc_14a5428: // loop header
                *(__int128*)(&local_40) = *(__int128*)(arg3);
                *(__int128*)(&local_50) = *(__int128*)((char*)(arg3) + 0x10);
                vsnprintf@plt(g_data_0x2597098, 4000, ((((local_b0) & 1) == 0) ? (&local_b0 | 1) : local_c0), &local_40);
                auto call_13_2 = __android_log_print@plt((((uint64_t)(((int32_t)x19)) < (uint64_t)(5)) ? 3 : 0), "PCSP", "%s", g_data_0x2597098);
                x0 = (int64_t)(call_13_2);
                x21 = (int64_t)(local_b0);
                x24 = (int64_t)(g_data_0x2597080);
                x28 = (int64_t)(*(int64_t*)(g_data_0x2597080));
                if (*(int64_t*)((char*)(x24) + 0x8) != *(int64_t*)(x24)) goto loc_14a5504;
                if (((int32_t)((((int32_t)x21) & 1))) != 0) {
                    loc_14a54a8: // loop header
                    auto call_15_1 = operator_delete@plt(local_c0);
                    x0 = (int64_t)(call_15_1);
                }
                loc_14a54b0: // loop header
                return x0;
            }
            operator_delete@plt(local_a0);
            if (((local_60) & 1) == 0) goto loc_14a5418;
            loc_14a54f0:
            operator_delete@plt(local_70);
            if (((local_78) & 1) != 0) goto loc_14a5420;
            goto loc_14a5428;
        }
        throw_length_error_0x5ac64c(&local_78);
        loc_14a5504:
        x25 = 0;
        x26 = 0xaaaaaaaaaaaaaaab;
        x27 = 32;
        loc_14a5520: // loop header
        local_20 = 0;
        local_30 = 0;
        if ((((int32_t)x21) & 1) == 0) {
            local_30 = (int64_t)(local_c0);
            *(__int128*)(&local_20) = *(__int128*)(&local_b0);
        } else {
            x20 = (int64_t)(local_b8);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_14a5630;
            x21 = (int64_t)(local_c0);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((x20 << 1))));
                if (x20 != 0) goto loc_14a558c;
                goto loc_14a559c;
            }
            auto call_28_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_28_1);
            loc_14a558c:
            memcpy@plt(x22, x21, x20);
            loc_14a559c:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_90 = (int64_t)(((int32_t)x19));
        x0 = (int64_t)(*(int64_t*)((char*)(x28) + x27));
        if (x0 != 0) {
            auto vcall_32_1 = x0->vfunc_6(&local_90, &local_20);
            x0 = (int64_t)(vcall_32_1);
            if (((local_20) & 1) != 0) {
                auto call_33_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_33_1);
            }
            x21 = (int64_t)(local_b0);
            x25 = (int64_t)((x25 + 1));
            x27 = (int64_t)((x27 + 48));
            x28 = (int64_t)(*(int64_t*)(x24));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x24) + 0x8) - x28)) >> 4) * x26)) > (uint64_t)(x25)) goto loc_14a5520;
            if (((int32_t)((((int32_t)x21) & 1))) != 0) goto loc_14a54a8;
            goto loc_14a54b0;
        }
        auto call_37_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_37_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_37_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_14a5630:
        throw_length_error_0x5ac64c(&local_20);
        // 0x14a52c8..0x14a56e8: 264 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 59 basic blocks (4 unwind)
    }

    // helper @ 0x14a5964 (12 bytes, 3 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a5964(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int32_t*)(&g_data_0x2554460) = ((int32_t)(arg1));
        return;
        // 0x14a5964..0x14a5970: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14a7844 (280 bytes, 70 instructions, role=helper_d3, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14a7844(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)((arg0 + 0x8));
        x22 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)((x0 + 0x8)) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x2)) >> 1) : *(int64_t*)((char*)(x2) + 0x8));
            x20 = (int64_t)((x0 + 8));
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x2))) & 1) != 0) ? *(int64_t*)((char*)(x2) + 0x10) : (x2 + 1)));
            x23 = (int64_t)(v1_1);
            loc_14a7890:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x22 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x22 + 0x20))) >> 1) : *(int64_t*)((char*)((x22 + 0x20)) + 0x8));
            x24 = (int64_t)(v3_1);
            x25 = (int64_t)((x22 + 0x20));
            x26 = (int64_t)(*(uint8_t*)((x22 + 0x20)));
            if ((((uint64_t)(x24) < (uint64_t)(x23)) ? x24 : x23) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14a7904;
                    loc_14a78d0: // loop header
                    if ((((uint64_t)(x23) < (uint64_t)(x24)) ? x23 : x24) == 0) goto loc_14a7914;
                    auto call_7_1 = memcmp@plt((((((int32_t)x26) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : (x25 + 1)), x21);
                    x0 = (int64_t)(call_7_1);
                    if (((int32_t)(x0)) == 0) goto loc_14a7914;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14a791c;
                    goto loc_14a7928;
                }
            }
            if ((uint64_t)(x23) >= (uint64_t)(x24)) goto loc_14a78d0;
            loc_14a7904:
            x8 = (int64_t)(*(int64_t*)(x22));
            if (x8 == 0) goto loc_14a7938;
            x20 = (int64_t)(x22);
            goto loc_14a788c;
        }
        *(int64_t*)(arg1) = arg0;
        loc_14a7940:
        return x20;
        loc_14a788c: // loop header
        x22 = (int64_t)(x8);
        goto loc_14a7890;
        loc_14a7914:
        if ((uint64_t)(x24) < (uint64_t)(x23)) {
            loc_14a791c:
            x8 = (int64_t)(*(int64_t*)((x22 + 0x8)));
            x20 = (int64_t)((x22 + 0x8));
            if (x8 != 0) goto loc_14a788c;
        }
        loc_14a7928:
        *(int64_t*)(arg1) = x22;
        goto loc_14a7940;
        loc_14a7938:
        *(int64_t*)(arg1) = x22;
        x20 = (int64_t)(x22);
        goto loc_14a7940;
        // 0x14a7844..0x14a795c: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x14b16d8 (160 bytes, 40 instructions, role=helper_d1, classCallers=11)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b16d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14b16d8(arg0, *(int64_t*)(arg1));
            sub_14b16d8(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_14b1754;
            }
            if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) {
                loc_14b1730: // loop header
                operator_delete@plt(*(int64_t*)((char*)(arg1) + 0x30));
            }
            loc_14b1738: // loop header
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_14b1754:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x20))) & 1) != 0) goto loc_14b1730;
        goto loc_14b1738;
        // 0x14b16d8..0x14b1778: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x14b17ec (464 bytes, 116 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b17ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_8 = 0;
        *(int64_t*)(arg0) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = *(int64_t*)((char*)(arg1) + 0x8);
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (*(int64_t*)((char*)(x1) + 0x8) != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) - 0x8) = (arg0 + 0x18);
        x20 = (int64_t)((arg0 + 0x18));
        x25 = (int64_t)((x1 + 24));
        x26 = (int64_t)(*(int64_t*)((char*)(x1) + 0x10));
        if (x26 != x25) {
            x21 = (int64_t)((x20 - 8));
            loc_14b1864: // loop header
            auto call_5_1 = sub_14b2260(x21, x20, &local_8, sp, (x26 + 32));
            x0 = (int64_t)(call_5_1);
            x22 = (int64_t)(call_5_1);
            x23 = (int64_t)((x26 + 32));
            if (*(int64_t*)(x0) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                if (x8 != 0) goto loc_14b18e8;
                goto loc_14b18f8;
            }
            sub_14b2528(x21, x23, /* sret_x8= */ &local_10);
            *(int64_t*)(local_10) = 0;
            *(int64_t*)((char*)(local_10) + 0x8) = 0;
            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
            *(int64_t*)(x22) = local_10;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x21)));
            if (x8 != 0) {
                *(int64_t*)(x21) = x8;
            }
            auto call_10_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x18));
            *(int64_t*)((char*)(arg0) + 0x20) = (*(int64_t*)((char*)(arg0) + 0x20) + 1);
            x0 = (int64_t)(call_10_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
            if (x8 != 0) {
                loc_14b18e8: // loop header
                int64_t prev_x8_11 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x26 = (int64_t)(prev_x8_11);
                if (x26 != 0) goto loc_14b18e8;
                goto loc_14b1924;
            }
            loc_14b18f8:
            x8 = (int64_t)((x26 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x26 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x26) {
                do {
                    bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_14 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x26 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
                } while (cond_14);
                loc_14b1924:
                if (x26 != x25) goto loc_14b1864;
                goto loc_14b193c;
            }
            x26 = (int64_t)(x9);
            if (x26 != x25) goto loc_14b1864;
        }
        loc_14b193c:
        return x0;
        // 0x14b17ec..0x14b19bc: 116 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x14b19bc (984 bytes, 246 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_14b19bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x24 = 0;
        int64_t local_100 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_8 = 0, local_90 = 0, local_a0 = 0, local_c0 = 0, local_d0 = 0;
        sub_14c35e4(&local_38);
        local_d0 = (int64_t)(this);
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        x19 = (int64_t)(arg3);
        x20 = (int64_t)(arg2);
        if (x0 != 0) {
            if (arg3 == x0) goto loc_14b1a2c;
            auto vcall_2_1 = x0->vfunc_2();
            local_100 = (int64_t)(vcall_2_1);
            goto loc_14b1a44;
        }
        local_100 = 0;
        loc_14b1a44:
        this->vfunc_16(arg1, /* sret_x8= */ &local_20) /* PopCap::ServicePlatform::MarketingComponent::vfunc_16 */;
        Json_FastWriter_vfunc_2_0x14c360c(&local_38, arg2, /* sret_x8= */ &local_8);
        local_60 = (int64_t)(local_d0);
        x0 = (int64_t)(local_100);
        x19 = (int64_t)(this->ptr_48);
        x24 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(this->ptr_48)) + 0x8));
        if (x0 != 0) {
            if (((char*)(&local_d0) + 16) == x0) goto loc_14b1ab4;
            auto vcall_7_1 = x0->vfunc_2();
            local_90 = (int64_t)(vcall_7_1);
            goto loc_14b1acc;
        }
        local_90 = 0;
        loc_14b1acc:
        local_c0 = 0;
        auto call_10_1 = operator_new@plt(80);
        auto v10_2 = &vtable_std_function_func_PopCap_ServicePlatform_MarketingComponent_sendDraperRequest_std_string_const_Json_Value_std_function_void_int_std_string_const_lambda_int_std_string_const_1_std_allocator_PopCap_ServicePlatform_MarketingComponent_sendDraperRequest_std_string_const_Json_Value_std_function_void_int_std_string_const_lambda_int_std_string_const_1_void_int_std_string_const;
        *(int64_t*)(call_10_1) = (v10_2 + 16);
        *(int64_t*)((char*)(call_10_1) + 0x10) = local_60;
        x0 = (int64_t)(local_90);
        x20 = (int64_t)(call_10_1);
        if (x0 != 0) {
            if (((char*)(&local_60) + 16) == x0) goto loc_14b1b28;
            auto vcall_12_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x20) + 0x40) = vcall_12_1;
            goto loc_14b1b3c;
        }
        *(int64_t*)((char*)(x20) + 0x40) = 0;
        loc_14b1b3c:
        ((auto(*)(...))(x24))(x19, &local_20, &local_8, &local_a0);
        x0 = (int64_t)(local_c0);
        if (&local_a0 != x0) {
            if (x0 == 0) goto loc_14b1b80;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b1b7c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b1b7c:
        ((auto(*)(...))(x8))(x0);
        loc_14b1b80:
        x0 = (int64_t)(local_90);
        if (((char*)(&local_60) + 16) != x0) {
            if (x0 == 0) goto loc_14b1bb0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b1bac;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b1bac:
        ((auto(*)(...))(x8))(x0);
        loc_14b1bb0:
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x0 = (int64_t)(local_100);
        if (((char*)(&local_d0) + 16) != x0) {
            if (x0 == 0) goto loc_14b1c00;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b1bfc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b1bfc:
        ((auto(*)(...))(x8))(x0);
        loc_14b1c00:
        local_38 = (int64_t)(&vtable_Json_FastWriter);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_36_1 = Json_Writer_vfunc_0_0x14c35dc(&local_38);
        x0 = (int64_t)(call_36_1);
        return x0;
        loc_14b1a2c:
        local_100 = (int64_t)(((char*)(&local_d0) + 16));
        x0->vfunc_3(((char*)(&local_d0) + 16));
        goto loc_14b1a44;
        loc_14b1ab4:
        local_90 = (int64_t)(((char*)(&local_60) + 16));
        x0->vfunc_3(((char*)(&local_60) + 16));
        goto loc_14b1acc;
        loc_14b1b28:
        *(int64_t*)((char*)(x20) + 0x40) = (x20 + 32);
        x0->vfunc_3((x20 + 32));
        goto loc_14b1b3c;
        // 0x14b19bc..0x14b1d94: 246 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 69 basic blocks (6 unwind)
    }

    // helper @ 0x14b1d94 (388 bytes, 97 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    auto sub_14b1d94(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0;
        int64_t local_20 = 0, local_8 = 0;
        sub_14be60c(sret_x8, 7);
        sub_14be60c(&local_20, 7);
        x21 = (int64_t)((arg1 + 0x8));
        x23 = (int64_t)(*(int64_t*)(arg1));
        loc_14b1de8: // loop header
        if (x23 != x21) {
            sub_14be820(&local_8, (x23 + 56));
            auto call_3_2 = sub_14c0300(&local_20, (x23 + 32));
            sub_14bec74(call_3_2, &local_8);
            sub_14beb18(&local_8);
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_4 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x23 = (int64_t)(prev_x8_4);
                } while (x23 != 0);
                goto loc_14b1de8;
            }
            x8 = (int64_t)((x23 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x23 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x23) goto loc_14b1de4;
            do {
                bool cond_7 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_7 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x23 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_7) + 0x10)));
            } while (cond_7);
            goto loc_14b1de8;
        }
        sub_14be820(&local_8, arg2);
        auto call_9_2 = sub_14bfd20(&local_20, "uuid");
        sub_14bec74(call_9_2, &local_8);
        sub_14beb18(&local_8);
        auto call_9_5 = sub_14bfd20(sret_x8, "game_variables");
        sub_14bec74(call_9_5, &local_20);
        auto call_9_7 = sub_14beb18(&local_20);
        x0 = (int64_t)(call_9_7);
        return x0;
        loc_14b1de4: // loop header
        x23 = (int64_t)(x9);
        goto loc_14b1de8;
        // 0x14b1d94..0x14b1f18: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (3 unwind)
    }

    // helper @ 0x14b1f18 (552 bytes, 138 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b1f18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x8 != 0) {
            if (arg1 == x8) goto loc_14b1f60;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x20) = vcall_2_1;
            goto loc_14b1f78;
        }
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        loc_14b1f78:
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        x20 = (int64_t)((arg0 + 48));
        if (x0 != 0) {
            if ((arg1 + 48) == x0) goto loc_14b1fac;
            auto vcall_7_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x50) = vcall_7_1;
            goto loc_14b1fc4;
        }
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        loc_14b1fc4:
        sub_14b17ec((arg0 + 96), (arg1 + 96));
        *(int64_t*)((char*)(arg0) + 0x88) = *(int64_t*)((char*)(arg1) + 0x88);
        *(int64_t*)((char*)(arg0) + 0x90) = *(int64_t*)((char*)(arg1) + 0x90);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x90));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_12_1 + 1);
            } while (0 != 0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc0));
        if (x0 != 0) {
            if ((arg1 + 160) == x0) goto loc_14b2028;
            auto vcall_15_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0xc0) = vcall_15_1;
            x0 = (int64_t)(vcall_15_1);
            goto loc_14b2040;
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        loc_14b2040:
        *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
        return x0;
        loc_14b1f60:
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
        goto loc_14b1f78;
        loc_14b1fac:
        *(int64_t*)((char*)(arg0) + 0x50) = x20;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x50)))->vfunc_3(x20);
        goto loc_14b1fc4;
        loc_14b2028:
        *(int64_t*)((char*)(arg0) + 0xc0) = (arg0 + 160);
        auto vcall_17_1 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0xc0)))->vfunc_3((arg0 + 160));
        x0 = (int64_t)(vcall_17_1);
        goto loc_14b2040;
        // 0x14b1f18..0x14b2140: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // helper @ 0x14b2140 (288 bytes, 72 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b2140(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xc0));
        if ((arg0 + 160) != x0) {
            if (x0 == 0) goto loc_14b217c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b2178;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b2178:
        ((auto(*)(...))(x8))(x0);
        loc_14b217c:
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x90));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        sub_14b16d8((arg0 + 112), *(int64_t*)((char*)(arg0) + 0x78));
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x68));
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                x9 = (int64_t)(excl_12_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x50));
        if ((arg0 + 48) != x0) {
            if (x0 == 0) goto loc_14b2224;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b2220;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b2220:
        ((auto(*)(...))(x8))(x0);
        loc_14b2224:
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if (arg0 != x0) {
            if (x0 == 0) {
                return x0;
            }
            x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_14b2248;
        }
        x1 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_14b2248:
        return ((auto(*)(...))(x1))(x0);
        // 0x14b2140..0x14b2260: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x14b2260 (712 bytes, 178 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b2260(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_8 = 0;
        local_8 = (int64_t)(arg2);
        x23 = (int64_t)(arg3);
        x26 = (int64_t)((arg0 + 8));
        if (x26 != arg1) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((arg1 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg1 + 0x20))) >> 1) : *(int64_t*)((char*)((arg1 + 0x20)) + 0x8));
            auto v1_2 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            x19 = (int64_t)(*(uint8_t*)((arg1 + 0x20)));
            x24 = (int64_t)(v1_2);
            x25 = (int64_t)(*(uint8_t*)(arg4));
            x27 = (int64_t)((arg1 + 0x20));
            x28 = (int64_t)(v1_1);
            if ((((uint64_t)(x28) < (uint64_t)(x24)) ? x28 : x24) != 0) {
                auto call_2_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)));
                x0 = (int64_t)(call_2_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14b2344;
                    loc_14b22fc: // loop header
                    if ((((uint64_t)(x24) < (uint64_t)(x28)) ? x24 : x28) == 0) goto loc_14b2370;
                    auto call_5_1 = memcmp@plt((((((int32_t)x19) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x30) : (x27 + 1)), (((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
                    x0 = (int64_t)(call_5_1);
                    if (((int32_t)(x0)) == 0) goto loc_14b2370;
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_14b2378;
                    loc_14b232c: // loop header
                    *(int64_t*)(local_8) = arg1;
                    *(int64_t*)(arg3) = arg1;
                    goto loc_14b24fc;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x28)) goto loc_14b22fc;
        }
        loc_14b2344:
        x23 = (int64_t)(*(int64_t*)(arg1));
        x24 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != x24) {
            if (x23 != 0) {
                x8 = (int64_t)(x23);
                do {
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x24 = (int64_t)(prev_x8_12);
                } while (x24 != 0);
                goto loc_14b23ac;
            }
            x8 = (int64_t)(arg1);
            do {
                bool cond_19 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_19 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x24 = (int64_t)(*(int64_t*)((char*)(prev_x8_19) + 0x10));
            } while (cond_19);
            loc_14b23ac:
            auto v20_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            auto v20_2 = (((((int32_t)(*(uint8_t*)((x24 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x24 + 0x20))) >> 1) : *(int64_t*)((char*)((x24 + 0x20)) + 0x8));
            x8 = (int64_t)((x24 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x24 + 0x20)));
            x10 = (int64_t)(*(uint8_t*)(arg4));
            x19 = (int64_t)(v20_1);
            x25 = (int64_t)(v20_2);
            if ((((uint64_t)(x19) < (uint64_t)(x25)) ? x19 : x25) == 0) goto loc_14b241c;
            auto call_21_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x24) + 0x30) : (x8 + 1)), (((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)));
            x0 = (int64_t)(call_21_1);
            if (((int32_t)(x0)) == 0) goto loc_14b241c;
            if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_14b2424;
        }
        do {
            if (x23 != 0) {
                *(int64_t*)(local_8) = x24;
                x23 = (int64_t)((x24 + 8));
            } else {
                x8 = (int64_t)(local_8);
                x23 = (int64_t)(arg1);
                loc_14b2458: // loop header
                *(int64_t*)(x8) = arg1;
            }
            loc_14b24fc:
            return x23;
            loc_14b2370:
            if ((uint64_t)(x28) >= (uint64_t)(x24)) goto loc_14b232c;
            loc_14b2378:
            x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
            x23 = (int64_t)((arg1 + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_16 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_16);
                } while (x27 != 0);
                goto loc_14b248c;
            }
            x8 = (int64_t)((arg1 + 0x10));
            x27 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
                do {
                    bool cond_30 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_30 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_30) + 0x10)));
                } while (cond_30);
            }
            loc_14b248c:
            if (x27 != x26) {
                auto v32_1 = (((((int32_t)(*(uint8_t*)((x27 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x27 + 0x20))) >> 1) : *(int64_t*)((char*)((x27 + 0x20)) + 0x8));
                x8 = (int64_t)((x27 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x27 + 0x20)));
                x19 = (int64_t)(v32_1);
                if ((((uint64_t)(x19) < (uint64_t)(x24)) ? x19 : x24) != 0) {
                    auto call_33_1 = memcmp@plt((((((int32_t)x25) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x27) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_33_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) == 0) goto loc_14b2424;
                        goto loc_14b24e8;
                    }
                }
                if ((uint64_t)(x24) >= (uint64_t)(x19)) goto loc_14b2424;
            }
            loc_14b24e8:
            if (*(int64_t*)((char*)(arg1) + 0x8) != 0) {
                *(int64_t*)(local_8) = x27;
                x23 = (int64_t)(x27);
                goto loc_14b24fc;
            }
            x8 = (int64_t)(local_8);
            goto loc_14b2458;
            loc_14b241c:
        } while ((uint64_t)(x25) < (uint64_t)(x19));
        loc_14b2424: // loop header
        return sub_14a7844(arg0, local_8, arg4);
        // 0x14b2260..0x14b2528: 178 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 41 basic blocks (0 unwind)
    }

    // helper @ 0x14b2528 (288 bytes, 72 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b2528(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto call_0_1 = operator_new@plt(72);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((call_0_1 + 0x20)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        x0 = (int64_t)((call_0_1 + 0x20));
        x20 = (int64_t)(call_0_1);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg1);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_14b262c;
            x23 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x20) = ((int32_t)((x22 << 1)));
                x24 = (int64_t)((x20 + 33));
                if (x22 != 0) goto loc_14b25d0;
                goto loc_14b25e0;
            }
            auto call_6_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x28) = x22;
            *(int64_t*)((char*)(x20) + 0x30) = call_6_1;
            *(int64_t*)((char*)(x20) + 0x20) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_6_1);
            loc_14b25d0:
            auto call_7_1 = memcpy@plt(x24, x23, x22);
            x0 = (int64_t)(call_7_1);
            loc_14b25e0:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        *(int64_t*)((char*)(x20) + 0x38) = *(int64_t*)((char*)(arg1) + 0x18);
        *(int64_t*)((char*)(x20) + 0x40) = *(int64_t*)((char*)(arg1) + 0x20);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_11_1 + 1);
            } while (0 != 0);
        }
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return x0;
        loc_14b262c:
        throw_length_error_0x5ac64c();
        // 0x14b2528..0x14b2648: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x14b2aa0 (524 bytes, 131 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b2aa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x8 != 0) {
            if (arg1 == x8) goto loc_14b2ae8;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x20) = vcall_2_1;
            goto loc_14b2b00;
        }
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        loc_14b2b00:
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
        x20 = (int64_t)((arg0 + 48));
        if (x0 != 0) {
            if ((arg1 + 48) == x0) goto loc_14b2b34;
            auto vcall_7_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0x50) = vcall_7_1;
            goto loc_14b2b4c;
        }
        *(int64_t*)((char*)(arg0) + 0x50) = 0;
        loc_14b2b4c:
        sub_14b17ec((arg0 + 96), (arg1 + 96));
        *(__int128*)((char*)(arg0) + 0x88) = *(__int128*)((char*)(arg1) + 0x88);
        *(int64_t*)((char*)(arg1) + 0x88) = 0;
        *(int64_t*)((char*)(arg1) + 0x90) = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc0));
        if (x0 != 0) {
            if ((arg1 + 160) == x0) goto loc_14b2b94;
            auto vcall_12_1 = x0->vfunc_2();
            *(int64_t*)((char*)(arg0) + 0xc0) = vcall_12_1;
            x0 = (int64_t)(vcall_12_1);
            goto loc_14b2bac;
        }
        *(int64_t*)((char*)(arg0) + 0xc0) = 0;
        loc_14b2bac:
        *(int64_t*)((char*)(arg0) + 0xd0) = *(int64_t*)((char*)(arg1) + 0xd0);
        return x0;
        loc_14b2ae8:
        *(int64_t*)((char*)(arg0) + 0x20) = arg0;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x20)))->vfunc_3(arg0);
        goto loc_14b2b00;
        loc_14b2b34:
        *(int64_t*)((char*)(arg0) + 0x50) = x20;
        ((RtObject*)(*(int64_t*)((char*)(arg1) + 0x50)))->vfunc_3(x20);
        goto loc_14b2b4c;
        loc_14b2b94:
        *(int64_t*)((char*)(arg0) + 0xc0) = (arg0 + 160);
        auto vcall_14_1 = ((RtObject*)(*(int64_t*)((char*)(arg1) + 0xc0)))->vfunc_3((arg0 + 160));
        x0 = (int64_t)(vcall_14_1);
        goto loc_14b2bac;
        // 0x14b2aa0..0x14b2cac: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 39 basic blocks (3 unwind)
    }

    // helper @ 0x14b31d0 (44 bytes, 11 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b31d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        return;
        // 0x14b31d0..0x14b31fc: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14b3b48 (248 bytes, 62 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    static auto sub_14b3b48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x21 = 0;
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        auto call_0_1 = operator_new@plt(144);
        auto v0_2 = &vtable_std_function_func_PopCap_ServicePlatform_MarketingComponent_GetAds_std_string_std_string_std_map_std_string_std_string_std_less_std_string_std_allocator_std_pair_std_string_const_std_string_std_function_void_std_vector_std_shared_ptr_PopCap_ServicePlatform_PersistentAd_std_allocator_std_shared_ptr_PopCap_ServicePlatform_PersistentAd_std_function_void_PopCap_ServicePlatform_DRAPER_ERROR_lambda_int_std_string_const_1_std_allocator_PopCap_ServicePlatform_MarketingComponent_GetAds_std_string_std_string_std_map_std_string_std_string_std_less_std_string_std_allocator_std_pair_std_string_const_std_string_std_function_void_std_vector_std_shared_ptr_PopCap_ServicePlatform_PersistentAd_std_allocator_std_shared_ptr_PopCap_ServicePlatform_PersistentAd_std_function_void_PopCap_ServicePlatform_DRAPER_ERROR_lambda_int_std_string_const_1_void_int_std_string_const;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x1 = (int64_t)((call_0_1 + 0x10));
        x21 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if (arg1 == x0) goto loc_14b3ba8;
            *(int64_t*)((char*)(x21) + 0x30) = x0;
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            goto loc_14b3bb8;
        }
        *(int64_t*)((char*)(x21) + 0x30) = 0;
        loc_14b3bb8:
        *(int64_t*)((char*)(x21) + 0x40) = *(int64_t*)((char*)(arg1) + 0x30);
        *(int64_t*)((char*)(x21) + 0x48) = *(int64_t*)((char*)(arg1) + 0x38);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 + 1);
            } while (0 != 0);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x60));
        if (x0 != 0) {
            if ((arg1 + 64) == x0) goto loc_14b3c08;
            *(int64_t*)((char*)(x21) + 0x70) = x0;
            *(int64_t*)((char*)(arg1) + 0x60) = 0;
            goto loc_14b3c1c;
        }
        *(int64_t*)((char*)(x21) + 0x70) = 0;
        loc_14b3c1c:
        *(int64_t*)((char*)(x21) + 0x80) = *(int64_t*)((char*)(arg1) + 0x70);
        *(int64_t*)((char*)(arg0) + 0x20) = x21;
        return x0;
        loc_14b3ba8:
        *(int64_t*)((char*)(x21) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_14b3bb8;
        loc_14b3c08:
        *(int64_t*)((char*)(x21) + 0x70) = (x21 + 80);
        auto vcall_12_1 = x0->vfunc_3((x21 + 80));
        x0 = (int64_t)(vcall_12_1);
        goto loc_14b3c1c;
        // 0x14b3b48..0x14b3c40: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x14be1dc (192 bytes, 48 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14be1dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (*(int64_t*)(arg0) != 0) {
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2598058), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14be27c;
            loc_14be208: // loop header
            ((RtObject*)(&vtable_Json_DefaultValueAllocator))->vfunc_5(*(int64_t*)(arg0));
        }
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2598058), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_14be230: // loop header
            auto vcall_4_1 = ((RtObject*)(&vtable_Json_DefaultValueAllocator))->vfunc_4(arg1, -1);
            *(int64_t*)(arg0) = vcall_4_1;
            return vcall_4_1;
        }
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2598058);
        if (((int32_t)(call_5_1)) == 0) goto loc_14be230;
        __cxa_guard_release@plt(g_data_0x2598058);
        goto loc_14be230;
        loc_14be27c:
        auto call_7_1 = __cxa_guard_acquire@plt(g_data_0x2598058);
        if (((int32_t)(call_7_1)) == 0) goto loc_14be208;
        __cxa_guard_release@plt(g_data_0x2598058);
        goto loc_14be208;
        // 0x14be1dc..0x14be29c: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x14be60c (124 bytes, 31 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14be60c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        auto v0_1 = (((uint32_t)(((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x8))) & 0xfe00)))) & ~0xffULL) | ((uint32_t)(((int32_t)(arg1))) & 0xffULL));
        *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)(v0_1));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(arg1)) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(6)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c4ad7c) + (x8 << 2)) + g_data_0x1c4ad7c)))))) { // jump table @ 0x1c4ad7c
                case 0: case 1: case 2: case 3: {
                    *(int64_t*)(arg0) = 0;
                    break;
                }
                case 4: {
                    *(uint8_t*)(arg0) = 0;
                    break;
                }
                case 5: case 6: {
                    auto call_3_1 = operator_new@plt(24);
                    *(int64_t*)((call_3_1 + 0x8)) = 0;
                    *(int64_t*)((char*)(call_3_1) + 0x10) = 0;
                    *(int64_t*)(call_3_1) = (call_3_1 + 0x8);
                    *(int64_t*)(arg0) = call_3_1;
                    x0 = (int64_t)(call_3_1);
                    break;
                }
                default: break;
            }
        }
        return x0;
        // 0x14be60c..0x14be688: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x14be6f4 (140 bytes, 35 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14be6f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x8))) & 0xfe00))) | 260)));
        x1 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2598058), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_14be72c: // loop header
            auto vcall_1_1 = ((RtObject*)(&vtable_Json_DefaultValueAllocator))->vfunc_4(x1, -1);
            *(int64_t*)(arg0) = vcall_1_1;
            return vcall_1_1;
        }
        local_8 = (int64_t)(x1);
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2598058);
        x1 = (int64_t)(local_8);
        if (((int32_t)(call_2_1)) == 0) goto loc_14be72c;
        __cxa_guard_release@plt(g_data_0x2598058);
        x1 = (int64_t)(local_8);
        goto loc_14be72c;
        // 0x14be6f4..0x14be780: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14be820 (164 bytes, 41 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14be820(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0;
        int64_t local_8 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x8))) & 0xfe00))) | 260)));
        x1 = (int64_t)(arg1);
        if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2598058), __ATOMIC_ACQUIRE))) & 1) != 0) {
            loc_14be858: // loop header
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((int32_t)(((uint64_t)(*(uint8_t*)(x1)) >> 1))) : ((int32_t)(*(int32_t*)((char*)(x1) + 0x8))));
            auto vcall_1_2 = ((RtObject*)(&vtable_Json_DefaultValueAllocator))->vfunc_4((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)), v1_1);
            *(int64_t*)(arg0) = vcall_1_2;
            return vcall_1_2;
        }
        local_8 = (int64_t)(x1);
        auto call_2_1 = __cxa_guard_acquire@plt(g_data_0x2598058);
        x1 = (int64_t)(local_8);
        if (((int32_t)(call_2_1)) == 0) goto loc_14be858;
        __cxa_guard_release@plt(g_data_0x2598058);
        x1 = (int64_t)(local_8);
        goto loc_14be858;
        // 0x14be820..0x14be8c4: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x14be8fc (540 bytes, 135 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14be8fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(uint8_t*)((char*)(arg0) + 0x8) = ((int32_t)(*(uint16_t*)((char*)(arg1) + 0x8)));
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((((int32_t)(*(uint16_t*)((char*)(arg1) + 0x8))) & 255));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(7)) {
            x8 = (int64_t)((1 << (((int32_t)x8) & 31)));
            if ((((int32_t)(x8)) & 47) == 0) goto loc_14be9c0;
            *(int64_t*)(arg0) = *(int64_t*)(arg1);
        }
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) {
            loc_14be954: // loop header
            auto call_4_1 = operator_new_array@plt(32);
            *(int64_t*)(call_4_1) = 3;
            *(int64_t*)((char*)(call_4_1) + 0x10) = 0;
            *(int64_t*)((char*)(call_4_1) + 0x18) = 0;
            *(int64_t*)((call_4_1 + 0x8)) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_4_1 + 0x8);
            x0 = (int64_t)((call_4_1 + 0x8));
            x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if (*(int64_t*)(x8) != 0) {
                auto call_5_1 = sub_14be1dc();
                x0 = (int64_t)(call_5_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            }
            if (*(int64_t*)((char*)(x8) + 0x8) != 0) {
                auto call_7_1 = sub_14be1dc((*(int64_t*)((char*)(arg0) + 0x10) + 8));
                x0 = (int64_t)(call_7_1);
                x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            }
            if (*(int64_t*)((char*)(x8) + 0x10) != 0) {
                return sub_14be1dc((*(int64_t*)((char*)(arg0) + 0x10) + 16));
            }
        }
        loc_14beac4:
        return x0;
        loc_14be9c0:
        if ((((int32_t)x8) & 192) != 0) {
            auto call_11_1 = operator_new@plt(24);
            *(int64_t*)((call_11_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x10) = 0;
            *(int64_t*)(call_11_1) = (call_11_1 + 0x8);
            x0 = (int64_t)(call_11_1);
            x21 = (int64_t)(call_11_1);
            x22 = (int64_t)((call_11_1 + 0x8));
            x23 = (int64_t)((*(int64_t*)(arg1) + 0x8));
            x24 = (int64_t)(*(int64_t*)(*(int64_t*)(arg1)));
            loc_14be9f4: // loop header
            if (x24 != x23) {
                auto call_14_1 = sub_14c1ef4(x21, x22, (x24 + 32), (x24 + 32));
                x0 = (int64_t)(call_14_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_15 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x24 = (int64_t)(prev_x8_15);
                    } while (x24 != 0);
                    goto loc_14be9f4;
                }
                x8 = (int64_t)((x24 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x24 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x24) goto loc_14be9f0;
                do {
                    bool cond_18 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_18 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x24 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_18) + 0x10)));
                } while (cond_18);
                goto loc_14be9f4;
            }
            *(int64_t*)(arg0) = x21;
            if (*(int64_t*)((char*)(arg1) + 0x10) != 0) goto loc_14be954;
            goto loc_14beac4;
        }
        if (*(int64_t*)(arg1) != 0) {
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2598058), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14bead8;
            loc_14bea80: // loop header
            auto vcall_24_1 = ((RtObject*)(&vtable_Json_DefaultValueAllocator))->vfunc_4(*(int64_t*)(arg1), -1);
            *(int64_t*)(arg0) = vcall_24_1;
            *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x8))) | 0x100)));
            x0 = (int64_t)(vcall_24_1);
            if (*(int64_t*)((char*)(arg1) + 0x10) != 0) goto loc_14be954;
            goto loc_14beac4;
        }
        *(int64_t*)(arg0) = 0;
        if (*(int64_t*)((char*)(arg1) + 0x10) != 0) goto loc_14be954;
        goto loc_14beac4;
        loc_14be9f0: // loop header
        x24 = (int64_t)(x9);
        goto loc_14be9f4;
        loc_14bead8:
        auto call_28_1 = __cxa_guard_acquire@plt(g_data_0x2598058);
        if (((int32_t)(call_28_1)) == 0) goto loc_14bea80;
        __cxa_guard_release@plt(g_data_0x2598058);
        goto loc_14bea80;
        // 0x14be8fc..0x14beb18: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 31 basic blocks (1 unwind)
    }

    // helper @ 0x14beb18 (348 bytes, 87 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14beb18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(uint16_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x8))) & 255));
        x19 = (int64_t)(arg0);
        if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)(*(uint16_t*)((char*)(x0) + 0x8))) & 255))) - 6)))) < (uint64_t)(2)) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x20 == 0) goto loc_14beba0;
            sub_14c1e40(x20, *(int64_t*)((char*)(x20) + 0x8));
            auto call_2_2 = operator_delete@plt(x20);
            x0 = (int64_t)(call_2_2);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if (x22 != 0) goto loc_14beba8;
            goto loc_14bebcc;
        }
        if (((int32_t)x9) == 4) {
            if ((((int32_t)x8) & (1ULL << 8)) != 0) {
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2598058), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14bec4c;
                loc_14beb88: // loop header
                auto vcall_7_1 = ((RtObject*)(&vtable_Json_DefaultValueAllocator))->vfunc_5(*(int64_t*)(arg0));
                x0 = (int64_t)(vcall_7_1);
            }
        }
        loc_14beba0:
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (x22 != 0) {
            loc_14beba8:
            x8 = (int64_t)(*(int64_t*)((x22 - 0x8)));
            x19 = (int64_t)((x22 - 0x8));
            if (x8 == 0) goto loc_14bec34;
            x20 = (int64_t)(g_data_0x2598058);
            x21 = (int64_t)(&vtable_Json_DefaultValueAllocator);
            x23 = (int64_t)((x8 << 3));
            goto loc_14bec04;
        }
        loc_14bebcc:
        return x0;
        loc_14bebe0: // loop header
        local_8 = (int64_t)(x8);
        auto call_12_1 = __cxa_guard_acquire@plt(x20);
        x8 = (int64_t)(local_8);
        if (((int32_t)(call_12_1)) != 0) {
            __cxa_guard_release@plt(x20);
            x8 = (int64_t)(local_8);
        }
        loc_14bec18:
        x21->vfunc_5(*(int64_t*)((char*)(x8) - 0x8));
        loc_14bec2c:
        x23 = (int64_t)((x23 - 8));
        if (x23 != 0) goto loc_14bec04;
        loc_14bec34:
        return operator_delete_array@plt(x19);
        loc_14bec04: // loop header
        x8 = (int64_t)((x22 + x23));
        if (*(int64_t*)((char*)(x8) - 0x8) != 0) {
            if ((((int32_t)(__atomic_load_n((uint8_t*)(x20), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14bebe0;
            goto loc_14bec18;
        }
        goto loc_14bec2c;
        loc_14bec4c:
        auto call_19_1 = __cxa_guard_acquire@plt(g_data_0x2598058);
        if (((int32_t)(call_19_1)) == 0) goto loc_14beb88;
        __cxa_guard_release@plt(g_data_0x2598058);
        goto loc_14beb88;
        // 0x14beb18..0x14bec74: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 22 basic blocks (1 unwind)
    }

    // helper @ 0x14bec74 (152 bytes, 38 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14bec74(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_8 = 0;
        sub_14be8fc(sp);
        *(int64_t*)(arg0) = local_0;
        local_0 = (int64_t)(*(int64_t*)(arg0));
        auto v0_2 = (((uint32_t)(((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x8))) & 0xfe00)))) & ~0xffULL) | ((uint32_t)(((int32_t)(local_8))) & 0xffULL));
        auto v0_3 = (((uint32_t)(((int32_t)((((int32_t)(local_8)) & 0xfe00)))) & ~0xffULL) | ((uint32_t)(((int32_t)(*(uint16_t*)((char*)(arg0) + 0x8)))) & 0xffULL));
        *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(v0_2)) | ((int32_t)((((int32_t)(local_8)) & 0x100))))));
        local_8 = (int64_t)(((int32_t)((((int32_t)(v0_3)) | ((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x8))) & 0x100)))))));
        sub_14beb18(sp);
        return arg0;
        // 0x14bec74..0x14bed0c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x14bfd20 (24 bytes, 6 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14bfd20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14bfd38(arg0, arg1, 0);
        return call_0_1;
        // 0x14bfd20..0x14bfd38: 6 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14bfd38 (988 bytes, 247 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14bfd38(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x8))) == 0) {
            auto call_1_1 = operator_new@plt(24);
            *(int64_t*)((call_1_1 + 0x8)) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = 0;
            *(int64_t*)(call_1_1) = (call_1_1 + 0x8);
            local_40 = (int64_t)(call_1_1);
            sub_14be8fc(&local_18, &local_40);
            *(int64_t*)(arg0) = local_18;
            auto v1_3 = (((uint32_t)(((int32_t)((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x8))) & 0xfe00)))) & ~0xffULL) | ((uint32_t)(((int32_t)(local_20))) & 0xffULL));
            auto v1_4 = (((uint32_t)(((int32_t)(local_20))) & ~0x1ffULL) | ((uint32_t)(((int32_t)(*(uint16_t*)((char*)(arg0) + 0x8)))) & 0x1ffULL));
            local_18 = (int64_t)(*(int64_t*)(arg0));
            *(uint16_t*)((char*)(arg0) + 0x8) = ((int32_t)((((int32_t)(v1_3)) | ((int32_t)((((int32_t)(local_20)) & 0x100))))));
            local_20 = (int64_t)(((int32_t)(v1_4)));
            sub_14beb18(&local_18);
            sub_14beb18(&local_40);
        }
        x24 = (int64_t)((((((int32_t)x22) & 1) != 0) ? 0 : 2));
        x25 = (int64_t)((*(int64_t*)(arg0) + 0x8));
        x26 = (int64_t)(*(int64_t*)((*(int64_t*)(arg0) + 0x8)));
        if (*(int64_t*)(x25) != 0) {
            x21 = (int64_t)(x25);
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x26) + 0x20));
                if (x0 != 0) {
                    auto call_5_1 = strcmp@plt(x0, arg1);
                    x8 = (int64_t)(((uint32_t)(((int32_t)(call_5_1))) >> 31));
                } else {
                    x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x26) + 0x28))) < ((int32_t)x24)));
                }
                x21 = (int64_t)(((((int32_t)x8) != 0) ? x21 : x26));
                x26 = (int64_t)(*(int64_t*)(((((int32_t)x8) != 0) ? (x26 + 8) : x26)));
            } while (x26 != 0);
            if (x21 != x25) {
                x0 = (int64_t)(*(int64_t*)((x21 + 0x20)));
                x25 = (int64_t)((x21 + 0x20));
                if (x0 == 0) goto loc_14bffd0;
                auto call_10_1 = strcmp@plt(x0, arg1);
                if (((int32_t)(call_10_1)) == 0) goto loc_14bffa0;
            }
            loc_14bfe64: // loop header
            if ((((int32_t)x22) & 1) == 0) goto loc_14bfe7c;
            loc_14bfe68: // loop header
            x0 = (int64_t)(arg1);
            x8 = 0;
            goto loc_14bfeb4;
        }
        x21 = (int64_t)(x25);
        if ((((int32_t)x22) & 1) != 0) goto loc_14bfe68;
        loc_14bfe7c:
        if (arg1 != 0) {
            if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2598058), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14c0000;
            loc_14bfe90: // loop header
            auto vcall_16_1 = ((RtObject*)(&vtable_Json_DefaultValueAllocator))->vfunc_2(arg1);
            x0 = (int64_t)(vcall_16_1);
            goto loc_14bfeb0;
        }
        x0 = 0;
        loc_14bfeb0:
        x8 = 2;
        loc_14bfeb4:
        local_18 = (int64_t)(x0);
        local_20 = (int64_t)(((int32_t)(((uint32_t)(((int32_t)x8)) >> (((int32_t)((arg1 != 0))) & 31)))));
        sub_14be8fc(((char*)(&local_18) + 16), g_data_0x2598040);
        auto call_19_2 = sub_14c1fb0(*(int64_t*)(arg0), x21, &local_10, &local_8, &local_18);
        x19 = (int64_t)(*(int64_t*)(arg0));
        x20 = (int64_t)(((char*)(&local_18) + 16));
        x21 = (int64_t)(call_19_2);
        x22 = (int64_t)(*(int64_t*)(call_19_2));
        if (*(int64_t*)(x21) == 0) {
            sub_14c22bc(x19, &local_18, /* sret_x8= */ &local_40);
            *(int64_t*)(local_40) = 0;
            *(int64_t*)((char*)(local_40) + 0x8) = 0;
            *(int64_t*)((char*)(local_40) + 0x10) = local_10;
            *(int64_t*)(x21) = local_40;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x19)));
            if (x8 != 0) {
                *(int64_t*)(x19) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(x19) + 0x8));
            *(int64_t*)((char*)(x19) + 0x10) = (*(int64_t*)((char*)(x19) + 0x10) + 1);
        }
        sub_14beb18(x20);
        if (local_18 != 0) {
            if (((int32_t)(local_20)) == 1) {
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2598058), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14bffe0;
                loc_14bff84: // loop header
                ((RtObject*)(&vtable_Json_DefaultValueAllocator))->vfunc_3(local_18);
            }
        }
        x25 = (int64_t)((x22 + 32));
        loc_14bffa0: // loop header
        return (x25 + 16);
        loc_14bffd0:
        if (((int32_t)(*(int32_t*)((char*)(x21) + 0x28))) != ((int32_t)x24)) goto loc_14bfe64;
        goto loc_14bffa0;
        loc_14bffe0:
        auto call_32_1 = __cxa_guard_acquire@plt(g_data_0x2598058);
        if (((int32_t)(call_32_1)) == 0) goto loc_14bff84;
        __cxa_guard_release@plt(g_data_0x2598058);
        goto loc_14bff84;
        loc_14c0000:
        auto call_34_1 = __cxa_guard_acquire@plt(g_data_0x2598058);
        if (((int32_t)(call_34_1)) == 0) goto loc_14bfe90;
        __cxa_guard_release@plt(g_data_0x2598058);
        goto loc_14bfe90;
        // 0x14bfd38..0x14c0114: 247 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 49 basic blocks (3 unwind)
    }

    // helper @ 0x14c0300 (40 bytes, 10 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c0300(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = sub_14bfd38(arg0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), 0);
        return call_0_1;
        // 0x14c0300..0x14c0328: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x14c1e40 (180 bytes, 45 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c1e40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (arg1 != 0) {
            sub_14c1e40(arg0, *(int64_t*)(arg1));
            sub_14c1e40(arg0, *(int64_t*)((char*)(arg1) + 0x8));
            sub_14beb18((arg1 + 48));
            if (*(int64_t*)((char*)(arg1) + 0x20) != 0) {
                if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) == 1) {
                    if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2598058), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14c1ed0;
                    loc_14c1e9c: // loop header
                    ((RtObject*)(&vtable_Json_DefaultValueAllocator))->vfunc_3(*(int64_t*)((char*)(arg1) + 0x20));
                }
            }
            return operator_delete@plt(arg1);
        }
        return x0;
        loc_14c1ed0:
        auto call_7_1 = __cxa_guard_acquire@plt(g_data_0x2598058);
        if (((int32_t)(call_7_1)) == 0) goto loc_14c1e9c;
        __cxa_guard_release@plt(g_data_0x2598058);
        goto loc_14c1e9c;
        // 0x14c1e40..0x14c1ef4: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x14c1ef4 (188 bytes, 47 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c1ef4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_8 = 0;
        auto call_0_1 = sub_14c1fb0(arg0, arg1, &local_8, sp, arg2);
        x0 = (int64_t)(*(int64_t*)(call_0_1));
        x21 = (int64_t)(call_0_1);
        if (x0 == 0) {
            sub_14c22bc(arg0, arg3, /* sret_x8= */ &local_10);
            *(int64_t*)(local_10) = 0;
            *(int64_t*)((char*)(local_10) + 0x8) = 0;
            *(int64_t*)((char*)(local_10) + 0x10) = local_8;
            *(int64_t*)(x21) = local_10;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
            x0 = (int64_t)(local_10);
        }
        return x0;
        // 0x14c1ef4..0x14c1fb0: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x14c1fb0 (780 bytes, 195 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c1fb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0, x26 = 0;
        x21 = (int64_t)(arg3);
        x23 = (int64_t)(arg1);
        x26 = (int64_t)((arg0 + 8));
        if (x26 != x23) {
            x22 = (int64_t)(*(int64_t*)(arg4));
            if (x22 != 0) {
                auto call_2_1 = strcmp@plt(x22, *(int64_t*)((char*)(arg1) + 0x20));
                x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
                if ((((int32_t)(call_2_1)) & (1ULL << 31)) != 0) goto loc_14c2044;
                if (x25 == 0) goto loc_14c2170;
                loc_14c2008: // loop header
                auto call_4_1 = strcmp@plt(x25, x22);
                if ((((int32_t)(call_4_1)) & (1ULL << 31)) == 0) goto loc_14c2180;
                loc_14c2018: // loop header
                x8 = (int64_t)(*(int64_t*)((arg1 + 0x8)));
                x21 = (int64_t)((arg1 + 0x8));
                if (x8 == 0) goto loc_14c218c;
                do {
                    int64_t prev_x8_6 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x25 = (int64_t)(prev_x8_6);
                } while (x25 != 0);
                goto loc_14c21b8;
            }
            if (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) >= ((int32_t)(*(int32_t*)((char*)(arg1) + 0x28)))) goto loc_14c2168;
        }
        loc_14c2044:
        x21 = (int64_t)(*(int64_t*)(arg1));
        x22 = (int64_t)(arg1);
        if (*(int64_t*)(arg0) != x22) {
            if (x21 != 0) {
                x8 = (int64_t)(x21);
                do {
                    int64_t prev_x8_12 = x8;
                    x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                    x22 = (int64_t)(prev_x8_12);
                } while (x22 != 0);
                goto loc_14c2088;
            }
            x8 = (int64_t)(arg1);
            do {
                bool cond_15 = (*(int64_t*)(*(int64_t*)((char*)(x8) + 0x10)) == x8);
                int64_t prev_x8_15 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x22 = (int64_t)(*(int64_t*)((char*)(prev_x8_15) + 0x10));
            } while (cond_15);
            loc_14c2088:
            x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
            if (x0 == 0) goto loc_14c20b8;
            auto call_17_1 = strcmp@plt(x0, *(int64_t*)(arg4));
            if ((((int32_t)(call_17_1)) & (1ULL << 31)) == 0) goto loc_14c20c8;
        }
        do {
            if (x21 != 0) {
                *(int64_t*)(arg2) = x22;
                x21 = (int64_t)((x22 + 8));
            } else {
                *(int64_t*)(arg2) = arg1;
                x21 = (int64_t)(arg1);
            }
            loc_14c22a0:
            return x21;
            loc_14c20b8:
        } while (((int32_t)(*(int32_t*)((char*)(x22) + 0x28))) < ((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))));
        loc_14c20c8:
        x25 = (int64_t)(*(int64_t*)(x26));
        if (x25 != 0) {
            x21 = (int64_t)((arg0 + 8));
            x22 = (int64_t)(*(int64_t*)(arg4));
            if (x22 == 0) {
            } else {
                loc_14c20e8: // loop header
                auto call_26_1 = strcmp@plt(x22, *(int64_t*)((char*)(x25) + 0x20));
                x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                if ((((int32_t)(call_26_1)) & (1ULL << 31)) != 0) goto loc_14c2124;
                if (x23 == 0) goto loc_14c2144;
                loc_14c2100: // loop header
                auto call_28_1 = strcmp@plt(x23, x22);
                if ((((int32_t)(call_28_1)) & (1ULL << 31)) != 0) goto loc_14c2154;
                goto loc_14c2160;
            }
            loc_14c2114: // loop header
            if (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) < ((int32_t)(*(int32_t*)((char*)(x25) + 0x28)))) {
                loc_14c2124:
                x8 = (int64_t)(*(int64_t*)(x25));
                if (x8 == 0) goto loc_14c21dc;
                x21 = (int64_t)(x25);
                x25 = (int64_t)(x8);
                if (x22 != 0) goto loc_14c20e8;
                goto loc_14c2114;
            }
            x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
            if (x23 != 0) goto loc_14c2100;
            loc_14c2144:
            if (((int32_t)(*(int32_t*)((char*)(x25) + 0x28))) < ((int32_t)(*(int32_t*)((char*)(arg4) + 0x8)))) {
                loc_14c2154:
                x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
                x21 = (int64_t)((x25 + 0x8));
                if (x8 != 0) goto loc_14c20e0;
            }
            loc_14c2160: // loop header
            *(int64_t*)(arg2) = x25;
            goto loc_14c22a0;
        }
        loc_14c2298:
        *(int64_t*)(arg2) = x26;
        x21 = (int64_t)(x26);
        goto loc_14c22a0;
        loc_14c20e0: // loop header
        x25 = (int64_t)(x8);
        if (x22 == 0) goto loc_14c2114;
        goto loc_14c20e8;
        loc_14c2168:
        x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x25 != 0) goto loc_14c2008;
        loc_14c2170:
        if (((int32_t)(*(int32_t*)((char*)(arg1) + 0x28))) < ((int32_t)(*(int32_t*)((char*)(arg4) + 0x8)))) goto loc_14c2018;
        loc_14c2180:
        *(int64_t*)(arg2) = arg1;
        *(int64_t*)(arg3) = arg1;
        goto loc_14c22a0;
        loc_14c218c:
        x8 = (int64_t)((arg1 + 0x10));
        x25 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
        if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
            do {
                bool cond_42 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_42 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_42) + 0x10)));
            } while (cond_42);
        }
        loc_14c21b8:
        if (x25 != x26) {
            if (x22 == 0) goto loc_14c21f0;
            auto call_45_1 = strcmp@plt(x22, *(int64_t*)((char*)(x25) + 0x20));
            if ((((int32_t)(call_45_1)) & (1ULL << 31)) == 0) goto loc_14c2200;
        }
        do {
            if (*(int64_t*)((char*)(arg1) + 0x8) != 0) {
                loc_14c21dc: // loop header
                *(int64_t*)(arg2) = x25;
                x21 = (int64_t)(x25);
            } else {
                *(int64_t*)(arg2) = arg1;
            }
            goto loc_14c22a0;
            loc_14c21f0:
        } while (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) < ((int32_t)(*(int32_t*)((char*)(x25) + 0x28))));
        loc_14c2200:
        x25 = (int64_t)(*(int64_t*)(x26));
        if (x25 != 0) {
            x21 = (int64_t)((arg0 + 8));
            if (x22 == 0) {
            } else {
                loc_14c2250:
                auto call_59_1 = strcmp@plt(x22, *(int64_t*)((char*)(x25) + 0x20));
                x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                if ((((int32_t)(call_59_1)) & (1ULL << 31)) != 0) goto loc_14c228c;
                if (x23 == 0) goto loc_14c222c;
                loc_14c2268:
                auto call_61_1 = strcmp@plt(x23, x22);
                if ((((int32_t)(call_61_1)) & (1ULL << 31)) != 0) goto loc_14c223c;
                goto loc_14c2160;
            }
            loc_14c227c:
            if (((int32_t)(*(int32_t*)((char*)(arg4) + 0x8))) >= ((int32_t)(*(int32_t*)((char*)(x25) + 0x28)))) goto loc_14c2224;
            loc_14c228c:
            x8 = (int64_t)(*(int64_t*)(x25));
            if (x8 != 0) goto loc_14c2214;
            goto loc_14c21dc;
        }
        goto loc_14c2298;
        loc_14c2214: // loop header
        x21 = (int64_t)(x25);
        x25 = (int64_t)(x8);
        if (x22 == 0) {
            goto loc_14c227c;
        }
        goto loc_14c2250;
        loc_14c2224: // loop header
        x23 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
        if (x23 == 0) {
            loc_14c222c: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x25) + 0x28))) >= ((int32_t)(*(int32_t*)((char*)(arg4) + 0x8)))) goto loc_14c2160;
            loc_14c223c: // loop header
            x8 = (int64_t)(*(int64_t*)((x25 + 0x8)));
            x21 = (int64_t)((x25 + 0x8));
            if (x8 == 0) goto loc_14c2160;
            x25 = (int64_t)(x8);
            if (x22 == 0) goto loc_14c227c;
            goto loc_14c2250;
        }
        goto loc_14c2268;
        // 0x14c1fb0..0x14c22bc: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 68 basic blocks (0 unwind)
    }

    // helper @ 0x14c22bc (444 bytes, 111 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c22bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        auto call_0_1 = operator_new@plt(72);
        *(int64_t*)(sret_x8) = call_0_1;
        *(int64_t*)((char*)(sret_x8) + 0x8) = (arg0 + 8);
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        x0 = (int64_t)(*(int64_t*)(arg1));
        x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
        x20 = (int64_t)(call_0_1);
        x21 = (int64_t)(arg1);
        if (((int32_t)(x8)) != 0) {
            if (x0 != 0) {
                if ((((int32_t)(__atomic_load_n((uint8_t*)(g_data_0x2598058), __ATOMIC_ACQUIRE))) & 1) == 0) goto loc_14c2368;
                loc_14c230c: // loop header
                auto vcall_3_1 = ((RtObject*)(&vtable_Json_DefaultValueAllocator))->vfunc_2(*(int64_t*)(arg1));
                x0 = (int64_t)(vcall_3_1);
                x8 = (int64_t)(*(int32_t*)((char*)(arg1) + 0x8));
            }
        }
        *(int64_t*)((char*)(x20) + 0x20) = x0;
        *(int32_t*)((char*)(x20) + 0x28) = ((int32_t)(((*(int64_t*)(arg1) == 0) ? ((int32_t)x8) : ((int32_t)((((int32_t)x8) != 0))))));
        auto call_4_1 = sub_14be8fc((x20 + 48), (arg1 + 0x10));
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 1;
        return call_4_1;
        loc_14c2368:
        auto call_5_1 = __cxa_guard_acquire@plt(g_data_0x2598058);
        if (((int32_t)(call_5_1)) == 0) goto loc_14c230c;
        __cxa_guard_release@plt(g_data_0x2598058);
        goto loc_14c230c;
        // 0x14c22bc..0x14c2478: 111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (2 unwind)
    }

    // helper @ 0x14c35e4 (28 bytes, 7 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_14b8b78-14f38d0.asm | functions_cpp/libPVZ2_14b8b78-14f38d0.cpp
    static auto sub_14c35e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(uint8_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)(arg0) = &vtable_Json_FastWriter;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        return;
        // 0x14c35e4..0x14c3600: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (19 slots of 0x24db838) ---
    //   [0] 0x14aefe8  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [1] 0x14af250  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent; deleting destructor (calls operator delete)
    //   [2] 0x14af904  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [3] 0x14afed4  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [4] 0x14afee8  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [5] 0x14aff1c  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [6] 0x14b04f8  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [7] 0x14b0738  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [8] 0x14b0740  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [9] 0x14b0980  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [10] 0x14b0bc0  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [11] 0x14b0c38  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [12] 0x14b0c80  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [13] 0x14b0c88  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [14] 0x14b0d38  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [15] 0x14b0de8  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [16] 0x14b0e20  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [17] 0x14b1114  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
    //   [18] 0x14b12d8  own implementation (rendered above); introduced by PopCap::ServicePlatform::MarketingComponent
};
