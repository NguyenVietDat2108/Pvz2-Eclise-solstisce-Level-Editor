// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl | VTable: 0x24f5578 (11 virtual slots) | type_info 0x24f56c0
// C++ name: EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl
// Inheritance (RTTI primary bases): EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl -> EA::Nimble::Nexus::NimbleCppNexusSocialSharing
// Output group: other
// All direct bases: EA::Nimble::Nexus::NimbleCppNexusSocialSharing@+0x0, EA::Nimble::BaseInternal::NimbleCppComponent@+0x48, EA::Nimble::Base::ApplicationLifeCycleObserver@+0x50, EA::Nimble::Base::LogSource@+0x58
// Secondary vtable 0x24f55e0 (offset_to_top -72, 8 slots): 0x1924ab4, 0x1924abc, 0x1924ae4, 0x18f0cfc, 0x1924ae8, 0x1924aec, 0x18f0fac, 0x1924af0
// Secondary vtable 0x24f5630 (offset_to_top -80, 9 slots): 0x1924af4, 0x1924afc, 0x18f1df8, 0x1683d44, 0x18f1f6c, 0x1683d4c, 0x1683d50, 0x1683d54, 0x18f18b4
// Secondary vtable 0x24f5688 (offset_to_top -88, 3 slots): 0x1924b24, 0x1924b2c, 0x18f0fe4
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl : public EA_Nimble_Nexus_NimbleCppNexusSocialSharing {
public:
    // Member Fields (31 RtClass / accessed offsets):
    int64_t ptr_38; // +0x38
    __int128 u8_48; // +0x48
    int64_t ptr_58; // +0x58
    uint8_t u8_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    uint8_t u8_78; // +0x78
    uint8_t u8_79; // +0x79
    uint8_t u8_80; // +0x80
    int64_t ptr_88; // +0x88
    int64_t ptr_90; // +0x90
    int64_t ptr_c8; // +0xc8
    int64_t ptr_d0; // +0xd0
    __int128 u8_d8; // +0xd8
    float f32_dc; // +0xdc
    float f32_e0; // +0xe0
    float f32_e4; // +0xe4
    int64_t ptr_e8; // +0xe8
    int64_t ptr_f0; // +0xf0
    int64_t ptr_f8; // +0xf8
    __int128 u8_100; // +0x100
    float f32_104; // +0x104
    float f32_108; // +0x108
    float f32_10c; // +0x10c
    int64_t ptr_110; // +0x110
    int64_t ptr_118; // +0x118
    int64_t ptr_120; // +0x120
    int64_t ptr_128; // +0x128
    int64_t ptr_130; // +0x130
    int64_t ptr_138; // +0x138
    int64_t ptr_140; // +0x140

    // vtable[0] @ 0x18f2210 (3716 bytes, 929 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::requestURL(const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusSocialSharing::RequestCallback)","/identity/common/shortenkey","metadata","data","targetApp","com.ea.nimble.cpp.nexusservice","pid","persona","pidt","attribution_playerid","synergy","Content-Type","text/plain;charset=UTF-8","Bearer ","Authorization","client_id","client_secret","X-Include-Url","true"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_110 = 0, local_120 = 0, local_130 = 0, local_158 = 0, local_160 = 0, local_168 = 0, local_170 = 0, local_180 = 0, local_20 = 0, local_38 = 0, local_48 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_de = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_m20 = 0, local_m40 = 0, local_m50 = 0, local_m80 = 0;
        this->vfunc_10(/* sret_x8= */ &local_120) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_120, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::requestURL(const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusSocialSharing::RequestCallback)", 349);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(arg3);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(this);
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        sub_18ea910(/* sret_x8= */ &local_120);
        sub_66f5bc(&local_120, "/identity/common/shortenkey", /* sret_x8= */ &local_b8);
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        local_m80 = (int64_t)(this);
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        if (x0 != 0) {
            if (arg3 == x0) goto loc_18f22e0;
            auto vcall_6_1 = x0->vfunc_2();
            local_m50 = (int64_t)(vcall_6_1);
            goto loc_18f22f8;
        }
        local_m50 = 0;
        loc_18f22f8:
        local_m20 = 0;
        auto call_9_1 = operator_new@plt(80);
        auto v9_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_requestURL_std_string_const_std_string_const_std_function_void_std_string_const_EA_Nimble_Base_NimbleCppError_const_3_std_allocator_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_requestURL_std_string_const_std_string_const_std_function_void_std_string_const_EA_Nimble_Base_NimbleCppError_const_3_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_9_1) = v9_2;
        *(int64_t*)((char*)(call_9_1) + 0x10) = local_m80;
        x0 = (int64_t)(local_m50);
        x20 = (int64_t)(call_9_1);
        if (x0 != 0) {
            x22 = (int64_t)(((char*)(&local_m80) + 16));
            if (x22 == x0) goto loc_18f2354;
            *(int64_t*)((char*)(x20) + 0x40) = x0;
            local_m50 = 0;
            local_m20 = (int64_t)(x20);
            goto loc_18f2394;
        }
        *(int64_t*)((char*)(x20) + 0x40) = 0;
        x22 = (int64_t)(((char*)(&local_m80) + 16));
        loc_18f236c:
        local_m20 = (int64_t)(x20);
        if (x22 != x0) {
            if (x0 == 0) goto loc_18f2394;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18f2390;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18f2390:
        ((auto(*)(...))(x8))(x0);
        loc_18f2394:
        EA_Nimble_Json_Value_Value_ctor@plt(&local_a0, 0);
        auto call_19_2 = EA_Nimble_Json_Value_operator@plt(&local_a0, "metadata");
        EA_Nimble_Json_Value_Value_ctor@plt(&local_120, arg2);
        auto call_19_4 = EA_Nimble_Json_Value_operator@plt(call_19_2, "data");
        EA_Nimble_Json_Value_operator@plt(call_19_4, &local_120);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_120);
        EA_Nimble_Json_Value_Value_ctor@plt(&local_120, arg1);
        auto call_19_8 = EA_Nimble_Json_Value_operator@plt(call_19_2, "targetApp");
        EA_Nimble_Json_Value_operator@plt(call_19_8, &local_120);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_120);
        auto call_19_11 = operator_new@plt(32);
        local_130 = (int64_t)(call_19_11);
        *(__int128*)((char*)(&local_d0) + 0x50) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(&local_10) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)(&local_0) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
        *(__int128*)((char*)(call_19_11) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
        *(__int128*)(call_19_11) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
        *(uint8_t*)((char*)(call_19_11) + 0x1e) = 0;
        sub_18f515c(&local_120, /* sret_x8= */ &local_88);
        x20 = (int64_t)(call_19_2);
        x22 = (int64_t)(&local_d0);
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        auto vcall_21_1 = local_88->vfunc_3();
        EA_Nimble_Json_Value_Value_ctor@plt(&local_d0, (vcall_21_1 + 24));
        auto call_21_3 = EA_Nimble_Json_Value_operator@plt(x20, "pid");
        EA_Nimble_Json_Value_operator@plt(call_21_3, &local_d0);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_d0);
        if (arg1 != 0) {
            x8 = (int64_t)((arg1 + 8));
            do {
                uint64_t excl_23_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_23_1 - 1);
                x9 = (int64_t)(excl_23_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg1->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg1);
            }
        }
        EA_Nimble_Json_Value_Value_ctor@plt(&local_120, "persona");
        auto call_26_2 = EA_Nimble_Json_Value_operator@plt(x20, "pidt");
        EA_Nimble_Json_Value_operator@plt(call_26_2, &local_120);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_120);
        auto call_26_5 = EA_Nimble_Json_Value_operator@plt(x20, "attribution_playerid");
        EA_Nimble_Base_ApplicationEnvironment_getComponent@plt();
        EA_Nimble_Base_ApplicationEnvironment_getPlayerIdMap@plt(&local_88, /* sret_x8= */ &local_d0);
        EA_Nimble_Base_NimbleCppUtility_convertToJson@plt(&local_d0, /* sret_x8= */ &local_120);
        EA_Nimble_Json_Value_operator@plt(call_26_5, &local_120);
        EA_Nimble_Json_Value_Value_dtor@plt(&local_120);
        sub_5afb78(&local_d0, local_d8);
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        EA_Nimble_Base_SynergyEnvironment_getSynergyId@plt(&local_120, /* sret_x8= */ &local_88);
        x19 = (int64_t)(call_26_5);
        if (((((local_88) & 1) == 0) ? ((uint64_t)(local_88) >> 1) : local_90) != 0) {
            EA_Nimble_Json_Value_Value_ctor@plt(&local_120, &local_88);
            auto call_27_2 = EA_Nimble_Json_Value_operator@plt(x19, "synergy");
            EA_Nimble_Json_Value_operator@plt(call_27_2, &local_120);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_120);
        }
        x0 = (int64_t)(local_m20);
        if (x0 != 0) {
            if (&local_m40 == x0) goto loc_18f25e0;
            auto vcall_30_1 = x0->vfunc_2();
            local_110 = (int64_t)(vcall_30_1);
            goto loc_18f25f8;
        }
        local_110 = 0;
        loc_18f25f8:
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_120, 2, &local_b8, &local_f0);
        x0 = (int64_t)(local_110);
        if (&local_f0 != x0) {
            if (x0 == 0) goto loc_18f2638;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18f2634;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18f2634:
        ((auto(*)(...))(x8))(x0);
        loc_18f2638:
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 24;
        *(int32_t*)((char*)(x22) + 0x9) = 0x65707954;
        *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("Content-Type");
        auto call_38_1 = sub_5dc6b8(((char*)(&local_120) + 56), &local_70, &local_d0, /* sret_x8= */ &local_120);
        x19 = (int64_t)(((char*)(&local_120) + 56));
        x20 = (int64_t)(*(int64_t*)(call_38_1));
        x21 = (int64_t)(call_38_1);
        if (x20 == 0) {
            auto call_39_1 = operator_new@plt(80);
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 0;
            *(int64_t*)((char*)(call_39_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x48) = 0;
            *(int64_t*)(call_39_1) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x8) = 0;
            *(__int128*)((char*)(call_39_1) + 0x20) = *(__int128*)(x22);
            *(int64_t*)((char*)(call_39_1) + 0x30) = local_e0;
            *(int64_t*)((char*)(call_39_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x10) = local_70;
            *(int64_t*)(x21) = call_39_1;
            x8 = (int64_t)(*(int64_t*)(local_158));
            x20 = (int64_t)(call_39_1);
            if (x8 != 0) {
                local_158 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_160);
            local_168 = (int64_t)((local_168 + 1));
        }
        sub_5afa28((x20 + 56), "text/plain;charset=UTF-8", 24);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        auto call_45_1 = operator_new@plt(32);
        local_e0 = (int64_t)(call_45_1);
        *(uint8_t*)((char*)(call_45_1) + 0x1e) = 0;
        *(__int128*)(x22) = *(__int128*)(&local_20);
        *(__int128*)((char*)(call_45_1) + 0xe) = *(__int128*)(&local_0);
        *(__int128*)(call_45_1) = *(__int128*)(&local_10);
        sub_18f515c(&local_d0, /* sret_x8= */ &local_48);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        local_48->vfunc_2(/* sret_x8= */ &local_58);
        sub_695840("Bearer ", &local_58, /* sret_x8= */ &local_70);
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 26;
        *(int64_t*)((char*)(x22) + 0x6) = *(int64_t*)((char*)("Authorization") + 0x5);
        *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("Authorization");
        local_de = 0;
        auto call_47_3 = sub_5dc6b8(x19, &local_e8, &local_d0);
        x20 = (int64_t)(*(int64_t*)(call_47_3));
        x21 = (int64_t)(call_47_3);
        if (x20 == 0) {
            auto call_48_1 = operator_new@plt(80);
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 0;
            *(int64_t*)((char*)(call_48_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_48_1) + 0x48) = 0;
            *(int64_t*)(call_48_1) = 0;
            *(int64_t*)((char*)(call_48_1) + 0x8) = 0;
            *(__int128*)((char*)(call_48_1) + 0x20) = *(__int128*)(x22);
            *(int64_t*)((char*)(call_48_1) + 0x30) = local_e0;
            *(int64_t*)((char*)(call_48_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_48_1) + 0x10) = local_e8;
            *(int64_t*)(x21) = call_48_1;
            x8 = (int64_t)(*(int64_t*)(local_158));
            x20 = (int64_t)(call_48_1);
            if (x8 != 0) {
                local_158 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_160);
            local_168 = (int64_t)((local_168 + 1));
        }
        x21 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x48)) = 0;
            *(int64_t*)((char*)(x20) + 0x40) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x20) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x20) + 0x48));
                *(int64_t*)((char*)(x20) + 0x38) = 0;
            }
        }
        *(int64_t*)((char*)(x21) + 0x10) = local_80;
        *(__int128*)(x21) = *(__int128*)(&local_70);
        local_80 = 0;
        local_70 = 0;
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
            if (((local_70) & 1) != 0) {
                operator_delete@plt(local_80);
            }
        }
        if (((local_58) & 1) != 0) {
            operator_delete@plt(local_68);
        }
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_63_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_63_1 - 1);
                x9 = (int64_t)(excl_63_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        sub_18ea384(/* sret_x8= */ &local_d0);
        std::string sso_70 = "client_id";
        auto call_66_2 = sub_5dc6b8(x19, &local_58, &sso_70);
        x20 = (int64_t)(*(int64_t*)(call_66_2));
        x21 = (int64_t)(call_66_2);
        if (x20 == 0) {
            auto call_67_1 = operator_new@plt(80);
            local_70 = 0;
            *(int64_t*)((char*)(call_67_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_67_1) + 0x48) = 0;
            *(int64_t*)(call_67_1) = 0;
            *(int64_t*)((char*)(call_67_1) + 0x8) = 0;
            *(__int128*)((char*)(call_67_1) + 0x20) = *(__int128*)(&local_70);
            *(int64_t*)((char*)(call_67_1) + 0x30) = local_80;
            *(int64_t*)((char*)(call_67_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_67_1) + 0x10) = local_58;
            *(int64_t*)(x21) = call_67_1;
            x8 = (int64_t)(*(int64_t*)(local_158));
            x20 = (int64_t)(call_67_1);
            if (x8 != 0) {
                local_158 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_160);
            local_168 = (int64_t)((local_168 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)(&local_d0);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_d0) & 1) == 0) ? (x8 | 1) : local_e0), ((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        sub_18ea4dc(/* sret_x8= */ &local_d0);
        sso_70 = "client_secret";
        auto call_77_2 = sub_5dc6b8(x19, &local_58, &sso_70);
        x20 = (int64_t)(*(int64_t*)(call_77_2));
        x21 = (int64_t)(call_77_2);
        if (x20 == 0) {
            auto call_78_1 = operator_new@plt(80);
            local_70 = 0;
            *(int64_t*)((char*)(call_78_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x48) = 0;
            *(int64_t*)(call_78_1) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x8) = 0;
            *(__int128*)((char*)(call_78_1) + 0x20) = *(__int128*)(&local_70);
            *(int64_t*)((char*)(call_78_1) + 0x30) = local_80;
            *(int64_t*)((char*)(call_78_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_78_1) + 0x10) = local_58;
            *(int64_t*)(x21) = call_78_1;
            x8 = (int64_t)(*(int64_t*)(local_158));
            x20 = (int64_t)(call_78_1);
            if (x8 != 0) {
                local_158 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_160);
            local_168 = (int64_t)((local_168 + 1));
        }
        x0 = (int64_t)((x20 + 56));
        x8 = (int64_t)(&local_d0);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_d0) & 1) == 0) ? (x8 | 1) : local_e0), ((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8));
        }
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 26;
        *(int64_t*)((char*)(x22) + 0x6) = *(int64_t*)((char*)("X-Include-Url") + 0x5);
        *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("X-Include-Url");
        local_de = 0;
        auto call_88_1 = sub_5dc6b8(x19, &local_70, &local_d0);
        x19 = (int64_t)(*(int64_t*)(call_88_1));
        x20 = (int64_t)(call_88_1);
        if (x19 == 0) {
            auto call_89_1 = operator_new@plt(80);
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 0;
            *(int64_t*)((char*)(call_89_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_89_1) + 0x48) = 0;
            *(int64_t*)(call_89_1) = 0;
            *(int64_t*)((char*)(call_89_1) + 0x8) = 0;
            *(__int128*)((char*)(call_89_1) + 0x20) = *(__int128*)(x22);
            *(int64_t*)((char*)(call_89_1) + 0x30) = local_e0;
            *(int64_t*)((char*)(call_89_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_89_1) + 0x10) = local_70;
            *(int64_t*)(x20) = call_89_1;
            x8 = (int64_t)(*(int64_t*)(local_158));
            x19 = (int64_t)(call_89_1);
            if (x8 != 0) {
                local_158 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_160);
            local_168 = (int64_t)((local_168 + 1));
        }
        sub_5afa28((x19 + 56), "true", 4);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        EA_Nimble_Json_Value_toStyledString@plt(&local_a0, /* sret_x8= */ &local_d0);
        x19 = (int64_t)(((char*)(&local_120) + 80));
        if (((local_170) & 1) == 0) {
            local_170 = 0;
        } else {
            *(uint8_t*)(local_180) = 0;
            if (((local_170) & 1) != 0) {
                operator_delete@plt(local_180);
                local_170 = 0;
            }
        }
        *(int64_t*)((char*)(x19) + 0x10) = local_e0;
        *(__int128*)(x19) = *(__int128*)(x22);
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_d0);
        local_d0->vfunc_3(&local_120, /* sret_x8= */ &local_38);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_101_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_101_1 - 1);
                x9 = (int64_t)(excl_101_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_106_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_106_1 - 1);
                x9 = (int64_t)(excl_106_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        sub_16808d4(&local_120);
        if (((local_88) & 1) != 0) {
            operator_delete@plt(local_98);
        }
        EA_Nimble_Json_Value_Value_dtor@plt(&local_a0);
        x0 = (int64_t)(local_m20);
        if (&local_m40 != x0) {
            if (x0 == 0) goto loc_18f2cf4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18f2cf0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18f2cf0:
        auto vcall_115_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_115_1);
        loc_18f2cf4:
        if (((local_b8) & 1) != 0) {
            auto call_117_1 = operator_delete@plt(local_c8);
            x0 = (int64_t)(call_117_1);
        }
        return x0;
        loc_18f22e0:
        local_m50 = (int64_t)(((char*)(&local_m80) + 16));
        x0->vfunc_3(((char*)(&local_m80) + 16));
        goto loc_18f22f8;
        loc_18f2354:
        *(int64_t*)((char*)(x20) + 0x40) = (x20 + 32);
        x0->vfunc_3((x20 + 32));
        x0 = (int64_t)(local_m50);
        goto loc_18f236c;
        loc_18f25e0:
        local_110 = (int64_t)(&local_f0);
        x0->vfunc_3(&local_f0);
        goto loc_18f25f8;
        // 0x18f2210..0x18f3094: 929 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 214 basic blocks (34 unwind)
    }

    // vtable[1] @ 0x18f3094 (368 bytes, 92 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual nimstl::string EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::getAttributionData()"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_10(/* sret_x8= */ sp) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual nimstl::string EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::getAttributionData()", 429);
        x19 = (int64_t)(sret_x8);
        x21 = (int64_t)(this);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std_recursive_mutex_lock@plt((this + 152));
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x8 = (int64_t)((this + 0x80));
        x20 = (int64_t)((this + 152));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x22 = (int64_t)(this->ptr_88);
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_18f31c4;
            x21 = (int64_t)(this->ptr_90);
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x22) << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x22 != 0) goto loc_18f317c;
                goto loc_18f318c;
            }
            auto call_8_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x22;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_8_1;
            *(int64_t*)(sret_x8) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_8_1);
            loc_18f317c:
            memcpy@plt(x19, x21, x22);
            loc_18f318c:
            *(uint8_t*)((char*)(x19) + x22) = 0;
        }
        auto call_11_1 = std_recursive_mutex_unlock@plt(x20);
        x0 = (int64_t)(call_11_1);
        return x0;
        loc_18f31c4:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x18f3094..0x18f3204: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x18f3204 (144 bytes, 36 instructions) - deleting destructor (calls operator delete)
    // strings: ["clearAttributionData() is deprecated. Please consult the Nimble documentation and remove it from your flow."]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_10(/* sret_x8= */ sp) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        auto call_0_2 = EA_Nimble_Base_Log_write@plt(400, sp, "clearAttributionData() is deprecated. Please consult the Nimble documentation and remove it from your flow.");
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x18f3204..0x18f3294: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[3] @ 0x19248c4 (460 bytes, 115 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>((&vtable_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl + 104)), 1, (&vtable_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl + 184));
        this->u8_48 = fv0_1;
        this->ptr_58 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl + 272);
        x20 = (int64_t)(this->ptr_140);
        if (x20 != 0) {
            x9 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x9);
                *(volatile uint64_t*)(x9) = (excl_2_1 - 1);
                x8 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x8 == 0) goto loc_1924960;
        }
        x20 = (int64_t)(this->ptr_130);
        if (x20 != 0) {
            loc_1924924: // loop header
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_6_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_6_1 - 1);
                x9 = (int64_t)(excl_6_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
                x20 = (int64_t)(this->ptr_120);
                if (x20 != 0) goto loc_1924988;
                goto loc_19249a0;
            }
        }
        loc_1924980:
        x20 = (int64_t)(this->ptr_120);
        if (x20 != 0) {
            loc_1924988:
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                x9 = (int64_t)(excl_13_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_19249e4;
        }
        loc_19249a0:
        x20 = (int64_t)(this->ptr_f8);
        if (x20 != 0) {
            loc_19249a8: // loop header
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_17_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_17_1 - 1);
                x9 = (int64_t)(excl_17_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
                x20 = (int64_t)(this->ptr_d0);
                if (x20 != 0) goto loc_1924a0c;
                goto loc_1924a3c;
            }
        }
        loc_1924a04:
        x20 = (int64_t)(this->ptr_d0);
        if (x20 != 0) {
            loc_1924a0c:
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_24_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_24_1 - 1);
                x9 = (int64_t)(excl_24_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        loc_1924a3c:
        std_recursive_mutex_recursive_mutex_dtor@plt((this + 152));
        if (((this->u8_80) & 1) != 0) {
            operator_delete@plt(this->ptr_90);
        }
        if (((this->u8_60) & 1) != 0) {
            operator_delete@plt(this->ptr_70);
        }
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusSocialSharing;
        sub_1927340((this + 48), this->ptr_38);
        return std_mutex_mutex_dtor@plt((this + 8));
        loc_1924960:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        x20 = (int64_t)(this->ptr_130);
        if (x20 != 0) goto loc_1924924;
        goto loc_1924980;
        loc_19249e4:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        x20 = (int64_t)(this->ptr_f8);
        if (x20 != 0) goto loc_19249a8;
        goto loc_1924a04;
        // 0x19248c4..0x1924a90: 115 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 32 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1924a90 (36 bytes, 9 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_vfunc_3_0x19248c4(this);
        return operator_delete@plt(this);
        // 0x1924a90..0x1924ab4: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x18eecfc (2052 bytes, 513 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::restore()","com.ea.nimble.cpp.nexusservice","attributionData"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x22 = 0;
        int64_t local_10 = 0, local_110 = 0, local_20 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_e0 = 0, local_f0 = 0;
        this->vfunc_10(/* sret_x8= */ &local_90) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_90, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::restore()", 44);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        EA_Nimble_Base_ApplicationLifeCycle_getComponent@plt(/* sret_x8= */ &local_90);
        EA_Nimble_Base_ApplicationLifeCycle_addObserver@plt(&local_90, (this + 80));
        sub_18ef500(this);
        auto v2_4 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_restore_1_std_allocator_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_restore_1_void;
        local_f0 = (int64_t)(v2_4);
        local_110 = (int64_t)(&local_f0);
        EA_Nimble_Base_NimbleCppTimer_schedule@plt(3000, 0, &local_f0, /* sret_x8= */ &local_90);
        local_90 = 0;
        local_98 = 0;
        this->ptr_128 = local_90;
        this->ptr_130 = local_98;
        x20 = (int64_t)(this->ptr_130);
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
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                x9 = (int64_t)(excl_9_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x0 = (int64_t)(local_110);
        x22 = (int64_t)(&local_90);
        if (&local_f0 != x0) {
            if (x0 == 0) goto loc_18eee54;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18eee50;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18eee50:
        ((auto(*)(...))(x8))(x0);
        loc_18eee54:
        auto v17_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_std_placeholders_ph_1_const_std_placeholders_ph_2_const_std_allocator_std_bind_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_std_placeholders_ph_1_const_std_placeholders_ph_2_const_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const;
        local_c0 = (int64_t)(v17_1);
        *(__int128*)((char*)(x22) + 0x38) = simd_insert_u64(0.0, 0, g_data_0x18ef974);
        local_e0 = (int64_t)(&local_c0);
        auto call_17_2 = operator_new@plt(32);
        local_a0 = (int64_t)(call_17_2);
        *(__int128*)(&local_90) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_17_2) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
        *(__int128*)(call_17_2) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
        *(uint8_t*)((char*)(call_17_2) + 0x1e) = 0;
        sub_18f515c(&local_90, /* sret_x8= */ &local_38);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        sub_167ae84((local_38 + 8), &local_c0, /* sret_x8= */ &local_78);
        x8 = (int64_t)(local_80);
        x9 = (int64_t)(local_78);
        if (x8 != 0) {
            x10 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_21_1 = *(volatile uint64_t*)(x10);
                *(volatile uint64_t*)(x10) = (excl_21_1 + 1);
            } while (0 != 0);
        }
        this->ptr_118 = x9;
        this->ptr_120 = x8;
        x20 = (int64_t)(this->ptr_120);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_24_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_24_1 - 1);
                x9 = (int64_t)(excl_24_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_29_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_29_1 - 1);
                x9 = (int64_t)(excl_29_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_34_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_34_1 - 1);
                x9 = (int64_t)(excl_34_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        x0 = (int64_t)(local_e0);
        if (&local_c0 != x0) {
            if (x0 == 0) goto loc_18eefd4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18eefd0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18eefd0:
        ((auto(*)(...))(x8))(x0);
        loc_18eefd4:
        *(__int128*)(&local_80) = simd_insert_u64(0.0, 0, g_data_0x18efae4);
        EA_Nimble_Base_NotificationListener_NotificationListener_ctor@plt(&local_90, &local_78);
        local_90 = 0;
        local_98 = 0;
        this->ptr_c8 = local_90;
        this->ptr_d0 = local_98;
        x20 = (int64_t)(this->ptr_d0);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                x9 = (int64_t)(excl_44_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        this->ptr_e8 = local_b0;
        this->u8_d8 = *(__int128*)(&local_a0);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_49_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_49_1 - 1);
                x9 = (int64_t)(excl_49_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        local_50 = (int64_t)(this->ptr_c8);
        x8 = (int64_t)(this->ptr_d0);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            loc_18ef09c: // loop header
            uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_54_1 + 1);
            if (0 != 0) goto loc_18ef09c;
        }
        *(__int128*)(&local_60) = this->u8_d8;
        EA_Nimble_Base_NotificationCenter_registerListener@plt(EA_Nimble_Base_NIMBLE_NOTIFICATION_NETWORK_STATUS_CHANGE, &local_50);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_18ef0d8: // loop header
            uint64_t excl_57_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_57_1 - 1);
            x9 = (int64_t)(excl_57_1);
            if (0 != 0) goto loc_18ef0d8;
            if (x9 == 0) goto loc_18ef124;
        }
        x8 = (int64_t)(this->u8_60);
        if (((x8) & 1) == 0) {
            loc_18ef0f4: // loop header
            if (((uint64_t)(x8) >> 1) == 0) goto loc_18ef14c;
            loc_18ef0fc: // loop header
            x8 = (int64_t)(this->u8_80);
            if (((x8) & 1) == 0) {
                if (((uint64_t)(x8) >> 1) != 0) goto loc_18ef118;
                goto loc_18ef14c;
            }
            if (this->ptr_88 == 0) goto loc_18ef14c;
            loc_18ef118:
            this->u8_78 = 1;
            goto loc_18ef14c;
        }
        loc_18ef144:
        if (this->ptr_68 != 0) goto loc_18ef0fc;
        loc_18ef14c:
        EA_Nimble_Base_ApplicationEnvironment_getComponent@plt();
        local_90 = 0;
        local_98 = 0;
        local_90 = 30;
        local_98 = (int64_t)(*(int64_t*)((char*)("attributionData") + 0x7));
        local_a0 = 0;
        *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("attributionData");
        local_a0 = 0;
        EA_Nimble_Base_ApplicationEnvironment_getParameter@plt(&local_38, &local_90, /* sret_x8= */ &local_78);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        if (((((local_78) & 1) == 0) ? ((uint64_t)(local_78) >> 1) : local_80) != 0) {
            auto call_71_1 = sub_18efb8c(this);
            x0 = (int64_t)(call_71_1);
            loc_18ef1b8: // loop header
            x8 = (int64_t)(this->u8_60);
            if (((x8) & 1) != 0) goto loc_18ef314;
            loc_18ef1c0: // loop header
            if (((uint64_t)(x8) >> 1) == 0) goto loc_18ef330;
            loc_18ef1c8: // loop header
            x8 = (int64_t)(this->u8_80);
            if (((x8) & 1) != 0) goto loc_18ef320;
            if (((uint64_t)(x8) >> 1) != 0) goto loc_18ef330;
            goto loc_18ef328;
        }
        *(__int128*)(&local_40) = simd_insert_u64(0.0, 0, g_data_0x18f03ac);
        EA_Nimble_Base_NotificationListener_NotificationListener_ctor@plt(&local_90, &local_38);
        local_90 = 0;
        local_98 = 0;
        this->ptr_f0 = local_90;
        this->ptr_f8 = local_98;
        x20 = (int64_t)(this->ptr_f8);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_18ef218: // loop header
            uint64_t excl_79_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_79_1 - 1);
            x9 = (int64_t)(excl_79_1);
            if (0 != 0) goto loc_18ef218;
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        this->ptr_110 = local_b0;
        this->u8_100 = *(__int128*)(&local_a0);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            loc_18ef260: // loop header
            uint64_t excl_84_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_84_1 - 1);
            x9 = (int64_t)(excl_84_1);
            if (0 != 0) goto loc_18ef260;
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        local_10 = (int64_t)(this->ptr_f0);
        x8 = (int64_t)(this->ptr_f8);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            loc_18ef2a4: // loop header
            uint64_t excl_89_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_89_1 + 1);
            if (0 != 0) goto loc_18ef2a4;
        }
        *(__int128*)(&local_20) = this->u8_100;
        auto call_90_1 = EA_Nimble_Base_NotificationCenter_registerListener@plt(EA_Nimble_Base_NIMBLE_NOTIFICATION_ATTRIBUTION_DATA_AVAILABLE, &local_10);
        x0 = (int64_t)(call_90_1);
        if (x20 == 0) goto loc_18ef1b8;
        x8 = (int64_t)((x20 + 8));
        loc_18ef2e0: // loop header
        uint64_t excl_92_1 = *(volatile uint64_t*)(x8);
        *(volatile uint64_t*)(x8) = (excl_92_1 - 1);
        x9 = (int64_t)(excl_92_1);
        if (0 != 0) goto loc_18ef2e0;
        if (x9 != 0) goto loc_18ef1b8;
        x20->vfunc_2();
        auto call_94_2 = std_shared_weak_count_release_weak@plt(x20);
        x0 = (int64_t)(call_94_2);
        x8 = (int64_t)(this->u8_60);
        if (((x8) & 1) == 0) goto loc_18ef1c0;
        loc_18ef314:
        if (this->ptr_68 != 0) goto loc_18ef1c8;
        loc_18ef330:
        if (((local_78) & 1) != 0) {
            auto call_100_1 = operator_delete@plt(local_88);
            x0 = (int64_t)(call_100_1);
        }
        return x0;
        loc_18ef124:
        x20->vfunc_2();
        std_shared_weak_count_release_weak@plt(x20);
        x8 = (int64_t)(this->u8_60);
        if (((x8) & 1) == 0) goto loc_18ef0f4;
        goto loc_18ef144;
        loc_18ef320:
        if (this->ptr_88 == 0) {
            loc_18ef328:
            auto call_98_1 = sub_18f0454(this);
            x0 = (int64_t)(call_98_1);
        }
        goto loc_18ef330;
        // 0x18eecfc..0x18ef500: 513 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 22 stack-frame save/restore/adjust; 138 basic blocks (6 unwind)
    }

    // vtable[6] @ 0x18f0d04 (176 bytes, 44 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::cleanup()"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_10(/* sret_x8= */ sp) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::cleanup()", 85);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sub_18f0db4(this);
        auto call_2_2 = sub_18f0eb0(this);
        x0 = (int64_t)(call_2_2);
        return x0;
        // 0x18f0d04..0x18f0db4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[7] @ 0x18f1738 (380 bytes, 95 instructions)
    // strings: ["%s [Line %d] called...","virtual bool EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::handleApplicationOpenedByUrl(const nimstl::string &)"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        this->vfunc_10(/* sret_x8= */ &local_20) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_20, "%s [Line %d] called...", "virtual bool EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::handleApplicationOpenedByUrl(const nimstl::string &)", 153);
        x19 = (int64_t)(this);
        x21 = (int64_t)(arg1);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_10 = 0;
        local_0 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            local_10 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            *(__int128*)(&local_0) = *(__int128*)(arg1);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_18f187c;
            x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_0 = (int64_t)(((int32_t)((((int32_t)x20) << 1))));
                x22 = (int64_t)((sp | 1));
                if (x20 != 0) goto loc_18f1818;
                goto loc_18f1828;
            }
            auto call_8_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_8_1);
            loc_18f1818:
            memcpy@plt(x22, x21, x20);
            loc_18f1828:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        auto call_11_1 = sub_18f1014(this, sp);
        x19 = (int64_t)(((int32_t)(call_11_1)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        return (((int32_t)x19) & 1);
        loc_18f187c:
        throw_length_error_0x5ac64c(sp);
        // 0x18f1738..0x18f18b4: 95 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 22 basic blocks (2 unwind)
    }

    // vtable[8] @ 0x18f1d40 (184 bytes, 46 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::onApplicationLaunch(const nimstl::map<nimstl::string, nimstl::string> &)"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_10(/* sret_x8= */ sp) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::onApplicationLaunch(const nimstl::map<nimstl::string, nimstl::string> &)", 176);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_18f18bc(this, arg1);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x18f1d40..0x18f1df8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[9] @ 0x18f1eb4 (184 bytes, 46 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::onApplicationResume(const nimstl::map<nimstl::string, nimstl::string> &)"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_10(/* sret_x8= */ sp) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::onApplicationResume(const nimstl::map<nimstl::string, nimstl::string> &)", 182);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_18f18bc(this, arg1);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x18f1eb4..0x18f1f6c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[10] @ 0x18f0fb4 (48 bytes, 12 instructions)
    // strings: ["NexusSocialSharing"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 36;
        *(uint16_t*)((char*)(sret_x8) + 0x11) = 26478;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("NexusSocialSharing");
        *(uint8_t*)((char*)(sret_x8) + 0x13) = 0;
        return;
        // 0x18f0fb4..0x18f0fe4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x65632c (272 bytes, 68 instructions, role=helper_d2, classCallers=15)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    static auto sub_65632c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x1 = (int64_t)(arg1);
        x19 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x19) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)(x1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x1)) >> 1) : *(int64_t*)((char*)(x1) + 0x8));
            x20 = (int64_t)(arg0);
            x21 = (int64_t)((((((int32_t)(*(uint8_t*)(x1))) & 1) != 0) ? *(int64_t*)((char*)(x1) + 0x10) : (x1 + 1)));
            x22 = (int64_t)(v1_1);
            do {
                auto v2_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
                x8 = (int64_t)((x23 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
                x24 = (int64_t)(v2_1);
                if ((((uint64_t)(x22) < (uint64_t)(x24)) ? x22 : x24) != 0) {
                    auto call_3_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)), x21);
                    x0 = (int64_t)(call_3_1);
                    if (((int32_t)(x0)) != 0) goto loc_6563b4;
                }
                x0 = (int64_t)((((uint64_t)(x24) >= (uint64_t)(x22)) ? ((int32_t)(((uint64_t)(x22) < (uint64_t)(x24)))) : (~0)));
                loc_6563b4:
                x20 = (int64_t)(((((int32_t)x0) < 0) ? x20 : x23));
                x23 = (int64_t)(*(int64_t*)(((((int32_t)x0) < 0) ? (x23 + 8) : x23)));
            } while (x23 != 0);
            if (x20 != arg0) {
                auto v7_1 = (((((int32_t)(*(uint8_t*)((x20 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x20 + 0x20))) >> 1) : *(int64_t*)((char*)((x20 + 0x20)) + 0x8));
                x8 = (int64_t)((x20 + 0x20));
                x9 = (int64_t)(*(uint8_t*)((x20 + 0x20)));
                x23 = (int64_t)(v7_1);
                if ((((uint64_t)(x23) < (uint64_t)(x22)) ? x23 : x22) != 0) {
                    auto call_8_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : (x8 + 1)));
                    x0 = (int64_t)(call_8_1);
                    if (((int32_t)(x0)) != 0) {
                        if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_656420;
                        goto loc_656424;
                    }
                }
                if ((uint64_t)(x22) >= (uint64_t)(x23)) {
                    loc_656424:
                    return x20;
                }
            }
        }
        loc_656420:
        x20 = (int64_t)(arg0);
        goto loc_656424;
        // 0x65632c..0x65643c: 68 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x167ae84 (164 bytes, 41 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167ae84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        std_mutex_lock@plt(arg0);
        sub_167baa8(arg1, /* sret_x8= */ sret_x8);
        sub_167bc84((arg0 + 40), sret_x8, sret_x8);
        return std_mutex_unlock@plt(arg0);
        // 0x167ae84..0x167af28: 41 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (2 unwind)
    }

    // helper @ 0x167baa8 (184 bytes, 46 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167baa8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = operator_new@plt(80);
        auto v0_2 = &vtable_std_shared_ptr_emplace_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const_std_allocator_std_function_void_EA_Nimble_Nexus_NimbleCppNexusService_EA_Nimble_Nexus_NimbleCppNexusService_StatusInfo_const;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = (v0_2 + 16);
        x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        x19 = (int64_t)(call_0_1);
        x21 = (int64_t)((call_0_1 + 32));
        if (x0 != 0) {
            if (arg0 == x0) goto loc_167bb10;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x19) + 0x40) = vcall_2_1;
            goto loc_167bb24;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_167bb24:
        *(int64_t*)(sret_x8) = x21;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x19;
        return sub_167bb60(sret_x8, x21, x21);
        loc_167bb10:
        *(int64_t*)((char*)(x19) + 0x40) = x21;
        x0->vfunc_3(x21);
        goto loc_167bb24;
        // 0x167baa8..0x167bb60: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x167bb60 (44 bytes, 11 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167bb60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
        // 0x167bb60..0x167bb8c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x167bc84 (284 bytes, 71 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    static auto sub_167bc84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x8 = (int64_t)(*(int64_t*)(x1));
            x22 = (int64_t)((arg0 + 8));
            loc_167bcc0: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x23));
                if (x9 != 0) goto loc_167bcb8;
                goto loc_167bd08;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_167bcf8;
            x9 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x9 == 0) goto loc_167bcf8;
            x23 = (int64_t)(x9);
            goto loc_167bcc0;
        }
        x23 = (int64_t)(arg0);
        loc_167bcf8:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_167bd00: // loop header
        } else {
            loc_167bd14:
            auto call_13_1 = operator_new@plt(48);
            *(int64_t*)((char*)(call_13_1) + 0x20) = *(int64_t*)(arg2);
            *(int64_t*)((char*)(call_13_1) + 0x28) = *(int64_t*)((char*)(arg2) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                x8 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_15_1 + 1);
                } while (0 != 0);
            }
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = x23;
            *(int64_t*)(x22) = x21;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
            if (x8 != 0) {
                *(int64_t*)(arg0) = x8;
            } else {
            }
            sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8));
            *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        }
        return x21;
        loc_167bcb8: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x9);
        goto loc_167bcc0;
        loc_167bd08:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_167bd00;
        goto loc_167bd14;
        // 0x167bc84..0x167bda0: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x18ea4dc (344 bytes, 86 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ea4dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_8 = 0;
        auto v0_1 = (((((int32_t)(*(uint8_t*)(g_data_0x26102c0))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(g_data_0x26102c0)) >> 1) : *(int64_t*)((char*)(g_data_0x26102c0) + 0x8));
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(uint8_t*)(g_data_0x26102c0));
        x19 = (int64_t)(sret_x8);
        x20 = (int64_t)(g_data_0x26102c0);
        if (v0_1 == 0) {
            EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
            auto call_1_2 = EA_Nimble_Base_SynergyEnvironment_getNucleusClientSecret@plt(&local_8, /* sret_x8= */ &local_10);
            x0 = (int64_t)(call_1_2);
            if ((((int32_t)(*(uint8_t*)(&g_data_0x26102c0))) & 1) == 0) {
                *(uint16_t*)((char*)(x8) + 0x2c0) = 0;
            } else {
                *(uint8_t*)(*(int64_t*)((char*)(x20) + 0x10)) = 0;
                *(int64_t*)((char*)(x20) + 0x8) = 0;
                if ((((int32_t)(*(uint8_t*)(x20))) & 1) != 0) {
                    auto call_4_1 = operator_delete@plt(*(int64_t*)((char*)(x20) + 0x10));
                    *(int64_t*)(x20) = 0;
                    x0 = (int64_t)(call_4_1);
                }
            }
            *(__int128*)(x20) = *(__int128*)(&local_10);
            *(int64_t*)((char*)(x20) + 0x10) = local_20;
            x9 = (int64_t)(*(uint8_t*)(x20));
        }
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        if ((((int32_t)x9) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x20) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x20);
        } else {
            x8 = (int64_t)(g_data_0x26102c8);
            x20 = (int64_t)(*(int64_t*)(g_data_0x26102c8));
            if ((uint64_t)(*(int64_t*)(x8)) >= (uint64_t)(-16)) goto loc_18ea62c;
            x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x20) << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_18ea5ec;
                goto loc_18ea5fc;
            }
            auto call_12_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_12_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_12_1);
            loc_18ea5ec:
            auto call_13_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_13_1);
            loc_18ea5fc:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_18ea62c:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x18ea4dc..0x18ea634: 86 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x18ea910 (300 bytes, 75 instructions, role=helper_d1, classCallers=6)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ea910(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_20 = 0;
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        std::string sso_8 = "nexus.proxy";
        EA_Nimble_Base_SynergyEnvironment_getServerUrlWithKey@plt(&local_20, &sso_8, /* sret_x8= */ sret_x8);
        auto v2_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
        x8 = (int64_t)(*(uint8_t*)(sret_x8));
        x9 = (int64_t)(v2_1);
        if (x9 != 0) {
            auto v3_1 = *(uint8_t*)((char*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(sret_x8) + 0x10) : (sret_x8 + 1))) + (x9 - 1));
            x9 = (int64_t)((x9 - 1));
            x10 = (int64_t)(*(int64_t*)((char*)(sret_x8) + 0x10));
            if (((int32_t)(v3_1)) == 47) {
                if ((((int32_t)x8) & 1) == 0) {
                    *(uint8_t*)((char*)((sret_x8 + x9)) + 0x1) = 0;
                    *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x9) << 1)));
                } else {
                    *(uint8_t*)((char*)(x10) + x9) = 0;
                    *(int64_t*)((char*)(sret_x8) + 0x8) = x9;
                }
            }
        }
        auto call_7_1 = sub_60fb50(sret_x8, "/proxy", 6);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x18ea910..0x18eaa3c: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x18ef500 (1140 bytes, 285 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto sub_18ef500(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        this->vfunc_10(/* sret_x8= */ &local_40) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::loadFromPersistance()", 486);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std_recursive_mutex_lock@plt((this + 152));
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ sp);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_2_3 = operator_new@plt(48);
        local_30 = (int64_t)(call_2_3);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_2_3) + 0x1d) = *(int64_t*)((char*)("com.ea.nimble.cpp.nexus.socialsharing") + 0x1d);
        *(__int128*)(call_2_3) = *(__int128*)("com.ea.nimble.cpp.nexus.socialsharing");
        *(__int128*)((char*)(call_2_3) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.nexus.socialsharing") + 0x10);
        *(uint8_t*)((char*)(call_2_3) + 0x25) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 0, /* sret_x8= */ &local_40);
        x19 = (int64_t)((this + 152));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_40, sp, /* sret_x8= */ &local_20);
        x8 = (int64_t)(local_20);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) == 4) {
            this->u8_79 = ((int32_t)((((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30)))) == 0x65757274)));
            if ((((int32_t)x8) & 1) != 0) goto loc_18ef664;
            goto loc_18ef66c;
        }
        this->u8_79 = 0;
        if ((((int32_t)x8) & 1) != 0) {
            loc_18ef664:
            operator_delete@plt(local_30);
        }
        loc_18ef66c:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "socialAttributionKey";
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_40, sp, /* sret_x8= */ &local_20);
        x22 = (int64_t)((this + 0x60));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(this->ptr_70) = 0;
            this->ptr_68 = 0;
            if (((this->u8_60) & 1) != 0) {
                operator_delete@plt(this->ptr_70);
                this->ptr_60 = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_30;
        *(__int128*)(x22) = *(__int128*)(&local_20);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        auto call_17_1 = operator_new@plt(48);
        local_10 = (int64_t)(call_17_1);
        *(uint8_t*)((char*)(call_17_1) + 0x20) = 0;
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(__int128*)(call_17_1) = *(__int128*)("socialAttributionKeyWasProcessed");
        *(__int128*)((char*)(call_17_1) + 0x10) = *(__int128*)((char*)("socialAttributionKeyWasProcessed") + 0x10);
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_40, sp, /* sret_x8= */ &local_20);
        x8 = (int64_t)(local_20);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) == 4) {
            this->u8_78 = ((int32_t)((((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30)))) == 0x65757274)));
            if ((((int32_t)x8) & 1) != 0) goto loc_18ef7b8;
            goto loc_18ef7c0;
        }
        this->u8_78 = 0;
        if ((((int32_t)x8) & 1) != 0) {
            loc_18ef7b8:
            operator_delete@plt(local_30);
        }
        loc_18ef7c0:
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "attributionData";
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_40, sp, /* sret_x8= */ &local_20);
        x22 = (int64_t)((this + 0x80));
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) {
            *(uint16_t*)(x22) = 0;
        } else {
            *(uint8_t*)(this->ptr_90) = 0;
            this->ptr_88 = 0;
            if (((this->u8_80) & 1) != 0) {
                operator_delete@plt(this->ptr_90);
                this->ptr_80 = 0;
            }
        }
        *(int64_t*)((char*)(x22) + 0x10) = local_30;
        *(__int128*)(x22) = *(__int128*)(&local_20);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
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
        auto call_35_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_35_1);
        return x0;
        // 0x18ef500..0x18ef974: 285 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 55 basic blocks (6 unwind)
    }

    // helper @ 0x18efb8c (2080 bytes, 520 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto sub_18efb8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_10 = 0, local_120 = 0, local_138 = 0, local_140 = 0, local_148 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_78 = 0, local_8 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0;
        this->vfunc_10(/* sret_x8= */ &local_138) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_138, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::processReferrerData()", 560);
        x20 = (int64_t)(&local_90);
        if (((local_138) & 1) != 0) {
            operator_delete@plt(local_148);
        }
        EA_Nimble_Base_ApplicationEnvironment_getComponent@plt();
        local_138 = 0;
        local_140 = 0;
        local_138 = 30;
        local_140 = (int64_t)(*(int64_t*)((char*)("attributionData") + 0x7));
        local_148 = 0;
        *(int64_t*)((char*)(x20) + 0xa9) = *(int64_t*)("attributionData");
        local_148 = 0;
        EA_Nimble_Base_ApplicationEnvironment_getParameter@plt(&local_c8, &local_138, /* sret_x8= */ &local_b0);
        if (((local_138) & 1) != 0) {
            operator_delete@plt(local_148);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        EA_Nimble_Json_Value_Value_ctor@plt(&local_78, 0);
        EA_Nimble_Json_Reader_Reader_ctor@plt(&local_138);
        auto call_4_3 = EA_Nimble_Json_Reader_parse@plt(&local_138, &local_b0, &local_78, 1);
        if (((call_4_3) & 1) != 0) {
            auto call_5_1 = EA_Nimble_Json_Value_isMember@plt(&local_78, "referrer");
            if (((call_5_1) & 1) != 0) {
                EA_Nimble_Json_Value_operator@plt(&local_78, "referrer");
                EA_Nimble_Json_Value_asString@plt(/* sret_x8= */ &local_c8);
                if (((local_90) & 1) == 0) {
                    local_90 = 0;
                } else {
                    *(uint8_t*)(local_a0) = 0;
                    local_98 = 0;
                    if (((local_90) & 1) != 0) {
                        operator_delete@plt(local_a0);
                        local_90 = 0;
                    }
                }
                *(__int128*)(x20) = *(__int128*)(&local_c8);
                local_a0 = (int64_t)(local_d8);
                if (((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98) != 0) {
                    this->vfunc_10(/* sret_x8= */ &local_c8) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
                    EA_Nimble_Base_Log_write2@plt(100, &local_c8, "processReferrerData(): data = %s", ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0));
                    x22 = (int64_t)((&local_90 | 1));
                    if (((local_c8) & 1) != 0) {
                        operator_delete@plt(local_d8);
                    }
                    x8 = (int64_t)(((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
                    x23 = (int64_t)(((((local_90) & 1) == 0) ? x22 : local_a0));
                    if (x8 < 20) goto loc_18efe10;
                    x0 = (int64_t)(x23);
                    x20 = (int64_t)("source=socialsharing");
                    x24 = (int64_t)((x23 + x8));
                    do {
                        if ((x8 - 19) == 0) goto loc_18efe10;
                        auto call_16_1 = memchr@plt(x0, 115);
                        x0 = (int64_t)(call_16_1);
                        if (x0 == 0) goto loc_18efe10;
                        auto call_17_1 = memcmp@plt(x0, x20, 20);
                        x21 = (int64_t)(x0);
                        if (((int32_t)(call_17_1)) == 0) goto loc_18efe70;
                        x0 = (int64_t)((x21 + 1));
                        x8 = (int64_t)((x24 - (x21 + 1)));
                    } while ((x24 - x0) >= 20);
                    goto loc_18efe10;
                }
            }
        }
        this->vfunc_10(/* sret_x8= */ &local_c8) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write2@plt(500, &local_c8, "processReferrerData(): Referrer Data is not valid JSON. Data: %s", ((((local_b0) & 1) == 0) ? (&local_b0 | 1) : local_c0));
        if (((local_c8) & 1) != 0) {
            operator_delete@plt(local_d8);
        }
        loc_18efe10: // loop header
        sub_18eb820(&local_138);
        auto call_22_2 = EA_Nimble_Json_Value_Value_dtor@plt(&local_78);
        x0 = (int64_t)(call_22_2);
        if (((local_90) & 1) != 0) {
            auto call_23_1 = operator_delete@plt(local_a0);
            x0 = (int64_t)(call_23_1);
        }
        if (((local_b0) & 1) != 0) {
            auto call_25_1 = operator_delete@plt(local_c0);
            x0 = (int64_t)(call_25_1);
        }
        return x0;
        loc_18efe70:
        if (x21 == x24) goto loc_18efe10;
        if ((x21 - x23) == -1) goto loc_18efe10;
        std_locale_locale_ctor@plt(&local_38);
        auto call_30_2 = std_locale_use_facet@plt(&local_38, std_ctype_char_id);
        auto call_30_3 = std_locale_use_facet@plt(&local_38, std_collate_char_id);
        sub_19286a4(&local_38, ".*key=([0-9a-zA-Z]+).*", (".*key=([0-9a-zA-Z]+).*" + 22));
        local_120 = 0;
        local_d0 = 0;
        local_d8 = 0;
        local_c8 = 0;
        auto call_30_5 = strlen@plt(((((local_90) & 1) == 0) ? x22 : local_a0));
        auto call_30_6 = sub_193154c(&local_38, ((((local_90) & 1) == 0) ? x22 : local_a0), (((((local_90) & 1) == 0) ? x22 : local_a0) + call_30_5), &local_c8, 4160);
        x20 = (int64_t)(((((local_90) & 1) == 0) ? x22 : local_a0));
        if (((call_30_6) & 1) != 0) {
            if (((int32_t)(local_120)) == 0) goto loc_18effc8;
            local_d0 = (int64_t)(local_c8);
        }
        this->vfunc_10(/* sret_x8= */ &local_20) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write@plt(500, &local_20, "processReferrerData(): Key not found in Referrer Data");
        loc_18eff64: // loop header
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x0 = (int64_t)(local_c8);
        if (x0 != 0) {
            local_d0 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_40_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_40_1 - 1);
                x9 = (int64_t)(excl_40_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_2 */;
                std_shared_weak_count_release_weak@plt(this);
            }
        }
        std_locale_locale_dtor@plt(&local_38);
        goto loc_18efe10;
        loc_18effc8:
        x8 = (int64_t)(local_c8);
        x9 = (int64_t)((local_d0 - local_c8));
        if ((local_d0 - x8) != 0) {
            if ((uint64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab)) >= (uint64_t)(2)) {
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x28))) == 0) goto loc_18f005c;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x20));
                x22 = (int64_t)((*(int64_t*)((char*)(x8) + 0x20) - *(int64_t*)((char*)(x8) + 0x18)));
                x23 = (int64_t)(*(int64_t*)((char*)(x8) + 0x18));
                if ((uint64_t)((x21 - x23)) >= (uint64_t)(-16)) goto loc_18f0214;
                if ((uint64_t)(x22) > (uint64_t)(22)) goto loc_18f0070;
                local_8 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x0 = (int64_t)((&local_8 | 1));
                if (x23 != x21) goto loc_18f0094;
                goto loc_18f010c;
            }
        }
        this->vfunc_10(/* sret_x8= */ &local_20) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write@plt(500, &local_20, "processReferrerData(): Key not found in Referrer Data");
        goto loc_18eff64;
        loc_18f005c:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x20 = 0;
        x26 = 0;
        loc_18f0118:
        local_20 = 0;
        local_30 = 0;
        auto call_64_1 = strlen@plt((((((int32_t)x26) & 1) == 0) ? (&local_8 | 1) : x20));
        x0 = (int64_t)(call_64_1);
        x22 = (int64_t)((((((int32_t)x26) & 1) == 0) ? (&local_8 | 1) : x20));
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            x21 = (int64_t)(x0);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_18f0184;
                goto loc_18f0194;
            }
            auto call_68_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_68_1);
            loc_18f0184:
            memcpy@plt(x23, x22, x21);
            loc_18f0194:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if ((((int32_t)x26) & 1) != 0) {
                operator_delete@plt(x20);
            }
            this->vfunc_10(/* sret_x8= */ &local_8) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
            EA_Nimble_Base_Log_write2@plt(100, &local_8, "processReferrerData(): The key for data is '%s'", ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_18f1570(this, &local_20, 1);
            goto loc_18eff64;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_18f0070:
        auto call_53_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x0 = (int64_t)(call_53_1);
        x20 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
        if (x23 != x21) {
            loc_18f0094:
            if ((uint64_t)(x22) < (uint64_t)(32)) {
                x8 = (int64_t)(x0);
            } else {
                if ((uint64_t)(x0) < (uint64_t)(x21)) {
                    x8 = (int64_t)(x0);
                    if ((uint64_t)(x23) < (uint64_t)((x8 + x22))) goto loc_18f00f8;
                }
                x8 = (int64_t)((x0 + (x22 & 0xffffffffffffffe0)));
                x9 = (int64_t)((x22 & 0xffffffffffffffe0));
                x10 = (int64_t)((x23 + (x22 & 0xffffffffffffffe0)));
                x11 = (int64_t)((x0 + 16));
                x12 = (int64_t)((x23 + 16));
                x13 = (int64_t)((x22 & 0xffffffffffffffe0));
                do {
                    *(__int128*)((char*)(x11) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                    *(__int128*)(x11) = *(__int128*)(x12);
                    x11 = (int64_t)((x11 + 32));
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 - 32));
                } while (x13 != 0);
                x23 = (int64_t)(x10);
                if (x22 == x9) goto loc_18f0108;
            }
            loc_18f00f8: // loop header
            *(uint8_t*)(x8) = ((int32_t)(*(uint8_t*)(x23)));
            x8 = (int64_t)((x8 + 0x1));
            x23 = (int64_t)((x23 + 0x1));
            if (x21 != x23) goto loc_18f00f8;
            loc_18f0108:
            x0 = (int64_t)((x0 + x22));
        }
        loc_18f010c:
        *(uint8_t*)(x0) = 0;
        x26 = (int64_t)(local_8);
        goto loc_18f0118;
        loc_18f0214:
        throw_length_error_0x5ac64c(&local_8);
        // 0x18efb8c..0x18f03ac: 520 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 128 basic blocks (15 unwind)
    }

    // helper @ 0x18f0454 (2216 bytes, 554 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f0454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0, local_m20 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0;
        arg0->vfunc_10(/* sret_x8= */ &local_b0);
        EA_Nimble_Base_Log_write2@plt(0, &local_b0, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::processSocialAttributionKey()", 188);
        x20 = (int64_t)(arg0);
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
        }
        std_recursive_mutex_lock@plt((arg0 + 152));
        x19 = (int64_t)((arg0 + 152));
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) != 0) {
            arg0->vfunc_10(/* sret_x8= */ &local_b0);
            EA_Nimble_Base_Log_write@plt(100, &local_b0, "processSocialAttributionKey(): SocialSharing key has not changed. Skipping...");
        } else {
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc4))) == 0) goto loc_18f0574;
            arg0->vfunc_10(/* sret_x8= */ &local_b0);
            EA_Nimble_Base_Log_write@plt(100, &local_b0, "processSocialAttributionKey(): Already processing pending key. Skipping...");
        }
        loc_18f0530: // loop header
        if (((local_b0) & 1) != 0) {
            x0 = (int64_t)(local_c0);
            loc_18f053c: // loop header
            operator_delete@plt(x0);
        }
        loc_18f0540: // loop header
        auto call_9_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_9_1);
        return x0;
        loc_18f0574:
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x60)));
        x21 = (int64_t)((arg0 + 0x60));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_18f0818;
            loc_18f0588: // loop header
            EA_Nimble_Base_Network_getComponent@plt(/* sret_x8= */ &local_b0);
            auto call_13_2 = EA_Nimble_Base_Network_getNetworkStatus@plt(&local_b0);
            if (((int32_t)(call_13_2)) != 3) goto loc_18f0844;
            auto call_14_1 = operator_new@plt(32);
            local_m30 = (int64_t)(call_14_1);
            *(__int128*)(&local_m40) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)(&local_0) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
            *(__int128*)(&local_10) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
            *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
            *(__int128*)((char*)(call_14_1) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
            *(__int128*)(call_14_1) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
            *(uint8_t*)((char*)(call_14_1) + 0x1e) = 0;
            sub_18f515c(&local_m40, /* sret_x8= */ &local_90);
            if (((local_m40) & 1) != 0) {
                operator_delete@plt(local_m30);
            }
            local_90->vfunc_0(/* sret_x8= */ &local_b0);
            x23 = (int64_t)(local_b0);
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_18_1 - 1);
                    x9 = (int64_t)(excl_18_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x22);
                }
            }
            if (x22 != 0) {
                x8 = (int64_t)((x22 + 8));
                do {
                    uint64_t excl_23_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_23_1 - 1);
                    x9 = (int64_t)(excl_23_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x22->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x22);
                }
            }
            if (((int32_t)x23) != 3) goto loc_18f0870;
            sub_18ea910(/* sret_x8= */ &local_90);
            if (((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98) == 0) goto loc_18f089c;
            sub_60fb50(&local_90, "/identity/common/shortenkey", 27);
            *(uint8_t*)((char*)(arg0) + 0xc4) = 1;
            EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_b0);
            sub_5afa28(&local_b0, ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0), ((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98));
            auto call_28_4 = operator_new@plt(32);
            local_m30 = (int64_t)(call_28_4);
            *(uint8_t*)((char*)(call_28_4) + 0x1e) = 0;
            *(__int128*)(&local_m40) = *(__int128*)(&local_20);
            *(__int128*)((char*)(call_28_4) + 0xe) = *(__int128*)(&local_0);
            *(__int128*)(call_28_4) = *(__int128*)(&local_10);
            sub_18f515c(&local_m40, /* sret_x8= */ &local_50);
            if (((local_m40) & 1) != 0) {
                operator_delete@plt(local_m30);
            }
            local_50->vfunc_2(/* sret_x8= */ &local_60);
            sub_695840("Bearer ", &local_60, /* sret_x8= */ &local_78);
            local_m40 = 0;
            local_m38 = 0;
            local_m30 = 0;
            local_m40 = 26;
            *(int64_t*)((char*)(&local_m40) + 0x6) = *(int64_t*)((char*)("Authorization") + 0x5);
            *(int64_t*)((char*)(&local_m40) + 0x1) = *(int64_t*)("Authorization");
            auto call_30_3 = sub_5dc6b8(((char*)(&local_b0) + 56), &local_a8, &local_m40);
            x22 = (int64_t)(*(int64_t*)(call_30_3));
            x23 = (int64_t)(call_30_3);
            x25 = (int64_t)(&local_m40);
            if (x22 != 0) goto loc_18f08f8;
            auto call_31_1 = operator_new@plt(80);
            local_m38 = 0;
            local_m30 = 0;
            local_m40 = 0;
            *(int64_t*)((char*)(call_31_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x48) = 0;
            *(int64_t*)(call_31_1) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x8) = 0;
            *(__int128*)((char*)(call_31_1) + 0x20) = *(__int128*)(&local_m40);
            *(int64_t*)((char*)(call_31_1) + 0x30) = local_m30;
            *(int64_t*)((char*)(call_31_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_31_1) + 0x10) = local_a8;
            *(int64_t*)(x23) = call_31_1;
            x8 = (int64_t)(*(int64_t*)(local_e8));
            x22 = (int64_t)(call_31_1);
            if (x8 == 0) goto loc_18f08e0;
            local_e8 = (int64_t)(x8);
            goto loc_18f08e4;
        }
        if (*(int64_t*)((char*)(arg0) + 0x68) != 0) goto loc_18f0588;
        loc_18f0818:
        arg0->vfunc_10(/* sret_x8= */ &local_b0);
        EA_Nimble_Base_Log_write@plt(100, &local_b0, "processSocialAttributionKey(): Cannot process empty key. Skipping...");
        goto loc_18f0530;
        loc_18f0844:
        arg0->vfunc_10(/* sret_x8= */ &local_b0);
        EA_Nimble_Base_Log_write@plt(100, &local_b0, "processSocialAttributionKey(): Network Status is NOT OK. Skipping...");
        goto loc_18f0530;
        loc_18f0870:
        arg0->vfunc_10(/* sret_x8= */ &local_b0);
        EA_Nimble_Base_Log_write@plt(100, &local_b0, "processSocialAttributionKey(): Nexus Status is NOT READY. Skipping...");
        goto loc_18f0530;
        loc_18f089c:
        arg0->vfunc_10(/* sret_x8= */ &local_b0);
        EA_Nimble_Base_Log_write@plt(100, &local_b0, "processSocialAttributionKey(): Nexus proxy URL not available yet. Skipping...");
        if (((local_b0) & 1) != 0) {
            operator_delete@plt(local_c0);
            if (((local_90) & 1) == 0) goto loc_18f0540;
            goto loc_18f0ad8;
        }
        loc_18f0ad0:
        if (((local_90) & 1) == 0) goto loc_18f0540;
        loc_18f0ad8:
        x0 = (int64_t)(local_a0);
        goto loc_18f053c;
        loc_18f08e0:
        loc_18f08e4:
        sub_5ad004(local_f0);
        local_f8 = (int64_t)((local_f8 + 1));
        loc_18f08f8:
        x23 = (int64_t)((x22 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x23))) & 1) == 0) {
            *(uint16_t*)(x23) = 0;
        } else {
            *(uint8_t*)(*(int64_t*)((char*)(x22) + 0x48)) = 0;
            *(int64_t*)((char*)(x22) + 0x40) = 0;
            if ((((int32_t)(*(uint8_t*)((char*)(x22) + 0x38))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x22) + 0x48));
                *(int64_t*)((char*)(x22) + 0x38) = 0;
            }
        }
        *(int64_t*)((char*)(x23) + 0x10) = local_88;
        *(__int128*)(x23) = *(__int128*)(&local_78);
        local_88 = 0;
        local_78 = 0;
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
            if (((local_78) & 1) != 0) {
                operator_delete@plt(local_88);
            }
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_53_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_53_1 - 1);
                x9 = (int64_t)(excl_53_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        local_m40 = 0;
        local_m38 = 0;
        local_m30 = 0;
        local_m40 = 6;
        *(int32_t*)((char*)(x25) + 0x1) = 0x79656b;
        sub_18f2028(((char*)(&local_b0) + 32), &local_m40, x21);
        if (((local_m40) & 1) != 0) {
            operator_delete@plt(local_m30);
        }
        auto v58_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_processSocialAttributionKey_2_std_allocator_EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_processSocialAttributionKey_2_void_EA_Nimble_Base_NimbleCppHttpClient;
        local_m40 = (int64_t)(v58_1);
        local_m38 = (int64_t)(arg0);
        local_m20 = (int64_t)(&local_m40);
        sub_1927414(&local_m40, ((char*)(&local_b0) + 320), /* sret_x8= */ &local_b0);
        x0 = (int64_t)(local_m20);
        if (&local_m40 != x0) {
            if (x0 == 0) goto loc_18f0a38;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18f0a34;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18f0a34:
        ((auto(*)(...))(x8))(x0);
        loc_18f0a38:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m40);
        local_m40->vfunc_3(&local_b0, /* sret_x8= */ &local_40);
        if (arg0 != 0) {
            x8 = (int64_t)((arg0 + 8));
            do {
                uint64_t excl_65_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_65_1 - 1);
                x9 = (int64_t)(excl_65_1);
            } while (0 != 0);
            if (x9 == 0) {
                arg0->vfunc_2();
                std_shared_weak_count_release_weak@plt(arg0);
            }
        }
        x20 = (int64_t)(local_m38);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_70_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_70_1 - 1);
                x9 = (int64_t)(excl_70_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        sub_16808d4(&local_b0);
        goto loc_18f0ad0;
        // 0x18f0454..0x18f0cfc: 554 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 137 basic blocks (24 unwind)
    }

    // helper @ 0x18f0db4 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto sub_18f0db4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_10(/* sret_x8= */ sp) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::cancelDelayedTrackingTimer()", 614);
        x19 = (int64_t)(this);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(this->ptr_128);
        if (x0 != 0) {
            auto vcall_3_1 = x0->vfunc_2();
            *(int64_t*)((this + 296)) = 0;
            *(int64_t*)((char*)((this + 296)) + 0x8) = 0;
            x0 = (int64_t)(vcall_3_1);
            x19 = (int64_t)(this->ptr_130);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                    x9 = (int64_t)(excl_5_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_7_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_7_2);
                }
            }
        }
        return x0;
        // 0x18f0db4..0x18f0eb0: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x18f0eb0 (252 bytes, 63 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto sub_18f0eb0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_10(/* sret_x8= */ sp) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::cancelRetryTimer()", 624);
        x19 = (int64_t)(this);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x0 = (int64_t)(this->ptr_138);
        if (x0 != 0) {
            auto vcall_3_1 = x0->vfunc_2();
            *(int64_t*)((this + 312)) = 0;
            *(int64_t*)((char*)((this + 312)) + 0x8) = 0;
            x0 = (int64_t)(vcall_3_1);
            x19 = (int64_t)(this->ptr_140);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_5_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_5_1 - 1);
                    x9 = (int64_t)(excl_5_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_7_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_7_2);
                }
            }
        }
        return x0;
        // 0x18f0eb0..0x18f0fac: 63 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (1 unwind)
    }

    // helper @ 0x18f1014 (1372 bytes, 343 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto sub_18f1014(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_d0 = 0;
        this->vfunc_10(/* sret_x8= */ &local_78) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_78, "%s [Line %d] called...", "bool EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::processURL(nimstl::string)", 106);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((local_78) & 1) != 0) {
            operator_delete@plt(local_88);
        }
        std_locale_locale_ctor@plt(&local_38);
        auto call_2_2 = std_locale_use_facet@plt(&local_38, std_ctype_char_id);
        auto call_2_3 = std_locale_use_facet@plt(&local_38, std_collate_char_id);
        sub_19286a4(&local_38, "^https:\\/\\/[\\w\\.]+?\\/\\w+?\\/\\w+?\\/([0-9a-zA-Z]+)\\/?$", ("^https:\\/\\/[\\w\\.]+?\\/\\w+?\\/\\w+?\\/([0-9a-zA-Z]+)\\/?$" + 51));
        local_d0 = 0;
        local_78 = 0;
        local_80 = 0;
        local_88 = 0;
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            x20 = (int64_t)((arg1 + 1));
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        auto call_5_1 = strlen@plt(x20);
        auto call_5_2 = sub_193154c(&local_38, x20, (x20 + call_5_1), &local_78, 4160);
        if (((call_5_2) & 1) != 0) {
            if (((int32_t)(local_d0)) == 0) goto loc_18f11dc;
            local_80 = (int64_t)(local_78);
            x0 = (int64_t)(local_78);
            x19 = 0;
            if (x0 != 0) goto loc_18f1160;
            goto loc_18f1168;
        }
        x0 = (int64_t)(local_78);
        x19 = 0;
        if (x0 != 0) {
            loc_18f1160: // loop header
            local_80 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_18f1168: // loop header
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                x9 = (int64_t)(excl_13_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        std_locale_locale_dtor@plt(&local_38);
        return ((int32_t)x19);
        loc_18f11dc:
        x8 = (int64_t)(local_78);
        x9 = (int64_t)((local_80 - local_78));
        if ((local_80 - x8) != 0) {
            if ((nzcv & 4u) == 0u) {
                auto v20_1 = (((uint64_t)((((int64_t)(x9) >> 3) * 0xaaaaaaaaaaaaaaab)) > (uint64_t)(1)) ? (x8 + 24) : ((char*)(&local_78) + 24));
                x8 = (int64_t)(v20_1);
                if (((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) == 0) goto loc_18f1280;
                local_8 = 0;
                local_10 = 0;
                local_18 = 0;
                x21 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                x22 = (int64_t)((*(int64_t*)((char*)(x8) + 0x8) - *(int64_t*)(x8)));
                x23 = (int64_t)(*(int64_t*)(x8));
                if ((uint64_t)((x21 - x23)) >= (uint64_t)(-16)) goto loc_18f1454;
                if ((uint64_t)(x22) > (uint64_t)(22)) goto loc_18f1294;
                local_8 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x0 = (int64_t)((&local_8 | 1));
                if (x23 != x21) goto loc_18f12b8;
                goto loc_18f1330;
            }
        }
        this->vfunc_10(/* sret_x8= */ &local_20) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
        EA_Nimble_Base_Log_write@plt(500, &local_20, "Key not found in Universal link");
        loc_18f1428:
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x0 = (int64_t)(local_78);
        x19 = 1;
        if (x0 != 0) goto loc_18f1160;
        goto loc_18f1168;
        loc_18f1280:
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        x20 = 0;
        x26 = 0;
        loc_18f133c:
        local_20 = 0;
        local_30 = 0;
        auto call_38_1 = strlen@plt((((((int32_t)x26) & 1) == 0) ? (&local_8 | 1) : x20));
        x0 = (int64_t)(call_38_1);
        x22 = (int64_t)((((((int32_t)x26) & 1) == 0) ? (&local_8 | 1) : x20));
        if ((uint64_t)(x0) < (uint64_t)(-16)) {
            x21 = (int64_t)(x0);
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_18f13a8;
                goto loc_18f13b8;
            }
            auto call_42_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_42_1);
            loc_18f13a8:
            memcpy@plt(x23, x22, x21);
            loc_18f13b8:
            *(uint8_t*)((char*)(x23) + x21) = 0;
            if ((((int32_t)x26) & 1) != 0) {
                operator_delete@plt(x20);
            }
            this->vfunc_10(/* sret_x8= */ &local_8) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
            EA_Nimble_Base_Log_write2@plt(100, &local_8, "The key for data is '%s'", ((((local_20) & 1) == 0) ? (&local_20 | 1) : local_30));
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            sub_18f1570(this, &local_20, 0);
            goto loc_18f1428;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_18f1294:
        auto call_27_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
        local_8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
        x0 = (int64_t)(call_27_1);
        x20 = (int64_t)(((x22 + 16) & 0xfffffffffffffff0));
        if (x23 != x21) {
            loc_18f12b8:
            if ((uint64_t)(x22) < (uint64_t)(32)) {
                x8 = (int64_t)(x0);
            } else {
                if ((uint64_t)(x0) < (uint64_t)(x21)) {
                    x8 = (int64_t)(x0);
                    if ((uint64_t)(x23) < (uint64_t)((x8 + x22))) goto loc_18f131c;
                }
                x8 = (int64_t)((x0 + (x22 & 0xffffffffffffffe0)));
                x9 = (int64_t)((x22 & 0xffffffffffffffe0));
                x10 = (int64_t)((x23 + (x22 & 0xffffffffffffffe0)));
                x11 = (int64_t)((x0 + 16));
                x12 = (int64_t)((x23 + 16));
                x13 = (int64_t)((x22 & 0xffffffffffffffe0));
                do {
                    *(__int128*)((char*)(x11) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                    *(__int128*)(x11) = *(__int128*)(x12);
                    x11 = (int64_t)((x11 + 32));
                    x12 = (int64_t)((x12 + 32));
                    x13 = (int64_t)((x13 - 32));
                } while (x13 != 0);
                x23 = (int64_t)(x10);
                if (x22 == x9) goto loc_18f132c;
            }
            loc_18f131c: // loop header
            *(uint8_t*)(x8) = ((int32_t)(*(uint8_t*)(x23)));
            x8 = (int64_t)((x8 + 0x1));
            x23 = (int64_t)((x23 + 0x1));
            if (x21 != x23) goto loc_18f131c;
            loc_18f132c:
            x0 = (int64_t)((x0 + x22));
        }
        loc_18f1330:
        *(uint8_t*)(x0) = 0;
        x26 = (int64_t)(local_8);
        goto loc_18f133c;
        loc_18f1454:
        throw_length_error_0x5ac64c(&local_8);
        // 0x18f1014..0x18f1570: 343 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 86 basic blocks (7 unwind)
    }

    // helper @ 0x18f1570 (456 bytes, 114 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f1570(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0;
        arg0->vfunc_10(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::updateKey(const nimstl::string &, bool)", 600);
        x21 = (int64_t)(((int32_t)(arg2)));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto v2_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
        auto v2_2 = (((((int32_t)(*(uint8_t*)((arg0 + 0x60)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((arg0 + 0x60))) >> 1) : *(int64_t*)((char*)((arg0 + 0x60)) + 0x8));
        x2 = (int64_t)(v2_1);
        x8 = (int64_t)(((uint64_t)(*(uint8_t*)(arg1)) >> 1));
        x9 = (int64_t)(*(uint8_t*)(arg1));
        x10 = (int64_t)(*(uint8_t*)((arg0 + 0x60)));
        x22 = (int64_t)((arg0 + 0x60));
        if (x2 == v2_2) {
            x0 = (int64_t)((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)));
            x1 = (int64_t)((((((int32_t)x10) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x70) : (x22 + 1)));
            if ((((int32_t)x9) & 1) == 0) {
                if (x2 == 0) goto loc_18f167c;
                x8 = (int64_t)((-x8));
                x9 = (int64_t)((arg1 + 1));
                do {
                    if (((int32_t)(*(uint8_t*)(x9))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_18f1684;
                    x1 = (int64_t)((x1 + 1));
                    x8 = (int64_t)((x8 + 1));
                    x9 = (int64_t)((x9 + 1));
                } while (x8 != 0);
                goto loc_18f1670;
            }
            if (x2 != 0) {
                auto call_10_1 = memcmp@plt();
                x0 = (int64_t)(call_10_1);
                x8 = (int64_t)((((int32_t)(call_10_1)) != 0));
                loc_18f1670:
                if ((((int32_t)x8) & 1) != 0) goto loc_18f1684;
                loc_18f1674: // loop header
                if ((((int32_t)x21) & 1) != 0) goto loc_18f16dc;
                goto loc_18f1684;
            }
            loc_18f167c:
            if ((0 & 1) == 0) goto loc_18f1674;
        }
        loc_18f1684:
        std_recursive_mutex_lock@plt((arg0 + 152));
        *(uint8_t*)((char*)(arg0) + 0x79) = ((int32_t)((((int32_t)x21) & 1)));
        x21 = (int64_t)((arg0 + 152));
        if (x22 != arg1) {
            auto v16_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x22, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v16_1);
        }
        *(uint8_t*)((char*)(arg0) + 0x78) = 0;
        sub_18f371c(arg0);
        sub_18f0454(arg0);
        auto call_17_3 = std_recursive_mutex_unlock@plt(x21);
        x0 = (int64_t)(call_17_3);
        loc_18f16dc:
        return x0;
        // 0x18f1570..0x18f1738: 114 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (1 unwind)
    }

    // helper @ 0x18f18bc (1156 bytes, 289 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto sub_18f18bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_19 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_31 = 0, local_38 = 0, local_40 = 0;
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 8;
        local_31 = 0x65646f6d;
        auto call_0_1 = sub_65632c(arg1, &local_30);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(arg1);
        x21 = 0x65646f6d;
        x22 = (int64_t)((arg1 + 8));
        if ((x20 + 8) != x0) {
            local_18 = 0;
            local_20 = 0;
            local_28 = 0;
            local_18 = 8;
            local_19 = (int64_t)(((int32_t)x21));
            auto call_1_1 = sub_65632c(arg1, &local_18);
            auto v1_2 = (((((int32_t)(*(uint8_t*)((call_1_1 + 0x38)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((call_1_1 + 0x38))) >> 1) : *(int64_t*)((char*)((call_1_1 + 0x38)) + 0x8));
            x0 = (int64_t)(call_1_1);
            x8 = (int64_t)((call_1_1 + 0x38));
            x9 = (int64_t)(*(uint8_t*)((call_1_1 + 0x38)));
            if (v1_2 != 3) goto loc_18f19b0;
            auto call_2_1 = memcmp@plt((((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x0) + 0x48) : (x8 + 1)), "url", 3);
            x0 = (int64_t)(call_2_1);
            x21 = (int64_t)((((int32_t)(call_2_1)) == 0));
            if (((local_18) & 1) != 0) goto loc_18f19bc;
            goto loc_18f19c4;
        }
        x21 = 0;
        if (((local_30) & 1) != 0) {
            loc_18f19a0: // loop header
            auto call_5_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_5_1);
            if (((int32_t)x21) == 0) goto loc_18f1c70;
            goto loc_18f19d0;
        }
        loc_18f19cc:
        if (((int32_t)x21) != 0) {
            loc_18f19d0:
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 6;
            local_31 = 0x79656b;
            auto call_11_1 = sub_65632c(arg1, &local_30);
            x21 = (int64_t)(call_11_1);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (x22 != x21) {
                local_18 = 0;
                local_20 = 0;
                local_28 = 0;
                local_18 = 6;
                local_19 = 0x79656b;
                auto call_14_1 = sub_65632c(arg1, &local_18);
                local_38 = 0;
                local_40 = 0;
                local_30 = 0;
                x0 = (int64_t)(call_14_1);
                x8 = (int64_t)((call_14_1 + 0x38));
                if ((((int32_t)(*(uint8_t*)((x0 + 0x38)))) & 1) != 0) goto loc_18f1b78;
                local_40 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                *(__int128*)(&local_30) = *(__int128*)(x8);
                if (((local_18) & 1) != 0) {
                    loc_18f1a68: // loop header
                    operator_delete@plt(local_28);
                }
                loc_18f1a70: // loop header
                this->vfunc_10(/* sret_x8= */ &local_18) /* EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::vfunc_10 */;
                EA_Nimble_Base_Log_write2@plt(100, &local_18, "The key for data is '%s'", ((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40));
                if (((local_18) & 1) != 0) {
                    operator_delete@plt(local_28);
                }
                auto call_19_1 = sub_18f1570(this, &local_30, 0);
                x0 = (int64_t)(call_19_1);
                loc_18f1ad0: // loop header
                if (((local_30) & 1) == 0) goto loc_18f1c70;
                loc_18f1ad8: // loop header
                auto call_21_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_21_1);
                goto loc_18f1c70;
            }
            local_30 = 0;
            local_38 = 0;
            local_40 = 0;
            local_30 = 6;
            local_31 = 0x6c7275;
            auto call_22_1 = sub_65632c(arg1, &local_30);
            x0 = (int64_t)(call_22_1);
            x21 = (int64_t)(call_22_1);
            if (((local_30) & 1) != 0) {
                auto call_23_1 = operator_delete@plt(local_40);
                x0 = (int64_t)(call_23_1);
            }
            if (x22 != x21) {
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                local_30 = 6;
                local_31 = 0x6c7275;
                auto call_25_1 = sub_65632c(arg1, &local_30);
                local_10 = 0;
                local_0 = 0;
                x0 = (int64_t)(call_25_1);
                x8 = (int64_t)((call_25_1 + 0x38));
                if ((((int32_t)(*(uint8_t*)((x0 + 0x38)))) & 1) == 0) {
                    local_10 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                    *(__int128*)(&local_0) = *(__int128*)(x8);
                } else {
                    x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
                    if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_18f1ca4;
                    x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
                    if ((uint64_t)(x20) < (uint64_t)(23)) {
                        local_0 = (int64_t)(((int32_t)((((int32_t)x20) << 1))));
                        x22 = (int64_t)((sp | 1));
                        if (x20 != 0) goto loc_18f1c38;
                        goto loc_18f1c48;
                    }
                    auto call_39_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
                    local_0 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
                    x22 = (int64_t)(call_39_1);
                    loc_18f1c38:
                    memcpy@plt(x22, x21, x20);
                    loc_18f1c48:
                    *(uint8_t*)((char*)(x22) + x20) = 0;
                }
                auto call_42_1 = sub_18f1014(this, sp);
                x0 = (int64_t)(call_42_1);
                if (((local_0) & 1) == 0) goto loc_18f1ad0;
                auto call_43_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_43_1);
                if (((local_30) & 1) != 0) goto loc_18f1ad8;
            }
        }
        loc_18f1c70:
        return x0;
        loc_18f19b0:
        x21 = 0;
        if (((local_18) & 1) != 0) {
            loc_18f19bc:
            auto call_8_1 = operator_delete@plt(local_28);
            x0 = (int64_t)(call_8_1);
        }
        loc_18f19c4:
        if (((local_30) & 1) != 0) goto loc_18f19a0;
        goto loc_18f19cc;
        loc_18f1b78:
        x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x40));
        if ((uint64_t)(x20) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0x48));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((((int32_t)x20) << 1))));
                x22 = (int64_t)((&local_30 | 1));
                if (x20 != 0) goto loc_18f1bc8;
                goto loc_18f1bd8;
            }
            auto call_31_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_31_1);
            loc_18f1bc8:
            memcpy@plt(x22, x21, x20);
            loc_18f1bd8:
            *(uint8_t*)((char*)(x22) + x20) = 0;
            if (((local_18) & 1) != 0) goto loc_18f1a68;
            goto loc_18f1a70;
        }
        throw_length_error_0x5ac64c(&local_30);
        loc_18f1ca4:
        throw_length_error_0x5ac64c(sp);
        // 0x18f18bc..0x18f1d40: 289 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 69 basic blocks (7 unwind)
    }

    // helper @ 0x18f371c (1000 bytes, 250 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f371c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        arg0->vfunc_10(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::saveToPersistance()", 501);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std_recursive_mutex_lock@plt((arg0 + 152));
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_2_3 = operator_new@plt(48);
        local_30 = (int64_t)(call_2_3);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e3a0: i32x4={49, 0, 37, 0} */;
        *(int64_t*)((char*)(call_2_3) + 0x1d) = *(int64_t*)((char*)("com.ea.nimble.cpp.nexus.socialsharing") + 0x1d);
        *(__int128*)(call_2_3) = *(__int128*)("com.ea.nimble.cpp.nexus.socialsharing");
        *(__int128*)((char*)(call_2_3) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.nexus.socialsharing") + 0x10);
        *(uint8_t*)((char*)(call_2_3) + 0x25) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 0, /* sret_x8= */ &local_40);
        x19 = (int64_t)((arg0 + 152));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = (int64_t)(((int32_t)((((int32_t)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x79))) != 0) ? 4 : (4 + 1)))) << 1))));
        memcpy@plt((&local_8 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x79))) == 0) ? "false" : "true"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x79))) != 0) ? 4 : (4 + 1)), /* sret_x8= */ &local_8);
        *(uint8_t*)((char*)((&local_8 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x79))) != 0) ? 4 : (4 + 1))) = 0;
        EA_Nimble_Base_Persistence_setValue@plt(&local_40, &local_20, &local_8);
        x24 = (int64_t)("true");
        x25 = (int64_t)("false");
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "socialAttributionKey";
        EA_Nimble_Base_Persistence_setValue@plt(&local_40, &sso_20, (arg0 + 96));
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_10_1 = operator_new@plt(48);
        local_30 = (int64_t)(call_10_1);
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8e390: i32x4={49, 0, 32, 0} */;
        *(uint8_t*)((char*)(call_10_1) + 0x20) = 0;
        *(__int128*)(call_10_1) = *(__int128*)("socialAttributionKeyWasProcessed");
        *(__int128*)((char*)(call_10_1) + 0x10) = *(__int128*)((char*)("socialAttributionKeyWasProcessed") + 0x10);
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = (int64_t)(((int32_t)((((int32_t)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) != 0) ? 4 : (4 + 1)))) << 1))));
        memcpy@plt((&local_8 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) == 0) ? x25 : x24), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) != 0) ? 4 : (4 + 1)), /* sret_x8= */ &local_8);
        *(uint8_t*)((char*)((&local_8 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) != 0) ? 4 : (4 + 1))) = 0;
        EA_Nimble_Base_Persistence_setValue@plt(&local_40, &local_20, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "attributionData";
        EA_Nimble_Base_Persistence_setValue@plt(&local_40, &sso_20, (arg0 + 128));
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
        auto call_21_1 = std_recursive_mutex_unlock@plt(x19);
        x0 = (int64_t)(call_21_1);
        return x0;
        // 0x18f371c..0x18f3b04: 250 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 44 basic blocks (6 unwind)
    }

    // helper @ 0x18f515c (416 bytes, 104 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f515c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_20 = 0;
        EA_Nimble_BaseInternal_NimbleCppComponentManager_getComponent@plt(arg0, /* sret_x8= */ &local_18);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            auto call_1_1 = __dynamic_cast@plt(x0, (vtable_for_cxxabiv1_class_type_info + 0x10), typeinfo_for_EA_Nimble_Nexus_NimbleCppNexusService, 0xfffffffffffffffe);
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                x8 = (int64_t)(local_20);
                if (x8 != 0) {
                    x9 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_4_1 = *(volatile uint64_t*)(x9);
                        *(volatile uint64_t*)(x9) = (excl_4_1 + 1);
                    } while (0 != 0);
                }
                *(int64_t*)(sret_x8) = x0;
                *(int64_t*)((char*)(sret_x8) + 0x8) = x8;
                if (sret_x8 != 0) goto loc_18f5250;
                goto loc_18f5280;
            }
            *(__int128*)(sret_x8) = 0.0;
            std::string sso_0 = "CppComponentManager";
            auto call_7_1 = EA_Nimble_Base_Log_write2@plt(500, sp, "getComponent(%s) : Error casting component", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_7_1);
        }
        if (sret_x8 != 0) {
            loc_18f5250:
            x8 = (int64_t)((sret_x8 + 8));
            do {
                uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_11_1 - 1);
                x9 = (int64_t)(excl_11_1);
            } while (0 != 0);
            if (x9 == 0) {
                sret_x8->vfunc_2();
                auto call_13_2 = std_shared_weak_count_release_weak@plt(sret_x8);
                x0 = (int64_t)(call_13_2);
            }
        }
        loc_18f5280:
        return x0;
        // 0x18f515c..0x18f52fc: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x1927340 (120 bytes, 30 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1927340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            sub_1927340(x0, *(int64_t*)(x1));
            sub_1927340(x0, *(int64_t*)((char*)(x1) + 0x8));
            x19 = (int64_t)(x1);
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x28));
            if (*(int64_t*)((char*)(x19) + 0x28) != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_3_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_3_1 - 1);
                    x9 = (int64_t)(excl_3_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            return operator_delete@plt(x19);
        }
        return x0;
        // 0x1927340..0x19273b8: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x19286a4 (528 bytes, 132 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19286a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = operator_new@plt(8);
        *(int64_t*)(call_0_1) = &vtable_std_end_state_char;
        auto call_0_2 = operator_new@plt(16);
        *(int64_t*)(call_0_2) = &vtable_std_empty_state_char;
        *(int64_t*)((char*)(call_0_2) + 0x8) = call_0_1;
        auto call_0_3 = operator_new@plt(32);
        auto v0_4 = &vtable_std_shared_ptr_pointer_std_empty_state_char_std_default_delete_std_empty_state_char_std_allocator_std_empty_state_char;
        *(int64_t*)(call_0_3) = v0_4;
        *(int64_t*)((char*)(call_0_3) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x10) = 0;
        *(int64_t*)((char*)(call_0_3) + 0x18) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x28) = call_0_2;
        *(int64_t*)((char*)(arg0) + 0x30) = call_0_3;
        x20 = (int64_t)(arg1);
        x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x30));
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(arg0) + 0x28);
        x8 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x18))) & 0x1f0));
        if (((int32_t)(x8)) <= 63) {
            if (((int32_t)x8) == 0) goto loc_19287bc;
            if (((int32_t)x8) != 16) goto loc_19287dc;
            return sub_1928aec(arg0, arg1, arg2);
        }
        if (((int32_t)x8) != 64) {
            if (((int32_t)x8) != 128) goto loc_1928804;
            return sub_1928dd8(arg0, arg1, arg2);
        }
        loc_19287e4:
        return sub_1928c60(arg0, arg1, arg2);
        loc_19287bc:
        return sub_19288b4(arg0, arg1, arg2);
        loc_19287dc:
        if (((int32_t)x8) != 32) goto loc_192882c;
        goto loc_19287e4;
        loc_1928804:
        if (((int32_t)x8) == 256) {
            return sub_1928f80(arg0, arg1, arg2);
        }
        loc_192882c:
        auto call_17_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_17_1, 14);
        __cxa_throw@plt(call_17_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x19286a4..0x19288b4: 132 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x19288b4 (568 bytes, 142 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19288b4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg1);
        x19 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        loc_19288e4: // loop header
        auto call_1_1 = sub_1929230(arg0, x0, arg2);
        bool cond_1 = (call_1_1 == x0);
        int64_t prev_x0_1 = x0;
        x0 = (int64_t)(call_1_1);
        x21 = (int64_t)(prev_x0_1);
        if (!cond_1) {
            if (x0 != x21) goto loc_19288e4;
            goto loc_1928954;
        }
        auto call_4_1 = sub_1929770(arg0, x21, arg2);
        x0 = (int64_t)(call_4_1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
        if (x0 != x21) {
            auto call_5_1 = sub_1929a34(arg0, x0, arg2, x23, (((int32_t)x25) + 1), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + 1));
            x0 = (int64_t)(call_5_1);
            if (x0 != x21) goto loc_19288e4;
        }
        loc_1928954:
        if (x21 == arg1) {
            auto call_7_1 = operator_new@plt(16);
            *(int64_t*)(call_7_1) = &vtable_std_empty_state_char;
            *(int64_t*)((char*)(call_7_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = call_7_1;
            *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
        }
        if (x21 != arg2) {
            x23 = (int64_t)(&vtable_std_empty_state_char);
            x26 = (int64_t)(&vtable_std_empty_non_own_state_char);
            loc_19289a0: // loop header
            if (((int32_t)(*(uint8_t*)(x21))) == 124) {
                x0 = (int64_t)((x21 + 1));
                x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                x28 = (int64_t)((x21 + 1));
                loc_19289b8: // loop header
                auto call_12_1 = sub_1929230(arg0, x0, arg2);
                bool cond_12 = (call_12_1 == x0);
                int64_t prev_x0_12 = x0;
                x0 = (int64_t)(call_12_1);
                x21 = (int64_t)(prev_x0_12);
                if (!cond_12) {
                    if (x0 != x21) goto loc_19289b8;
                    goto loc_1928a28;
                }
                auto call_15_1 = sub_1929770(arg0, x21, arg2);
                x0 = (int64_t)(call_15_1);
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
                if (x0 != x21) {
                    auto call_16_1 = sub_1929a34(arg0, x0, arg2, x22, (((int32_t)x25) + 1), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + 1));
                    x0 = (int64_t)(call_16_1);
                    if (x0 != x21) goto loc_19289b8;
                }
                loc_1928a28:
                if (x21 == x28) {
                    auto call_18_1 = operator_new@plt(16);
                    *(int64_t*)(call_18_1) = x23;
                    *(int64_t*)((char*)(call_18_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                    *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = call_18_1;
                    *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                }
                auto call_19_1 = operator_new@plt(24);
                *(int64_t*)(call_19_1) = &vtable_std_alternate_char;
                *(int64_t*)((char*)(call_19_1) + 0x8) = *(int64_t*)((char*)(x24) + 0x8);
                *(int64_t*)((char*)(call_19_1) + 0x10) = *(int64_t*)((char*)(x27) + 0x8);
                *(int64_t*)((char*)(x24) + 0x8) = call_19_1;
                *(int64_t*)((char*)(x27) + 0x8) = 0;
                auto call_19_2 = operator_new@plt(16);
                *(int64_t*)(call_19_2) = x23;
                *(int64_t*)((char*)(call_19_2) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                *(int64_t*)((char*)(x27) + 0x8) = call_19_2;
                *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = 0;
                auto call_19_3 = operator_new@plt(16);
                *(int64_t*)(call_19_3) = x26;
                *(int64_t*)((char*)(call_19_3) + 0x8) = *(int64_t*)((char*)(x27) + 0x8);
                *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = call_19_3;
                *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(x27) + 0x8);
                if (x21 != arg2) goto loc_19289a0;
                goto loc_1928acc;
            }
            x19 = (int64_t)(x21);
        }
        loc_1928acc:
        return x19;
        // 0x19288b4..0x1928aec: 142 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x1928aec (372 bytes, 93 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1928aec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if (x22 != x2) {
            x19 = (int64_t)(x2);
            x20 = (int64_t)(x0);
            if (((int32_t)(*(uint8_t*)(arg1))) == 94) {
                auto call_2_1 = operator_new@plt(16);
                *(int64_t*)(call_2_1) = &vtable_std_l_anchor_char;
                *(int64_t*)((char*)(call_2_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x38)) + 0x8);
                *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x38)) + 0x8) = call_2_1;
                *(int64_t*)((char*)(x20) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x38)) + 0x8);
                x22 = (int64_t)((arg1 + 1));
            }
            if (x22 == x19) {
                loc_1928c08:
                return x19;
            }
            loc_1928b58: // loop header
            if (x22 == x19) goto loc_1928c08;
            auto call_5_1 = sub_1930ac0(x20, x22, x19);
            bool cond_5 = (call_5_1 == x22);
            x0 = (int64_t)(call_5_1);
            x21 = (int64_t)(x22);
            x22 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
            x23 = (int64_t)(*(int32_t*)((char*)(x20) + 0x1c));
            if (!cond_5) {
                auto call_6_1 = sub_1930d0c(x20, x0, x19, x22, (((int32_t)x23) + 1), (((int32_t)(*(int32_t*)((char*)(x20) + 0x1c))) + 1));
                x22 = (int64_t)(call_6_1);
                if (x22 != x21) goto loc_1928b58;
            }
            if ((x21 + 1) != x19) goto loc_1928c00;
            if (((int32_t)(*(uint8_t*)(x21))) != 36) goto loc_1928c00;
            auto call_9_1 = operator_new@plt(16);
            *(int64_t*)(call_9_1) = &vtable_std_r_anchor_char;
            *(int64_t*)((char*)(call_9_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x38)) + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x38)) + 0x8) = call_9_1;
            *(int64_t*)((char*)(x20) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(x20) + 0x38)) + 0x8);
            goto loc_1928c08;
        }
        x19 = (int64_t)(arg1);
        goto loc_1928c08;
        loc_1928c00:
        if (x21 != x19) goto loc_1928c20;
        goto loc_1928c08;
        loc_1928c20:
        auto call_13_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_13_1, 15);
        __cxa_throw@plt(call_13_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x1928aec..0x1928c60: 93 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1928c60 (376 bytes, 94 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1928c60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        auto call_0_1 = sub_1931160(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg2);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x0 != arg1) {
            x21 = (int64_t)(x0);
            if (x21 != arg2) {
                x24 = (int64_t)(&vtable_std_alternate_char);
                x25 = (int64_t)(&vtable_std_empty_state_char);
                x26 = (int64_t)(&vtable_std_empty_non_own_state_char);
                loc_1928cbc: // loop header
                if (((int32_t)(*(uint8_t*)(x21))) == 124) {
                    auto call_4_1 = sub_1931160(arg0, (x21 + 1), arg2);
                    x0 = (int64_t)(call_4_1);
                    x27 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                    if (x0 == (x21 + 1)) goto loc_1928d7c;
                    auto call_5_1 = operator_new@plt(24);
                    *(int64_t*)(call_5_1) = x24;
                    *(int64_t*)((char*)(call_5_1) + 0x8) = *(int64_t*)((char*)(x23) + 0x8);
                    *(int64_t*)((char*)(call_5_1) + 0x10) = *(int64_t*)((char*)(x27) + 0x8);
                    *(int64_t*)((char*)(x23) + 0x8) = call_5_1;
                    *(int64_t*)((char*)(x27) + 0x8) = 0;
                    auto call_5_2 = operator_new@plt(16);
                    *(int64_t*)(call_5_2) = x25;
                    *(int64_t*)((char*)(call_5_2) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                    *(int64_t*)((char*)(x27) + 0x8) = call_5_2;
                    *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = 0;
                    auto call_5_3 = operator_new@plt(16);
                    *(int64_t*)(call_5_3) = x26;
                    *(int64_t*)((char*)(call_5_3) + 0x8) = *(int64_t*)((char*)(x27) + 0x8);
                    *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = call_5_3;
                    *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(x27) + 0x8);
                    x21 = (int64_t)(x0);
                    if (x21 != arg2) goto loc_1928cbc;
                    goto loc_1928d5c;
                }
                x19 = (int64_t)(x21);
            }
            loc_1928d5c:
            return x19;
        }
        auto call_11_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_11_1, 15);
        x19 = (int64_t)(call_11_1);
        goto loc_1928d90;
        loc_1928d7c:
        auto call_9_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_9_1, 15);
        x19 = (int64_t)(call_9_1);
        loc_1928d90: // loop header
        __cxa_throw@plt(x19, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x1928c60..0x1928dd8: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // helper @ 0x1928dd8 (424 bytes, 106 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1928dd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x21 != arg2) {
            x22 = (int64_t)(arg1);
            loc_1928e0c: // loop header
            if (((int32_t)(*(uint8_t*)(x22))) != 10) {
                x22 = (int64_t)((x22 + 1));
                if (arg2 != x22) goto loc_1928e0c;
                x22 = (int64_t)(arg2);
            }
            if (x22 != arg1) {
                sub_1928aec(arg0, arg1, x22);
                x21 = (int64_t)(x22);
                goto loc_1928e70;
            }
        }
        auto call_7_1 = operator_new@plt(16);
        *(int64_t*)(call_7_1) = &vtable_std_empty_state_char;
        *(int64_t*)((char*)(call_7_1) + 0x8) = *(int64_t*)((char*)(x23) + 0x8);
        *(int64_t*)((char*)(x23) + 0x8) = call_7_1;
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
        loc_1928e70:
        x1 = (int64_t)(((x21 == arg2) ? x21 : (x21 + 1)));
        if (x1 != arg2) {
            x22 = (int64_t)(&vtable_std_empty_state_char);
            x24 = (int64_t)(&vtable_std_alternate_char);
            x25 = (int64_t)(&vtable_std_empty_non_own_state_char);
            do {
                x21 = (int64_t)(x1);
                loc_1928e9c: // loop header
                if (((int32_t)(*(uint8_t*)(x21))) != 10) {
                    x21 = (int64_t)((x21 + 1));
                    if (arg2 != x21) goto loc_1928e9c;
                    x21 = (int64_t)(arg2);
                }
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                if (x21 != x1) {
                    sub_1928aec(arg0, x1, x21);
                } else {
                    auto call_16_1 = operator_new@plt(16);
                    *(int64_t*)(call_16_1) = x22;
                    *(int64_t*)((char*)(call_16_1) + 0x8) = *(int64_t*)((char*)(x26) + 0x8);
                    *(int64_t*)((char*)(x26) + 0x8) = call_16_1;
                    *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                }
                auto call_17_1 = operator_new@plt(24);
                *(int64_t*)(call_17_1) = x24;
                *(int64_t*)((char*)(call_17_1) + 0x8) = *(int64_t*)((char*)(x23) + 0x8);
                *(int64_t*)((char*)(call_17_1) + 0x10) = *(int64_t*)((char*)(x26) + 0x8);
                *(int64_t*)((char*)(x23) + 0x8) = call_17_1;
                *(int64_t*)((char*)(x26) + 0x8) = 0;
                auto call_17_2 = operator_new@plt(16);
                *(int64_t*)(call_17_2) = x22;
                *(int64_t*)((char*)(call_17_2) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                *(int64_t*)((char*)(x26) + 0x8) = call_17_2;
                *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = 0;
                auto call_17_3 = operator_new@plt(16);
                *(int64_t*)(call_17_3) = x25;
                *(int64_t*)((char*)(call_17_3) + 0x8) = *(int64_t*)((char*)(x26) + 0x8);
                *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = call_17_3;
                *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(x26) + 0x8);
                x1 = (int64_t)(((x21 == arg2) ? x21 : (x21 + 1)));
            } while (x1 != arg2);
        }
        return arg2;
        // 0x1928dd8..0x1928f80: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1928f80 (424 bytes, 106 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1928f80(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x21 = (int64_t)(arg1);
        x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        if (x21 != arg2) {
            x22 = (int64_t)(arg1);
            loc_1928fb4: // loop header
            if (((int32_t)(*(uint8_t*)(x22))) != 10) {
                x22 = (int64_t)((x22 + 1));
                if (arg2 != x22) goto loc_1928fb4;
                x22 = (int64_t)(arg2);
            }
            if (x22 != arg1) {
                sub_1928c60(arg0, arg1, x22);
                x21 = (int64_t)(x22);
                goto loc_1929018;
            }
        }
        auto call_7_1 = operator_new@plt(16);
        *(int64_t*)(call_7_1) = &vtable_std_empty_state_char;
        *(int64_t*)((char*)(call_7_1) + 0x8) = *(int64_t*)((char*)(x23) + 0x8);
        *(int64_t*)((char*)(x23) + 0x8) = call_7_1;
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
        loc_1929018:
        x1 = (int64_t)(((x21 == arg2) ? x21 : (x21 + 1)));
        if (x1 != arg2) {
            x22 = (int64_t)(&vtable_std_empty_state_char);
            x24 = (int64_t)(&vtable_std_alternate_char);
            x25 = (int64_t)(&vtable_std_empty_non_own_state_char);
            do {
                x21 = (int64_t)(x1);
                loc_1929044: // loop header
                if (((int32_t)(*(uint8_t*)(x21))) != 10) {
                    x21 = (int64_t)((x21 + 1));
                    if (arg2 != x21) goto loc_1929044;
                    x21 = (int64_t)(arg2);
                }
                x26 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
                if (x21 != x1) {
                    sub_1928c60(arg0, x1, x21);
                } else {
                    auto call_16_1 = operator_new@plt(16);
                    *(int64_t*)(call_16_1) = x22;
                    *(int64_t*)((char*)(call_16_1) + 0x8) = *(int64_t*)((char*)(x26) + 0x8);
                    *(int64_t*)((char*)(x26) + 0x8) = call_16_1;
                    *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                }
                auto call_17_1 = operator_new@plt(24);
                *(int64_t*)(call_17_1) = x24;
                *(int64_t*)((char*)(call_17_1) + 0x8) = *(int64_t*)((char*)(x23) + 0x8);
                *(int64_t*)((char*)(call_17_1) + 0x10) = *(int64_t*)((char*)(x26) + 0x8);
                *(int64_t*)((char*)(x23) + 0x8) = call_17_1;
                *(int64_t*)((char*)(x26) + 0x8) = 0;
                auto call_17_2 = operator_new@plt(16);
                *(int64_t*)(call_17_2) = x22;
                *(int64_t*)((char*)(call_17_2) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                *(int64_t*)((char*)(x26) + 0x8) = call_17_2;
                *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = 0;
                auto call_17_3 = operator_new@plt(16);
                *(int64_t*)(call_17_3) = x25;
                *(int64_t*)((char*)(call_17_3) + 0x8) = *(int64_t*)((char*)(x26) + 0x8);
                *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = call_17_3;
                *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(x26) + 0x8);
                x1 = (int64_t)(((x21 == arg2) ? x21 : (x21 + 1)));
            } while (x1 != arg2);
        }
        return arg2;
        // 0x1928f80..0x1929128: 106 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x192a3c8 (1340 bytes, 335 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192a3c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        int64_t local_20 = 0, local_38 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_98 = 0;
        local_20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x25 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)((char*)(x0) + 0x28) != 0) {
            local_98 = (int64_t)(x2);
            local_38 = 0;
            local_70 = 0;
            local_78 = 0;
            local_60 = 0;
            local_58 = 0;
            sub_192ac08(&local_20, &local_38);
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(local_70);
            x21 = (int64_t)(((int32_t)x4));
            x22 = (int64_t)(x2);
            x23 = (int64_t)(((int32_t)x5));
            x24 = (int64_t)(prev_x0_1);
            x27 = (int64_t)(x1);
            if (x24 != 0) {
                local_78 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_58);
            if (x0 != 0) {
                local_60 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            *(int32_t*)((char*)(x20) - 0x60) = 0;
            *(int64_t*)((char*)(x20) - 0x58) = x27;
            *(int64_t*)((char*)(x20) - 0x50) = x27;
            *(int64_t*)((char*)(x20) - 0x48) = x22;
            x0 = (int64_t)((x20 - 0x40));
            x8 = (int64_t)(*(int64_t*)((x20 - 0x40)));
            x9 = (int64_t)(*(int32_t*)((char*)(x24) + 0x1c));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(x20) - 0x38) - *(int64_t*)((x20 - 0x40)))) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) - 0x38) - *(int64_t*)(x0))) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x9)) {
                sub_192adf4(x0, (x9 - x10), &local_98);
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(x20) - 0x38) = (x8 + (x9 * 24));
                }
            }
            x0 = (int64_t)((x20 - 0x28));
            x8 = (int64_t)(*(int64_t*)((x20 - 0x28)));
            x9 = (int64_t)(*(int32_t*)((char*)(x24) + 0x20));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)((x20 - 0x28)) + 0x8) - *(int64_t*)((x20 - 0x28)))) >> 4));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4)) < (uint64_t)(x9)) {
                sub_192af6c(x0, (x9 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(x20) - 0x20) = (x8 + (x9 << 4));
                }
            }
            *(int64_t*)((char*)(x20) - 0x10) = x19;
            *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)x21);
            *(uint8_t*)((char*)(x20) - 0x4) = ((int32_t)((((int32_t)x23) & 1)));
            x24 = (int64_t)((((int32_t)x22) - ((int32_t)x27)));
            x25 = (int64_t)(g_data_0x1c9261c);
            x26 = 1;
            loc_192a540: // loop header
            if ((((int32_t)x26) & 0xfff) == 0) {
                if (((int32_t)(((uint32_t)(((int32_t)x26)) >> 12))) >= ((int32_t)x24)) goto loc_192a80c;
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x20) - 0x10));
            x23 = (int64_t)((x20 - 96));
            if (x0 != 0) {
                auto vcall_17_1 = x0->vfunc_2(x23);
                x0 = (int64_t)(vcall_17_1);
            }
            x8 = (int64_t)((((int32_t)(*(int32_t*)(x23))) + 1000));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(9)) goto loc_192a7e0;
            return ((auto(*)(...))((*(int32_t*)((char*)(x25) + (x8 << 2)) + x25)))(x0);
        }
        loc_192a7ac:
        return ((int32_t)x19);
        loc_192a7e0:
        auto call_55_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_55_1, 16);
        __cxa_throw@plt(call_55_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_192a80c:
        auto call_56_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_56_1, 12);
        __cxa_throw@plt(call_56_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x192a3c8..0x192a904: 335 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 31 stack-frame save/restore/adjust; 82 basic blocks (7 unwind)
    }

    // helper @ 0x192a904 (384 bytes, 96 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192a904(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x21 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x21 = (int64_t)(arg1);
        if ((uint64_t)((((int64_t)((x8 - x0)) >> 3) * x9)) < (uint64_t)(x21)) {
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x0;
                operator_delete@plt(x0);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(arg1) > (uint64_t)(x9)) goto loc_192aa7c;
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(arg1)) ? arg1 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_6_1);
            do {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                *(__int128*)(x0) = *(__int128*)(arg2);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x0 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x21 = (int64_t)((x21 - 1));
            } while (x21 != 0);
            goto loc_192aa6c;
        }
        auto v9_1 = (((uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 3) * x9)) < (uint64_t)(arg1)) ? (((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 3) * x9) : arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 3) * x9));
        if (v9_1 != 0) {
            x10 = (int64_t)(((((uint64_t)((~x9)) <= (uint64_t)((~arg1))) ? (~arg1) : (~x9)) + 1));
            x11 = (int64_t)(x0);
            do {
                *(__int128*)(x11) = *(__int128*)(arg2);
                *(uint8_t*)((char*)(x11) + 0x10) = ((int32_t)(*(uint8_t*)((char*)(arg2) + 0x10)));
                x10 = (int64_t)((x10 + 1));
                x11 = (int64_t)((x11 + 24));
            } while (x10 != 0);
        }
        x9 = (int64_t)((x9 - arg1));
        if ((uint64_t)((x9 - arg1)) < (uint64_t)(0)) {
            do {
                *(int64_t*)((char*)(x8) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                *(__int128*)(x8) = *(__int128*)(arg2);
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_192aa6c;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = (x0 + (arg1 * 24));
        loc_192aa6c:
        return x0;
        loc_192aa7c:
        throw_length_error_0x5ac8b8(arg0);
        // 0x192a904..0x192aa84: 96 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
    }

    // helper @ 0x193154c (584 bytes, 146 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_193154c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        *(int64_t*)((arg3 + 0x18)) = arg2;
        *(int64_t*)((char*)(arg3) + 0x20) = arg2;
        *(uint8_t*)((char*)(arg3) + 0x28) = 0;
        sub_192a904(arg3, (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + 1), (arg3 + 0x18));
        *(int64_t*)((char*)(arg3) + 0x30) = arg1;
        *(int64_t*)((char*)(arg3) + 0x38) = arg1;
        *(uint8_t*)((char*)(arg3) + 0x40) = 0;
        *(__int128*)((char*)(arg3) + 0x48) = *(__int128*)((arg3 + 0x18));
        *(uint8_t*)((char*)(arg3) + 0x58) = ((int32_t)(*(uint8_t*)((char*)(arg3) + 0x28)));
        x20 = (int64_t)((arg3 + 0x18));
        x23 = (int64_t)(((int32_t)(arg4)));
        x24 = (int64_t)(arg1);
        if ((((int32_t)(x23)) & (1ULL << 11)) == 0) {
            *(int64_t*)((char*)(arg3) + 0x68) = arg1;
        }
        *(uint8_t*)((char*)(arg3) + 0x60) = 1;
        if ((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x18))) & 0x1f0) != 0) {
            if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) == 0) goto loc_1931718;
            auto call_4_1 = sub_1932014(arg0, arg1, arg2, arg3, ((int32_t)x23), ((((int32_t)x23) & 0x800) == 0));
            if (((call_4_1) & 1) != 0) goto loc_193173c;
            loc_19315fc: // loop header
            if (arg1 != arg2) {
                if ((((int32_t)x23) & (1ULL << 6)) == 0) {
                    x24 = (int64_t)((arg1 + 1));
                    if (x24 != arg2) {
                        x23 = (int64_t)((((int32_t)x23) | 128));
                        x25 = 0xaaaaaaaaaaaaaaab;
                        do {
                            sub_192a904(arg3, (((int64_t)((*(int64_t*)((char*)(arg3) + 0x8) - *(int64_t*)(arg3))) >> 3) * x25), arg3);
                            if ((((int32_t)(*(uint16_t*)((char*)(arg0) + 0x18))) & 0x1f0) != 0) {
                                if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) == 0) goto loc_1931698;
                                auto call_11_1 = sub_1932014(arg0, x24, arg2, arg3, ((int32_t)x23), 0);
                                if (((call_11_1) & 1) == 0) goto loc_19316b8;
                                goto loc_193173c;
                            }
                            auto call_13_1 = sub_192a3c8(arg0, x24, arg2, arg3, ((int32_t)x23), 0);
                            if (((call_13_1) & 1) != 0) {
                                goto loc_193173c;
                            }
                            loc_19316b8:
                            sub_192a904(arg3, (((int64_t)((*(int64_t*)((char*)(arg3) + 0x8) - *(int64_t*)(arg3))) >> 3) * x25), arg3);
                            x24 = (int64_t)((x24 + 1));
                        } while (arg2 != x24);
                    }
                }
            }
            *(int64_t*)((char*)(arg3) + 0x8) = *(int64_t*)(arg3);
            x0 = 0;
            goto loc_193177c;
        }
        auto call_18_1 = sub_192a3c8(arg0, arg1, arg2, arg3, ((int32_t)x23), ((((int32_t)x23) & 0x800) == 0));
        if (((call_18_1) & 1) == 0) goto loc_19315fc;
        loc_193173c:
        *(int64_t*)((char*)(arg3) + 0x38) = *(int64_t*)(((*(int64_t*)((char*)(arg3) + 0x8) == *(int64_t*)(arg3)) ? arg3 : *(int64_t*)(arg3)));
        auto v21_1 = (*(int64_t*)((char*)(arg3) + 0x30) != *(int64_t*)(((*(int64_t*)((char*)(arg3) + 0x8) == *(int64_t*)(arg3)) ? arg3 : *(int64_t*)(arg3))));
        *(uint8_t*)((char*)(arg3) + 0x40) = ((int32_t)(v21_1));
        auto v21_2 = *(int64_t*)((char*)(((*(int64_t*)((char*)(arg3) + 0x8) == *(int64_t*)(arg3)) ? arg3 : *(int64_t*)(arg3))) + 0x8);
        *(int64_t*)((char*)(arg3) + 0x48) = v21_2;
        *(uint8_t*)((char*)(arg3) + 0x58) = ((int32_t)((v21_2 != *(int64_t*)((char*)(arg3) + 0x50))));
        x0 = 1;
        loc_193177c:
        return x0;
        loc_1931698:
        auto call_15_1 = sub_1931794(arg0, x24, arg2, arg3, ((int32_t)x23), 0);
        if (((call_15_1) & 1) != 0) goto loc_193173c;
        goto loc_19316b8;
        loc_1931718:
        auto call_20_1 = sub_1931794(arg0, arg1, arg2, arg3, ((int32_t)x23), ((((int32_t)x23) & 0x800) == 0));
        if (((call_20_1) & 1) == 0) goto loc_19315fc;
        goto loc_193173c;
        // 0x193154c..0x1931794: 146 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 23 basic blocks (0 unwind)
    }

    // helper @ 0x1931794 (2176 bytes, 544 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1931794(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_4c = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_8c = 0, local_e0 = 0, local_e5 = 0;
        local_4c = (int64_t)(((int32_t)(arg4)));
        *(__int128*)(&local_60) = 0.0;
        *(__int128*)(&local_70) = 0.0;
        *(__int128*)(&local_50) = 0.0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x5 = (int64_t)(arg5);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        x22 = (int64_t)(__tp_idr_el0());
        if (*(int64_t*)((char*)(x0) + 0x28) != 0) {
            local_8c = 0;
            local_e0 = 0;
            sub_19326f0(&local_50);
            x8 = (int64_t)(local_58);
            x21 = (int64_t)(x2);
            x23 = (int64_t)(((int32_t)x5));
            x24 = (int64_t)(x0);
            x25 = (int64_t)(x1);
            if (local_60 == x8) goto loc_1931858;
            auto v2_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((local_70 + local_78)) >> 1)) * (unsigned __int128)(uint64_t)(0xc30c30c30c30c30d)) >> 64));
            auto v2_2 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v2_1) >> 4) << 3)) + (((local_70 + local_78) - (((uint64_t)(v2_1) >> 4) * 42)) * 96));
            x8 = (int64_t)(v2_2);
            goto loc_193185c;
        }
        loc_1931e80:
        sub_1933454();
        if (x20 != x21) {
            do {
                operator_delete@plt(*(int64_t*)(x20));
                x20 = (int64_t)((x20 + 0x8));
            } while (x21 != x20);
            x8 = (int64_t)(local_60);
            x9 = (int64_t)(local_58);
            if (x8 != x9) {
                local_60 = (int64_t)((x8 + ((~((x8 - 8) - x9)) & 0xfffffffffffffff8)));
            }
        }
        x0 = (int64_t)(local_50);
        if (x0 != 0) {
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_1931858:
        x8 = 0;
        loc_193185c:
        *(int32_t*)(x8) = 0;
        *(int64_t*)((char*)(x8) + 0x40) = 0;
        *(int64_t*)((char*)(x8) + 0x48) = 0;
        *(int64_t*)((char*)(x8) + 0x30) = 0;
        *(int64_t*)((char*)(x8) + 0x38) = 0;
        *(int64_t*)((char*)(x8) + 0x20) = 0;
        *(int64_t*)((char*)(x8) + 0x28) = 0;
        *(__int128*)((char*)(x8) + 0x10) = *(__int128*)(&local_8c);
        *(__int128*)((char*)(x8) + 0x4) = *(__int128*)(&local_80);
        *(int64_t*)((char*)(x8) + 0x55) = local_e5;
        *(int64_t*)((char*)(x8) + 0x50) = local_e0;
        auto v5_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((local_70 + local_78)) >> 1)) * (unsigned __int128)(uint64_t)(0xc30c30c30c30c30d)) >> 64));
        local_78 = (int64_t)((local_78 + 1));
        auto v5_2 = (((local_70 + local_78) - (((uint64_t)(v5_1) >> 4) * 42)) + (((local_70 + local_78) - (((uint64_t)(v5_1) >> 4) * 42)) << 1));
        *(int32_t*)((*(int64_t*)((char*)(local_58) + (((uint64_t)(v5_1) >> 4) << 3)) + (v5_2 << 5))) = 0;
        *(int64_t*)((char*)((*(int64_t*)((char*)(local_58) + (((uint64_t)(v5_1) >> 4) << 3)) + (v5_2 << 5))) + 0x8) = x25;
        *(int64_t*)((char*)((*(int64_t*)((char*)(local_58) + (((uint64_t)(v5_1) >> 4) << 3)) + (v5_2 << 5))) + 0x10) = x25;
        *(int64_t*)((char*)((*(int64_t*)((char*)(local_58) + (((uint64_t)(v5_1) >> 4) << 3)) + (v5_2 << 5))) + 0x18) = x21;
        auto v5_3 = *(int64_t*)((((*(int64_t*)((char*)(local_58) + (((uint64_t)(v5_1) >> 4) << 3)) + (v5_2 << 5)) + 0x38) + 0x8));
        auto v5_4 = (v5_3 - *(int64_t*)(((*(int64_t*)((char*)(local_58) + (((uint64_t)(v5_1) >> 4) << 3)) + (v5_2 << 5)) + 0x38)));
        x0 = (int64_t)(((*(int64_t*)((char*)(local_58) + (((uint64_t)(v5_1) >> 4) << 3)) + (v5_2 << 5)) + 0x38));
        x8 = (int64_t)((local_78 + 1));
        x9 = (int64_t)(local_58);
        x10 = (int64_t)(local_70);
        x11 = (int64_t)(*(int32_t*)((char*)(x24) + 0x20));
        x12 = (int64_t)(*(int64_t*)(((*(int64_t*)((char*)(local_58) + (((uint64_t)(v5_1) >> 4) << 3)) + (v5_2 << 5)) + 0x38)));
        x13 = (int64_t)((((*(int64_t*)((char*)(local_58) + (((uint64_t)(v5_1) >> 4) << 3)) + (v5_2 << 5)) + 0x38) + 0x8));
        x14 = (int64_t)(((int64_t)(v5_4) >> 4));
        if ((uint64_t)(x14) < (uint64_t)(x11)) {
            sub_192af6c(x0, (x11 - x14));
            x8 = (int64_t)(local_78);
            x9 = (int64_t)(local_58);
            x10 = (int64_t)(local_70);
        } else {
            if ((nzcv & 6u) == 2u) {
                *(int64_t*)(x13) = (x12 + (x11 << 4));
            }
        }
        auto v9_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(((x8 + x10) - 1)) >> 1)) * (unsigned __int128)(uint64_t)(0xc30c30c30c30c30d)) >> 64));
        auto v9_2 = ((((x8 + x10) - 1) - (((uint64_t)(v9_1) >> 4) * 42)) + ((((x8 + x10) - 1) - (((uint64_t)(v9_1) >> 4) * 42)) << 1));
        *(int64_t*)((char*)((*(int64_t*)((char*)(x9) + (((uint64_t)(v9_1) >> 4) << 3)) + (v9_2 << 5))) + 0x50) = x19;
        *(uint8_t*)((char*)((*(int64_t*)((char*)(x9) + (((uint64_t)(v9_1) >> 4) << 3)) + (v9_2 << 5))) + 0x5c) = ((int32_t)((((int32_t)x23) & 1)));
        *(int32_t*)((char*)((*(int64_t*)((char*)(x9) + (((uint64_t)(v9_1) >> 4) << 3)) + (v9_2 << 5))) + 0x58) = ((int32_t)(local_4c));
        x19 = 1;
        int64_t prev_x21_9 = x21;
        x21 = (int64_t)(g_data_0x1c92e90);
        int64_t prev_x25_9 = x25;
        x25 = 96;
        x26 = (int64_t)((prev_x21_9 - prev_x25_9));
        x27 = 0xc30c30c30c30c30d;
        x28 = 42;
        loc_19319dc: // loop header
        if ((((int32_t)x19) & 0xfff) == 0) {
            if (((int32_t)(((uint32_t)(((int32_t)x19)) >> 12))) >= ((int32_t)x26)) goto loc_1931f30;
        }
        auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(((x8 + local_70) - 1)) >> 1)) * (unsigned __int128)(uint64_t)(x27)) >> 64));
        auto v12_2 = (*(int64_t*)((char*)(local_58) + (((uint64_t)(v12_1) >> 4) << 3)) + ((((x8 + local_70) - 1) - (((uint64_t)(v12_1) >> 4) * x28)) * x25));
        x0 = (int64_t)(*(int64_t*)((v12_2 + 0x50)));
        x23 = (int64_t)(v12_2);
        if (x0 != 0) {
            auto vcall_13_1 = x0->vfunc_2(x23);
            x0 = (int64_t)(vcall_13_1);
        }
        x8 = (int64_t)((((int32_t)(*(int32_t*)(x23))) + 1000));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(9)) {
            return ((auto(*)(...))((*(int32_t*)((char*)(x21) + (x8 << 2)) + x21)))(x0);
        }
        auto call_66_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_66_1, 16);
        __cxa_throw@plt(call_66_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_1931f30:
        auto call_67_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_67_1, 12);
        __cxa_throw@plt(call_67_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x1931794..0x1932014: 544 instructions, 0 as __asm__ (0 UNLIFTED_REG), 6 hint/nop, 21 stack-frame save/restore/adjust; 87 basic blocks (9 unwind)
    }

    // helper @ 0x1932014 (1756 bytes, 439 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1932014(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x2 = 0, x3 = 0, x5 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_118 = 0, local_120 = 0, local_40 = 0, local_4c = 0, local_50 = 0, local_68 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_c8 = 0, local_e0 = 0;
        local_4c = (int64_t)(((int32_t)(arg4)));
        local_50 = 0;
        local_e0 = 0;
        local_118 = 0;
        local_120 = 0;
        local_108 = 0;
        local_100 = 0;
        local_40 = (int64_t)(arg1);
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x5 = (int64_t)(arg5);
        x23 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x28));
        if (*(int64_t*)((char*)(x0) + 0x28) != 0) {
            local_c8 = (int64_t)(x2);
            local_68 = 0;
            local_a0 = 0;
            local_a8 = 0;
            local_90 = 0;
            local_88 = 0;
            sub_192ac08(&local_50, &local_68);
            int64_t prev_x0_1 = x0;
            x0 = (int64_t)(local_a0);
            x21 = (int64_t)(((int32_t)x5));
            x24 = (int64_t)(prev_x0_1);
            x26 = (int64_t)(x2);
            if (x264 != 0) {
                local_a8 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            x0 = (int64_t)(local_88);
            if (x0 != 0) {
                local_90 = (int64_t)(x0);
                operator_delete@plt(x0);
            }
            *(int32_t*)((char*)(x20) - 0x60) = 0;
            *(int64_t*)((char*)(x20) - 0x58) = local_40;
            *(int64_t*)((char*)(x20) - 0x50) = local_40;
            *(int64_t*)((char*)(x20) - 0x48) = x26;
            x0 = (int64_t)((x20 - 0x40));
            x8 = (int64_t)(*(int64_t*)((x20 - 0x40)));
            x9 = (int64_t)(*(int32_t*)((char*)(x24) + 0x1c));
            x10 = (int64_t)((((int64_t)((*(int64_t*)((char*)(x20) - 0x38) - *(int64_t*)((x20 - 0x40)))) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)((((int64_t)((*(int64_t*)((char*)(x20) - 0x38) - *(int64_t*)(x0))) >> 3) * 0xaaaaaaaaaaaaaaab)) < (uint64_t)(x9)) {
                sub_192adf4(x0, (x9 - x10), &local_c8);
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(x20) - 0x38) = (x8 + (x9 * 24));
                }
            }
            x0 = (int64_t)((x20 - 0x28));
            x8 = (int64_t)(*(int64_t*)((x20 - 0x28)));
            x9 = (int64_t)(*(int32_t*)((char*)(x24) + 0x20));
            x10 = (int64_t)(((int64_t)((*(int64_t*)((char*)((x20 - 0x28)) + 0x8) - *(int64_t*)((x20 - 0x28)))) >> 4));
            if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0))) >> 4)) < (uint64_t)(x9)) {
                sub_192af6c(x0, (x9 - x10));
            } else {
                if ((nzcv & 6u) == 2u) {
                    *(int64_t*)((char*)(x20) - 0x20) = (x8 + (x9 << 4));
                }
            }
            *(uint8_t*)((char*)(x20) - 0x4) = ((int32_t)((((int32_t)x21) & 1)));
            *(int64_t*)((char*)(x20) - 0x10) = x25;
            *(int32_t*)((char*)(x20) - 0x8) = ((int32_t)(local_4c));
            x24 = (int64_t)(g_data_0x1c92eb8);
            x27 = 0;
            x28 = (int64_t)((x26 - local_40));
            loc_19321e0: // loop header
            x27 = (int64_t)((((int32_t)x27) + 1));
            if ((((int32_t)(x27)) & 0xfff) == 0) {
                if (((int32_t)(((uint32_t)(((int32_t)x27)) >> 12))) >= ((int32_t)x28)) goto loc_19325d8;
            }
            x0 = (int64_t)(*(int64_t*)((x20 - 0x10)));
            x25 = (int64_t)(((x20 - 0x10) - 80));
            if (x0 != 0) {
                auto vcall_17_1 = x0->vfunc_2(x25);
                x0 = (int64_t)(vcall_17_1);
            }
            x8 = (int64_t)((((int32_t)(*(int32_t*)(x25))) + 1000));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(9)) goto loc_19325ac;
            return ((auto(*)(...))((*(int32_t*)((char*)(x24) + (x8 << 2)) + x24)))(x0);
        }
        loc_19324fc:
        x0 = (int64_t)(local_118);
        x19 = 0;
        if (x0 != 0) {
            loc_1932508:
            local_120 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_1932510:
        x0 = (int64_t)(local_100);
        if (x0 != 0) {
            local_108 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        if (x20 != 0) {
            if (x21 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x28));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) - 0x20) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x21) - 0x40));
                    x22 = (int64_t)((x21 - 96));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x21) - 0x38) = x0;
                        operator_delete@plt(x0);
                    }
                    x21 = (int64_t)(x22);
                } while (x20 != x21);
                x0 = (int64_t)(local_50);
                goto loc_1932570;
            }
            x0 = (int64_t)(x20);
            loc_1932570:
            operator_delete@plt(x0);
        }
        return ((int32_t)x19);
        loc_19325ac:
        auto call_78_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_78_1, 16);
        __cxa_throw@plt(call_78_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_19325d8:
        auto call_79_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_79_1, 12);
        __cxa_throw@plt(call_79_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x1932014..0x19326f0: 439 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 32 stack-frame save/restore/adjust; 109 basic blocks (7 unwind)
    }

    // --- Complete Virtual Slot Table (11 slots of 0x24f5578) ---
    //   [0] 0x18f2210  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusSocialSharing; deleting destructor (calls operator delete)
    //   [1] 0x18f3094  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusSocialSharing; deleting destructor (calls operator delete)
    //   [2] 0x18f3204  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusSocialSharing; deleting destructor (calls operator delete)
    //   [3] 0x19248c4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusSocialSharing; deleting destructor (calls operator delete)
    //   [4] 0x1924a90  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusSocialSharing
    //   [5] 0x18eecfc  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl
    //   [6] 0x18f0d04  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl
    //   [7] 0x18f1738  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl
    //   [8] 0x18f1d40  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl
    //   [9] 0x18f1eb4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl
    //   [10] 0x18f0fb4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl
};
