// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator | VTable: 0x24f5c68 (14 virtual slots) | type_info 0x24f5d00
// C++ name: EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator
// Inheritance (RTTI primary bases): EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator -> EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase -> NSt6__ndk123enable_shared_from_thisIN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBaseEEE
// Output group: other
// All direct bases: EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase@+0x0, EA::Nimble::Base::LogSource@+0x48
// Secondary vtable 0x24f5ce8 (offset_to_top -72, 3 slots): 0x1925b04, 0x1925bb4, 0x191699c
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator : public EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase {
public:
    // Member Fields (7 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x19259c8 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator;
        this->ptr_48 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator + 128);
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
        // 0x19259c8..0x1925a68: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1925a68 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator;
        this->ptr_48 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator + 128);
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
        // 0x1925a68..0x1925b04: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19169d4 (700 bytes, 175 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::setup()","com.ea.nimble.cpp.connector.facebook"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_8 = 0;
        this->vfunc_13(/* sret_x8= */ &local_10) /* EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_10, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::setup()", 31);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_2_1);
        *(int32_t*)((char*)(call_2_1) + 0x20) = 0x6b6f6f62;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("com.ea.nimble.cpp.connector.facebook");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.facebook") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
        auto call_2_2 = sub_1916c90(&local_10, /* sret_x8= */ sp);
        x0 = (int64_t)(call_2_2);
        if (((local_10) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_3_1);
        }
        x8 = (int64_t)(local_0);
        if (x8 != 0) {
            x9 = (int64_t)(local_8);
            if (x9 != 0) {
                x10 = (int64_t)((x9 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_7_1 + 1);
                } while (0 != 0);
            }
            auto v8_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_setup_28_std_allocator_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_setup_28_void_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State;
            local_30 = (int64_t)(v8_1);
            sub_191361c(((x8 + *(int64_t*)((char*)(*(int64_t*)(x8)) - 0x18)) + 8), &local_30, /* sret_x8= */ &local_10);
            x8 = (int64_t)(local_18);
            x9 = (int64_t)(local_10);
            if (x8 != 0) {
                x10 = (int64_t)((x8 + 8));
                do {
                    uint64_t excl_10_1 = *(volatile uint64_t*)(x10);
                    *(volatile uint64_t*)(x10) = (excl_10_1 + 1);
                } while (0 != 0);
            }
            this->ptr_50 = x9;
            this->ptr_58 = x8;
            x20 = (int64_t)(this->ptr_58);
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
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_18_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_18_1 - 1);
                    x9 = (int64_t)(excl_18_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::vfunc_2 */;
                    std_shared_weak_count_release_weak@plt(this);
                }
            }
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_1916ba0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1916b9c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1916b9c:
            auto vcall_25_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_25_1);
        }
        loc_1916ba0:
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_28_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_28_1 - 1);
                x9 = (int64_t)(excl_28_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::vfunc_2 */;
                auto call_30_2 = std_shared_weak_count_release_weak@plt(this);
                x0 = (int64_t)(call_30_2);
            }
        }
        return x0;
        // 0x19169d4..0x1916c90: 175 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 46 basic blocks (2 unwind)
    }

    // vtable[6] @ 0x1916e30 (516 bytes, 129 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::cleanup()","com.ea.nimble.cpp.connector.facebook"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        this->vfunc_13(/* sret_x8= */ &local_10) /* EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_10, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::cleanup()", 81);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_2_1);
        *(int32_t*)((char*)(call_2_1) + 0x20) = 0x6b6f6f62;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("com.ea.nimble.cpp.connector.facebook");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.facebook") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
        auto call_2_2 = sub_1916c90(&local_10, /* sret_x8= */ sp);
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
                this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::vfunc_2 */;
                auto call_16_2 = std_shared_weak_count_release_weak@plt(this);
                x0 = (int64_t)(call_16_2);
            }
        }
        return x0;
        // 0x1916e30..0x1917034: 129 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // vtable[8] @ 0x1917034 (44 bytes, 11 instructions)
    // strings: ["mobile_facebook"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("mobile_facebook") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("mobile_facebook");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x1917034..0x1917060: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1917060 (40 bytes, 10 instructions)
    // strings: ["AUTHENTICATOR_FACEBOOK"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(uint8_t*)(sret_x8) = 44;
        *(int64_t*)((char*)(sret_x8) + 0xf) = *(int64_t*)((char*)("AUTHENTICATOR_FACEBOOK") + 0xe);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("AUTHENTICATOR_FACEBOOK");
        *(uint8_t*)((char*)(sret_x8) + 0x17) = 0;
        return;
        // 0x1917060..0x1917088: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x1917088 (3456 bytes, 864 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::requestAuthCode(EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::AuthCodeCallback)","com.ea.nimble.cpp.connector.facebook","fb_access_token","NimbleCppFacebookConnector is not ready.","com.ea.nimble.cpp.authenticator.facebook","user_token","fb_limited_token","User token not available"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_100 = 0, local_120 = 0, local_130 = 0, local_150 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f8 = 0;
        this->vfunc_13(/* sret_x8= */ &local_d0) /* EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_d0, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::requestAuthCode(EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::AuthCodeCallback)", 101);
        x19 = (int64_t)(arg1);
        x27 = (int64_t)(&local_a0);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        auto call_2_1 = operator_new@plt(48);
        local_e0 = (int64_t)(call_2_1);
        *(int32_t*)((char*)(call_2_1) + 0x20) = 0x6b6f6f62;
        *(__int128*)((char*)(x27) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8dfa0: i32x4={49, 0, 36, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("com.ea.nimble.cpp.connector.facebook");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.facebook") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x24) = 0;
        sub_1916c90(&local_d0, /* sret_x8= */ &local_c0);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        x8 = (int64_t)(local_c0);
        if (x8 != 0) {
            auto vcall_5_1 = ((RtObject*)((x8 + *(int64_t*)((char*)(*(int64_t*)(x8)) - 0x18))))->vfunc_5();
            local_a8 = 0;
            local_b0 = 0;
            x21 = (int64_t)((vcall_5_1 + 0x8));
            x22 = (int64_t)(((char*)(&local_a0) + 8));
            x25 = (int64_t)(*(int64_t*)(vcall_5_1));
            loc_1917194: // loop header
            if (x25 != x21) {
                auto call_8_1 = sub_655e70(&local_a0, x22, &local_80, &local_68, (x25 + 32));
                x23 = (int64_t)(call_8_1);
                x24 = (int64_t)((x25 + 32));
                if (*(int64_t*)(x23) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if (x8 != 0) goto loc_1917224;
                    goto loc_1917234;
                }
                sub_656138(&local_a0, x24, /* sret_x8= */ &local_d0);
                *(int64_t*)(local_d0) = 0;
                *(int64_t*)((char*)(local_d0) + 0x8) = 0;
                *(int64_t*)((char*)(local_d0) + 0x10) = local_80;
                *(int64_t*)(x23) = local_d0;
                x8 = (int64_t)(*(int64_t*)(local_a0));
                if (x8 != 0) {
                    local_a0 = (int64_t)(x8);
                }
                sub_5ad004(local_a8);
                local_b0 = (int64_t)((local_b0 + 1));
                x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                if (x8 != 0) {
                    loc_1917224: // loop header
                    int64_t prev_x8_14 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x25 = (int64_t)(prev_x8_14);
                    if (x25 != 0) goto loc_1917224;
                    goto loc_1917194;
                }
                loc_1917234:
                x8 = (int64_t)((x25 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x25 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x25) goto loc_1917190;
                do {
                    bool cond_17 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_17 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x25 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_17) + 0x10)));
                } while (cond_17);
                goto loc_1917194;
            }
            local_d0 = 0;
            local_d8 = 0;
            local_d0 = 30;
            local_d8 = (int64_t)(*(int64_t*)((char*)("fb_access_token") + 0x7));
            local_e0 = 0;
            *(int64_t*)((char*)(x27) + 0x31) = *(int64_t*)("fb_access_token");
            local_e0 = 0;
            auto call_19_1 = sub_5dc6b8(&local_a0, &local_68, &local_d0);
            x21 = (int64_t)(*(int64_t*)(call_19_1));
            x22 = (int64_t)(call_19_1);
            if (x21 != 0) goto loc_191740c;
            auto call_20_1 = operator_new@plt(80);
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 0;
            *(int64_t*)((char*)(call_20_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x48) = 0;
            *(int64_t*)(call_20_1) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x8) = 0;
            *(__int128*)((char*)(call_20_1) + 0x20) = *(__int128*)((char*)(x27) + 0x30);
            *(int64_t*)((char*)(call_20_1) + 0x30) = local_e0;
            *(int64_t*)((char*)(call_20_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x10) = local_68;
            *(int64_t*)(x22) = call_20_1;
            x8 = (int64_t)(*(int64_t*)(local_a0));
            x21 = (int64_t)(call_20_1);
            if (x8 == 0) goto loc_19173f4;
            local_a0 = (int64_t)(x8);
            goto loc_19173f8;
        }
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        auto call_22_1 = operator_new@plt(48);
        local_b0 = (int64_t)(call_22_1);
        *(__int128*)(x27) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0x20) = *(int64_t*)((char*)("NimbleCppFacebookConnector is not ready.") + 0x20);
        *(__int128*)(call_22_1) = *(__int128*)("NimbleCppFacebookConnector is not ready.");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("NimbleCppFacebookConnector is not ready.") + 0x10);
        *(uint8_t*)((char*)(call_22_1) + 0x28) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_d0, 101, &local_a0);
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            auto vcall_25_1 = x0->vfunc_6(&local_a0, &local_80, &local_d0);
            x0 = (int64_t)(vcall_25_1);
            if (((local_80) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_90);
                x0 = (int64_t)(call_26_1);
            }
            if (((local_a0) & 1) != 0) {
                auto call_28_1 = operator_delete@plt(local_b0);
                x0 = (int64_t)(call_28_1);
            }
            local_d0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (arg1 != 0) {
                x8 = (int64_t)((arg1 + 8));
                do {
                    uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                    x9 = (int64_t)(excl_31_1);
                } while (0 != 0);
                if (x9 == 0) {
                    arg1->vfunc_2();
                    auto call_33_2 = std_shared_weak_count_release_weak@plt(arg1);
                    x0 = (int64_t)(call_33_2);
                    if (arg1 != 0) goto loc_19179f4;
                    goto loc_1917a24;
                }
            }
            loc_19179ec:
            if (x19 != 0) {
                loc_19179f4:
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_121_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_121_1 - 1);
                    x9 = (int64_t)(excl_121_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_123_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_123_2);
                }
            }
            loc_1917a24:
            return x0;
        }
        auto call_127_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_127_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_127_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1917190: // loop header
        x25 = (int64_t)(x9);
        goto loc_1917194;
        loc_19173f4:
        loc_19173f8:
        sub_5ad004(local_a8);
        local_b0 = (int64_t)((local_b0 + 1));
        loc_191740c:
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        x8 = (int64_t)((x21 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(x8);
            if (((local_d0) & 1) != 0) {
                loc_1917438: // loop header
                operator_delete@plt(local_e0);
            }
            loc_1917440: // loop header
            if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) == 0) goto loc_19174f4;
            local_d0 = 0;
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 16;
            *(int64_t*)((char*)(x27) + 0x31) = 0x6e656b6f745f6266;
            sub_18f2028((this + 24), &local_d0, &local_80);
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if (x0 == 0) goto loc_1917644;
            if (x19 == x0) goto loc_191764c;
            auto vcall_45_1 = x0->vfunc_2();
            local_150 = (int64_t)(vcall_45_1);
            goto loc_1917664;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x23 = (int64_t)((&local_80 | 1));
                if (x22 != 0) goto loc_1917624;
                goto loc_1917634;
            }
            auto call_57_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_57_1);
            loc_1917624:
            memcpy@plt(x23, x21, x22);
            loc_1917634:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            if (((local_d0) & 1) != 0) goto loc_1917438;
            goto loc_1917440;
        }
        throw_length_error_0x5ac64c(&local_80);
        loc_19174f4:
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_50);
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        auto call_50_2 = operator_new@plt(48);
        local_e0 = (int64_t)(call_50_2);
        *(__int128*)((char*)(x27) + 0x30) = *(__int128*)(&"1") /* rodata 0x1b8f160: i32x4={49, 0, 40, 0} */;
        *(int64_t*)((char*)(call_50_2) + 0x20) = *(int64_t*)((char*)("com.ea.nimble.cpp.authenticator.facebook") + 0x20);
        *(__int128*)(call_50_2) = *(__int128*)("com.ea.nimble.cpp.authenticator.facebook");
        *(__int128*)((char*)(call_50_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.authenticator.facebook") + 0x10);
        *(uint8_t*)((char*)(call_50_2) + 0x28) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_d0, 1, /* sret_x8= */ &local_68);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        local_d0 = 20;
        *(uint16_t*)((char*)(x27) + 0x39) = 28261;
        *(int64_t*)((char*)(x27) + 0x31) = *(int64_t*)("user_token");
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_68, &local_d0, /* sret_x8= */ &local_50);
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        x8 = (int64_t)(local_50);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : x22) != 0) {
            local_d0 = 0;
            local_d8 = 0;
            local_e0 = 0;
            local_e8 = 0;
            local_d0 = 32;
            *(__int128*)((char*)(x27) + 0x31) = *(__int128*)("fb_limited_token");
            local_f8 = 0;
            x21 = (int64_t)(((char*)(&local_d0) + 24));
            if ((((int32_t)x8) & 1) != 0) goto loc_19177ec;
            *(int64_t*)((char*)(x21) + 0x10) = local_60;
            *(__int128*)(x21) = *(__int128*)(&local_50);
            goto loc_1917848;
        }
        local_d0 = 0;
        local_d8 = 0;
        local_e0 = 0;
        auto call_69_1 = operator_new@plt(32);
        local_e0 = (int64_t)(call_69_1);
        *(__int128*)((char*)(x27) + 0x30) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_69_1) + 0x10) = *(int64_t*)((char*)("User token not available") + 0x10);
        *(__int128*)(call_69_1) = *(__int128*)("User token not available");
        *(uint8_t*)((char*)(call_69_1) + 0x18) = 0;
        this->vfunc_13(/* sret_x8= */ &local_38) /* EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write@plt(500, &local_38, ((((local_d0) & 1) == 0) ? (&local_d0 | 1) : local_e0));
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_38, 300, &local_d0);
        local_20 = 0;
        local_30 = 0;
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_20, &local_8, &local_38);
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            if (((local_20) & 1) != 0) {
                operator_delete@plt(local_30);
            }
            local_38 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_78_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_78_1 - 1);
                    x9 = (int64_t)(excl_78_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            if (((local_d0) & 1) != 0) {
                operator_delete@plt(local_e0);
                if (((local_50) & 1) != 0) goto loc_1917998;
                goto loc_19179a0;
            }
            loc_1917990:
            if (((local_50) & 1) != 0) {
                loc_1917998:
                operator_delete@plt(local_60);
            }
            loc_19179a0:
            *(int64_t*)(local_70) = (*(int64_t*)(local_70) - 1);
            x0 = (int64_t)(local_70);
            if ((*(int64_t*)(x0) - 1) == 0) {
                x8 = (int64_t)(local_78);
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(local_68);
                    x0 = (int64_t)(local_70);
                }
                if (x0 != 0) {
                    operator_delete@plt(x0);
                }
            }
            loc_19179d0:
            if (((local_80) & 1) != 0) {
                loc_19179d8:
                operator_delete@plt(local_90);
            }
            loc_19179e0:
            auto call_118_1 = sub_5afb78(&local_a0, local_a8);
            x0 = (int64_t)(call_118_1);
            goto loc_19179ec;
        }
        auto call_129_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_129_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_129_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1917644:
        local_150 = 0;
        loc_1917664:
        sub_18f4908(this, &local_130);
        x0 = (int64_t)(local_150);
        x19 = (int64_t)(&local_130);
        if (x19 != x0) {
            if (x0 == 0) goto loc_19179d0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1917698;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1917698:
        ((auto(*)(...))(x8))(x0);
        if (((local_80) & 1) == 0) {
            goto loc_19179e0;
        }
        goto loc_19179d8;
        loc_191764c:
        local_150 = (int64_t)(&local_130);
        x0->vfunc_3(&local_130);
        goto loc_1917664;
        loc_19177ec:
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_e8 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x24 = (int64_t)((x21 + 1));
                if (x22 != 0) goto loc_1917834;
                goto loc_1917844;
            }
            auto call_88_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_e8 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_88_1);
            loc_1917834:
            memcpy@plt(x24, x23, x22);
            loc_1917844:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            loc_1917848:
            auto call_91_1 = sub_5dc6b8((this + 48), &local_38, &local_d0);
            x22 = (int64_t)((this + 48));
            x23 = (int64_t)(call_91_1);
            if (*(int64_t*)(x23) != 0) {
                if (((local_e8) & 1) != 0) goto loc_1917918;
                loc_1917870: // loop header
                if (((local_d0) & 1) != 0) goto loc_1917928;
                loc_1917878: // loop header
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                if (x0 == 0) goto loc_1917938;
                loc_1917880: // loop header
                if (x19 == x0) goto loc_1917940;
                auto vcall_96_1 = x0->vfunc_2();
                local_120 = (int64_t)(vcall_96_1);
                goto loc_1917958;
            }
            auto call_97_1 = operator_new@plt(80);
            local_d8 = 0;
            local_e0 = 0;
            local_d0 = 0;
            *(__int128*)((char*)(call_97_1) + 0x20) = *(__int128*)((char*)(x27) + 0x30);
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            *(int64_t*)((char*)(call_97_1) + 0x30) = local_e0;
            *(int64_t*)(call_97_1) = 0;
            *(int64_t*)((char*)(call_97_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_97_1) + 0x10) = local_38;
            *(int64_t*)((char*)(call_97_1) + 0x48) = *(int64_t*)((char*)(x21) + 0x10);
            *(__int128*)((char*)(call_97_1) + 0x38) = *(__int128*)(x21);
            *(int64_t*)(x23) = call_97_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
            if (x8 != 0) {
                *(int64_t*)(x22) = x8;
            }
            sub_5ad004(this->ptr_38);
            this->ptr_40 = (this->ptr_40 + 1);
            if (((local_e8) & 1) == 0) goto loc_1917870;
            loc_1917918:
            operator_delete@plt(local_f8);
            if (((local_d0) & 1) == 0) goto loc_1917878;
            loc_1917928:
            operator_delete@plt(local_e0);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if (x0 != 0) goto loc_1917880;
            loc_1917938:
            local_120 = 0;
            loc_1917958:
            sub_18f4908(this, &local_100);
            x0 = (int64_t)(local_120);
            x19 = (int64_t)(&local_100);
            if (x19 != x0) {
                if (x0 == 0) goto loc_1917990;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_191798c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_191798c:
            ((auto(*)(...))(x8))(x0);
            goto loc_1917990;
        }
        throw_length_error_0x5ac64c(x21);
        loc_1917940:
        local_120 = (int64_t)(&local_100);
        x0->vfunc_3(&local_100);
        goto loc_1917958;
        // 0x1917088..0x1917e08: 864 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 30 stack-frame save/restore/adjust; 219 basic blocks (21 unwind)
    }

    // vtable[13] @ 0x1916964 (56 bytes, 14 instructions)
    // strings: ["NexusFBAuth"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 104;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 29813;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("NexusFBAuth");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        return;
        // 0x1916964..0x191699c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18eab44 (260 bytes, 65 instructions, role=helper_d2, classCallers=18)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18eab44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        int64_t local_0 = 0;
        local_0 = 0;
        local_0 = 22;
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        std::string sso_0 = "ReleaseType";
        auto call_0_1 = EA_Nimble_Base_NimbleCppApplicationConfiguration_getConfigValue@plt(sp, sret_x8);
        x0 = (int64_t)(call_0_1);
        x20 = (int64_t)(((int32_t)(call_0_1)));
        if ((((int32_t)x20) & 1) == 0) {
            auto call_3_1 = sub_5afa28(sret_x8, "unknown", 7);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x18eab44..0x18eac48: 65 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 13 basic blocks (2 unwind)
    }

    // helper @ 0x18f4908 (1828 bytes, 457 instructions, role=helper_d1, classCallers=10)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18f4908(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_70 = 0, local_m20 = 0, local_m40 = 0, local_m50 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0;
        std::string sso_60 = "client_id";
        sub_18ea384(arg0, /* sret_x8= */ &local_m80);
        sub_18f2028((arg0 + 24), &sso_60, &local_m80);
        x19 = (int64_t)(arg1);
        x21 = (int64_t)((arg0 + 24));
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        x22 = (int64_t)(&local_m80);
        local_60 = 0;
        local_68 = 0;
        local_60 = 26;
        local_m80 = 0;
        local_m78 = 0;
        local_m80 = 8;
        local_m70 = 0;
        *(int32_t*)((char*)(x22) + 0x1) = 0x65646f63;
        sso_60 = "response_type";
        sub_18f2028(x21, &sso_60, &local_m80);
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        auto call_8_1 = operator_new@plt(32);
        local_70 = (int64_t)(call_8_1);
        *(__int128*)(&local_60) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_8_1) + 0x10) = *(int64_t*)((char*)("authenticator_login_type") + 0x10);
        *(__int128*)(call_8_1) = *(__int128*)("authenticator_login_type");
        *(uint8_t*)((char*)(call_8_1) + 0x18) = 0;
        arg0->vfunc_8(/* sret_x8= */ &local_m80);
        sub_18f2028(x21, &local_60, &local_m80);
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        local_60 = 0;
        local_68 = 0;
        local_m80 = 0;
        local_m78 = 0;
        local_60 = 24;
        local_m80 = 24;
        local_70 = 0;
        local_m70 = 0;
        *(int32_t*)((char*)(x22) + 0x9) = 0x74736572;
        sso_60 = "redirect_uri";
        *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("nucleus:rest");
        sub_18f2028(x21, &sso_60, &local_m80);
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        sso_60 = "release_type";
        sub_18eab44(/* sret_x8= */ &local_m80);
        sub_18f2028(x21, &sso_60, &local_m80);
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_60);
        sub_18ea7e4(/* sret_x8= */ &local_20);
        sub_66f5bc(&local_20, "/auth", /* sret_x8= */ &local_m80);
        if (((local_60) & 1) == 0) {
            local_60 = 0;
        } else {
            *(uint8_t*)(local_70) = 0;
            local_68 = 0;
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
                local_60 = 0;
            }
        }
        local_m80 = 0;
        local_m78 = 0;
        local_70 = (int64_t)(local_m70);
        *(__int128*)(&local_60) = *(__int128*)(&local_m80);
        local_m70 = 0;
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        x0 = (int64_t)(((char*)(&local_60) + 56));
        x22 = (int64_t)((arg0 + 48));
        x23 = (int64_t)(&local_60);
        if (x0 != x22) {
            sub_1926cac(x0, *(int64_t*)((char*)(arg0) + 0x30), (arg0 + 56));
        }
        x0 = (int64_t)((x23 + 32));
        if (x0 != x21) {
            sub_1926cac(x0, *(int64_t*)((char*)(arg0) + 0x18), (arg0 + 32));
            x23 = (int64_t)((arg0 + 32));
        } else {
            x23 = (int64_t)((arg0 + 32));
        }
        sub_5afb78(x22, *(int64_t*)((arg0 + 0x38)));
        *(int64_t*)((char*)(arg0) + 0x30) = (arg0 + 0x38);
        *(int64_t*)((char*)(arg0) + 0x40) = 0;
        *(int64_t*)((arg0 + 0x38)) = 0;
        sub_5afb78(x21, *(int64_t*)(x23));
        *(int64_t*)((char*)(arg0) + 0x20) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int64_t*)((char*)(arg0) + 0x18) = x23;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_18f4cac;
            auto vcall_33_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_33_1);
            x0 = (int64_t)(vcall_33_1);
            goto loc_18f4cc8;
        }
        local_50 = 0;
        loc_18f4cc8:
        local_m80 = (int64_t)(local_20);
        if (x0 != 0) {
            if (((char*)(&local_20) + 16) == x0) goto loc_18f4cf8;
            local_m50 = (int64_t)(x0);
            local_50 = 0;
            goto loc_18f4d10;
        }
        local_m50 = 0;
        loc_18f4d10:
        local_m20 = 0;
        auto call_41_1 = operator_new@plt(80);
        auto v41_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_4_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_4_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_41_1) = v41_2;
        *(int64_t*)((char*)(call_41_1) + 0x10) = local_m80;
        x0 = (int64_t)(local_m50);
        x19 = (int64_t)(call_41_1);
        if (x0 != 0) {
            if (((char*)(&local_m80) + 16) == x0) goto loc_18f4d60;
            *(int64_t*)((char*)(x19) + 0x40) = x0;
            local_m50 = 0;
            goto loc_18f4d74;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_18f4d74:
        local_m20 = (int64_t)(x19);
        sub_1927414(&local_m40, ((char*)(&local_60) + 320), /* sret_x8= */ &local_60);
        x0 = (int64_t)(local_m20);
        x19 = (int64_t)(&local_m40);
        if (x19 != x0) {
            if (x0 == 0) goto loc_18f4db4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18f4db0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18f4db0:
        ((auto(*)(...))(x8))(x0);
        loc_18f4db4:
        x0 = (int64_t)(local_m50);
        if (((char*)(&local_m80) + 16) != x0) {
            if (x0 == 0) goto loc_18f4de4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18f4de0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18f4de0:
        ((auto(*)(...))(x8))(x0);
        loc_18f4de4:
        x0 = (int64_t)(local_50);
        if (((char*)(&local_20) + 16) != x0) {
            if (x0 == 0) goto loc_18f4e14;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_18f4e10;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_18f4e10:
        ((auto(*)(...))(x8))(x0);
        loc_18f4e14:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m80);
        local_m80->vfunc_3(&local_60, /* sret_x8= */ &local_10);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_63_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_63_1 - 1);
                x9 = (int64_t)(excl_63_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        x19 = (int64_t)(local_m78);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_68_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_68_1 - 1);
                x9 = (int64_t)(excl_68_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_71_1 = sub_16808d4(&local_60);
        x0 = (int64_t)(call_71_1);
        return x0;
        loc_18f4cac:
        local_50 = (int64_t)(((char*)(&local_20) + 16));
        x0->vfunc_3(((char*)(&local_20) + 16));
        x0 = (int64_t)(local_50);
        goto loc_18f4cc8;
        loc_18f4cf8:
        local_m50 = (int64_t)(((char*)(&local_m80) + 16));
        x0->vfunc_3(((char*)(&local_m80) + 16));
        goto loc_18f4d10;
        loc_18f4d60:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_18f4d74;
        // 0x18f4908..0x18f502c: 457 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 108 basic blocks (11 unwind)
    }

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

    // helper @ 0x191699c (56 bytes, 14 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_0x48_vfunc_2_0x191699c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 104;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 29813;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("NexusFBAuth");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        return;
        // 0x191699c..0x19169d4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1916c90 (416 bytes, 104 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_1916c90(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
                if (sret_x8 != 0) goto loc_1916d84;
                goto loc_1916db4;
            }
            *(__int128*)(sret_x8) = 0.0;
            std::string sso_0 = "CppComponentManager";
            auto call_7_1 = EA_Nimble_Base_Log_write2@plt(500, sp, "getComponent(%s) : Error casting component", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_7_1);
        }
        if (sret_x8 != 0) {
            loc_1916d84:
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
        loc_1916db4:
        return x0;
        // 0x1916c90..0x1916e30: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x1925b04 (176 bytes, 44 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_0x48_vfunc_0_0x1925b04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x48)) = &vtable_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator;
        this->vtable = (&vtable_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator + 128);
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
        // 0x1925b04..0x1925bb4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1925bb4 (168 bytes, 42 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator_0x48_vfunc_1_0x1925bb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        *(int64_t*)((this - 0x48)) = &vtable_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator;
        this->vtable = (&vtable_EA_Nimble_Nexus_NimbleCppNexusFacebookAuthenticator + 128);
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
        // 0x1925bb4..0x1925c5c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1926cac (812 bytes, 203 instructions, role=helper_d2, classCallers=13)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1926cac(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        x0 = (int64_t)(arg0);
        x21 = (int64_t)(arg1);
        if (*(int64_t*)((char*)(x0) + 0x10) != 0) {
            *(int64_t*)(arg0) = (arg0 + 0x8);
            *(int64_t*)((char*)(*(int64_t*)((arg0 + 0x8))) + 0x10) = 0;
            *(int64_t*)((char*)(arg0) + 0x10) = 0;
            *(int64_t*)((arg0 + 0x8)) = 0;
            auto v1_1 = ((*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8) == 0) ? *(int64_t*)(arg0) : *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0x8));
            x24 = (int64_t)((arg0 + 0x8));
            x25 = (int64_t)(v1_1);
            if (x25 == 0) {
            } else {
                loc_1926d14: // loop header
                x22 = (int64_t)(x25);
                if (x21 == arg2) goto loc_1926f64;
                if (x22 != x21) {
                    auto v6_1 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x30) : ((x21 + 32) + 1));
                    auto v6_2 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x20)) >> 1) : *(int64_t*)((char*)(x21) + 0x28));
                    sub_5afa28((x22 + 32), v6_1, v6_2);
                    auto v6_4 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x38))) & 1) == 0) ? (x21 + 57) : *(int64_t*)((char*)(x21) + 0x48));
                    auto v6_5 = (((((int32_t)(*(uint8_t*)((char*)(x21) + 0x38))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x21) + 0x38)) >> 1) : *(int64_t*)((char*)(x21) + 0x40));
                    sub_5afa28((x22 + 56), v6_4, v6_5);
                }
                x25 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
                if (x25 != 0) {
                    x8 = (int64_t)(*(int64_t*)(x25));
                    if (x8 != x22) {
                        *(int64_t*)((char*)(x25) + 0x8) = 0;
                        if (x8 == 0) goto loc_1926dc4;
                        loc_1926d8c: // loop header
                        int64_t prev_x8_10 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x25 = (int64_t)(prev_x8_10);
                        if (x25 != 0) goto loc_1926d8c;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if (x8 != 0) goto loc_1926d8c;
                        goto loc_1926dc4;
                    }
                    *(int64_t*)(x25) = 0;
                    x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                    if (x8 != 0) {
                        loc_1926db0: // loop header
                        int64_t prev_x8_14 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x25 = (int64_t)(prev_x8_14);
                        if (x25 != 0) goto loc_1926db0;
                        x8 = (int64_t)(*(int64_t*)((char*)(x25) + 0x8));
                        if (x8 != 0) goto loc_1926db0;
                    }
                }
                loc_1926dc4:
                x26 = (int64_t)(*(int64_t*)(x24));
                if (x26 != 0) {
                    auto v17_1 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x22) + 0x20)) >> 1) : *(int64_t*)((char*)(x22) + 0x28));
                    auto v17_2 = (((((int32_t)(*(uint8_t*)((char*)(x22) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x22) + 0x30) : ((x22 + 32) + 1));
                    x23 = (int64_t)(v17_2);
                    x27 = (int64_t)(v17_1);
                    loc_1926df0:
                    auto v19_1 = (((((int32_t)(*(uint8_t*)((x26 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x26 + 0x20))) >> 1) : *(int64_t*)((char*)((x26 + 0x20)) + 0x8));
                    x8 = (int64_t)((x26 + 0x20));
                    x9 = (int64_t)(*(uint8_t*)((x26 + 0x20)));
                    x28 = (int64_t)(v19_1);
                    if ((((uint64_t)(x28) < (uint64_t)(x27)) ? x28 : x27) != 0) {
                        auto call_20_1 = memcmp@plt(x23, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x26) + 0x30) : (x8 + 1)));
                        x0 = (int64_t)(call_20_1);
                        if (((int32_t)(x0)) != 0) {
                            if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1926e44;
                            loc_1926e30: // loop header
                            x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
                            if (x8 != 0) goto loc_1926dec;
                            goto loc_1926e60;
                        }
                    }
                    if ((uint64_t)(x27) >= (uint64_t)(x28)) goto loc_1926e30;
                    loc_1926e44:
                    x8 = (int64_t)(*(int64_t*)(x26));
                    if (x8 != 0) goto loc_1926dec;
                    x8 = (int64_t)(x26);
                    goto loc_1926e64;
                }
                x8 = (int64_t)(x24);
                x26 = (int64_t)(x24);
                loc_1926e64:
                *(int64_t*)(x22) = 0;
                *(int64_t*)((char*)(x22) + 0x8) = 0;
                *(int64_t*)((char*)(x22) + 0x10) = x26;
                *(int64_t*)(x8) = x22;
                x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
                if (x9 != 0) {
                    *(int64_t*)(arg0) = x9;
                    x22 = (int64_t)(*(int64_t*)(x8));
                }
                auto call_31_1 = sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x22);
                *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
                x0 = (int64_t)(call_31_1);
                x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
                if (x8 != 0) {
                    do {
                        int64_t prev_x8_32 = x8;
                        x8 = (int64_t)(*(int64_t*)(x8));
                        x21 = (int64_t)(prev_x8_32);
                    } while (x21 != 0);
                    goto loc_1926ee0;
                }
                x8 = (int64_t)((x21 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_1926d0c;
                do {
                    bool cond_35 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_35 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_35) + 0x10)));
                } while (cond_35);
                loc_1926ee0:
                if (x25 != 0) goto loc_1926d14;
            }
        }
        loc_1926eec: // loop header
        if (x21 != arg2) {
            auto call_40_1 = sub_1926fd8(arg0, (x21 + 32));
            x0 = (int64_t)(call_40_1);
            x8 = (int64_t)(*(int64_t*)((char*)(x21) + 0x8));
            if (x8 != 0) {
                do {
                    int64_t prev_x8_41 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x21 = (int64_t)(prev_x8_41);
                } while (x21 != 0);
                goto loc_1926eec;
            }
            x8 = (int64_t)((x21 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x21 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) == x21) goto loc_1926ee8;
            do {
                bool cond_44 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                int64_t prev_x8_44 = x8;
                x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                x21 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_44) + 0x10)));
            } while (cond_44);
            goto loc_1926eec;
        }
        return x0;
        loc_1926d0c: // loop header
        x21 = (int64_t)(x9);
        if (x25 == 0) goto loc_1926eec;
        goto loc_1926d14;
        loc_1926dec: // loop header
        x26 = (int64_t)(x8);
        goto loc_1926df0;
        loc_1926e60:
        x8 = (int64_t)((x26 + 8));
        goto loc_1926e64;
        loc_1926ee8: // loop header
        x21 = (int64_t)(x9);
        goto loc_1926eec;
        loc_1926f64:
        x8 = (int64_t)(*(int64_t*)((char*)(x22) + 0x10));
        if (x8 != 0) {
            do {
                int64_t prev_x8_48 = x8;
                x8 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
                x22 = (int64_t)(prev_x8_48);
            } while (x22 != 0);
        }
        return sub_5afb78(arg0, x22);
        // 0x1926cac..0x1926fd8: 203 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 53 basic blocks (1 unwind)
    }

    // helper @ 0x1926fd8 (324 bytes, 81 instructions, role=helper_d3, classCallers=13)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1926fd8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0, x23 = 0, x24 = 0, x25 = 0;
        int64_t local_0 = 0;
        sub_656138(arg0, /* sret_x8= */ sp);
        x8 = (int64_t)((arg0 + 0x8));
        x23 = (int64_t)(*(int64_t*)((arg0 + 0x8)));
        if (*(int64_t*)(x8) != 0) {
            auto v1_1 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x20))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(x20) + 0x20)) >> 1) : *(int64_t*)((char*)(x20) + 0x28));
            auto v1_2 = (((((int32_t)(*(uint8_t*)((char*)(x20) + 0x20))) & 1) != 0) ? *(int64_t*)((char*)(x20) + 0x30) : ((x20 + 32) + 1));
            x21 = (int64_t)(v1_2);
            x24 = (int64_t)(v1_1);
            loc_1927040:
            auto v3_1 = (((((int32_t)(*(uint8_t*)((x23 + 0x20)))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((x23 + 0x20))) >> 1) : *(int64_t*)((char*)((x23 + 0x20)) + 0x8));
            x8 = (int64_t)((x23 + 0x20));
            x9 = (int64_t)(*(uint8_t*)((x23 + 0x20)));
            x25 = (int64_t)(v3_1);
            if ((((uint64_t)(x25) < (uint64_t)(x24)) ? x25 : x24) != 0) {
                auto call_4_1 = memcmp@plt(x21, (((((int32_t)x9) & 1) != 0) ? *(int64_t*)((char*)(x23) + 0x30) : (x8 + 1)));
                x0 = (int64_t)(call_4_1);
                if (((int32_t)(x0)) != 0) {
                    if ((((int32_t)x0) & (1ULL << 31)) != 0) goto loc_1927094;
                    loc_1927080: // loop header
                    x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x8));
                    if (x8 != 0) goto loc_192703c;
                    goto loc_19270ac;
                }
            }
            if ((uint64_t)(x24) >= (uint64_t)(x25)) goto loc_1927080;
            loc_1927094:
            x8 = (int64_t)(*(int64_t*)(x23));
            if (x8 != 0) goto loc_192703c;
            x8 = (int64_t)(x23);
            goto loc_19270b0;
        }
        x23 = (int64_t)(x8);
        loc_19270b0:
        *(int64_t*)(x20) = 0;
        *(int64_t*)((char*)(x20) + 0x8) = 0;
        *(int64_t*)((char*)(x20) + 0x10) = x23;
        *(int64_t*)(x8) = x20;
        x9 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        if (x9 != 0) {
            *(int64_t*)(arg0) = x9;
            x20 = (int64_t)(*(int64_t*)(x8));
        }
        sub_5ad004(*(int64_t*)((char*)(arg0) + 0x8), x20);
        *(int64_t*)((char*)(arg0) + 0x10) = (*(int64_t*)((char*)(arg0) + 0x10) + 1);
        x0 = (int64_t)(local_0);
        return x0;
        loc_192703c: // loop header
        x23 = (int64_t)(x8);
        goto loc_1927040;
        loc_19270ac:
        x8 = (int64_t)((x23 + 8));
        goto loc_19270b0;
        // 0x1926fd8..0x192711c: 81 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 18 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (14 slots of 0x24f5c68) ---
    //   [0] 0x19259c8  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [1] 0x1925a68  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; deleting destructor (calls operator delete)
    //   [2] 0x19169d4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; deleting destructor (calls operator delete)
    //   [3] 0x1924ba8  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [4] 0x1924ae8  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [5] 0x1924aec  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [6] 0x1916e30  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [7] 0x1924af0  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [8] 0x1917034  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [9] 0x1917060  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [10] 0x1917088  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [11] 0x18f4430  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [12] 0x18f46f4  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [13] 0x1916964  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusFacebookAuthenticator
};
