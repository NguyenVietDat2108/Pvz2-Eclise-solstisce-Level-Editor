// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl24requestPersonaForTagNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEEE4$_13NS9_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE | VTable: 0x24f79f8 (9 virtual slots) | type_info 0x24f7a40
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestPersonaForTagName(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (EA::Nimble::Nexus::NimbleCppNexusService&, EA::Nimble::Nexus::NimbleCppNexusPersona const&, EA::Nimble::Base::NimbleCppError const&)>)::$_13, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestPersonaForTagName(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::function<void (EA::Nimble::Nexus::NimbleCppNexusService&, EA::Nimble::Nexus::NimbleCppNexusPersona const&, EA::Nimble::Base::NimbleCppError const&)>)::$_13>, void (EA::Nimble::Base::NimbleCppHttpClient&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl24requestPersonaForTagNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEEE4$_13NS9_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE -> NSt6__ndk110__function6__baseIFvRN2EA6Nimble4Base19NimbleCppHttpClientEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForTagName_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_13_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForTagName_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_13_void_EA_Nimble_Base_NimbleCppHttpClient : public std_function_base_F_void_EA_Nimble_Base_NimbleCppHttpClient {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x193ff4c (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForTagName_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_13_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForTagName_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_13_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x193ff4c..0x193ff8c: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x193ff8c (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForTagName_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_13_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForTagName_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_13_void_EA_Nimble_Base_NimbleCppHttpClient;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_193ffd4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_193ffd0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_193ffd0:
        ((auto(*)(...))(x8))(x0);
        loc_193ffd4:
        return operator_delete@plt(this);
        // 0x193ff8c..0x193ffe4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x193ffe4 (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForTagName_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_13_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForTagName_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_13_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_1940044;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_1940058;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_1940058:
        return x19;
        loc_1940044:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_1940058;
        // 0x193ffe4..0x194007c: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x194007c (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForTagName_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_13_std_allocator_EA_Nimble_Nexus_NimbleCppNexusServiceImpl_requestPersonaForTagName_std_string_const_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusPersona_const_EA_Nimble_Base_NimbleCppError_const_13_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_19400dc;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_19400d0;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_19400d0:
        return x0;
        loc_19400dc:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x194007c..0x19400fc: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19400fc (52 bytes, 13 instructions)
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
        // 0x19400fc..0x1940130: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1940130 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_194016c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1940168;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1940168:
        ((auto(*)(...))(x8))(x0);
        loc_194016c:
        return operator_delete@plt(this);
        // 0x1940130..0x194017c: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x194017c (1944 bytes, 486 instructions)
    // strings: ["persona","requestPersonaForTagName: Successfully received persona","Persona: Unable to parse json response.","Invalid Persona Response.","requestPersonaForTagName(): %s"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_1c0 = 0, local_1c8 = 0, local_1d0 = 0, local_1d8 = 0, local_1e0 = 0, local_1e8 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_1c0);
        auto vcall_0_2 = arg1->vfunc_3();
        sub_18f5978(&local_68);
        auto call_0_4 = EA_Nimble_Base_NimbleCppError@plt((vcall_0_2 + 88));
        x20 = (int64_t)(vcall_0_2);
        x26 = (int64_t)(this->ptr_10);
        if (((call_0_4) & 1) != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x68));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x60));
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_3_1 + 1);
                } while (0 != 0);
            }
            local_1c8 = (int64_t)(x9);
            local_1d0 = (int64_t)(x8);
            if (x20 == 0) goto loc_194067c;
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 != 0) goto loc_194067c;
            x20->vfunc_2();
            std_shared_weak_count_release_weak@plt(x20);
            goto loc_194067c;
        }
        local_50 = 0;
        local_60 = 0;
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
        x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_50 | 1));
                if (x21 != 0) goto loc_1940294;
                goto loc_19402a4;
            }
            auto call_13_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_13_1);
            loc_1940294:
            memcpy@plt(x23, x22, x21);
            loc_19402a4:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if (*(int64_t*)((char*)(x20) + 0x18) == 200) {
                EA_Nimble_Json_Reader_Reader_ctor@plt(&local_1d8);
                EA_Nimble_Json_Value_Value_ctor@plt(&local_38, 0);
                auto call_16_3 = EA_Nimble_Json_Reader_parse@plt(&local_1d8, &local_50, &local_38, 1);
                if (((call_16_3) & 1) == 0) goto loc_194047c;
                auto call_17_1 = EA_Nimble_Json_Value_operator@plt(&local_38, "persona");
                auto call_17_2 = sub_190192c(call_17_1, call_17_1, &local_68);
                if (((call_17_2) & 1) == 0) goto loc_1940558;
                ((RtObject*)((x26 + 0x50)))->vfunc_2(/* sret_x8= */ &local_20);
                EA_Nimble_Base_Log_write@plt(100, &local_20, "requestPersonaForTagName: Successfully received persona");
                if (((local_20) & 1) == 0) goto loc_194065c;
                x0 = (int64_t)(local_30);
                goto loc_1940658;
            }
            local_48 = 0;
            local_38 = 0;
            auto call_20_1 = strlen@plt(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
            x0 = (int64_t)(call_20_1);
            x21 = (int64_t)(((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
            if ((uint64_t)(x0) >= (uint64_t)(-16)) goto loc_19407c0;
            x20 = (int64_t)(x0);
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_38 = (int64_t)(((int32_t)((((int32_t)x20) << 1))));
                x22 = (int64_t)((&local_38 | 1));
                if (x20 != 0) goto loc_19403ac;
                goto loc_19403bc;
            }
            auto call_24_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_38 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_24_1);
            loc_19403ac:
            memcpy@plt(x22, x21, x20);
            loc_19403bc:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_1d8, 0, g_data_0x26102f0, 102, &local_38);
            x8 = (int64_t)(local_1e8);
            x9 = (int64_t)(local_1e0);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_28_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_28_1 + 1);
                } while (0 != 0);
            }
            local_1c8 = (int64_t)(x9);
            local_1d0 = (int64_t)(x8);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                    x9 = (int64_t)(excl_31_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            local_1d8 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_36_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_36_1 - 1);
                    x9 = (int64_t)(excl_36_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_1940790;
            }
            if (((local_38) & 1) != 0) {
                loc_1940468: // loop header
                operator_delete@plt(local_48);
                if (((local_50) & 1) != 0) goto loc_1940674;
                goto loc_194067c;
            }
            loc_194066c: // loop header
            if (((local_50) & 1) != 0) {
                loc_1940674:
                operator_delete@plt(local_60);
            }
            loc_194067c:
            auto call_72_1 = EA_Nimble_Base_NimbleCppError@plt(&local_1c0);
            if (((call_72_1) & 1) != 0) {
                ((RtObject*)((x26 + 0x50)))->vfunc_2(/* sret_x8= */ &local_1d8);
                EA_Nimble_Base_NimbleCppError_getReason@plt(&local_1c0, /* sret_x8= */ &local_50);
                EA_Nimble_Base_Log_write2@plt(500, &local_1d8, "requestPersonaForTagName(): %s", ((((local_50) & 1) == 0) ? (&local_50 | 1) : local_60));
                if (((local_50) & 1) != 0) {
                    operator_delete@plt(local_60);
                }
                if (((local_1d8) & 1) != 0) {
                    operator_delete@plt(local_1e8);
                }
            }
            x0 = (int64_t)(this->ptr_40);
            if (x0 != 0) {
                x0->vfunc_6((x26 + 8), &local_68, &local_1c0);
            }
            auto call_79_1 = sub_18f5b2c(&local_68);
            local_1c0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(call_79_1);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_81_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_81_1 - 1);
                    x9 = (int64_t)(excl_81_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* std::__function::__func<Z, EA::Nimble::Nexus::NimbleCppNexusServiceImpl::requestPersonaForTagName, const void&, auto, basic_string<char>, auto, char_traits<char>>::vfunc_2 */;
                    auto call_83_2 = std_shared_weak_count_release_weak@plt(this);
                    x0 = (int64_t)(call_83_2);
                }
            }
            return x0;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_194047c:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_41_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_41_1);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_41_1) + 0x1f) = *(int64_t*)((char*)("Persona: Unable to parse json response.") + 0x1f);
        *(__int128*)(call_41_1) = *(__int128*)("Persona: Unable to parse json response.");
        *(__int128*)((char*)(call_41_1) + 0x10) = *(__int128*)((char*)("Persona: Unable to parse json response.") + 0x10);
        *(uint8_t*)((char*)(call_41_1) + 0x27) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_20, 0, g_data_0x26102f0, 102, sp);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_28);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_43_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_43_1 + 1);
            } while (0 != 0);
        }
        local_1c8 = (int64_t)(x9);
        local_1d0 = (int64_t)(x8);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_46_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_46_1 - 1);
                x9 = (int64_t)(excl_46_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        local_20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_1940544: // loop header
            uint64_t excl_51_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_51_1 - 1);
            x9 = (int64_t)(excl_51_1);
            if (0 != 0) goto loc_1940544;
            loc_1940630:
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        loc_194064c:
        if (((local_0) & 1) != 0) {
            x0 = (int64_t)(local_10);
            loc_1940658:
            operator_delete@plt(x0);
        }
        loc_194065c:
        EA_Nimble_Json_Value_Value_dtor@plt(&local_38);
        sub_18eb820(&local_1d8);
        goto loc_194066c;
        loc_1940558:
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_53_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_53_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
        *(__int128*)((char*)(call_53_1) + 0x9) = *(__int128*)((char*)("Invalid Persona Response.") + 0x9);
        *(__int128*)(call_53_1) = *(__int128*)("Invalid Persona Response.");
        *(uint8_t*)((char*)(call_53_1) + 0x19) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_20, 0, g_data_0x26102f0, 102, sp);
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_28);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            loc_19405bc: // loop header
            uint64_t excl_55_1 = *(volatile uint64_t*)(x10);
            *(volatile uint64_t*)(x10) = (excl_55_1 + 1);
            if (0 != 0) goto loc_19405bc;
        }
        local_1c8 = (int64_t)(x9);
        local_1d0 = (int64_t)(x8);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_19405dc: // loop header
            uint64_t excl_58_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_58_1 - 1);
            x9 = (int64_t)(excl_58_1);
            if (0 != 0) goto loc_19405dc;
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        local_20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_1940620: // loop header
            uint64_t excl_63_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_63_1 - 1);
            x9 = (int64_t)(excl_63_1);
            if (0 != 0) goto loc_1940620;
            goto loc_1940630;
        }
        goto loc_194064c;
        loc_1940790:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        if (((local_38) & 1) == 0) goto loc_194066c;
        goto loc_1940468;
        loc_19407c0:
        throw_length_error_0x5ac64c(&local_38);
        // 0x194017c..0x1940914: 486 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 26 stack-frame save/restore/adjust; 128 basic blocks (14 unwind)
    }

    // vtable[7] @ 0x1940914 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl24requestPersonaForTagNameERKNSt6__ndk112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS3_8functionIFvRNS1_21NimbleCppNexusServiceERKNS1_21NimbleCppNexusPersonaERKNS0_4Base14NimbleCppErrorEEEEE4$_13"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl24requestPersonaForTagNameERKNSt6__ndk112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEENS3_8functionIFvRNS1_21NimbleCppNexusServiceERKNS1_21NimbleCppNexusPersonaERKNS0_4Base14NimbleCppErrorEEEEE4$_13") ? (this + 16) : 0);
        return v0_1;
        // 0x1940914..0x1940930: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1940930 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x1940930..0x194093c: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18f5978 (436 bytes, 109 instructions, role=helper_d1, classCallers=11)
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

    // helper @ 0x18f5b2c (332 bytes, 83 instructions, role=helper_d1, classCallers=13)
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

    // helper @ 0x190192c (1800 bytes, 450 instructions, role=helper_d1, classCallers=10)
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

    // --- Complete Virtual Slot Table (9 slots of 0x24f79f8) ---
    //   [0] 0x193ff4c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl24requestPersonaForTagNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEEE4$_13NS9_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE
    //   [1] 0x193ff8c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl24requestPersonaForTagNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEEE4$_13NS9_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [2] 0x193ffe4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl24requestPersonaForTagNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEEE4$_13NS9_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE; deleting destructor (calls operator delete)
    //   [3] 0x194007c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl24requestPersonaForTagNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEEE4$_13NS9_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE
    //   [4] 0x19400fc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl24requestPersonaForTagNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEEE4$_13NS9_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE
    //   [5] 0x1940130  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl24requestPersonaForTagNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEEE4$_13NS9_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE
    //   [6] 0x194017c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl24requestPersonaForTagNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEEE4$_13NS9_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE
    //   [7] 0x1940914  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl24requestPersonaForTagNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEEE4$_13NS9_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE
    //   [8] 0x1940930  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus25NimbleCppNexusServiceImpl24requestPersonaForTagNameERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEENS_8functionIFvRNS4_21NimbleCppNexusServiceERKNS4_21NimbleCppNexusPersonaERKNS3_4Base14NimbleCppErrorEEEEE4$_13NS9_ISQ_EEFvRNSK_19NimbleCppHttpClientEEEE
};
