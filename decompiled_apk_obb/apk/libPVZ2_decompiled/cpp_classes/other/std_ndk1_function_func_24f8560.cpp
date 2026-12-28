// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator5setupEvE4$_28NS_9allocatorIS6_EEFvNS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEEE | VTable: 0x24f8518 (9 virtual slots) | type_info 0x24f8560
// C++ name: std::__ndk1::__function::__func<EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::setup()::$_28, std::__ndk1::allocator<EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::setup()::$_28>, void (EA::Nimble::SocialConnector::NimbleCppConnectorBaseService::State)>
// Inheritance (RTTI primary bases): NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator5setupEvE4$_28NS_9allocatorIS6_EEFvNS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEEE -> NSt6__ndk110__function6__baseIFvN2EA6Nimble15SocialConnector29NimbleCppConnectorBaseService5StateEEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class std_ndk1_function_func_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_setup_28_std_ndk1_allocator_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_setup_28_void_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State : public std_function_base_F_void_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State {
public:
    // Member Fields (5 RtClass / accessed offsets):
    __int128 u8_8; // +0x8
    float f32_c; // +0xc
    float f32_10; // +0x10
    float f32_14; // +0x14
    int64_t ptr_18; // +0x18

    // vtable[0] @ 0x194960c (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_setup_28_std_allocator_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_setup_28_void_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State;
        this->vtable = v0_1;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_18);
        if (x0->ptr_18 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1949650;
        }
        return x0;
        loc_1949650:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x194960c..0x1949670: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1949670 (100 bytes, 25 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_setup_28_std_allocator_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_setup_28_void_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State;
        this->vtable = v0_1;
        x20 = (int64_t)(this->ptr_18);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        return operator_delete@plt(this);
        // 0x1949670..0x19496d4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19496d4 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto call_0_1 = operator_new@plt(32);
        auto v0_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_setup_28_std_allocator_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_setup_28_void_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State;
        *(int64_t*)(call_0_1) = v0_2;
        *(__int128*)((char*)(call_0_1) + 0x8) = this->u8_8;
        *(int64_t*)((char*)(call_0_1) + 0x18) = this->ptr_18;
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)(this->ptr_18);
        if (x8 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x19496d4..0x194972c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x194972c (56 bytes, 14 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        auto v0_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_setup_28_std_allocator_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_setup_28_void_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State;
        *(int64_t*)(arg1) = v0_1;
        *(__int128*)((char*)(arg1) + 0x8) = this->u8_8;
        *(int64_t*)((char*)(arg1) + 0x18) = this->ptr_18;
        x0 = (int64_t)(this);
        x8 = (int64_t)(this->ptr_18);
        if (x0->ptr_18 != 0) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 + 1);
            } while (0 != 0);
        }
        return x0;
        // 0x194972c..0x1949764: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x1949764 (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(this);
        x19 = (int64_t)(this->ptr_18);
        if (x0->ptr_18 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_194979c;
        }
        return x0;
        loc_194979c:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x1949764..0x19497bc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[5] @ 0x19497bc (88 bytes, 22 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        x20 = (int64_t)(this->ptr_18);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                std_shared_weak_count_release_weak@plt(x20);
            }
        }
        return operator_delete@plt(this);
        // 0x19497bc..0x1949814: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1949814 (2704 bytes, 676 instructions)
    // strings: ["fb_access_token","fb_auth_token","com.ea.nimble.cpp.authenticator.facebook","fb_userid","fb_auth_token_nonce"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0, x10 = 0, x11 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)(*(int32_t*)(arg1));
        x19 = (int64_t)(this->ptr_8);
        if (((int32_t)(x8)) != 1) {
            if (((int32_t)x8) != 0) goto loc_1949c00;
            auto v2_1 = (*(int64_t*)((char*)(x0) + 0x10) + *(int64_t*)((char*)(*(int64_t*)(*(int64_t*)((char*)(x0) + 0x10))) - 0x18));
            auto vcall_2_2 = v2_1->vfunc_5();
            local_b8 = 0;
            local_c0 = 0;
            local_b0 = (int64_t)(((char*)(&local_b0) + 8));
            x20 = (int64_t)((vcall_2_2 + 0x8));
            x21 = (int64_t)(((char*)(&local_b0) + 8));
            x25 = (int64_t)(*(int64_t*)(vcall_2_2));
            loc_194988c: // loop header
            if (x25 == x20) goto loc_1949974;
            auto call_5_1 = sub_655e70(&local_b0, x21, &local_90, &local_78, (x25 + 32));
            x22 = (int64_t)(call_5_1);
            x23 = (int64_t)((x25 + 32));
            if (*(int64_t*)(x22) != 0) {
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) goto loc_194991c;
                goto loc_194992c;
            }
            sub_656138(&local_b0, x23, /* sret_x8= */ &local_d0);
            *(int64_t*)(local_d0) = 0;
            *(int64_t*)((char*)(local_d0) + 0x8) = 0;
            *(int64_t*)((char*)(local_d0) + 0x10) = local_90;
            *(int64_t*)(x22) = local_d0;
            x8 = (int64_t)(*(int64_t*)(local_b0));
            if (x8 != 0) {
                local_b0 = (int64_t)(x8);
            }
            sub_5ad004(local_b8);
            local_c0 = (int64_t)((local_c0 + 1));
            x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
            if (x8 != 0) {
                loc_194991c: // loop header
                int64_t prev_x8_11 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x25 = (int64_t)(prev_x8_11);
                if (x25 != 0) goto loc_194991c;
                goto loc_194988c;
            }
            loc_194992c:
            x8 = (int64_t)((x25 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x25) goto loc_1949888;
            do {
                bool cond_14 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_14 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_14) + 0x10)));
            } while (cond_14);
            goto loc_194988c;
        }
        sub_191897c();
        auto vcall_16_2 = x19->vfunc_12();
        x0 = (int64_t)(vcall_16_2);
        loc_1949c00:
        return x0;
        loc_1949888: // loop header
        x25 = (int64_t)(x9);
        goto loc_194988c;
        loc_1949974:
        local_90 = 0;
        local_98 = 0;
        local_90 = 30;
        local_98 = (int64_t)(*(int64_t*)((char*)("fb_access_token") + 0x7));
        local_a0 = 0;
        *(int64_t*)((char*)(&local_90) + 0x1) = *(int64_t*)("fb_access_token");
        local_a0 = 0;
        auto call_17_1 = sub_5dc6b8(&local_b0, &local_78, &local_90);
        x20 = (int64_t)(*(int64_t*)(call_17_1));
        x21 = (int64_t)(call_17_1);
        x25 = (int64_t)(&local_90);
        if (x20 == 0) {
            auto call_18_1 = operator_new@plt(80);
            local_98 = 0;
            local_a0 = 0;
            local_90 = 0;
            *(int64_t*)((char*)(call_18_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x48) = 0;
            *(int64_t*)(call_18_1) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x8) = 0;
            *(__int128*)((char*)(call_18_1) + 0x20) = *(__int128*)(x25);
            *(int64_t*)((char*)(call_18_1) + 0x30) = local_a0;
            *(int64_t*)((char*)(call_18_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_18_1) + 0x10) = local_78;
            *(int64_t*)(x21) = call_18_1;
            x8 = (int64_t)(*(int64_t*)(local_b0));
            x20 = (int64_t)(call_18_1);
            if (x8 != 0) {
                local_b0 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_b8);
            local_c0 = (int64_t)((local_c0 + 1));
        }
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 0;
        x8 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_e0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)((char*)(x25) + 0x40) = *(__int128*)(x8);
            if (((local_90) & 1) != 0) {
                loc_1949a50: // loop header
                operator_delete@plt(local_a0);
            }
            loc_1949a58: // loop header
            std::string sso_78 = "fb_auth_token";
            auto call_25_1 = sub_5dc6b8(&local_b0, &local_60, &sso_78);
            x20 = (int64_t)(*(int64_t*)(call_25_1));
            x21 = (int64_t)(call_25_1);
            if (x20 != 0) goto loc_1949b78;
            auto call_26_1 = operator_new@plt(80);
            local_78 = 0;
            *(int64_t*)((char*)(call_26_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_26_1) + 0x48) = 0;
            *(int64_t*)(call_26_1) = 0;
            *(int64_t*)((char*)(call_26_1) + 0x8) = 0;
            *(__int128*)((char*)(call_26_1) + 0x20) = *(__int128*)(&local_78);
            *(int64_t*)((char*)(call_26_1) + 0x30) = local_88;
            *(int64_t*)((char*)(call_26_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_26_1) + 0x10) = local_60;
            *(int64_t*)(x21) = call_26_1;
            x8 = (int64_t)(*(int64_t*)(local_b0));
            x20 = (int64_t)(call_26_1);
            if (x8 == 0) goto loc_1949b60;
            local_b0 = (int64_t)(x8);
            goto loc_1949b64;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_d0 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x22 = (int64_t)((&local_d0 | 1));
                if (x21 != 0) goto loc_1949b40;
                goto loc_1949b50;
            }
            auto call_32_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_d8 = (int64_t)(x21);
            local_e0 = (int64_t)(call_32_1);
            local_d0 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_32_1);
            loc_1949b40:
            memcpy@plt(x22, x20, x21);
            loc_1949b50:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            if (((local_90) & 1) != 0) goto loc_1949a50;
            goto loc_1949a58;
        }
        throw_length_error_0x5ac64c(&local_d0);
        loc_1949b60:
        loc_1949b64:
        sub_5ad004(local_b8);
        local_c0 = (int64_t)((local_c0 + 1));
        loc_1949b78:
        local_98 = 0;
        local_a0 = 0;
        local_90 = 0;
        x8 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_a0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(x25) = *(__int128*)(x8);
            if (((local_78) & 1) != 0) {
                loc_1949ba4: // loop header
                operator_delete@plt(local_88);
            }
            loc_1949bac: // loop header
            if (((((local_d0) & 1) == 0) ? ((uint64_t)(local_d0) >> 1) : local_d8) == 0) goto loc_1949c5c;
            x19->vfunc_11();
            loc_1949bd4: // loop header
            if (((local_90) & 1) != 0) {
                loc_1949bdc: // loop header
                operator_delete@plt(local_a0);
            }
            loc_1949be4: // loop header
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            auto call_47_1 = sub_5afb78(&local_b0, local_b8);
            x0 = (int64_t)(call_47_1);
            goto loc_1949c00;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_90 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x22 = (int64_t)((&local_90 | 1));
                if (x21 != 0) goto loc_1949dd0;
                goto loc_1949de0;
            }
            auto call_62_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_90 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_62_1);
            loc_1949dd0:
            memcpy@plt(x22, x20, x21);
            loc_1949de0:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            if (((local_78) & 1) != 0) goto loc_1949ba4;
            goto loc_1949bac;
        }
        throw_length_error_0x5ac64c(&local_90);
        loc_1949c5c:
        if (((((local_90) & 1) == 0) ? ((uint64_t)(local_90) >> 1) : local_98) == 0) goto loc_1949bd4;
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_40);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_55_2 = operator_new@plt(48);
        local_70 = (int64_t)(call_55_2);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_55_2) + 0x20) = *(int64_t*)((char*)("com.ea.nimble.cpp.authenticator.facebook") + 0x20);
        *(__int128*)(call_55_2) = *(__int128*)("com.ea.nimble.cpp.authenticator.facebook");
        *(__int128*)((char*)(call_55_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.facebook") + 0x10);
        *(uint8_t*)((char*)(call_55_2) + 0x28) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_60, 1, /* sret_x8= */ &local_78);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 14;
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_78, &local_40, /* sret_x8= */ &local_60);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        std::string sso_20 = "fb_userid";
        auto call_59_1 = sub_5dc6b8(&local_b0, &local_8, &sso_20);
        x20 = (int64_t)(*(int64_t*)(call_59_1));
        x21 = (int64_t)(call_59_1);
        if (x20 == 0) {
            auto call_60_1 = operator_new@plt(80);
            local_20 = 0;
            *(int64_t*)((char*)(call_60_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x48) = 0;
            *(int64_t*)(call_60_1) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x8) = 0;
            *(__int128*)((char*)(call_60_1) + 0x20) = *(__int128*)(&local_20);
            *(int64_t*)((char*)(call_60_1) + 0x30) = local_30;
            *(int64_t*)((char*)(call_60_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_60_1) + 0x10) = local_8;
            *(int64_t*)(x21) = call_60_1;
            x8 = (int64_t)(*(int64_t*)(local_b0));
            x20 = (int64_t)(call_60_1);
            if (x8 != 0) {
                local_b0 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_b8);
            local_c0 = (int64_t)((local_c0 + 1));
        }
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        x8 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_50 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_40) = *(__int128*)(x8);
            if (((local_20) & 1) != 0) {
                loc_1949e34: // loop header
                operator_delete@plt(local_30);
            }
            loc_1949e3c: // loop header
            x2 = (int64_t)(((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
            x9 = (int64_t)(local_60);
            x10 = (int64_t)(((uint64_t)(local_60) >> 1));
            x11 = (int64_t)(local_40);
            if (x2 != ((((x11) & 1) == 0) ? ((uint64_t)(x11) >> 1) : local_48)) goto loc_1949f40;
            x1 = (int64_t)((((((int32_t)x11) & 1) == 0) ? (&local_40 | 1) : local_50));
            x8 = (int64_t)((&local_60 | 1));
            if ((((int32_t)x9) & 1) != 0) goto loc_1949f34;
            if (x2 == 0) goto loc_1949fd8;
            x9 = (int64_t)((-x10));
            do {
                if (((int32_t)(*(uint8_t*)(x8))) != ((int32_t)(*(uint8_t*)(x1)))) goto loc_1949f40;
                x1 = (int64_t)((x1 + 1));
                x8 = (int64_t)((x8 + 1));
                x9 = (int64_t)((x9 + 1));
            } while (x9 != 0);
            goto loc_1949fd8;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_40 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x22 = (int64_t)((&local_40 | 1));
                if (x21 != 0) goto loc_1949f14;
                goto loc_1949f24;
            }
            auto call_82_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_40 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_82_1);
            loc_1949f14:
            memcpy@plt(x22, x20, x21);
            loc_1949f24:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            if (((local_20) & 1) == 0) goto loc_1949e3c;
            goto loc_1949e34;
        }
        throw_length_error_0x5ac64c(&local_40);
        loc_1949f34:
        if (x2 != 0) {
            auto call_87_1 = memcmp@plt();
            if (((int32_t)(call_87_1)) != 0) {
                loc_1949f40:
                std::string sso_8 = "fb_auth_token_nonce";
                auto call_88_1 = sub_5dc6b8(&local_b0, &local_c8, &sso_8);
                x20 = (int64_t)(*(int64_t*)(call_88_1));
                x21 = (int64_t)(call_88_1);
                if (x20 != 0) goto loc_194a004;
                auto call_89_1 = operator_new@plt(80);
                local_8 = 0;
                *(int64_t*)((char*)(call_89_1) + 0x40) = 0;
                *(int64_t*)((char*)(call_89_1) + 0x48) = 0;
                *(int64_t*)(call_89_1) = 0;
                *(int64_t*)((char*)(call_89_1) + 0x8) = 0;
                *(__int128*)((char*)(call_89_1) + 0x20) = *(__int128*)(&local_8);
                *(int64_t*)((char*)(call_89_1) + 0x30) = local_18;
                *(int64_t*)((char*)(call_89_1) + 0x38) = 0;
                *(int64_t*)((char*)(call_89_1) + 0x10) = local_c8;
                *(int64_t*)(x21) = call_89_1;
                x8 = (int64_t)(*(int64_t*)(local_b0));
                x20 = (int64_t)(call_89_1);
                if (x8 == 0) goto loc_1949fec;
                local_b0 = (int64_t)(x8);
                goto loc_1949ff0;
            }
        }
        loc_1949fd8:
        x19->vfunc_11();
        loc_194a05c:
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        *(int64_t*)(local_80) = (*(int64_t*)(local_80) - 1);
        x0 = (int64_t)(local_80);
        if ((*(int64_t*)(x0) - 1) != 0) goto loc_1949bd4;
        x8 = (int64_t)(local_88);
        if (x8 != 0) {
            ((auto(*)(...))(x8))(local_78);
            x0 = (int64_t)(local_80);
        }
        if (x0 == 0) goto loc_1949bd4;
        operator_delete@plt(x0);
        if (((local_90) & 1) != 0) goto loc_1949bdc;
        goto loc_1949be4;
        loc_1949fec:
        loc_1949ff0:
        sub_5ad004(local_b8);
        local_c0 = (int64_t)((local_c0 + 1));
        loc_194a004:
        local_30 = 0;
        local_20 = 0;
        x8 = (int64_t)((x20 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_30 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_20) = *(__int128*)(x8);
            if (((local_8) & 1) != 0) {
                loc_194a030: // loop header
                operator_delete@plt(local_18);
            }
            loc_194a038: // loop header
            sub_1917e08(x19, &local_40, &local_90, &local_20);
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            goto loc_194a05c;
        }
        x21 = (int64_t)(*(int64_t*)((char*)(x20) + 0x40));
        if ((uint64_t)(x21) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x20) + 0x48));
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_20 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x22 = (int64_t)((&local_20 | 1));
                if (x21 != 0) goto loc_194a108;
                goto loc_194a118;
            }
            auto call_113_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_20 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_113_1);
            loc_194a108:
            memcpy@plt(x22, x20, x21);
            loc_194a118:
            *(uint8_t*)((char*)(x22) + x21) = 0;
            if (((local_8) & 1) == 0) goto loc_194a038;
            goto loc_194a030;
        }
        throw_length_error_0x5ac64c(&local_20);
        // 0x1949814..0x194a2a4: 676 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 163 basic blocks (12 unwind)
    }

    // vtable[7] @ 0x194a2a4 (28 bytes, 7 instructions)
    // strings: ["ZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator5setupEvE4$_28"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto v0_1 = ((*(int64_t*)((char*)(arg1) + 0x8) == "ZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator5setupEvE4$_28") ? (this + 8) : 0);
        return v0_1;
        // 0x194a2a4..0x194a2c0: 7 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x194a2c0 (12 bytes, 3 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return (vtable_for_cxxabiv1_class_type_info + 0x10);
        // 0x194a2c0..0x194a2cc: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18ea4dc (344 bytes, 86 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0x1917e08 (2372 bytes, 593 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_1917e08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_60 = 0, local_70 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_m28 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m48 = 0, local_m50 = 0;
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_60);
        sub_18ea7e4(/* sret_x8= */ &local_40);
        sub_66f5bc(&local_40, "/extoken", /* sret_x8= */ &local_m50);
        x20 = (int64_t)(arg1);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg3);
        if (((local_60) & 1) == 0) {
            local_60 = 0;
        } else {
            *(uint8_t*)(local_70) = 0;
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
                local_60 = 0;
            }
        }
        local_m50 = 0;
        local_m48 = 0;
        local_70 = (int64_t)(local_m40);
        *(__int128*)(&local_60) = *(__int128*)(&local_m50);
        local_m40 = 0;
        x27 = (int64_t)(&local_m50);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m50 = 18;
        local_m40 = 0;
        *(uint16_t*)((char*)(x27) + 0x9) = 100;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("client_id");
        sub_18ea384(/* sret_x8= */ &local_40);
        sub_18f2028(((char*)(&local_60) + 32), &local_m50, &local_40, /* sret_x8= */ &local_60);
        x23 = (int64_t)(((char*)(&local_60) + 32));
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 26;
        *(int64_t*)((char*)(x27) + 0x6) = *(int64_t*)((char*)("client_secret") + 0x5);
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("client_secret");
        sub_18ea4dc(/* sret_x8= */ &local_40);
        sub_18f2028(x23, &local_m50, &local_40);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 20;
        *(uint16_t*)((char*)(x27) + 0x9) = 25968;
        local_40 = 44;
        *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("grant_type");
        std::string sso_40 = "facebook_limited_token";
        sub_18f2028(x23, &local_m50, &sso_40);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 10;
        *(int32_t*)((char*)(x27) + 0x1) = 0x636e6f6e;
        *(uint16_t*)((char*)(x27) + 0x5) = 101;
        sub_18f2028(x23, &local_m50, arg3);
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        local_m50 = 0;
        local_m48 = 0;
        local_m40 = 0;
        local_m38 = 0;
        local_m50 = 32;
        *(__int128*)((char*)(x27) + 0x1) = *(__int128*)("fb_limited_token");
        local_m30 = 0;
        local_m28 = 0;
        x22 = (int64_t)(((char*)(&local_m50) + 24));
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(x22) = *(__int128*)(arg2);
        } else {
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_19185e8;
            x21 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_m38 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x24 = (int64_t)((x22 + 1));
                if (x23 != 0) goto loc_19180f4;
                goto loc_1918104;
            }
            auto call_26_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_m30 = (int64_t)(x23);
            local_m28 = (int64_t)(call_26_1);
            local_m38 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_26_1);
            loc_19180f4:
            memcpy@plt(x24, x21, x23);
            loc_1918104:
            *(uint8_t*)((char*)(x24) + x23) = 0;
        }
        auto call_29_1 = sub_5dc6b8(((char*)(&local_60) + 56), &local_40, &local_m50, /* sret_x8= */ &local_60);
        x21 = (int64_t)(((char*)(&local_60) + 56));
        x23 = (int64_t)(call_29_1);
        if (*(int64_t*)(x23) != 0) {
            if (((local_m38) & 1) != 0) {
                loc_1918134: // loop header
                operator_delete@plt(local_m28);
            }
            loc_191813c: // loop header
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            local_m50 = 0;
            local_m48 = 0;
            local_m40 = 0;
            local_m38 = 0;
            local_m50 = 24;
            *(int32_t*)((char*)(x27) + 0x9) = 0x65707954;
            *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("Content-Type");
            local_m30 = 0;
            local_m28 = 0;
            auto call_34_1 = operator_new@plt(48);
            local_m28 = (int64_t)(call_34_1);
            *(uint8_t*)((char*)(call_34_1) + 0x20) = 100;
            *(__int128*)((char*)(x27) + 0x18) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
            *(__int128*)(call_34_1) = *(__int128*)("application/x-www-form-urlencoded");
            *(__int128*)((char*)(call_34_1) + 0x10) = *(__int128*)((char*)("application/x-www-form-urlencoded") + 0x10);
            *(uint8_t*)((char*)(call_34_1) + 0x21) = 0;
            auto call_34_2 = sub_5dc6b8(x21, &local_40, &local_m50);
            x21 = (int64_t)(call_34_2);
            if (*(int64_t*)(x21) == 0) goto loc_19182c8;
            if (((local_m38) & 1) != 0) {
                loc_19181d8: // loop header
                operator_delete@plt(local_m28);
            }
            loc_19181e0: // loop header
            if (((local_m50) & 1) != 0) {
                operator_delete@plt(local_m40);
            }
            local_38 = 0;
            x21 = (int64_t)(((char*)(&local_20) + 8));
            if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(arg1) + 0x10);
                *(__int128*)(x21) = *(__int128*)(arg1);
                goto loc_1918388;
            }
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_19185f0;
            x20 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
            if ((uint64_t)(x19) >= (uint64_t)(23)) goto loc_1918350;
            local_28 = (int64_t)(((int32_t)((((int32_t)x19) << 1))));
            x22 = (int64_t)((x21 + 1));
            if (x19 != 0) goto loc_1918370;
            goto loc_1918380;
        }
        auto call_45_1 = operator_new@plt(80);
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 0;
        *(__int128*)((char*)(call_45_1) + 0x20) = *(__int128*)(&local_m50);
        *(int64_t*)((char*)(x22) + 0x8) = 0;
        *(int64_t*)((char*)(x22) + 0x10) = 0;
        *(int64_t*)(x22) = 0;
        *(int64_t*)((char*)(call_45_1) + 0x30) = local_m40;
        *(int64_t*)(call_45_1) = 0;
        *(int64_t*)((char*)(call_45_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_45_1) + 0x10) = local_40;
        *(int64_t*)((char*)(call_45_1) + 0x48) = *(int64_t*)((char*)(x22) + 0x10);
        *(__int128*)((char*)(call_45_1) + 0x38) = *(__int128*)(x22);
        *(int64_t*)(x23) = call_45_1;
        x8 = (int64_t)(*(int64_t*)(local_98));
        if (x8 != 0) {
            local_98 = (int64_t)(x8);
        }
        sub_5ad004(local_a0);
        local_a8 = (int64_t)((local_a8 + 1));
        if (((local_m38) & 1) != 0) goto loc_1918134;
        goto loc_191813c;
        loc_19182c8:
        auto call_49_1 = operator_new@plt(80);
        local_m48 = 0;
        local_m40 = 0;
        local_m50 = 0;
        *(__int128*)((char*)(call_49_1) + 0x20) = *(__int128*)(&local_m50);
        *(int64_t*)((char*)(((char*)(&local_m50) + 24)) + 0x8) = 0;
        *(int64_t*)((char*)(((char*)(&local_m50) + 24)) + 0x10) = 0;
        *(int64_t*)(((char*)(&local_m50) + 24)) = 0;
        *(int64_t*)((char*)(call_49_1) + 0x30) = local_m40;
        *(int64_t*)(call_49_1) = 0;
        *(int64_t*)((char*)(call_49_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_49_1) + 0x48) = *(int64_t*)((char*)(((char*)(&local_m50) + 24)) + 0x10);
        *(int64_t*)((char*)(call_49_1) + 0x10) = local_40;
        *(__int128*)((char*)(call_49_1) + 0x38) = *(__int128*)(((char*)(&local_m50) + 24));
        *(int64_t*)(x21) = call_49_1;
        x8 = (int64_t)(*(int64_t*)(local_98));
        if (x8 != 0) {
            local_98 = (int64_t)(x8);
        }
        sub_5ad004(local_a0);
        local_a8 = (int64_t)((local_a8 + 1));
        if (((local_m38) & 1) != 0) goto loc_19181d8;
        goto loc_19181e0;
        loc_1918350:
        auto call_53_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
        local_28 = (int64_t)((((x19 + 16) & 0xfffffffffffffff0) | 1));
        x22 = (int64_t)(call_53_1);
        loc_1918370:
        memcpy@plt(x22, x20, x19);
        loc_1918380:
        *(uint8_t*)((char*)(x22) + x19) = 0;
        loc_1918388:
        local_50 = 0;
        local_58 = 0;
        x19 = (int64_t)(((char*)(&local_40) + 8));
        if (((local_28) & 1) == 0) {
            *(int64_t*)((char*)(x19) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)(x19) = *(__int128*)(x21);
        } else {
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_19185f8;
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                local_48 = (int64_t)(((int32_t)((((int32_t)x20) << 1))));
                x22 = (int64_t)((x19 + 1));
                if (x20 != 0) goto loc_1918400;
                goto loc_1918410;
            }
            auto call_62_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            local_48 = (int64_t)((((x20 + 16) & 0xfffffffffffffff0) | 1));
            x22 = (int64_t)(call_62_1);
            loc_1918400:
            memcpy@plt(x22, x21, x20);
            loc_1918410:
            *(uint8_t*)((char*)(x22) + x20) = 0;
        }
        local_m30 = 0;
        auto call_65_1 = operator_new@plt(40);
        auto v65_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_requestUserToken_std_string_const_std_string_const_std_string_const_29_std_allocator_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_requestUserToken_std_string_const_std_string_const_std_string_const_29_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_65_1) = v65_2;
        *(int64_t*)((call_65_1 + 0x10)) = 0;
        *(int64_t*)((char*)((call_65_1 + 0x10)) - 0x8) = local_40;
        *(int64_t*)((char*)((call_65_1 + 0x10)) + 0x8) = 0;
        *(int64_t*)((char*)((call_65_1 + 0x10)) + 0x10) = 0;
        x0 = (int64_t)((call_65_1 + 0x10));
        x20 = (int64_t)(call_65_1);
        if (((local_48) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x19) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x19);
        } else {
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_1918600;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x10) = ((int32_t)((((int32_t)x19) << 1)));
                x22 = (int64_t)((x20 + 17));
                if (x19 != 0) goto loc_19184a8;
                goto loc_19184b8;
            }
            auto call_71_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x18) = x19;
            *(int64_t*)((char*)(x20) + 0x20) = call_71_1;
            *(int64_t*)((char*)(x20) + 0x10) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
            x22 = (int64_t)(call_71_1);
            loc_19184a8:
            memcpy@plt(x22, x21, x19);
            loc_19184b8:
            *(uint8_t*)((char*)(x22) + x19) = 0;
        }
        local_m30 = (int64_t)(x20);
        sub_1927414(&local_m50, ((char*)(&local_60) + 320), /* sret_x8= */ &local_60);
        x0 = (int64_t)(local_m30);
        x19 = (int64_t)(&local_m50);
        if (x19 != x0) {
            if (x0 == 0) goto loc_19184fc;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19184f8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19184f8:
        ((auto(*)(...))(x8))(x0);
        loc_19184fc:
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m50);
        local_m50->vfunc_3(&local_60, /* sret_x8= */ &local_10);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_85_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_85_1 - 1);
                x9 = (int64_t)(excl_85_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        x19 = (int64_t)(local_m48);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_90_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_90_1 - 1);
                x9 = (int64_t)(excl_90_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_93_1 = sub_16808d4(&local_60);
        x0 = (int64_t)(call_93_1);
        return x0;
        loc_19185e8:
        throw_length_error_0x5ac64c(x22);
        loc_19185f0:
        throw_length_error_0x5ac64c(x21);
        loc_19185f8:
        throw_length_error_0x5ac64c(x19);
        loc_1918600:
        throw_length_error_0x5ac64c();
        // 0x1917e08..0x191874c: 593 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 25 stack-frame save/restore/adjust; 137 basic blocks (15 unwind)
    }

    // helper @ 0x191897c (300 bytes, 75 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_191897c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_18);
        auto call_0_2 = operator_new@plt(48);
        local_10 = (int64_t)(call_0_2);
        *(__int128*)(&local_0) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_0_2) + 0x20) = *(int64_t*)((char*)("com.ea.nimble.cpp.authenticator.facebook") + 0x20);
        *(__int128*)(call_0_2) = *(__int128*)("com.ea.nimble.cpp.authenticator.facebook");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.facebook") + 0x10);
        *(uint8_t*)((char*)(call_0_2) + 0x28) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(sp, 1, /* sret_x8= */ &local_20);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        EA_Nimble_Base_Persistence_clean@plt(&local_20);
        *(int64_t*)(local_28) = (*(int64_t*)(local_28) - 1);
        x0 = (int64_t)(local_28);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_30);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_20);
                x0 = (int64_t)(local_28);
            }
            if (x0 != 0) {
                auto call_6_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_6_1);
            }
        }
        return x0;
        // 0x191897c..0x1918aa8: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 18 basic blocks (3 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f8518) ---
    //   [0] 0x194960c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator5setupEvE4$_28NS_9allocatorIS6_EEFvNS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEEE
    //   [1] 0x1949670  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator5setupEvE4$_28NS_9allocatorIS6_EEFvNS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEEE; deleting destructor (calls operator delete)
    //   [2] 0x19496d4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator5setupEvE4$_28NS_9allocatorIS6_EEFvNS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEEE
    //   [3] 0x194972c  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator5setupEvE4$_28NS_9allocatorIS6_EEFvNS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEEE
    //   [4] 0x1949764  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator5setupEvE4$_28NS_9allocatorIS6_EEFvNS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEEE
    //   [5] 0x19497bc  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator5setupEvE4$_28NS_9allocatorIS6_EEFvNS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEEE
    //   [6] 0x1949814  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator5setupEvE4$_28NS_9allocatorIS6_EEFvNS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEEE
    //   [7] 0x194a2a4  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator5setupEvE4$_28NS_9allocatorIS6_EEFvNS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEEE
    //   [8] 0x194a2c0  own implementation (rendered above); introduced by NSt6__ndk110__function6__funcIZN2EA6Nimble5Nexus35NimbleCppNexusFacebookAuthenticator5setupEvE4$_28NS_9allocatorIS6_EEFvNS3_15SocialConnector29NimbleCppConnectorBaseService5StateEEEE
};
