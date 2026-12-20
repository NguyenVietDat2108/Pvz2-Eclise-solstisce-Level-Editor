// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19refreshRequirementsENS_8functionIFvRKNS4_14NimbleCppErrorEEEEE3$_3NS_9allocatorISC_EEFvRNS4_19NimbleCppHttpClientEEEE | VTable: 0x24f9c38 (9 virtual slots) | type_info 0x24f9c80
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Base::NimbleCppAgeComplianceImpl::refreshRequirements(std::__ndk1::function<void (EA::Nimble::Base::NimbleCppError const&)>)::$_3, std::__ndk1::allocator<EA::Nimble::Base::NimbleCppAgeComplianceImpl::refreshRequirements(std::__ndk1::function<void (EA::Nimble::Base::NimbleCppError const&)>)::$_3>, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19refreshRequirementsENS_8functionIFvRKNS4_14NimbleCppErrorEEEEE3$_3NS_9allocatorISC_EEFvRNS4_19NimbleCppHttpClientEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_refreshRequirements_std_ndk1_function_void_EA_Nimble_Base_NimbleCppError_const_3_std_ndk1_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_refreshRequirements_std_ndk1_function_void_EA_Nimble_Base_NimbleCppError_const_3_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x1964bd4 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_refreshRequirements_std_function_void_EA_Nimble_Base_NimbleCppError_const_3_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_refreshRequirements_std_function_void_EA_Nimble_Base_NimbleCppError_const_3_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1964bd4..0x1964c14: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1964c14 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_refreshRequirements_std_function_void_EA_Nimble_Base_NimbleCppError_const_3_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_refreshRequirements_std_function_void_EA_Nimble_Base_NimbleCppError_const_3_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1964c5c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1964c58;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1964c58:
        ((auto(*)(...))(x8))(x0);
        loc_1964c5c:
        return operator_delete@plt(this);
        // 0x1964c14..0x1964c6c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1964c6c (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_refreshRequirements_std_function_void_EA_Nimble_Base_NimbleCppError_const_3_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_refreshRequirements_std_function_void_EA_Nimble_Base_NimbleCppError_const_3_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_1964ccc;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_1964ce0;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_1964ce0:
        return x19;
        loc_1964ccc:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_1964ce0;
        // 0x1964c6c..0x1964d04: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1964d04 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Base_NimbleCppAgeComplianceImpl_refreshRequirements_std_function_void_EA_Nimble_Base_NimbleCppError_const_3_std_allocator_EA_Nimble_Base_NimbleCppAgeComplianceImpl_refreshRequirements_std_function_void_EA_Nimble_Base_NimbleCppError_const_3_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_1964d64;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_1964d58;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_1964d58:
        return x0;
        loc_1964d64:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x1964d04..0x1964d84: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1964d84 (52 bytes, 13 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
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
        // 0x1964d84..0x1964db8: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1964db8 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1964df4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1964df0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1964df0:
        ((auto(*)(...))(x8))(x0);
        loc_1964df4:
        return operator_delete@plt(this);
        // 0x1964db8..0x1964e04: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1964e04 (3380 bytes, 845 instructions)
    // strings: ["refreshGeoAgeRequirements(): Responded with error ","AgeCompliance","refreshGeoAgeRequirements(): Unexpected status code ","AgeCompliance","geoAgeRequirements","geoAgeRequirements","AgeCompliance","refreshGeoAgeRequirements(): %s","refreshGeoAgeRequirements(): Response is missing geoAgeRequirements","AgeCompliance","AgeCompliance","refreshGeoAgeRequirements(): GeoAgeRequirements from server.\n%s"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_9e = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_ce = 0, local_d0 = 0, local_e0 = 0;
        auto vcall_0_1 = arg1->vfunc_3();
        auto call_0_2 = EA_Nimble_Base_NimbleCppError@plt((vcall_0_1 + 88));
        x20 = (int64_t)(this->ptr_10);
        x21 = (int64_t)((vcall_0_1 + 88));
        x22 = (int64_t)(vcall_0_1);
        x26 = (int64_t)(&local_90);
        if (((call_0_2) & 1) != 0) {
            EA_Nimble_Base_NimbleCppError_getReason@plt(x21, /* sret_x8= */ &local_c0);
            auto call_1_2 = sub_757acc(&local_c0, 0, "refreshGeoAgeRequirements(): Responded with error ", 50);
            local_a0 = (int64_t)(*(int64_t*)((char*)(call_1_2) + 0x10));
            *(__int128*)(&local_90) = *(__int128*)(call_1_2);
            *(int64_t*)((char*)(call_1_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_2) + 0x10) = 0;
            *(int64_t*)(call_1_2) = 0;
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            local_c0 = 0;
            local_c8 = 0;
            local_c0 = 26;
            local_d0 = 0;
            *(int64_t*)((char*)(x26) + 0x36) = *(int64_t*)((char*)("AgeCompliance") + 0x5);
            *(int64_t*)((char*)(x26) + 0x31) = *(int64_t*)("AgeCompliance");
            local_ce = 0;
            EA_Nimble_Base_Log_write@plt(500, &local_c0, ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0));
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            x0 = (int64_t)(this->ptr_40);
            if (x0 == 0) goto loc_1965044;
            if ((this + 32) == x0) goto loc_1965250;
            auto vcall_7_1 = x0->vfunc_2();
            local_e0 = (int64_t)(vcall_7_1);
            goto loc_1965268;
        }
        if (*(int64_t*)((char*)(x22) + 0x18) == 200) {
            local_78 = 0;
            local_88 = 0;
            x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x22) + 0x48)) + 0x50));
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_1965780;
            if ((uint64_t)(x21) >= (uint64_t)(23)) goto loc_196504c;
            local_78 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
            x23 = (int64_t)((&local_78 | 1));
            if (x21 != 0) goto loc_196506c;
            goto loc_196507c;
        }
        std_to_string@plt(/* sret_x8= */ &local_c0);
        auto call_13_2 = sub_757acc(&local_c0, 0, "refreshGeoAgeRequirements(): Unexpected status code ", 52);
        local_a0 = (int64_t)(*(int64_t*)((char*)(call_13_2) + 0x10));
        *(__int128*)(&local_90) = *(__int128*)(call_13_2);
        *(int64_t*)((char*)(call_13_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_13_2) + 0x10) = 0;
        *(int64_t*)(call_13_2) = 0;
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        local_c0 = 0;
        local_c8 = 0;
        local_c0 = 26;
        local_d0 = 0;
        *(int64_t*)((char*)(x26) + 0x36) = *(int64_t*)((char*)("AgeCompliance") + 0x5);
        *(int64_t*)((char*)(x26) + 0x31) = *(int64_t*)("AgeCompliance");
        local_ce = 0;
        EA_Nimble_Base_Log_write@plt(500, &local_c0, ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0));
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_1965414;
            auto vcall_19_1 = x0->vfunc_2();
            local_e0 = (int64_t)(vcall_19_1);
            goto loc_196542c;
        }
        local_e0 = 0;
        loc_196542c:
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_78, 1006, &local_90);
        x0 = (int64_t)(local_e0);
        if (x0 != 0) {
            x0->vfunc_6(&local_78);
        }
        local_78 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_65_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_65_1 - 1);
                x9 = (int64_t)(excl_65_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Base::NimbleCppAgeComplianceImpl::refreshRequirements>::vfunc_2 */;
                std_shared_weak_count_release_weak@plt(this);
            }
        }
        x0 = (int64_t)(local_e0);
        if (&local_c0 != x0) {
            if (x0 != 0) goto loc_19652ec;
            loc_19654b0:
            if (((local_90) & 1) != 0) goto loc_19654d0;
            goto loc_196574c;
        }
        loc_19654bc:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19654c4:
        auto vcall_73_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_73_1);
        if (((local_90) & 1) != 0) {
            loc_19654d0:
            x0 = (int64_t)(local_a0);
            loc_1965748:
            auto call_122_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_122_1);
        }
        loc_196574c:
        return x0;
        loc_1965044:
        local_e0 = 0;
        loc_1965268:
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_78, 1006, &local_90);
        x0 = (int64_t)(local_e0);
        if (x0 != 0) {
            x0->vfunc_6(&local_78);
        }
        local_78 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_41_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_41_1 - 1);
                x9 = (int64_t)(excl_41_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Base::NimbleCppAgeComplianceImpl::refreshRequirements>::vfunc_2 */;
                std_shared_weak_count_release_weak@plt(this);
            }
        }
        x0 = (int64_t)(local_e0);
        if (&local_c0 != x0) {
            if (x0 != 0) {
                loc_19652ec: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_19654c4;
            }
            goto loc_19654b0;
        }
        goto loc_19654bc;
        loc_196504c:
        auto call_21_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
        local_78 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
        x23 = (int64_t)(call_21_1);
        loc_196506c:
        memcpy@plt(x23, x22, x21);
        loc_196507c:
        *(uint8_t*)((char*)(x23) + x21) = 0;
        EA_Nimble_Json_Value_Value_ctor@plt(&local_60, 0);
        EA_Nimble_Json_Reader_Reader_ctor@plt(&local_c0);
        EA_Nimble_Json_Reader_parse@plt(&local_c0, &local_78, &local_60, 1);
        auto call_23_4 = EA_Nimble_Json_Value_isMember@plt(&local_60, "geoAgeRequirements");
        if (((call_23_4) & 1) != 0) {
            auto call_24_1 = EA_Nimble_Json_Value_operator@plt(&local_60, "geoAgeRequirements");
            auto call_24_2 = EA_Nimble_Json_Value_Value_ctor@plt(&local_40, call_24_1);
            sub_1959dbc(call_24_2, &local_40, /* sret_x8= */ &local_28);
            auto call_24_4 = EA_Nimble_Base_NimbleCppError@plt(&local_28);
            if (((call_24_4) & 1) == 0) goto loc_1965300;
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_90 = 26;
            *(int64_t*)((char*)(x26) + 0x6) = *(int64_t*)((char*)("AgeCompliance") + 0x5);
            *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("AgeCompliance");
            local_9e = 0;
            EA_Nimble_Base_NimbleCppError_getReason@plt(&local_28, /* sret_x8= */ &local_10);
            EA_Nimble_Base_Log_write2@plt(500, &local_90, "refreshGeoAgeRequirements(): %s", ((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20));
            if (((local_10) & 1) != 0) goto loc_19654e0;
            if (((local_90) & 1) != 0) goto loc_19654f0;
            loc_1965164: // loop header
            x0 = (int64_t)(this->ptr_40);
            if (x0 == 0) goto loc_1965500;
            loc_196516c: // loop header
            if ((this + 32) == x0) goto loc_19655d8;
            auto vcall_29_1 = x0->vfunc_2();
            local_b0 = (int64_t)(vcall_29_1);
            x0 = (int64_t)(vcall_29_1);
            if (x0 != 0) goto loc_19655f8;
            goto loc_19656dc;
        }
        local_40 = 0;
        local_50 = 0;
        auto call_31_1 = operator_new@plt(80);
        *(__int128*)(&local_40) = *(__int128*)(&"Q") /* rodata 0x1bc30a0: i32x4={81, 0, 67, 0} */;
        *(uint16_t*)((char*)(call_31_1) + 0x40) = 29806;
        *(uint8_t*)((char*)(call_31_1) + 0x42) = 115;
        local_90 = 0;
        local_98 = 0;
        local_90 = 26;
        local_50 = (int64_t)(call_31_1);
        *(uint8_t*)((char*)(call_31_1) + 0x43) = 0;
        local_a0 = 0;
        *(__int128*)((char*)(call_31_1) + 0x20) = *(__int128*)((char*)("refreshGeoAgeRequirements(): Response is missing geoAgeRequirements") + 0x20);
        *(__int128*)((char*)(call_31_1) + 0x30) = *(__int128*)((char*)("refreshGeoAgeRequirements(): Response is missing geoAgeRequirements") + 0x30);
        *(__int128*)(call_31_1) = *(__int128*)("refreshGeoAgeRequirements(): Response is missing geoAgeRequirements");
        *(__int128*)((char*)(call_31_1) + 0x10) = *(__int128*)((char*)("refreshGeoAgeRequirements(): Response is missing geoAgeRequirements") + 0x10);
        *(int64_t*)((char*)(x26) + 0x6) = *(int64_t*)((char*)("AgeCompliance") + 0x5);
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("AgeCompliance");
        local_9e = 0;
        EA_Nimble_Base_Log_write@plt(500, &local_90, call_31_1);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_1965508;
            auto vcall_35_1 = x0->vfunc_2();
            local_b0 = (int64_t)(vcall_35_1);
            goto loc_1965520;
        }
        local_b0 = 0;
        loc_1965520:
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_28, 1006, &local_40);
        x0 = (int64_t)(local_b0);
        if (x0 != 0) {
            x0->vfunc_6(&local_28);
        }
        local_28 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_84_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_84_1 - 1);
                x9 = (int64_t)(excl_84_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Base::NimbleCppAgeComplianceImpl::refreshRequirements>::vfunc_2 */;
                std_shared_weak_count_release_weak@plt(this);
            }
        }
        x0 = (int64_t)(local_b0);
        if (&local_90 != x0) {
            if (x0 == 0) goto loc_19655bc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19655b8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19655b8:
        ((auto(*)(...))(x8))(x0);
        loc_19655bc:
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        loc_196572c:
        sub_18eb820(&local_c0);
        auto call_120_2 = EA_Nimble_Json_Value_Value_dtor@plt(&local_60);
        x0 = (int64_t)(call_120_2);
        if (((local_78) & 1) != 0) {
            x0 = (int64_t)(local_88);
            goto loc_1965748;
        }
        goto loc_196574c;
        loc_1965250:
        local_e0 = (int64_t)(&local_c0);
        x0->vfunc_3(&local_c0);
        goto loc_1965268;
        loc_1965300:
        local_28 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        x22 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_50_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_50_1 - 1);
                x9 = (int64_t)(excl_50_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 26;
        *(int64_t*)((char*)(x26) + 0x6) = *(int64_t*)((char*)("AgeCompliance") + 0x5);
        *(int64_t*)((char*)(x26) + 0x1) = *(int64_t*)("AgeCompliance");
        local_9e = 0;
        EA_Nimble_Json_Value_toStyledString@plt(&local_40, /* sret_x8= */ &local_28);
        EA_Nimble_Base_Log_write2@plt(300, &local_90, "refreshGeoAgeRequirements(): GeoAgeRequirements from server.\n%s", ((((local_28) & 1) == 0) ? (&local_28 | 1) : local_38));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        EA_Nimble_Json_Value_operator@plt((x20 + 40), &local_40);
        auto call_57_2 = time@plt(0);
        *(int64_t*)((char*)(x20) + 0x20) = call_57_2;
        sub_195ad00(x20);
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_1965628;
            auto vcall_59_1 = x0->vfunc_2();
            local_b0 = (int64_t)(vcall_59_1);
            goto loc_1965640;
        }
        local_b0 = 0;
        loc_1965640:
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_28);
        x0 = (int64_t)(local_b0);
        if (x0 != 0) {
            x0->vfunc_6(&local_28);
        }
        local_28 = (int64_t)((x22 + 16));
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_104_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_104_1 - 1);
                x9 = (int64_t)(excl_104_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Base::NimbleCppAgeComplianceImpl::refreshRequirements>::vfunc_2 */;
                std_shared_weak_count_release_weak@plt(this);
            }
        }
        x0 = (int64_t)(local_b0);
        if (&local_90 != x0) {
            if (x0 == 0) goto loc_1965724;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19656c8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19656c8:
        ((auto(*)(...))(x8))(x0);
        loc_1965724:
        EA_Nimble_Json_Value_Value_dtor@plt(&local_40);
        goto loc_196572c;
        loc_1965414:
        local_e0 = (int64_t)(&local_c0);
        x0->vfunc_3(&local_c0);
        goto loc_196542c;
        loc_19654e0:
        operator_delete@plt(local_20);
        if (((local_90) & 1) == 0) goto loc_1965164;
        loc_19654f0:
        operator_delete@plt(local_a0);
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) goto loc_196516c;
        loc_1965500:
        local_b0 = 0;
        loc_19656dc:
        local_28 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_116_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_116_1 - 1);
                x9 = (int64_t)(excl_116_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Base::NimbleCppAgeComplianceImpl::refreshRequirements>::vfunc_2 */;
                std_shared_weak_count_release_weak@plt(this);
            }
        }
        goto loc_1965724;
        loc_1965508:
        local_b0 = (int64_t)(&local_90);
        x0->vfunc_3(&local_90);
        goto loc_1965520;
        loc_19655d8:
        local_b0 = (int64_t)(&local_90);
        x0->vfunc_3(&local_90);
        x0 = (int64_t)(local_b0);
        if (x0 != 0) {
            loc_19655f8:
            x0->vfunc_6(&local_28);
            x0 = (int64_t)(local_b0);
            if (&local_90 != x0) {
                if (x0 == 0) goto loc_19656dc;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_19656d8;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_19656d8:
            ((auto(*)(...))(x8))(x0);
        }
        goto loc_19656dc;
        loc_1965628:
        local_b0 = (int64_t)(&local_90);
        x0->vfunc_3(&local_90);
        goto loc_1965640;
        loc_1965780:
        throw_length_error_0x5ac64c(&local_78);
        // 0x1964e04..0x1965b38: 845 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 27 stack-frame save/restore/adjust; 220 basic blocks (24 unwind)
    }

    // vtable[7] @ 0x1965b38 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19refreshRequirementsENSt6__ndk18functionIFvRKNS1_14NimbleCppErrorEEEEE3$_3"]
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19refreshRequirementsENSt6__ndk18functionIFvRKNS1_14NimbleCppErrorEEEEE3$_3") ? (this + 16) : 0);
        return v0_1;
        // 0x1965b38..0x1965b54: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1965b54 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1965b54..0x1965b60: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1959dbc (552 bytes, 138 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1959dbc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        std::string sso_0 = "AgeCompliance";
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "EA::Nimble::Base::NimbleCppError EA::Nimble::Base::NimbleCppAgeComplianceImpl::isInvalidRequirements(const Json::Value &) const", 283);
        EA_Nimble_Json_Value_Value_ctor@plt(sp, 0);
        auto call_2_2 = EA_Nimble_Json_Value_operator@plt(arg1, sp);
        EA_Nimble_Json_Value_Value_dtor@plt(sp);
        if ((((int32_t)(((int32_t)(call_2_2)))) & 1) != 0) {
            auto call_3_1 = operator_new@plt(32);
            local_10 = (int64_t)(call_3_1);
            *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da60: i32x4={33, 0, 26, 0} */;
            *(__int128*)((char*)(call_3_1) + 0xa) = *(__int128*)((char*)("geoAgeRequirements is null") + 0xa);
            *(__int128*)(call_3_1) = *(__int128*)("geoAgeRequirements is null");
            *(uint8_t*)((char*)(call_3_1) + 0x1a) = 0;
            auto call_3_2 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8, 1006, sp);
            x0 = (int64_t)(call_3_2);
        } else {
            auto call_4_1 = EA_Nimble_Json_Value_isMember@plt(arg1, g_data_0x2610358);
            if (((call_4_1) & 1) != 0) {
                EA_Nimble_Json_Value_operator@plt(arg1, g_data_0x2610358);
                auto call_5_2 = EA_Nimble_Json_Value_isString@plt();
                if (((call_5_2) & 1) != 0) {
                    auto call_6_1 = EA_Nimble_Json_Value_isMember@plt(arg1, g_data_0x2610370);
                    if (((call_6_1) & 1) == 0) goto loc_1959f70;
                    EA_Nimble_Json_Value_operator@plt(arg1, g_data_0x2610370);
                    auto call_7_2 = EA_Nimble_Json_Value_isUInt@plt();
                    if (((call_7_2) & 1) == 0) goto loc_1959f70;
                    auto call_8_1 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8);
                    x0 = (int64_t)(call_8_1);
                    goto loc_1959f4c;
                }
            }
            sub_66f5bc(g_data_0x2610358, " is invalid or missing from geoAgeRequirements payload.", /* sret_x8= */ sp);
            auto call_9_2 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8, 1006, sp);
            x0 = (int64_t)(call_9_2);
        }
        loc_1959f3c: // loop header
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        loc_1959f4c:
        return x0;
        loc_1959f70:
        sub_66f5bc(g_data_0x2610370, " is invalid or missing from geoAgeRequirements payload.", /* sret_x8= */ sp);
        auto call_14_2 = EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(sret_x8, 1006, sp);
        x0 = (int64_t)(call_14_2);
        goto loc_1959f3c;
        // 0x1959dbc..0x1959fe4: 138 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 22 basic blocks (3 unwind)
    }

    // helper @ 0x195ad00 (648 bytes, 162 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_195ad00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_8 = 0;
        std::string sso_50 = "AgeCompliance";
        EA_Nimble_Base_Log_write2@plt(0, &sso_50, "%s [Line %d] called...", "void EA::Nimble::Base::NimbleCppAgeComplianceImpl::saveRequirementsToPersistence()", 348);
        x20 = (int64_t)(arg0);
        std_recursive_mutex_lock@plt((arg0 + 64));
        EA_Nimble_Json_FastWriter_FastWriter_ctor@plt(&local_50);
        EA_Nimble_Json_FastWriter_write@plt(&local_50, (arg0 + 40), /* sret_x8= */ &local_38);
        auto call_2_4 = time@plt(0);
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(g_data_0x2610340, 1, /* sret_x8= */ &local_20);
        std_to_string@plt(call_2_4, /* sret_x8= */ &local_8);
        EA_Nimble_Base_Persistence_setValue@plt(&local_20, g_data_0x26103b8, &local_8);
        x19 = (int64_t)((arg0 + 64));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        EA_Nimble_Base_Persistence_setValue@plt(&local_20, g_data_0x26103a0, &local_38);
        *(int64_t*)(local_28) = (*(int64_t*)(local_28) - 1);
        x0 = (int64_t)(local_28);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_30);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_20);
                x0 = (int64_t)(local_28);
            }
            if (x0 != 0) {
                operator_delete@plt(x0);
            }
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        local_50 = (int64_t)((vtable_for_EA_Nimble_Json_FastWriter + 16));
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        EA_Nimble_Json_Writer_Writer_dtor@plt(&local_50);
        auto call_13_2 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_13_2);
        return x0;
        // 0x195ad00..0x195af88: 162 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 38 basic blocks (6 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f9c38) ---
    //   [0] 0x1964bd4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19refreshRequirementsENS_8functionIFvRKNS4_14NimbleCppErrorEEEEE3$_3NS_9allocatorISC_EEFvRNS4_19NimbleCppHttpClientEEEE
    //   [1] 0x1964c14  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19refreshRequirementsENS_8functionIFvRKNS4_14NimbleCppErrorEEEEE3$_3NS_9allocatorISC_EEFvRNS4_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [2] 0x1964c6c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19refreshRequirementsENS_8functionIFvRKNS4_14NimbleCppErrorEEEEE3$_3NS_9allocatorISC_EEFvRNS4_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [3] 0x1964d04  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19refreshRequirementsENS_8functionIFvRKNS4_14NimbleCppErrorEEEEE3$_3NS_9allocatorISC_EEFvRNS4_19NimbleCppHttpClientEEEE
    //   [4] 0x1964d84  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19refreshRequirementsENS_8functionIFvRKNS4_14NimbleCppErrorEEEEE3$_3NS_9allocatorISC_EEFvRNS4_19NimbleCppHttpClientEEEE
    //   [5] 0x1964db8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19refreshRequirementsENS_8functionIFvRKNS4_14NimbleCppErrorEEEEE3$_3NS_9allocatorISC_EEFvRNS4_19NimbleCppHttpClientEEEE
    //   [6] 0x1964e04  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19refreshRequirementsENS_8functionIFvRKNS4_14NimbleCppErrorEEEEE3$_3NS_9allocatorISC_EEFvRNS4_19NimbleCppHttpClientEEEE
    //   [7] 0x1965b38  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19refreshRequirementsENS_8functionIFvRKNS4_14NimbleCppErrorEEEEE3$_3NS_9allocatorISC_EEFvRNS4_19NimbleCppHttpClientEEEE
    //   [8] 0x1965b54  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble4Base26NimbleCppAgeComplianceImpl19refreshRequirementsENS_8functionIFvRKNS4_14NimbleCppErrorEEEEE3$_3NS_9allocatorISC_EEFvRNS4_19NimbleCppHttpClientEEEE
};
