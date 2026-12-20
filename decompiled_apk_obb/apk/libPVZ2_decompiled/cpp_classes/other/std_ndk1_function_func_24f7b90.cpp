// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14searchPersonasERKNS4_34NimbleCppNexusPersonaSearchRequestENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_15NS_9allocatorISK_EEFvRNSE_19NimbleCppHttpClientEEEE | VTable: 0x24f7b48 (9 virtual slots) | type_info 0x24f7b90
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::searchPersonas(EA::Nimble::Nexus::NimbleCppNexusPersonaSearchRequest const&, std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)>)::$_15, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::searchPersonas(EA::Nimble::Nexus::NimbleCppNexusPersonaSearchRequest const&, std::__ndk1::function<void (EA::Nimble::Json::Value const&, EA::Nimble::Base::NimbleCppError const&)>)::$_15>, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14searchPersonasERKNS4_34NimbleCppNexusPersonaSearchRequestENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_15NS_9allocatorISK_EEFvRNSE_19NimbleCppHttpClientEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_searchPersonas_EA_Nimble_Nexus_NimbleCppNexusPersonaSearchRequest_const_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_15_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_searchPersonas_EA_Nimble_Nexus_NimbleCppNexusPersonaSearchRequest_const_std_ndk1_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_15_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (1 RtClass / accessed offsets):
    int64_t ptr_30; // +0x30

    // vtable[0] @ 0x1941610 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_searchPersonas_EA_Nimble_Nexus_NimbleCppNexusPersonaSearchRequest_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_15_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_searchPersonas_EA_Nimble_Nexus_NimbleCppNexusPersonaSearchRequest_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_15_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1941610..0x1941650: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1941650 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_searchPersonas_EA_Nimble_Nexus_NimbleCppNexusPersonaSearchRequest_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_15_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_searchPersonas_EA_Nimble_Nexus_NimbleCppNexusPersonaSearchRequest_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_15_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_1941698;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1941694;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1941694:
        ((auto(*)(...))(x8))(x0);
        loc_1941698:
        return operator_delete@plt(this);
        // 0x1941650..0x19416a8: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19416a8 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(64);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_searchPersonas_EA_Nimble_Nexus_NimbleCppNexusPersonaSearchRequest_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_15_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_searchPersonas_EA_Nimble_Nexus_NimbleCppNexusPersonaSearchRequest_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_15_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_0_1) = v0_2;
        x0 = (int64_t)(this->ptr_30);
        x1 = (int64_t)((call_0_1 + 0x10));
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 16) == x0) goto loc_1941704;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x30) = vcall_2_1;
            goto loc_1941714;
        }
        *(int64_t*)((char*)(x19) + 0x30) = 0;
        loc_1941714:
        return x19;
        loc_1941704:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_1941714;
        // 0x19416a8..0x1941738: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1941738 (116 bytes, 29 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_searchPersonas_EA_Nimble_Nexus_NimbleCppNexusPersonaSearchRequest_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_15_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_searchPersonas_EA_Nimble_Nexus_NimbleCppNexusPersonaSearchRequest_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_15_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(arg1) = v0_1;
        x0 = (int64_t)(this);
        x1 = (int64_t)((arg1 + 0x10));
        x8 = (int64_t)(this->ptr_30);
        if (x0->ptr_30 != 0) {
            if ((x0 + 16) == x8) goto loc_1941790;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x30) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_1941784;
        }
        *(int64_t*)((char*)(arg1) + 0x30) = 0;
        loc_1941784:
        return x0;
        loc_1941790:
        *(int64_t*)((char*)(arg1) + 0x30) = x1;
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x30)))->vfunc_3();
        // 0x1941738..0x19417ac: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19417ac (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x19417ac..0x19417e0: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x19417e0 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_30);
        if ((this + 16) != x0) {
            if (x0 == 0) goto loc_194181c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1941818;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1941818:
        ((auto(*)(...))(x8))(x0);
        loc_194181c:
        return operator_delete@plt(this);
        // 0x19417e0..0x194182c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x194182c (868 bytes, 217 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_68 = 0, local_8 = 0;
        EA_Nimble_Json_Value_Value_ctor@plt(&local_50, 0);
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38);
        EA_Nimble_Json_Reader_Reader_ctor@plt(&local_68);
        auto vcall_0_4 = arg1->vfunc_3();
        local_20 = 0;
        local_30 = 0;
        x20 = (int64_t)(vcall_0_4);
        x21 = (int64_t)(*(int64_t*)((char*)(vcall_0_4) + 0x50));
        x22 = (int64_t)(*(int64_t*)((char*)(vcall_0_4) + 0x48));
        if ((uint64_t)(*(int64_t*)((char*)(x20) + 0x50)) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_19418e0;
                goto loc_19418f0;
            }
            auto call_4_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_4_1);
            loc_19418e0:
            memcpy@plt(x23, x22, x21);
            loc_19418f0:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            EA_Nimble_Json_Reader_parse@plt(&local_68, &local_20, &local_50, 1);
            auto call_6_2 = EA_Nimble_Base_NimbleCppError@plt((x20 + 88));
            if (((call_6_2) & 1) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x68));
                x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
                if (x8 != 0) {
                    x10 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_9_1 = *(volatile uint64_t*)(x10);
                        *(volatile uint64_t*)(x10) = (excl_9_1 + 1);
                    } while (0 != 0);
                }
                local_40 = (int64_t)(x9);
                local_48 = (int64_t)(x8);
                if (x20 == 0) goto loc_1941a18;
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                    x9 = (int64_t)(excl_12_1);
                } while (0 != 0);
                goto loc_19419fc;
            }
            if (*(int64_t*)((char*)(x20) + 0x18) != 200) {
                EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_8, 0, g_data_0x26102f0, 102, &local_20);
                x8 = (int64_t)(local_18);
                x9 = (int64_t)(local_10);
                if (x8 != 0) {
                    x10 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_17_1 = *(volatile uint64_t*)(x10);
                        *(volatile uint64_t*)(x10) = (excl_17_1 + 1);
                    } while (0 != 0);
                }
                local_40 = (int64_t)(x9);
                local_48 = (int64_t)(x8);
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_20_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_20_1 - 1);
                        x9 = (int64_t)(excl_20_1);
                    } while (0 != 0);
                    if (x9 == 0) {
                        x20->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x20);
                    }
                }
                local_8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                        x9 = (int64_t)(excl_25_1);
                    } while (0 != 0);
                    loc_19419fc:
                    if (x9 == 0) {
                        x20->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x20);
                    }
                }
            }
            loc_1941a18:
            x0 = (int64_t)(this->ptr_30);
            if (x0 == 0) goto loc_1941acc;
            x0->vfunc_6(&local_50, &local_38);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            sub_18eb820(&local_68);
            local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_33_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_33_1 - 1);
                    x9 = (int64_t)(excl_33_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Nexus::NimbleCppNexusServiceImpl::searchPersonas, const void&, auto, NimbleCppNexusPersonaSearchRequest>::vfunc_2 */;
                    std_shared_weak_count_release_weak@plt(this);
                }
            }
            auto call_36_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_50);
            x0 = (int64_t)(call_36_1);
            return x0;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_1941acc:
        auto call_39_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_39_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_39_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x194182c..0x1941b90: 217 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 54 basic blocks (5 unwind)
    }

    // vtable[7] @ 0x1941b90 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14searchPersonasERKNS1_34NimbleCppNexusPersonaSearchRequestENSt6__ndk18functionIFvRKNS0_4Json5ValueERKNS0_4Base14NimbleCppErrorEEEEE4$_15"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14searchPersonasERKNS1_34NimbleCppNexusPersonaSearchRequestENSt6__ndk18functionIFvRKNS0_4Json5ValueERKNS0_4Base14NimbleCppErrorEEEEE4$_15") ? (this + 16) : 0);
        return v0_1;
        // 0x1941b90..0x1941bac: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1941bac (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1941bac..0x1941bb8: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f7b48) ---
    //   [0] 0x1941610  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14searchPersonasERKNS4_34NimbleCppNexusPersonaSearchRequestENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_15NS_9allocatorISK_EEFvRNSE_19NimbleCppHttpClientEEEE
    //   [1] 0x1941650  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14searchPersonasERKNS4_34NimbleCppNexusPersonaSearchRequestENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_15NS_9allocatorISK_EEFvRNSE_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [2] 0x19416a8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14searchPersonasERKNS4_34NimbleCppNexusPersonaSearchRequestENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_15NS_9allocatorISK_EEFvRNSE_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [3] 0x1941738  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14searchPersonasERKNS4_34NimbleCppNexusPersonaSearchRequestENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_15NS_9allocatorISK_EEFvRNSE_19NimbleCppHttpClientEEEE
    //   [4] 0x19417ac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14searchPersonasERKNS4_34NimbleCppNexusPersonaSearchRequestENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_15NS_9allocatorISK_EEFvRNSE_19NimbleCppHttpClientEEEE
    //   [5] 0x19417e0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14searchPersonasERKNS4_34NimbleCppNexusPersonaSearchRequestENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_15NS_9allocatorISK_EEFvRNSE_19NimbleCppHttpClientEEEE
    //   [6] 0x194182c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14searchPersonasERKNS4_34NimbleCppNexusPersonaSearchRequestENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_15NS_9allocatorISK_EEFvRNSE_19NimbleCppHttpClientEEEE
    //   [7] 0x1941b90  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14searchPersonasERKNS4_34NimbleCppNexusPersonaSearchRequestENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_15NS_9allocatorISK_EEFvRNSE_19NimbleCppHttpClientEEEE
    //   [8] 0x1941bac  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14searchPersonasERKNS4_34NimbleCppNexusPersonaSearchRequestENS_8functionIFvRKNS3_4Json5ValueERKNS3_4Base14NimbleCppErrorEEEEE4$_15NS_9allocatorISK_EEFvRNSE_19NimbleCppHttpClientEEEE
};
