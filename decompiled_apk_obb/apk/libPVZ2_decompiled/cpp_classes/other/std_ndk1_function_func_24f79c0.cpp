// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl28requestPersonaForDisplayNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEbNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorINS4_21NimbleCppNexusPersonaENS9_ISJ_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_12NS9_IST_EEFvRNSN_19NimbleCppHttpClientEEEE | VTable: 0x24f7978 (9 virtual slots) | type_info 0x24f79c0
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestPersonaForDisplayName(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, bool, std::__ndk1::function<void (EA::Nimble::Nexus::NimbleCppNexusService&, std::__ndk1::shared_ptr<std::__ndk1::vector<EA::Nimble::Nexus::NimbleCppNexusPersona, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusPersona> > >, EA::Nimble::Base::NimbleCppError const&)>)::$_12, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestPersonaForDisplayName(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, bool, std::__ndk1::function<void (EA::Nimble::Nexus::NimbleCppNexusService&, std::__ndk1::shared_ptr<std::__ndk1::vector<EA::Nimble::Nexus::NimbleCppNexusPersona, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusPersona> > >, EA::Nimble::Base::NimbleCppError const&)>)::$_12>, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl28requestPersonaForDisplayNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEbNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorINS4_21NimbleCppNexusPersonaENS9_ISJ_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_12NS9_IST_EEFvRNSN_19NimbleCppHttpClientEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForDisplayName_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_bool_std_ndk1_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_ndk1_shared_ptr_std_ndk1_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_12_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForDisplayName_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_bool_std_ndk1_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_ndk1_shared_ptr_std_ndk1_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_12_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x193f7b0 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForDisplayName_std_string_const_bool_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_12_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForDisplayName_std_string_const_bool_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_12_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x193f7b0..0x193f7f0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x193f7f0 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForDisplayName_std_string_const_bool_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_12_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForDisplayName_std_string_const_bool_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_12_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_193f838;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_193f834;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_193f834:
        ((auto(*)(...))(x8))(x0);
        loc_193f838:
        return operator_delete@plt(this);
        // 0x193f7f0..0x193f848: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x193f848 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForDisplayName_std_string_const_bool_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_12_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForDisplayName_std_string_const_bool_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_12_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_193f8a8;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_193f8bc;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_193f8bc:
        return x19;
        loc_193f8a8:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_193f8bc;
        // 0x193f848..0x193f8e0: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x193f8e0 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForDisplayName_std_string_const_bool_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_12_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForDisplayName_std_string_const_bool_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_std_shared_ptr_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_EA_Nimble_Base_NimbleCppError_const_12_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_193f940;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_193f934;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_193f934:
        return x0;
        loc_193f940:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x193f8e0..0x193f960: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x193f960 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x193f960..0x193f994: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x193f994 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_193f9d0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_193f9cc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_193f9cc:
        ((auto(*)(...))(x8))(x0);
        loc_193f9d0:
        return operator_delete@plt(this);
        // 0x193f994..0x193f9e0: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x193f9e0 (1348 bytes, 337 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(48);
        auto v0_2 = &vtable_std_shared_ptr_emplace_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona_std_allocator_std_vector_EA_Nimble_Nexus_NimbleCppNexusPersona;
        *(int64_t*)((call_0_1 + 0x8)) = 0;
        *(int64_t*)((call_0_1 + 0x18)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_50);
        auto vcall_0_4 = arg1->vfunc_3();
        auto call_0_5 = EA_Nimble_Base_NimbleCppError@plt((vcall_0_4 + 88));
        x19 = (int64_t)(call_0_1);
        x20 = (int64_t)(this->ptr_10);
        x21 = (int64_t)(this);
        x22 = (int64_t)((call_0_1 + 0x18));
        x23 = (int64_t)(vcall_0_4);
        x27 = (int64_t)(__tp_idr_el0());
        x28 = (int64_t)((call_0_1 + 0x8));
        if (((call_0_5) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x68));
            x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x60));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_3_1 + 1);
                } while (0 != 0);
            }
            local_58 = (int64_t)(x9);
            local_60 = (int64_t)(x8);
            if (x23 == 0) goto loc_193fcd4;
            x8 = (int64_t)((x23 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_193fcd4;
            x23->vfunc_2();
            std_shared_weak_count_release_weak@plt(x23);
            goto loc_193fcd4;
        }
        local_38 = 0;
        local_48 = 0;
        x24 = (int64_t)(*(int64_t*)((char*)(x23) + 0x50));
        x25 = (int64_t)(*(int64_t*)((char*)(x23) + 0x48));
        if ((uint64_t)(x24) < (uint64_t)(-16)) {
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((((int32_t)x24) << 1))));
                x26 = (int64_t)((&local_38 | 1));
                if (x24 != 0) goto loc_193fb40;
                goto loc_193fb50;
            }
            auto call_13_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x24 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(this);
            x22 = (int64_t)(this);
            x26 = (int64_t)(call_13_1);
            loc_193fb40:
            memcpy@plt(x26, x25, x24);
            loc_193fb50:
            *(uint8_t*)((char*)(x26) + x24) = 0;
            if (*(int64_t*)((char*)(x23) + 0x18) == 200) {
                sub_1902500(x20, &local_38, x22);
            } else {
                local_18 = 0;
                local_8 = 0;
                auto call_17_1 = strlen@plt(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
                x0 = (int64_t)(call_17_1);
                x24 = (int64_t)(((((local_38) & 1) == 0) ? (&local_38 | 1) : local_48));
                if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_193fe18;
                x23 = (int64_t)(x0);
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_8 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                    x25 = (int64_t)((&local_8 | 1));
                    if (x23 != 0) goto loc_193fbe8;
                    goto loc_193fbf8;
                }
                auto call_21_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_8 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x25 = (int64_t)(call_21_1);
                loc_193fbe8:
                memcpy@plt(x25, x24, x23);
                loc_193fbf8:
                *(uint8_t*)((char*)(x25) + x23) = 0;
                EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_20, 0, g_data_0x26102f0, 102, &local_8);
                x8 = (int64_t)(local_30);
                x9 = (int64_t)(local_28);
                if (x8 != 0) {
                    x10 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_25_1 = *(volatile uint64_t*)(x10);
                        *(volatile uint64_t*)(x10) = (excl_25_1 + 1);
                    } while (0 != 0);
                }
                local_58 = (int64_t)(x9);
                local_60 = (int64_t)(x8);
                if (x23 != 0) {
                    x8 = (int64_t)((x23 + 8));
                    do {
                        uint64_t excl_28_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_28_1 - 1);
                        x9 = (int64_t)(excl_28_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x23->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x23);
                    }
                }
                local_20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                if (x23 != 0) {
                    x8 = (int64_t)((x23 + 8));
                    do {
                        uint64_t excl_33_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_33_1 - 1);
                        x9 = (int64_t)(excl_33_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x23->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x23);
                    }
                }
                if (((local_8) & 1) != 0) {
                    operator_delete@plt(local_18);
                }
            }
            if (((local_38) & 1) != 0) {
                operator_delete@plt(local_48);
            }
            loc_193fcd4:
            do {
                uint64_t excl_41_1 = *(volatile uint64_t*)(x28);
                *(volatile uint64_t*)(x28) = (excl_41_1 + 1);
            } while (0 != 0);
            x0 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
            if (x0 != 0) {
                auto vcall_43_1 = x0->vfunc_6((x20 + 8), &local_38, &local_50);
                x0 = (int64_t)(vcall_43_1);
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
                        x9 = (int64_t)(excl_45_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x20->vfunc_2();
                        auto call_47_2 = std_shared_weak_count_release_weak@plt(x20);
                        x0 = (int64_t)(call_47_2);
                    }
                }
                local_50 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                        x9 = (int64_t)(excl_50_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x20->vfunc_2();
                        auto call_52_2 = std_shared_weak_count_release_weak@plt(x20);
                        x0 = (int64_t)(call_52_2);
                    }
                }
                loc_193fd84: // loop header
                uint64_t excl_53_1 = *(volatile uint64_t*)(x28);
                *(volatile uint64_t*)(x28) = (excl_53_1 - 1);
                x8 = (int64_t)(excl_53_1);
                if (0 != 0) goto loc_193fd84;
                if (x8 == 0) {
                    x19->vfunc_2();
                    auto call_55_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_55_2);
                }
                return x0;
            }
            auto call_58_1 = __cxa_allocate_exception@plt(8);
            *(int64_t*)(call_58_1) = (vtable_for_std_bad_function_call + 16);
            __cxa_throw@plt(call_58_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        }
        throw_length_error_0x5ac64c(&local_38);
        loc_193fe18:
        throw_length_error_0x5ac64c(&local_8);
        // 0x193f9e0..0x193ff24: 337 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 85 basic blocks (5 unwind)
    }

    // vtable[7] @ 0x193ff24 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl28requestPersonaForDisplayNameERKNSt6__ndk112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEbNS3_8functionIFvRNS1_21NimbleCppNexusServiceENS3_10shared_ptrINS3_6vectorINS1_21NimbleCppNexusPersonaENS7_ISH_EEEEEERKNS0_4Base14NimbleCppErrorEEEEE4$_12"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl28requestPersonaForDisplayNameERKNSt6__ndk112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEbNS3_8functionIFvRNS1_21NimbleCppNexusServiceENS3_10shared_ptrINS3_6vectorINS1_21NimbleCppNexusPersonaENS7_ISH_EEEEEERKNS0_4Base14NimbleCppErrorEEEEE4$_12") ? (this + 16) : 0);
        return v0_1;
        // 0x193ff24..0x193ff40: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x193ff40 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x193ff40..0x193ff4c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18f5978 (436 bytes, 109 instructions, role=helper_d2, classCallers=11)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f5978(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(__int128*)((arg0 + 0xb0)) = 0.0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0xa0) = 0;
        *(__int128*)((char*)(arg0) + 0x80) = 0.0;
        *(__int128*)((char*)(arg0) + 0x90) = 0.0;
        *(__int128*)((char*)(arg0) + 0x60) = 0.0;
        *(__int128*)((char*)(arg0) + 0x70) = 0.0;
        *(__int128*)((char*)(arg0) + 0x40) = 0.0;
        *(__int128*)((char*)(arg0) + 0x50) = 0.0;
        *(__int128*)((char*)(arg0) + 0x20) = 0.0;
        *(__int128*)((char*)(arg0) + 0x30) = 0.0;
        *(__int128*)(arg0) = 0.0;
        *(__int128*)((char*)(arg0) + 0x10) = 0.0;
        *(__int128*)((char*)(arg0) + 0x100) = 0.0;
        *(__int128*)((char*)(arg0) + 0x110) = 0.0;
        *(__int128*)((char*)(arg0) + 0xe0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xf0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xc0) = 0.0;
        *(__int128*)((char*)(arg0) + 0xd0) = 0.0;
        EA_Nimble_Json_Value_Value_ctor@plt((arg0 + 296), 0);
        auto call_0_2 = EA_Nimble_Json_Value_Value_ctor@plt((arg0 + 320), 0);
        return call_0_2;
        // 0x18f5978..0x18f5b2c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 28 basic blocks (2 unwind)
    }

    // helper @ 0x18f5b2c (332 bytes, 83 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f5b2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        EA_Nimble_Json_Value_Value_dtor@plt((arg0 + 320));
        auto call_0_2 = EA_Nimble_Json_Value_Value_dtor@plt((arg0 + 296));
        x0 = (int64_t)(call_0_2);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x110))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) & 1) != 0) goto loc_18f5bc8;
            loc_18f5b5c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) & 1) != 0) goto loc_18f5bd8;
            loc_18f5b64: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) != 0) goto loc_18f5be8;
            loc_18f5b6c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) != 0) goto loc_18f5bf8;
            loc_18f5b74: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) != 0) goto loc_18f5c08;
            loc_18f5b7c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) goto loc_18f5c18;
            loc_18f5b84: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) != 0) goto loc_18f5c28;
            loc_18f5b8c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) != 0) goto loc_18f5c38;
            loc_18f5b94: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) != 0) goto loc_18f5c48;
            loc_18f5b9c: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) != 0) goto loc_18f5c58;
            loc_18f5ba4: // loop header
            if ((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) goto loc_18f5c68;
            loc_18f5bac: // loop header
            return x0;
        }
        auto call_13_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x120));
        x0 = (int64_t)(call_13_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xf8))) & 1) == 0) goto loc_18f5b5c;
        loc_18f5bc8:
        auto call_14_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x108));
        x0 = (int64_t)(call_14_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xe0))) & 1) == 0) goto loc_18f5b64;
        loc_18f5bd8:
        auto call_15_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xf0));
        x0 = (int64_t)(call_15_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc8))) & 1) == 0) goto loc_18f5b6c;
        loc_18f5be8:
        auto call_16_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xd8));
        x0 = (int64_t)(call_16_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb0))) & 1) == 0) goto loc_18f5b74;
        loc_18f5bf8:
        auto call_17_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xc0));
        x0 = (int64_t)(call_17_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x90))) & 1) == 0) goto loc_18f5b7c;
        loc_18f5c08:
        auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0xa0));
        x0 = (int64_t)(call_18_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) goto loc_18f5b84;
        loc_18f5c18:
        auto call_19_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x88));
        x0 = (int64_t)(call_19_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x60))) & 1) == 0) goto loc_18f5b8c;
        loc_18f5c28:
        auto call_20_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x70));
        x0 = (int64_t)(call_20_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x48))) & 1) == 0) goto loc_18f5b94;
        loc_18f5c38:
        auto call_21_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x58));
        x0 = (int64_t)(call_21_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x30))) & 1) == 0) goto loc_18f5b9c;
        loc_18f5c48:
        auto call_22_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x40));
        x0 = (int64_t)(call_22_1);
        if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1) == 0) goto loc_18f5ba4;
        loc_18f5c58:
        auto call_23_1 = operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x28));
        x0 = (int64_t)(call_23_1);
        if ((((int32_t)(*(uint8_t*)(arg0))) & 1) == 0) goto loc_18f5bac;
        loc_18f5c68:
        return operator_delete@plt(*(int64_t*)((char*)(arg0) + 0x10));
        // 0x18f5b2c..0x18f5c78: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x190192c (1800 bytes, 450 instructions, role=helper_d2, classCallers=10)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190192c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = EA_Nimble_Json_Value_type@plt(arg1);
        if (((int32_t)(call_0_1)) == 7) {
            auto call_1_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "personaId");
            if (((call_1_1) & 1) == 0) goto loc_19019a8;
            EA_Nimble_Json_Value_operator@plt(arg1, "anonymousId");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_19019e8;
            *(uint16_t*)(arg2) = 0;
            goto loc_1901a08;
        }
        x0 = 0;
        loc_190200c:
        return x0;
        loc_19019a8:
        auto call_5_1 = EA_Nimble_Json_Value_isMember@plt(arg1, "id");
        if (((call_5_1) & 1) != 0) {
            EA_Nimble_Json_Value_operator@plt(arg1, "id");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            x22 = (int64_t)((arg2 + 0x18));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x28)) = 0;
                *(int64_t*)((char*)(arg2) + 0x20) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x28));
                    *(int64_t*)((char*)(arg2) + 0x18) = 0;
                }
            }
            *(int64_t*)((char*)(x22) + 0x10) = local_10;
            *(__int128*)(x22) = *(__int128*)(&local_0);
            EA_Nimble_Json_Value_operator@plt(arg1, "ns");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            x22 = (int64_t)((arg2 + 0x90));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xa0)) = 0;
                *(int64_t*)((char*)(arg2) + 0x98) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x90))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xa0));
                    *(int64_t*)((char*)(arg2) + 0x90) = 0;
                }
            }
            *(int64_t*)((char*)(x22) + 0x10) = local_10;
            *(__int128*)(x22) = *(__int128*)(&local_0);
            EA_Nimble_Json_Value_operator@plt(arg1, "dis");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            x22 = (int64_t)((arg2 + 0x60));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x70)) = 0;
                *(int64_t*)((char*)(arg2) + 0x68) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x60))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x70));
                    *(int64_t*)((char*)(arg2) + 0x60) = 0;
                }
            }
            *(int64_t*)((char*)(x22) + 0x10) = local_10;
            *(__int128*)(x22) = *(__int128*)(&local_0);
            EA_Nimble_Json_Value_operator@plt(arg1, "nic");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            x22 = (int64_t)((arg2 + 0x78));
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
                *(uint16_t*)(x22) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x88)) = 0;
                *(int64_t*)((char*)(arg2) + 0x80) = 0;
                if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x78))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x88));
                    *(int64_t*)((char*)(arg2) + 0x78) = 0;
                }
            }
            *(int64_t*)((char*)(x22) + 0x10) = local_10;
            *(__int128*)(x22) = *(__int128*)(&local_0);
            EA_Nimble_Json_Value_operator@plt(arg1, "anoid");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                *(uint16_t*)(arg2) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
                *(int64_t*)((char*)(arg2) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) {
                    operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x10));
                    *(int64_t*)(arg2) = 0;
                }
            }
            *(int64_t*)((char*)(arg2) + 0x10) = local_10;
            *(__int128*)(arg2) = *(__int128*)(&local_0);
        }
        loc_1901fe4:
        EA_Nimble_Json_Value_operator@plt((arg2 + 320), arg1);
        auto v74_2 = (((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg2) + 0x18)) >> 1) : *(int64_t*)((char*)(arg2) + 0x20));
        x0 = (int64_t)((v74_2 != 0));
        goto loc_190200c;
        loc_19019e8:
        *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x10)) = 0;
        *(int64_t*)((char*)(arg2) + 0x8) = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) {
            operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x10));
            *(int64_t*)(arg2) = 0;
        }
        loc_1901a08:
        *(int64_t*)((char*)(arg2) + 0x10) = local_10;
        *(__int128*)(arg2) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "personaId");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x28)) = 0;
            *(int64_t*)((char*)(arg2) + 0x20) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x18))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x28));
                *(int64_t*)((char*)(arg2) + 0x18) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "pidId");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x40)) = 0;
            *(int64_t*)((char*)(arg2) + 0x38) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x30))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x40));
                *(int64_t*)((char*)(arg2) + 0x30) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "name");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x58)) = 0;
            *(int64_t*)((char*)(arg2) + 0x50) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x48))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x58));
                *(int64_t*)((char*)(arg2) + 0x48) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "displayName");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x70)) = 0;
            *(int64_t*)((char*)(arg2) + 0x68) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x60))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x70));
                *(int64_t*)((char*)(arg2) + 0x60) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "nickName");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x88)) = 0;
            *(int64_t*)((char*)(arg2) + 0x80) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x78))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x88));
                *(int64_t*)((char*)(arg2) + 0x78) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "namespaceName");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0x90));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xa0)) = 0;
            *(int64_t*)((char*)(arg2) + 0x98) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x90))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xa0));
                *(int64_t*)((char*)(arg2) + 0x90) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "isVisible");
        auto call_34_2 = EA_Nimble_Json_Value_asBool@plt();
        *(uint8_t*)((char*)(arg2) + 0xa8) = ((int32_t)((((int32_t)(call_34_2)) & 1)));
        EA_Nimble_Json_Value_operator@plt(arg1, "status");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0xb0));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xc0)) = 0;
            *(int64_t*)((char*)(arg2) + 0xb8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0xb0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xc0));
                *(int64_t*)((char*)(arg2) + 0xb0) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "statusReasonCode");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0xc8));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xd8)) = 0;
            *(int64_t*)((char*)(arg2) + 0xd0) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0xc8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xd8));
                *(int64_t*)((char*)(arg2) + 0xc8) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "showPersona");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0xe0));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0xf0)) = 0;
            *(int64_t*)((char*)(arg2) + 0xe8) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0xe0))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0xf0));
                *(int64_t*)((char*)(arg2) + 0xe0) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "dateCreated");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 0xf8));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x108)) = 0;
            *(int64_t*)((char*)(arg2) + 0x100) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0xf8))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x108));
                *(int64_t*)((char*)(arg2) + 0xf8) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        EA_Nimble_Json_Value_operator@plt(arg1, "lastAuthenticated");
        EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ sp);
        x22 = (int64_t)((arg2 + 272));
        if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x110))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(arg2) + 0x120)) = 0;
            *(int64_t*)((char*)(arg2) + 0x118) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(arg2) + 0x110))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(arg2) + 0x120));
                *(int64_t*)((char*)(arg2) + 0x110) = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_10;
        *(__int128*)(x22) = *(__int128*)(&local_0);
        auto call_54_1 = EA_Nimble_Json_Value_operator@plt(arg1, "personaProperties");
        EA_Nimble_Json_Value_operator@plt((arg2 + 296), call_54_1);
        goto loc_1901fe4;
        // 0x190192c..0x1902034: 450 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 78 basic blocks (0 unwind)
    }

    // helper @ 0x1902500 (524 bytes, 131 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_1902500(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_158 = 0, local_mc8 = 0, local_me0 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "bool EA::Nimble::Nexus::NimbleCppNexusServiceImpl::parsePersonas(const nimstl::string &, nimstl::vector<NimbleCppNexusPersona> &)", 1047);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        EA_Nimble_Json_Value_Value_ctor@plt(&local_me0, 0);
        EA_Nimble_Json_Reader_Reader_ctor@plt(&local_mc8);
        EA_Nimble_Json_Reader_parse@plt(&local_mc8, arg1, &local_me0, 1);
        auto call_2_4 = EA_Nimble_Json_Value_operator@plt(&local_me0, "personas");
        auto call_2_5 = EA_Nimble_Json_Value_operator@plt(call_2_4, "persona");
        EA_Nimble_Json_Value_Value_ctor@plt(&local_158, call_2_5);
        auto call_2_7 = EA_Nimble_Json_Value_type@plt(&local_158);
        if (((int32_t)(call_2_7)) == 6) {
            x20 = 0;
            loc_19025dc:
            auto call_5_1 = EA_Nimble_Json_Value_size@plt(&local_158);
            if ((uint64_t)(((int32_t)x20)) < (uint64_t)(((int32_t)(call_5_1)))) {
                sub_18f5978(sp);
                auto call_6_2 = EA_Nimble_Json_Value_operator@plt(&local_158, ((int32_t)x20));
                auto call_6_3 = sub_190192c(call_6_2, call_6_2, sp);
                if (((call_6_3) & 1) == 0) goto loc_190264c;
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (x0 != *(int64_t*)((char*)(x19) + 0x10)) {
                    sub_1938fdc(x0, sp);
                    *(int64_t*)((char*)(x19) + 0x8) = (*(int64_t*)((char*)(x19) + 0x8) + 344);
                    goto loc_19025d0;
                }
                sub_1938e34(x19, sp);
                goto loc_19025d0;
            }
            x19 = 1;
            goto loc_1902658;
        }
        loc_1902654:
        x19 = 0;
        loc_1902658:
        EA_Nimble_Json_Value_Value_dtor@plt(&local_158);
        sub_18eb820(&local_mc8);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_me0);
        return ((int32_t)x19);
        loc_19025d0: // loop header
        sub_18f5b2c(sp);
        x20 = (int64_t)((((int32_t)x20) + 1));
        goto loc_19025dc;
        loc_190264c:
        sub_18f5b2c(sp);
        goto loc_1902654;
        // 0x1902500..0x190270c: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (5 unwind)
    }

    // helper @ 0x1938e34 (424 bytes, 106 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1938e34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x82fa0be82fa0be83) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0x82fa0be82fa0be83;
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 3) * 0x82fa0be82fa0be83));
        x25 = 0xbe82fa0be82fa0;
        if ((uint64_t)(x8) <= (uint64_t)(x25)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 3) * x10));
            x22 = (int64_t)(x1);
            if ((uint64_t)(x9) <= (uint64_t)(0x5f417d05f417cf)) {
                x25 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x25 == 0) goto loc_1938f84;
            }
            auto call_3_1 = operator_new@plt((x25 * 344));
            x20 = (int64_t)(call_3_1);
            loc_1938ed8: // loop header
            auto call_4_1 = sub_1938fdc((x20 + (x21 * 344)), x22);
            x0 = (int64_t)(call_4_1);
            int64_t prev_x21_4 = x21;
            x21 = (int64_t)((x20 + (x21 * 344)));
            x22 = (int64_t)(((x20 + (prev_x21_4 * 344)) + 344));
            x23 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x26 = 344;
            if (x24 != x23) {
                do {
                    auto call_5_1 = sub_1938fdc((x21 - 344), (x24 - 344));
                    x0 = (int64_t)(call_5_1);
                    x21 = (int64_t)((x21 - 344));
                    x24 = (int64_t)((x24 - 344));
                } while (x23 != x24);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                x24 = (int64_t)(*(int64_t*)(arg0));
                goto loc_1938f24;
            }
            x24 = (int64_t)(x23);
            loc_1938f24:
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = (x20 + (x25 * x26));
            if (x23 != x24) {
                do {
                    auto call_9_1 = sub_18f5b2c((x23 - 344));
                    x0 = (int64_t)(call_9_1);
                    x23 = (int64_t)((x23 - 344));
                } while (x24 != x23);
            }
            if (x24 != 0) {
                return operator_delete@plt(x24);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1938f84:
        x20 = 0;
        goto loc_1938ed8;
        // 0x1938e34..0x1938fdc: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // helper @ 0x1938fdc (2316 bytes, 579 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1938fdc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x10 = 0, x19 = 0, x20 = 0, x22 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_30 = 0, local_38 = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        *(int64_t*)((char*)(arg0) + 0x10) = 0;
        *(int64_t*)(arg0) = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            *(int64_t*)((char*)(arg0) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)(arg0) = *(__int128*)(arg1);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_19396ec;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                *(uint8_t*)(arg0) = ((int32_t)((((int32_t)x19) << 1)));
                x22 = (int64_t)((arg0 + 0x1));
                if (x19 != 0) goto loc_1939074;
                goto loc_1939084;
            }
            auto call_6_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x8) = x19;
            *(int64_t*)((char*)(arg0) + 0x10) = call_6_1;
            *(int64_t*)(arg0) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_1939074:
            memcpy@plt(x22, x20, x19);
            loc_1939084:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        *(int64_t*)((arg0 + 0x18)) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x18)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x18));
        x27 = (int64_t)((arg0 + 0x18));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_19396f4;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((((int32_t)x19) << 1)));
                x22 = (int64_t)((x27 + 0x1));
                if (x19 != 0) goto loc_1939100;
                goto loc_1939110;
            }
            auto call_15_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x20) = x19;
            *(int64_t*)((char*)(arg0) + 0x28) = call_15_1;
            *(int64_t*)((char*)(arg0) + 0x18) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_15_1);
            loc_1939100:
            memcpy@plt(x22, x20, x19);
            loc_1939110:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        *(int64_t*)((arg0 + 0x30)) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x30)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x30));
        x26 = (int64_t)((arg0 + 0x30));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x26) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_19396fc;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x40));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((((int32_t)x19) << 1)));
                x22 = (int64_t)((x26 + 0x1));
                if (x19 != 0) goto loc_1939190;
                goto loc_19391a0;
            }
            auto call_24_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x38) = x19;
            *(int64_t*)((char*)(arg0) + 0x40) = call_24_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_24_1);
            loc_1939190:
            memcpy@plt(x22, x20, x19);
            loc_19391a0:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        *(int64_t*)((arg0 + 0x48)) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x48)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x48));
        x25 = (int64_t)((arg0 + 0x48));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x25) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x50));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1939704;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x58));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                *(uint8_t*)(x25) = ((int32_t)((((int32_t)x19) << 1)));
                x22 = (int64_t)((x25 + 0x1));
                if (x19 != 0) goto loc_1939220;
                goto loc_1939230;
            }
            auto call_33_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x50) = x19;
            *(int64_t*)((char*)(arg0) + 0x58) = call_33_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_33_1);
            loc_1939220:
            memcpy@plt(x22, x20, x19);
            loc_1939230:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        *(int64_t*)((arg0 + 0x60)) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x60)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0x60));
        x28 = (int64_t)((arg0 + 0x60));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x28) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x68));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_193970c;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x70));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                *(uint8_t*)(x28) = ((int32_t)((((int32_t)x19) << 1)));
                x22 = (int64_t)((x28 + 0x1));
                if (x19 != 0) goto loc_19392b0;
                goto loc_19392c0;
            }
            auto call_42_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x68) = x19;
            *(int64_t*)((char*)(arg0) + 0x70) = call_42_1;
            *(int64_t*)((char*)(arg0) + 0x60) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_42_1);
            loc_19392b0:
            memcpy@plt(x22, x20, x19);
            loc_19392c0:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        *(int64_t*)((arg0 + 0x78)) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x78)) + 0x10) = 0;
        local_38 = (int64_t)((arg0 + 0x78));
        x8 = (int64_t)((arg1 + 0x78));
        x10 = (int64_t)((arg0 + 0x78));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x10) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x80));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1939714;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x88));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((((int32_t)x19) << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x19 != 0) goto loc_1939344;
                goto loc_1939354;
            }
            auto call_51_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x80) = x19;
            *(int64_t*)((char*)(arg0) + 0x88) = call_51_1;
            *(int64_t*)((char*)(arg0) + 0x78) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_51_1);
            loc_1939344:
            memcpy@plt(x22, x20, x19);
            loc_1939354:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        *(int64_t*)((arg0 + 0x90)) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x90)) + 0x10) = 0;
        local_30 = (int64_t)((arg0 + 0x90));
        x8 = (int64_t)((arg1 + 0x90));
        x10 = (int64_t)((arg0 + 0x90));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x10) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x10) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x98));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_193971c;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xa0));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                *(uint8_t*)(x22) = ((int32_t)((((int32_t)x19) << 1)));
                x22 = (int64_t)((x22 + 0x1));
                if (x19 != 0) goto loc_19393d4;
                goto loc_19393e4;
            }
            auto call_60_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x98) = x19;
            *(int64_t*)((char*)(arg0) + 0xa0) = call_60_1;
            *(int64_t*)((char*)(arg0) + 0x90) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_60_1);
            loc_19393d4:
            memcpy@plt(x22, x20, x19);
            loc_19393e4:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        *(int64_t*)((arg0 + 0xb0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xb0)) + 0x10) = 0;
        *(uint8_t*)((char*)((arg0 + 0xb0)) - 0x8) = ((int32_t)(*(uint8_t*)((char*)(arg1) + 0xa8)));
        x8 = (int64_t)((arg1 + 0xb0));
        x27 = (int64_t)((arg0 + 0xb0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x27) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x27) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xb8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1939724;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xc0));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                *(uint8_t*)(x27) = ((int32_t)((((int32_t)x19) << 1)));
                x22 = (int64_t)((x27 + 0x1));
                if (x19 != 0) goto loc_1939468;
                goto loc_1939478;
            }
            auto call_69_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xb8) = x19;
            *(int64_t*)((char*)(arg0) + 0xc0) = call_69_1;
            *(int64_t*)((char*)(arg0) + 0xb0) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_69_1);
            loc_1939468:
            memcpy@plt(x22, x20, x19);
            loc_1939478:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        *(int64_t*)((arg0 + 0xc8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xc8)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xc8));
        x28 = (int64_t)((arg0 + 0xc8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x28) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x28) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd0));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_193972c;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xd8));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                *(uint8_t*)(x28) = ((int32_t)((((int32_t)x19) << 1)));
                x22 = (int64_t)((x28 + 0x1));
                if (x19 != 0) goto loc_19394f8;
                goto loc_1939508;
            }
            auto call_78_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xd0) = x19;
            *(int64_t*)((char*)(arg0) + 0xd8) = call_78_1;
            *(int64_t*)((char*)(arg0) + 0xc8) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_78_1);
            loc_19394f8:
            memcpy@plt(x22, x20, x19);
            loc_1939508:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        *(int64_t*)((arg0 + 0xe0)) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xe0)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xe0));
        x20 = (int64_t)((arg0 + 0xe0));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x20) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x20) = *(__int128*)(x8);
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xe8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1939734;
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0xf0));
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                *(uint8_t*)(x20) = ((int32_t)((((int32_t)x19) << 1)));
                x24 = (int64_t)((x20 + 0x1));
                if (x19 != 0) goto loc_1939584;
                goto loc_1939594;
            }
            auto call_87_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0xe8) = x19;
            *(int64_t*)((char*)(arg0) + 0xf0) = call_87_1;
            *(int64_t*)((char*)(arg0) + 0xe0) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
            x24 = (int64_t)(call_87_1);
            loc_1939584:
            memcpy@plt(x24, x22, x19);
            loc_1939594:
            *(uint8_t*)((char*)(x24) + x19) = 0;
        }
        *(int64_t*)((arg0 + 0xf8)) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0xf8)) + 0x10) = 0;
        x8 = (int64_t)((arg1 + 0xf8));
        x19 = (int64_t)((arg0 + 0xf8));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x19) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x100));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_193973c;
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x108));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x19) = ((int32_t)((((int32_t)x22) << 1)));
                x25 = (int64_t)((x19 + 0x1));
                if (x22 != 0) goto loc_1939610;
                goto loc_1939620;
            }
            auto call_96_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x100) = x22;
            *(int64_t*)((char*)(arg0) + 0x108) = call_96_1;
            *(int64_t*)((char*)(arg0) + 0xf8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x25 = (int64_t)(call_96_1);
            loc_1939610:
            memcpy@plt(x25, x24, x22);
            loc_1939620:
            *(uint8_t*)((char*)(x25) + x22) = 0;
        }
        *(int64_t*)((char*)(arg0) + 0x118) = 0;
        *(int64_t*)((char*)(arg0) + 0x120) = 0;
        *(int64_t*)((char*)(arg0) + 0x110) = 0;
        x26 = (int64_t)((arg0 + 272));
        if ((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x110))) & 1) == 0) {
            *(int64_t*)((char*)(x26) + 0x10) = *(int64_t*)((char*)((arg1 + 272)) + 0x10);
            *(__int128*)(x26) = *(__int128*)((arg1 + 272));
        } else {
            x24 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x118));
            if ((uint64_t)(x24) >= (uint64_t)(-16)) goto loc_1939744;
            x25 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x120));
            if ((uint64_t)(x24) < (uint64_t)(23)) {
                *(uint8_t*)(x26) = ((int32_t)((((int32_t)x24) << 1)));
                x22 = (int64_t)((x26 + 0x1));
                if (x24 != 0) goto loc_193969c;
                goto loc_19396ac;
            }
            auto call_105_1 = operator_new@plt(((x24 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(arg0) + 0x118) = x24;
            *(int64_t*)((char*)(arg0) + 0x120) = call_105_1;
            *(int64_t*)((char*)(arg0) + 0x110) = (((x24 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_105_1);
            loc_193969c:
            memcpy@plt(x22, x25, x24);
            loc_19396ac:
            *(uint8_t*)((char*)(x22) + x24) = 0;
        }
        EA_Nimble_Json_Value_Value_ctor@plt((arg0 + 296), (arg1 + 296));
        auto call_108_2 = EA_Nimble_Json_Value_Value_ctor@plt((arg0 + 320), (arg1 + 320));
        return call_108_2;
        loc_19396ec:
        throw_length_error_0x5ac64c(arg0);
        loc_19396f4:
        throw_length_error_0x5ac64c(x27);
        loc_19396fc:
        throw_length_error_0x5ac64c(x26);
        loc_1939704:
        throw_length_error_0x5ac64c(x25);
        loc_193970c:
        throw_length_error_0x5ac64c(x28);
        loc_1939714:
        throw_length_error_0x5ac64c(local_38);
        loc_193971c:
        throw_length_error_0x5ac64c(local_30);
        loc_1939724:
        throw_length_error_0x5ac64c(x27);
        loc_193972c:
        throw_length_error_0x5ac64c(x28);
        loc_1939734:
        throw_length_error_0x5ac64c(x20);
        loc_193973c:
        throw_length_error_0x5ac64c(x19);
        loc_1939744:
        throw_length_error_0x5ac64c(x26);
        // 0x1938fdc..0x19398e8: 579 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 163 basic blocks (13 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f7978) ---
    //   [0] 0x193f7b0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl28requestPersonaForDisplayNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEbNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorINS4_21NimbleCppNexusPersonaENS9_ISJ_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_12NS9_IST_EEFvRNSN_19NimbleCppHttpClientEEEE
    //   [1] 0x193f7f0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl28requestPersonaForDisplayNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEbNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorINS4_21NimbleCppNexusPersonaENS9_ISJ_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_12NS9_IST_EEFvRNSN_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [2] 0x193f848  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl28requestPersonaForDisplayNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEbNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorINS4_21NimbleCppNexusPersonaENS9_ISJ_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_12NS9_IST_EEFvRNSN_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [3] 0x193f8e0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl28requestPersonaForDisplayNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEbNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorINS4_21NimbleCppNexusPersonaENS9_ISJ_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_12NS9_IST_EEFvRNSN_19NimbleCppHttpClientEEEE
    //   [4] 0x193f960  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl28requestPersonaForDisplayNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEbNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorINS4_21NimbleCppNexusPersonaENS9_ISJ_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_12NS9_IST_EEFvRNSN_19NimbleCppHttpClientEEEE
    //   [5] 0x193f994  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl28requestPersonaForDisplayNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEbNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorINS4_21NimbleCppNexusPersonaENS9_ISJ_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_12NS9_IST_EEFvRNSN_19NimbleCppHttpClientEEEE
    //   [6] 0x193f9e0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl28requestPersonaForDisplayNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEbNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorINS4_21NimbleCppNexusPersonaENS9_ISJ_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_12NS9_IST_EEFvRNSN_19NimbleCppHttpClientEEEE
    //   [7] 0x193ff24  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl28requestPersonaForDisplayNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEbNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorINS4_21NimbleCppNexusPersonaENS9_ISJ_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_12NS9_IST_EEFvRNSN_19NimbleCppHttpClientEEEE
    //   [8] 0x193ff40  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl28requestPersonaForDisplayNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEbNS_8functionIFvRNS4_21NimbleCppNexusServiceENS_10shared_ptrINS_6vectorINS4_21NimbleCppNexusPersonaENS9_ISJ_EEEEEERKNS3_4Base14NimbleCppErrorEEEEE4$_12NS9_IST_EEFvRNSN_19NimbleCppHttpClientEEEE
};
