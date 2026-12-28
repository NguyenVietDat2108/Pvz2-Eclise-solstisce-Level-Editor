// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Nexus::NimbleCppNexusTwitterAuthenticator | VTable: 0x24f5f08 (14 virtual slots) | type_info 0x24f5fa0
// C++ name: EA::Nimble::Nexus::NimbleCppNexusTwitterAuthenticator
// Inheritance (RTTI primary bases): EA::Nimble::Nexus::NimbleCppNexusTwitterAuthenticator -> EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase -> NSt6__ndk123enable_shared_from_thisIN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBaseEEE
// Output group: other
// All direct bases: EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase@+0x0, EA::Nimble::Base::LogSource@+0x48
// Secondary vtable 0x24f5f88 (offset_to_top -72, 3 slots): 0x19262c0, 0x1926370, 0x191b200
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Nexus_NimbleCppNexusTwitterAuthenticator : public EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase {
public:
    // Member Fields (6 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_38; // +0x38
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    int64_t ptr_58; // +0x58

    // vtable[0] @ 0x1926184 (160 bytes, 40 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusTwitterAuthenticator;
        this->ptr_48 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusTwitterAuthenticator + 128);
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
        // 0x1926184..0x1926224: 40 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x1926224 (156 bytes, 39 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusTwitterAuthenticator;
        this->ptr_48 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusTwitterAuthenticator + 128);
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
        // 0x1926224..0x19262c0: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x191b228 (660 bytes, 165 instructions) - deleting destructor (calls operator delete)
    // strings: ["setup","com.ea.nimble.cpp.connector.twitter"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_30 = 0, local_50 = 0;
        this->vfunc_13(/* sret_x8= */ &local_10) /* EA::Nimble::Nexus::NimbleCppNexusTwitterAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write@plt(100, &local_10, "setup");
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x22) = 114;
        *(uint16_t*)((char*)(call_2_1) + 0x20) = 25972;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("com.ea.nimble.cpp.connector.twitter");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.twitter") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
        auto call_2_2 = sub_191b4bc(&local_10, /* sret_x8= */ sp);
        x0 = (int64_t)(call_2_2);
        if (((local_10) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_20);
            x0 = (int64_t)(call_3_1);
        }
        x8 = (int64_t)(local_0);
        if (x8 != 0) {
            auto v5_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusTwitterAuthenticator_setup_32_std_allocator_EA_Nimble_Nexus_NimbleCppNexusTwitterAuthenticator_setup_32_void_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService_State;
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
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusTwitterAuthenticator::vfunc_2 */;
                    std_shared_weak_count_release_weak@plt(this);
                }
            }
            x0 = (int64_t)(local_50);
            if (&local_30 != x0) {
                if (x0 == 0) goto loc_191b3cc;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_191b3c8;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_191b3c8:
            auto vcall_22_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_22_1);
        }
        loc_191b3cc:
        if (this != 0) {
            x8 = (int64_t)((this + 8));
            do {
                uint64_t excl_25_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_25_1 - 1);
                x9 = (int64_t)(excl_25_1);
            } while (0 != 0);
            if (x9 == 0) {
                this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusTwitterAuthenticator::vfunc_2 */;
                auto call_27_2 = std_shared_weak_count_release_weak@plt(this);
                x0 = (int64_t)(call_27_2);
            }
        }
        return x0;
        // 0x191b228..0x191b4bc: 165 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 43 basic blocks (2 unwind)
    }

    // vtable[6] @ 0x191b65c (508 bytes, 127 instructions)
    // strings: ["cleanup","com.ea.nimble.cpp.connector.twitter"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0;
        this->vfunc_13(/* sret_x8= */ &local_10) /* EA::Nimble::Nexus::NimbleCppNexusTwitterAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write@plt(100, &local_10, "cleanup");
        if (((local_10) & 1) != 0) {
            operator_delete@plt(local_20);
        }
        auto call_2_1 = operator_new@plt(48);
        local_20 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x22) = 114;
        *(uint16_t*)((char*)(call_2_1) + 0x20) = 25972;
        *(__int128*)(&local_10) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("com.ea.nimble.cpp.connector.twitter");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.twitter") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
        auto call_2_2 = sub_191b4bc(&local_10, /* sret_x8= */ sp);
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
                this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusTwitterAuthenticator::vfunc_2 */;
                auto call_16_2 = std_shared_weak_count_release_weak@plt(this);
                x0 = (int64_t)(call_16_2);
            }
        }
        return x0;
        // 0x191b65c..0x191b858: 127 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 29 basic blocks (2 unwind)
    }

    // vtable[8] @ 0x191b858 (44 bytes, 11 instructions)
    // strings: ["mobile_twitter"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 28;
        *(int64_t*)((char*)(sret_x8) + 0x7) = *(int64_t*)((char*)("mobile_twitter") + 0x6);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("mobile_twitter");
        *(uint8_t*)((char*)(sret_x8) + 0xf) = 0;
        return;
        // 0x191b858..0x191b884: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x191b884 (48 bytes, 12 instructions)
    // strings: ["AUTHENTICATOR_TWITTER"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 42;
        *(int64_t*)((char*)(sret_x8) + 0xe) = *(int64_t*)((char*)("AUTHENTICATOR_TWITTER") + 0xd);
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("AUTHENTICATOR_TWITTER");
        *(uint8_t*)((char*)(sret_x8) + 0x16) = 0;
        return;
        // 0x191b884..0x191b8b4: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x191b8b4 (3348 bytes, 837 instructions)
    // strings: ["requestAuthCode","com.ea.nimble.cpp.connector.twitter","twitter_token","NimbleCppTwitterConnector is not ready.","twitter_token_secret","Missing parameter: twitter_token.","Missing parameter: twitter_token_secret."]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0;
        int64_t local_0 = 0, local_100 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_49 = 0, local_50 = 0, local_58 = 0, local_59 = 0, local_60 = 0, local_68 = 0, local_6e = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0;
        this->vfunc_13(/* sret_x8= */ &local_c0) /* EA::Nimble::Nexus::NimbleCppNexusTwitterAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write@plt(100, &local_c0, "requestAuthCode");
        x19 = (int64_t)(arg1);
        x25 = (int64_t)(&local_c0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_2_1 = operator_new@plt(48);
        local_d0 = (int64_t)(call_2_1);
        *(uint8_t*)((char*)(call_2_1) + 0x22) = 114;
        *(uint16_t*)((char*)(call_2_1) + 0x20) = 25972;
        *(__int128*)(x25) = *(__int128*)(&"1") /* rodata 0x1b8ebf0: i32x4={49, 0, 35, 0} */;
        *(__int128*)(call_2_1) = *(__int128*)("com.ea.nimble.cpp.connector.twitter");
        *(__int128*)((char*)(call_2_1) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.connector.twitter") + 0x10);
        *(uint8_t*)((char*)(call_2_1) + 0x23) = 0;
        sub_191b4bc(&local_c0, /* sret_x8= */ &local_b0);
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        x8 = (int64_t)(local_b0);
        if (x8 != 0) {
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            auto vcall_5_1 = ((RtObject*)((x8 + *(int64_t*)((char*)(*(int64_t*)(x8)) - 0x18))))->vfunc_5();
            local_80 = 0;
            local_88 = 0;
            x21 = (int64_t)((vcall_5_1 + 0x8));
            x22 = (int64_t)(((char*)(&local_78) + 8));
            x27 = (int64_t)(*(int64_t*)(vcall_5_1));
            loc_191b9c0: // loop header
            if (x27 != x21) {
                auto call_8_1 = sub_655e70(&local_78, x22, &local_60, &local_48, (x27 + 32));
                x23 = (int64_t)(call_8_1);
                x24 = (int64_t)((x27 + 32));
                if (*(int64_t*)(x23) != 0) {
                    x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                    if (x8 != 0) goto loc_191ba50;
                    goto loc_191ba60;
                }
                sub_656138(&local_78, x24, /* sret_x8= */ &local_c0);
                *(int64_t*)(local_c0) = 0;
                *(int64_t*)((char*)(local_c0) + 0x8) = 0;
                *(int64_t*)((char*)(local_c0) + 0x10) = local_60;
                *(int64_t*)(x23) = local_c0;
                x8 = (int64_t)(*(int64_t*)(local_78));
                if (x8 != 0) {
                    local_78 = (int64_t)(x8);
                }
                sub_5ad004(local_80);
                local_88 = (int64_t)((local_88 + 1));
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) {
                    loc_191ba50: // loop header
                    int64_t prev_x8_14 = x8;
                    x8 = (int64_t)(*(int64_t*)(x8));
                    x27 = (int64_t)(prev_x8_14);
                    if (x27 != 0) goto loc_191ba50;
                    goto loc_191b9c0;
                }
                loc_191ba60:
                x8 = (int64_t)((x27 + 0x10));
                x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x8)) == x27) goto loc_191b9bc;
                do {
                    bool cond_17 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_17 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_17) + 0x10)));
                } while (cond_17);
                goto loc_191b9c0;
            }
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 26;
            local_6e = 0;
            auto call_19_1 = sub_5dc6b8(&local_78, &local_48, &local_60);
            x21 = (int64_t)(*(int64_t*)(call_19_1));
            x22 = (int64_t)(call_19_1);
            if (x21 != 0) goto loc_191bc3c;
            auto call_20_1 = operator_new@plt(80);
            local_68 = 0;
            local_70 = 0;
            local_60 = 0;
            *(int64_t*)((char*)(call_20_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x48) = 0;
            *(int64_t*)(call_20_1) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x8) = 0;
            *(__int128*)((char*)(call_20_1) + 0x20) = *(__int128*)(&local_60);
            *(int64_t*)((char*)(call_20_1) + 0x30) = local_70;
            *(int64_t*)((char*)(call_20_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_20_1) + 0x10) = local_48;
            *(int64_t*)(x22) = call_20_1;
            x8 = (int64_t)(*(int64_t*)(local_78));
            x21 = (int64_t)(call_20_1);
            if (x8 == 0) goto loc_191bc24;
            local_78 = (int64_t)(x8);
            goto loc_191bc28;
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        auto call_22_1 = operator_new@plt(48);
        local_a0 = (int64_t)(call_22_1);
        *(__int128*)(&local_90) = *(__int128*)(&"1") /* rodata 0x1b9aab0: i32x4={49, 0, 39, 0} */;
        *(int64_t*)((char*)(call_22_1) + 0x1f) = *(int64_t*)((char*)("NimbleCppTwitterConnector is not ready.") + 0x1f);
        *(__int128*)(call_22_1) = *(__int128*)("NimbleCppTwitterConnector is not ready.");
        *(__int128*)((char*)(call_22_1) + 0x10) = *(__int128*)((char*)("NimbleCppTwitterConnector is not ready.") + 0x10);
        *(uint8_t*)((char*)(call_22_1) + 0x27) = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_c0, 101, &local_90);
        if (((local_90) & 1) != 0) {
            operator_delete@plt(local_a0);
        }
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_80 = 0;
        local_88 = 0;
        local_78 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            auto vcall_25_1 = x0->vfunc_6(&local_90, &local_78, &local_c0);
            x0 = (int64_t)(vcall_25_1);
            if (((local_78) & 1) != 0) {
                auto call_26_1 = operator_delete@plt(local_88);
                x0 = (int64_t)(call_26_1);
            }
            if (((local_90) & 1) != 0) {
                auto call_28_1 = operator_delete@plt(local_a0);
                x0 = (int64_t)(call_28_1);
            }
            local_c0 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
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
                    if (arg1 != 0) goto loc_191c1cc;
                    goto loc_191c1fc;
                }
            }
            loc_191c1c4:
            if (x19 != 0) {
                loc_191c1cc:
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_114_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_114_1 - 1);
                    x9 = (int64_t)(excl_114_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    auto call_116_2 = std_shared_weak_count_release_weak@plt(x19);
                    x0 = (int64_t)(call_116_2);
                }
            }
            loc_191c1fc:
            return x0;
        }
        auto call_120_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_120_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_120_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_191b9bc: // loop header
        x27 = (int64_t)(x9);
        goto loc_191b9c0;
        loc_191bc24:
        loc_191bc28:
        sub_5ad004(local_80);
        local_88 = (int64_t)((local_88 + 1));
        loc_191bc3c:
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 0;
        x8 = (int64_t)((x21 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_d0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(x25) = *(__int128*)(x8);
            if (((local_60) & 1) != 0) {
                loc_191bc68: // loop header
                operator_delete@plt(local_70);
            }
            loc_191bc70: // loop header
            if (((((local_c0) & 1) == 0) ? ((uint64_t)(local_c0) >> 1) : local_c8) == 0) goto loc_191bd98;
            local_60 = 0;
            local_68 = 0;
            local_70 = 0;
            local_60 = 26;
            local_6e = 0;
            sub_18f2028((this + 24), &local_60, &local_c0);
            x21 = (int64_t)((this + 24));
            if (((local_60) & 1) != 0) {
                operator_delete@plt(local_70);
            }
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 40;
            local_59 = 0x74657263;
            *(__int128*)(&local_0) = *(__int128*)("twitter_token_secret");
            std::string sso_48 = "twitter_token_secret";
            auto call_43_1 = sub_5dc6b8(&local_78, &local_30, &sso_48);
            x22 = (int64_t)(*(int64_t*)(call_43_1));
            x23 = (int64_t)(call_43_1);
            if (x22 != 0) goto loc_191befc;
            auto call_44_1 = operator_new@plt(80);
            local_48 = 0;
            *(int64_t*)((char*)(call_44_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x48) = 0;
            *(int64_t*)(call_44_1) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x8) = 0;
            *(__int128*)((char*)(call_44_1) + 0x20) = *(__int128*)(&local_48);
            *(int64_t*)((char*)(call_44_1) + 0x30) = local_58;
            *(int64_t*)((char*)(call_44_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x10) = local_30;
            *(int64_t*)(x23) = call_44_1;
            x8 = (int64_t)(*(int64_t*)(local_78));
            x22 = (int64_t)(call_44_1);
            if (x8 == 0) goto loc_191bee4;
            local_78 = (int64_t)(x8);
            goto loc_191bee8;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(x21) + 0x40));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x21 = (int64_t)(*(int64_t*)((char*)(x21) + 0x48));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_c0 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x23 = (int64_t)((&local_c0 | 1));
                if (x22 != 0) goto loc_191bec4;
                goto loc_191bed4;
            }
            auto call_63_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_c0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_63_1);
            loc_191bec4:
            memcpy@plt(x23, x21, x22);
            loc_191bed4:
            *(uint8_t*)((char*)(x23) + x22) = 0;
            if (((local_60) & 1) != 0) goto loc_191bc68;
            goto loc_191bc70;
        }
        throw_length_error_0x5ac64c(&local_c0);
        loc_191bd98:
        sub_5afa28(&local_90, "Missing parameter: twitter_token.", 33);
        this->vfunc_13(/* sret_x8= */ &local_60) /* EA::Nimble::Nexus::NimbleCppNexusTwitterAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write@plt(500, &local_60, ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0));
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_60, 300, &local_90);
        local_48 = 0;
        local_50 = 0;
        local_58 = 0;
        local_38 = 0;
        local_40 = 0;
        local_30 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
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
                    uint64_t excl_59_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_59_1 - 1);
                    x9 = (int64_t)(excl_59_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                    if (((local_c0) & 1) != 0) goto loc_191c1a0;
                    goto loc_191c1a8;
                }
            }
            loc_191c198:
            if (((local_c0) & 1) != 0) {
                loc_191c1a0:
                operator_delete@plt(local_d0);
            }
            loc_191c1a8:
            auto call_110_1 = sub_5afb78(&local_78, local_80);
            x0 = (int64_t)(call_110_1);
            if (((local_90) & 1) != 0) {
                auto call_111_1 = operator_delete@plt(local_a0);
                x0 = (int64_t)(call_111_1);
            }
            goto loc_191c1c4;
        }
        auto call_122_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_122_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_122_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_191bee4:
        loc_191bee8:
        sub_5ad004(local_80);
        local_88 = (int64_t)((local_88 + 1));
        loc_191befc:
        local_68 = 0;
        local_70 = 0;
        local_60 = 0;
        x8 = (int64_t)((x22 + 0x38));
        if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
            local_70 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            *(__int128*)(&local_60) = *(__int128*)(x8);
            if (((local_48) & 1) != 0) {
                loc_191bf28: // loop header
                operator_delete@plt(local_58);
            }
            loc_191bf30: // loop header
            if (((((local_60) & 1) == 0) ? ((uint64_t)(local_60) >> 1) : local_68) == 0) goto loc_191bfe4;
            local_48 = 0;
            local_50 = 0;
            local_58 = 0;
            local_48 = 40;
            *(__int128*)(&local_49) = *(__int128*)(&local_0);
            local_59 = 0x74657263;
            sub_18f2028(x21, &local_48, &local_60);
            if (((local_48) & 1) != 0) {
                operator_delete@plt(local_58);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if (x0 == 0) goto loc_191c130;
            if (x19 == x0) goto loc_191c138;
            auto vcall_77_1 = x0->vfunc_2();
            local_100 = (int64_t)(vcall_77_1);
            goto loc_191c150;
        }
        x23 = (int64_t)(*(int64_t*)((char*)(x22) + 0x40));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x22 = (int64_t)(*(int64_t*)((char*)(x22) + 0x48));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x24 = (int64_t)((&local_60 | 1));
                if (x23 != 0) goto loc_191c110;
                goto loc_191c120;
            }
            auto call_95_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_95_1);
            loc_191c110:
            memcpy@plt(x24, x22, x23);
            loc_191c120:
            *(uint8_t*)((char*)(x24) + x23) = 0;
            if (((local_48) & 1) != 0) goto loc_191bf28;
            goto loc_191bf30;
        }
        throw_length_error_0x5ac64c(&local_60);
        loc_191bfe4:
        sub_5afa28(&local_90, "Missing parameter: twitter_token_secret.", 40);
        this->vfunc_13(/* sret_x8= */ &local_48) /* EA::Nimble::Nexus::NimbleCppNexusTwitterAuthenticator::vfunc_13 */;
        EA_Nimble_Base_Log_write@plt(500, &local_48, ((((local_90) & 1) == 0) ? (&local_90 | 1) : local_a0));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_48, 300, &local_90);
        local_30 = 0;
        local_38 = 0;
        local_40 = 0;
        local_28 = 0;
        local_18 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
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
                    uint64_t excl_91_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_91_1 - 1);
                    x9 = (int64_t)(excl_91_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                    if (((local_60) & 1) != 0) goto loc_191c190;
                    goto loc_191c198;
                }
            }
            loc_191c188:
            if (((local_60) & 1) != 0) {
                loc_191c190:
                operator_delete@plt(local_70);
            }
            goto loc_191c198;
        }
        auto call_124_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_124_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_124_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_191c130:
        local_100 = 0;
        loc_191c150:
        sub_18f4908(this, &local_e0);
        x0 = (int64_t)(local_100);
        x19 = (int64_t)(&local_e0);
        if (x19 != x0) {
            if (x0 == 0) goto loc_191c188;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_191c184;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_191c184:
        ((auto(*)(...))(x8))(x0);
        goto loc_191c188;
        loc_191c138:
        local_100 = (int64_t)(&local_e0);
        x0->vfunc_3(&local_e0);
        goto loc_191c150;
        // 0x191b8b4..0x191c5c8: 837 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 33 stack-frame save/restore/adjust; 204 basic blocks (17 unwind)
    }

    // vtable[13] @ 0x191b1d8 (40 bytes, 10 instructions)
    // strings: ["NexusTwitterAuth"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 32;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("NexusTwitterAuth");
        *(uint8_t*)((char*)(sret_x8) + 0x11) = 0;
        return;
        // 0x191b1d8..0x191b200: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x191b200 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusTwitterAuthenticator_0x48_vfunc_2_0x191b200(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 32;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("NexusTwitterAuth");
        *(uint8_t*)((char*)(sret_x8) + 0x11) = 0;
        return;
        // 0x191b200..0x191b228: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x191b4bc (416 bytes, 104 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_191b4bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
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
                if (sret_x8 != 0) goto loc_191b5b0;
                goto loc_191b5e0;
            }
            *(__int128*)(sret_x8) = 0.0;
            std::string sso_0 = "CppComponentManager";
            auto call_7_1 = EA_Nimble_Base_Log_write2@plt(500, sp, "getComponent(%s) : Error casting component", (((((int32_t)(*(uint8_t*)(arg0))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x10) : (arg0 + 1)));
            x0 = (int64_t)(call_7_1);
        }
        if (sret_x8 != 0) {
            loc_191b5b0:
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
        loc_191b5e0:
        return x0;
        // 0x191b4bc..0x191b65c: 104 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // helper @ 0x19262c0 (176 bytes, 44 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusTwitterAuthenticator_0x48_vfunc_0_0x19262c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((this - 0x48)) = &vtable_EA_Nimble_Nexus_NimbleCppNexusTwitterAuthenticator;
        this->vtable = (&vtable_EA_Nimble_Nexus_NimbleCppNexusTwitterAuthenticator + 128);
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
        // 0x19262c0..0x1926370: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1926370 (168 bytes, 42 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusTwitterAuthenticator_0x48_vfunc_1_0x1926370(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x19 = 0, x21 = 0;
        *(int64_t*)((this - 0x48)) = &vtable_EA_Nimble_Nexus_NimbleCppNexusTwitterAuthenticator;
        this->vtable = (&vtable_EA_Nimble_Nexus_NimbleCppNexusTwitterAuthenticator + 128);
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
        // 0x1926370..0x1926418: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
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

    // --- Complete Virtual Slot Table (14 slots of 0x24f5f08) ---
    //   [0] 0x1926184  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [1] 0x1926224  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; deleting destructor (calls operator delete)
    //   [2] 0x191b228  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; deleting destructor (calls operator delete)
    //   [3] 0x1924ba8  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [4] 0x1924ae8  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [5] 0x1924aec  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [6] 0x191b65c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [7] 0x1924af0  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [8] 0x191b858  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [9] 0x191b884  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [10] 0x191b8b4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [11] 0x18f4430  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [12] 0x18f46f4  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [13] 0x191b1d8  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusTwitterAuthenticator
};
