// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator | VTable: 0x24f5aa8 (14 virtual slots) | type_info 0x24f5b40
// C++ name: EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator
// Inheritance (RTTI primary bases): EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator -> EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase -> NSt6__ndk123enable_shared_from_thisIN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBaseEEE
// Output group: other
// All direct bases: EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase@+0x0, EA::Nimble::Base::LogSource@+0x48
// Secondary vtable 0x24f5b28 (offset_to_top -72, 3 slots): 0x19255dc, 0x192568c, 0x19131ac
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator : public EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x19254a0 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator;
        this->ptr_48 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator + 128);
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
        // 0x19254a0..0x1925540: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1925540 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator;
        this->ptr_48 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator + 128);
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
        // 0x1925540..0x19255dc: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x19131e4 (664 bytes, 166 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::setup()","com.ea.nimble.cpp.connector.gamecenter"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0;
        this->vfunc_13(/* sret_x8= */ &local_10) /* EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_10, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::setup()", 32);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_2_1);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0x1e) = *(int64_t*)((char*)("com.ea.nimble.cpp.connector.gamecenter") + 0x1e);
        *(__int128*)(call_2_1) = *(__int128*)("com.ea.nimble.cpp.connector.gamecenter");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.gamecenter") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x26) = 0;
        auto call_2_2 = sub_191347c(&local_10, /* sret_x8= */ sp);
        x0 = (int64_t)(call_2_2);
        if (((local_10) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_3_1);
        }
        x8 = (int64_t)(local_0);
        if (x8 != 0) {
            auto v5_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator_setup_25_std_allocator_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator_setup_25_void_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State;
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
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::vfunc_2 */;
                    std_shared_weak_count_release_weak@plt(this);
                }
            }
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_191338c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_1913388;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_1913388:
            auto vcall_22_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_22_1);
        }
        loc_191338c:
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                x9 = (int64_t)(excl_25_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::vfunc_2 */;
                auto call_27_2 = std_shared_weak_count_release_weak@plt(this);
                x0 = (int64_t)(call_27_2);
            }
        }
        return x0;
        // 0x19131e4..0x191347c: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (2 unwind)
    }

    // vtable[6] @ 0x1913738 (512 bytes, 128 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::cleanup()","com.ea.nimble.cpp.connector.gamecenter"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        this->vfunc_13(/* sret_x8= */ &local_10) /* EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_10, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::cleanup()", 75);
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_2_1);
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0x1e) = *(int64_t*)((char*)("com.ea.nimble.cpp.connector.gamecenter") + 0x1e);
        *(__int128*)(call_2_1) = *(__int128*)("com.ea.nimble.cpp.connector.gamecenter");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.gamecenter") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x26) = 0;
        auto call_2_2 = sub_191347c(&local_10, /* sret_x8= */ sp);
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
                this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::vfunc_2 */;
                auto call_16_2 = std_shared_weak_count_release_weak@plt(this);
                x0 = (int64_t)(call_16_2);
            }
        }
        return x0;
        // 0x1913738..0x1913938: 128 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // vtable[8] @ 0x1913938 (48 bytes, 12 instructions)
    // strings: ["mobile_game_center"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 36;
        *(uint16_t*)((char*)(sret_x8) + 0x11) = 29285;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("mobile_game_center");
        *(uint8_t*)((char*)(sret_x8) + 0x13) = 0;
        return;
        // 0x1913938..0x1913968: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x1913968 (88 bytes, 22 instructions)
    // strings: ["AUTHENTICATOR_IOS_GAME_CENTER"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8f170: i32x4={33, 0, 29, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xd) = *(__int128*)((char*)("AUTHENTICATOR_IOS_GAME_CENTER") + 0xd);
        *(__int128*)(call_0_1) = *(__int128*)("AUTHENTICATOR_IOS_GAME_CENTER");
        *(uint8_t*)((char*)(call_0_1) + 0x1d) = 0;
        return call_0_1;
        // 0x1913968..0x19139c0: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x19139c0 (6348 bytes, 1587 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::requestAuthCode(EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::AuthCodeCallback)","com.ea.nimble.cpp.connector.gamecenter","NimbleCppGameCenterConnector is not ready.","public_key_url","Missing parameter: gc_pid.","signature","Missing parameter: public_key_url.","Missing parameter: signature.","timestamp","Missing parameter: salt.","bundle_id","Missing parameter: timestamp."]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_128 = 0, local_130 = 0, local_140 = 0, local_160 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_51 = 0, local_58 = 0, local_60 = 0, local_61 = 0, local_65 = 0, local_68 = 0, local_70 = 0, local_80 = 0, local_88 = 0, local_89 = 0, local_90 = 0, local_a0 = 0, local_a8 = 0, local_af = 0, local_b0 = 0, local_c0 = 0, local_c7 = 0, local_c8 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_f8 = 0;
        this->vfunc_13(/* sret_x8= */ &local_120) /* EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_120, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::requestAuthCode(EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::AuthCodeCallback)", 95);
        x27 = (int64_t)(&local_a0);
        x28 = (int64_t)(__tp_idr_el0());
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        auto call_2_1 = operator_new@plt(48);
        local_130 = (int64_t)(call_2_1);
        *(__int128*)((char*)(x27) + 0x80) = *(__int128*)(&"1") /* rodata 0x1b8f180: i32x4={49, 0, 38, 0} */;
        *(int64_t*)((char*)(call_2_1) + 0x1e) = *(int64_t*)((char*)("com.ea.nimble.cpp.connector.gamecenter") + 0x1e);
        *(__int128*)(call_2_1) = *(__int128*)("com.ea.nimble.cpp.connector.gamecenter");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.gamecenter") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x26) = 0;
        sub_191347c(&local_120, /* sret_x8= */ &local_110);
        if (((local_120) & 1) != 0) {
            operator_delete@plt(local_130);
        }
        x8 = (int64_t)(local_110);
        if (x8 != 0) {
            local_f0 = 0;
            local_f8 = 0;
            local_100 = 0;
            auto vcall_5_1 = ((RtObject*)((x8 + *(int64_t*)((char*)(*(int64_t*)(x8)) - 0x18))))->vfunc_5();
            local_e0 = 0;
            local_e8 = 0;
            x19 = (int64_t)(*(int64_t*)(vcall_5_1));
            x21 = (int64_t)((vcall_5_1 + 0x8));
            x22 = (int64_t)(((char*)(&local_d8) + 8));
            loc_1913ad0: // loop header
            if (x19 != x21) {
                auto call_8_1 = sub_655e70(&local_d8, x22, &local_c0, &local_a0, (x19 + 32));
                x23 = (int64_t)(call_8_1);
                x24 = (int64_t)((x19 + 32));
                if (*(int64_t*)(x23) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                    if (x8 != 0) goto loc_1913b60;
                    goto loc_1913b70;
                }
                sub_656138(&local_d8, x24, /* sret_x8= */ &local_120);
                *(int64_t*)(local_120) = 0;
                *(int64_t*)((char*)(local_120) + 0x8) = 0;
                *(int64_t*)((char*)(local_120) + 0x10) = local_c0;
                *(int64_t*)(x23) = local_120;
                x8 = (int64_t)(*(int64_t*)(local_d8));
                if (x8 != 0) {
                    local_d8 = (int64_t)(x8);
                }
                sub_5ad004(local_e0);
                local_e8 = (int64_t)((local_e8 + 1));
                x8 = (int64_t)(*(int64_t*)((char*)(x19) + 0x8));
                if (x8 != 0) {
                    loc_1913b60: // loop header
                    int64_t prev_x8_14 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x19 = (int64_t)(prev_x8_14);
                    if (x19 != 0) goto loc_1913b60;
                    goto loc_1913ad0;
                }
                loc_1913b70:
                x8 = (int64_t)((x19 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x19 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x19) goto loc_1913acc;
                do {
                    bool cond_17 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_17 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x19 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_17) + 0x10)));
                } while (cond_17);
                goto loc_1913ad0;
            }
            local_c8 = 0;
            local_d0 = 0;
            local_c0 = 12;
            *(uint16_t*)((char*)(x27) + 0x25) = 25705;
            *(int32_t*)((char*)(x27) + 0x21) = 0x705f6367;
            local_c7 = 0;
            auto call_19_1 = sub_5dc6b8(&local_d8, &local_a0, &local_c0);
            x21 = (int64_t)(*(int64_t*)(call_19_1));
            x22 = (int64_t)(call_19_1);
            if (x21 != 0) goto loc_1913d44;
            auto call_20_1 = operator_new@plt(80);
            local_c8 = 0;
            local_d0 = 0;
            local_c0 = 0;
            *(int64_t*)((char*)(call_20_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x48) = 0;
            *(int64_t*)(call_20_1) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x8) = 0;
            *(__int128*)((char*)(call_20_1) + 0x20) = *(__int128*)((char*)(x27) + 0x20);
            *(int64_t*)((char*)(call_20_1) + 0x30) = local_d0;
            *(int64_t*)((char*)(call_20_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x10) = local_a0;
            *(int64_t*)(x22) = call_20_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_20_1);
            if (x8 == 0) goto loc_1913d2c;
            local_d8 = (int64_t)(x8);
            goto loc_1913d30;
        }
        local_f0 = 0;
        local_f8 = 0;
        local_100 = 0;
        auto call_22_1 = operator_new@plt(48);
        local_100 = (int64_t)(call_22_1);
        *(__int128*)((char*)(x27) + 0x50) = *(__int128*)(&"1") /* rodata 0x1b9d6e0: i32x4={49, 0, 42, 0} */;
        *(__int128*)((char*)(call_22_1) + 0x1a) = *(__int128*)((char*)("NimbleCppGameCenterConnector is not ready.") + 0x1a);
        *(__int128*)(call_22_1) = *(__int128*)("NimbleCppGameCenterConnector is not ready.");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("NimbleCppGameCenterConnector is not ready.") + 0x10);
        *(uint8_t*)((char*)(call_22_1) + 0x2a) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_120, 101, &local_f0);
        if (((local_f0) & 1) != 0) {
            operator_delete@plt(local_100);
        }
        local_f0 = 0;
        local_f8 = 0;
        local_100 = 0;
        local_e0 = 0;
        local_e8 = 0;
        local_d8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            auto vcall_25_1 = x0->vfunc_6(&local_f0, &local_d8, &local_120);
            x0 = (int64_t)(vcall_25_1);
            if (((local_d8) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_e8);
                x0 = (int64_t)(call_26_1);
            }
            if (((local_f0) & 1) != 0) {
                auto call_28_1 = operator_delete@plt(local_100);
                x0 = (int64_t)(call_28_1);
            }
            local_120 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x19 = (int64_t)(local_130);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                    x9 = (int64_t)(excl_31_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_33_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_33_2);
                    x19 = (int64_t)(local_118);
                    if (x19 != 0) goto loc_1914b84;
                    goto loc_1914bb4;
                }
            }
            loc_1914b7c:
            x19 = (int64_t)(local_118);
            if (x19 != 0) {
                loc_1914b84:
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_220_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_220_1 - 1);
                    x9 = (int64_t)(excl_220_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_222_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_222_2);
                }
            }
            loc_1914bb4:
            return x0;
        }
        auto call_226_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_226_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_226_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1913acc: // loop header
        x19 = (int64_t)(x9);
        goto loc_1913ad0;
        loc_1913d2c:
        loc_1913d30:
        sub_5ad004(local_e0);
        local_e8 = (int64_t)((local_e8 + 1));
        loc_1913d44:
        local_128 = 0;
        local_130 = 0;
        local_120 = 0;
        x8 = (int64_t)((x21 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_130 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)((char*)(x27) + 0x80) = *(__int128*)(x8);
            if (((local_c0) & 1) != 0) {
                loc_1913d70: // loop header
                operator_delete@plt(local_d0);
            }
            loc_1913d78: // loop header
            if (((((local_120) & 1) == 0) ? ((uint64_t)(local_120) >> 1) : local_128) == 0) goto loc_1913ea0;
            local_c8 = 0;
            local_d0 = 0;
            local_c0 = 12;
            *(uint16_t*)((char*)(x27) + 0x25) = 25705;
            *(int32_t*)((char*)(x27) + 0x21) = 0x705f6367;
            local_c7 = 0;
            sub_18f2028((this + 24), &local_c0, &local_120);
            x21 = (int64_t)((this + 24));
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
            local_b0 = 0;
            local_a0 = 28;
            *(int64_t*)((char*)(x27) + 0x7) = *(int64_t*)((char*)("public_key_url") + 0x6);
            *(int64_t*)((char*)(x27) + 0x1) = *(int64_t*)("public_key_url");
            local_af = 0;
            auto call_43_1 = sub_5dc6b8(&local_d8, &local_80, &local_a0);
            x19 = (int64_t)(*(int64_t*)("public_key_url"));
            x22 = (int64_t)(*(int64_t*)(call_43_1));
            x23 = (int64_t)(call_43_1);
            x28 = (int64_t)(*(int64_t*)((char*)("public_key_url") + 0x6));
            if (x22 != 0) goto loc_1914004;
            auto call_44_1 = operator_new@plt(80);
            local_a8 = 0;
            local_b0 = 0;
            local_a0 = 0;
            *(int64_t*)((char*)(call_44_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x48) = 0;
            *(int64_t*)(call_44_1) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x8) = 0;
            *(__int128*)((char*)(call_44_1) + 0x20) = *(__int128*)(x27);
            *(int64_t*)((char*)(call_44_1) + 0x30) = local_b0;
            *(int64_t*)((char*)(call_44_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x10) = local_80;
            *(int64_t*)(x23) = call_44_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x22 = (int64_t)(call_44_1);
            if (x8 == 0) goto loc_1913fec;
            local_d8 = (int64_t)(x8);
            goto loc_1913ff0;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_120 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x23 = (int64_t)((&local_120 | 1));
                if (x22 != 0) goto loc_1913fcc;
                goto loc_1913fdc;
            }
            auto call_63_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_128 = (int64_t)(x22);
            local_130 = (int64_t)(call_63_1);
            local_120 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_63_1);
            loc_1913fcc:
            memcpy@plt(x23, x21, x22);
            loc_1913fdc:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            if (((local_c0) & 1) != 0) goto loc_1913d70;
            goto loc_1913d78;
        }
        throw_length_error_0x5ac64c(&local_120);
        loc_1913ea0:
        sub_5afa28(&local_f0, "Missing parameter: gc_pid.", 26);
        this->vfunc_13(/* sret_x8= */ &local_c0) /* EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write@plt(500, &local_c0, ((((local_f0) & 1) == 0) ? (&local_f0 | 1) : local_100));
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_c0, 300, &local_f0);
        local_a0 = 0;
        local_a8 = 0;
        local_b0 = 0;
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_a0, &local_80, &local_c0);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            local_c0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_59_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_59_1 - 1);
                    x9 = (int64_t)(excl_59_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                    if (((local_120) & 1) != 0) goto loc_1914b58;
                    goto loc_1914b60;
                }
            }
            loc_1914b50:
            if (((local_120) & 1) != 0) {
                loc_1914b58:
                operator_delete@plt(local_130);
            }
            loc_1914b60:
            auto call_216_1 = sub_5afb78(&local_d8, local_e0);
            x0 = (int64_t)(call_216_1);
            if (((local_f0) & 1) != 0) {
                auto call_217_1 = operator_delete@plt(local_100);
                x0 = (int64_t)(call_217_1);
            }
            goto loc_1914b7c;
        }
        auto call_228_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_228_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_228_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1913fec:
        loc_1913ff0:
        sub_5ad004(local_e0);
        local_e8 = (int64_t)((local_e8 + 1));
        loc_1914004:
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 0;
        x8 = (int64_t)((x22 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_d0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)((char*)(x27) + 0x20) = *(__int128*)(x8);
            if (((local_a0) & 1) != 0) {
                loc_1914030: // loop header
                operator_delete@plt(local_b0);
            }
            loc_1914038: // loop header
            if (((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) == 0) goto loc_191414c;
            local_b0 = 0;
            local_a0 = 28;
            *(int64_t*)((char*)(x27) + 0x7) = x28;
            *(int64_t*)((char*)(x27) + 0x1) = x19;
            local_af = 0;
            sub_18f2028(x21, &local_a0, &local_c0);
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            local_80 = 0;
            local_88 = 0;
            local_80 = 18;
            local_90 = 0;
            local_89 = 101;
            auto call_75_1 = sub_5dc6b8(&local_d8, &local_60, &local_80);
            x19 = (int64_t)(*(int64_t*)("signature"));
            x22 = (int64_t)(*(int64_t*)(call_75_1));
            x23 = (int64_t)(call_75_1);
            if (x22 != 0) goto loc_19142b4;
            auto call_76_1 = operator_new@plt(80);
            local_88 = 0;
            local_90 = 0;
            local_80 = 0;
            *(int64_t*)((char*)(call_76_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_76_1) + 0x48) = 0;
            *(int64_t*)(call_76_1) = 0;
            *(int64_t*)((char*)(call_76_1) + 0x8) = 0;
            *(__int128*)((char*)(call_76_1) + 0x20) = *(__int128*)(&local_80);
            *(int64_t*)((char*)(call_76_1) + 0x30) = local_90;
            *(int64_t*)((char*)(call_76_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_76_1) + 0x10) = local_60;
            *(int64_t*)(x23) = call_76_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x22 = (int64_t)(call_76_1);
            if (x8 == 0) goto loc_191429c;
            local_d8 = (int64_t)(x8);
            goto loc_19142a0;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x24 = (int64_t)((&local_c0 | 1));
                if (x23 != 0) goto loc_191427c;
                goto loc_191428c;
            }
            auto call_95_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_c0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_95_1);
            loc_191427c:
            memcpy@plt(x24, x22, x23);
            loc_191428c:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            if (((local_a0) & 1) != 0) goto loc_1914030;
            goto loc_1914038;
        }
        throw_length_error_0x5ac64c(&local_c0);
        loc_191414c:
        sub_5afa28(&local_f0, "Missing parameter: public_key_url.", 34);
        this->vfunc_13(/* sret_x8= */ &local_a0) /* EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write@plt(500, &local_a0, ((((local_f0) & 1) == 0) ? (&local_f0 | 1) : local_100));
        if (((local_a0) & 1) != 0) {
            operator_delete@plt(local_b0);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_a0, 300, &local_f0);
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        local_68 = 0;
        local_70 = 0;
        local_60 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_80, &local_60, &local_a0);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            local_a0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_91_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_91_1 - 1);
                    x9 = (int64_t)(excl_91_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                    if (((local_c0) & 1) != 0) goto loc_1914b48;
                    goto loc_1914b50;
                }
            }
            loc_1914b40:
            if (((local_c0) & 1) != 0) {
                loc_1914b48:
                operator_delete@plt(local_d0);
            }
            goto loc_1914b50;
        }
        auto call_230_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_230_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_230_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_191429c:
        loc_19142a0:
        sub_5ad004(local_e0);
        local_e8 = (int64_t)((local_e8 + 1));
        loc_19142b4:
        local_a8 = 0;
        local_b0 = 0;
        local_a0 = 0;
        x8 = (int64_t)((x22 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_b0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(x27) = *(__int128*)(x8);
            if (((local_80) & 1) != 0) {
                loc_19142e0: // loop header
                operator_delete@plt(local_90);
            }
            loc_19142e8: // loop header
            if (((((local_a0) & 1) == 0) ? ((uint64_t)(local_a0) >> 1) : local_a8) == 0) goto loc_19143f8;
            local_80 = 0;
            local_88 = 0;
            local_90 = 0;
            local_80 = 18;
            local_89 = 101;
            sub_18f2028(x21, &local_80, &local_a0);
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 8;
            local_61 = 0x746c6173;
            local_65 = 0;
            auto call_107_1 = sub_5dc6b8(&local_d8, &local_48, &local_60);
            x22 = (int64_t)(*(int64_t*)(call_107_1));
            x23 = (int64_t)(call_107_1);
            x27 = 0x746c6173;
            if (x22 != 0) goto loc_1914560;
            auto call_108_1 = operator_new@plt(80);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int64_t*)((char*)(call_108_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_108_1) + 0x48) = 0;
            *(int64_t*)(call_108_1) = 0;
            *(int64_t*)((char*)(call_108_1) + 0x8) = 0;
            *(__int128*)((char*)(call_108_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_108_1) + 0x30) = local_70;
            *(int64_t*)((char*)(call_108_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_108_1) + 0x10) = local_48;
            *(int64_t*)(x23) = call_108_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x22 = (int64_t)(call_108_1);
            if (x8 == 0) goto loc_1914548;
            local_d8 = (int64_t)(x8);
            goto loc_191454c;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x24 = (int64_t)((&local_a0 | 1));
                if (x23 != 0) goto loc_1914528;
                goto loc_1914538;
            }
            auto call_127_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_127_1);
            loc_1914528:
            memcpy@plt(x24, x22, x23);
            loc_1914538:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            if (((local_80) & 1) != 0) goto loc_19142e0;
            goto loc_19142e8;
        }
        throw_length_error_0x5ac64c(&local_a0);
        loc_19143f8:
        sub_5afa28(&local_f0, "Missing parameter: signature.", 29);
        this->vfunc_13(/* sret_x8= */ &local_80) /* EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write@plt(500, &local_80, ((((local_f0) & 1) == 0) ? (&local_f0 | 1) : local_100));
        if (((local_80) & 1) != 0) {
            operator_delete@plt(local_90);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_80, 300, &local_f0);
        local_60 = 0;
        local_68 = 0;
        local_70 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_60, &local_48, &local_80);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_80 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_123_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_123_1 - 1);
                    x9 = (int64_t)(excl_123_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                    if (((local_a0) & 1) != 0) goto loc_1914b38;
                    goto loc_1914b40;
                }
            }
            loc_1914b30:
            if (((local_a0) & 1) != 0) {
                loc_1914b38:
                operator_delete@plt(local_b0);
            }
            goto loc_1914b40;
        }
        auto call_232_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_232_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_232_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1914548:
        loc_191454c:
        sub_5ad004(local_e0);
        local_e8 = (int64_t)((local_e8 + 1));
        loc_1914560:
        local_88 = 0;
        local_90 = 0;
        local_80 = 0;
        x8 = (int64_t)((x22 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_90 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(x8);
            if (((local_60) & 1) != 0) {
                loc_191458c: // loop header
                operator_delete@plt(local_70);
            }
            loc_1914594: // loop header
            if (((((local_80) & 1) == 0) ? ((uint64_t)(local_80) >> 1) : local_88) == 0) goto loc_19146a8;
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 8;
            local_61 = (int64_t)(((int32_t)x27));
            local_65 = 0;
            sub_18f2028(x21, &local_60, &local_80);
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_48 = 0;
            local_50 = 0;
            local_48 = 18;
            local_58 = 0;
            local_51 = 112;
            auto call_139_1 = sub_5dc6b8(&local_d8, &local_30, &local_48);
            x19 = (int64_t)(*(int64_t*)("timestamp"));
            x22 = (int64_t)(*(int64_t*)(call_139_1));
            x23 = (int64_t)(call_139_1);
            if (x22 != 0) goto loc_1914810;
            auto call_140_1 = operator_new@plt(80);
            local_50 = 0;
            local_58 = 0;
            local_48 = 0;
            *(int64_t*)((char*)(call_140_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_140_1) + 0x48) = 0;
            *(int64_t*)(call_140_1) = 0;
            *(int64_t*)((char*)(call_140_1) + 0x8) = 0;
            *(__int128*)((char*)(call_140_1) + 0x20) = *(__int128*)(&local_48);
            *(int64_t*)((char*)(call_140_1) + 0x30) = local_58;
            *(int64_t*)((char*)(call_140_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_140_1) + 0x10) = local_30;
            *(int64_t*)(x23) = call_140_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x22 = (int64_t)(call_140_1);
            if (x8 == 0) goto loc_19147f8;
            local_d8 = (int64_t)(x8);
            goto loc_19147fc;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x24 = (int64_t)((&local_80 | 1));
                if (x23 != 0) goto loc_19147d8;
                goto loc_19147e8;
            }
            auto call_159_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_159_1);
            loc_19147d8:
            memcpy@plt(x24, x22, x23);
            loc_19147e8:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            if (((local_60) & 1) != 0) goto loc_191458c;
            goto loc_1914594;
        }
        throw_length_error_0x5ac64c(&local_80);
        loc_19146a8:
        sub_5afa28(&local_f0, "Missing parameter: salt.", 24);
        this->vfunc_13(/* sret_x8= */ &local_60) /* EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write@plt(500, &local_60, ((((local_f0) & 1) == 0) ? (&local_f0 | 1) : local_100));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_60, 300, &local_f0);
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_48, &local_30, &local_60);
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            local_60 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_155_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_155_1 - 1);
                    x9 = (int64_t)(excl_155_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                    if (((local_80) & 1) != 0) goto loc_1914b28;
                    goto loc_1914b30;
                }
            }
            loc_1914b20:
            if (((local_80) & 1) != 0) {
                loc_1914b28:
                operator_delete@plt(local_90);
            }
            goto loc_1914b30;
        }
        auto call_234_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_234_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_234_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_19147f8:
        loc_19147fc:
        sub_5ad004(local_e0);
        local_e8 = (int64_t)((local_e8 + 1));
        loc_1914810:
        local_68 = 0;
        local_70 = 0;
        local_60 = 0;
        x8 = (int64_t)((x22 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(x8);
            if (((local_48) & 1) != 0) {
                loc_191483c: // loop header
                operator_delete@plt(local_58);
            }
            loc_1914844: // loop header
            if (((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68) == 0) goto loc_1914944;
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 18;
            local_51 = 112;
            sub_18f2028(x21, &local_48, &local_60);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            std::string sso_48 = "bundle_id";
            EA_Nimble_Base_ApplicationEnvironment_getComponent@plt();
            EA_Nimble_Base_ApplicationEnvironment_getApplicationBundleId@plt(&local_18, /* sret_x8= */ &local_30);
            sub_18f2028(x21, &sso_48, &local_30);
            if (((local_30) & 1) != 0) goto loc_1914a54;
            if (((local_48) & 1) != 0) goto loc_1914a64;
            loc_19148f0: // loop header
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_1914a74;
            loc_19148f8: // loop header
            if (arg1 == x0) goto loc_1914abc;
            auto vcall_175_1 = x0->vfunc_2();
            local_160 = (int64_t)(vcall_175_1);
            goto loc_1914ad4;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x24 = (int64_t)((&local_60 | 1));
                if (x23 != 0) goto loc_1914a9c;
                goto loc_1914aac;
            }
            auto call_196_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_196_1);
            loc_1914a9c:
            memcpy@plt(x24, x22, x23);
            loc_1914aac:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            if (((local_48) & 1) != 0) goto loc_191483c;
            goto loc_1914844;
        }
        throw_length_error_0x5ac64c(&local_60);
        loc_1914944:
        sub_5afa28(&local_f0, "Missing parameter: timestamp.", 29);
        this->vfunc_13(/* sret_x8= */ &sso_48) /* EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write@plt(500, &sso_48, ((((local_f0) & 1) == 0) ? (&local_f0 | 1) : local_100));
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_48, 300, &local_f0);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_28 = 0;
        local_18 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_30, &local_18, &local_48);
            if (((local_18) & 1) != 0) {
                operator_delete@plt(local_28);
            }
            if (((local_30) & 1) != 0) {
                operator_delete@plt(local_40);
            }
            local_48 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_189_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_189_1 - 1);
                    x9 = (int64_t)(excl_189_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                    if (((local_60) & 1) != 0) goto loc_1914b18;
                    goto loc_1914b20;
                }
            }
            loc_1914b10:
            if (((local_60) & 1) != 0) {
                loc_1914b18:
                operator_delete@plt(local_70);
            }
            goto loc_1914b20;
        }
        auto call_236_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_236_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_236_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1914a54:
        operator_delete@plt(local_40);
        if (((local_48) & 1) == 0) goto loc_19148f0;
        loc_1914a64:
        operator_delete@plt(local_58);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) goto loc_19148f8;
        loc_1914a74:
        local_160 = 0;
        loc_1914ad4:
        sub_18f4908(this, &local_140);
        x0 = (int64_t)(local_160);
        if (&local_140 != x0) {
            if (x0 == 0) goto loc_1914b10;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1914b0c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1914b0c:
        ((auto(*)(...))(x8))(x0);
        goto loc_1914b10;
        loc_1914abc:
        local_160 = (int64_t)(&local_140);
        x0->vfunc_3(&local_140);
        goto loc_1914ad4;
        // 0x19139c0..0x191528c: 1587 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 40 stack-frame save/restore/adjust; 387 basic blocks (34 unwind)
    }

    // vtable[13] @ 0x1913174 (56 bytes, 14 instructions)
    // strings: ["NexusGCAuth"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 104;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 29813;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("NexusGCAuth");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        return;
        // 0x1913174..0x19131ac: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x19131ac (56 bytes, 14 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator_0x48_vfunc_2_0x19131ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 104;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 29813;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("NexusGCAuth");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        return;
        // 0x19131ac..0x19131e4: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x191347c (416 bytes, 104 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_191347c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
                if (sret_x8 != 0) goto loc_1913570;
                goto loc_19135a0;
            }
            *(__int128*)(sret_x8) = 0.0;
            std::string sso_0 = "CppComponentManager";
            auto call_7_1 = EA_Nimble_Base_Log_write2@plt(500, sp, "getComponent(%s) : Error casting component", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_7_1);
        }
        if (sret_x8 != 0) {
            loc_1913570:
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
        loc_19135a0:
        return x0;
        // 0x191347c..0x191361c: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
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

    // helper @ 0x19255dc (176 bytes, 44 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator_0x48_vfunc_0_0x19255dc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x48)) = &vtable_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator;
        this->vtable = (&vtable_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator + 128);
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
        // 0x19255dc..0x192568c: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x192568c (168 bytes, 42 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator_0x48_vfunc_1_0x192568c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        *(int64_t*)((this - 0x48)) = &vtable_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator;
        this->vtable = (&vtable_EA_Nimble_Nexus_NimbleCppNexusGameCenterAuthenticator + 128);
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
        // 0x192568c..0x1925734: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (14 slots of 0x24f5aa8) ---
    //   [0] 0x19254a0  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [1] 0x1925540  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; deleting destructor (calls operator delete)
    //   [2] 0x19131e4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; deleting destructor (calls operator delete)
    //   [3] 0x1924ba8  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [4] 0x1924ae8  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [5] 0x1924aec  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [6] 0x1913738  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [7] 0x1924af0  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [8] 0x1913938  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [9] 0x1913968  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [10] 0x19139c0  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [11] 0x18f4430  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [12] 0x18f46f4  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [13] 0x1913174  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusGameCenterAuthenticator
};
