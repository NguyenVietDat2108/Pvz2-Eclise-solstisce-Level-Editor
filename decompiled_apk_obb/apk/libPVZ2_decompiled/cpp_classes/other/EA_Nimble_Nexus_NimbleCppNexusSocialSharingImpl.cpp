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
    // helper @ 0x86786c (408 bytes, 102 instructions, role=helper_d7, classCallers=4)
    // listing: functions_asm/libPVZ2_08436c4-087e160.asm | functions_cpp/libPVZ2_08436c4-087e160.cpp
    static auto sub_86786c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 4) * 0xaaaaaaaaaaaaaaab));
        x22 = 0x555555555555555;
        if ((uint64_t)(x8) <= (uint64_t)(x22)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 4) * x10));
            if ((uint64_t)(x9) <= (uint64_t)(0x2aaaaaaaaaaaaa9)) {
                x22 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x22 == 0) goto loc_8679f4;
            }
            auto call_3_1 = operator_new@plt(((x22 + (x22 << 1)) << 4));
            x0 = (int64_t)(call_3_1);
            loc_8678f0: // loop header
            *(int64_t*)((char*)((x0 + (x21 * 48))) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
            *(__int128*)((x0 + (x21 * 48))) = *(__int128*)(arg1);
            *(int64_t*)((char*)(arg1) + 0x8) = 0;
            *(int64_t*)((char*)(arg1) + 0x10) = 0;
            *(int64_t*)(arg1) = 0;
            *(int64_t*)((char*)((x0 + (x21 * 48))) + 0x28) = *(int64_t*)((char*)(arg1) + 0x28);
            *(__int128*)((char*)((x0 + (x21 * 48))) + 0x18) = *(__int128*)((char*)(arg1) + 0x18);
            *(int64_t*)((char*)(arg1) + 0x20) = 0;
            *(int64_t*)((char*)(arg1) + 0x28) = 0;
            *(int64_t*)((char*)(arg1) + 0x18) = 0;
            x8 = (int64_t)((x0 + (x22 * 48)));
            x9 = (int64_t)((x0 + (x21 * 48)));
            x10 = (int64_t)(((x0 + (x21 * 48)) + 48));
            x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if (x11 != x21) {
                do {
                    *(int64_t*)((char*)(x9) - 0x20) = *(int64_t*)((char*)(x11) - 0x20);
                    *(__int128*)((char*)(x9) - 0x30) = *(__int128*)((char*)(x11) - 0x30);
                    *(int64_t*)((char*)(x11) - 0x28) = 0;
                    *(int64_t*)((char*)(x11) - 0x20) = 0;
                    *(int64_t*)((char*)(x11) - 0x30) = 0;
                    *(int64_t*)((char*)(x9) - 0x8) = *(int64_t*)((char*)(x11) - 0x8);
                    *(__int128*)((char*)(x9) - 0x18) = *(__int128*)((char*)(x11) - 0x18);
                    *(int64_t*)((char*)(x11) - 0x18) = 0;
                    *(int64_t*)((char*)(x11) - 0x10) = 0;
                    *(int64_t*)((char*)(x11) - 0x8) = 0;
                    x9 = (int64_t)((x9 - 48));
                    x11 = (int64_t)((x11 - 48));
                } while (x21 != x11);
                x20 = (int64_t)(*(int64_t*)(arg0));
                x21 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_86798c;
            }
            x20 = (int64_t)(x21);
            loc_86798c:
            *(int64_t*)(arg0) = x9;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x8;
            if (x21 != x20) {
                do {
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x18))) & 1) != 0) {
                        auto call_10_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x8));
                        x0 = (int64_t)(call_10_1);
                    }
                    x19 = (int64_t)((x21 - 48));
                    if ((((int32_t)(*(uint8_t*)((char*)(x21) - 0x30))) & 1) != 0) {
                        auto call_12_1 = operator_delete@plt(*(int64_t*)((char*)(x21) - 0x20));
                        x0 = (int64_t)(call_12_1);
                    }
                    x21 = (int64_t)(x19);
                } while (x20 != x21);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_8679f4:
        x0 = 0;
        goto loc_8678f0;
        // 0x86786c..0x867a04: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // helper @ 0x1683d44 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleLifecycleDriverImpl_0x8_vfunc_3_0x1683d44(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1683d44..0x1683d48: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1683d4c (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleLifecycleDriverImpl_0x8_vfunc_5_0x1683d4c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1683d4c..0x1683d50: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1683d50 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleLifecycleDriverImpl_0x8_vfunc_6_0x1683d50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1683d50..0x1683d54: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1683d54 (4 bytes, 1 instructions, role=secondary_vtable, classCallers=2)
    // listing: functions_asm/libPVZ2_1654d6c-168f714.asm | functions_cpp/libPVZ2_1654d6c-168f714.cpp
    auto Sexy_NimbleLifecycleDriverImpl_0x8_vfunc_7_0x1683d54(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1683d54..0x1683d58: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18ea4dc (344 bytes, 86 instructions, role=helper_d1, classCallers=12)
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

    // helper @ 0x18ea910 (300 bytes, 75 instructions, role=helper_d1, classCallers=7)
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

    // helper @ 0x18ef974 (192 bytes, 48 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ef974(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        arg0->vfunc_10(/* sret_x8= */ sp);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::onNexusStatusUpdate(EA::Nimble::Nexus::NimbleCppNexusService &, const NimbleCppNexusService::StatusInfo &)", 92);
        x0 = (int64_t)(call_0_2);
        if (((local_0) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(*(int32_t*)(arg2))) == 3) {
            auto call_3_1 = sub_18f0454(arg0);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x18ef974..0x18efa34: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x18efae4 (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18efae4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        arg0->vfunc_10(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::onNetworkStatusChange(const nimstl::string &, const Json::Value &, const Base::NotificationListener &)", 335);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_18f0454(arg0);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x18efae4..0x18efb8c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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

    // helper @ 0x18f03ac (168 bytes, 42 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f03ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        arg0->vfunc_10(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::onReferrerDataAvailable(const nimstl::string &, const Json::Value &, const Base::NotificationListener &)", 342);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_18efb8c(arg0);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x18f03ac..0x18f0454: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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

    // helper @ 0x18f0cfc (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_0x48_vfunc_3_0x18f0cfc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_vfunc_5_0x18eecfc((this - 72));
        // 0x18f0cfc..0x18f0d04: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x18f0fac (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_0x48_vfunc_6_0x18f0fac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_vfunc_6_0x18f0d04((this - 72));
        // 0x18f0fac..0x18f0fb4: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x18f0fe4 (48 bytes, 12 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_0x58_vfunc_2_0x18f0fe4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 36;
        *(uint16_t*)((char*)(sret_x8) + 0x11) = 26478;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("NexusSocialSharing");
        *(uint8_t*)((char*)(sret_x8) + 0x13) = 0;
        return;
        // 0x18f0fe4..0x18f1014: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x18f18b4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_0x50_vfunc_8_0x18f18b4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_vfunc_7_0x18f1738((this - 80));
        // 0x18f18b4..0x18f18bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x18f1df8 (188 bytes, 47 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_0x50_vfunc_2_0x18f1df8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this - 0x50)))->vfunc_10(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::onApplicationLaunch(const nimstl::map<nimstl::string, nimstl::string> &)", 176);
        x19 = (int64_t)((this - 0x50));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_18f18bc(this, arg1);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x18f1df8..0x18f1eb4: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x18f1f6c (188 bytes, 47 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_0x50_vfunc_4_0x18f1f6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        ((RtObject*)((this - 0x50)))->vfunc_10(/* sret_x8= */ sp);
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusSocialSharingImpl::onApplicationResume(const nimstl::map<nimstl::string, nimstl::string> &)", 182);
        x19 = (int64_t)((this - 0x50));
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        auto call_2_1 = sub_18f18bc(this, arg1);
        x0 = (int64_t)(call_2_1);
        return x0;
        // 0x18f1f6c..0x18f2028: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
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

    // helper @ 0x1924ab4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_0x48_vfunc_0_0x1924ab4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_vfunc_3_0x19248c4((this - 72));
        // 0x1924ab4..0x1924abc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1924abc (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_0x48_vfunc_1_0x1924abc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_vfunc_3_0x19248c4((this - 72));
        return operator_delete@plt((this - 72));
        // 0x1924abc..0x1924ae4: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1924af4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_0x50_vfunc_0_0x1924af4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_vfunc_3_0x19248c4((this - 80));
        // 0x1924af4..0x1924afc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1924afc (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_0x50_vfunc_1_0x1924afc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_vfunc_3_0x19248c4((this - 80));
        return operator_delete@plt((this - 80));
        // 0x1924afc..0x1924b24: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1924b24 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_0x58_vfunc_0_0x1924b24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_vfunc_3_0x19248c4((this - 88));
        // 0x1924b24..0x1924b2c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1924b2c (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_0x58_vfunc_1_0x1924b2c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Nexus_NimbleCppNexusSocialSharingImpl_vfunc_3_0x19248c4((this - 88));
        return operator_delete@plt((this - 88));
        // 0x1924b2c..0x1924b54: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1929230 (1344 bytes, 336 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1929230(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0, x26 = 0;
        double d0 = 0.0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_24 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x20 = (int64_t)(arg1);
        if (x20 != x2) {
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x19 = (int64_t)(x0);
            x21 = (int64_t)(x2);
            if (((int32_t)(x8)) <= 91) {
                if (((int32_t)x8) == 36) goto loc_1929410;
                if (((int32_t)x8) != 40) goto loc_1929440;
                x8 = (int64_t)((arg1 + 1));
                if (x8 == x21) goto loc_1929440;
                if (((int32_t)(*(uint8_t*)(x8))) != 63) goto loc_1929440;
                x8 = (int64_t)((arg1 + 2));
                if (x8 == x21) goto loc_1929440;
                x8 = (int64_t)(*(uint8_t*)(x8));
                if (((int32_t)(x8)) == 33) goto loc_1929514;
                if (((int32_t)x8) != 61) goto loc_1929440;
                std_locale_locale_ctor@plt(&local_8);
                auto call_9_2 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
                local_10 = (int64_t)(call_9_2);
                auto call_9_3 = std_locale_use_facet@plt(&local_8, std_collate_char_id);
                local_18 = (int64_t)(call_9_3);
                local_20 = 0;
                local_38 = 0;
                local_40 = 0;
                local_28 = 0;
                local_30 = 0;
                local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x18))));
                auto call_9_4 = sub_19286a4(&local_8, (arg1 + 3), x21);
                auto call_9_5 = operator_new@plt(88);
                *(int64_t*)(call_9_5) = &vtable_std_lookahead_char_std_regex_traits_char;
                *(int64_t*)((char*)(call_9_5) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8);
                std_locale_locale_ctor@plt((call_9_5 + 0x10), &local_8);
                *(__int128*)((char*)(call_9_5) + 0x18) = *(__int128*)(((char*)(&local_8) + 0x8));
                *(__int128*)((char*)(call_9_5) + 0x28) = *(__int128*)(((char*)(&local_8) + 0x18));
                *(int64_t*)((char*)(call_9_5) + 0x38) = local_30;
                *(int64_t*)((char*)(call_9_5) + 0x40) = local_38;
                x8 = (int64_t)(local_38);
                x20 = (int64_t)(call_9_4);
                x22 = (int64_t)(call_9_5);
                x25 = (int64_t)(local_24);
                x26 = (int64_t)(*(int32_t*)((char*)(x19) + 0x1c));
                if (x8 != 0) {
                    x8 = (int64_t)((x8 + 8));
                    do {
                        uint64_t excl_11_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_11_1 + 1);
                    } while (0 != 0);
                }
                *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)x26);
                *(uint8_t*)((char*)(x22) + 0x54) = 0;
                *(int64_t*)((char*)(x22) + 0x48) = local_40;
                *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8) = x22;
                *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x1c))) + ((int32_t)x25))));
                *(int64_t*)((char*)(x19) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8);
                if (x20 == x21) goto loc_1929664;
                if (((int32_t)(*(uint8_t*)(x20))) != 41) goto loc_1929664;
                x20 = (int64_t)((x20 + 1));
                if (x19 == 0) goto loc_1929654;
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_16_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_16_1 - 1);
                    x9 = (int64_t)(excl_16_1);
                } while (0 != 0);
                goto loc_1929638;
            }
            if (((int32_t)x8) == 92) goto loc_1929474;
            if (((int32_t)x8) == 94) {
                auto call_20_1 = operator_new@plt(16);
                x0 = (int64_t)(call_20_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
                x10 = (int64_t)(&vtable_std_l_anchor_char);
                loc_1929424:
                *(int64_t*)(x0) = x10;
                *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(x8) + 0x8);
                *(int64_t*)((char*)(x8) + 0x8) = x0;
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
                x20 = (int64_t)((arg1 + 1));
                loc_1929438: // loop header
                *(int64_t*)((char*)(x19) + 0x38) = *(int64_t*)((char*)(x8) + 0x8);
            }
        }
        loc_1929440: // loop header
        return x20;
        loc_1929410:
        auto call_21_1 = operator_new@plt(16);
        x0 = (int64_t)(call_21_1);
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
        x10 = (int64_t)(&vtable_std_r_anchor_char);
        goto loc_1929424;
        loc_1929474:
        x8 = (int64_t)((arg1 + 1));
        if (x8 == x21) goto loc_1929440;
        x8 = (int64_t)(*(uint8_t*)(x8));
        if (((int32_t)(x8)) != 66) {
            if (((int32_t)x8) != 98) goto loc_1929440;
            auto call_29_1 = operator_new@plt(48);
            *(int64_t*)(call_29_1) = &vtable_std_word_boundary_char_std_regex_traits_char;
            *(int64_t*)((char*)(call_29_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8);
            std_locale_locale_ctor@plt((call_29_1 + 0x10), x19);
            *(uint8_t*)((char*)(call_29_1) + 0x28) = 0;
            x21 = (int64_t)(call_29_1);
            d0 = (double)(*(__int128*)((char*)(x19) + 0x8));
            goto loc_19294fc;
        }
        auto call_30_1 = operator_new@plt(48);
        *(int64_t*)(call_30_1) = &vtable_std_word_boundary_char_std_regex_traits_char;
        *(int64_t*)((char*)(call_30_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8);
        std_locale_locale_ctor@plt((call_30_1 + 0x10), x19);
        *(uint8_t*)((char*)(call_30_1) + 0x28) = 1;
        x21 = (int64_t)(call_30_1);
        d0 = (double)(*(__int128*)((char*)(x19) + 0x8));
        loc_19294fc:
        *(__int128*)((char*)(x21) + 0x18) = d0;
        *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8) = x21;
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
        x20 = (int64_t)((arg1 + 2));
        goto loc_1929438;
        loc_1929514:
        std_locale_locale_ctor@plt(&local_8);
        auto call_32_2 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        local_10 = (int64_t)(call_32_2);
        auto call_32_3 = std_locale_use_facet@plt(&local_8, std_collate_char_id);
        local_18 = (int64_t)(call_32_3);
        local_20 = 0;
        local_38 = 0;
        local_40 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x18))));
        auto call_32_4 = sub_19286a4(&local_8, (arg1 + 3), x21);
        auto call_32_5 = operator_new@plt(88);
        *(int64_t*)(call_32_5) = &vtable_std_lookahead_char_std_regex_traits_char;
        *(int64_t*)((char*)(call_32_5) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8);
        std_locale_locale_ctor@plt((call_32_5 + 0x10), &local_8);
        *(__int128*)((char*)(call_32_5) + 0x18) = *(__int128*)(((char*)(&local_8) + 0x8));
        *(__int128*)((char*)(call_32_5) + 0x28) = *(__int128*)(((char*)(&local_8) + 0x18));
        *(int64_t*)((char*)(call_32_5) + 0x38) = local_30;
        *(int64_t*)((char*)(call_32_5) + 0x40) = local_38;
        x8 = (int64_t)(local_38);
        x20 = (int64_t)(call_32_4);
        x22 = (int64_t)(call_32_5);
        x25 = (int64_t)(local_24);
        x26 = (int64_t)(*(int32_t*)((char*)(x19) + 0x1c));
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_34_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_34_1 + 1);
            } while (0 != 0);
        }
        *(int32_t*)((char*)(x22) + 0x50) = ((int32_t)x26);
        *(uint8_t*)((char*)(x22) + 0x54) = 1;
        *(int64_t*)((char*)(x22) + 0x48) = local_40;
        *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8) = x22;
        *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x1c))) + ((int32_t)x25))));
        *(int64_t*)((char*)(x19) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8);
        if (x20 != x21) {
            if (((int32_t)(*(uint8_t*)(x20))) == 41) {
                x20 = (int64_t)((x20 + 1));
                if (x19 != 0) {
                    x8 = (int64_t)((x19 + 8));
                    do {
                        uint64_t excl_39_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_39_1 - 1);
                        x9 = (int64_t)(excl_39_1);
                    } while (0 != 0);
                    loc_1929638:
                    if (x9 == 0) {
                        x19->vfunc_2();
                        std_shared_weak_count_release_weak@plt(x19);
                    }
                }
                loc_1929654:
                std_locale_locale_dtor@plt(&local_8);
                goto loc_1929440;
            }
        }
        auto call_45_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_45_1, 6);
        __cxa_throw@plt(call_45_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_1929664:
        auto call_44_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_44_1, 6);
        __cxa_throw@plt(call_44_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x1929230..0x1929770: 336 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 20 stack-frame save/restore/adjust; 63 basic blocks (5 unwind)
    }

    // helper @ 0x1929770 (708 bytes, 177 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1929770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x21 = (int64_t)(arg1);
        if (x21 != x2) {
            x8 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) - 40));
            x9 = (int64_t)(*(uint8_t*)(arg1));
            x19 = (int64_t)(x0);
            x20 = (int64_t)(x2);
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(52)) {
                x9 = (int64_t)(g_data_0x1c92548);
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c92548) + (x8 << 2)) + g_data_0x1c92548)))))) { // jump table @ 0x1c92548
                    case 0: goto loc_19297bc;
                    case 1: case 4: case 5: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: goto loc_19298fc;
                    case 2: case 3: case 23: goto loc_19299b8;
                    case 6: goto loc_192985c;
                    case 51: goto loc_192983c;
                    case 52: goto loc_192988c;
                    default: goto loc_19298f4;
                }
                loc_19297bc:
                x22 = (int64_t)((arg1 + 1));
                if (x22 == x20) goto loc_19299fc;
                x8 = (int64_t)((arg1 + 2));
                if (x8 != x20) {
                    if (((int32_t)(*(uint8_t*)(x22))) == 63) {
                        if (((int32_t)(*(uint8_t*)(x8))) == 58) {
                            *(int32_t*)((x19 + 0x24)) = ((int32_t)((((int32_t)(*(int32_t*)((x19 + 0x24)))) + 1)));
                            auto call_7_1 = sub_19288b4(x19, (arg1 + 3), x20);
                            x0 = (int64_t)(call_7_1);
                            x23 = (int64_t)((x19 + 0x24));
                            if (x0 != x20) {
                                x21 = (int64_t)(x0);
                                if (((int32_t)(*(uint8_t*)(x21))) == 41) goto loc_1929990;
                            }
                            auto call_9_1 = __cxa_allocate_exception@plt(24);
                            std_regex_error_regex_error_ctor@plt(call_9_1, 6);
                            x20 = (int64_t)(call_9_1);
                            goto loc_19299cc;
                        }
                    }
                }
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & (1ULL << 1)) != 0) goto loc_192991c;
                auto call_14_1 = operator_new@plt(24);
                *(int32_t*)((char*)(x19) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x1c))) + 1)));
                *(int32_t*)((char*)(call_14_1) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x1c))) + 1)));
                *(int64_t*)(call_14_1) = &vtable_std_begin_marked_subexpression_char;
                *(int64_t*)((char*)(call_14_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8);
                *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8) = call_14_1;
                *(int64_t*)((char*)(x19) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8);
                x24 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x19) + 0x1c))) + 1));
                goto loc_1929920;
            }
            loc_19298f4:
            if (((int32_t)x9) == 123) goto loc_19299b8;
            loc_19298fc:
            return sub_192b630(x19, arg1, x20);
        }
        loc_19299a0:
        return x21;
        loc_192983c:
        return sub_192b1c0(x19, arg1, x20);
        loc_192985c:
        auto call_11_1 = operator_new@plt(16);
        *(int64_t*)(call_11_1) = &vtable_std_match_any_but_newline_char;
        *(int64_t*)((char*)(call_11_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8);
        *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8) = call_11_1;
        *(int64_t*)((char*)(x19) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8);
        loc_192999c:
        x21 = (int64_t)((x21 + 1));
        goto loc_19299a0;
        loc_192988c:
        return sub_192b0e4(x19, arg1, x20);
        loc_192991c:
        x24 = (int64_t)(*(int32_t*)((char*)(x19) + 0x1c));
        loc_1929920:
        *(int32_t*)((x19 + 0x24)) = ((int32_t)((((int32_t)(*(int32_t*)((x19 + 0x24)))) + 1)));
        auto call_18_1 = sub_19288b4(x19, x22, x20);
        x0 = (int64_t)(call_18_1);
        x23 = (int64_t)((x19 + 0x24));
        if (x0 != x20) {
            x21 = (int64_t)(x0);
            if (((int32_t)(*(uint8_t*)(x21))) == 41) {
                if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x18))) & (1ULL << 1)) == 0) {
                    auto call_21_1 = operator_new@plt(24);
                    *(int32_t*)((char*)(call_21_1) + 0x10) = ((int32_t)x24);
                    *(int64_t*)(call_21_1) = &vtable_std_end_marked_subexpression_char;
                    *(int64_t*)((char*)(call_21_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8);
                    *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8) = call_21_1;
                    *(int64_t*)((char*)(x19) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(x19) + 0x38)) + 0x8);
                }
                loc_1929990:
                *(int32_t*)(x23) = ((int32_t)((((int32_t)(*(int32_t*)(x23))) - 1)));
                goto loc_192999c;
            }
        }
        auto call_27_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_27_1, 6);
        x20 = (int64_t)(call_27_1);
        goto loc_19299cc;
        loc_19299b8:
        auto call_25_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_25_1, 11);
        x20 = (int64_t)(call_25_1);
        loc_19299cc: // loop header
        __cxa_throw@plt(x20, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_19299fc:
        auto call_28_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_28_1, 6);
        x20 = (int64_t)(call_28_1);
        goto loc_19299cc;
        // 0x1929770..0x1929a34: 177 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 21 stack-frame save/restore/adjust; 33 basic blocks (3 unwind)
    }

    // helper @ 0x1929a34 (1016 bytes, 254 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1929a34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x26 = 0;
        int64_t local_0 = 0, local_4 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        if (x1 != x2) {
            x8 = (int64_t)(*(uint8_t*)(x1));
            x19 = (int64_t)(x3);
            x20 = (int64_t)(x0);
            x22 = (int64_t)(((int32_t)x5));
            x23 = (int64_t)(((int32_t)x4));
            x24 = (int64_t)(x2);
            x26 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) & 0x1f0));
            if (((int32_t)(x8)) <= 62) {
                if (((int32_t)x8) == 42) goto loc_1929b60;
                if (((int32_t)x8) != 43) goto loc_1929b58;
                x21 = (int64_t)((x1 + 1));
                if (x21 == x24) goto loc_1929bd0;
                if (((int32_t)x26) != 0) goto loc_1929bd0;
                if (((int32_t)(*(uint8_t*)(x21))) != 63) goto loc_1929bd0;
                x21 = (int64_t)((x1 + 2));
                loc_1929ac8: // loop header
                goto loc_1929bc4;
            }
            if (((int32_t)x8) == 63) goto loc_1929b90;
            if (((int32_t)x8) == 123) {
                auto call_11_1 = sub_193052c(x20, (x1 + 1), x24, &local_4);
                x0 = (int64_t)(call_11_1);
                if (x0 == (x1 + 1)) goto loc_1929d44;
                if (x0 == x24) goto loc_1929d5c;
                x8 = (int64_t)(*(uint8_t*)(x0));
                if (((int32_t)(x8)) == 44) goto loc_1929c4c;
                if (((int32_t)x8) != 125) goto loc_1929d74;
                x21 = (int64_t)((x0 + 1));
                if (((int32_t)x26) != 0) goto loc_1929c94;
                if (x21 == x24) goto loc_1929c94;
                if (((int32_t)(*(uint8_t*)(x21))) != 63) goto loc_1929c94;
                x21 = (int64_t)((x0 + 2));
                goto loc_1929bc4;
            }
        }
        loc_1929b58:
        x21 = (int64_t)(x1);
        loc_1929c1c:
        return x21;
        loc_1929b60:
        x21 = (int64_t)((x1 + 1));
        if (x21 != x24) {
            if (((int32_t)x26) == 0) {
                if (((int32_t)(*(uint8_t*)(x21))) == 63) {
                    x21 = (int64_t)((x1 + 2));
                    loc_1929bbc:
                    loc_1929bc4: // loop header
                    goto loc_1929c18;
                }
            }
        }
        loc_1929c08:
        loc_1929c14: // loop header
        loc_1929c18:
        sub_19303bc();
        goto loc_1929c1c;
        loc_1929b90:
        x21 = (int64_t)((x1 + 1));
        if (x21 != x24) {
            if (((int32_t)x26) == 0) {
                if (((int32_t)(*(uint8_t*)(x21))) == 63) {
                    x21 = (int64_t)((x1 + 2));
                    goto loc_1929bbc;
                }
            }
        }
        goto loc_1929c08;
        loc_1929bd0:
        loc_1929bdc: // loop header
        loc_1929be0: // loop header
        goto loc_1929c14;
        loc_1929c4c:
        x21 = (int64_t)((x0 + 1));
        if (x21 != x24) {
            if (((int32_t)(*(uint8_t*)(x21))) == 125) {
                x21 = (int64_t)((x0 + 2));
                if (((int32_t)x26) != 0) goto loc_1929d24;
                if (x21 == x24) goto loc_1929d24;
                if (((int32_t)(*(uint8_t*)(x21))) != 63) goto loc_1929d24;
                x21 = (int64_t)((x0 + 3));
                goto loc_1929ac8;
            }
            local_0 = -1;
            auto call_47_1 = sub_193052c(x20, x21, x24, sp);
            x0 = (int64_t)(call_47_1);
            if (x0 == x21) goto loc_1929dbc;
            if (x0 == x24) goto loc_1929da4;
            if (((int32_t)(*(uint8_t*)(x0))) != 125) goto loc_1929da4;
            if (((int32_t)(local_0)) < ((int32_t)(local_4))) goto loc_1929dd4;
            x21 = (int64_t)((x0 + 1));
            if (((int32_t)x26) == 0) {
                if (x21 != x24) {
                    if (((int32_t)(*(uint8_t*)(x21))) == 63) {
                        x21 = (int64_t)((x0 + 2));
                        goto loc_1929bc4;
                    }
                }
            }
            goto loc_1929be0;
        }
        auto call_61_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_61_1, 8);
        x20 = (int64_t)(call_61_1);
        loc_1929de8:
        __cxa_throw@plt(x20, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_1929c94:
        goto loc_1929c14;
        loc_1929d24:
        goto loc_1929bdc;
        loc_1929d44:
        auto call_58_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_58_1, 8);
        x20 = (int64_t)(call_58_1);
        goto loc_1929de8;
        loc_1929d5c:
        auto call_59_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_59_1, 7);
        x20 = (int64_t)(call_59_1);
        goto loc_1929de8;
        loc_1929d74:
        auto call_60_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_60_1, 8);
        x20 = (int64_t)(call_60_1);
        goto loc_1929de8;
        loc_1929da4:
        auto call_62_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_62_1, 7);
        x20 = (int64_t)(call_62_1);
        goto loc_1929de8;
        loc_1929dbc:
        auto call_63_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_63_1, 7);
        x20 = (int64_t)(call_63_1);
        goto loc_1929de8;
        loc_1929dd4:
        auto call_64_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_64_1, 8);
        x20 = (int64_t)(call_64_1);
        goto loc_1929de8;
        // 0x1929a34..0x1929e2c: 254 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 72 basic blocks (5 unwind)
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

    // helper @ 0x192aa84 (388 bytes, 97 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192aa84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x20 = 0, x22 = 0, x23 = 0, x24 = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x30) = 0;
        *(__int128*)(arg0) = *(__int128*)(arg1);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)((char*)(arg1) + 0x10);
        *(int64_t*)((arg0 + 0x20)) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
        x20 = (int64_t)((arg0 + 0x20));
        if (x0 != 0) {
            x23 = (int64_t)((((int64_t)(x0) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x23) >= (uint64_t)(0xaaaaaaaaaaaaaab)) goto loc_192abb0;
            auto call_2_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x20) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x28) = call_2_1;
            *(int64_t*)((char*)(arg0) + 0x30) = (call_2_1 + (x23 * 24));
            x2 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x28) - *(int64_t*)((char*)(arg1) + 0x20)));
            x22 = (int64_t)(call_2_1);
            if (x2 >= 1) {
                auto v3_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
                memcpy@plt(x22);
                *(int64_t*)((char*)(arg0) + 0x28) = (x22 + (((uint64_t)(v3_1) >> 4) * 24));
            }
        }
        *(int64_t*)((arg0 + 0x38)) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x8) = 0;
        *(int64_t*)((char*)((arg0 + 0x38)) + 0x10) = 0;
        x0 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x40) - *(int64_t*)((char*)(arg1) + 0x38)));
        x22 = (int64_t)((arg0 + 0x38));
        if (x0 != 0) {
            x24 = (int64_t)(((int64_t)(x0) >> 4));
            if (((uint64_t)(x24) >> 60) != 0) goto loc_192abb8;
            auto call_6_1 = operator_new@plt(x0);
            *(int64_t*)((char*)(arg0) + 0x38) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x40) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x48) = (call_6_1 + (x24 << 4));
            x0 = (int64_t)(call_6_1);
            x1 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x38));
            x20 = (int64_t)((*(int64_t*)((char*)(arg1) + 0x40) - *(int64_t*)((char*)(arg1) + 0x38)));
            x23 = (int64_t)(call_6_1);
            if ((*(int64_t*)((char*)(arg1) + 0x40) - x1) >= 1) {
                auto call_7_1 = memcpy@plt(x23, x1, x20);
                *(int64_t*)((char*)(arg0) + 0x40) = (x23 + x20);
                x0 = (int64_t)(call_7_1);
            }
        }
        *(int64_t*)((char*)(arg0) + 0x55) = *(int64_t*)((char*)(arg1) + 0x55);
        *(int64_t*)((char*)(arg0) + 0x50) = *(int64_t*)((char*)(arg1) + 0x50);
        return x0;
        loc_192abb0:
        throw_length_error_0x5ac8b8(x20);
        loc_192abb8:
        throw_length_error_0x5ac8b8(x22);
        // 0x192aa84..0x192ac08: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 18 basic blocks (2 unwind)
    }

    // helper @ 0x192ac08 (492 bytes, 123 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192ac08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) * 0xaaaaaaaaaaaaaaab) + 1));
        x9 = (int64_t)(*(int64_t*)(arg0));
        x10 = 0xaaaaaaaaaaaaaaab;
        x19 = (int64_t)(arg0);
        x21 = 0x2aaaaaaaaaaaaaa;
        x22 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) >> 5) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)(x8) <= (uint64_t)(x21)) {
            x9 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x9)) >> 5) * x10));
            x20 = (int64_t)(x1);
            if ((uint64_t)(x9) <= (uint64_t)(0x2055555555555554)) {
                x21 = (int64_t)((((uint64_t)((x9 << 1)) < (uint64_t)(x8)) ? x8 : (x9 << 1)));
                if (x21 == 0) goto loc_192ade4;
            }
            auto call_3_1 = operator_new@plt(((x21 + (x21 << 1)) << 5));
            x0 = (int64_t)(call_3_1);
            loc_192ac8c: // loop header
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x28) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x30) = 0;
            *(__int128*)((x0 + (x22 * 96))) = *(__int128*)(x20);
            *(__int128*)((char*)((x0 + (x22 * 96))) + 0x10) = *(__int128*)((char*)(x20) + 0x10);
            *(__int128*)((char*)((x0 + (x22 * 96))) + 0x20) = *(__int128*)((char*)(x20) + 0x20);
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x30) = *(int64_t*)((char*)(x20) + 0x30);
            *(int64_t*)((char*)(x20) + 0x28) = 0;
            *(int64_t*)((char*)(x20) + 0x30) = 0;
            *(int64_t*)((char*)(x20) + 0x20) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x40) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x48) = 0;
            *(__int128*)((char*)((x0 + (x22 * 96))) + 0x38) = *(__int128*)((char*)(x20) + 0x38);
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x48) = *(int64_t*)((char*)(x20) + 0x48);
            *(int64_t*)((char*)(x20) + 0x40) = 0;
            *(int64_t*)((char*)(x20) + 0x48) = 0;
            *(int64_t*)((char*)(x20) + 0x38) = 0;
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x55) = *(int64_t*)((char*)(x20) + 0x55);
            *(int64_t*)((char*)((x0 + (x22 * 96))) + 0x50) = *(int64_t*)((char*)(x20) + 0x50);
            x8 = (int64_t)((x0 + (x22 * 96)));
            x9 = (int64_t)((x0 + (x21 * 96)));
            x10 = (int64_t)(((x0 + (x22 * 96)) + 96));
            x12 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x22 = (int64_t)(*(int64_t*)(arg0));
            if (x12 != x22) {
                x11 = 0;
                x13 = (int64_t)((x22 - x12));
                do {
                    *(int64_t*)((char*)((x8 + x11)) - 0x38) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x40) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x60) = *(__int128*)((char*)((x12 + x11)) - 0x60);
                    *(__int128*)((char*)((x8 + x11)) - 0x50) = *(__int128*)((char*)((x12 + x11)) - 0x50);
                    *(__int128*)((char*)((x8 + x11)) - 0x40) = *(__int128*)((char*)((x12 + x11)) - 0x40);
                    *(int64_t*)((char*)((x8 + x11)) - 0x30) = *(int64_t*)((char*)((x12 + x11)) - 0x30);
                    *(int64_t*)((char*)((x12 + x11)) - 0x38) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x30) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x40) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0x28) = 0;
                    *(__int128*)((char*)((x8 + x11)) - 0x28) = *(__int128*)((char*)((x12 + x11)) - 0x28);
                    *(int64_t*)((char*)((x8 + x11)) - 0x18) = *(int64_t*)((char*)((x12 + x11)) - 0x18);
                    *(int64_t*)((char*)((x12 + x11)) - 0x20) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x18) = 0;
                    *(int64_t*)((char*)((x12 + x11)) - 0x28) = 0;
                    *(int64_t*)((char*)((x8 + x11)) - 0xb) = *(int64_t*)((char*)((x12 + x11)) - 0xb);
                    *(int64_t*)((char*)((x8 + x11)) - 0x10) = *(int64_t*)((char*)((x12 + x11)) - 0x10);
                    x11 = (int64_t)((x11 - 96));
                } while (x13 != x11);
                x8 = (int64_t)((x8 + x11));
                x20 = (int64_t)(*(int64_t*)(arg0));
                x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_192ad7c;
            }
            x20 = (int64_t)(x22);
            loc_192ad7c:
            *(int64_t*)(arg0) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = x10;
            *(int64_t*)((char*)(arg0) + 0x10) = x9;
            if (x22 != x20) {
                do {
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x28));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) - 0x20) = x0;
                        operator_delete@plt(x0);
                    }
                    x0 = (int64_t)(*(int64_t*)((char*)(x22) - 0x40));
                    x19 = (int64_t)((x22 - 96));
                    if (x0 != 0) {
                        *(int64_t*)((char*)(x22) - 0x38) = x0;
                        auto call_13_1 = operator_delete@plt(x0);
                        x0 = (int64_t)(call_13_1);
                    }
                    x22 = (int64_t)(x19);
                } while (x20 != x22);
            }
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_192ade4:
        x0 = 0;
        goto loc_192ac8c;
        // 0x192ac08..0x192adf4: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 10 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x192adf4 (376 bytes, 94 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192adf4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        auto v0_1 = (((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 0xaaaaaaaaaaaaaaab);
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        if ((uint64_t)(v0_1) < (uint64_t)(x20)) {
            x11 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)(((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10) + arg1));
            x23 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 3) * x10));
            x24 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(((((int64_t)((x8 - x11)) >> 3) * x10) + arg1)) > (uint64_t)(x24)) goto loc_192af64;
            x8 = (int64_t)((((int64_t)((x9 - x11)) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x22)) ? x22 : (x8 << 1)));
                if (x24 == 0) goto loc_192af5c;
            }
            auto call_4_1 = operator_new@plt(((x24 + (x24 << 1)) << 3));
            x0 = (int64_t)(call_4_1);
            loc_192ae9c: // loop header
            x8 = (int64_t)((x0 + (x23 * 24)));
            x9 = (int64_t)((x0 + (x23 * 24)));
            x23 = (int64_t)((x0 + (x24 * 24)));
            do {
                *(int64_t*)((char*)(x9) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
                *(__int128*)(x9) = *(__int128*)(arg2);
                x9 = (int64_t)((x9 + 0x18));
                x20 = (int64_t)((x20 - 1));
            } while (x20 != 0);
            auto v7_1 = ((int64_t)(((__int128)(int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0))) * (__int128)0xd555555555555555) >> 64));
            x20 = (int64_t)(*(int64_t*)(arg0));
            x21 = (int64_t)((x8 + ((((int64_t)(v7_1) >> 2) + ((uint64_t)(v7_1) >> 63)) * 24)));
            x22 = (int64_t)((x0 + (x22 * 24)));
            if ((*(int64_t*)((char*)(arg0) + 0x8) - x20) >= 1) {
                auto call_8_1 = memcpy@plt(x21, x20);
                x0 = (int64_t)(call_8_1);
            }
            *(int64_t*)(arg0) = x21;
            *(int64_t*)((char*)(arg0) + 0x8) = x22;
            *(int64_t*)((char*)(arg0) + 0x10) = x23;
            if (x20 == 0) {
                loc_192af48:
                return x0;
            }
            return operator_delete@plt(x20);
        }
        do {
            *(int64_t*)((char*)(x8) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(x8) = *(__int128*)(arg2);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 24);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 24));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        goto loc_192af48;
        loc_192af5c:
        x0 = 0;
        goto loc_192ae9c;
        loc_192af64:
        throw_length_error_0x5ac8b8(arg0);
        // 0x192adf4..0x192af6c: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x192af6c (376 bytes, 94 instructions, role=helper_d4, classCallers=3)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192af6c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(arg1);
        if ((uint64_t)(((int64_t)((*(int64_t*)((char*)(x0) + 0x10) - *(int64_t*)((char*)(x0) + 0x8))) >> 4)) < (uint64_t)(x20)) {
            x21 = (int64_t)(*(int64_t*)(arg0));
            x22 = (int64_t)((x8 - *(int64_t*)(arg0)));
            x24 = (int64_t)((((int64_t)((x8 - *(int64_t*)(arg0))) >> 4) + arg1));
            x25 = (int64_t)(((int64_t)((x8 - *(int64_t*)(arg0))) >> 4));
            if (((uint64_t)((((int64_t)((x8 - x21)) >> 4) + arg1)) >> 60) != 0) goto loc_192b0c8;
            x8 = (int64_t)((x9 - x21));
            if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_192b040;
            x26 = (int64_t)((((uint64_t)(((int64_t)(x8) >> 3)) < (uint64_t)(x24)) ? x24 : ((int64_t)(x8) >> 3)));
            if (x26 == 0) goto loc_192b0c0;
            if (((uint64_t)(x26) >> 60) == 0) goto loc_192b044;
            auto call_5_1 = __cxa_allocate_exception@plt(16);
            std_logic_error_logic_error_ctor@plt(call_5_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
            *(int64_t*)(call_5_1) = (vtable_for_St12length_error + 16);
            __cxa_throw@plt(call_5_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        }
        do {
            *(int64_t*)(x8) = 0;
            *(int64_t*)((char*)(x8) + 0x8) = 0;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 16);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 16));
            x20 = (int64_t)((x20 - 1));
        } while (x20 != 0);
        loc_192b0a8:
        return x0;
        loc_192b040:
        x26 = 0xfffffffffffffff;
        loc_192b044:
        auto call_9_1 = operator_new@plt((x26 << 4));
        x23 = (int64_t)(call_9_1);
        loc_192b050: // loop header
        auto call_10_1 = memset@plt((x23 + (x25 << 4)), 0, (arg1 << 4));
        x0 = (int64_t)(call_10_1);
        x20 = (int64_t)((x23 + (x24 << 4)));
        x25 = (int64_t)((x23 + (x26 << 4)));
        if (x22 >= 1) {
            auto call_11_1 = memcpy@plt(x23, x21, x22);
            x0 = (int64_t)(call_11_1);
        }
        *(int64_t*)(arg0) = x23;
        *(int64_t*)((char*)(arg0) + 0x8) = x20;
        *(int64_t*)((char*)(arg0) + 0x10) = x25;
        if (x21 != 0) {
            return operator_delete@plt(x21);
        }
        goto loc_192b0a8;
        loc_192b0c0:
        x23 = 0;
        goto loc_192b050;
        loc_192b0c8:
        throw_length_error_0x5ac8b8(arg0);
        // 0x192af6c..0x192b0e4: 94 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x192b0e4 (220 bytes, 55 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192b0e4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(arg1);
        if (x19 != x2) {
            if (((int32_t)(*(uint8_t*)(arg1))) == 92) {
                x20 = (int64_t)(x2);
                x21 = (int64_t)((arg1 + 1));
                if (x21 == x20) goto loc_192b180;
                auto call_3_1 = sub_192b6c8(x0, x21, x20);
                int64_t prev_x0_3 = x0;
                x0 = (int64_t)(call_3_1);
                x22 = (int64_t)(prev_x0_3);
                if (x22 != x21) {
                    loc_192b170:
                    return x0;
                }
                auto call_4_1 = sub_192b7dc(x22, x21, x20);
                x0 = (int64_t)(call_4_1);
                if (x0 != x21) goto loc_192b170;
                auto call_5_1 = sub_192ba48(x22, x21, x20, 0);
                x0 = (int64_t)(((call_5_1 == x21) ? arg1 : call_5_1));
                goto loc_192b170;
            }
        }
        x0 = (int64_t)(arg1);
        goto loc_192b170;
        loc_192b180:
        auto call_8_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_8_1, 3);
        __cxa_throw@plt(call_8_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x192b0e4..0x192b1c0: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x192b1c0 (1136 bytes, 284 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192b1c0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x1 != x2) {
            if (((int32_t)(*(uint8_t*)(x1))) == 91) {
                x8 = (int64_t)((x1 + 1));
                x19 = (int64_t)(x2);
                if (x8 == x19) goto loc_192b5c8;
                auto call_3_1 = sub_192c854(x0, (((int32_t)(*(uint8_t*)((char*)(x1) + 0x1))) == 94));
                int64_t prev_x0_3 = x0;
                x0 = (int64_t)(call_3_1);
                x21 = (int64_t)(prev_x0_3);
                x22 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x1) + 0x1))) == 94) ? (x1 + 2) : x8));
                if (x22 == x19) goto loc_192b5e0;
                x20 = (int64_t)(x0);
                if ((((int32_t)(*(uint16_t*)((char*)(x21) + 0x18))) & 0x1f0) != 0) {
                    if (((int32_t)(*(uint8_t*)(x22))) == 93) {
                        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa5))) != 0) {
                            auto vcall_7_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x18)))->vfunc_5(93);
                            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                            x24 = (int64_t)(((int32_t)(vcall_7_1)));
                            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_192b2c4;
                            *(uint8_t*)(x9) = ((int32_t)x24);
                            goto loc_192b350;
                        }
                        x0 = (int64_t)((x20 + 40));
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa6))) != 0) {
                            if ((nzcv & 2u) == 0u) goto loc_192b348;
                            loc_192b28c: // loop header
                            int64_t prev_x9_11 = x9;
                            x9 = (int64_t)(((x9 - *(int64_t*)(x0)) + 1));
                            x23 = (int64_t)(*(int64_t*)(x0));
                            x24 = (int64_t)((prev_x9_11 - *(int64_t*)(x0)));
                            if (x9 < 0) goto loc_192b60c;
                            x8 = (int64_t)((x8 - x23));
                            if ((uint64_t)(x8) > (uint64_t)(0x3ffffffffffffffe)) goto loc_192b360;
                            x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                            if (x26 != 0) goto loc_192b364;
                            x25 = 0;
                            goto loc_192b370;
                        }
                        if ((nzcv & 4u) != 0u) goto loc_192b28c;
                        loc_192b348:
                        *(uint8_t*)(x9) = 93;
                        loc_192b350:
                        *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
                        loc_192b3ac:
                        x22 = (int64_t)((x22 + 1));
                    }
                }
                if (x22 == x19) goto loc_192b598;
                do {
                    auto call_36_1 = sub_192db00(x21, x22, x19, x20);
                    bool cond_36 = (call_36_1 != x22);
                    int64_t prev_x22_36 = x22;
                    x22 = (int64_t)(call_36_1);
                    x23 = (int64_t)(prev_x22_36);
                } while (cond_36);
                if (x23 == x19) goto loc_192b598;
                if (((int32_t)(*(uint8_t*)(x23))) == 45) {
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa5))) != 0) {
                        auto vcall_40_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x18)))->vfunc_5(45);
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                        x22 = (int64_t)(((int32_t)(vcall_40_1)));
                        if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_192b474;
                        *(uint8_t*)(x9) = ((int32_t)x22);
                        goto loc_192b500;
                    }
                    x0 = (int64_t)((x20 + 40));
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                    x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa6))) != 0) {
                        if ((nzcv & 2u) == 0u) goto loc_192b4f8;
                        loc_192b43c: // loop header
                        int64_t prev_x9_44 = x9;
                        x9 = (int64_t)(((x9 - *(int64_t*)(x0)) + 1));
                        x21 = (int64_t)(*(int64_t*)(x0));
                        x22 = (int64_t)((prev_x9_44 - *(int64_t*)(x0)));
                        if (x9 < 0) goto loc_192b60c;
                        x8 = (int64_t)((x8 - x21));
                        if ((uint64_t)(x8) > (uint64_t)(0x3ffffffffffffffe)) goto loc_192b510;
                        x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                        if (x25 != 0) goto loc_192b514;
                        x24 = 0;
                        goto loc_192b520;
                    }
                    if ((nzcv & 4u) != 0u) goto loc_192b43c;
                    loc_192b4f8:
                    *(uint8_t*)(x9) = 45;
                    loc_192b500:
                    *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
                    loc_192b55c:
                    x23 = (int64_t)((x23 + 1));
                }
                if (x23 == x19) goto loc_192b5b0;
                if (((int32_t)(*(uint8_t*)(x23))) != 93) goto loc_192b5b0;
                x1 = (int64_t)((x23 + 1));
            }
        }
        return x1;
        loc_192b2c4:
        int64_t prev_x9_15 = x9;
        x9 = (int64_t)(((x9 - *(int64_t*)((x20 + 40))) + 1));
        x23 = (int64_t)(*(int64_t*)((x20 + 40)));
        x25 = (int64_t)((prev_x9_15 - *(int64_t*)((x20 + 40))));
        if (x9 >= 0) {
            x8 = (int64_t)((x8 - x23));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x27 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x27 != 0) goto loc_192b304;
                x26 = 0;
                goto loc_192b310;
            }
            x27 = 0x7fffffffffffffff;
            loc_192b304:
            auto call_20_1 = operator_new@plt(x27);
            x26 = (int64_t)(call_20_1);
            loc_192b310:
            *(uint8_t*)((x26 + x25)) = ((int32_t)x24);
            x27 = (int64_t)((x26 + x27));
            x28 = (int64_t)(((x26 + x25) + 0x1));
            if (x25 >= 1) {
                memcpy@plt(x26, x23, x25);
            }
            *(int64_t*)((char*)(x20) + 0x28) = x26;
            *(int64_t*)((char*)(x20) + 0x30) = x28;
            *(int64_t*)((char*)(x20) + 0x38) = x27;
            if (x23 == 0) {
            } else {
                loc_192b3a4:
                operator_delete@plt(x23);
            }
            goto loc_192b3ac;
        }
        loc_192b60c:
        throw_length_error_0x5ac8b8();
        loc_192b360:
        x26 = 0x7fffffffffffffff;
        loc_192b364:
        auto call_29_1 = operator_new@plt(x26);
        x25 = (int64_t)(call_29_1);
        loc_192b370:
        *(uint8_t*)((x25 + x24)) = 93;
        x26 = (int64_t)((x25 + x26));
        x27 = (int64_t)(((x25 + x24) + 0x1));
        if (x24 >= 1) {
            memcpy@plt(x25, x23, x24);
        }
        *(int64_t*)((char*)(x20) + 0x28) = x25;
        *(int64_t*)((char*)(x20) + 0x30) = x27;
        *(int64_t*)((char*)(x20) + 0x38) = x26;
        if (x23 == 0) goto loc_192b3ac;
        goto loc_192b3a4;
        loc_192b474:
        int64_t prev_x9_48 = x9;
        x9 = (int64_t)(((x9 - *(int64_t*)((x20 + 40))) + 1));
        x21 = (int64_t)(*(int64_t*)((x20 + 40)));
        x24 = (int64_t)((prev_x9_48 - *(int64_t*)((x20 + 40))));
        if (x9 >= 0) {
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x26 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x26 != 0) goto loc_192b4b4;
                x25 = 0;
                goto loc_192b4c0;
            }
            x26 = 0x7fffffffffffffff;
            loc_192b4b4:
            auto call_53_1 = operator_new@plt(x26);
            x25 = (int64_t)(call_53_1);
            loc_192b4c0:
            *(uint8_t*)((x25 + x24)) = ((int32_t)x22);
            x26 = (int64_t)((x25 + x26));
            x27 = (int64_t)(((x25 + x24) + 0x1));
            if (x24 >= 1) {
                memcpy@plt(x25, x21, x24);
            }
            *(int64_t*)((char*)(x20) + 0x28) = x25;
            *(int64_t*)((char*)(x20) + 0x30) = x27;
            *(int64_t*)((char*)(x20) + 0x38) = x26;
            if (x21 == 0) {
            } else {
                loc_192b554:
                operator_delete@plt(x21);
            }
            goto loc_192b55c;
        }
        goto loc_192b60c;
        loc_192b510:
        x25 = 0x7fffffffffffffff;
        loc_192b514:
        auto call_62_1 = operator_new@plt(x25);
        x24 = (int64_t)(call_62_1);
        loc_192b520:
        *(uint8_t*)((x24 + x22)) = 45;
        x25 = (int64_t)((x24 + x25));
        x26 = (int64_t)(((x24 + x22) + 0x1));
        if (x22 >= 1) {
            memcpy@plt(x24, x21, x22);
        }
        *(int64_t*)((char*)(x20) + 0x28) = x24;
        *(int64_t*)((char*)(x20) + 0x30) = x26;
        *(int64_t*)((char*)(x20) + 0x38) = x25;
        if (x21 == 0) goto loc_192b55c;
        goto loc_192b554;
        loc_192b598:
        auto call_72_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_72_1, 5);
        x20 = (int64_t)(call_72_1);
        loc_192b5f4:
        __cxa_throw@plt(x20, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_192b5b0:
        auto call_73_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_73_1, 5);
        x20 = (int64_t)(call_73_1);
        goto loc_192b5f4;
        loc_192b5c8:
        auto call_74_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_74_1, 5);
        x20 = (int64_t)(call_74_1);
        goto loc_192b5f4;
        loc_192b5e0:
        auto call_75_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_75_1, 5);
        x20 = (int64_t)(call_75_1);
        goto loc_192b5f4;
        // 0x192b1c0..0x192b630: 284 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 81 basic blocks (2 unwind)
    }

    // helper @ 0x192b630 (88 bytes, 22 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192b630(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0;
        x19 = (int64_t)(arg1);
        if (x19 != arg2) {
            x8 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) - 36));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(89)) goto loc_192b67c;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c92644) + (x8 << 2)) + g_data_0x1c92644)))))) { // jump table @ 0x1c92644
                case 0: case 4: case 5: case 6: case 7: case 10: case 27: case 55: case 56: case 57: case 58: case 87: case 88: case 89: break;
                case 1: case 2: case 3: case 8: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: {
                    loc_192b67c:
                    sub_192bf90();
                    x19 = (int64_t)((arg1 + 1));
                    break;
                }
                default: goto loc_192b67c;
            }
        }
        loc_192b66c: // loop header
        return x19;
        // 0x192b630..0x192b688: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x192b6c8 (276 bytes, 69 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192b6c8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        if (arg1 != x2) {
            x1 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) - 48));
            x8 = (int64_t)(*(uint8_t*)(arg1));
            if (x1 == 0) {
                sub_192bf90();
                x19 = (int64_t)((arg1 + 1));
                goto loc_192b770;
            }
            if ((uint64_t)(((int32_t)((((int32_t)x8) - 49)))) <= (uint64_t)(8)) {
                x8 = (int64_t)((arg1 + 1));
                x19 = (int64_t)(x2);
                if (x8 == x19) goto loc_192b760;
                x9 = 0x19999999;
                x10 = 10;
                do {
                    x11 = (int64_t)(*(uint8_t*)(x8));
                    if ((uint64_t)(((int32_t)((((int32_t)(x11)) - 48)))) > (uint64_t)(9)) goto loc_192b758;
                    if ((uint64_t)(((int32_t)x1)) >= (uint64_t)(((int32_t)x9))) goto loc_192b780;
                    x1 = (int64_t)((((int32_t)((((int32_t)x11) + (((int32_t)x1) * ((int32_t)x10))))) - 48));
                    x8 = (int64_t)((x8 + 1));
                } while (x19 != x8);
                goto loc_192b75c;
            }
        }
        x19 = (int64_t)(arg1);
        loc_192b770:
        return x19;
        loc_192b758:
        x19 = (int64_t)(x8);
        loc_192b75c:
        if (((int32_t)x1) != 0) {
            loc_192b760:
            if ((uint64_t)(((int32_t)x1)) <= (uint64_t)(((int32_t)(*(int32_t*)((char*)(x0) + 0x1c))))) {
                sub_192c0dc();
                goto loc_192b770;
            }
        }
        auto call_18_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_18_1, 4);
        x19 = (int64_t)(call_18_1);
        goto loc_192b794;
        loc_192b780:
        auto call_16_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_16_1, 4);
        x19 = (int64_t)(call_16_1);
        loc_192b794: // loop header
        __cxa_throw@plt(x19, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x192b6c8..0x192b7dc: 69 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x192b7dc (620 bytes, 155 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192b7dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if (x19 != arg2) {
            x8 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) - 68));
            if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(51)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c927ac) + (x8 << 2)) + g_data_0x1c927ac)))))) { // jump table @ 0x1c927ac
                    case 0: goto loc_192b824;
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 16: case 17: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 48: case 49: case 50: goto loc_192ba28;
                    case 15: goto loc_192b8b4;
                    case 19: goto loc_192b82c;
                    case 32: goto loc_192b8bc;
                    case 47: goto loc_192b8d4;
                    case 51: goto loc_192b868;
                    default: goto loc_192ba28;
                }
                loc_192b824:
                loc_192b8c0:
                auto call_13_1 = sub_192c854();
                *(uint16_t*)((char*)(call_13_1) + 0xa0) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(call_13_1) + 0xa0))) | 64)));
                loc_192ba24:
                x19 = (int64_t)((arg1 + 1));
            }
        }
        loc_192ba28:
        return x19;
        loc_192b82c:
        auto call_4_1 = sub_192c854(x0, 1);
        *(uint16_t*)((char*)(call_4_1) + 0xa0) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(call_4_1) + 0xa0))) | 96)));
        x20 = (int64_t)(call_4_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa5))) == 0) {
            x0 = (int64_t)((x20 + 40));
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
            if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa6))) == 0) goto loc_192b9bc;
            if ((nzcv & 2u) == 0u) goto loc_192b9c0;
            goto loc_192b940;
        }
        loc_192b888:
        auto vcall_9_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x18)))->vfunc_5(95);
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        x22 = (int64_t)(((int32_t)(vcall_9_1)));
        if ((uint64_t)(x9) < (uint64_t)(x8)) {
            *(uint8_t*)(x9) = ((int32_t)x22);
        } else {
            int64_t prev_x9_16 = x9;
            x9 = (int64_t)(((x9 - *(int64_t*)((x20 + 40))) + 1));
            x21 = (int64_t)(*(int64_t*)((x20 + 40)));
            x23 = (int64_t)((prev_x9_16 - *(int64_t*)((x20 + 40))));
            if (x9 < 0) goto loc_192ba44;
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x25 != 0) goto loc_192b97c;
                x24 = 0;
                goto loc_192b988;
            }
            x25 = 0x7fffffffffffffff;
            loc_192b97c:
            auto call_27_1 = operator_new@plt(x25);
            x24 = (int64_t)(call_27_1);
            loc_192b988:
            *(uint8_t*)((x24 + x23)) = ((int32_t)x22);
            x25 = (int64_t)((x24 + x25));
            x26 = (int64_t)(((x24 + x23) + 0x1));
            if (x23 >= 1) {
                memcpy@plt(x24, x21, x23);
            }
            *(int64_t*)((char*)(x20) + 0x28) = x24;
            *(int64_t*)((char*)(x20) + 0x30) = x26;
            *(int64_t*)((char*)(x20) + 0x38) = x25;
            if (x21 != 0) goto loc_192ba1c;
            goto loc_192ba24;
        }
        loc_192b9c8:
        *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        goto loc_192ba24;
        loc_192b868:
        auto call_8_1 = sub_192c854(x0, 0);
        *(uint16_t*)((char*)(call_8_1) + 0xa0) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(call_8_1) + 0xa0))) | 96)));
        x20 = (int64_t)(call_8_1);
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa5))) == 0) goto loc_192b928;
        goto loc_192b888;
        loc_192b8b4:
        loc_192b8d8:
        auto call_15_1 = sub_192c854();
        *(uint16_t*)((char*)(call_15_1) + 0xa0) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(call_15_1) + 0xa0))) | 1)));
        goto loc_192ba24;
        loc_192b8bc:
        goto loc_192b8c0;
        loc_192b8d4:
        goto loc_192b8d8;
        loc_192b928:
        x0 = (int64_t)((x20 + 40));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa6))) != 0) {
            if ((nzcv & 2u) == 0u) goto loc_192b9c0;
            loc_192b940: // loop header
            int64_t prev_x9_22 = x9;
            x9 = (int64_t)(((x9 - *(int64_t*)(x0)) + 1));
            x21 = (int64_t)(*(int64_t*)(x0));
            x22 = (int64_t)((prev_x9_22 - *(int64_t*)(x0)));
            if (x9 < 0) goto loc_192ba44;
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) > (uint64_t)(0x3ffffffffffffffe)) goto loc_192b9d8;
            x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
            if (x24 != 0) goto loc_192b9dc;
            x23 = 0;
            goto loc_192b9e8;
        }
        loc_192b9bc:
        if ((nzcv & 4u) != 0u) goto loc_192b940;
        loc_192b9c0:
        *(uint8_t*)(x9) = 95;
        goto loc_192b9c8;
        loc_192b9d8:
        x24 = 0x7fffffffffffffff;
        loc_192b9dc:
        auto call_36_1 = operator_new@plt(x24);
        x23 = (int64_t)(call_36_1);
        loc_192b9e8:
        *(uint8_t*)((x23 + x22)) = 95;
        x24 = (int64_t)((x23 + x24));
        x25 = (int64_t)(((x23 + x22) + 0x1));
        if (x22 >= 1) {
            memcpy@plt(x23, x21, x22);
        }
        *(int64_t*)((char*)(x20) + 0x28) = x23;
        *(int64_t*)((char*)(x20) + 0x30) = x25;
        *(int64_t*)((char*)(x20) + 0x38) = x24;
        if (x21 != 0) {
            loc_192ba1c:
            operator_delete@plt(x21);
        }
        goto loc_192ba24;
        loc_192ba44:
        throw_length_error_0x5ac8b8();
        // 0x192b7dc..0x192ba48: 155 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (0 unwind)
    }

    // helper @ 0x192ba48 (1352 bytes, 338 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192ba48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x19 = (int64_t)(arg1);
        if (x19 != x2) {
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x9 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) - 48));
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 48)))) <= (uint64_t)(72)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c9287c) + (x9 << 2)) + g_data_0x1c9287c)))))) { // jump table @ 0x1c9287c
                    case 0: goto loc_192ba84;
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 48: case 49: case 50: case 52: case 53: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 63: case 64: case 65: case 67: case 71: goto loc_192bbc8;
                    case 47: goto loc_192be68;
                    case 51: goto loc_192bac0;
                    case 54: goto loc_192baa4;
                    case 62: goto loc_192bb58;
                    case 66: goto loc_192bb74;
                    case 68: goto loc_192bbac;
                    case 69: goto loc_192bb04;
                    case 70: goto loc_192bb90;
                    case 72: goto loc_192bc68;
                    default: goto loc_192bbc8;
                }
                loc_192ba84:
                if (x3 == 0) goto loc_192bd70;
                if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192bdf0;
                *(uint8_t*)(x3) = 2;
                *(uint16_t*)((x3 + 0x1)) = 0;
                goto loc_192bd94;
            }
            loc_192bbc8:
            x1 = (int64_t)(((int8_t)(((int32_t)x8))));
            if ((((int32_t)(x1)) & (1ULL << 31)) == 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x8)) + 0x10)) + (x8 << 3)))) & 96) != 0) goto loc_192be68;
            }
            if (x3 != 0) {
                if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192be50;
                *(uint8_t*)(x3) = 2;
                x8 = (int64_t)((x3 + 0x1));
                goto loc_192be5c;
            }
            loc_192bd90:
            sub_192bf90();
            loc_192bd94: // loop header
            x19 = (int64_t)((arg1 + 1));
        }
        loc_192bd98: // loop header
        return x19;
        loc_192baa4:
        if (x3 != 0) {
            if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192bda8;
            *(uint8_t*)(x3) = 2;
            x8 = (int64_t)((x3 + 0x1));
            goto loc_192bdb4;
        }
        goto loc_192bd90;
        loc_192bac0:
        x8 = (int64_t)((arg1 + 1));
        if (x8 != x2) {
            x8 = (int64_t)(*(uint8_t*)(x8));
            if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)(x8)) & 0xffffffdf))) - 65))) & 255)))) > (uint64_t)(25)) goto loc_192bf0c;
            x1 = (int64_t)((((int32_t)x8) & 31));
            if (x3 != 0) {
                if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192be04;
                *(uint8_t*)(x3) = 2;
                x8 = (int64_t)((x3 + 0x1));
                goto loc_192be10;
            }
            sub_192bf90();
            x19 = (int64_t)((arg1 + 2));
            goto loc_192bd98;
        }
        auto call_93_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_93_1, 3);
        x20 = (int64_t)(call_93_1);
        goto loc_192be7c;
        loc_192bb04:
        x8 = (int64_t)((arg1 + 1));
        if (x8 != x2) {
            x8 = (int64_t)(*(uint8_t*)(x8));
            if (((int32_t)((((int32_t)(x8)) & 248))) != 48) {
                if (((int32_t)((((int32_t)x8) & 254))) != 56) {
                    if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x8) | 32))) - 97))) & 255)))) < (uint64_t)(6)) goto loc_192bc0c;
                    loc_192bb40: // loop header
                    auto call_18_1 = __cxa_allocate_exception@plt(24);
                    std_regex_error_regex_error_ctor@plt(call_18_1, 3);
                    x20 = (int64_t)(call_18_1);
                    goto loc_192be7c;
                }
            }
            if (((int32_t)x8) == 47) goto loc_192bb40;
            loc_192bc0c:
            x19 = (int64_t)((arg1 + 2));
            if (x19 == x2) goto loc_192bf3c;
            x8 = (int64_t)(*(uint8_t*)(x19));
            if (((int32_t)((((int32_t)(x8)) & 248))) != 48) {
                if (((int32_t)((((int32_t)x8) & 254))) != 56) {
                    if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)((((int32_t)x8) | 32))) - 97))) & 255)))) < (uint64_t)(6)) goto loc_192bc68;
                    loc_192bc48: // loop header
                    auto call_41_1 = __cxa_allocate_exception@plt(24);
                    std_regex_error_regex_error_ctor@plt(call_41_1, 3);
                    x20 = (int64_t)(call_41_1);
                    goto loc_192be7c;
                }
            }
            if (((int32_t)x8) == 47) goto loc_192bc48;
            loc_192bc68:
            x8 = (int64_t)((x19 + 1));
            if (x8 != x2) {
                x8 = (int64_t)(*(uint8_t*)(x8));
                if (((int32_t)((((int32_t)(x8)) & 248))) != 48) {
                    if (((int32_t)((((int32_t)x8) & 254))) != 56) {
                        x8 = (int64_t)((((int32_t)x8) | 32));
                        if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)(x8)) - 97))) & 255)))) > (uint64_t)(5)) goto loc_192beac;
                        x8 = (int64_t)((((int32_t)x8) - 87));
                        goto loc_192bcb8;
                    }
                }
                x8 = (int64_t)((((int32_t)x8) - 48));
                if (((int32_t)(x8)) == -1) goto loc_192beac;
                loc_192bcb8:
                x9 = (int64_t)((x19 + 2));
                if (x9 == x2) goto loc_192bec4;
                x9 = (int64_t)(*(uint8_t*)(x9));
                if (((int32_t)((((int32_t)(x9)) & 248))) != 48) {
                    if (((int32_t)((((int32_t)x9) & 254))) != 56) {
                        x9 = (int64_t)((((int32_t)x9) | 32));
                        if ((uint64_t)(((int32_t)((((int32_t)((((int32_t)(x9)) - 97))) & 255)))) > (uint64_t)(5)) goto loc_192bedc;
                        x1 = (int64_t)((((int32_t)((((int32_t)x9) - 87))) + (((int32_t)x8) << 4)));
                        if (x3 != 0) goto loc_192bd18;
                        goto loc_192bd30;
                    }
                }
                x9 = (int64_t)((((int32_t)x9) - 48));
                if (((int32_t)(x9)) == -1) goto loc_192bedc;
                x1 = (int64_t)((((int32_t)x9) + (((int32_t)x8) << 4)));
                if (x3 != 0) {
                    loc_192bd18:
                    if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192bd3c;
                    *(uint8_t*)(x3) = 2;
                    x8 = (int64_t)((x3 + 0x1));
                    goto loc_192bd48;
                }
                loc_192bd30:
                sub_192bf90();
                x19 = (int64_t)((x19 + 3));
                goto loc_192bd98;
            }
            auto call_89_1 = __cxa_allocate_exception@plt(24);
            std_regex_error_regex_error_ctor@plt(call_89_1, 3);
            x20 = (int64_t)(call_89_1);
            goto loc_192be7c;
        }
        auto call_95_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_95_1, 3);
        x20 = (int64_t)(call_95_1);
        goto loc_192be7c;
        loc_192bb58:
        if (x3 != 0) {
            if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192bdc0;
            *(uint8_t*)(x3) = 2;
            x8 = (int64_t)((x3 + 0x1));
            goto loc_192bdcc;
        }
        goto loc_192bd90;
        loc_192bb74:
        if (x3 != 0) {
            if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192bdd8;
            *(uint8_t*)(x3) = 2;
            x8 = (int64_t)((x3 + 0x1));
            goto loc_192bde4;
        }
        goto loc_192bd90;
        loc_192bb90:
        if (x3 != 0) {
            if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192be20;
            *(uint8_t*)(x3) = 2;
            x8 = (int64_t)((x3 + 0x1));
            goto loc_192be2c;
        }
        goto loc_192bd90;
        loc_192bbac:
        if (x3 != 0) {
            if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192be38;
            *(uint8_t*)(x3) = 2;
            x8 = (int64_t)((x3 + 0x1));
            goto loc_192be44;
        }
        goto loc_192bd90;
        loc_192bd3c:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192bd48:
        *(uint8_t*)(x8) = ((int32_t)x1);
        *(uint8_t*)((char*)(x8) + 0x1) = 0;
        x19 = (int64_t)((x19 + 3));
        goto loc_192bd98;
        loc_192bd70:
        goto loc_192bd90;
        loc_192bda8:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192bdb4:
        *(uint16_t*)(x8) = 12;
        goto loc_192bd94;
        loc_192bdc0:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192bdcc:
        *(uint16_t*)(x8) = 10;
        goto loc_192bd94;
        loc_192bdd8:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192bde4:
        *(uint16_t*)(x8) = 13;
        goto loc_192bd94;
        loc_192bdf0:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        *(uint16_t*)(*(int64_t*)((char*)(x3) + 0x10)) = 0;
        goto loc_192bd94;
        loc_192be04:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192be10:
        *(uint8_t*)(x8) = ((int32_t)x1);
        *(uint8_t*)((char*)(x8) + 0x1) = 0;
        x19 = (int64_t)((arg1 + 2));
        goto loc_192bd98;
        loc_192be20:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192be2c:
        *(uint16_t*)(x8) = 11;
        goto loc_192bd94;
        loc_192be38:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192be44:
        *(uint16_t*)(x8) = 9;
        goto loc_192bd94;
        loc_192be50:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192be5c:
        *(uint8_t*)(x8) = ((int32_t)x1);
        *(uint8_t*)((char*)(x8) + 0x1) = 0;
        goto loc_192bd94;
        loc_192be68:
        auto call_87_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_87_1, 3);
        x20 = (int64_t)(call_87_1);
        loc_192be7c: // loop header
        __cxa_throw@plt(x20, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_192beac:
        auto call_90_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_90_1, 3);
        x20 = (int64_t)(call_90_1);
        goto loc_192be7c;
        loc_192bec4:
        auto call_91_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_91_1, 3);
        x20 = (int64_t)(call_91_1);
        goto loc_192be7c;
        loc_192bedc:
        auto call_92_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_92_1, 3);
        x20 = (int64_t)(call_92_1);
        goto loc_192be7c;
        loc_192bf0c:
        auto call_94_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_94_1, 3);
        x20 = (int64_t)(call_94_1);
        goto loc_192be7c;
        loc_192bf3c:
        auto call_96_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_96_1, 3);
        x20 = (int64_t)(call_96_1);
        goto loc_192be7c;
        // 0x192ba48..0x192bf90: 338 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 108 basic blocks (10 unwind)
    }

    // helper @ 0x192bf90 (332 bytes, 83 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192bf90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x23 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        x20 = (int64_t)(((int32_t)(arg1)));
        x21 = (int64_t)(arg0);
        if (((x8) & 1) == 0) {
            if ((((int32_t)x8) & (1ULL << 3)) != 0) goto loc_192c03c;
            auto call_2_1 = operator_new@plt(24);
            *(uint8_t*)((char*)(call_2_1) + 0x10) = ((int32_t)x20);
            *(int64_t*)(call_2_1) = &vtable_std_match_char_char;
            *(int64_t*)((char*)(call_2_1) + 0x8) = *(int64_t*)((*(int64_t*)((arg0 + 0x38)) + 0x8));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)((*(int64_t*)((arg0 + 0x38)) + 0x8));
            x19 = (int64_t)(call_2_1);
            x23 = (int64_t)((arg0 + 0x38));
            goto loc_192c07c;
        }
        auto call_3_1 = operator_new@plt(48);
        *(int64_t*)(call_3_1) = &vtable_std_match_char_icase_char_std_regex_traits_char;
        *(int64_t*)((char*)(call_3_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x38))) + 0x8);
        std_locale_locale_ctor@plt((call_3_1 + 16), arg0);
        *(__int128*)((char*)(call_3_1) + 0x18) = *(__int128*)((char*)(arg0) + 0x8);
        auto vcall_3_3 = ((RtObject*)(*(int64_t*)((char*)(arg0) + 0x8)))->vfunc_5(((int32_t)x20));
        *(uint8_t*)((char*)(call_3_1) + 0x28) = ((int32_t)(vcall_3_3));
        x0 = (int64_t)(vcall_3_3);
        x19 = (int64_t)(call_3_1);
        x23 = (int64_t)((arg0 + 0x38));
        loc_192c074:
        x8 = (int64_t)((*(int64_t*)(x23) + 8));
        loc_192c07c:
        *(int64_t*)(x8) = x19;
        *(int64_t*)(x23) = *(int64_t*)((char*)(*(int64_t*)(x23)) + 0x8);
        return x0;
        loc_192c03c:
        auto call_4_1 = operator_new@plt(48);
        *(int64_t*)(call_4_1) = &vtable_std_match_char_collate_char_std_regex_traits_char;
        *(int64_t*)((char*)(call_4_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x38))) + 0x8);
        auto call_4_2 = std_locale_locale_ctor@plt((call_4_1 + 0x10), arg0);
        *(uint8_t*)((char*)(call_4_1) + 0x28) = ((int32_t)x20);
        *(__int128*)((char*)(call_4_1) + 0x18) = *(__int128*)((char*)(arg0) + 0x8);
        x0 = (int64_t)(call_4_2);
        x19 = (int64_t)(call_4_1);
        x23 = (int64_t)((arg0 + 0x38));
        goto loc_192c074;
        // 0x192bf90..0x192c0dc: 83 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x192c0dc (208 bytes, 52 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192c0dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        x8 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x18));
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(((int32_t)(arg1)));
        if (((x8) & 1) == 0) {
            if ((((int32_t)x8) & (1ULL << 3)) != 0) goto loc_192c14c;
            auto call_2_1 = operator_new@plt(24);
            *(int32_t*)((char*)(call_2_1) + 0x10) = ((int32_t)x20);
            *(int64_t*)(call_2_1) = &vtable_std_back_ref_char;
            *(int64_t*)((char*)(call_2_1) + 0x8) = *(int64_t*)((*(int64_t*)((arg0 + 0x38)) + 0x8));
            x0 = (int64_t)(call_2_1);
            x8 = (int64_t)((*(int64_t*)((arg0 + 0x38)) + 0x8));
            x21 = (int64_t)(call_2_1);
            x22 = (int64_t)((arg0 + 0x38));
            goto loc_192c18c;
        }
        auto call_3_1 = operator_new@plt(48);
        x0 = (int64_t)(call_3_1);
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x38)));
        x9 = (int64_t)(&vtable_std_back_ref_icase_char_std_regex_traits_char);
        x21 = (int64_t)(call_3_1);
        x22 = (int64_t)((arg0 + 0x38));
        loc_192c168:
        *(int64_t*)(x0) = x9;
        *(int64_t*)((char*)(x0) + 0x8) = *(int64_t*)((char*)(x8) + 0x8);
        auto call_5_1 = std_locale_locale_ctor@plt((x0 + 0x10), arg0);
        *(int32_t*)((char*)(x21) + 0x28) = ((int32_t)x20);
        *(__int128*)((char*)(x21) + 0x18) = *(__int128*)((char*)(arg0) + 0x8);
        x0 = (int64_t)(call_5_1);
        x8 = (int64_t)((*(int64_t*)(x22) + 8));
        loc_192c18c:
        *(int64_t*)(x8) = x21;
        *(int64_t*)(x22) = *(int64_t*)((char*)(*(int64_t*)(x22)) + 0x8);
        return x0;
        loc_192c14c:
        auto call_4_1 = operator_new@plt(48);
        x0 = (int64_t)(call_4_1);
        x8 = (int64_t)(*(int64_t*)((arg0 + 0x38)));
        x9 = (int64_t)(&vtable_std_back_ref_collate_char_std_regex_traits_char);
        x21 = (int64_t)(call_4_1);
        x22 = (int64_t)((arg0 + 0x38));
        goto loc_192c168;
        // 0x192c0dc..0x192c1ac: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x192c854 (632 bytes, 158 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192c854(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(168);
        *(int64_t*)(call_0_1) = &vtable_std_bracket_expression_char_std_regex_traits_char;
        *(int64_t*)((char*)(call_0_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
        std_locale_locale_ctor@plt((call_0_1 + 16), arg0);
        *(int64_t*)((char*)(call_0_1) + 0x90) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x98) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x80) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x88) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x70) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x78) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x60) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x68) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x50) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x58) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x40) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x48) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x38) = 0;
        *(int32_t*)((char*)(call_0_1) + 0xa0) = 0;
        *(__int128*)((char*)(call_0_1) + 0x18) = *(__int128*)((char*)(arg0) + 0x8);
        *(int64_t*)((call_0_1 + 0x28)) = 0;
        *(uint8_t*)((char*)(call_0_1) + 0xa4) = ((int32_t)((((int32_t)(((int32_t)(arg1)))) & 1)));
        *(uint8_t*)((char*)(call_0_1) + 0xa5) = ((int32_t)((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & 1)));
        *(uint8_t*)((char*)(call_0_1) + 0xa6) = ((int32_t)((((uint32_t)(((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18)))) >> 3) & 0x1)));
        std_locale_locale_ctor@plt(&local_8, (call_0_1 + 16));
        std_locale_name@plt(&local_8, /* sret_x8= */ &local_10);
        x8 = (int64_t)(local_10);
        x19 = (int64_t)(call_0_1);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_18) == 1) {
            x20 = (int64_t)((((int32_t)(*(uint8_t*)((((((int32_t)x8) & 1) == 0) ? (&local_10 | 1) : local_20)))) != 67));
            if ((((int32_t)x8) & 1) != 0) goto loc_192c964;
            goto loc_192c96c;
        }
        x20 = 1;
        if ((((int32_t)x8) & 1) != 0) {
            loc_192c964:
            operator_delete@plt(local_20);
        }
        loc_192c96c:
        std_locale_locale_dtor@plt(&local_8);
        *(uint8_t*)((char*)(x19) + 0xa7) = ((int32_t)x20);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = x19;
        *(int64_t*)((char*)(arg0) + 0x38) = x19;
        return x19;
        // 0x192c854..0x192cacc: 158 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 35 basic blocks (1 unwind)
    }

    // helper @ 0x192db00 (3488 bytes, 872 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192db00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_68 = 0, local_69 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d8 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x21 = (int64_t)(arg1);
        if (x21 != x2) {
            x10 = (int64_t)(*(uint8_t*)(arg1));
            if (((int32_t)(x10)) != 93) {
                local_68 = 0;
                local_70 = 0;
                local_78 = 0;
                x8 = 0;
                x9 = 0;
                x11 = (int64_t)((arg1 + 1));
                x19 = (int64_t)(x3);
                x22 = (int64_t)(x2);
                x23 = (int64_t)(x0);
                if (x11 != x22) {
                    if (((int32_t)x10) == 91) {
                        x8 = (int64_t)(*(uint8_t*)(x11));
                        if (((int32_t)(x8)) != 46) {
                            if (((int32_t)x8) != 58) {
                                if (((int32_t)x8) != 61) goto loc_192dbf4;
                                auto call_7_1 = sub_192e8a0(x23, (arg1 + 2), x22, x19);
                                x0 = (int64_t)(call_7_1);
                                goto loc_192dbbc;
                            }
                            auto call_8_1 = sub_192eebc(x23, (arg1 + 2), x22, x19);
                            x0 = (int64_t)(call_8_1);
                            loc_192dbbc:
                            x19 = (int64_t)(x0);
                            x22 = 0;
                            if (((local_68) & 1) != 0) goto loc_192e618;
                            goto loc_192e620;
                        }
                        auto call_11_1 = sub_192effc(x23, (arg1 + 2), x22, &local_68);
                        x8 = (int64_t)(local_68);
                        x9 = (int64_t)(local_70);
                        x21 = (int64_t)(call_11_1);
                    }
                }
                loc_192dbfc:
                x24 = (int64_t)((((int32_t)(*(int32_t*)((char*)(x23) + 0x18))) & 0x1f0));
                if ((((((int32_t)x8) & 1) == 0) ? ((uint32_t)(((int32_t)x8)) >> 1) : x9) != 0) {
                    x20 = (int64_t)(x21);
                    if (x20 != x22) goto loc_192dcb4;
                    goto loc_192dcc0;
                }
                x9 = (int64_t)(*(uint8_t*)(x21));
                if (((int32_t)((((int32_t)x24) | 64))) == 64) {
                    if (((int32_t)x9) == 92) {
                        x1 = (int64_t)((x21 + 1));
                        if (((int32_t)x24) == 0) goto loc_192dc94;
                        auto call_19_1 = sub_192f604(x23, x1, x22, &local_68);
                        x0 = (int64_t)(call_19_1);
                        goto loc_192dca8;
                    }
                }
                if ((((int32_t)x8) & 1) == 0) {
                    local_68 = 2;
                    x8 = (int64_t)((&local_68 | 1));
                } else {
                    local_70 = 1;
                    x8 = (int64_t)(local_78);
                }
                *(uint8_t*)(x8) = ((int32_t)x9);
                *(uint8_t*)((char*)(x8) + 0x1) = 0;
                x20 = (int64_t)((x21 + 1));
                if (x20 == x22) {
                } else {
                    loc_192dcb4:
                    x9 = (int64_t)(*(uint8_t*)(x20));
                    if (((int32_t)(x9)) != 93) goto loc_192dcf8;
                }
                loc_192dcc0:
                x8 = (int64_t)(local_68);
                x9 = (int64_t)(local_70);
                if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9) != 0) {
                    if ((((int32_t)x8) & 1) == 0) {
                        x21 = (int64_t)(local_69);
                        if (((int32_t)((((int32_t)x8) & 254))) == 2) goto loc_192dd60;
                        x8 = (int64_t)((&local_68 | 1));
                        goto loc_192ddc4;
                    }
                    x8 = (int64_t)(local_78);
                    x21 = (int64_t)(*(uint8_t*)(local_78));
                    if (x9 == 1) {
                        loc_192dd60:
                        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xa5))) == 0) goto loc_192de20;
                        auto vcall_41_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x18)))->vfunc_5(((int32_t)x21));
                        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
                        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                        x22 = (int64_t)(((int32_t)(vcall_41_1)));
                        if ((uint64_t)(x9) < (uint64_t)(x8)) goto loc_192df18;
                        int64_t prev_x9_42 = x9;
                        x9 = (int64_t)(((x9 - *(int64_t*)((x19 + 40))) + 1));
                        x21 = (int64_t)(*(int64_t*)((x19 + 40)));
                        x23 = (int64_t)((prev_x9_42 - *(int64_t*)((x19 + 40))));
                        if (x9 < 0) goto loc_192e710;
                        x8 = (int64_t)((x8 - x21));
                        if ((uint64_t)(x8) > (uint64_t)(0x3ffffffffffffffe)) goto loc_192dfb0;
                        x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                        if (x25 != 0) goto loc_192dfb4;
                        goto loc_192e0d4;
                    }
                    loc_192ddc4:
                    x22 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x1));
                    if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xa5))) != 0) {
                        auto vcall_47_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x18)))->vfunc_5(((int32_t)x21));
                        auto vcall_47_2 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x18)))->vfunc_5(((int32_t)x22));
                        auto v47_3 = (((uint32_t)(((int32_t)(((int32_t)(vcall_47_1))))) & ~0xffffff00ULL) | ((((uint32_t)(((int32_t)(vcall_47_2))) & 0xffffffULL)) << 8));
                        local_b0 = (int64_t)(((int32_t)(v47_3)));
                        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x78));
                        x21 = (int64_t)(v47_3);
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x80))) goto loc_192e5f8;
                        sub_1930198((x19 + 112), &local_b0);
                        goto loc_192e608;
                    }
                    x0 = (int64_t)((x19 + 112));
                    x21 = (int64_t)((((uint32_t)(((int32_t)x21)) & ~0xff00ULL) | ((((uint32_t)(((int32_t)x22)) & 0xffULL)) << 8)));
                    if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xa6))) != 0) {
                        local_b0 = (int64_t)(((int32_t)x21));
                        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x78));
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x80))) goto loc_192e5f8;
                        sub_1930198(x0, &local_b0);
                        goto loc_192e608;
                    }
                    local_b0 = (int64_t)(((int32_t)x21));
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x78));
                    if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x19) + 0x80))) {
                        sub_1930198(x0, &local_b0);
                    } else {
                        loc_192e5f8:
                        *(uint16_t*)(x8) = ((int32_t)x21);
                        *(int64_t*)((char*)(x19) + 0x78) = (*(int64_t*)((char*)(x19) + 0x78) + 2);
                    }
                }
                loc_192e608: // loop header
                x21 = (int64_t)(x20);
                x22 = 1;
                if (((local_68) & 1) != 0) {
                    loc_192e618:
                    operator_delete@plt(local_78);
                }
                loc_192e620:
                if ((((int32_t)x22) & 1) == 0) goto loc_192e628;
            }
        }
        x19 = (int64_t)(x21);
        loc_192e628:
        return x19;
        loc_192dbf4:
        x8 = 0;
        x9 = 0;
        goto loc_192dbfc;
        loc_192dc94:
        auto call_25_1 = sub_192f1ac(x23, x1, x22, &local_68, x19);
        x0 = (int64_t)(call_25_1);
        loc_192dca8:
        x20 = (int64_t)(x0);
        if (x20 == x22) goto loc_192dcc0;
        goto loc_192dcb4;
        loc_192dcf8:
        x8 = (int64_t)((x20 + 1));
        if (x8 != x22) {
            if (((int32_t)x9) == 45) {
                if (((int32_t)(*(uint8_t*)(x8))) != 93) goto loc_192de98;
            }
        }
        x8 = (int64_t)(local_68);
        x9 = (int64_t)(local_70);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9) != 0) {
            if ((((int32_t)x8) & 1) == 0) {
                x21 = (int64_t)(local_69);
                if (((int32_t)((((int32_t)x8) & 254))) == 2) goto loc_192deec;
                x8 = (int64_t)((&local_68 | 1));
                goto loc_192df20;
            }
            x8 = (int64_t)(local_78);
            x21 = (int64_t)(*(uint8_t*)(local_78));
            if (x9 == 1) {
                loc_192deec:
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xa5))) == 0) goto loc_192e028;
                auto vcall_64_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x18)))->vfunc_5(((int32_t)x21));
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
                x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
                x22 = (int64_t)(((int32_t)(vcall_64_1)));
                if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_192e0a0;
                loc_192df18:
                *(uint8_t*)(x9) = ((int32_t)x22);
                goto loc_192e5d8;
            }
            loc_192df20:
            x22 = (int64_t)(*(uint8_t*)((char*)(x8) + 0x1));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xa5))) != 0) {
                auto vcall_67_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x18)))->vfunc_5(((int32_t)x21));
                auto vcall_67_2 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x18)))->vfunc_5(((int32_t)x22));
                auto v67_3 = (((uint32_t)(((int32_t)(((int32_t)(vcall_67_1))))) & ~0xffffff00ULL) | ((((uint32_t)(((int32_t)(vcall_67_2))) & 0xffffffULL)) << 8));
                local_b0 = (int64_t)(((int32_t)(v67_3)));
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x78));
                x21 = (int64_t)(v67_3);
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x80))) goto loc_192e5f8;
                sub_1930198((x19 + 112), &local_b0);
                goto loc_192e608;
            }
            x0 = (int64_t)((x19 + 112));
            x21 = (int64_t)((((uint32_t)(((int32_t)x21)) & ~0xff00ULL) | ((((uint32_t)(((int32_t)x22)) & 0xffULL)) << 8)));
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xa6))) != 0) {
                local_b0 = (int64_t)(((int32_t)x21));
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x78));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x80))) goto loc_192e5f8;
                sub_1930198(x0, &local_b0);
                goto loc_192e608;
            }
            local_b0 = (int64_t)(((int32_t)x21));
            x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x78));
            if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x19) + 0x80))) goto loc_192e66c;
            goto loc_192e5f8;
        }
        goto loc_192e608;
        loc_192de20:
        x0 = (int64_t)((x19 + 40));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xa6))) != 0) {
            if ((nzcv & 2u) == 0u) goto loc_192e5d4;
            int64_t prev_x9_51 = x9;
            x9 = (int64_t)(((x9 - *(int64_t*)(x0)) + 1));
            x22 = (int64_t)(*(int64_t*)(x0));
            x23 = (int64_t)((prev_x9_51 - *(int64_t*)(x0)));
            if (x9 < 0) goto loc_192e740;
            x8 = (int64_t)((x8 - x22));
            if ((uint64_t)(x8) > (uint64_t)(0x3ffffffffffffffe)) goto loc_192e0dc;
            x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
            if (x25 != 0) goto loc_192e0e0;
            goto loc_192e6b8;
        }
        if ((nzcv & 4u) != 0u) {
            int64_t prev_x9_77 = x9;
            x9 = (int64_t)(((x9 - *(int64_t*)(x0)) + 1));
            x22 = (int64_t)(*(int64_t*)(x0));
            x23 = (int64_t)((prev_x9_77 - *(int64_t*)(x0)));
            if (x9 < 0) goto loc_192e748;
            x8 = (int64_t)((x8 - x22));
            if ((uint64_t)(x8) > (uint64_t)(0x3ffffffffffffffe)) goto loc_192e65c;
            x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
            if (x25 != 0) goto loc_192e660;
            goto loc_192e6b8;
        }
        loc_192e5d4:
        *(uint8_t*)(x9) = ((int32_t)x21);
        loc_192e5d8:
        *(int64_t*)((char*)(x19) + 0x30) = (*(int64_t*)((char*)(x19) + 0x30) + 1);
        goto loc_192e608;
        loc_192de98:
        local_50 = 0;
        local_58 = 0;
        local_60 = 0;
        x21 = (int64_t)((x20 + 2));
        if (x21 != x22) {
            if (((int32_t)(*(uint8_t*)(x8))) == 91) {
                if (((int32_t)(*(uint8_t*)(x21))) == 46) {
                    auto call_61_1 = sub_192effc(x23, (x20 + 3), x22, &local_50);
                    x0 = (int64_t)(call_61_1);
                    goto loc_192e104;
                }
            }
        }
        x8 = (int64_t)(*(uint8_t*)(x8));
        if (((int32_t)((((int32_t)x24) | 64))) == 64) {
            if (((int32_t)x8) == 92) {
                if (((int32_t)x24) == 0) goto loc_192e0ec;
                auto call_72_1 = sub_192f604(x23, x21, x22, &local_50);
                x0 = (int64_t)(call_72_1);
                goto loc_192e104;
            }
        }
        local_50 = 2;
        loc_192e108:
        local_68 = 0;
        local_70 = 0;
        *(__int128*)(&local_30) = *(__int128*)(&local_68);
        local_78 = 0;
        local_50 = 0;
        local_58 = 0;
        local_40 = (int64_t)(local_78);
        local_20 = (int64_t)(local_60);
        *(__int128*)(&local_10) = *(__int128*)(&local_50);
        local_60 = 0;
        x22 = (int64_t)(&local_98);
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xa6))) != 0) {
            if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xa5))) == 0) goto loc_192e3a4;
            x8 = (int64_t)(local_30);
            x9 = (int64_t)(local_38);
            x10 = (int64_t)((((local_30) & 1) == 0));
            x20 = (int64_t)(&local_30);
            x23 = (int64_t)((&local_30 | 1));
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9) != 0) {
                x24 = 0;
                do {
                    auto vcall_104_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x18)))->vfunc_5(*(uint8_t*)((char*)((((((int32_t)x10) & 1) != 0) ? x23 : local_40)) + x24));
                    *(uint8_t*)((char*)(((((local_30) & 1) == 0) ? x23 : local_40)) + x24) = ((int32_t)(vcall_104_1));
                    x8 = (int64_t)(local_30);
                    x9 = (int64_t)(local_38);
                    x10 = (int64_t)((((local_30) & 1) == 0));
                    x24 = (int64_t)((x24 + 1));
                } while ((uint64_t)(x24) < (uint64_t)(((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x9)));
            }
            x10 = (int64_t)((((local_10) & 1) == 0));
            x20 = (int64_t)((x20 + 16));
            if ((x10 ? ((uint64_t)(local_10) >> 1) : local_18) == 0) goto loc_192e3b8;
            x24 = 0;
            x25 = (int64_t)((&local_10 | 1));
            do {
                auto vcall_107_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x18)))->vfunc_5(*(uint8_t*)((char*)((((((int32_t)x10) & 1) != 0) ? x25 : local_20)) + x24));
                *(uint8_t*)((char*)(((((local_10) & 1) == 0) ? x25 : local_20)) + x24) = ((int32_t)(vcall_107_1));
                x10 = (int64_t)((((local_10) & 1) == 0));
                x24 = (int64_t)((x24 + 1));
            } while ((uint64_t)(x24) < (uint64_t)((x10 ? ((uint64_t)(local_10) >> 1) : local_18)));
            x8 = (int64_t)(local_30);
            x9 = (int64_t)(local_38);
            goto loc_192e3b8;
        }
        x8 = (int64_t)(local_30);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_38) == 1) {
            if (((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18) == 1) {
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xa5))) != 0) {
                    auto vcall_112_1 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x18)))->vfunc_5(*(uint8_t*)((((((int32_t)x8) & 1) == 0) ? (&local_30 | 1) : local_40)));
                    *(uint8_t*)(((((local_30) & 1) == 0) ? (&local_30 | 1) : local_40)) = ((int32_t)(vcall_112_1));
                    auto vcall_112_2 = ((RtObject*)(*(int64_t*)((char*)(x19) + 0x18)))->vfunc_5(*(uint8_t*)(((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20)));
                    *(uint8_t*)(((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20)) = ((int32_t)(vcall_112_2));
                }
                local_30 = 0;
                local_38 = 0;
                local_40 = 0;
                local_c0 = (int64_t)(local_40);
                *(__int128*)(&local_b0) = *(__int128*)(&local_30);
                local_18 = 0;
                local_20 = 0;
                local_10 = 0;
                local_d8 = (int64_t)(local_20);
                *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&local_10);
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
                if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x68))) {
                    *(int64_t*)((char*)(x8) + 0x10) = local_c0;
                    *(__int128*)(x8) = *(__int128*)(&local_b0);
                    local_b8 = 0;
                    local_c0 = 0;
                    local_b0 = 0;
                    *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)(((char*)(&local_b0) + 24)) + 0x10);
                    *(__int128*)((char*)(x8) + 0x18) = *(__int128*)(((char*)(&local_b0) + 24));
                    *(int64_t*)((char*)(((char*)(&local_b0) + 24)) + 0x8) = 0;
                    *(int64_t*)((char*)(((char*)(&local_b0) + 24)) + 0x10) = 0;
                    *(int64_t*)(((char*)(&local_b0) + 24)) = 0;
                    *(int64_t*)((char*)(x19) + 0x60) = (*(int64_t*)((char*)(x19) + 0x60) + 48);
                    if ((0 & 1) != 0) goto loc_192e514;
                    goto loc_192e51c;
                }
                sub_86786c((x19 + 88), &local_b0);
                if (((local_c8) & 1) != 0) {
                    operator_delete@plt(local_d8);
                }
                if (((local_b0) & 1) != 0) {
                    loc_192e514:
                    x0 = (int64_t)(local_c0);
                    loc_192e518:
                    operator_delete@plt(x0);
                }
                loc_192e51c:
                if (((local_10) & 1) == 0) {
                    if (((local_30) & 1) != 0) goto loc_192e55c;
                    loc_192e52c: // loop header
                    if (((local_50) & 1) != 0) {
                        loc_192e534: // loop header
                        operator_delete@plt(local_60);
                    }
                    loc_192e53c: // loop header
                    x22 = 1;
                    if (((local_68) & 1) == 0) goto loc_192e620;
                    goto loc_192e618;
                }
                operator_delete@plt(local_20);
                if (((local_30) & 1) == 0) goto loc_192e52c;
                loc_192e55c:
                operator_delete@plt(local_40);
                if (((local_50) & 1) != 0) goto loc_192e534;
                goto loc_192e53c;
            }
        }
        auto call_179_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_179_1, 1);
        __cxa_throw@plt(call_179_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_192dfb0:
        x25 = 0x7fffffffffffffff;
        loc_192dfb4:
        auto call_74_1 = operator_new@plt(x25);
        x0 = (int64_t)(call_74_1);
        loc_192e590:
        x24 = (int64_t)(x0);
        loc_192e594:
        *(uint8_t*)((x24 + x23)) = ((int32_t)x22);
        x25 = (int64_t)((x24 + x25));
        x27 = (int64_t)(((x24 + x23) + 0x1));
        if (x23 >= 1) {
            memcpy@plt(x24, x21, x23);
        }
        *(int64_t*)((char*)(x19) + 0x28) = x24;
        *(int64_t*)((char*)(x19) + 0x30) = x27;
        *(int64_t*)((char*)(x19) + 0x38) = x25;
        if (x21 != 0) {
            operator_delete@plt(x21);
        }
        goto loc_192e608;
        loc_192e028:
        x0 = (int64_t)((x19 + 40));
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x38));
        x9 = (int64_t)(*(int64_t*)((char*)(x19) + 0x30));
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xa6))) != 0) {
            if ((nzcv & 2u) == 0u) goto loc_192e5d4;
            int64_t prev_x9_85 = x9;
            x9 = (int64_t)(((x9 - *(int64_t*)(x0)) + 1));
            x22 = (int64_t)(*(int64_t*)(x0));
            x23 = (int64_t)((prev_x9_85 - *(int64_t*)(x0)));
            if (x9 < 0) goto loc_192e74c;
            x8 = (int64_t)((x8 - x22));
            if ((uint64_t)(x8) > (uint64_t)(0x3ffffffffffffffe)) goto loc_192e678;
            x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
            if (x25 != 0) goto loc_192e67c;
            goto loc_192e6b8;
        }
        if ((nzcv & 4u) != 0u) goto loc_192e688;
        goto loc_192e5d4;
        loc_192e0a0:
        int64_t prev_x9_92 = x9;
        x9 = (int64_t)(((x9 - *(int64_t*)((x19 + 40))) + 1));
        x21 = (int64_t)(*(int64_t*)((x19 + 40)));
        x23 = (int64_t)((prev_x9_92 - *(int64_t*)((x19 + 40))));
        if (x9 >= 0) {
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x25 != 0) goto loc_192e588;
                loc_192e0d4:
                x24 = 0;
                goto loc_192e594;
            }
            x25 = 0x7fffffffffffffff;
            loc_192e588:
            auto call_144_1 = operator_new@plt(x25);
            x0 = (int64_t)(call_144_1);
            goto loc_192e590;
        }
        throw_length_error_0x5ac8b8();
        loc_192e0dc:
        x25 = 0x7fffffffffffffff;
        loc_192e0e0:
        auto call_97_1 = operator_new@plt(x25);
        x0 = (int64_t)(call_97_1);
        loc_192e6cc:
        x24 = (int64_t)(x0);
        loc_192e6d0:
        *(uint8_t*)((x24 + x23)) = ((int32_t)x21);
        x25 = (int64_t)((x24 + x25));
        x27 = (int64_t)(((x24 + x23) + 0x1));
        if (x23 >= 1) {
            memcpy@plt(x24, x22, x23);
        }
        *(int64_t*)((char*)(x19) + 0x28) = x24;
        *(int64_t*)((char*)(x19) + 0x30) = x27;
        *(int64_t*)((char*)(x19) + 0x38) = x25;
        if (x22 == 0) goto loc_192e608;
        operator_delete@plt(x22);
        goto loc_192e608;
        loc_192e0ec:
        auto call_98_1 = sub_192f1ac(x23, x21, x22, &local_50, x19);
        x0 = (int64_t)(call_98_1);
        loc_192e104:
        x21 = (int64_t)(x0);
        goto loc_192e108;
        loc_192e3a4:
        x8 = (int64_t)(local_30);
        x9 = (int64_t)(local_38);
        x20 = (int64_t)(((char*)(&local_30) + 16));
        x23 = (int64_t)((&local_30 | 1));
        loc_192e3b8:
        auto v117_1 = ((((((int32_t)x8) & 1) == 0) ? x23 : *(int64_t*)(x20)) + (((((int32_t)x8) & 1) == 0) ? ((uint32_t)(((int32_t)x8)) >> 1) : x9));
        sub_192ffe4((x19 + 16), (((((int32_t)x8) & 1) == 0) ? x23 : *(int64_t*)(x20)), v117_1, /* sret_x8= */ &local_98);
        auto v117_3 = (((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20) + ((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18));
        sub_192ffe4((x19 + 16), ((((local_10) & 1) == 0) ? (&local_10 | 1) : local_20), v117_3, /* sret_x8= */ &local_80);
        local_98 = 0;
        local_a8 = 0;
        local_c0 = (int64_t)(local_a8);
        *(__int128*)(&local_b0) = *(__int128*)(x22);
        local_90 = 0;
        local_80 = 0;
        local_d8 = (int64_t)(local_90);
        *(__int128*)((char*)(x22) + 0x30) = *(__int128*)(&local_80);
        x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x60));
        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x19) + 0x68))) {
            *(int64_t*)((char*)(x8) + 0x10) = local_c0;
            *(__int128*)(x8) = *(__int128*)(&local_b0);
            local_b8 = 0;
            local_c0 = 0;
            local_b0 = 0;
            *(int64_t*)((char*)(x8) + 0x28) = *(int64_t*)((char*)(((char*)(&local_b0) + 24)) + 0x10);
            *(__int128*)((char*)(x8) + 0x18) = *(__int128*)(((char*)(&local_b0) + 24));
            *(int64_t*)((char*)(((char*)(&local_b0) + 24)) + 0x8) = 0;
            *(int64_t*)((char*)(((char*)(&local_b0) + 24)) + 0x10) = 0;
            *(int64_t*)(((char*)(&local_b0) + 24)) = 0;
            *(int64_t*)((char*)(x19) + 0x60) = (*(int64_t*)((char*)(x19) + 0x60) + 48);
            if ((0 & 1) == 0) goto loc_192e4d8;
            loc_192e498: // loop header
            operator_delete@plt(local_c0);
            if (((local_80) & 1) == 0) goto loc_192e4e0;
            loc_192e4a8: // loop header
            operator_delete@plt(local_90);
            if (((local_98) & 1) == 0) goto loc_192e51c;
            goto loc_192e4e8;
        }
        sub_86786c((x19 + 88), &local_b0);
        if (((local_c8) & 1) == 0) {
            if (((local_b0) & 1) != 0) goto loc_192e498;
            loc_192e4d8: // loop header
            if (((local_80) & 1) != 0) goto loc_192e4a8;
            loc_192e4e0:
            if (((local_98) & 1) != 0) {
                loc_192e4e8:
                x0 = (int64_t)(local_a8);
                goto loc_192e518;
            }
            goto loc_192e51c;
        }
        operator_delete@plt(local_d8);
        if (((local_b0) & 1) == 0) goto loc_192e4d8;
        goto loc_192e498;
        loc_192e65c:
        x25 = 0x7fffffffffffffff;
        loc_192e660:
        auto call_162_1 = operator_new@plt(x25);
        x0 = (int64_t)(call_162_1);
        goto loc_192e6cc;
        loc_192e66c:
        sub_1930198(x0, &local_b0);
        goto loc_192e608;
        loc_192e678:
        x25 = 0x7fffffffffffffff;
        loc_192e67c:
        auto call_165_1 = operator_new@plt(x25);
        x0 = (int64_t)(call_165_1);
        goto loc_192e6cc;
        loc_192e688:
        int64_t prev_x9_166 = x9;
        x9 = (int64_t)(((x9 - *(int64_t*)(x0)) + 1));
        x22 = (int64_t)(*(int64_t*)(x0));
        x23 = (int64_t)((prev_x9_166 - *(int64_t*)(x0)));
        if (x9 >= 0) {
            x8 = (int64_t)((x8 - x22));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x25 != 0) goto loc_192e6c4;
                loc_192e6b8:
                x24 = 0;
                goto loc_192e6d0;
            }
            x25 = 0x7fffffffffffffff;
            loc_192e6c4:
            auto call_171_1 = operator_new@plt(x25);
            x0 = (int64_t)(call_171_1);
            goto loc_192e6cc;
        }
        throw_length_error_0x5ac8b8();
        loc_192e710:
        throw_length_error_0x5ac8b8();
        loc_192e740:
        throw_length_error_0x5ac8b8();
        loc_192e748:
        throw_length_error_0x5ac8b8();
        loc_192e74c:
        throw_length_error_0x5ac8b8();
        // 0x192db00..0x192e8a0: 872 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 219 basic blocks (8 unwind)
    }

    // helper @ 0x192e8a0 (1564 bytes, 391 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192e8a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_44 = 0, local_c = 0;
        local_c = 23869;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if ((x2 - x1) >= 2) {
            x8 = (int64_t)((x2 - 1));
            if (x8 != x1) {
                x9 = (int64_t)((&local_c | 1));
                x19 = (int64_t)(x1);
                x20 = (int64_t)(x3);
                x21 = (int64_t)(x0);
                loc_192e900: // loop header
                if (((int32_t)(*(uint8_t*)(x19))) != 61) {
                    x10 = (int64_t)((x19 + 2));
                    do {
                        if (x2 == x10) goto loc_192ed98;
                        bool cond_6 = (((int32_t)(*(uint8_t*)((char*)(x10) - 0x1))) != 61);
                        x10 = (int64_t)((x10 + 1));
                    } while (cond_6);
                    x19 = (int64_t)((x10 - 2));
                }
                x10 = 0;
                x11 = (int64_t)((x19 + 1));
                loc_192e934: // loop header
                if (x10 != 1) {
                    bool cond_10 = (((int32_t)(*(uint8_t*)((char*)(x11) + x10))) == ((int32_t)(*(uint8_t*)((char*)(x9) + x10))));
                    x10 = (int64_t)((x10 + 1));
                    if (cond_10) goto loc_192e934;
                    x19 = (int64_t)((x19 + 1));
                    if (x8 != x19) goto loc_192e900;
                    goto loc_192ed98;
                }
                if (x19 != x2) {
                    sub_192f924(x21, x1, x19, 0, /* sret_x8= */ &local_28);
                    x8 = (int64_t)(local_28);
                    x9 = (int64_t)(((((local_28) & 1) == 0) ? ((uint64_t)(local_28) >> 1) : local_30));
                    x22 = (int64_t)(&local_28);
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_30) == 0) goto loc_192edc4;
                    sub_192fc10(x21, (((((int32_t)x8) & 1) == 0) ? (x22 | 1) : local_38), ((((((int32_t)x8) & 1) == 0) ? (x22 | 1) : local_38) + x9), 0, /* sret_x8= */ &local_10);
                    x22 = (int64_t)((x22 | 1));
                    if (((((local_10) & 1) == 0) ? ((uint64_t)(local_10) >> 1) : local_18) != 0) {
                        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x90));
                        if (x21 == *(int64_t*)((char*)(x20) + 0x98)) goto loc_192ea6c;
                        *(int64_t*)((char*)(x21) + 0x8) = 0;
                        *(int64_t*)((char*)(x21) + 0x10) = 0;
                        *(int64_t*)(x21) = 0;
                        if (((local_10) & 1) != 0) goto loc_192ea7c;
                        *(int64_t*)((char*)(x21) + 0x10) = local_20;
                        *(__int128*)(x21) = *(__int128*)(&local_10);
                        goto loc_192eb38;
                    }
                    x8 = (int64_t)(local_28);
                    x9 = (int64_t)(((((local_28) & 1) == 0) ? ((uint64_t)(local_28) >> 1) : local_30));
                    if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_30) != 2) {
                        if (x9 != 1) goto loc_192edf4;
                        x21 = (int64_t)(*(uint8_t*)((((((int32_t)x8) & 1) == 0) ? x22 : local_38)));
                        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa5))) == 0) goto loc_192eb98;
                        auto vcall_22_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x18)))->vfunc_5(((int32_t)x21));
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
                        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
                        x22 = (int64_t)(((int32_t)(vcall_22_1)));
                        if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_192ec10;
                        *(uint8_t*)(x9) = ((int32_t)x22);
                        goto loc_192ecac;
                    }
                    x1 = (int64_t)(*(uint8_t*)((((((int32_t)x8) & 1) == 0) ? x22 : local_38)));
                    x21 = (int64_t)(*(uint8_t*)((char*)((((((int32_t)x8) & 1) == 0) ? x22 : local_38)) + 0x1));
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa5))) != 0) {
                        auto vcall_30_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x18)))->vfunc_5();
                        auto vcall_30_2 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x18)))->vfunc_5(((int32_t)x21));
                        auto v30_3 = (((uint32_t)(((int32_t)(((int32_t)(vcall_30_1))))) & ~0xffffff00ULL) | ((((uint32_t)(((int32_t)(vcall_30_2))) & 0xffffffULL)) << 8));
                        local_44 = (int64_t)(((int32_t)(v30_3)));
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x78));
                        x22 = (int64_t)(v30_3);
                        if ((uint64_t)(x8) >= (uint64_t)(*(int64_t*)((char*)(x20) + 0x80))) goto loc_192ec4c;
                        *(uint16_t*)(x8) = ((int32_t)x22);
                        goto loc_192ecd8;
                    }
                    x0 = (int64_t)((x20 + 112));
                    x1 = (int64_t)((((uint32_t)(((int32_t)x1)) & ~0xff00ULL) | ((((uint32_t)(((int32_t)x21)) & 0xffULL)) << 8)));
                    if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa6))) != 0) {
                        local_44 = (int64_t)(((int32_t)x1));
                        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x78));
                        if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x80))) goto loc_192ecd4;
                        sub_1930198(x0, &local_44);
                        goto loc_192eb44;
                    }
                    local_44 = (int64_t)(((int32_t)x1));
                    x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x78));
                    if ((uint64_t)(x8) < (uint64_t)(*(int64_t*)((char*)(x20) + 0x80))) {
                        loc_192ecd4:
                        *(uint16_t*)(x8) = ((int32_t)x1);
                        loc_192ecd8:
                        *(int64_t*)((char*)(x20) + 0x78) = (*(int64_t*)((char*)(x20) + 0x78) + 2);
                        if (((local_10) & 1) != 0) goto loc_192eb4c;
                        goto loc_192eb54;
                    }
                    sub_1930198(x0, &local_44);
                    goto loc_192eb44;
                }
            }
        }
        loc_192ed98:
        auto call_86_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_86_1, 5);
        __cxa_throw@plt(call_86_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_192ea6c:
        sub_5ac6ac((x20 + 136), &local_10);
        loc_192eb44: // loop header
        if (((local_10) & 1) != 0) {
            loc_192eb4c: // loop header
            operator_delete@plt(local_20);
        }
        loc_192eb54: // loop header
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        return (x19 + 2);
        loc_192ea7c:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                *(uint8_t*)(x21) = ((int32_t)((((int32_t)x22) << 1)));
                x21 = (int64_t)((x21 + 0x1));
                if (x22 != 0) goto loc_192eb24;
                goto loc_192eb34;
            }
            auto call_32_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x21) + 0x8) = x22;
            *(int64_t*)((char*)(x21) + 0x10) = call_32_1;
            *(int64_t*)(x21) = (((x22 + 16) & 0xfffffffffffffff0) | 1);
            x21 = (int64_t)(call_32_1);
            loc_192eb24:
            memcpy@plt(x21, x23, x22);
            loc_192eb34:
            *(uint8_t*)((char*)(x21) + x22) = 0;
            loc_192eb38:
            *(int64_t*)((char*)(x20) + 0x90) = (*(int64_t*)((char*)(x20) + 0x90) + 24);
            goto loc_192eb44;
        }
        throw_length_error_0x5ac64c(x21);
        loc_192eb98:
        x0 = (int64_t)((x20 + 40));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa6))) != 0) {
            if ((nzcv & 2u) == 0u) goto loc_192eca8;
            int64_t prev_x9_44 = x9;
            x9 = (int64_t)(((x9 - *(int64_t*)(x0)) + 1));
            x22 = (int64_t)(*(int64_t*)(x0));
            x23 = (int64_t)((prev_x9_44 - *(int64_t*)(x0)));
            if (x9 < 0) goto loc_192ee2c;
            x8 = (int64_t)((x8 - x22));
            if ((uint64_t)(x8) > (uint64_t)(0x3ffffffffffffffe)) goto loc_192ecfc;
            x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
            if (x25 != 0) goto loc_192ed00;
            goto loc_192ed3c;
        }
        if ((nzcv & 4u) == 0u) {
            loc_192eca8:
            *(uint8_t*)(x9) = ((int32_t)x21);
            loc_192ecac:
            *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
            if (((local_10) & 1) != 0) goto loc_192eb4c;
            goto loc_192eb54;
        }
        int64_t prev_x9_73 = x9;
        x9 = (int64_t)(((x9 - *(int64_t*)(x0)) + 1));
        x22 = (int64_t)(*(int64_t*)(x0));
        x23 = (int64_t)((prev_x9_73 - *(int64_t*)(x0)));
        if (x9 >= 0) {
            x8 = (int64_t)((x8 - x22));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x25 != 0) goto loc_192ed48;
                loc_192ed3c:
                x24 = 0;
                goto loc_192ed54;
            }
            x25 = 0x7fffffffffffffff;
            loc_192ed48:
            auto call_78_1 = operator_new@plt(x25);
            x0 = (int64_t)(call_78_1);
            loc_192ed50:
            x24 = (int64_t)(x0);
            loc_192ed54:
            *(uint8_t*)((x24 + x23)) = ((int32_t)x21);
            x25 = (int64_t)((x24 + x25));
            x27 = (int64_t)(((x24 + x23) + 0x1));
            if (x23 >= 1) {
                memcpy@plt(x24, x22, x23);
            }
            *(int64_t*)((char*)(x20) + 0x28) = x24;
            *(int64_t*)((char*)(x20) + 0x30) = x27;
            *(int64_t*)((char*)(x20) + 0x38) = x25;
            if (x22 == 0) goto loc_192eb44;
            x0 = (int64_t)(x22);
            loc_192ed88:
            operator_delete@plt(x0);
            if (((local_10) & 1) != 0) goto loc_192eb4c;
            goto loc_192eb54;
        }
        throw_length_error_0x5ac8b8();
        loc_192ec10:
        int64_t prev_x9_51 = x9;
        x9 = (int64_t)(((x9 - *(int64_t*)((x20 + 40))) + 1));
        x21 = (int64_t)(*(int64_t*)((x20 + 40)));
        x23 = (int64_t)((prev_x9_51 - *(int64_t*)((x20 + 40))));
        if (x9 >= 0) {
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x25 != 0) goto loc_192ec60;
                x24 = 0;
                goto loc_192ec6c;
            }
            x25 = 0x7fffffffffffffff;
            loc_192ec60:
            auto call_57_1 = operator_new@plt(x25);
            x24 = (int64_t)(call_57_1);
            loc_192ec6c:
            *(uint8_t*)((x24 + x23)) = ((int32_t)x22);
            x25 = (int64_t)((x24 + x25));
            x27 = (int64_t)(((x24 + x23) + 0x1));
            if (x23 >= 1) {
                memcpy@plt(x24, x21, x23);
            }
            *(int64_t*)((char*)(x20) + 0x28) = x24;
            *(int64_t*)((char*)(x20) + 0x30) = x27;
            *(int64_t*)((char*)(x20) + 0x38) = x25;
            if (x21 == 0) goto loc_192eb44;
            x0 = (int64_t)(x21);
            goto loc_192ed88;
        }
        throw_length_error_0x5ac8b8();
        loc_192ec4c:
        sub_1930198((x20 + 112), &local_44);
        goto loc_192eb44;
        loc_192ecfc:
        x25 = 0x7fffffffffffffff;
        loc_192ed00:
        auto call_72_1 = operator_new@plt(x25);
        x0 = (int64_t)(call_72_1);
        goto loc_192ed50;
        loc_192edc4:
        auto call_87_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_87_1, 1);
        __cxa_throw@plt(call_87_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_192edf4:
        auto call_89_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_89_1, 1);
        __cxa_throw@plt(call_89_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_192ee2c:
        throw_length_error_0x5ac8b8();
        // 0x192e8a0..0x192eebc: 391 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 17 stack-frame save/restore/adjust; 104 basic blocks (4 unwind)
    }

    // helper @ 0x192eebc (320 bytes, 80 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192eebc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        int64_t local_c = 0;
        local_c = 23866;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if ((x2 - x1) >= 2) {
            x8 = (int64_t)((x2 - 1));
            if (x8 != x1) {
                x9 = (int64_t)((&local_c | 1));
                x19 = (int64_t)(x3);
                x20 = (int64_t)(x1);
                loc_192eefc: // loop header
                if (((int32_t)(*(uint8_t*)(x20))) != 58) {
                    x10 = (int64_t)((x20 + 2));
                    do {
                        if (x2 == x10) goto loc_192efa0;
                        bool cond_6 = (((int32_t)(*(uint8_t*)((char*)(x10) - 0x1))) != 58);
                        x10 = (int64_t)((x10 + 1));
                    } while (cond_6);
                    x20 = (int64_t)((x10 - 2));
                }
                x10 = 0;
                x11 = (int64_t)((x20 + 1));
                loc_192ef30: // loop header
                if (x10 != 1) {
                    bool cond_10 = (((int32_t)(*(uint8_t*)((char*)(x11) + x10))) == ((int32_t)(*(uint8_t*)((char*)(x9) + x10))));
                    x10 = (int64_t)((x10 + 1));
                    if (cond_10) goto loc_192ef30;
                    x20 = (int64_t)((x20 + 1));
                    if (x8 != x20) goto loc_192eefc;
                    goto loc_192efa0;
                }
                if (x20 != x2) {
                    auto call_14_1 = sub_192fe34(x0, x1, x20, (((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) & 1), 0);
                    x0 = (int64_t)(call_14_1);
                    if ((((int32_t)(x0)) & 0xffff) == 0) goto loc_192efcc;
                    *(uint16_t*)((char*)(x19) + 0xa0) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(x19) + 0xa0))) | ((int32_t)x0))));
                    return (x20 + 2);
                }
            }
        }
        loc_192efa0:
        auto call_16_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_16_1, 5);
        x19 = (int64_t)(call_16_1);
        loc_192efb4: // loop header
        __cxa_throw@plt(x19, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_192efcc:
        auto call_18_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_18_1, 2);
        x19 = (int64_t)(call_18_1);
        goto loc_192efb4;
        // 0x192eebc..0x192effc: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x192effc (432 bytes, 108 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192effc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0;
        int64_t local_10 = 0, local_20 = 0, local_c = 0;
        local_c = 23854;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if ((x2 - x1) >= 2) {
            x8 = (int64_t)((x2 - 1));
            if (x8 != x1) {
                x9 = (int64_t)((&local_c | 1));
                x19 = (int64_t)(x3);
                x20 = (int64_t)(x1);
                loc_192f04c: // loop header
                if (((int32_t)(*(uint8_t*)(x20))) != 46) {
                    x10 = (int64_t)((x20 + 2));
                    do {
                        if (x2 == x10) goto loc_192f14c;
                        bool cond_6 = (((int32_t)(*(uint8_t*)((char*)(x10) - 0x1))) != 46);
                        x10 = (int64_t)((x10 + 1));
                    } while (cond_6);
                    x20 = (int64_t)((x10 - 2));
                }
                x10 = 0;
                x11 = (int64_t)((x20 + 1));
                loc_192f080: // loop header
                if (x10 != 1) {
                    bool cond_10 = (((int32_t)(*(uint8_t*)((char*)(x11) + x10))) == ((int32_t)(*(uint8_t*)((char*)(x9) + x10))));
                    x10 = (int64_t)((x10 + 1));
                    if (cond_10) goto loc_192f080;
                    x20 = (int64_t)((x20 + 1));
                    if (x8 != x20) goto loc_192f04c;
                    goto loc_192f14c;
                }
                if (x20 != x2) {
                    sub_192f924(x0, x1, x20, 0, /* sret_x8= */ &local_10);
                    if ((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) {
                        *(uint16_t*)(x19) = 0;
                    } else {
                        *(uint8_t*)(*(int64_t*)((char*)(x19) + 0x10)) = 0;
                        *(int64_t*)((char*)(x19) + 0x8) = 0;
                        if ((((int32_t)(*(uint8_t*)(x19))) & 1) != 0) {
                            operator_delete@plt(*(int64_t*)((char*)(x19) + 0x10));
                            *(int64_t*)(x19) = 0;
                        }
                    }
                    *(__int128*)(x19) = *(__int128*)(&local_10);
                    *(int64_t*)((char*)(x19) + 0x10) = local_20;
                    auto v18_1 = (((((int32_t)(*(uint8_t*)(x19))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x19)) >> 1) : *(int64_t*)((char*)(x19) + 0x8));
                    if ((uint64_t)((v18_1 - 1)) >= (uint64_t)(2)) goto loc_192f178;
                    return (x20 + 2);
                }
            }
        }
        loc_192f14c:
        auto call_21_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_21_1, 5);
        x19 = (int64_t)(call_21_1);
        loc_192f160: // loop header
        __cxa_throw@plt(x19, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_192f178:
        auto call_23_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_23_1, 1);
        x19 = (int64_t)(call_23_1);
        goto loc_192f160;
        // 0x192effc..0x192f1ac: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 26 basic blocks (1 unwind)
    }

    // helper @ 0x192f1ac (1112 bytes, 278 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192f1ac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x3 = 0, x4 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        if (x1 != arg2) {
            x8 = (int64_t)(*(uint8_t*)(x1));
            x9 = (int64_t)((((int32_t)(*(uint8_t*)(x1))) - 68));
            x19 = (int64_t)(x1);
            if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 68)))) <= (uint64_t)(51)) {
                x8 = (int64_t)((*(int32_t*)((char*)(g_data_0x1c929a0) + (x9 << 2)) + g_data_0x1c929a0));
                x20 = (int64_t)(x4);
                switch (((uint32_t)(((int32_t)(*(int32_t*)((char*)(g_data_0x1c929a0) + (x9 << 2))))))) { // jump table @ 0x1c929a0
                    case 0: goto loc_192f1f8;
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 16: case 17: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 31: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 48: case 49: case 50: goto loc_192f228;
                    case 15: goto loc_192f2dc;
                    case 19: goto loc_192f284;
                    case 30: goto loc_192f2c4;
                    case 32: goto loc_192f2ec;
                    case 47: goto loc_192f2fc;
                    case 51: goto loc_192f244;
                    default: goto loc_192f208;
                }
                loc_192f1f8:
                *(uint16_t*)((char*)(x20) + 0xa2) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(x20) + 0xa2))) | 64)));
                goto loc_192f55c;
            }
            loc_192f208:
            if (((int32_t)x8) == 0) {
                if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192f3c4;
                *(uint8_t*)(x3) = 2;
                *(uint16_t*)((x3 + 0x1)) = 0;
                goto loc_192f55c;
            }
            loc_192f228:
            return sub_192ba48(x0, x19);
        }
        auto call_73_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_73_1, 3);
        __cxa_throw@plt(call_73_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_192f244:
        *(uint16_t*)((char*)(x20) + 0xa0) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(x20) + 0xa0))) | 96)));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa5))) != 0) {
            auto vcall_9_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x18)))->vfunc_5(95);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
            x22 = (int64_t)(((int32_t)(vcall_9_1)));
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_192f3d8;
            *(uint8_t*)(x9) = ((int32_t)x22);
            goto loc_192f4e4;
        }
        x0 = (int64_t)((x20 + 40));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x38));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x30));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa6))) != 0) {
            if ((nzcv & 2u) == 0u) goto loc_192f4dc;
            loc_192f33c: // loop header
            int64_t prev_x9_23 = x9;
            x9 = (int64_t)(((x9 - *(int64_t*)(x0)) + 1));
            x21 = (int64_t)(*(int64_t*)(x0));
            x22 = (int64_t)((prev_x9_23 - *(int64_t*)(x0)));
            if (x9 < 0) goto loc_192f5ec;
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) > (uint64_t)(0x3ffffffffffffffe)) goto loc_192f510;
            x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
            if (x24 != 0) goto loc_192f514;
            x23 = 0;
            goto loc_192f520;
        }
        if ((nzcv & 4u) != 0u) goto loc_192f33c;
        loc_192f4dc:
        *(uint8_t*)(x9) = 95;
        loc_192f4e4:
        *(int64_t*)((char*)(x20) + 0x30) = (*(int64_t*)((char*)(x20) + 0x30) + 1);
        loc_192f55c: // loop header
        return (x19 + 1);
        loc_192f284:
        *(uint16_t*)((char*)(x20) + 0xa2) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(x20) + 0xa2))) | 96)));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa5))) != 0) {
            auto vcall_12_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x18)))->vfunc_5(95);
            x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
            x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
            x22 = (int64_t)(((int32_t)(vcall_12_1)));
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_192f414;
            *(uint8_t*)(x9) = ((int32_t)x22);
            goto loc_192f500;
        }
        x0 = (int64_t)((x20 + 64));
        x8 = (int64_t)(*(int64_t*)((char*)(x20) + 0x50));
        x9 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
        if (((int32_t)(*(uint8_t*)((char*)(x20) + 0xa6))) != 0) {
            if ((nzcv & 2u) == 0u) goto loc_192f4f8;
            loc_192f38c: // loop header
            int64_t prev_x9_29 = x9;
            x9 = (int64_t)(((x9 - *(int64_t*)(x0)) + 1));
            x21 = (int64_t)(*(int64_t*)(x0));
            x22 = (int64_t)((prev_x9_29 - *(int64_t*)(x0)));
            if (x9 < 0) goto loc_192f5ec;
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) > (uint64_t)(0x3ffffffffffffffe)) goto loc_192f578;
            x24 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
            if (x24 != 0) goto loc_192f57c;
            x23 = 0;
            goto loc_192f588;
        }
        if ((nzcv & 4u) != 0u) goto loc_192f38c;
        loc_192f4f8:
        *(uint8_t*)(x9) = 95;
        loc_192f500:
        *(int64_t*)((char*)(x20) + 0x48) = (*(int64_t*)((char*)(x20) + 0x48) + 1);
        goto loc_192f55c;
        loc_192f2c4:
        if ((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) {
            *(uint8_t*)(x3) = 2;
            x8 = (int64_t)((x3 + 0x1));
        } else {
            *(int64_t*)((char*)(x3) + 0x8) = 1;
            x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        }
        *(uint16_t*)(x8) = 8;
        goto loc_192f55c;
        loc_192f2dc:
        *(uint16_t*)((char*)(x20) + 0xa2) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(x20) + 0xa2))) | 1)));
        goto loc_192f55c;
        loc_192f2ec:
        *(uint16_t*)((char*)(x20) + 0xa0) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(x20) + 0xa0))) | 64)));
        goto loc_192f55c;
        loc_192f2fc:
        *(uint16_t*)((char*)(x20) + 0xa0) = ((int32_t)((((int32_t)(*(uint16_t*)((char*)(x20) + 0xa0))) | 1)));
        goto loc_192f55c;
        loc_192f3c4:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        *(uint16_t*)(*(int64_t*)((char*)(x3) + 0x10)) = 0;
        goto loc_192f55c;
        loc_192f3d8:
        int64_t prev_x9_34 = x9;
        x9 = (int64_t)(((x9 - *(int64_t*)((x20 + 40))) + 1));
        x21 = (int64_t)(*(int64_t*)((x20 + 40)));
        x23 = (int64_t)((prev_x9_34 - *(int64_t*)((x20 + 40))));
        if (x9 >= 0) {
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x25 != 0) goto loc_192f454;
                x24 = 0;
                goto loc_192f460;
            }
            x25 = 0x7fffffffffffffff;
            loc_192f454:
            auto call_43_1 = operator_new@plt(x25);
            x24 = (int64_t)(call_43_1);
            loc_192f460:
            *(uint8_t*)((x24 + x23)) = ((int32_t)x22);
            x25 = (int64_t)((x24 + x25));
            x26 = (int64_t)(((x24 + x23) + 0x1));
            if (x23 >= 1) {
                memcpy@plt(x24, x21, x23);
            }
            *(int64_t*)((char*)(x20) + 0x28) = x24;
            *(int64_t*)((char*)(x20) + 0x30) = x26;
            *(int64_t*)((char*)(x20) + 0x38) = x25;
            if (x21 == 0) {
            } else {
                loc_192f554: // loop header
                operator_delete@plt(x21);
            }
            goto loc_192f55c;
        }
        loc_192f5ec:
        throw_length_error_0x5ac8b8();
        loc_192f414:
        int64_t prev_x9_38 = x9;
        x9 = (int64_t)(((x9 - *(int64_t*)((x20 + 64))) + 1));
        x21 = (int64_t)(*(int64_t*)((x20 + 64)));
        x23 = (int64_t)((prev_x9_38 - *(int64_t*)((x20 + 64))));
        if (x9 >= 0) {
            x8 = (int64_t)((x8 - x21));
            if ((uint64_t)(x8) <= (uint64_t)(0x3ffffffffffffffe)) {
                x25 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x9)) ? x9 : (x8 << 1)));
                if (x25 != 0) goto loc_192f498;
                x24 = 0;
                goto loc_192f4a4;
            }
            x25 = 0x7fffffffffffffff;
            loc_192f498:
            auto call_49_1 = operator_new@plt(x25);
            x24 = (int64_t)(call_49_1);
            loc_192f4a4:
            *(uint8_t*)((x24 + x23)) = ((int32_t)x22);
            x25 = (int64_t)((x24 + x25));
            x26 = (int64_t)(((x24 + x23) + 0x1));
            if (x23 >= 1) {
                memcpy@plt(x24, x21, x23);
            }
            *(int64_t*)((char*)(x20) + 0x40) = x24;
            *(int64_t*)((char*)(x20) + 0x48) = x26;
            *(int64_t*)((char*)(x20) + 0x50) = x25;
            if (x21 == 0) {
                goto loc_192f55c;
            }
            goto loc_192f554;
        }
        goto loc_192f5ec;
        loc_192f510:
        x24 = 0x7fffffffffffffff;
        loc_192f514:
        auto call_61_1 = operator_new@plt(x24);
        x23 = (int64_t)(call_61_1);
        loc_192f520:
        *(uint8_t*)((x23 + x22)) = 95;
        x24 = (int64_t)((x23 + x24));
        x25 = (int64_t)(((x23 + x22) + 0x1));
        if (x22 >= 1) {
            memcpy@plt(x23, x21, x22);
        }
        *(int64_t*)((char*)(x20) + 0x28) = x23;
        *(int64_t*)((char*)(x20) + 0x30) = x25;
        *(int64_t*)((char*)(x20) + 0x38) = x24;
        if (x21 == 0) goto loc_192f55c;
        goto loc_192f554;
        loc_192f578:
        x24 = 0x7fffffffffffffff;
        loc_192f57c:
        auto call_68_1 = operator_new@plt(x24);
        x23 = (int64_t)(call_68_1);
        loc_192f588:
        *(uint8_t*)((x23 + x22)) = 95;
        x24 = (int64_t)((x23 + x24));
        x25 = (int64_t)(((x23 + x22) + 0x1));
        if (x22 >= 1) {
            memcpy@plt(x23, x21, x22);
        }
        *(int64_t*)((char*)(x20) + 0x40) = x23;
        *(int64_t*)((char*)(x20) + 0x48) = x25;
        *(int64_t*)((char*)(x20) + 0x50) = x24;
        if (x21 != 0) goto loc_192f554;
        goto loc_192f55c;
        // 0x192f1ac..0x192f604: 278 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 75 basic blocks (0 unwind)
    }

    // helper @ 0x192f604 (800 bytes, 200 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192f604(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x1 != x2) {
            int64_t prev_x1_1 = x1;
            x1 = (int64_t)(*(uint8_t*)(x1));
            x8 = (int64_t)((((int32_t)(*(uint8_t*)(prev_x1_1))) - 34));
            x19 = (int64_t)(prev_x1_1);
            if ((uint64_t)(((int32_t)((((int32_t)(x19)) - 34)))) <= (uint64_t)(84)) {
                switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c92a70) + (x8 << 2)) + g_data_0x1c92a70)))))) { // jump table @ 0x1c92a70
                    case 0: case 13: case 58: goto loc_192f640;
                    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 59: case 60: case 61: case 62: case 65: case 66: case 67: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 77: case 78: case 79: case 81: case 83: goto loc_192f6cc;
                    case 63: goto loc_192f694;
                    case 64: goto loc_192f6b0;
                    case 68: goto loc_192f768;
                    case 76: goto loc_192f65c;
                    case 80: goto loc_192f678;
                    case 82: goto loc_192f74c;
                    case 84: goto loc_192f730;
                    default: goto loc_192f6cc;
                }
                loc_192f640:
                if (x3 == 0) goto loc_192f7f4;
                if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192f784;
                *(uint8_t*)(x3) = 2;
                x8 = (int64_t)((x3 + 0x1));
                goto loc_192f790;
            }
            loc_192f6cc:
            if (((int32_t)((((int32_t)x1) & 248))) != 48) goto loc_192f8f4;
            x1 = (int64_t)((((int32_t)x1) - 48));
            x20 = (int64_t)((x19 + 1));
            if (x20 != x2) {
                x8 = (int64_t)(*(uint8_t*)(x20));
                if (((int32_t)((((int32_t)(x8)) & 248))) != 48) goto loc_192f7c4;
                x1 = (int64_t)((((int32_t)((((int32_t)x8) + (((int32_t)x1) << 3)))) - 48));
                x20 = (int64_t)((x19 + 2));
                if (x20 == x2) goto loc_192f8b8;
                x8 = (int64_t)(*(uint8_t*)(x20));
                if (((int32_t)((((int32_t)(x8)) & 248))) != 48) goto loc_192f7c4;
                x1 = (int64_t)((((int32_t)((((int32_t)x8) + (((int32_t)x1) << 3)))) - 48));
                x20 = (int64_t)((x19 + 3));
                if (x3 != 0) goto loc_192f7c8;
                goto loc_192f8c0;
            }
            x20 = (int64_t)(x2);
            loc_192f7c4:
            if (x3 != 0) {
                loc_192f7c8: // loop header
                if ((((int32_t)(*(uint8_t*)(x3))) & 1) == 0) {
                    *(uint8_t*)(x3) = 2;
                    x8 = (int64_t)((x3 + 0x1));
                } else {
                    *(int64_t*)((char*)(x3) + 0x8) = 1;
                    x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
                }
                *(uint8_t*)(x8) = ((int32_t)x1);
                *(uint8_t*)((char*)(x8) + 0x1) = 0;
                loc_192f8a8: // loop header
                return x20;
            }
            loc_192f8c0:
            sub_192bf90();
            goto loc_192f8a8;
        }
        auto call_68_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_68_1, 3);
        x19 = (int64_t)(call_68_1);
        loc_192f8dc: // loop header
        __cxa_throw@plt(x19, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_192f65c:
        if (x3 != 0) {
            if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192f800;
            *(uint8_t*)(x3) = 2;
            x8 = (int64_t)((x3 + 0x1));
            goto loc_192f80c;
        }
        loc_192f7f4:
        sub_192bf90();
        x20 = (int64_t)((x19 + 1));
        goto loc_192f8a8;
        loc_192f678:
        if (x3 != 0) {
            if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192f814;
            *(uint8_t*)(x3) = 2;
            x8 = (int64_t)((x3 + 0x1));
            goto loc_192f820;
        }
        goto loc_192f7f4;
        loc_192f694:
        if (x3 != 0) {
            if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192f828;
            *(uint8_t*)(x3) = 2;
            x8 = (int64_t)((x3 + 0x1));
            goto loc_192f834;
        }
        goto loc_192f7f4;
        loc_192f6b0:
        if (x3 != 0) {
            if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192f83c;
            *(uint8_t*)(x3) = 2;
            x8 = (int64_t)((x3 + 0x1));
            goto loc_192f848;
        }
        goto loc_192f7f4;
        loc_192f730:
        if (x3 != 0) {
            if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192f868;
            *(uint8_t*)(x3) = 2;
            x8 = (int64_t)((x3 + 0x1));
            goto loc_192f874;
        }
        goto loc_192f7f4;
        loc_192f74c:
        if (x3 != 0) {
            if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192f87c;
            *(uint8_t*)(x3) = 2;
            x8 = (int64_t)((x3 + 0x1));
            goto loc_192f888;
        }
        goto loc_192f7f4;
        loc_192f768:
        if (x3 != 0) {
            if ((((int32_t)(*(uint8_t*)(x3))) & 1) != 0) goto loc_192f890;
            *(uint8_t*)(x3) = 2;
            x8 = (int64_t)((x3 + 0x1));
            goto loc_192f89c;
        }
        goto loc_192f7f4;
        loc_192f784:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192f790:
        *(uint8_t*)(x8) = ((int32_t)x1);
        *(uint8_t*)((char*)(x8) + 0x1) = 0;
        x20 = (int64_t)((x19 + 1));
        goto loc_192f8a8;
        loc_192f800:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192f80c:
        x9 = 10;
        loc_192f8a0:
        *(uint16_t*)(x8) = ((int32_t)x9);
        x20 = (int64_t)((x19 + 1));
        goto loc_192f8a8;
        loc_192f814:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192f820:
        x9 = 13;
        goto loc_192f8a0;
        loc_192f828:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192f834:
        x9 = 7;
        goto loc_192f8a0;
        loc_192f83c:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192f848:
        x9 = 8;
        goto loc_192f8a0;
        loc_192f868:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192f874:
        x9 = 11;
        goto loc_192f8a0;
        loc_192f87c:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192f888:
        x9 = 9;
        goto loc_192f8a0;
        loc_192f890:
        *(int64_t*)((char*)(x3) + 0x8) = 1;
        x8 = (int64_t)(*(int64_t*)((char*)(x3) + 0x10));
        loc_192f89c:
        x9 = 12;
        goto loc_192f8a0;
        loc_192f8b8:
        x20 = (int64_t)(x2);
        if (x3 != 0) goto loc_192f7c8;
        goto loc_192f8c0;
        loc_192f8f4:
        auto call_70_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_70_1, 3);
        x19 = (int64_t)(call_70_1);
        goto loc_192f8dc;
        // 0x192f604..0x192f924: 200 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 73 basic blocks (1 unwind)
    }

    // helper @ 0x192f924 (748 bytes, 187 instructions, role=helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192f924(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x25 = (int64_t)((arg2 - arg1));
        if ((uint64_t)((x2 - x1)) < (uint64_t)(-16)) {
            x20 = (int64_t)(x0);
            x21 = (int64_t)(x2);
            x22 = (int64_t)(x1);
            if ((uint64_t)(x215) <= (uint64_t)(22)) {
                local_20 = (int64_t)(((int32_t)((((int32_t)x25) << 1))));
                x0 = (int64_t)((&local_20 | 1));
                if (x22 == x21) goto loc_192fa18;
                loc_192f990: // loop header
                if ((uint64_t)(x25) >= (uint64_t)(32)) goto loc_192f9cc;
                x8 = (int64_t)(x22);
                x9 = (int64_t)(x0);
                goto loc_192fa04;
            }
            auto call_5_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x0 = (int64_t)(call_5_1);
            if (x22 != x21) goto loc_192f990;
            loc_192fa18:
            *(uint8_t*)(x0) = 0;
            *(int64_t*)(sret_x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
            *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
            x8 = (int64_t)(local_20);
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) != 0) {
                auto call_13_1 = std_get_collation_name@plt((((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30), /* sret_x8= */ &local_8);
                *(__int128*)(sret_x8) = *(__int128*)(&local_8);
                *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
                auto v13_2 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
                x0 = (int64_t)(call_13_1);
                x21 = (int64_t)((&local_20 | 1));
                x22 = (int64_t)(*(uint8_t*)(sret_x8));
                if (v13_2 == 0) {
                    x8 = (int64_t)(local_20);
                    x9 = (int64_t)(((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                    if ((uint64_t)(((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28)) <= (uint64_t)(2)) {
                        auto vcall_15_1 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x10)))->vfunc_4((((((int32_t)x8) & 1) == 0) ? x21 : local_30), ((((((int32_t)x8) & 1) == 0) ? x21 : local_30) + x9), /* sret_x8= */ &local_8);
                        x0 = (int64_t)(vcall_15_1);
                        if ((((int32_t)x22) & 1) == 0) {
                            *(uint16_t*)(sret_x8) = 0;
                        } else {
                            *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
                            *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
                            if ((((int32_t)(*(uint8_t*)(sret_x8))) & 1) != 0) {
                                auto call_18_1 = operator_delete@plt(*(int64_t*)((char*)(sret_x8) + 0x10));
                                *(int64_t*)(sret_x8) = 0;
                                x0 = (int64_t)(call_18_1);
                            }
                        }
                        *(__int128*)(sret_x8) = *(__int128*)(&local_8);
                        *(int64_t*)((char*)(sret_x8) + 0x10) = local_18;
                        auto v19_1 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
                        x8 = (int64_t)(*(uint8_t*)(sret_x8));
                        x9 = (int64_t)(v19_1);
                        if (x9 != 12) {
                            if (x9 != 1) goto loc_192fb88;
                        }
                        if (&local_20 != sret_x8) {
                            auto call_22_1 = sub_5afa28(sret_x8, ((((local_20) & 1) == 0) ? x21 : local_30), ((((local_20) & 1) == 0) ? ((uint64_t)(local_20) >> 1) : local_28));
                            x0 = (int64_t)(call_22_1);
                        }
                    }
                }
            }
            if (((local_20) & 1) != 0) {
                loc_192fb54: // loop header
                auto call_24_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_24_1);
            }
            loc_192fb5c: // loop header
            return x0;
        }
        throw_length_error_0x5ac64c(&local_20);
        loc_192f9cc:
        x8 = (int64_t)((x22 + (x25 & 0xffffffffffffffe0)));
        x9 = (int64_t)((x0 + (x25 & 0xffffffffffffffe0)));
        x10 = (int64_t)((x25 & 0xffffffffffffffe0));
        x11 = (int64_t)((x0 + 16));
        x12 = (int64_t)((x22 + 16));
        x13 = (int64_t)((x25 & 0xffffffffffffffe0));
        do {
            *(__int128*)((char*)(x11) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
            *(__int128*)(x11) = *(__int128*)(x12);
            x11 = (int64_t)((x11 + 32));
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 32));
        } while (x13 != 0);
        if (x25 != x10) {
            loc_192fa04: // loop header
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x8)));
            x8 = (int64_t)((x8 + 0x1));
            x9 = (int64_t)((x9 + 0x1));
            if (x21 != x8) goto loc_192fa04;
        }
        x0 = (int64_t)((x0 + x25));
        goto loc_192fa18;
        loc_192fb88:
        if ((((int32_t)x8) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
            if (((local_20) & 1) != 0) goto loc_192fb54;
            goto loc_192fb5c;
        }
        *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        if (((local_20) & 1) != 0) goto loc_192fb54;
        goto loc_192fb5c;
        // 0x192f924..0x192fc10: 187 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 42 basic blocks (3 unwind)
    }

    // helper @ 0x192fc10 (548 bytes, 137 instructions, role=helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192fc10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x25 = (int64_t)((arg2 - arg1));
        if ((uint64_t)((x2 - x1)) < (uint64_t)(-16)) {
            x20 = (int64_t)(x0);
            x21 = (int64_t)(x2);
            x22 = (int64_t)(x1);
            if ((uint64_t)(x215) <= (uint64_t)(22)) {
                local_0 = (int64_t)(((int32_t)((((int32_t)x25) << 1))));
                x0 = (int64_t)((sp | 1));
                if (x22 != x21) goto loc_192fca4;
                goto loc_192fd24;
            }
            auto call_4_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x0 = (int64_t)(call_4_1);
            if (x22 != x21) {
                loc_192fca4:
                x8 = (int64_t)((-x22));
                x9 = (int64_t)(x0);
                x10 = (int64_t)(x22);
                if ((uint64_t)(x25) >= (uint64_t)(32)) {
                    if ((uint64_t)(x0) < (uint64_t)(x21)) {
                        x9 = (int64_t)(x0);
                        x10 = (int64_t)(x22);
                        if ((uint64_t)((x9 + x25)) > (uint64_t)(x10)) goto loc_192fd0c;
                    }
                    x9 = (int64_t)((x0 + (x25 & 0xffffffffffffffe0)));
                    x10 = (int64_t)((x22 + (x25 & 0xffffffffffffffe0)));
                    x11 = (int64_t)((x25 & 0xffffffffffffffe0));
                    x12 = (int64_t)((x22 + 16));
                    x13 = (int64_t)((x0 + 16));
                    x14 = (int64_t)((x25 & 0xffffffffffffffe0));
                    do {
                        *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                        *(__int128*)(x13) = *(__int128*)(x12);
                        x12 = (int64_t)((x12 + 32));
                        x13 = (int64_t)((x13 + 32));
                        x14 = (int64_t)((x14 - 32));
                    } while (x14 != 0);
                    if (x11 == x25) goto loc_192fd1c;
                }
                loc_192fd0c: // loop header
                *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x10)));
                x9 = (int64_t)((x9 + 0x1));
                x10 = (int64_t)((x10 + 0x1));
                if (x21 != x10) goto loc_192fd0c;
                loc_192fd1c:
                x0 = (int64_t)((x0 + (x21 + x8)));
            }
            loc_192fd24:
            *(uint8_t*)(x0) = 0;
            auto v13_1 = (((((local_0) & 1) == 0) ? (sp | 1) : local_10) + ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            auto vcall_13_2 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x10)))->vfunc_4(((((local_0) & 1) == 0) ? (sp | 1) : local_10), v13_1, /* sret_x8= */ sret_x8);
            auto v13_3 = (((((int32_t)(*(uint8_t*)(sret_x8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(sret_x8)) >> 1) : *(int64_t*)((char*)(sret_x8) + 0x8));
            x0 = (int64_t)(vcall_13_2);
            x8 = (int64_t)(*(uint8_t*)(sret_x8));
            x9 = (int64_t)(v13_3);
            if (x9 != 1) {
                if (x9 != 12) goto loc_192fde0;
                *(uint8_t*)((char*)((((((int32_t)x8) & 1) != 0) ? *(int64_t*)((char*)(sret_x8) + 0x10) : (sret_x8 + 1))) + 0xb) = ((int32_t)(*(uint8_t*)((((((int32_t)x8) & 1) == 0) ? (sret_x8 + 4) : (*(int64_t*)((char*)(sret_x8) + 0x10) + 3)))));
            }
            if (((local_0) & 1) != 0) {
                loc_192fdac: // loop header
                auto call_17_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_17_1);
            }
            loc_192fdb4: // loop header
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        loc_192fde0:
        if ((((int32_t)x8) & 1) == 0) {
            *(uint16_t*)(sret_x8) = 0;
            if (((local_0) & 1) != 0) goto loc_192fdac;
            goto loc_192fdb4;
        }
        *(uint8_t*)(*(int64_t*)((char*)(sret_x8) + 0x10)) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        if (((local_0) & 1) != 0) goto loc_192fdac;
        goto loc_192fdb4;
        // 0x192fc10..0x192fe34: 137 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 29 basic blocks (1 unwind)
    }

    // helper @ 0x192fe34 (432 bytes, 108 instructions, role=helper_d8, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192fe34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x25 = (int64_t)((arg2 - arg1));
        if ((uint64_t)((x2 - x1)) < (uint64_t)(-16)) {
            x19 = (int64_t)(((int32_t)x3));
            x20 = (int64_t)(x0);
            x21 = (int64_t)(x2);
            x22 = (int64_t)(x1);
            if ((uint64_t)(x215) <= (uint64_t)(22)) {
                local_0 = (int64_t)(((int32_t)((((int32_t)x25) << 1))));
                x0 = (int64_t)((sp | 1));
                if (x22 == x21) goto loc_192ff28;
                loc_192fea0: // loop header
                if ((uint64_t)(x25) >= (uint64_t)(32)) goto loc_192fedc;
                x8 = (int64_t)(x22);
                x9 = (int64_t)(x0);
                goto loc_192ff14;
            }
            auto call_5_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x0 = (int64_t)(call_5_1);
            if (x22 != x21) goto loc_192fea0;
            loc_192ff28:
            *(uint8_t*)(x0) = 0;
            auto v12_1 = (((((local_0) & 1) == 0) ? (sp | 1) : local_10) + ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            ((RtObject*)(*(int64_t*)((char*)(x20) + 0x8)))->vfunc_6(((((local_0) & 1) == 0) ? (sp | 1) : local_10), v12_1);
            auto call_12_3 = std_get_classname@plt(((((local_0) & 1) == 0) ? (sp | 1) : local_10), (((int32_t)x19) & 1));
            x19 = (int64_t)(((int32_t)(call_12_3)));
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            return ((int32_t)x19);
        }
        throw_length_error_0x5ac64c(sp);
        loc_192fedc:
        x8 = (int64_t)((x22 + (x25 & 0xffffffffffffffe0)));
        x9 = (int64_t)((x0 + (x25 & 0xffffffffffffffe0)));
        x10 = (int64_t)((x25 & 0xffffffffffffffe0));
        x11 = (int64_t)((x0 + 16));
        x12 = (int64_t)((x22 + 16));
        x13 = (int64_t)((x25 & 0xffffffffffffffe0));
        do {
            *(__int128*)((char*)(x11) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
            *(__int128*)(x11) = *(__int128*)(x12);
            x11 = (int64_t)((x11 + 32));
            x12 = (int64_t)((x12 + 32));
            x13 = (int64_t)((x13 - 32));
        } while (x13 != 0);
        if (x25 != x10) {
            loc_192ff14: // loop header
            *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x8)));
            x8 = (int64_t)((x8 + 0x1));
            x9 = (int64_t)((x9 + 0x1));
            if (x21 != x8) goto loc_192ff14;
        }
        x0 = (int64_t)((x0 + x25));
        goto loc_192ff28;
        // 0x192fe34..0x192ffe4: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 20 basic blocks (1 unwind)
    }

    // helper @ 0x192ffe4 (436 bytes, 109 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_192ffe4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x20 = 0, x21 = 0, x22 = 0, x25 = 0;
        int64_t local_0 = 0, local_10 = 0, local_8 = 0;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x25 = (int64_t)((arg2 - arg1));
        if ((uint64_t)((x2 - x1)) < (uint64_t)(-16)) {
            x20 = (int64_t)(x0);
            x21 = (int64_t)(x2);
            x22 = (int64_t)(x1);
            if ((uint64_t)(x215) <= (uint64_t)(22)) {
                local_0 = (int64_t)(((int32_t)((((int32_t)x25) << 1))));
                x0 = (int64_t)((sp | 1));
                if (x22 != x21) goto loc_1930078;
                goto loc_19300f8;
            }
            auto call_4_1 = operator_new@plt(((x25 + 16) & 0xfffffffffffffff0));
            local_0 = (int64_t)((((x25 + 16) & 0xfffffffffffffff0) | 1));
            x0 = (int64_t)(call_4_1);
            if (x22 != x21) {
                loc_1930078:
                x8 = (int64_t)((-x22));
                x9 = (int64_t)(x0);
                x10 = (int64_t)(x22);
                if ((uint64_t)(x25) >= (uint64_t)(32)) {
                    if ((uint64_t)(x0) < (uint64_t)(x21)) {
                        x9 = (int64_t)(x0);
                        x10 = (int64_t)(x22);
                        if ((uint64_t)((x9 + x25)) > (uint64_t)(x10)) goto loc_19300e0;
                    }
                    x9 = (int64_t)((x0 + (x25 & 0xffffffffffffffe0)));
                    x10 = (int64_t)((x22 + (x25 & 0xffffffffffffffe0)));
                    x11 = (int64_t)((x25 & 0xffffffffffffffe0));
                    x12 = (int64_t)((x22 + 16));
                    x13 = (int64_t)((x0 + 16));
                    x14 = (int64_t)((x25 & 0xffffffffffffffe0));
                    do {
                        *(__int128*)((char*)(x13) - 0x10) = *(__int128*)((char*)(x12) - 0x10);
                        *(__int128*)(x13) = *(__int128*)(x12);
                        x12 = (int64_t)((x12 + 32));
                        x13 = (int64_t)((x13 + 32));
                        x14 = (int64_t)((x14 - 32));
                    } while (x14 != 0);
                    if (x11 == x25) goto loc_19300f0;
                }
                loc_19300e0: // loop header
                *(uint8_t*)(x9) = ((int32_t)(*(uint8_t*)(x10)));
                x9 = (int64_t)((x9 + 0x1));
                x10 = (int64_t)((x10 + 0x1));
                if (x21 != x10) goto loc_19300e0;
                loc_19300f0:
                x0 = (int64_t)((x0 + (x21 + x8)));
            }
            loc_19300f8:
            *(uint8_t*)(x0) = 0;
            auto v13_1 = (((((local_0) & 1) == 0) ? (sp | 1) : local_10) + ((((local_0) & 1) == 0) ? ((uint64_t)(local_0) >> 1) : local_8));
            auto vcall_13_2 = ((RtObject*)(*(int64_t*)((char*)(x20) + 0x10)))->vfunc_4(((((local_0) & 1) == 0) ? (sp | 1) : local_10), v13_1, /* sret_x8= */ sret_x8);
            x0 = (int64_t)(vcall_13_2);
            if (((local_0) & 1) != 0) {
                auto call_14_1 = operator_delete@plt(local_10);
                x0 = (int64_t)(call_14_1);
            }
            return x0;
        }
        throw_length_error_0x5ac64c(sp);
        // 0x192ffe4..0x1930198: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 21 basic blocks (1 unwind)
    }

    // helper @ 0x1930198 (316 bytes, 79 instructions, role=helper_d7, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1930198(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x19 = (int64_t)(arg0);
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - *(int64_t*)(arg0)));
        if ((*(int64_t*)((char*)(x0) + 0x8) - *(int64_t*)(x0)) > -3) {
            auto v1_1 = (((uint64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) < (uint64_t)((((int64_t)(x21) >> 1) + 1))) ? (((int64_t)(x21) >> 1) + 1) : (*(int64_t*)((char*)(arg0) + 0x10) - x20));
            auto v1_2 = (((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x20)) >> 1)) < (uint64_t)(0x3fffffffffffffff)) ? v1_1 : 0x7fffffffffffffff);
            x22 = (int64_t)(x1);
            x24 = (int64_t)(((int64_t)(x21) >> 1));
            x25 = (int64_t)(v1_2);
            if (x25 != 0) {
                if ((x25 & (1ULL << 63)) != 0) goto loc_1930280;
                auto call_3_1 = operator_new@plt((x25 << 1));
                x0 = (int64_t)(call_3_1);
                x23 = (int64_t)(call_3_1);
                goto loc_1930210;
            }
            x23 = 0;
            loc_1930210:
            *(uint16_t*)((x23 + (x24 << 1))) = ((int32_t)(*(uint16_t*)(x22)));
            x22 = (int64_t)((x23 + (x25 << 1)));
            x24 = (int64_t)(((x23 + (x24 << 1)) + 0x2));
            if (x21 >= 1) {
                auto call_6_1 = memcpy@plt(x23, x20, x21);
                x0 = (int64_t)(call_6_1);
            }
            *(int64_t*)(arg0) = x23;
            *(int64_t*)((char*)(arg0) + 0x8) = x24;
            *(int64_t*)((char*)(arg0) + 0x10) = x22;
            if (x20 != 0) {
                return operator_delete@plt(x20);
            }
            return x0;
        }
        throw_length_error_0x5ac8b8(arg0);
        loc_1930280:
        auto call_11_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_11_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_11_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_11_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1930198..0x19302d4: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x19303bc (368 bytes, 92 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19303bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(16);
        *(int64_t*)(call_0_1) = &vtable_std_empty_state_char;
        *(int64_t*)((char*)(call_0_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = 0;
        auto call_0_2 = operator_new@plt(56);
        *(int64_t*)((char*)(call_0_2) + 0x10) = call_0_1;
        *(int64_t*)((char*)(call_0_2) + 0x18) = arg1;
        *(int64_t*)((char*)(call_0_2) + 0x20) = arg2;
        *(int32_t*)((char*)(call_0_2) + 0x2c) = ((int32_t)(arg4));
        *(int32_t*)((char*)(call_0_2) + 0x30) = ((int32_t)(arg5));
        *(uint8_t*)((char*)(call_0_2) + 0x34) = ((int32_t)((((int32_t)(((int32_t)(arg6)))) & 1)));
        *(int64_t*)(call_0_2) = &vtable_std_loop_char;
        *(int64_t*)((char*)(call_0_2) + 0x8) = *(int64_t*)((char*)(arg3) + 0x8);
        *(int32_t*)((char*)(call_0_2) + 0x28) = ((int32_t)(*(int32_t*)((char*)(arg0) + 0x20)));
        *(int64_t*)((char*)(arg3) + 0x8) = 0;
        auto call_0_3 = operator_new@plt(16);
        *(int64_t*)(call_0_3) = &vtable_std_repeat_one_loop_char;
        *(int64_t*)((char*)(call_0_3) + 0x8) = call_0_2;
        *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = call_0_3;
        *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(call_0_2) + 0x10);
        *(int64_t*)((char*)(arg3) + 0x8) = call_0_2;
        *(int32_t*)((char*)(arg0) + 0x20) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) + 1)));
        return call_0_3;
        // 0x19303bc..0x193052c: 92 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 10 basic blocks (2 unwind)
    }

    // helper @ 0x193052c (240 bytes, 60 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_193052c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0;
        x0 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        if (x0 != x2) {
            x8 = (int64_t)(*(uint8_t*)(x0));
            if (((int32_t)((((int32_t)(x8)) & 248))) != 48) {
                if (((int32_t)((((int32_t)x8) & 254))) != 56) {
                    loc_19305d0:
                    return x0;
                }
            }
            x8 = (int64_t)((((int32_t)x8) - 48));
            if (((int32_t)(x8)) != -1) {
                *(int32_t*)(x3) = ((int32_t)x8);
                x0 = (int64_t)((x0 + 1));
                if (x0 != x2) {
                    x9 = 0xccccccc;
                    x10 = 10;
                    do {
                        x11 = (int64_t)(*(uint8_t*)(x0));
                        if (((int32_t)((((int32_t)(x11)) & 248))) != 48) {
                            if (((int32_t)((((int32_t)x11) & 254))) != 56) goto loc_19305d0;
                        }
                        x11 = (int64_t)((((int32_t)x11) - 48));
                        if (((int32_t)(x11)) == -1) goto loc_19305d0;
                        if (((int32_t)x8) >= ((int32_t)x9)) goto loc_19305dc;
                        *(int32_t*)(x3) = ((int32_t)((((int32_t)x11) + (((int32_t)x8) * ((int32_t)x10)))));
                        x0 = (int64_t)((x0 + 1));
                        x8 = (int64_t)((((int32_t)x11) + (((int32_t)x8) * ((int32_t)x10))));
                    } while (x2 != x0);
                }
                x0 = (int64_t)(x2);
            }
        }
        goto loc_19305d0;
        loc_19305dc:
        auto call_13_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_13_1, 8);
        __cxa_throw@plt(call_13_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x193052c..0x193061c: 60 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x1930ac0 (588 bytes, 147 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1930ac0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_1930fa0(arg0);
        x19 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        x22 = (int64_t)(call_0_1);
        if (x22 == x21) {
            if (x22 != arg2) {
                x8 = (int64_t)((arg1 + 1));
                if (x8 != arg2) {
                    if (((int32_t)(*(uint8_t*)(arg1))) == 92) {
                        x22 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1))) == 40) ? (arg1 + 2) : arg1));
                        if (x22 != arg1) {
                            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & (1ULL << 1)) != 0) goto loc_1930bac;
                            auto call_6_1 = operator_new@plt(24);
                            *(int32_t*)((char*)((arg0 + 0x38)) - 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((arg0 + 0x38)) - 0x1c))) + 1)));
                            *(int32_t*)((char*)(call_6_1) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)((arg0 + 0x38)) - 0x1c))) + 1)));
                            *(int64_t*)(call_6_1) = &vtable_std_begin_marked_subexpression_char;
                            *(int64_t*)((char*)(call_6_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x38))) + 0x8);
                            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x38))) + 0x8) = call_6_1;
                            *(int64_t*)((arg0 + 0x38)) = *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x38))) + 0x8);
                            x23 = (int64_t)((arg0 + 0x38));
                            x24 = (int64_t)((((int32_t)(*(int32_t*)((char*)((arg0 + 0x38)) - 0x1c))) + 1));
                            if (x22 != arg2) goto loc_1930bbc;
                            goto loc_1930ccc;
                        }
                        if (((int32_t)(*(uint8_t*)(arg1))) == 92) {
                            x8 = (int64_t)(*(uint8_t*)(x8));
                            if (((int32_t)((((int32_t)(x8)) & 248))) == 48) {
                                if ((uint64_t)(((int32_t)((((int32_t)x8) - 49)))) <= (uint64_t)(8)) goto loc_1930c98;
                                goto loc_1930cac;
                            }
                            if (((int32_t)((((int32_t)x8) & 254))) == 56) {
                                if ((uint64_t)(((int32_t)((((int32_t)x8) - 49)))) < (uint64_t)(9)) {
                                    loc_1930c98:
                                    sub_192c0dc(arg0, (((int32_t)x8) - 48));
                                    x22 = (int64_t)((arg1 + 2));
                                    goto loc_1930cb0;
                                }
                            }
                        }
                    }
                }
                loc_1930cac:
                x22 = (int64_t)(arg1);
            }
        }
        loc_1930cb0:
        return x22;
        loc_1930bac:
        x23 = (int64_t)((arg0 + 56));
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
        loc_1930bb4: // loop header
        if (x22 != arg2) {
            loc_1930bbc:
            auto call_14_1 = sub_1930ac0(arg0, x22, arg2);
            bool cond_14 = (call_14_1 == x22);
            x0 = (int64_t)(call_14_1);
            x21 = (int64_t)(x22);
            x22 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
            x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
            if (!cond_14) {
                auto call_15_1 = sub_1930d0c(arg0, x0, arg2, x22, (((int32_t)x25) + 1), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + 1));
                x22 = (int64_t)(call_15_1);
                if (x22 != x21) goto loc_1930bb4;
            }
            if (x21 != arg2) {
                if ((x21 + 1) != arg2) {
                    if (((int32_t)(*(uint8_t*)(x21))) == 92) {
                        x22 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x21) + 0x1))) == 41) ? (x21 + 2) : x21));
                        if (x22 != x21) {
                            if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & (1ULL << 1)) == 0) {
                                auto call_21_1 = operator_new@plt(24);
                                *(int32_t*)((char*)(call_21_1) + 0x10) = ((int32_t)x24);
                                *(int64_t*)(call_21_1) = &vtable_std_end_marked_subexpression_char;
                                *(int64_t*)((char*)(call_21_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)(x23)) + 0x8);
                                *(int64_t*)((char*)(*(int64_t*)(x23)) + 0x8) = call_21_1;
                                *(int64_t*)(x23) = *(int64_t*)((char*)(*(int64_t*)(x23)) + 0x8);
                            }
                            goto loc_1930cb0;
                        }
                    }
                }
            }
        }
        loc_1930ccc:
        auto call_27_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_27_1, 6);
        __cxa_throw@plt(call_27_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x1930ac0..0x1930d0c: 147 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
    }

    // helper @ 0x1930d0c (660 bytes, 165 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1930d0c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x4 = 0, x5 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0, local_4 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x3 = (int64_t)(arg3);
        x4 = (int64_t)(arg4);
        x5 = (int64_t)(arg5);
        x21 = (int64_t)(arg1);
        if (x21 != x2) {
            x8 = (int64_t)(*(uint8_t*)(arg1));
            x19 = (int64_t)(x3);
            x20 = (int64_t)(x0);
            x22 = (int64_t)(((int32_t)x5));
            x23 = (int64_t)(((int32_t)x4));
            if (((int32_t)(x8)) == 42) {
                sub_19303bc(x20, 0, 0xffffffffffffffff, x19, ((int32_t)x23), ((int32_t)x22), 1);
                x21 = (int64_t)((arg1 + 1));
            } else {
                x24 = (int64_t)(x2);
                if ((arg1 + 1) != x24) {
                    if (((int32_t)x8) == 92) {
                        x25 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(arg1) + 0x1))) == 123) ? (arg1 + 2) : arg1));
                        if (x25 != arg1) {
                            local_4 = 0;
                            auto call_6_1 = sub_193052c(x20, x25, x24, &local_4);
                            x0 = (int64_t)(call_6_1);
                            if (x0 == x25) goto loc_1930f20;
                            if (x0 == x24) goto loc_1930f38;
                            x1 = (int64_t)((x0 + 0x1));
                            x8 = (int64_t)(*(uint8_t*)(x0));
                            if (((int32_t)(x8)) == 44) {
                                local_0 = -1;
                                auto call_9_1 = sub_193052c(x20, x1, x24, sp);
                                x0 = (int64_t)(call_9_1);
                                if (x0 == x24) goto loc_1930ef0;
                                if ((x0 + 1) == x24) goto loc_1930ef0;
                                if (((int32_t)(*(uint8_t*)(x0))) != 92) goto loc_1930ef0;
                                x21 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1))) == 125) ? (x0 + 2) : x0));
                                if (x21 == x0) goto loc_1930ef0;
                                x1 = (int64_t)(local_4);
                                x2 = (int64_t)(local_0);
                                if (((int32_t)(x2)) == -1) goto loc_1930ea0;
                                if (((int32_t)x2) < ((int32_t)x1)) goto loc_1930f50;
                                goto loc_1930eac;
                            }
                            if (x1 == x24) goto loc_1930f08;
                            if (((int32_t)x8) != 92) goto loc_1930f08;
                            x21 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(x0) + 0x1))) == 125) ? (x0 + 2) : x0));
                            if (x21 == x0) goto loc_1930f08;
                            x0 = (int64_t)(x20);
                            x1 = (int64_t)(local_4);
                            x2 = (int64_t)(local_4);
                            loc_1930eb4:
                            sub_19303bc(x0, x1, x2, x19);
                        }
                    }
                }
            }
        }
        return x21;
        loc_1930ea0:
        x2 = 0xffffffffffffffff;
        loc_1930eac:
        x0 = (int64_t)(x20);
        goto loc_1930eb4;
        loc_1930ef0:
        auto call_26_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_26_1, 7);
        x20 = (int64_t)(call_26_1);
        loc_1930f64:
        __cxa_throw@plt(x20, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        loc_1930f08:
        auto call_27_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_27_1, 7);
        x20 = (int64_t)(call_27_1);
        goto loc_1930f64;
        loc_1930f20:
        auto call_28_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_28_1, 8);
        x20 = (int64_t)(call_28_1);
        goto loc_1930f64;
        loc_1930f38:
        auto call_29_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_29_1, 7);
        x20 = (int64_t)(call_29_1);
        goto loc_1930f64;
        loc_1930f50:
        auto call_30_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_30_1, 8);
        x20 = (int64_t)(call_30_1);
        goto loc_1930f64;
        // 0x1930d0c..0x1930fa0: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 36 basic blocks (3 unwind)
    }

    // helper @ 0x1930fa0 (280 bytes, 70 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1930fa0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x2 = 0, x8 = 0, x21 = 0;
        x2 = (int64_t)(arg2);
        if (arg1 != x2) {
            x1 = (int64_t)(*(uint8_t*)(arg1));
            x21 = (int64_t)((arg1 + 0x1));
            if (x21 == x2) {
                if (((int32_t)x1) == 36) goto loc_1930ffc;
            }
            x8 = (int64_t)((((int32_t)x1) - 46));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(46)) goto loc_193109c;
            if (((1 << (x8 & 63)) & 0x600000000001) == 0) goto loc_193109c;
            loc_1930ffc:
            if (((int32_t)x1) == 92) {
                if (x21 != x2) {
                    x8 = (int64_t)((((int32_t)(*(uint8_t*)(x21))) - 36));
                    if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(58)) {
                        if (((1 << (x8 & 63)) & 0x580000000000441) != 0) {
                            sub_192bf90(arg0);
                            x21 = (int64_t)((arg1 + 2));
                            goto loc_19310a4;
                        }
                    }
                }
            }
            if (((int32_t)(*(uint8_t*)(arg1))) == 46) {
                auto call_11_1 = operator_new@plt(16);
                *(int64_t*)(call_11_1) = &vtable_std_match_any_char;
                *(int64_t*)((char*)(call_11_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = call_11_1;
                *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                x21 = (int64_t)((arg1 + 1));
                goto loc_19310a4;
            }
        }
        return sub_192b1c0(arg0, arg1);
        loc_193109c:
        sub_192bf90(arg0);
        loc_19310a4:
        return x21;
        // 0x1930fa0..0x19310b8: 70 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x1931160 (152 bytes, 38 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1931160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x21 = 0;
        auto call_0_1 = sub_19311f8(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg2);
        if (x0 != arg1) {
            do {
                auto call_1_1 = sub_19311f8(arg0, x0, arg2);
                bool cond_1 = (call_1_1 != x0);
                int64_t prev_x0_1 = x0;
                x0 = (int64_t)(call_1_1);
                x21 = (int64_t)(prev_x0_1);
            } while (cond_1);
            return x21;
        }
        auto call_3_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_3_1, 15);
        __cxa_throw@plt(call_3_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x1931160..0x19311f8: 38 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x19311f8 (608 bytes, 152 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19311f8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x19 = 0, x20 = 0, x23 = 0, x24 = 0, x25 = 0;
        auto call_0_1 = sub_1931458(arg0);
        x1 = (int64_t)(call_0_1);
        x19 = (int64_t)(arg2);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x38));
        x24 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
        if (x1 == arg1) {
            auto call_1_1 = sub_19314bc(arg0, arg1, arg2);
            x1 = (int64_t)(call_1_1);
            if (x1 == arg1) goto loc_1931288;
        }
        if (x1 == arg1) {
            loc_1931258: // loop header
            if (x1 != arg2) {
                x8 = (int64_t)(*(uint8_t*)(arg1));
                if (((int32_t)(x8)) != 94) {
                    if (((int32_t)x8) != 40) {
                        if (((int32_t)x8) != 36) {
                            loc_19313fc:
                            return arg1;
                        }
                        x23 = (int64_t)(&vtable_std_r_anchor_char);
                        goto loc_19312f8;
                    }
                    if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & (1ULL << 1)) != 0) goto loc_1931344;
                    auto call_12_1 = operator_new@plt(24);
                    *(int32_t*)((char*)(arg0) + 0x1c) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + 1)));
                    *(int32_t*)((char*)(call_12_1) + 0x10) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + 1)));
                    *(int64_t*)(call_12_1) = &vtable_std_begin_marked_subexpression_char;
                    *(int64_t*)((char*)(call_12_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                    *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = call_12_1;
                    *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                    x25 = (int64_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + 1));
                    goto loc_1931348;
                }
                x23 = (int64_t)(&vtable_std_l_anchor_char);
                loc_19312f8:
                auto call_14_1 = operator_new@plt(16);
                *(int64_t*)(call_14_1) = x23;
                *(int64_t*)((char*)(call_14_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = call_14_1;
                *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                x1 = (int64_t)((arg1 + 1));
                goto loc_19313cc;
            }
        }
        loc_19313c4:
        if (x1 != arg1) {
            loc_19313cc:
            return sub_1929a34(arg0, x1, arg2, x20, (((int32_t)x24) + 1), (((int32_t)(*(int32_t*)((char*)(arg0) + 0x1c))) + 1));
        }
        goto loc_19313fc;
        loc_1931288:
        if (arg1 != arg2) {
            if (((int32_t)(*(uint8_t*)(arg1))) == 46) {
                x23 = (int64_t)(&vtable_std_match_any_char);
                goto loc_19312f8;
            }
        }
        auto call_15_1 = sub_192b1c0(arg0, arg1, arg2);
        x1 = (int64_t)(call_15_1);
        if (x1 == arg1) goto loc_1931258;
        goto loc_19313c4;
        loc_1931344:
        x25 = (int64_t)(*(int32_t*)((char*)(arg0) + 0x1c));
        loc_1931348:
        *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) + 1)));
        auto call_18_1 = sub_1928c60(arg0, (arg1 + 1), arg2);
        x0 = (int64_t)(call_18_1);
        if (x0 != arg2) {
            x23 = (int64_t)(x0);
            if (((int32_t)(*(uint8_t*)(x23))) == 41) {
                if ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x18))) & (1ULL << 1)) == 0) {
                    auto call_21_1 = operator_new@plt(24);
                    *(int32_t*)((char*)(call_21_1) + 0x10) = ((int32_t)x25);
                    *(int64_t*)(call_21_1) = &vtable_std_end_marked_subexpression_char;
                    *(int64_t*)((char*)(call_21_1) + 0x8) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                    *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8) = call_21_1;
                    *(int64_t*)((char*)(arg0) + 0x38) = *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x38)) + 0x8);
                }
                *(int32_t*)((char*)(arg0) + 0x24) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(arg0) + 0x24))) - 1)));
                x1 = (int64_t)((x23 + 1));
                goto loc_19313c4;
            }
        }
        auto call_26_1 = __cxa_allocate_exception@plt(24);
        std_regex_error_regex_error_ctor@plt(call_26_1, 6);
        __cxa_throw@plt(call_26_1, typeinfo_for_std_regex_error, std_regex_error_regex_error_dtor);
        // 0x19311f8..0x1931458: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 27 basic blocks (0 unwind)
    }

    // helper @ 0x1931458 (100 bytes, 25 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1931458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(arg1);
        if (x19 != arg2) {
            x8 = (int64_t)((((int32_t)(*(uint8_t*)(arg1))) - 36));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(88)) goto loc_19314b0;
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c92bc4) + (x8 << 2)) + g_data_0x1c92bc4)))))) { // jump table @ 0x1c92bc4
                case 0: case 4: case 6: case 7: case 10: case 27: case 55: case 56: case 58: case 87: case 88: goto loc_1931494;
                case 1: case 2: case 3: case 8: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 57: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: goto loc_19314b0;
                case 5: goto loc_19314a4;
                default: goto loc_19314b0;
            }
        }
        loc_1931494: // loop header
        return x19;
        loc_19314a4:
        if (((int32_t)(*(int32_t*)((char*)(x0) + 0x24))) != 0) goto loc_1931494;
        loc_19314b0:
        sub_192bf90();
        x19 = (int64_t)((arg1 + 1));
        goto loc_1931494;
        // 0x1931458..0x19314bc: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19314bc (144 bytes, 36 instructions, role=helper_d6, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19314bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(arg1);
        if (x19 != x2) {
            x1 = (int64_t)((arg1 + 1));
            if (x1 != x2) {
                if (((int32_t)(*(uint8_t*)(arg1))) == 92) {
                    x8 = (int64_t)(*(uint8_t*)(x1));
                    x9 = (int64_t)((((int32_t)(*(uint8_t*)(x1))) - 36));
                    if ((uint64_t)(((int32_t)((((int32_t)(x8)) - 36)))) > (uint64_t)(89)) goto loc_193152c;
                    switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1c92d28) + (x9 << 2)) + g_data_0x1c92d28)))))) { // jump table @ 0x1c92d28
                        case 0: case 4: case 5: case 6: case 7: case 10: case 27: case 55: case 56: case 58: case 87: case 88: case 89: goto loc_1931510;
                        case 1: case 2: case 3: case 8: case 9: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 57: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: goto loc_193152c;
                        default: goto loc_193152c;
                    }
                    loc_1931510:
                    sub_192bf90(x0, ((int32_t)x8));
                    x19 = (int64_t)((arg1 + 2));
                }
            }
        }
        do {
            return x19;
            loc_193152c:
        } while (((int32_t)((((int32_t)(*(int32_t*)((char*)(x0) + 0x18))) & 0x1f0))) != 64);
        return sub_192f604(x0, x1, x2, 0);
        // 0x19314bc..0x193154c: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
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

    // helper @ 0x19326f0 (1324 bytes, 331 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_19326f0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x17 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) - 42));
        if true {
            *(int64_t*)((char*)(arg0) + 0x20) = x8;
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_1932a74;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) <= (uint64_t)(0)) goto loc_1932868;
            loc_1932754: // loop header
            auto v3_1 = ((int64_t)((((((int64_t)(x9) >> 3) + 1) < 0) ? (((int64_t)(x9) >> 3) + 2) : (((int64_t)(x9) >> 3) + 1))) >> 1);
            bool cond_3 = ((x24 - x20) == 0);
            x8 = (int64_t)(v3_1);
            x21 = (int64_t)((x20 - (v3_1 << 3)));
            x24 = (int64_t)(((int64_t)((x24 - x20)) >> 3));
            if (cond_3) goto loc_1932930;
            auto call_4_1 = memmove@plt(x21, x20);
            x0 = (int64_t)(call_4_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
            goto loc_1932934;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
        x20 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3));
        if ((uint64_t)(((int64_t)((x8 - *(int64_t*)((char*)(arg0) + 0x8))) >> 3)) < (uint64_t)(((int64_t)((x9 - *(int64_t*)(arg0))) >> 3))) {
            x0 = 0xfc0;
            if (x9 != x8) goto loc_1932850;
            auto call_7_1 = operator_new@plt(x0);
            local_10 = (int64_t)(call_7_1);
            auto call_7_2 = sub_1932e20(arg0, &local_10);
            *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 0x8);
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
            x20 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 0x8));
            x23 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(arg0) + 0x8)));
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            x25 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            if (x24 != x8) goto loc_1932a74;
            x9 = (int64_t)((x20 - *(int64_t*)(arg0)));
            x21 = (int64_t)(*(int64_t*)(arg0));
            if ((uint64_t)(x9) > (uint64_t)(0)) goto loc_1932754;
            x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
            if (x26 == 0) goto loc_1932a10;
            if (((uint64_t)(x26) >> 61) != 0) goto loc_1932b8c;
            auto call_11_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_11_1);
            goto loc_1932a14;
        }
        local_28 = 0;
        x21 = (int64_t)(((x10 != 0) ? ((int64_t)(x10) >> 2) : (0 + 1)));
        if (x21 != 0) {
            if (((uint64_t)(x21) >> 61) != 0) goto loc_1932b30;
            auto call_14_1 = operator_new@plt((x21 << 3));
            x0 = (int64_t)(call_14_1);
            goto loc_1932890;
        }
        x0 = 0;
        loc_1932890:
        local_20 = (int64_t)((x0 + (x20 << 3)));
        local_28 = (int64_t)((x0 + (x21 << 3)));
        local_10 = (int64_t)(x0);
        local_18 = (int64_t)((x0 + (x20 << 3)));
        auto call_20_1 = operator_new@plt(0xfc0);
        local_8 = (int64_t)(call_20_1);
        sub_1933038(&local_10, &local_8);
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        loc_19328c0: // loop header
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != x8) {
            sub_193323c(&local_10, (x20 - 8));
            x20 = (int64_t)((x20 - 8));
            goto loc_19328c0;
        }
        local_10 = (int64_t)(*(int64_t*)(arg0));
        local_18 = (int64_t)(x8);
        *(__int128*)(arg0) = *(__int128*)(&local_10);
        *(__int128*)((char*)(arg0) + 0x10) = *(__int128*)(&local_20);
        *(__int128*)(&local_20) = *(__int128*)((char*)(arg0) + 0x10);
        x0 = (int64_t)(*(int64_t*)(arg0));
        x9 = (int64_t)(std::bit_cast<uint64_t>(*(__int128*)((char*)(arg0) + 0x10)));
        if (x9 != x20) {
            local_20 = (int64_t)((x9 + ((~((x9 - 8) - x8)) & 0xfffffffffffffff8)));
        }
        if (x0 != 0) {
            auto call_26_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_26_1);
        }
        loc_1932a84:
        return x0;
        loc_1932850:
        auto call_15_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_15_1);
        auto call_15_2 = sub_1932c1c(arg0, &local_10);
        x0 = (int64_t)(call_15_2);
        goto loc_1932a84;
        loc_1932868:
        x26 = (int64_t)((((x8 - x21) != 0) ? ((int64_t)((x8 - x21)) >> 2) : (0 + 1)));
        if (x26 != 0) {
            if (((uint64_t)(x26) >> 61) != 0) goto loc_1932b4c;
            auto call_18_1 = operator_new@plt((x26 << 3));
            x0 = (int64_t)(call_18_1);
            goto loc_1932944;
        }
        x0 = 0;
        loc_1932944:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) < (uint64_t)(4)) {
                x12 = (int64_t)(x9);
            } else {
                if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
                    bool cond_34 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
                    x12 = (int64_t)(x9);
                    if (cond_34) goto loc_19329f0;
                }
                x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
                x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x15 = (int64_t)((x25 + 24));
                x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
                x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
                x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
                do {
                    *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                    *(__int128*)(x16) = *(__int128*)(x15);
                    x15 = (int64_t)((x15 + 32));
                    x16 = (int64_t)((x16 + 32));
                    x17 = (int64_t)((x17 - 4));
                } while (x17 != 0);
                if (x13 == x14) goto loc_1932a00;
            }
            loc_19329f0: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x20);
            x12 = (int64_t)((x12 + 0x8));
            x20 = (int64_t)((x20 + 0x8));
            if (x24 != x20) goto loc_19329f0;
            loc_1932a00: // loop header
            x21 = (int64_t)(*(int64_t*)(arg0));
            x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
            goto loc_1932a5c;
        }
        loc_1932a58:
        x24 = (int64_t)(x9);
        loc_1932a5c:
        *(int64_t*)(arg0) = x0;
        *(int64_t*)((char*)(arg0) + 0x8) = x9;
        *(int64_t*)((char*)(arg0) + 0x10) = x24;
        *(int64_t*)((char*)(arg0) + 0x18) = x8;
        if (x21 != 0) {
            auto call_46_1 = operator_delete@plt(x21);
            x0 = (int64_t)(call_46_1);
            x24 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        }
        loc_1932a74:
        *(int64_t*)(x24) = x23;
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        goto loc_1932a84;
        loc_1932930:
        x8 = (int64_t)(x21);
        loc_1932934:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x21 + (x24 << 3));
        x24 = (int64_t)((x21 + (x24 << 3)));
        goto loc_1932a74;
        loc_1932a10:
        x0 = 0;
        loc_1932a14:
        x8 = (int64_t)((x0 + (x26 << 3)));
        x9 = (int64_t)((x0 + (((uint64_t)(x26) >> 2) << 3)));
        x10 = (int64_t)(((uint64_t)(x26) >> 2));
        if (x20 != x24) {
            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x20)) >> 3) + 1));
            x12 = (int64_t)(((uint64_t)(((x24 - 16) - x25)) >> 3));
            x13 = (int64_t)((((uint64_t)(((x24 - 16) - x25)) >> 3) + 1));
            if ((uint64_t)((x12 + 1)) >= (uint64_t)(4)) goto loc_1932ab0;
            x12 = (int64_t)(x9);
            goto loc_1932b18;
        }
        goto loc_1932a58;
        loc_1932ab0:
        if ((uint64_t)(x9) < (uint64_t)(((x25 + (x12 << 3)) + 16))) {
            bool cond_51 = ((uint64_t)(x20) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_51) goto loc_1932b18;
        }
        x12 = (int64_t)((x9 + ((x13 & 0x3ffffffffffffffc) << 3)));
        x14 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x15 = (int64_t)((x25 + 24));
        x16 = (int64_t)(((x0 + (x10 << 3)) + 16));
        x17 = (int64_t)((x13 & 0x3ffffffffffffffc));
        x20 = (int64_t)((x20 + ((x13 & 0x3ffffffffffffffc) << 3)));
        do {
            *(__int128*)((char*)(x16) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
            *(__int128*)(x16) = *(__int128*)(x15);
            x15 = (int64_t)((x15 + 32));
            x16 = (int64_t)((x16 + 32));
            x17 = (int64_t)((x17 - 4));
        } while (x17 != 0);
        if (x13 == x14) goto loc_1932a00;
        loc_1932b18: // loop header
        *(int64_t*)(x12) = *(int64_t*)(x20);
        x12 = (int64_t)((x12 + 0x8));
        x20 = (int64_t)((x20 + 0x8));
        if (x24 != x20) goto loc_1932b18;
        goto loc_1932a00;
        loc_1932b30:
        auto call_58_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_58_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_58_1);
        loc_1932b64: // loop header
        *(int64_t*)(x20) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(x20, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_1932b4c:
        auto call_59_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_59_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_59_1);
        goto loc_1932b64;
        loc_1932b8c:
        auto call_61_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_61_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        x20 = (int64_t)(call_61_1);
        goto loc_1932b64;
        // 0x19326f0..0x1932c1c: 331 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 72 basic blocks (3 unwind)
    }

    // helper @ 0x1932c1c (516 bytes, 129 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1932c1c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (cond_2) goto loc_1932cb8;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_1932cbc;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_1932dcc;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_1932ccc;
            }
            x0 = 0;
            loc_1932ccc:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_1932d10;
                x11 = (int64_t)(x9);
                goto loc_1932d74;
            }
            x23 = (int64_t)(x9);
            loc_1932d8c:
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
        loc_1932da4:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_1932cb8:
        x8 = (int64_t)(x22);
        loc_1932cbc:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_1932da4;
        loc_1932d10:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_1932d74;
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
            loc_1932d74: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1932d74;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_1932d8c;
        loc_1932dcc:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1932c1c..0x1932e20: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x1932e20 (536 bytes, 134 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1932e20(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x2 == 0) goto loc_1932ecc;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_1932ed0;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_1932fe4;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_1932edc;
            }
            x0 = 0;
            loc_1932edc:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_1932f24;
                x10 = (int64_t)(x22);
                goto loc_1932f88;
            }
            x9 = (int64_t)(x22);
            loc_1932fa0:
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
        loc_1932fb8:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_1932ecc:
        x22 = (int64_t)(x8);
        loc_1932ed0:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_1932fb8;
        loc_1932f24:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_1932f88;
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
            loc_1932f88: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1932f88;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1932fa0;
        loc_1932fe4:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1932e20..0x1933038: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1933038 (516 bytes, 129 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1933038(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (cond_2) goto loc_19330d4;
                auto call_3_1 = memmove@plt(x22, x21);
                x0 = (int64_t)(call_3_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + ((-x8) << 3)));
                goto loc_19330d8;
            }
            x24 = (int64_t)((((x8 - x22) != 0) ? ((int64_t)((x8 - x22)) >> 2) : (0 + 1)));
            if (x24 != 0) {
                if (((uint64_t)(x24) >> 61) != 0) goto loc_19331e8;
                auto call_6_1 = operator_new@plt((x24 << 3));
                x0 = (int64_t)(call_6_1);
                goto loc_19330e8;
            }
            x0 = 0;
            loc_19330e8:
            x8 = (int64_t)((x0 + (x24 << 3)));
            x9 = (int64_t)((x0 + (((uint64_t)(x24) >> 2) << 3)));
            x13 = (int64_t)(((uint64_t)(x24) >> 2));
            if (x21 != x23) {
                x10 = (int64_t)(((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)) + 1));
                x11 = (int64_t)((x13 + ((uint64_t)(((x23 - 8) - x21)) >> 3)));
                x12 = (int64_t)((((uint64_t)(((x23 - 8) - x21)) >> 3) + 1));
                x14 = (int64_t)(((uint64_t)(((x23 - 8) - x21)) >> 3));
                if ((uint64_t)(x12) >= (uint64_t)(4)) goto loc_193312c;
                x11 = (int64_t)(x9);
                goto loc_1933190;
            }
            x23 = (int64_t)(x9);
            loc_19331a8:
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
        loc_19331c0:
        *(int64_t*)(x23) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 8);
        return x0;
        loc_19330d4:
        x8 = (int64_t)(x22);
        loc_19330d8:
        *(int64_t*)((char*)(arg0) + 0x8) = x8;
        *(int64_t*)((char*)(arg0) + 0x10) = (x22 + (x23 << 3));
        x23 = (int64_t)((x22 + (x23 << 3)));
        goto loc_19331c0;
        loc_193312c:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x14 << 3)) + 8))) {
            bool cond_15 = ((uint64_t)(x21) < (uint64_t)(((x0 + (x11 << 3)) + 8)));
            x11 = (int64_t)(x9);
            if (cond_15) goto loc_1933190;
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
            loc_1933190: // loop header
            *(int64_t*)(x11) = *(int64_t*)(x21);
            x11 = (int64_t)((x11 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1933190;
        }
        x22 = (int64_t)(*(int64_t*)(arg0));
        x23 = (int64_t)((x0 + (x10 << 3)));
        goto loc_19331a8;
        loc_19331e8:
        auto call_24_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_24_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_24_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_24_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1933038..0x193323c: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 25 basic blocks (0 unwind)
    }

    // helper @ 0x193323c (536 bytes, 134 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_193323c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x2 == 0) goto loc_19332e8;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_19332ec;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_1933400;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_19332f8;
            }
            x0 = 0;
            loc_19332f8:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_1933340;
                x10 = (int64_t)(x22);
                goto loc_19333a4;
            }
            x9 = (int64_t)(x22);
            loc_19333bc:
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
        loc_19333d4:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_19332e8:
        x22 = (int64_t)(x8);
        loc_19332ec:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_19333d4;
        loc_1933340:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_19333a4;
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
            loc_19333a4: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_19333a4;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_19333bc;
        loc_1933400:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x193323c..0x1933454: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1933454 (324 bytes, 81 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1933454(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        if (*(int64_t*)((char*)(x0) + 0x10) != *(int64_t*)((char*)(x0) + 0x8)) {
            auto v1_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)(*(int64_t*)((char*)(arg0) + 0x20)) >> 1)) * (unsigned __int128)(uint64_t)(0xc30c30c30c30c30d)) >> 64));
            auto v1_2 = ((uint64_t)(((unsigned __int128)(uint64_t)(((uint64_t)((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20))) >> 1)) * (unsigned __int128)(uint64_t)(0xc30c30c30c30c30d)) >> 64));
            auto v1_3 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v1_1) >> 4) << 3)) + ((*(int64_t*)((char*)(arg0) + 0x20) - (((uint64_t)(v1_1) >> 4) * 42)) * 96));
            auto v1_4 = (*(int64_t*)((char*)(x8) + (((uint64_t)(v1_2) >> 4) << 3)) + (((*(int64_t*)((arg0 + 0x28)) + *(int64_t*)((char*)(arg0) + 0x20)) - (((uint64_t)(v1_2) >> 4) * 42)) * 96));
            x10 = (int64_t)(((uint64_t)(v1_1) >> 4));
            x20 = (int64_t)((arg0 + 0x28));
            x21 = (int64_t)(v1_4);
            x22 = (int64_t)(v1_3);
            if (x21 == x22) goto loc_193352c;
            x23 = (int64_t)((x8 + (x10 << 3)));
            do {
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x38));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) + 0x40) = x0;
                    operator_delete@plt(x0);
                }
                x0 = (int64_t)(*(int64_t*)((char*)(x22) + 0x20));
                if (x0 != 0) {
                    *(int64_t*)((char*)(x22) + 0x28) = x0;
                    auto call_6_1 = operator_delete@plt(x0);
                    x0 = (int64_t)(call_6_1);
                }
                x22 = (int64_t)((x22 + 96));
                if ((x22 - *(int64_t*)(x23)) == 4032) {
                    x22 = (int64_t)(*(int64_t*)((x23 + 0x8)));
                    x23 = (int64_t)((x23 + 0x8));
                }
            } while (x21 != x22);
            x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
            x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
            goto loc_193352c;
        }
        x20 = (int64_t)((arg0 + 40));
        loc_193352c:
        *(int64_t*)(x20) = 0;
        x9 = (int64_t)(((int64_t)((x9 - x8)) >> 3));
        if ((uint64_t)(x9) >= (uint64_t)(3)) {
            do {
                auto call_13_1 = operator_delete@plt(*(int64_t*)(x8));
                *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) + 8);
                x0 = (int64_t)(call_13_1);
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + 8));
                x9 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - (*(int64_t*)((char*)(arg0) + 0x8) + 8))) >> 3));
            } while ((uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - x8)) >> 3)) > (uint64_t)(2));
        }
        if (x9 != 1) {
            if (x9 != 2) {
                loc_1933584:
                return x0;
            }
            x8 = 42;
            goto loc_1933580;
        }
        x8 = 21;
        loc_1933580:
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_1933584;
        // 0x1933454..0x1933598: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 9 stack-frame save/restore/adjust; 20 basic blocks (0 unwind)
    }

    // helper @ 0x1933598 (1200 bytes, 300 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1933598(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_8 = 0;
        auto v0_1 = (((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 0) ? 0 : ((((int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8))) >> 3) * 42) - 1));
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        x9 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x10 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)));
        x11 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x20));
        if ((uint64_t)((v0_1 - (*(int64_t*)((char*)(arg0) + 0x28) + x11))) >= (uint64_t)(42)) {
            *(int64_t*)((char*)(arg0) + 0x20) = (x11 + 42);
            local_10 = (int64_t)(*(int64_t*)((x9 - 0x8)));
            *(int64_t*)((char*)(arg0) + 0x10) = (x9 - 0x8);
            auto call_1_1 = sub_1933a48(arg0, &local_10);
            x0 = (int64_t)(call_1_1);
        } else {
            x9 = (int64_t)(*(int64_t*)(arg0));
            x11 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x18) - *(int64_t*)(arg0)));
            if ((uint64_t)(x10) < (uint64_t)((*(int64_t*)((char*)(arg0) + 0x18) - x9))) {
                x0 = 0xfc0;
                if (x8 != x9) goto loc_1933698;
                auto call_4_1 = operator_new@plt(x0);
                local_10 = (int64_t)(call_4_1);
                sub_1932c1c(arg0, &local_10);
                local_10 = (int64_t)(*(int64_t*)((*(int64_t*)((char*)(arg0) + 0x10) - 0x8)));
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) - 0x8);
                auto call_4_3 = sub_1933a48(arg0, &local_10);
                x0 = (int64_t)(call_4_3);
                goto loc_19336ac;
            }
            local_28 = 0;
            x20 = (int64_t)(((x11 != 0) ? ((int64_t)(x11) >> 2) : (0 + 1)));
            if (x20 != 0) {
                if (((uint64_t)(x20) >> 61) != 0) goto loc_1933988;
                auto call_7_1 = operator_new@plt((x20 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_19336d8;
            }
            x0 = 0;
            loc_19336d8:
            local_10 = (int64_t)(x0);
            local_18 = (int64_t)(x0);
            local_20 = (int64_t)(x0);
            local_28 = (int64_t)((x0 + (x20 << 3)));
            auto call_14_1 = operator_new@plt(0xfc0);
            local_8 = (int64_t)(call_14_1);
            sub_1933038(&local_10, &local_8);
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
                            if (cond_18) goto loc_1933790;
                            memmove@plt(x20, x21);
                            x8 = (int64_t)((local_18 + ((-x8) << 3)));
                            goto loc_1933794;
                        }
                        x25 = (int64_t)((((x8 - x20) != 0) ? ((int64_t)((x8 - x20)) >> 2) : (0 + 1)));
                        if (x25 != 0) {
                            if (((uint64_t)(x25) >> 61) != 0) goto loc_1933948;
                            auto call_22_1 = operator_new@plt((x25 << 3));
                            x0 = (int64_t)(call_22_1);
                            goto loc_19337a4;
                        }
                        x0 = 0;
                        loc_19337a4:
                        x9 = (int64_t)((x0 + (((uint64_t)(x25) >> 2) << 3)));
                        x10 = (int64_t)(((uint64_t)(x25) >> 2));
                        if (x21 != x24) {
                            x11 = (int64_t)((((uint64_t)(((x24 - 8) - x21)) >> 3) + 1));
                            x12 = (int64_t)(((uint64_t)(((x24 - 8) - x21)) >> 3));
                            if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_19337e0;
                            x12 = (int64_t)(x9);
                            goto loc_1933848;
                        }
                        x24 = (int64_t)(x9);
                        loc_1933860:
                        local_10 = (int64_t)(x0);
                        local_18 = (int64_t)(x9);
                        if (x20 != 0) {
                            operator_delete@plt(x20);
                        }
                    }
                    loc_1933878:
                    *(int64_t*)(x24) = *(int64_t*)(x23);
                    x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
                    x23 = (int64_t)((x23 + 0x8));
                    x24 = (int64_t)((local_20 + 8));
                } while (x23 != x8);
                x23 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
                goto loc_19338a4;
            }
            loc_19338a4:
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
                x9 = 21;
            } else {
                x9 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + 42));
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
        loc_1933918:
        return x0;
        loc_1933698:
        auto call_8_1 = operator_new@plt(x0);
        local_10 = (int64_t)(call_8_1);
        auto call_8_2 = sub_1932e20(arg0, &local_10);
        x0 = (int64_t)(call_8_2);
        loc_19336ac:
        if ((*(int64_t*)((char*)(arg0) + 0x10) - *(int64_t*)((char*)(arg0) + 0x8)) == 8) {
            x8 = 21;
        } else {
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x20) + 42));
        }
        *(int64_t*)((char*)(arg0) + 0x20) = x8;
        goto loc_1933918;
        loc_1933790:
        x8 = (int64_t)(x20);
        loc_1933794:
        local_18 = (int64_t)(x8);
        local_20 = (int64_t)((x20 + (x24 << 3)));
        x24 = (int64_t)((x20 + (x24 << 3)));
        goto loc_1933878;
        loc_19337e0:
        if ((uint64_t)(x9) < (uint64_t)(((x21 + (x12 << 3)) + 8))) {
            bool cond_31 = ((uint64_t)(x21) < (uint64_t)(((x0 + ((x10 + x12) << 3)) + 8)));
            x12 = (int64_t)(x9);
            if (cond_31) goto loc_1933848;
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
            loc_1933848: // loop header
            *(int64_t*)(x12) = *(int64_t*)(x21);
            x12 = (int64_t)((x12 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x24 != x21) goto loc_1933848;
        }
        x24 = (int64_t)((x0 + ((x11 + x10) << 3)));
        goto loc_1933860;
        loc_1933948:
        auto call_52_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_52_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_52_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_52_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        loc_1933988:
        auto call_53_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_53_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_53_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_53_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1933598..0x1933a48: 300 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 63 basic blocks (3 unwind)
    }

    // helper @ 0x1933a48 (536 bytes, 134 instructions, role=helper_d5, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1933a48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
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
                if (x2 == 0) goto loc_1933af4;
                auto call_4_1 = memmove@plt((x8 - x2), x21);
                x0 = (int64_t)(call_4_1);
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x10) + (x25 << 3)));
                x22 = (int64_t)((prev_x8_4 - x2));
                goto loc_1933af8;
            }
            x25 = (int64_t)((((x9 - x8) != 0) ? ((int64_t)((x9 - x8)) >> 2) : (0 + 1)));
            if (x25 != 0) {
                if (((uint64_t)(x25) >> 61) != 0) goto loc_1933c0c;
                auto call_7_1 = operator_new@plt((x25 << 3));
                x0 = (int64_t)(call_7_1);
                goto loc_1933b04;
            }
            x0 = 0;
            loc_1933b04:
            x8 = (int64_t)((x0 + (x25 << 3)));
            x13 = (int64_t)(((uint64_t)((x25 + 3)) >> 2));
            x22 = (int64_t)((x0 + (((uint64_t)((x25 + 3)) >> 2) << 3)));
            if (x24 != x23) {
                x9 = (int64_t)(((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13) + 1));
                x10 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + x13));
                x11 = (int64_t)((((uint64_t)(((x23 - 8) - x24)) >> 3) + 1));
                x12 = (int64_t)(((uint64_t)(((x23 - 8) - x24)) >> 3));
                if ((uint64_t)(x11) >= (uint64_t)(4)) goto loc_1933b4c;
                x10 = (int64_t)(x22);
                goto loc_1933bb0;
            }
            x9 = (int64_t)(x22);
            loc_1933bc8:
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
        loc_1933be0:
        *(int64_t*)((char*)(x22) - 0x8) = *(int64_t*)(arg1);
        *(int64_t*)((char*)(arg0) + 0x8) = (*(int64_t*)((char*)(arg0) + 0x8) - 8);
        return x0;
        loc_1933af4:
        x22 = (int64_t)(x8);
        loc_1933af8:
        *(int64_t*)((char*)(arg0) + 0x8) = x22;
        *(int64_t*)((char*)(arg0) + 0x10) = x8;
        goto loc_1933be0;
        loc_1933b4c:
        if ((uint64_t)(x22) < (uint64_t)(((x24 + (x12 << 3)) + 8))) {
            bool cond_16 = ((uint64_t)(x24) < (uint64_t)(((x0 + (x10 << 3)) + 8)));
            x10 = (int64_t)(x22);
            if (cond_16) goto loc_1933bb0;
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
            loc_1933bb0: // loop header
            *(int64_t*)(x10) = *(int64_t*)(x21);
            x10 = (int64_t)((x10 + 0x8));
            x21 = (int64_t)((x21 + 0x8));
            if (x23 != x21) goto loc_1933bb0;
        }
        x9 = (int64_t)((x0 + (x9 << 3)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        goto loc_1933bc8;
        loc_1933c0c:
        auto call_25_1 = __cxa_allocate_exception@plt(16);
        std_logic_error_logic_error_ctor@plt(call_25_1, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(int64_t*)(call_25_1) = (vtable_for_St12length_error + 16);
        __cxa_throw@plt(call_25_1, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
        // 0x1933a48..0x1933c60: 134 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 26 basic blocks (0 unwind)
    }

    // helper @ 0x1933c60 (408 bytes, 102 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1933c60(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x9 = 0xaaaaaaaaaaaaaaab;
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)((((int64_t)((arg2 - arg1)) >> 3) * 0xaaaaaaaaaaaaaaab));
        if ((uint64_t)((((int64_t)((x2 - x20)) >> 3) * x9)) > (uint64_t)((((int64_t)((x8 - x0)) >> 3) * x9))) {
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x0;
                operator_delete@plt(x0);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            x9 = 0xaaaaaaaaaaaaaaa;
            if ((uint64_t)(x22) > (uint64_t)(x9)) goto loc_1933df0;
            x8 = (int64_t)((((int64_t)(x8) >> 3) * 0xaaaaaaaaaaaaaaab));
            if ((uint64_t)(x8) <= (uint64_t)(0x555555555555554)) {
                x9 = (int64_t)((((uint64_t)((x8 << 1)) < (uint64_t)(x22)) ? x22 : (x8 << 1)));
            }
            auto call_6_1 = operator_new@plt(((x9 + (x9 << 1)) << 3));
            *(int64_t*)(arg0) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x8) = call_6_1;
            *(int64_t*)((char*)(arg0) + 0x10) = (call_6_1 + ((x9 + (x9 << 1)) << 3));
            x0 = (int64_t)(call_6_1);
            if (x21 < 1) {
                loc_1933ddc:
                return x0;
            }
            auto v7_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x21) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_7_2 = memcpy@plt(x0, arg1, x21);
            int64_t prev_x0_7 = x0;
            x0 = (int64_t)(call_7_2);
            x8 = (int64_t)((prev_x0_7 + (((uint64_t)(v7_1) >> 4) * 24)));
            goto loc_1933dd0;
        }
        auto v8_1 = (((uint64_t)(x22) > (uint64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 3) * x9))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x0)) : x2);
        x1 = (int64_t)(v8_1);
        x8 = (int64_t)((((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 3) * x9));
        if (x1 != arg1) {
            do {
                *(__int128*)(x0) = *(__int128*)(x20);
                *(uint8_t*)((char*)(x0) + 0x10) = ((int32_t)(*(uint8_t*)((char*)(x20) + 0x10)));
                x0 = (int64_t)((x0 + 24));
                x20 = (int64_t)((x20 + 24));
            } while (x20 != x1);
        }
        if ((uint64_t)(x22) > (uint64_t)(x8)) {
            x2 = (int64_t)((x2 - x1));
            if (x2 < 1) goto loc_1933ddc;
            auto v12_1 = ((uint64_t)(((unsigned __int128)(uint64_t)(x2) * (unsigned __int128)(uint64_t)(0xaaaaaaaaaaaaaaab)) >> 64));
            auto call_12_2 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8));
            x0 = (int64_t)(call_12_2);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + (((uint64_t)(v12_1) >> 4) * 24)));
            loc_1933dd0:
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            goto loc_1933ddc;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x0;
        goto loc_1933ddc;
        loc_1933df0:
        throw_length_error_0x5ac8b8(arg0);
        // 0x1933c60..0x1933df8: 102 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 17 basic blocks (0 unwind)
    }

    // helper @ 0x1933df8 (512 bytes, 128 instructions, role=helper_d4, classCallers=2)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1933df8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x12 = 0, x13 = 0, x14 = 0, x15 = 0, x16 = 0, x20 = 0, x21 = 0, x22 = 0;
        x0 = (int64_t)(*(int64_t*)(arg0));
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x10));
        x20 = (int64_t)(arg1);
        x21 = (int64_t)((arg2 - arg1));
        x22 = (int64_t)(((int64_t)((arg2 - arg1)) >> 4));
        if ((uint64_t)(((int64_t)((x2 - x20)) >> 4)) > (uint64_t)(((int64_t)((x8 - x0)) >> 4))) {
            if (x0 != 0) {
                *(int64_t*)((char*)(arg0) + 0x8) = x0;
                operator_delete@plt(x0);
                *(int64_t*)(arg0) = 0;
                *(int64_t*)((char*)(arg0) + 0x8) = 0;
                *(int64_t*)((char*)(arg0) + 0x10) = 0;
                x8 = 0;
            }
            if (((uint64_t)(x22) >> 60) == 0) {
                if ((uint64_t)(((int64_t)(x8) >> 4)) > (uint64_t)(0x7fffffffffffffe)) goto loc_1933f50;
                x8 = (int64_t)(((int64_t)(x8) >> 3));
                if ((uint64_t)(x8) < (uint64_t)(x22)) goto loc_1933f54;
                x22 = (int64_t)(x8);
                if (((uint64_t)(x22) >> 60) == 0) goto loc_1933f54;
            }
            throw_length_error_0x5ac8b8(arg0);
        }
        auto v8_1 = (((uint64_t)(x22) > (uint64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 4))) ? (arg1 + (*(int64_t*)((char*)(arg0) + 0x8) - x0)) : x2);
        x1 = (int64_t)(v8_1);
        x8 = (int64_t)(((int64_t)((*(int64_t*)((char*)(arg0) + 0x8) - x0)) >> 4));
        if (x1 != arg1) {
            x9 = (int64_t)(((x1 - 16) - arg1));
            x10 = (int64_t)((((uint64_t)(((x1 - 16) - arg1)) >> 4) + 1));
            if ((uint64_t)((((uint64_t)(x9) >> 4) + 1)) >= (uint64_t)(4)) {
                auto v10_1 = (((int32_t)(((uint64_t)(x0) < (uint64_t)(((arg1 + (x9 & 0xfffffffffffffff0)) + 8))))) & ((int32_t)(((uint64_t)(((x0 + (x9 & 0xfffffffffffffff0)) + 8)) > (uint64_t)(arg1)))));
                x11 = (int64_t)(((uint64_t)((x0 + 8)) < (uint64_t)((arg1 + ((x9 & 0xfffffffffffffff0) + 16)))));
                x12 = (int64_t)(((uint64_t)((arg1 + 8)) < (uint64_t)((x0 + ((x9 & 0xfffffffffffffff0) + 16)))));
                if (((v10_1) & 1) == 0) {
                    if ((((int32_t)((((int32_t)x11) & ((int32_t)x12)))) & 1) == 0) {
                        x11 = (int64_t)((x0 + ((x10 & 0x1ffffffffffffffc) << 4)));
                        x12 = (int64_t)((arg1 + ((x10 & 0x1ffffffffffffffc) << 4)));
                        x13 = (int64_t)((x10 & 0x1ffffffffffffffc));
                        x14 = (int64_t)((x0 + 32));
                        x15 = (int64_t)((arg1 + 32));
                        x16 = (int64_t)((x10 & 0x1ffffffffffffffc));
                        do {
                            *(__int128*)((char*)(x14) - 0x20) = *(__int128*)((char*)(x15) - 0x20);
                            *(__int128*)((char*)(x14) - 0x10) = *(__int128*)((char*)(x15) - 0x10);
                            *(__int128*)(x14) = *(__int128*)(x15);
                            *(__int128*)((char*)(x14) + 0x10) = *(__int128*)((char*)(x15) + 0x10);
                            x14 = (int64_t)((x14 + 0x40));
                            x15 = (int64_t)((x15 + 0x40));
                            x16 = (int64_t)((x16 - 4));
                        } while (x16 != 0);
                        if (x10 != x13) goto loc_1933f94;
                        goto loc_1933fa4;
                    }
                }
            }
            x11 = (int64_t)(x0);
            x12 = (int64_t)(arg1);
            loc_1933f94: // loop header
            *(__int128*)(x11) = *(__int128*)(x12);
            x11 = (int64_t)((x11 + 0x10));
            x12 = (int64_t)((x12 + 0x10));
            if (x1 != x12) goto loc_1933f94;
            loc_1933fa4:
            x0 = (int64_t)(((x0 + (x9 & 0xfffffffffffffff0)) + 16));
        }
        if ((uint64_t)(x22) > (uint64_t)(x8)) {
            x20 = (int64_t)((x2 - x1));
            if (x20 < 1) {
                loc_1933fe4:
                return x0;
            }
            auto call_24_1 = memcpy@plt(*(int64_t*)((char*)(arg0) + 0x8), x1, x20);
            x0 = (int64_t)(call_24_1);
            x8 = (int64_t)((*(int64_t*)((char*)(arg0) + 0x8) + x20));
            loc_1933fd8:
            *(int64_t*)((char*)(arg0) + 0x8) = x8;
            goto loc_1933fe4;
        }
        *(int64_t*)((char*)(arg0) + 0x8) = x0;
        goto loc_1933fe4;
        loc_1933f50:
        x22 = 0xfffffffffffffff;
        loc_1933f54:
        auto call_17_1 = operator_new@plt((x22 << 4));
        *(int64_t*)(arg0) = call_17_1;
        *(int64_t*)((char*)(arg0) + 0x8) = call_17_1;
        *(int64_t*)((char*)(arg0) + 0x10) = (call_17_1 + (x22 << 4));
        x0 = (int64_t)(call_17_1);
        if (x21 >= 1) {
            auto call_18_1 = memcpy@plt(x0, arg1, x21);
            int64_t prev_x0_18 = x0;
            x0 = (int64_t)(call_18_1);
            x8 = (int64_t)((prev_x0_18 + x21));
            goto loc_1933fd8;
        }
        goto loc_1933fe4;
        // 0x1933df8..0x1933ff8: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 28 basic blocks (0 unwind)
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
