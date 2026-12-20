// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14refreshPersonaEvE3$_6NS_9allocatorIS6_EEFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEE | VTable: 0x24f7358 (9 virtual slots) | type_info 0x24f73b0
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::refreshPersona()::$_6, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::refreshPersona()::$_6>, void (EA::Nimble::Nexus::NimbleCppNexusService&, EA::Nimble::Nexus::NimbleCppNexusPersona const&, EA::Nimble::Base::NimbleCppError const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14refreshPersonaEvE3$_6NS_9allocatorIS6_EEFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble5Nexus21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_refreshPersona_6_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_refreshPersona_6_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const : public std_function_base_F_void_EA_Nimble_Nexus_NimbleCppNexusService_const_void_auto_NimbleCppNexusPersona {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    uint8_t u8_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20

    // vtable[0] @ 0x193860c (32 bytes, 8 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_refreshPersona_6_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_refreshPersona_6_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        x0 = (int64_t)(this);
        if (((x0->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x20));
        // 0x193860c..0x193862c: 8 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x193862c (60 bytes, 15 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_refreshPersona_6_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_refreshPersona_6_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x193862c..0x1938668: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1938668 (240 bytes, 60 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(40);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_refreshPersona_6_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_refreshPersona_6_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x8) = this->ptr_8;
        *(int64_t*)((call_0_1 + 0x10)) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        x0 = (int64_t)((call_0_1 + 0x10));
        x8 = (int64_t)((this + 0x10));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(this);
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(this->ptr_18);
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1938740;
            x21 = (int64_t)(this->ptr_20);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x19) + 0x10) = ((int32_t)((((int32_t)x20) << 1)));
                x22 = (int64_t)((x19 + 17));
                if (x20 != 0) goto loc_1938714;
                goto loc_1938724;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x19) + 0x18) = x20;
            *(int64_t*)((char*)(x19) + 0x20) = call_6_1;
            *(int64_t*)((char*)(x19) + 0x10) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_6_1);
            loc_1938714:
            memcpy@plt(x22, x21, x20);
            loc_1938724:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        return x19;
        loc_1938740:
        throw_length_error_0x5ac64c();
        // 0x1938668..0x1938758: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1938758 (208 bytes, 52 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x22 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_refreshPersona_6_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_refreshPersona_6_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((arg1 + 0x10)) = 0;
        *(int64_t*)((char*)((arg1 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((arg1 + 0x10)) + 0x10) = 0;
        *(int64_t*)((char*)((arg1 + 0x10)) - 0x8) = this->ptr_8;
        x0 = (int64_t)(this);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)((this + 0x10));
        x19 = (int64_t)((arg1 + 0x10));
        if ((((int32_t)(*(uint8_t*)((x0 + 0x10)))) & 1) == 0) {
            *(int64_t*)((char*)(arg1) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(arg1) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_1938820;
            x22 = (int64_t)(*(int64_t*)((char*)(x0) + 0x20));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(arg1) = ((int32_t)((((int32_t)x20) << 1)));
                x19 = (int64_t)((arg1 + 0x1));
                if (x20 != 0) goto loc_19387f8;
                goto loc_1938808;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x1) + 0x18) = x20;
            *(int64_t*)((char*)(x1) + 0x20) = call_6_1;
            *(int64_t*)((char*)(x1) + 0x10) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_19387f8:
            auto call_7_1 = memcpy@plt(x19, x22, x20);
            x0 = (int64_t)(call_7_1);
            loc_1938808:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_1938820:
        throw_length_error_0x5ac64c(arg1);
        // 0x1938758..0x1938828: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1938828 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(this);
        if (((x0->u8_10) & 1) == 0) {
            return x0;
        }
        return operator_delete@plt(*(int64_t*)((char*)(x0) + 0x20));
        // 0x1938828..0x193883c: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x193883c (48 bytes, 12 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if (((this->u8_10) & 1) != 0) {
            operator_delete@plt(this->ptr_20);
        }
        return operator_delete@plt(this);
        // 0x193883c..0x193886c: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x193886c (512 bytes, 128 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0, local_9 = 0;
        std_recursive_mutex_lock@plt((this->ptr_8 + 120));
        auto call_0_2 = EA_Nimble_Base_NimbleCppError@plt(arg3);
        x19 = (int64_t)((this->ptr_8 + 120));
        x20 = (int64_t)(this->ptr_8);
        x22 = (int64_t)(arg3);
        if (((call_0_2) & 1) != 0) {
            sub_18fda10(x20, arg3, 0);
        } else {
            *(uint8_t*)((char*)(x20) + 0x398) = 0;
            EA_Nimble_Tracking_Tracking_getComponent@plt();
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            local_8 = 14;
            local_9 = 0x616e6f73726570;
            EA_Nimble_Tracking_Tracking_addCustomSessionValue@plt(&local_20, &local_8, (x20 + 288));
            x22 = (int64_t)((x20 + 288));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            local_8 = 0;
            local_10 = 0;
            local_18 = 0;
            local_8 = 14;
            local_9 = 0x616e6f73726570;
            EA_Nimble_Base_ApplicationEnvironmentInternal_setPlayerId@plt(&local_8, x22);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x120))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x120)) >> 1) : *(int64_t*)((char*)(x20) + 0x128));
            auto v6_2 = (((((int32_t)(*(uint8_t*)((this + 0x10)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((this + 0x10))) >> 1) : *(int64_t*)((char*)((this + 0x10)) + 0x8));
            x2 = (int64_t)(v6_1);
            x8 = (int64_t)(((uint64_t)(*(uint8_t*)((char*)(x20) + 0x120)) >> 1));
            x9 = (int64_t)((this + 0x10));
            x10 = (int64_t)(*(uint8_t*)((char*)(x20) + 0x120));
            x11 = (int64_t)(*(uint8_t*)((this + 0x10)));
            if (x2 == v6_2) {
                x1 = (int64_t)((((((int32_t)x11) & 1) != 0) ? this->ptr_20 : (x9 + 1)));
                if ((((int32_t)x10) & 1) != 0) goto loc_19389e0;
                if (x2 == 0) goto loc_19389f4;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)((x22 + 1));
                loc_19389b4: // loop header
                if (((int32_t)(*(uint8_t*)(x9))) == ((int32_t)(*(uint8_t*)(x1)))) {
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                    if (x8 != 0) goto loc_19389b4;
                    goto loc_19389f8;
                }
            }
            x8 = 1;
            loc_19389f8:
            *(uint8_t*)((char*)(x20) + 0x5d) = ((int32_t)x8);
            sub_18fd918(x20);
        }
        auto call_18_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_18_1);
        return x0;
        loc_19389e0:
        if (x2 != 0) {
            auto call_15_1 = memcmp@plt();
            x8 = (int64_t)((((int32_t)(call_15_1)) != 0));
        } else {
            loc_19389f4:
            x8 = 0;
        }
        goto loc_19389f8;
        // 0x193886c..0x1938a6c: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x1938a6c (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14refreshPersonaEvE3$_6"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14refreshPersonaEvE3$_6") ? (this + 8) : 0);
        return v0_1;
        // 0x1938a6c..0x1938a88: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1938a88 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1938a88..0x1938a94: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18f5e60 (1432 bytes, 358 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f5e60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x21 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_c = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_20);
        EA_Nimble_Base_Log_write2@plt(0, &local_20, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::processQueue()", 423);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std_recursive_mutex_lock@plt((arg0 + 120));
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x380));
        x19 = (int64_t)((arg0 + 120));
        if (((int32_t)(x8)) != 7) {
            if (((int32_t)x8) != 39) goto loc_18f6058;
            if (*(int64_t*)((char*)(arg0) + 0x388) != 0) goto loc_18f6058;
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3d8));
            if (x0 != 0) {
                auto vcall_6_1 = x0->vfunc_3();
                if (((vcall_6_1) & 1) != 0) goto loc_18f6228;
            }
            if ((uint64_t)(((int32_t)(*(int32_t*)((char*)(arg0) + 0x3d0)))) > (uint64_t)(3)) goto loc_18f6228;
            if (*(int64_t*)((char*)(arg0) + 0x288) == 0) goto loc_18f6088;
            auto v9_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x268)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x280)) >> 5) & 0x7fffffffffffff8));
            auto v9_2 = *(int64_t*)((char*)(*(int64_t*)((v9_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4)))) + 0x8);
            x8 = (int64_t)(v9_2);
            x9 = (int64_t)(*(int64_t*)((v9_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4))));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_11_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)((char*)(arg0) + 0x388) = x9;
            *(int64_t*)((char*)(arg0) + 0x390) = x8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                    x9 = (int64_t)(excl_14_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            auto v17_1 = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x268)) + (((uint64_t)(*(int64_t*)((char*)(arg0) + 0x280)) >> 5) & 0x7fffffffffffff8));
            auto v17_2 = *(int64_t*)((char*)((v17_1 + (((uint8_t)(((int32_t)(*(int64_t*)((char*)(arg0) + 0x280))))) << 4))) + 0x8);
            x21 = (int64_t)(v17_2);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_19_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_19_1 - 1);
                    x9 = (int64_t)(excl_19_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            d0 = (double)(simd_add_2d(*(__int128*)((char*)(arg0) + 0x280), *(__int128*)(&g_data_0x1b95810) /* rodata 0x1b95810: i32x4={1, 0, -1, -1} */)); // 0x18f5fec
            *(__int128*)((char*)(arg0) + 0x280) = d0;
            if ((uint64_t)(std::bit_cast<uint64_t>(d0)) < (uint64_t)(512)) goto loc_18f6228;
            operator_delete@plt(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x268)));
            *(int64_t*)((char*)(arg0) + 0x268) = (*(int64_t*)((char*)(arg0) + 0x268) + 8);
            *(int64_t*)((char*)(arg0) + 0x280) = (*(int64_t*)((char*)(arg0) + 0x280) - 256);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
            if (x8 != 0) goto loc_18f6230;
            goto loc_18f6248;
        }
        *(int32_t*)((char*)(arg0) + 0x380) = 31;
        sub_18fc550(arg0);
        *(int32_t*)((char*)(arg0) + 0x380) = ((int32_t)((((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x380))) & 0xffffffc7))) | 32)));
        sub_18f5e60(arg0);
        loc_18f6058: // loop header
        auto call_26_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_26_1);
        return x0;
        loc_18f6088:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x398))) != 0) {
            auto v29_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_20 = (int64_t)(v29_1);
            *(__int128*)(&local_28) = simd_insert_u64(0.0, 0, g_data_0x18fc258);
            local_c = 8;
            sub_19361b8(&local_c, &local_20, /* sret_x8= */ &local_10);
            local_10 = 0;
            local_18 = 0;
            *(int64_t*)((char*)(arg0) + 0x388) = local_10;
            *(int64_t*)((char*)(arg0) + 0x390) = local_18;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                    x9 = (int64_t)(excl_31_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_36_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_36_1 - 1);
                    x9 = (int64_t)(excl_36_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x21->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x21);
                }
            }
            x0 = (int64_t)(local_40);
            if (&local_20 == x0) goto loc_18f621c;
            if (x0 == 0) goto loc_18f6228;
            x0->vfunc_5();
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
            if (x8 != 0) goto loc_18f6230;
            goto loc_18f6248;
        }
        arg0->vfunc_35(/* sret_x8= */ &local_20);
        local_20 = 0;
        local_28 = 0;
        *(int64_t*)((char*)(arg0) + 0x388) = local_20;
        *(int64_t*)((char*)(arg0) + 0x390) = local_28;
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_45_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_45_1 - 1);
                x9 = (int64_t)(excl_45_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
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
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
                if (x8 != 0) goto loc_18f6230;
                goto loc_18f6248;
            }
        }
        loc_18f6228:
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x388));
        if (x8 != 0) {
            loc_18f6230:
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
            if (x0 == 0) goto loc_18f630c;
            x0->vfunc_6();
            goto loc_18f6058;
        }
        loc_18f6248:
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x58))) == 3) goto loc_18f6058;
        auto call_59_1 = time@plt(0);
        if (*(int64_t*)((char*)(arg0) + 0xf0) > call_59_1) {
            if (*(int64_t*)((char*)(arg0) + 0x2d0) == 0) goto loc_18f6294;
            auto call_61_1 = time@plt(0);
            x21 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xe8) > call_61_1) ? 3 : (0 + 1)));
            goto loc_18f6298;
        }
        x21 = 0;
        loc_18f6298:
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_20);
        sub_18f8bf8(arg0, ((int32_t)x21), (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x5d))) != 0), &local_20, 1);
        local_20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (arg0 == 0) goto loc_18f6058;
        x8 = (int64_t)((arg0 + 8));
        do {
            uint64_t excl_66_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_66_1 - 1);
            x9 = (int64_t)(excl_66_1);
        } while (0 != 0);
        if (x9 != 0) goto loc_18f6058;
        arg0->vfunc_2();
        std_shared_weak_count_release_weak@plt(arg0);
        goto loc_18f6058;
        loc_18f621c:
        x0->vfunc_4();
        goto loc_18f6228;
        loc_18f6294:
        x21 = 1;
        goto loc_18f6298;
        loc_18f630c:
        auto call_70_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_70_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_70_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18f5e60..0x18f63f8: 358 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 86 basic blocks (3 unwind)
    }

    // helper @ 0x18f8bf8 (360 bytes, 90 instructions, role=helper_d2, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f8bf8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(300, sp, "Status updated: %d -> %d | %s", *(int32_t*)((arg0 + 0x58)), ((int32_t)(((int32_t)(arg1)))), (((((int32_t)(((int32_t)(arg4)))) & 1) != 0) ? "Notify" : "Silent"));
        x20 = (int64_t)(((int32_t)(arg4)));
        x21 = (int64_t)((arg0 + 0x58));
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)((((int32_t)(((int32_t)(arg2)))) & 1));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(int32_t*)((char*)(arg0) + 0x58) = ((int32_t)x23);
        *(uint8_t*)((char*)(arg0) + 0x5d) = ((int32_t)x24);
        x8 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x8));
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_4_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_4_1 + 1);
            } while (0 != 0);
        }
        *(int64_t*)((char*)(arg0) + 0x68) = x9;
        *(int64_t*)((char*)(arg0) + 0x70) = x8;
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                x9 = (int64_t)(excl_7_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        auto vcall_10_1 = arg0->vfunc_34();
        x0 = (int64_t)(vcall_10_1);
        if ((((int32_t)x20) & 1) != 0) {
            auto call_11_1 = sub_18fdd88((arg0 + 16), (arg0 + 8), arg0);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x18f8bf8..0x18f8d60: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // helper @ 0x18fc550 (1604 bytes, 401 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fc550(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::performBootCheck()", 471);
        x20 = (int64_t)((arg0 + 0x50));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x292))) != 0) {
            auto call_3_1 = operator_new@plt(48);
            local_50 = (int64_t)(call_3_1);
            *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
            *(__int128*)((char*)(call_3_1) + 0x19) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x19);
            *(__int128*)(call_3_1) = *(__int128*)("com.ea.nimble.cpp.authenticator.anonymous");
            *(__int128*)((char*)(call_3_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x10);
            *(uint8_t*)((char*)(call_3_1) + 0x29) = 0;
            sub_18fcb94(&local_40, /* sret_x8= */ &local_30);
            local_30 = 0;
            local_38 = 0;
            *(int64_t*)((char*)(arg0) + 0x298) = local_30;
            *(int64_t*)((char*)(arg0) + 0x2a0) = local_38;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                    x9 = (int64_t)(excl_5_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_18fc87c;
            }
            if (x21 != 0) {
                loc_18fc63c: // loop header
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                    x9 = (int64_t)(excl_9_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_18fc8a0;
            }
            loc_18fc654: // loop header
            if (((local_40) & 1) != 0) {
                loc_18fc65c: // loop header
                operator_delete@plt(local_50);
            }
            loc_18fc664: // loop header
            auto call_13_1 = operator_new@plt(32);
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = *(int64_t*)((char*)(arg0) + 0x298);
            *(int64_t*)((char*)(call_13_1) + 0x18) = *(int64_t*)((char*)(arg0) + 0x2a0);
            x0 = (int64_t)(call_13_1);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x2a0));
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_15_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)(x0) = (arg0 + 680);
            *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(arg0) + 0x2b0);
            *(int64_t*)(*(int64_t*)((char*)(arg0) + 0x2b0)) = x0;
            *(int64_t*)((char*)(arg0) + 0x2b0) = x0;
            *(int64_t*)((char*)(arg0) + 0x2b8) = (*(int64_t*)((char*)(arg0) + 0x2b8) + 1);
        }
        auto call_17_1 = sub_18fcd34(arg0);
        if (((call_17_1) & 1) != 0) {
            auto call_18_1 = time@plt(0);
            if (*(int64_t*)((char*)(arg0) + 0xf0) <= call_18_1) goto loc_18fc838;
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xf8));
            if (x21 == 0) goto loc_18fc8d4;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x100));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_22_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_22_1 + 1);
                } while (0 != 0);
            }
            local_60 = 0;
            auto call_23_1 = operator_new@plt(48);
            auto v23_2 = &vtable_std_function_func_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_std_allocator_std_bind_void_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_shared_ptr_EA_Nimble_Nexus_NimbleCppJwtToken_void;
            *(int64_t*)((char*)(call_23_1) + 0x18) = arg0;
            *(int64_t*)((char*)(call_23_1) + 0x20) = x21;
            *(int64_t*)((char*)(call_23_1) + 0x28) = x20;
            local_60 = (int64_t)(call_23_1);
            *(int64_t*)(call_23_1) = v23_2;
            *(__int128*)((char*)(call_23_1) + 0x8) = simd_insert_u64(0.0, 0, g_data_0x18fcf4c);
            local_30 = 10;
            sub_19361b8(&local_30, &local_40, /* sret_x8= */ &local_20);
            sub_18f774c(arg0, &local_20, 1);
            if (x20 == 0) goto loc_18fc95c;
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                x9 = (int64_t)(excl_25_1);
            } while (0 != 0);
            goto loc_18fc940;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x292))) != 0) {
            auto v28_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
            local_40 = (int64_t)(v28_1);
            local_30 = 1;
            *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x18fa00c);
            sub_1936508(&local_30, &local_40, (arg0 + 664), /* sret_x8= */ sp);
            sub_18f774c(arg0, sp, 1);
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                    x9 = (int64_t)(excl_30_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            x0 = (int64_t)(local_60);
            if (&local_40 != x0) {
                if (x0 == 0) goto loc_18fc990;
                x0->vfunc_5();
                goto loc_18fc990;
            }
            x0->vfunc_4();
        }
        loc_18fc990:
        auto vcall_55_1 = arg0->vfunc_32();
        x0 = (int64_t)(vcall_55_1);
        loc_18fc9a0:
        return x0;
        loc_18fc838:
        arg0->vfunc_2(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write@plt(200, &local_40, "Refresh token expired. Performing reboot");
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        auto call_38_1 = sub_18f63f8(arg0);
        x0 = (int64_t)(call_38_1);
        goto loc_18fc9a0;
        loc_18fc87c:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (x21 != 0) goto loc_18fc63c;
        goto loc_18fc654;
        loc_18fc8a0:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        if (((local_40) & 1) != 0) goto loc_18fc65c;
        goto loc_18fc664;
        loc_18fc8d4:
        auto v44_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_void;
        local_40 = (int64_t)(v44_1);
        *(__int128*)(&local_48) = simd_insert_u64(0.0, 0, g_data_0x18fd1f4);
        local_30 = 7;
        sub_19361b8(&local_30, &local_40, /* sret_x8= */ &local_10);
        sub_18f774c(arg0, &local_10, 1);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_46_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_46_1 - 1);
                x9 = (int64_t)(excl_46_1);
            } while (0 != 0);
            loc_18fc940:
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        loc_18fc95c:
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_18fc988;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fc984;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fc984:
        ((auto(*)(...))(x8))(x0);
        loc_18fc988:
        sub_18f9434(arg0);
        goto loc_18fc990;
        // 0x18fc550..0x18fcb94: 401 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 97 basic blocks (5 unwind)
    }

    // helper @ 0x18fd918 (248 bytes, 62 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fd918(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onActiveRequestSucceed()", 517);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        *(__int128*)((arg0 + 904)) = 0.0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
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
        *(int32_t*)((char*)(arg0) + 0x3d0) = 0;
        auto call_7_1 = sub_18f5e60(arg0);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x18fd918..0x18fda10: 62 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x18fda10 (888 bytes, 222 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fda10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        ((RtObject*)((arg0 + 0x50)))->vfunc_2(/* sret_x8= */ &local_8);
        EA_Nimble_Base_Log_write2@plt(0, &local_8, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusServiceImpl::onActiveRequestFailed(const Base::NimbleCppError &, bool)", 525);
        x20 = (int64_t)((arg0 + 0x50));
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(((int32_t)(arg2)));
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (*(int64_t*)((char*)(arg0) + 0x388) != 0) {
            if ((((int32_t)x22) & 1) != 0) {
                x9 = (int64_t)((arg0 + 912));
            } else {
                *(int32_t*)((char*)(arg0) + 0x3d0) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x3d0))) + 1)));
                x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
                if (x8 == 0) {
                    sub_19366ec((arg0 + 608));
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
                }
                auto v7_1 = (*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x268) + (((uint64_t)(x8) >> 5) & 0x7fffffffffffff8))) + (((uint8_t)(((int32_t)x8))) << 4));
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x268) + (((uint64_t)(x8) >> 5) & 0x7fffffffffffff8)));
                x10 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0x270) == *(int64_t*)((char*)(arg0) + 0x268)) ? 0 : v7_1));
                if (x10 == *(int64_t*)(x9)) {
                    x10 = (int64_t)((*(int64_t*)((char*)(x9) - 0x8) + 4096));
                }
                *(int64_t*)((char*)(x10) - 0x10) = *(int64_t*)((char*)(arg0) + 0x388);
                *(int64_t*)((char*)(x10) - 0x8) = *(int64_t*)((char*)(arg0) + 0x390);
                x9 = (int64_t)((arg0 + 912));
                x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
                if (x11 != 0) {
                    x8 = (int64_t)((x11 + 8));
                    do {
                        uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_11_1 + 1);
                    } while (0 != 0);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x280));
                }
                *(int64_t*)((char*)(arg0) + 0x280) = (x8 - 1);
                *(int64_t*)((char*)(arg0) + 0x288) = (*(int64_t*)((char*)(arg0) + 0x288) + 1);
            }
            *(int64_t*)((char*)(arg0) + 0x388) = 0;
            *(int64_t*)(x9) = 0;
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x390));
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_16_1 - 1);
                    x9 = (int64_t)(excl_16_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x22);
                }
            }
        }
        auto call_19_1 = time@plt(0);
        if (*(int64_t*)((char*)(arg0) + 0xf0) > call_19_1) {
            if (*(int64_t*)((char*)(arg0) + 0x2d0) == 0) goto loc_18fdbb4;
            auto call_21_1 = time@plt(0);
            x1 = (int64_t)(((*(int64_t*)((char*)(arg0) + 0xe8) > call_21_1) ? 3 : (0 + 1)));
            goto loc_18fdbb8;
        }
        x1 = 0;
        loc_18fdbb8:
        auto call_24_1 = sub_18f8bf8(arg0, x1, 0, arg1, 1);
        x0 = (int64_t)(call_24_1);
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x3d0));
        if (((int32_t)(x8)) != 0) {
            if ((uint64_t)(((int32_t)x8)) > (uint64_t)(3)) goto loc_18fdd04;
            arg0->vfunc_2(/* sret_x8= */ &local_8);
            EA_Nimble_Base_Log_write2@plt(200, &local_8, "Active request failed. Retry in %d seconds.", ((int32_t)((((int32_t)((((int32_t)x8) << 4))) - ((int32_t)x8)))));
            x21 = (int64_t)((((int32_t)((((int32_t)x8) << 4))) - ((int32_t)x8)));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto v28_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onActiveRequestFailed_EA_Nimble_Base_NimbleCppError_const_bool_5_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_onActiveRequestFailed_EA_Nimble_Base_NimbleCppError_const_bool_5_void;
            local_20 = (int64_t)(v28_1);
            EA_Nimble_Base_NimbleCppTimer_schedule@plt(((int64_t)(int32_t)(((int32_t)x21)) * (int64_t)(int32_t)(1000)), 0, &local_20, /* sret_x8= */ &local_8);
            local_8 = 0;
            local_10 = 0;
            *(int64_t*)((char*)(arg0) + 0x3d8) = local_8;
            *(int64_t*)((char*)(arg0) + 0x3e0) = local_10;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x3e0));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_30_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_30_1 - 1);
                    x9 = (int64_t)(excl_30_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            if (arg0 != 0) {
                x8 = (int64_t)((arg0 + 8));
                do {
                    uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
                    x9 = (int64_t)(excl_35_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg0->vfunc_2();
                    std_shared_weak_count_release_weak@plt(arg0);
                }
            }
            x0 = (int64_t)(local_40);
            if (&local_20 == x0) goto loc_18fdcf8;
            if (x0 == 0) goto loc_18fdd04;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18fdd00;
        }
        auto call_41_1 = sub_18f5e60(arg0);
        x0 = (int64_t)(call_41_1);
        loc_18fdd04:
        return x0;
        loc_18fdbb4:
        x1 = 1;
        goto loc_18fdbb8;
        loc_18fdcf8:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18fdd00:
        auto vcall_43_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_43_1);
        goto loc_18fdd04;
        // 0x18fda10..0x18fdd88: 222 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 54 basic blocks (2 unwind)
    }

    // helper @ 0x18fdd88 (524 bytes, 131 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18fdd88(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x23 = 0, x24 = 0;
        int64_t local_8 = 0;
        local_8 = 0;
        std_mutex_lock@plt(arg0);
        x21 = (int64_t)(arg0);
        x23 = (int64_t)((sp + 8));
        x24 = (int64_t)(sp);
        if (x24 != (x21 + 40)) {
            sub_1937f48(sp, *(int64_t*)((char*)(arg0) + 0x28), (arg0 + 48));
        }
        std_mutex_unlock@plt(arg0);
        loc_18fddfc: // loop header
        if (x24 != x23) {
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x20));
            x21 = (int64_t)(*(int64_t*)((char*)(x24) + 0x28));
            if (x21 != 0) {
                x9 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x9);
                    *(volatile uint64_t*)(x9) = (excl_7_1 + 1);
                } while (0 != 0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
            if (x0 == 0) goto loc_18fdef4;
            x0->vfunc_6(arg1, arg2);
            if (x21 != 0) {
                x8 = (int64_t)((x21 + 8));
                do {
                    uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                    x9 = (int64_t)(excl_11_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_18fde70;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
            if (x8 != 0) {
                loc_18fde60: // loop header
                int64_t prev_x8_14 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x24 = (int64_t)(prev_x8_14);
                if (x24 != 0) goto loc_18fde60;
                goto loc_18fddfc;
            }
            loc_18fde90:
            x8 = (int64_t)((x24 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x24 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x24) goto loc_18fddf8;
            do {
                bool cond_18 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_18 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x24 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_18) + 0x10)));
            } while (cond_18);
            goto loc_18fddfc;
        }
        auto call_20_1 = sub_192715c(sp, local_8);
        x0 = (int64_t)(call_20_1);
        return x0;
        loc_18fddf8: // loop header
        x24 = (int64_t)(x9);
        goto loc_18fddfc;
        loc_18fde70:
        x21->vfunc_2();
        std_shared_weak_count_release_weak@plt(x21);
        x8 = (int64_t)(*(int64_t*)((char*)(x24) + 0x8));
        if (x8 != 0) goto loc_18fde60;
        goto loc_18fde90;
        loc_18fdef4:
        auto call_22_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_22_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_22_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x18fdd88..0x18fdf94: 131 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 33 basic blocks (4 unwind)
    }

    // helper @ 0x19361b8 (348 bytes, 87 instructions, role=helper_d3, classCallers=7)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19361b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0;
        int64_t local_10 = 0, local_30 = 0;
        auto call_0_1 = operator_new@plt(160);
        auto v0_2 = &vtable_std_shared_ptr_emplace_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_Request;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = v0_2;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)(*(int32_t*)(arg0));
        x22 = (int64_t)(arg1);
        if (x0 != 0) {
            if (arg1 == x0) goto loc_1936234;
            auto vcall_2_1 = x0->vfunc_2();
            local_30 = (int64_t)(vcall_2_1);
            goto loc_193624c;
        }
        local_30 = 0;
        loc_193624c:
        sub_18f502c((x19 + 32), ((int32_t)x21), &local_10, sp);
        x0 = (int64_t)(local_30);
        x22 = (int64_t)((x19 + 32));
        if (&local_10 != x0) {
            if (x0 == 0) goto loc_1936294;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1936290;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1936290:
        auto vcall_9_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_9_1);
        loc_1936294:
        *(int64_t*)(sret_x8) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
        return x0;
        loc_1936234:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        goto loc_193624c;
        // 0x19361b8..0x1936314: 87 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // helper @ 0x19366ec (1192 bytes, 298 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19366ec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 0) ? 0 : (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) << 5) - 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)((v0_1 - (*(int64_t*)((char*)(arg0) + 0x28) + x11))) >= (uint64_t)(256)) {
            *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 256);
            local_10 = (int64_t)(*(int64_t*)((x9 - 0x8)));
            *(int64_t*)((char*)(arg0) + 0x10) = (x9 - 0x8);
            auto call_1_1 = sub_1936b94(arg0, &local_10);
            x0 = (int64_t)(call_1_1);
        } else {
            x9 = (int64_t)(*(int64_t*)(arg0));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
            if ((uint64_t)(x10) < (uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9))) {
                x0 = 0x1000;
                if (x8 != x9) goto loc_19367e4;
                auto call_4_1 = operator_new@plt(x0);
                local_10 = (int64_t)(call_4_1);
                sub_1936fc4(arg0, &local_10);
                local_10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x10) - 0x8)));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 0x8);
                auto call_4_3 = sub_1936b94(arg0, &local_10);
                x0 = (int64_t)(call_4_3);
                goto loc_19367f8;
            }
            local_28 = 0;
            x20 = (int64_t)(((x11 != 0) ? ((int64_t)(x11) >> 2) : (0 + 1)));
            if (x20 != 0) {
                if (((uint64_t)(x20) >> 61) != 0) goto loc_1936ad4;
                auto call_7_1 = operator_new@plt((x20 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_1936824;
            }
            x0 = 0;
            loc_1936824:
            local_10 = (int64_t)(x0);
            local_18 = (int64_t)(x0);
            local_20 = (int64_t)(x0);
            local_28 = (int64_t)((x0 + (x20 << 3)));
            auto call_14_1 = operator_new@plt(0x1000);
            local_8 = (int64_t)(call_14_1);
            sub_19371c8(&local_10, &local_8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x20 = (int64_t)(call_14_1);
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x23 != x8) {
                do {
                    x8 = (int64_t)(local_28);
                    if (x24 == x8) {
                        x9 = (int64_t)((x21 - x20));
                        if ((uint64_t)(x9) > (uint64_t)(0)) {
                            auto v18_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                            bool cond_18 = ((x8 - x21) == 0);
                            int64_t prev_x8_18 = x8;
                            x8 = (int64_t)(v18_1);
                            x20 = (int64_t)((x21 - (v18_1 << 3)));
                            x24 = (int64_t)(((int64_t)((prev_x8_18 - x21)) >> 3));
                            if (cond_18) goto loc_19368dc;
                            memmove@plt(x20, x21);
                            x8 = (int64_t)((local_18 + ((-x8) << 3)));
                            goto loc_19368e0;
                        }
                        x25 = (int64_t)((((x8 - x20) != 0) ? ((int64_t)((x8 - x20)) >> 2) : (0 + 1)));
                        if (x25 != 0) {
                            if (((uint64_t)(x25) >> 61) != 0) goto loc_1936a94;
                            auto call_22_1 = operator_new@plt((x25 << 3));
                            x0 = (int64_t)(call_22_1);
                            goto loc_19368f0;
                        }
                        x0 = 0;
                        loc_19368f0:
                        x9 = (int64_t)((x0 + (((uint64_t)(x25) >> 2) << 3)));
                        x10 = (int64_t)(((uint64_t)(x25) >> 2));
                        if (x21 != x24) {
                            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x21)) >> 3) + 1));
                            x12 = (int64_t)(((uint64_t)(((x24 - 8) - x21)) >> 3));
                            if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_193692c;
                            x12 = (int64_t)(x9);
                            goto loc_1936994;
                        }
                        x24 = (int64_t)(x9);
                        loc_19369ac:
                        local_10 = (int64_t)(x0);
                        local_18 = (int64_t)(x9);
                        if (x20 != 0) {
                            operator_delete@plt(x20);
                        }
                    }
                    loc_19369c4:
                    *(int64_t*)(x24) = *(int64_t*)(x23);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x23 = (int64_t)((x23 + 0x8));
                    x24 = (int64_t)((local_20 + 8));
                } while (x23 != x8);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_19369f0;
            }
            loc_19369f0:
            *(int64_t*)(arg0) = local_10;
            *(int64_t*)((char*)(arg0) + 0x8) = local_18;
            local_10 = (int64_t)(*(int64_t*)(arg0));
            local_18 = (int64_t)(x23);
            local_20 = (int64_t)(x8);
            *(int64_t*)((char*)(arg0) + 0x10) = x24;
            *(int64_t*)((char*)(arg0) + 0x18) = local_28;
            local_28 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x0 = (int64_t)(*(int64_t*)(arg0));
            if ((x24 - local_18) == 8) {
                x9 = 128;
            } else {
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + 256));
            }
            *(int64_t*)((char*)(arg0) + 0x20) = x9;
            if (x8 != x23) {
                local_20 = (int64_t)((x8 + ((~((x8 - 8) - x23)) & 0xfffffffffffffff8)));
            }
            if (x0 != 0) {
                auto call_48_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_48_1);
            }
        }
        loc_1936a64:
        return x0;
        loc_19367e4:
        auto call_8_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_8_1);
        auto call_8_2 = sub_1936dac(arg0, &local_10);
        x0 = (int64_t)(call_8_2);
        loc_19367f8:
        if ((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 8) {
            x8 = 128;
        } else {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + 256));
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_1936a64;
        loc_19368dc:
        x8 = (int64_t)(x20);
        loc_19368e0:
        local_18 = (int64_t)(x8);
        local_20 = (int64_t)((x20 + (x24 << 3)));
        x24 = (int64_t)((x20 + (x24 << 3)));
        goto loc_19369c4;
        loc_193692c:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x12 << 3)) + 8))) {
            bool cond_31 = ((uint64_t)(x21) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_31) goto loc_1936994;
        }
        x12 = (int64_t)((x9 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x14 = (int64_t)((x21 + 16));
        x15 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x16 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x15) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x15) = *(__int128*)(x14);
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x11 != x13) {
            loc_1936994: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x21);
            x12 = (int64_t)((x12 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x24 != x21) goto loc_1936994;
        }
        x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
        goto loc_19369ac;
        loc_1936a94:
        auto call_52_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_52_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_52_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_52_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_1936ad4:
        auto call_53_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_53_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_53_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_53_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x19366ec..0x1936b94: 298 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 63 basic blocks (3 unwind)
    }

    // helper @ 0x1936b94 (536 bytes, 134 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1936b94(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_1936c40;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_1936c44;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_1936d58;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_1936c50;
            }
            x0 = 0;
            loc_1936c50:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_1936c98;
                x10 = (int64_t)(x22);
                goto loc_1936cfc;
            }
            x9 = (int64_t)(x22);
            loc_1936d14:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_1936d2c:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_1936c40:
        x22 = (int64_t)(x8);
        loc_1936c44:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_1936d2c;
        loc_1936c98:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_1936cfc;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_1936cfc: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1936cfc;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1936d14;
        loc_1936d58:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1936b94..0x1936dac: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1936dac (536 bytes, 134 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1936dac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)(arg0));
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != *(int64_t*)(x0)) {
            x22 = (int64_t)(x21);
        } else {
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(x9)) {
                auto v3_1 = (((((int64_t)((x9 - x23)) >> 3) + 1) < 0) ? (((int64_t)((x9 - x23)) >> 3) + 2) : (((int64_t)((x9 - x23)) >> 3) + 1));
                x2 = (int64_t)((x23 - x24));
                x8 = (int64_t)((x23 + (((int64_t)(v3_1) >> 1) << 3)));
                x25 = (int64_t)(((int64_t)(v3_1) >> 1));
                if (x2 == 0) goto loc_1936e58;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_1936e5c;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_1936f70;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_1936e68;
            }
            x0 = 0;
            loc_1936e68:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_1936eb0;
                x10 = (int64_t)(x22);
                goto loc_1936f14;
            }
            x9 = (int64_t)(x22);
            loc_1936f2c:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x21 != 0) {
                auto call_23_1 = operator_delete@plt(x21);
                x0 = (int64_t)(call_23_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            }
        }
        loc_1936f44:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_1936e58:
        x22 = (int64_t)(x8);
        loc_1936e5c:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_1936f44;
        loc_1936eb0:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_1936f14;
        }
        x10 = (int64_t)((x22 + ((x11 & 0x3ffffffffffffffc) << 3)));
        x12 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x24 + 16));
        x15 = (int64_t)((x11 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x24 + ((x11 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x14) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x14);
            x13 = (int64_t)((x13 + 32));
            x14 = (int64_t)((x14 + 32));
            x15 = (int64_t)((x15 - 4));
        } while (x15 != 0);
        if (x11 != x12) {
            loc_1936f14: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1936f14;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1936f2c;
        loc_1936f70:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1936dac..0x1936fc4: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1936fc4 (516 bytes, 129 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1936fc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_1937060;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_1937064;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_1937174;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_1937074;
            }
            x0 = 0;
            loc_1937074:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_19370b8;
                x11 = (int64_t)(x9);
                goto loc_193711c;
            }
            x23 = (int64_t)(x9);
            loc_1937134:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_193714c:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_1937060:
        x8 = (int64_t)(x22);
        loc_1937064:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_193714c;
        loc_19370b8:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_193711c;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_193711c: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_193711c;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_1937134;
        loc_1937174:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1936fc4..0x19371c8: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x19371c8 (516 bytes, 129 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19371c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) == *(int64_t*)((char*)(x0) + 0x18)) {
            x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) {
                auto v2_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
                bool cond_2 = ((x23 - x21) == 0);
                x8 = (int64_t)(v2_1);
                x22 = (int64_t)((x21 - (v2_1 << 3)));
                x23 = (int64_t)(((int64_t)((x23 - x21)) >> 3));
                if (cond_2) goto loc_1937264;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_1937268;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_1937378;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_1937278;
            }
            x0 = 0;
            loc_1937278:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_19372bc;
                x11 = (int64_t)(x9);
                goto loc_1937320;
            }
            x23 = (int64_t)(x9);
            loc_1937338:
            *(int64_t*)(arg0) = x0;
            *(int64_t*)((char*)(arg0) + 0x8) = x9;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            *(int64_t*)((char*)(arg0) + 0x18) = x8;
            if (x22 != 0) {
                auto call_22_1 = operator_delete@plt(x22);
                x0 = (int64_t)(call_22_1);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            }
        }
        loc_1937350:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_1937264:
        x8 = (int64_t)(x22);
        loc_1937268:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_1937350;
        loc_19372bc:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_1937320;
        }
        x11 = (int64_t)((x9 + ((x12 & 0x3ffffffffffffffc) << 3)));
        x13 = (int64_t)(((x0 + (x13 << 3)) + 16));
        x14 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x21 + 16));
        x16 = (int64_t)((x12 & 0x3ffffffffffffffc));
        x21 = (int64_t)((x21 + ((x12 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x13) = *(__int128*)(x15);
            x13 = (int64_t)((x13 + 32));
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 - 4));
        } while (x16 != 0);
        if (x12 != x14) {
            loc_1937320: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1937320;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_1937338;
        loc_1937378:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x19371c8..0x19373cc: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f7358) ---
    //   [0] 0x193860c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14refreshPersonaEvE3$_6NS_9allocatorIS6_EEFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEE; deleting destructor (calls operator delete)
    //   [1] 0x193862c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14refreshPersonaEvE3$_6NS_9allocatorIS6_EEFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEE; deleting destructor (calls operator delete)
    //   [2] 0x1938668  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14refreshPersonaEvE3$_6NS_9allocatorIS6_EEFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEE; deleting destructor (calls operator delete)
    //   [3] 0x1938758  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14refreshPersonaEvE3$_6NS_9allocatorIS6_EEFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEE
    //   [4] 0x1938828  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14refreshPersonaEvE3$_6NS_9allocatorIS6_EEFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEE
    //   [5] 0x193883c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14refreshPersonaEvE3$_6NS_9allocatorIS6_EEFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEE
    //   [6] 0x193886c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14refreshPersonaEvE3$_6NS_9allocatorIS6_EEFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEE
    //   [7] 0x1938a6c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14refreshPersonaEvE3$_6NS_9allocatorIS6_EEFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEE
    //   [8] 0x1938a88  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl14refreshPersonaEvE3$_6NS_9allocatorIS6_EEFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEE
};
