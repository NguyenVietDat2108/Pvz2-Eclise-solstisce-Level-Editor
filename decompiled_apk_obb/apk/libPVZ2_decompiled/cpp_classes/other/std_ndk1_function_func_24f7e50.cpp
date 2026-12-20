// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEENK4$_18clESC_EUlSE_SE_SI_E_NSA_ISM_EESJ_EE | VTable: 0x24f7e08 (9 virtual slots) | type_info 0x24f7e50
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusAnonymousAuthenticator::processRequest(std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_18::operator()(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >)::{lambda(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)#1}, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusAnonymousAuthenticator::processRequest(std::__ndk1::function<void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>)::$_18::operator()(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >)::{lambda(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)#1}>, void (std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, EA::Nimble::Base::NimbleCppError const&)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEENK4$_18clESC_EUlSE_SE_SI_E_NSA_ISM_EESJ_EE -> NSt6__ndk110__function6__baseIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES9_RKN2EA6Nimble4Base14NimbleCppErrorEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_18_operator_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_lambda_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_1_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_ndk1_function_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_18_operator_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_lambda_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const_1_void_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_EA_Nimble_Base_NimbleCppError_const : public std_function_base_F_void_const_void_auto_basic_string_char_auto_char_traits_char {
public:
    // Member Fields (2 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_40; // +0x40

    // vtable[0] @ 0x1943524 (64 bytes, 16 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_operator_std_string_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_operator_std_string_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) {
                return x0;
            }
            return x0->vfunc_5();
        }
        return x0->vfunc_4();
        // 0x1943524..0x1943564: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1943564 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_operator_std_string_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_operator_std_string_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        this->vtable = v0_1;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_19435ac;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19435a8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19435a8:
        ((auto(*)(...))(x8))(x0);
        loc_19435ac:
        return operator_delete@plt(this);
        // 0x1943564..0x19435bc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19435bc (152 bytes, 38 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_operator_std_string_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_operator_std_string_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(call_0_1) = v0_2;
        *(int64_t*)((char*)(call_0_1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this->ptr_40);
        x19 = (int64_t)(call_0_1);
        if (x0 != 0) {
            if ((this + 32) == x0) goto loc_194361c;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_1943630;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_1943630:
        return x19;
        loc_194361c:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_1943630;
        // 0x19435bc..0x1943654: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x1943654 (128 bytes, 32 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_operator_std_string_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_processRequest_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_18_operator_std_string_lambda_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_1_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(arg1) = v0_1;
        *(int64_t*)((char*)(arg1) + 0x10) = this->ptr_10;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_40);
        if (x0->ptr_40 != 0) {
            if ((x0 + 32) == x8) goto loc_19436b4;
            auto vcall_2_1 = x8->vfunc_2();
            *(int64_t*)((char*)(arg1) + 0x40) = vcall_2_1;
            x0 = (int64_t)(vcall_2_1);
            goto loc_19436a8;
        }
        *(int64_t*)((char*)(arg1) + 0x40) = 0;
        loc_19436a8:
        return x0;
        loc_19436b4:
        *(int64_t*)((char*)(arg1) + 0x40) = (arg1 + 32);
        return ((RtObject*)(*(int64_t*)((char*)(x0) + 0x40)))->vfunc_3((arg1 + 32));
        // 0x1943654..0x19436d4: 32 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19436d4 (52 bytes, 13 instructions)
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
        // 0x19436d4..0x1943708: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x1943708 (76 bytes, 19 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        x0 = (int64_t)(this->ptr_40);
        if ((this + 32) != x0) {
            if (x0 == 0) goto loc_1943744;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1943740;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1943740:
        ((auto(*)(...))(x8))(x0);
        loc_1943744:
        return operator_delete@plt(this);
        // 0x1943708..0x1943754: 19 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1943754 (612 bytes, 153 instructions)
    // strings: ["com.ea.nimble.cpp.authenticator.anonymous","deviceIdentifier","as"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        if (v0_1 != 0) {
            EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
            auto call_1_2 = operator_new@plt(48);
            local_30 = (int64_t)(call_1_2);
            *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
            *(__int128*)((char*)(call_1_2) + 0x19) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x19);
            *(__int128*)(call_1_2) = *(__int128*)("com.ea.nimble.cpp.authenticator.anonymous");
            *(__int128*)((char*)(call_1_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.anonymous") + 0x10);
            *(uint8_t*)((char*)(call_1_2) + 0x29) = 0;
            EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 0, /* sret_x8= */ &local_40);
            x24 = (int64_t)(this->ptr_10);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            EA_Nimble_Base_Persistence_setBackUp@plt(&local_40, 1);
            std::string sso_20 = "deviceIdentifier";
            EA_Nimble_Json_Value_operator@plt((x24 + 72), "as");
            EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_8);
            EA_Nimble_Base_Persistence_setValue@plt(&local_40, &sso_20, &local_8);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            EA_Nimble_Base_Persistence_synchronize@plt(&local_40);
            *(int64_t*)(local_48) = (*(int64_t*)(local_48) - 1);
            x0 = (int64_t)(local_48);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_50);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_40);
                    x0 = (int64_t)(local_48);
                }
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
        }
        x0 = (int64_t)(this->ptr_40);
        if (x0 != 0) {
            auto vcall_13_1 = x0->vfunc_6(arg1, arg2, arg3);
            x0 = (int64_t)(vcall_13_1);
            return x0;
        }
        auto call_15_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_15_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_15_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1943754..0x19439b8: 153 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (4 unwind)
    }

    // vtable[7] @ 0x19439b8 (28 bytes, 7 instructions)
    // strings: ["ZZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENSt6__ndk18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESC_RKNS0_4Base14NimbleCppErrorEEEEENK4$_18clESA_EUlSC_SC_SG_E_"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENSt6__ndk18functionIFvRKNS3_12basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEESC_RKNS0_4Base14NimbleCppErrorEEEEENK4$_18clESA_EUlSC_SC_SG_E_") ? (this + 16) : 0);
        return v0_1;
        // 0x19439b8..0x19439d4: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x19439d4 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x19439d4..0x19439e0: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f7e08) ---
    //   [0] 0x1943524  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEENK4$_18clESC_EUlSE_SE_SI_E_NSA_ISM_EESJ_EE
    //   [1] 0x1943564  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEENK4$_18clESC_EUlSE_SE_SI_E_NSA_ISM_EESJ_EE; deleting destructor (calls operator delete)
    //   [2] 0x19435bc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEENK4$_18clESC_EUlSE_SE_SI_E_NSA_ISM_EESJ_EE; deleting destructor (calls operator delete)
    //   [3] 0x1943654  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEENK4$_18clESC_EUlSE_SE_SI_E_NSA_ISM_EESJ_EE
    //   [4] 0x19436d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEENK4$_18clESC_EUlSE_SE_SI_E_NSA_ISM_EESJ_EE
    //   [5] 0x1943708  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEENK4$_18clESC_EUlSE_SE_SI_E_NSA_ISM_EESJ_EE
    //   [6] 0x1943754  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEENK4$_18clESC_EUlSE_SE_SI_E_NSA_ISM_EESJ_EE
    //   [7] 0x19439b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEENK4$_18clESC_EUlSE_SE_SI_E_NSA_ISM_EESJ_EE
    //   [8] 0x19439d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZZN2EA6Nimble5Nexus36NimbleCppNexusAnonymousAuthenticator14processRequestENS_8functionIFvRKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESE_RKNS3_4Base14NimbleCppErrorEEEEENK4$_18clESC_EUlSE_SE_SI_E_NSA_ISM_EESJ_EE
};
