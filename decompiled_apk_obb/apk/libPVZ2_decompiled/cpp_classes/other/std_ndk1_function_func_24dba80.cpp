// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform6Draper6LoadAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESC_RKNS_3mapISA_SA_NS_4lessISA_EENS8_INS_4pairISB_SA_EEEEEENS_8functionIFvbEEENSM_IFvNS3_12DRAPER_ERROREEEEEUlbE_NS8_ISS_EESN_EE | VTable: 0x24dba38 (9 virtual slots) | type_info 0x24dba80
// C++ name: std::__ndk1::__function::__func<PopCap::ServicePlatform::Draper::LoadAd(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::map<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::less<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >, std::__ndk1::allocator<std::__ndk1::pair<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > > > > const&, std::__ndk1::function<void (bool)>, std::__ndk1::function<void (PopCap::ServicePlatform::DRAPER_ERROR)>)::{lambda(bool)#1}, std::__ndk1::allocator<PopCap::ServicePlatform::Draper::LoadAd(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, std::__ndk1::map<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::less<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >, std::__ndk1::allocator<std::__ndk1::pair<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > > > > const&, std::__ndk1::function<void (bool)>, std::__ndk1::function<void (PopCap::ServicePlatform::DRAPER_ERROR)>)::{lambda(bool)#1}>, void (bool)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform6Draper6LoadAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESC_RKNS_3mapISA_SA_NS_4lessISA_EENS8_INS_4pairISB_SA_EEEEEENS_8functionIFvbEEENSM_IFvNS3_12DRAPER_ERROREEEEEUlbE_NS8_ISS_EESN_EE -> NSt6__ndk110__function6__baseIFvbEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_PopCap_ServicePlatform_Draper_LoadAd_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_map_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_less_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_allocator_std_ndk1_pair_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_bool_std_ndk1_function_void_PopCap_ServicePlatform_DRAPER_ERROR_lambda_bool_1_std_ndk1_allocator_PopCap_ServicePlatform_Draper_LoadAd_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_map_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_less_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_std_ndk1_allocator_std_ndk1_pair_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_basic_string_char_std_ndk1_char_traits_char_std_ndk1_allocator_char_const_std_ndk1_function_void_bool_std_ndk1_function_void_PopCap_ServicePlatform_DRAPER_ERROR_lambda_bool_1_void_bool : public std_function_base_F_void_bool {
public:
    // vtable[0] @ 0xcb4fcc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_0c9eb70-0cdb4ec.asm | functions_cpp/libPVZ2_0c9eb70-0cdb4ec.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0xcb4fcc..0xcb4fd0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x14b1778 (4 bytes, 1 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14b1778..0x14b177c: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x14b177c (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        auto v0_2 = &vtable_std_function_func_PopCap_ServicePlatform_Draper_LoadAd_std_string_const_std_string_const_std_map_std_string_std_string_std_less_std_string_std_allocator_std_pair_std_string_const_std_string_const_std_function_void_bool_std_function_void_PopCap_ServicePlatform_DRAPER_ERROR_lambda_bool_1_std_allocator_PopCap_ServicePlatform_Draper_LoadAd_std_string_const_std_string_const_std_map_std_string_std_string_std_less_std_string_std_allocator_std_pair_std_string_const_std_string_const_std_function_void_bool_std_function_void_PopCap_ServicePlatform_DRAPER_ERROR_lambda_bool_1_void_bool;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        return call_0_1;
        // 0x14b177c..0x14b17a4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x14b17a4 (20 bytes, 5 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = &vtable_std_function_func_PopCap_ServicePlatform_Draper_LoadAd_std_string_const_std_string_const_std_map_std_string_std_string_std_less_std_string_std_allocator_std_pair_std_string_const_std_string_const_std_function_void_bool_std_function_void_PopCap_ServicePlatform_DRAPER_ERROR_lambda_bool_1_std_allocator_PopCap_ServicePlatform_Draper_LoadAd_std_string_const_std_string_const_std_map_std_string_std_string_std_less_std_string_std_allocator_std_pair_std_string_const_std_string_const_std_function_void_bool_std_function_void_PopCap_ServicePlatform_DRAPER_ERROR_lambda_bool_1_void_bool;
        *(int64_t*)(arg1) = (v0_1 + 16);
        return;
        // 0x14b17a4..0x14b17b8: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x14b17b8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14b17b8..0x14b17bc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x14b17bc (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return operator_delete@plt(this);
        // 0x14b17bc..0x14b17c0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x14b17c0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x14b17c0..0x14b17c4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x14b17c4 (28 bytes, 7 instructions)
    // strings: ["ZN6PopCap15ServicePlatform6Draper6LoadAdERKNSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_RKNS2_3mapIS8_S8_NS2_4lessIS8_EENS6_INS2_4pairIS9_S8_EEEEEENS2_8functionIFvbEEENSK_IFvNS0_12DRAPER_ERROREEEEEUlbE_"]
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN6PopCap15ServicePlatform6Draper6LoadAdERKNSt6__ndk112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_RKNS2_3mapIS8_S8_NS2_4lessIS8_EENS6_INS2_4pairIS9_S8_EEEEEENS2_8functionIFvbEEENSK_IFvNS0_12DRAPER_ERROREEEEEUlbE_") ? (this + 8) : 0);
        return v0_1;
        // 0x14b17c4..0x14b17e0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x14b17e0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_147e1e0-14b8b78.asm | functions_cpp/libPVZ2_147e1e0-14b8b78.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x14b17e0..0x14b17ec: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24dba38) ---
    //   [0] 0xcb4fcc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform6Draper6LoadAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESC_RKNS_3mapISA_SA_NS_4lessISA_EENS8_INS_4pairISB_SA_EEEEEENS_8functionIFvbEEENSM_IFvNS3_12DRAPER_ERROREEEEEUlbE_NS8_ISS_EESN_EE
    //   [1] 0x14b1778  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform6Draper6LoadAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESC_RKNS_3mapISA_SA_NS_4lessISA_EENS8_INS_4pairISB_SA_EEEEEENS_8functionIFvbEEENSM_IFvNS3_12DRAPER_ERROREEEEEUlbE_NS8_ISS_EESN_EE; deleting destructor (calls operator delete)
    //   [2] 0x14b177c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform6Draper6LoadAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESC_RKNS_3mapISA_SA_NS_4lessISA_EENS8_INS_4pairISB_SA_EEEEEENS_8functionIFvbEEENSM_IFvNS3_12DRAPER_ERROREEEEEUlbE_NS8_ISS_EESN_EE
    //   [3] 0x14b17a4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform6Draper6LoadAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESC_RKNS_3mapISA_SA_NS_4lessISA_EENS8_INS_4pairISB_SA_EEEEEENS_8functionIFvbEEENSM_IFvNS3_12DRAPER_ERROREEEEEUlbE_NS8_ISS_EESN_EE
    //   [4] 0x14b17b8  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform6Draper6LoadAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESC_RKNS_3mapISA_SA_NS_4lessISA_EENS8_INS_4pairISB_SA_EEEEEENS_8functionIFvbEEENSM_IFvNS3_12DRAPER_ERROREEEEEUlbE_NS8_ISS_EESN_EE
    //   [5] 0x14b17bc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform6Draper6LoadAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESC_RKNS_3mapISA_SA_NS_4lessISA_EENS8_INS_4pairISB_SA_EEEEEENS_8functionIFvbEEENSM_IFvNS3_12DRAPER_ERROREEEEEUlbE_NS8_ISS_EESN_EE
    //   [6] 0x14b17c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform6Draper6LoadAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESC_RKNS_3mapISA_SA_NS_4lessISA_EENS8_INS_4pairISB_SA_EEEEEENS_8functionIFvbEEENSM_IFvNS3_12DRAPER_ERROREEEEEUlbE_NS8_ISS_EESN_EE
    //   [7] 0x14b17c4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform6Draper6LoadAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESC_RKNS_3mapISA_SA_NS_4lessISA_EENS8_INS_4pairISB_SA_EEEEEENS_8functionIFvbEEENSM_IFvNS3_12DRAPER_ERROREEEEEUlbE_NS8_ISS_EESN_EE
    //   [8] 0x14b17e0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN6PopCap15ServicePlatform6Draper6LoadAdERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEESC_RKNS_3mapISA_SA_NS_4lessISA_EENS8_INS_4pairISB_SA_EEEEEENS_8functionIFvbEEENSM_IFvNS3_12DRAPER_ERROREEEEEUlbE_NS8_ISS_EESN_EE
};
