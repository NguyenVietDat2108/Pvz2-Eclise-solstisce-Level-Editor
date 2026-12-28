// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator | VTable: 0x24f5b88 (14 virtual slots) | type_info 0x24f5c20
// C++ name: EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator
// Inheritance (RTTI primary bases): EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator -> EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase -> NSt6__ndk123enable_shared_from_thisIN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBaseEEE
// Output group: other
// All direct bases: EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase@+0x0, EA::Nimble::Base::LogSource@+0x48
// Secondary vtable 0x24f5c08 (offset_to_top -72, 3 slots): 0x1925870, 0x1925920, 0x1915508
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator : public EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x1925734 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator;
        this->ptr_48 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator + 128);
        x20 = (int64_t)(this->ptr_58);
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
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
        sub_5afb78((this + 48), this->ptr_38);
        sub_5afb78((this + 24), this->ptr_20);
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            return std_shared_weak_count_release_weak@plt();
        }
        return x0;
        // 0x1925734..0x19257d4: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x19257d4 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator;
        this->ptr_48 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator + 128);
        x20 = (int64_t)(this->ptr_58);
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
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
        sub_5afb78((this + 48), this->ptr_38);
        sub_5afb78((this + 24), this->ptr_20);
        if (this->ptr_10 != 0) {
            std_shared_weak_count_release_weak@plt();
        }
        return operator_delete@plt(this);
        // 0x19257d4..0x1925870: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1915534 (780 bytes, 195 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::setup()","com.ea.nimble.cpp.connector.google","setup(): NimbleCppGoogleConnector is not available."]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0;
        this->vfunc_13(/* sret_x8= */ &local_10) /* EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_10, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::setup()", 30);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_2_1);
        *(uint16_t*)((char*)(call_2_1) + 0x20) = 25964;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("com.ea.nimble.cpp.connector.google");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.google") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
        sub_1915840(&local_10, /* sret_x8= */ sp);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        x8 = (int64_t)(local_0);
        if (x8 != 0) {
            auto v5_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator_setup_26_std_allocator_EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator_setup_26_void_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State;
            local_30 = (int64_t)(v5_1);
            sub_191361c(((x8 + *(int64_t*)((char*)(*(int64_t*)(x8)) - 0x18)) + 8), &local_30, /* sret_x8= */ &local_10);
            x8 = (int64_t)(local_18);
            x9 = (int64_t)(local_10);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_7_1 + 1);
                } while (0 != 0);
            }
            this->ptr_50 = x9;
            this->ptr_58 = x8;
            x20 = (int64_t)(this->ptr_58);
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_10_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_10_1 - 1);
                    x9 = (int64_t)(excl_10_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_15_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_15_1 - 1);
                    x9 = (int64_t)(excl_15_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::vfunc_2 */;
                    std_shared_weak_count_release_weak@plt(this);
                }
            }
            x0 = (int64_t)(local_50);
            if (&local_30 == x0) goto loc_1915714;
            if (x0 == 0) goto loc_1915720;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_191571c;
        }
        this->vfunc_13(/* sret_x8= */ &local_10) /* EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::vfunc_13 */;
        auto call_21_2 = EA_Nimble_Base_Log_write@plt(100, &local_10, "setup(): NimbleCppGoogleConnector is not available.");
        x0 = (int64_t)(call_21_2);
        if (((local_10) & 1) != 0) {
            auto call_22_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_22_1);
            if (this != 0) goto loc_1915728;
            goto loc_1915758;
        }
        loc_1915720:
        if (this != 0) {
            loc_1915728:
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_28_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_28_1 - 1);
                x9 = (int64_t)(excl_28_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::vfunc_2 */;
                auto call_30_2 = std_shared_weak_count_release_weak@plt(this);
                x0 = (int64_t)(call_30_2);
            }
        }
        loc_1915758:
        return x0;
        loc_1915714:
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_191571c:
        auto vcall_25_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_25_1);
        goto loc_1915720;
        // 0x1915534..0x1915840: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 51 basic blocks (3 unwind)
    }

    // vtable[6] @ 0x19159e0 (512 bytes, 128 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::cleanup()","com.ea.nimble.cpp.connector.google"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        this->vfunc_13(/* sret_x8= */ &local_10) /* EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_10, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::cleanup()", 57);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_2_1);
        *(uint16_t*)((char*)(call_2_1) + 0x20) = 25964;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("com.ea.nimble.cpp.connector.google");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.google") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
        auto call_2_2 = sub_1915840(&local_10, /* sret_x8= */ sp);
        x0 = (int64_t)(call_2_2);
        if (((local_10) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_3_1);
        }
        x8 = (int64_t)(local_0);
        if (x8 != 0) {
            std_mutex_lock@plt(((x8 + *(int64_t*)((char*)(*(int64_t*)(x8)) - 0x18)) + 8));
            int64_t prev_x8_5 = x8;
            x8 = (int64_t)((((x8 + *(int64_t*)((char*)(*(int64_t*)(x8)) - 0x18)) + 8) + 0x30));
            x9 = (int64_t)(*(int64_t*)((((prev_x8_5 + *(int64_t*)((char*)(*(int64_t*)(prev_x8_5)) - 0x18)) + 8) + 0x30)));
            x20 = (int64_t)(((prev_x8_5 + *(int64_t*)((char*)(*(int64_t*)(prev_x8_5)) - 0x18)) + 8));
            if (*(int64_t*)(x8) != 0) {
                x1 = (int64_t)(x8);
                x10 = (int64_t)(this->ptr_50);
                do {
                    auto v7_1 = *(int64_t*)((char*)(x9) + (((uint64_t)(uint32_t)(((int32_t)(((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x10)))))) << 3));
                    x1 = (int64_t)((((uint64_t)(*(int64_t*)((char*)(x9) + 0x20)) < (uint64_t)(x10)) ? x1 : x9));
                    x9 = (int64_t)(v7_1);
                } while (x9 != 0);
                if (x1 != x8) {
                    if ((uint64_t)(x10) >= (uint64_t)(*(int64_t*)((char*)(x1) + 0x20))) {
                        sub_1948bd0((x20 + 40));
                    }
                }
            }
            auto call_11_1 = std_mutex_unlock@plt(x20);
            x0 = (int64_t)(call_11_1);
        }
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_14_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_14_1 - 1);
                x9 = (int64_t)(excl_14_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::vfunc_2 */;
                auto call_16_2 = std_shared_weak_count_release_weak@plt(this);
                x0 = (int64_t)(call_16_2);
            }
        }
        return x0;
        // 0x19159e0..0x1915be0: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // vtable[8] @ 0x1915be0 (48 bytes, 12 instructions)
    // strings: ["mobile_google"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 26;
        *(int64_t*)((char*)(sret_x8) + 0x6) = *(int64_t*)((char*)("mobile_google") + 0x5);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("mobile_google");
        *(uint8_t*)((char*)(sret_x8) + 0xe) = 0;
        return;
        // 0x1915be0..0x1915c10: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1915c10 (52 bytes, 13 instructions)
    // strings: ["AUTHENTICATOR_GOOGLE"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 40;
        *(int32_t*)((char*)(sret_x8) + 0x11) = ((int32_t)(0x454c474f /* 3268.4568f */));
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("AUTHENTICATOR_GOOGLE");
        *(uint8_t*)((char*)(sret_x8) + 0x15) = 0;
        return;
        // 0x1915c10..0x1915c44: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x1915c44 (2768 bytes, 692 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::requestAuthCode(EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::AuthCodeCallback)","com.ea.nimble.cpp.connector.google","GoogleServerClientId","com.google.android.gms.games.APP_ID","gp_app_id","NimbleCppGoogleConnector is not available.","\"GoogleServerClientId\" is not configured.","requestAuthCode(): %s","\"com.google.android.gms.games.APP_ID\" is not configured.","requestAuthCode(): %s"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_f0 = 0;
        this->vfunc_13(/* sret_x8= */ &local_d0) /* EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_d0, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::requestAuthCode(EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::AuthCodeCallback)", 77);
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(this);
        x22 = (int64_t)(&local_d0);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        auto call_2_1 = operator_new@plt(48);
        local_e0 = (int64_t)(call_2_1);
        *(uint16_t*)((char*)(call_2_1) + 0x20) = 25964;
        *(__int128*)(x22) = *(__int128*)(&"1") /* rodata 0x1b8ec00: i32x4={49, 0, 34, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("com.ea.nimble.cpp.connector.google");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.google") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x22) = 0;
        sub_1915840(&local_d0, /* sret_x8= */ &local_80);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        if (local_80 != 0) {
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_d0 = 0;
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 40;
            *(int32_t*)((char*)(x22) + 0x11) = 0x6449746e;
            *(__int128*)((char*)(x22) + 0x1) = *(__int128*)("GoogleServerClientId");
            auto call_5_1 = EA_Nimble_Base_NimbleCppApplicationConfiguration_getConfigValue@plt(&local_d0, &local_60);
            if (((call_5_1) & 1) == 0) goto loc_1915f70;
            x23 = (int64_t)(((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68));
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            if (x23 == 0) goto loc_1915f80;
            local_40 = 0;
            local_48 = 0;
            local_50 = 0;
            local_d0 = 0;
            local_d8 = 0;
            local_e0 = 0;
            auto call_9_1 = operator_new@plt(48);
            local_e0 = (int64_t)(call_9_1);
            *(uint8_t*)((char*)(call_9_1) + 0x22) = 68;
            *(uint16_t*)((char*)(call_9_1) + 0x20) = 18783;
            *(__int128*)(x22) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
            *(__int128*)(call_9_1) = *(__int128*)("com.google.android.gms.games.APP_ID");
            *(__int128*)((char*)(call_9_1) + 0x10) = *(__int128*)((char*)("com.google.android.gms.games.APP_ID") + 0x10);
            *(uint8_t*)((char*)(call_9_1) + 0x23) = 0;
            auto call_9_2 = EA_Nimble_Base_NimbleCppApplicationConfiguration_getConfigValue@plt(&local_d0, &local_40);
            if (((call_9_2) & 1) == 0) goto loc_19160b8;
            x23 = (int64_t)(((((local_40) & 1) == 0) ? ((uint64_t)(local_40) >> 1) : local_48));
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            if (x23 == 0) goto loc_19160c8;
            local_d0 = 0;
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 18;
            *(uint16_t*)((char*)(x22) + 0x9) = 100;
            *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("gp_app_id");
            sub_18f2028((this + 24), &local_d0, &local_40);
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_1916208;
            if (arg1 == x0) goto loc_1916210;
            auto vcall_17_1 = x0->vfunc_2();
            local_c0 = (int64_t)(vcall_17_1);
            goto loc_1916228;
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        auto call_18_1 = operator_new@plt(48);
        local_70 = (int64_t)(call_18_1);
        *(__int128*)(&local_60) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_18_1) + 0x1a) = *(__int128*)((char*)("NimbleCppGoogleConnector is not available.") + 0x1a);
        *(__int128*)(call_18_1) = *(__int128*)("NimbleCppGoogleConnector is not available.");
        *(__int128*)((char*)(call_18_1) + 0x10) = *(__int128*)((char*)("NimbleCppGoogleConnector is not available.") + 0x10);
        *(uint8_t*)((char*)(call_18_1) + 0x2a) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_d0, 101, &local_60);
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_48 = 0;
        local_50 = 0;
        local_40 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            auto vcall_21_1 = x0->vfunc_6(&local_60, &local_40, &local_d0);
            x0 = (int64_t)(vcall_21_1);
            if (((local_40) & 1) != 0) {
                auto call_22_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_22_1);
            }
            if (((local_60) & 1) != 0) {
                auto call_24_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_24_1);
            }
            local_d0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x19 = (int64_t)(local_e0);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_27_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_27_1 - 1);
                    x9 = (int64_t)(excl_27_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_29_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_29_2);
                    if (x19 != 0) goto loc_191632c;
                    goto loc_191635c;
                }
            }
            loc_1916324:
            if (x19 != 0) {
                loc_191632c:
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_88_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_88_1 - 1);
                    x9 = (int64_t)(excl_88_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_90_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_90_2);
                }
            }
            loc_191635c:
            return x0;
        }
        auto call_95_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_95_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_95_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1915f70:
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        loc_1915f80:
        this->vfunc_13(/* sret_x8= */ &local_d0) /* EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write2@plt(500, &local_d0, "requestAuthCode(): %s", "\"GoogleServerClientId\" is not configured.");
        x20 = (int64_t)("\"GoogleServerClientId\" is not configured.");
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        auto call_35_1 = operator_new@plt(48);
        local_50 = (int64_t)(call_35_1);
        *(__int128*)((char*)(call_35_1) + 0x19) = *(__int128*)((char*)(x20) + 0x19);
        *(__int128*)(call_35_1) = *(__int128*)(x20);
        *(__int128*)((char*)(call_35_1) + 0x10) = *(__int128*)((char*)(x20) + 0x10);
        *(__int128*)(&local_40) = *(__int128*)(&"1") /* rodata 0x1b8fba0: i32x4={49, 0, 41, 0} */;
        *(uint8_t*)((char*)(call_35_1) + 0x29) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_d0, 103, &local_40);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        local_40 = 0;
        local_48 = 0;
        local_50 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            auto vcall_38_1 = x0->vfunc_6(&local_40, &local_20, &local_d0);
            x0 = (int64_t)(vcall_38_1);
            if (((local_20) & 1) != 0) {
                auto call_39_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_39_1);
            }
            if (((local_40) & 1) != 0) {
                auto call_41_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_41_1);
            }
            local_d0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x19 = (int64_t)(local_e0);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                    x9 = (int64_t)(excl_44_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_46_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_46_2);
                    if (((local_60) & 1) != 0) goto loc_191631c;
                    goto loc_1916324;
                }
            }
            loc_1916314:
            if (((local_60) & 1) != 0) {
                loc_191631c:
                auto call_85_1 = operator_delete@plt(local_70);
                x0 = (int64_t)(call_85_1);
            }
            goto loc_1916324;
        }
        auto call_94_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_94_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_94_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_19160b8:
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        loc_19160c8:
        this->vfunc_13(/* sret_x8= */ &local_d0) /* EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write2@plt(500, &local_d0, "requestAuthCode(): %s", "\"com.google.android.gms.games.APP_ID\" is not configured.");
        x20 = (int64_t)("\"com.google.android.gms.games.APP_ID\" is not configured.");
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        auto call_52_1 = operator_new@plt(64);
        local_30 = (int64_t)(call_52_1);
        *(int64_t*)((char*)(call_52_1) + 0x30) = *(int64_t*)((char*)(x20) + 0x30);
        *(__int128*)((char*)(call_52_1) + 0x10) = *(__int128*)((char*)(x20) + 0x10);
        *(__int128*)((char*)(call_52_1) + 0x20) = *(__int128*)((char*)(x20) + 0x20);
        *(__int128*)(call_52_1) = *(__int128*)(x20);
        *(__int128*)(&local_20) = *(__int128*)(&"A") /* rodata 0x1bb1740: i32x4={65, 0, 56, 0} */;
        *(uint8_t*)((char*)(call_52_1) + 0x38) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_d0, 103, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            auto vcall_55_1 = x0->vfunc_6(&local_20, &local_8, &local_d0);
            x0 = (int64_t)(vcall_55_1);
            if (((local_8) & 1) != 0) {
                auto call_56_1 = operator_delete@plt(local_18);
                x0 = (int64_t)(call_56_1);
            }
            if (((local_20) & 1) != 0) {
                auto call_58_1 = operator_delete@plt(local_30);
                x0 = (int64_t)(call_58_1);
            }
            local_d0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x19 = (int64_t)(local_e0);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_61_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_61_1 - 1);
                    x9 = (int64_t)(excl_61_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_63_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_63_2);
                    if (((local_40) & 1) != 0) goto loc_191630c;
                    goto loc_1916314;
                }
            }
            loc_1916304:
            if (((local_40) & 1) != 0) {
                loc_191630c:
                auto call_83_1 = operator_delete@plt(local_50);
                x0 = (int64_t)(call_83_1);
            }
            goto loc_1916314;
        }
        auto call_96_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_96_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_96_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1916208:
        local_c0 = 0;
        loc_1916228:
        local_f0 = 0;
        auto call_67_1 = operator_new@plt(80);
        auto v67_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_27_std_allocator_EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_27_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(call_67_1) = v67_2;
        *(int64_t*)((char*)(call_67_1) + 0x10) = local_90;
        x0 = (int64_t)(local_c0);
        x19 = (int64_t)(call_67_1);
        if (x0 != 0) {
            if (((char*)(&local_90) + 16) == x0) goto loc_1916278;
            *(int64_t*)((char*)(x19) + 0x40) = x0;
            local_c0 = 0;
            goto loc_191628c;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_191628c:
        local_f0 = (int64_t)(x19);
        this->vfunc_2(&local_60, &local_d0) /* EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator::vfunc_2 */;
        x0 = (int64_t)(local_f0);
        x19 = (int64_t)(&local_d0);
        if (x19 != x0) {
            if (x0 == 0) goto loc_19162d4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19162d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19162d0:
        ((auto(*)(...))(x8))(x0);
        loc_19162d4:
        x0 = (int64_t)(local_c0);
        if (((char*)(&local_90) + 16) != x0) {
            if (x0 == 0) goto loc_1916304;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1916300;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1916300:
        auto vcall_81_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_81_1);
        goto loc_1916304;
        loc_1916210:
        local_c0 = (int64_t)(((char*)(&local_90) + 16));
        x0->vfunc_3(((char*)(&local_90) + 16));
        goto loc_1916228;
        loc_1916278:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_191628c;
        // 0x1915c44..0x1916714: 692 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 18 stack-frame save/restore/adjust; 176 basic blocks (15 unwind)
    }

    // vtable[13] @ 0x19154dc (44 bytes, 11 instructions)
    // strings: ["NexusGoogleAuth"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("NexusGoogleAuth") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("NexusGoogleAuth");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x19154dc..0x1915508: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x191361c (284 bytes, 71 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_191361c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        std_mutex_lock@plt(arg0);
        auto call_0_2 = operator_new@plt(80);
        auto v0_3 = &vtable_std_shared_ptr_emplace_std_function_void_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State_std_allocator_std_function_void_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State;
        *(int64_t*)((char*)(call_0_2) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_2) + 0x10) = 0;
        *(int64_t*)(call_0_2) = v0_3;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x21 = (int64_t)(call_0_2);
        x22 = (int64_t)((call_0_2 + 32));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_191368c;
            auto vcall_2_1 = x0->vfunc_2();
            *(int64_t*)((char*)(x21) + 0x40) = vcall_2_1;
            goto loc_19136a0;
        }
        *(int64_t*)((char*)(x21) + 0x40) = 0;
        loc_19136a0:
        *(int64_t*)(sret_x8) = x22;
        *(int64_t*)((char*)(sret_x8) + 0x8) = x21;
        sub_1948ab4((arg0 + 40), sret_x8, sret_x8);
        return std_mutex_unlock@plt(arg0);
        loc_191368c:
        *(int64_t*)((char*)(x21) + 0x40) = x22;
        x0->vfunc_3(x22);
        goto loc_19136a0;
        // 0x191361c..0x1913738: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 14 basic blocks (3 unwind)
    }

    // helper @ 0x1915508 (44 bytes, 11 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator_0x48_vfunc_2_0x1915508(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("NexusGoogleAuth") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("NexusGoogleAuth");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x1915508..0x1915534: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1915840 (416 bytes, 104 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_1915840(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        int64_t local_18 = 0, local_20 = 0;
        EA_Nimble_BaseInternal_NimbleCppComponentManager_getComponent@plt(arg0, /* sret_x8= */ &local_18);
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        x0 = (int64_t)(local_18);
        if (x0 != 0) {
            auto call_1_1 = __dynamic_cast@plt(x0, (vtable_for_cxxabiv1_class_type_info + 0x10), (vtable_for_cxxabiv1_vmi_class_type_info + 0x10), 0xfffffffffffffffe);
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
                if (sret_x8 != 0) goto loc_1915934;
                goto loc_1915964;
            }
            *(__int128*)(sret_x8) = 0.0;
            std::string sso_0 = "CppComponentManager";
            auto call_7_1 = EA_Nimble_Base_Log_write2@plt(500, sp, "getComponent(%s) : Error casting component", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_7_1);
        }
        if (sret_x8 != 0) {
            loc_1915934:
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
        loc_1915964:
        return x0;
        // 0x1915840..0x19159e0: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x1925870 (176 bytes, 44 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator_0x48_vfunc_0_0x1925870(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x48)) = &vtable_EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator;
        this->vtable = (&vtable_EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator + 128);
        x20 = (int64_t)(this->ptr_10);
        x21 = (int64_t)((this - 0x48));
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
        *(int64_t*)((char*)(this) - 0x48) = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
        sub_5afb78((this + 48), *(int64_t*)((char*)(this) - 0x10));
        sub_5afb78((this + 24), *(int64_t*)((char*)(this) - 0x28));
        x0 = (int64_t)(*(int64_t*)((char*)(this) - 0x38));
        if (x0 != 0) {
            return std_shared_weak_count_release_weak@plt();
        }
        return x0;
        // 0x1925870..0x1925920: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1925920 (168 bytes, 42 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator_0x48_vfunc_1_0x1925920(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        *(int64_t*)((this - 0x48)) = &vtable_EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator;
        this->vtable = (&vtable_EA_Nimble_Nexus_NimbleCppNexusGoogleAuthenticator + 128);
        x19 = (int64_t)((this - 0x48));
        x21 = (int64_t)(this->ptr_10);
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        *(int64_t*)((char*)(this) - 0x48) = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
        sub_5afb78((this + 48), *(int64_t*)((char*)(this) - 0x10));
        sub_5afb78((this + 24), *(int64_t*)((char*)(this) - 0x28));
        if (*(int64_t*)((char*)(this) - 0x38) != 0) {
            std_shared_weak_count_release_weak@plt();
        }
        return operator_delete@plt(this);
        // 0x1925920..0x19259c8: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1948ab4 (284 bytes, 71 instructions, role=helper_d2, classCallers=8)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1948ab4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x1 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0;
        x1 = (int64_t)(arg1);
        x22 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x22) != 0) {
            x8 = (int64_t)(*(int64_t*)(x1));
            x22 = (int64_t)((arg0 + 8));
            loc_1948af0: // loop header
            x9 = (int64_t)(*(int64_t*)((char*)(x23) + 0x20));
            if ((uint64_t)(x8) < (uint64_t)(x9)) {
                x9 = (int64_t)(*(int64_t*)(x23));
                if (x9 != 0) goto loc_1948ae8;
                goto loc_1948b38;
            }
            if ((uint64_t)(x9) >= (uint64_t)(x8)) goto loc_1948b28;
            x9 = (int64_t)(*(int64_t*)((x23 + 0x8)));
            x22 = (int64_t)((x23 + 0x8));
            if (x9 == 0) goto loc_1948b28;
            x23 = (int64_t)(x9);
            goto loc_1948af0;
        }
        x23 = (int64_t)(arg0);
        loc_1948b28:
        x21 = (int64_t)(*(int64_t*)(x22));
        if (x21 != 0) {
            loc_1948b30: // loop header
        } else {
            loc_1948b44:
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
        loc_1948ae8: // loop header
        x22 = (int64_t)(x23);
        x23 = (int64_t)(x9);
        goto loc_1948af0;
        loc_1948b38:
        x21 = (int64_t)(*(int64_t*)(x23));
        x22 = (int64_t)(x23);
        if (x21 != 0) goto loc_1948b30;
        goto loc_1948b44;
        // 0x1948ab4..0x1948bd0: 71 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 21 basic blocks (0 unwind)
    }

    // helper @ 0x1948bd0 (212 bytes, 53 instructions, role=helper_d1, classCallers=8)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1948bd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x8));
        if (x8 != 0) {
            do {
                int64_t prev_x8_1 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x20 = (int64_t)(prev_x8_1);
            } while (x20 != 0);
            goto loc_1948c28;
        }
        x8 = (int64_t)((arg1 + 0x10));
        x20 = (int64_t)(*(int64_t*)((arg1 + 0x10)));
        if (*(int64_t*)(*(int64_t*)(x8)) != arg1) {
            do {
                bool cond_4 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_4 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x20 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_4) + 0x10)));
            } while (cond_4);
        }
        loc_1948c28:
        if (*(int64_t*)(x0) == arg1) {
            *(int64_t*)(x0) = x20;
        }
        *(int64_t*)((char*)(x0) + 0x10) = (*(int64_t*)((char*)(x0) + 0x10) - 1);
        sub_6ab0c0(*(int64_t*)((char*)(x0) + 0x8), arg1);
        x21 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x28));
        if (x21 != 0) {
            x8 = (int64_t)((x21 + 8));
            do {
                uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                x9 = (int64_t)(excl_9_1);
            } while (0 != 0);
            if (x9 == 0) {
                x21->vfunc_2();
                std_shared_weak_count_release_weak@plt(x21);
            }
        }
        operator_delete@plt(arg1);
        return x20;
        // 0x1948bd0..0x1948ca4: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (14 slots of 0x24f5b88) ---
    //   [0] 0x1925734  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [1] 0x19257d4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; deleting destructor (calls operator delete)
    //   [2] 0x1915534  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; deleting destructor (calls operator delete)
    //   [3] 0x1924ba8  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [4] 0x1924ae8  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [5] 0x1924aec  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [6] 0x19159e0  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [7] 0x1924af0  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [8] 0x1915be0  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [9] 0x1915c10  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [10] 0x1915c44  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [11] 0x18f4430  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [12] 0x18f46f4  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [13] 0x19154dc  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusGoogleAuthenticator
};
