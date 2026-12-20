// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator | VTable: 0x24f58f8 (20 virtual slots) | type_info 0x24f5a50
// C++ name: EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
// Inheritance (RTTI primary bases): EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator -> EA::Nimble::Nexus::NimbleCppNexusEAAccountService
// Output group: other
// All direct bases: EA::Nimble::Nexus::NimbleCppNexusEAAccountService@+0x0, EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase@+0x8, EA::Nimble::Base::LogSource@+0x50
// Secondary vtable 0x24f59a8 (offset_to_top -8, 13 slots): 0x1925320, 0x19253d8, 0x1924ae4, 0x190cf00, 0x1924ae8, 0x1924aec, 0x1924bac, 0x1924af0, 0x190c5ac, 0x190c604, 0x1912654, 0x18f4430, 0x190f2f4
// Secondary vtable 0x24f5a20 (offset_to_top -80, 3 slots): 0x19253e0, 0x1925498, 0x190c544
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator : public EA_Nimble_Nexus_NimbleCppNexusEAAccountService {
public:
    // Member Fields (16 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_18; // +0x18
    int64_t ptr_28; // +0x28
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_50; // +0x50
    uint8_t u8_58; // +0x58
    uint8_t u8_60; // +0x60
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    uint8_t u8_78; // +0x78
    int64_t ptr_80; // +0x80
    int64_t ptr_88; // +0x88
    uint8_t u8_90; // +0x90
    int64_t ptr_98; // +0x98
    int64_t ptr_a0; // +0xa0

    // vtable[0] @ 0x190cf08 (436 bytes, 109 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::loginWithPassword(const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_60 = 0;
        this->vfunc_18(/* sret_x8= */ &local_28) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_28, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::loginWithPassword(const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)", 122);
        x22 = (int64_t)(arg3);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 0;
        local_38 = 0;
        local_18 = 0;
        local_0 = 0;
        local_0 = 12802;
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        if (x0 != 0) {
            if (arg3 == x0) goto loc_190cfc8;
            auto vcall_4_1 = x0->vfunc_2();
            local_60 = (int64_t)(vcall_4_1);
            goto loc_190cfe0;
        }
        local_60 = 0;
        loc_190cfe0:
        sub_190d0bc(this, 1, arg1, &local_28, arg2, &local_18, sp);
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_190d030;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190d02c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190d02c:
        auto vcall_11_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_11_1);
        loc_190d030:
        return x0;
        loc_190cfc8:
        local_60 = (int64_t)(&local_40);
        x0->vfunc_3(&local_40);
        goto loc_190cfe0;
        // 0x190cf08..0x190d0bc: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[1] @ 0x190e218 (432 bytes, 108 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::loginWithPassword(const nimstl::string &, const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_50 = 0, local_8 = 0;
        this->vfunc_18(/* sret_x8= */ &local_18) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_18, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::loginWithPassword(const nimstl::string &, const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)", 128);
        x23 = (int64_t)(arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_8 = 0;
        local_18 = 0;
        local_28 = 0;
        local_18 = 12802;
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        if (x0 != 0) {
            if (arg4 == x0) goto loc_190e2d4;
            auto vcall_4_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_4_1);
            goto loc_190e2ec;
        }
        local_50 = 0;
        loc_190e2ec:
        sub_190d0bc(this, 2, arg1, arg2, arg3, &local_8, &local_18);
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_190e33c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190e338;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190e338:
        auto vcall_11_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_11_1);
        loc_190e33c:
        return x0;
        loc_190e2d4:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        goto loc_190e2ec;
        // 0x190e218..0x190e3c8: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[2] @ 0x190e3c8 (436 bytes, 109 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::loginWithCode(const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_60 = 0;
        this->vfunc_18(/* sret_x8= */ &local_28) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_28, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::loginWithCode(const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)", 134);
        x22 = (int64_t)(arg3);
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 0;
        local_38 = 0;
        local_18 = 0;
        local_0 = 0;
        local_0 = 12546;
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        if (x0 != 0) {
            if (arg3 == x0) goto loc_190e488;
            auto vcall_4_1 = x0->vfunc_2();
            local_60 = (int64_t)(vcall_4_1);
            goto loc_190e4a0;
        }
        local_60 = 0;
        loc_190e4a0:
        sub_190d0bc(this, 1, arg1, &local_28, arg2, &local_18, sp);
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_190e4f0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190e4ec;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190e4ec:
        auto vcall_11_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_11_1);
        loc_190e4f0:
        return x0;
        loc_190e488:
        local_60 = (int64_t)(&local_40);
        x0->vfunc_3(&local_40);
        goto loc_190e4a0;
        // 0x190e3c8..0x190e57c: 109 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[3] @ 0x190e57c (628 bytes, 157 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::loginWithCodeAndGlobalOptin(const nimstl::string &, const nimstl::string &, bool, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_60 = 0;
        this->vfunc_18(/* sret_x8= */ &local_28) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_28, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::loginWithCodeAndGlobalOptin(const nimstl::string &, const nimstl::string &, bool, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)", 140);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(((int32_t)(arg3)));
        if (((local_28) & 1) != 0) {
            operator_delete@plt(local_38);
        }
        local_28 = 0;
        local_38 = 0;
        auto call_2_1 = operator_new@plt(32);
        *(int64_t*)((char*)(call_2_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_2_1) + 0x10) = 0;
        *(int64_t*)(call_2_1) = &vtable_std_shared_ptr_emplace_bool_std_allocator_bool;
        *(uint8_t*)((call_2_1 + 0x18)) = ((int32_t)((((int32_t)x24) & 1)));
        local_0 = 0;
        local_0 = 12546;
        local_18 = (int64_t)((call_2_1 + 0x18));
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        x19 = (int64_t)(call_2_1);
        if (x0 != 0) {
            if (arg4 == x0) goto loc_190e66c;
            auto vcall_4_1 = x0->vfunc_2();
            local_60 = (int64_t)(vcall_4_1);
            goto loc_190e684;
        }
        local_60 = 0;
        loc_190e684:
        sub_190d0bc(this, 1, arg1, &local_28, arg2, &local_18, sp);
        x0 = (int64_t)(local_60);
        if (&local_40 != x0) {
            if (x0 == 0) goto loc_190e6d4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190e6d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190e6d0:
        auto vcall_11_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_11_1);
        loc_190e6d4:
        x8 = (int64_t)((x19 + 8));
        do {
            uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
            *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
            x9 = (int64_t)(excl_13_1);
        } while (0 != 0);
        if (x9 != 0) {
            if (((local_28) & 1) != 0) {
                loc_190e6f4: // loop header
                auto call_16_1 = operator_delete@plt(local_38);
                x0 = (int64_t)(call_16_1);
            }
            loc_190e6fc: // loop header
            return x0;
        }
        x19->vfunc_2();
        auto call_19_2 = std_shared_weak_count_release_weak@plt(x19);
        x0 = (int64_t)(call_19_2);
        if (((local_28) & 1) != 0) goto loc_190e6f4;
        goto loc_190e6fc;
        loc_190e66c:
        local_60 = (int64_t)(&local_40);
        x0->vfunc_3(&local_40);
        goto loc_190e684;
        // 0x190e57c..0x190e7f0: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 37 basic blocks (2 unwind)
    }

    // vtable[4] @ 0x190e7f0 (432 bytes, 108 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::loginWithCode(const nimstl::string &, const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_18 = 0, local_28 = 0, local_30 = 0, local_50 = 0, local_8 = 0;
        this->vfunc_18(/* sret_x8= */ &local_18) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_18, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::loginWithCode(const nimstl::string &, const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)", 146);
        x23 = (int64_t)(arg4);
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_8 = 0;
        local_18 = 0;
        local_28 = 0;
        local_18 = 12546;
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        if (x0 != 0) {
            if (arg4 == x0) goto loc_190e8ac;
            auto vcall_4_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_4_1);
            goto loc_190e8c4;
        }
        local_50 = 0;
        loc_190e8c4:
        sub_190d0bc(this, 2, arg1, arg2, arg3, &local_8, &local_18);
        x0 = (int64_t)(local_50);
        if (&local_30 != x0) {
            if (x0 == 0) goto loc_190e914;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190e910;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190e910:
        auto vcall_11_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_11_1);
        loc_190e914:
        return x0;
        loc_190e8ac:
        local_50 = (int64_t)(&local_30);
        x0->vfunc_3(&local_30);
        goto loc_190e8c4;
        // 0x190e7f0..0x190e9a0: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[5] @ 0x190ee84 (360 bytes, 90 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::logout()"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        this->vfunc_18(/* sret_x8= */ &local_20) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_20, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::logout()", 282);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        this->u8_58 = 0;
        if (((this->u8_78) & 1) == 0) {
            this->u16_78 = 0;
            if (((this->u8_90) & 1) == 0) goto loc_190ef20;
            loc_190eefc: // loop header
            *(uint8_t*)(this->ptr_a0) = 0;
            this->ptr_98 = 0;
            goto loc_190ef24;
        }
        *(uint8_t*)(this->ptr_88) = 0;
        this->ptr_80 = 0;
        if (((this->u8_90) & 1) != 0) goto loc_190eefc;
        loc_190ef20:
        this->u16_90 = 0;
        loc_190ef24:
        sub_190efec(this);
        local_20 = 0;
        local_30 = 0;
        local_8 = 0;
        local_20 = 14;
        local_18 = 0;
        EA_Nimble_Base_ApplicationEnvironmentInternal_setPlayerId@plt(&local_20, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_11_1 = EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase_vfunc_12_0x18f46f4((this + 8));
        x0 = (int64_t)(call_11_1);
        return x0;
        // 0x190ee84..0x190efec: 90 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (1 unwind)
    }

    // vtable[6] @ 0x190f2fc (452 bytes, 113 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::registerEmail(const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x24 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        this->vfunc_18(/* sret_x8= */ &local_8) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_8, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::registerEmail(const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)", 308);
        x24 = (int64_t)(arg5);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg5) + 0x20));
        if (x0 != 0) {
            if (arg5 == x0) goto loc_190f3b0;
            auto vcall_4_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_4_1);
            goto loc_190f3c8;
        }
        local_40 = 0;
        loc_190f3c8:
        sub_190f4c0(this, 1, arg1, &local_8, arg2, arg3, arg4);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_190f418;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190f414;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190f414:
        auto vcall_11_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_11_1);
        loc_190f418:
        if (((local_8) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_190f3b0:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_190f3c8;
        // 0x190f2fc..0x190f4c0: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[7] @ 0x1910bc0 (420 bytes, 105 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::registerPhone(const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x25 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        this->vfunc_18(/* sret_x8= */ &local_8) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_8, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::registerPhone(const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)", 314);
        x25 = (int64_t)(arg6);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg6) + 0x20));
        if (x0 != 0) {
            if (arg6 == x0) goto loc_1910c70;
            auto vcall_4_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_4_1);
            goto loc_1910c88;
        }
        local_40 = 0;
        loc_1910c88:
        sub_190f4c0(this, 2, arg1, arg2, arg3, arg4, arg5);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_1910cd8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1910cd4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1910cd4:
        auto vcall_11_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_11_1);
        loc_1910cd8:
        return x0;
        loc_1910c70:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_1910c88;
        // 0x1910bc0..0x1910d64: 105 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[8] @ 0x1910d64 (412 bytes, 103 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::resendRegistrationCode(const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        this->vfunc_18(/* sret_x8= */ &local_8) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_8, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::resendRegistrationCode(const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)", 459);
        x21 = (int64_t)(arg2);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_18 = 0;
        local_8 = 0;
        x0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x20));
        if (x0 != 0) {
            if (arg2 == x0) goto loc_1910e04;
            auto vcall_4_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_4_1);
            goto loc_1910e1c;
        }
        local_40 = 0;
        loc_1910e1c:
        sub_1910f00(this, 1, arg1, &local_8, &local_20);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_1910e60;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1910e5c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1910e5c:
        auto vcall_11_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_11_1);
        loc_1910e60:
        if (((local_8) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        loc_1910e04:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_1910e1c;
        // 0x1910d64..0x1910f00: 103 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // vtable[9] @ 0x1911ec4 (388 bytes, 97 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::resendRegistrationCode(const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x22 = 0;
        int64_t local_18 = 0, local_20 = 0, local_40 = 0, local_8 = 0;
        this->vfunc_18(/* sret_x8= */ &local_8) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_8, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::resendRegistrationCode(const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)", 465);
        x22 = (int64_t)(arg3);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg3) + 0x20));
        if (x0 != 0) {
            if (arg3 == x0) goto loc_1911f64;
            auto vcall_4_1 = x0->vfunc_2();
            local_40 = (int64_t)(vcall_4_1);
            goto loc_1911f7c;
        }
        local_40 = 0;
        loc_1911f7c:
        sub_1910f00(this, 2, arg1, arg2, &local_20);
        x0 = (int64_t)(local_40);
        if (&local_20 != x0) {
            if (x0 == 0) goto loc_1911fc0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1911fbc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1911fbc:
        auto vcall_11_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_11_1);
        loc_1911fc0:
        return x0;
        loc_1911f64:
        local_40 = (int64_t)(&local_20);
        x0->vfunc_3(&local_20);
        goto loc_1911f7c;
        // 0x1911ec4..0x1912048: 97 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 21 basic blocks (2 unwind)
    }

    // vtable[10] @ 0x191265c (928 bytes, 232 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::requestAccessToken(EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)","No loggedin user."]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_20 = 0, local_38 = 0, local_48 = 0, local_50 = 0, local_70 = 0, local_80 = 0, local_a0 = 0;
        this->vfunc_18(/* sret_x8= */ &local_38) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_38, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::requestAccessToken(EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)", 575);
        x20 = (int64_t)(arg1);
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        if (((int32_t)(this->u8_58)) != 0) {
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_19127b4;
            if (arg1 == x0) goto loc_19127bc;
            auto vcall_5_1 = x0->vfunc_2();
            local_70 = (int64_t)(vcall_5_1);
            goto loc_19127d4;
        }
        EA_Nimble_Json_Value_Value_ctor@plt(&local_38, g_data_0x1c7dc30);
        std::string sso_8 = "No loggedin user.";
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_20, 100, &sso_8);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_38, &local_20);
            local_20 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_9_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_9_1 - 1);
                    x9 = (int64_t)(excl_9_1);
                } while (0 != 0);
                if (x9 == 0) {
                    this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_2 */;
                    std_shared_weak_count_release_weak@plt(this);
                }
            }
            auto call_14_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_38);
            x0 = (int64_t)(call_14_1);
            loc_191289c:
            return x0;
        }
        auto call_35_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_35_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_35_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_19127b4:
        local_70 = 0;
        loc_19127d4:
        local_a0 = 0;
        auto call_17_1 = operator_new@plt(64);
        auto v17_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_requestAccessToken_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_24_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_requestAccessToken_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_24_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(call_17_1) = v17_2;
        x0 = (int64_t)(local_70);
        x1 = (int64_t)((call_17_1 + 0x10));
        x20 = (int64_t)(call_17_1);
        if (x0 != 0) {
            if (&local_50 == x0) goto loc_191281c;
            *(int64_t*)((char*)(x20) + 0x30) = x0;
            local_70 = 0;
            goto loc_191282c;
        }
        *(int64_t*)((char*)(x20) + 0x30) = 0;
        loc_191282c:
        local_a0 = (int64_t)(x20);
        this->vfunc_19(&local_80) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_19 */;
        x0 = (int64_t)(local_a0);
        if (&local_80 != x0) {
            if (x0 == 0) goto loc_1912870;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_191286c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_191286c:
        ((auto(*)(...))(x8))(x0);
        loc_1912870:
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_191289c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1912898;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1912898:
        auto vcall_31_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_31_1);
        goto loc_191289c;
        loc_19127bc:
        local_70 = (int64_t)(&local_50);
        x0->vfunc_3(&local_50);
        goto loc_19127d4;
        loc_191281c:
        *(int64_t*)((char*)(x20) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_191282c;
        // 0x191265c..0x19129fc: 232 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 57 basic blocks (3 unwind)
    }

    // vtable[11] @ 0x1925104 (176 bytes, 44 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        x0 = (int64_t)(this);
        x8 = (int64_t)((this + 0x90));
        x19 = (int64_t)(sret_x8);
        if ((((int32_t)(*(uint8_t*)((x0 + 0x90)))) & 1) == 0) {
            *(int64_t*)((char*)(sret_x8) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
            *(__int128*)(sret_x8) = *(__int128*)(x8);
        } else {
            x20 = (int64_t)(*(int64_t*)((char*)(x0) + 0x98));
            if ((uint64_t)(x20) >= (uint64_t)(-16)) goto loc_19251ac;
            x21 = (int64_t)(*(int64_t*)((char*)(x0) + 0xa0));
            if ((uint64_t)(x20) < (uint64_t)(23)) {
                *(uint8_t*)(sret_x8) = ((int32_t)((((int32_t)x20) << 1)));
                x19 = (int64_t)((sret_x8 + 0x1));
                if (x20 != 0) goto loc_1925188;
                goto loc_1925198;
            }
            auto call_6_1 = operator_new@plt(((x20 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(sret_x8) + 0x8) = x20;
            *(int64_t*)((char*)(sret_x8) + 0x10) = call_6_1;
            *(int64_t*)(sret_x8) = (((x20 + 16) & 0xfffffffffffffff0) | 1);
            x19 = (int64_t)(call_6_1);
            loc_1925188:
            auto call_7_1 = memcpy@plt(x19, x21, x20);
            x0 = (int64_t)(call_7_1);
            loc_1925198:
            *(uint8_t*)((char*)(x19) + x20) = 0;
        }
        return x0;
        loc_19251ac:
        throw_length_error_0x5ac64c(sret_x8);
        // 0x1925104..0x19251b4: 44 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x1912048 (168 bytes, 42 instructions)
    // strings: ["%s [Line %d] called...","virtual const NimbleCppNexusEAAuthenticator::State EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::getState()"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_18(/* sret_x8= */ sp) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual const NimbleCppNexusEAAuthenticator::State EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::getState()", 550);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        x8 = (int64_t)(this->u8_58);
        return (((int32_t)x8) ^ 1);
        // 0x1912048..0x19120f0: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // vtable[13] @ 0x19251b4 (184 bytes, 46 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_13(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator), 1, (&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator + 176));
        this->vtable = fv0_1;
        this->ptr_50 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator + 296);
        if (((this->u8_90) & 1) == 0) {
            if (((this->u8_78) & 1) != 0) goto loc_192524c;
            loc_19251f4: // loop header
            if (((this->u8_60) & 1) != 0) {
                loc_19251fc: // loop header
                operator_delete@plt(this->ptr_70);
            }
            loc_1925204: // loop header
            this->ptr_8 = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
            sub_5afb78((this + 56), this->ptr_40);
            sub_5afb78((this + 32), this->ptr_28);
            x0 = (int64_t)(this->ptr_18);
            if (x0 == 0) {
                return x0;
            }
            return std_shared_weak_count_release_weak@plt();
        }
        operator_delete@plt(this->ptr_a0);
        if (((this->u8_78) & 1) == 0) goto loc_19251f4;
        loc_192524c:
        operator_delete@plt(this->ptr_88);
        if (((this->u8_60) & 1) != 0) goto loc_19251fc;
        goto loc_1925204;
        // 0x19251b4..0x192526c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[14] @ 0x192526c (180 bytes, 45 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_14(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator), 1, (&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator + 176));
        this->vtable = fv0_1;
        this->ptr_50 = (&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator + 296);
        if (((this->u8_90) & 1) == 0) {
            if (((this->u8_78) & 1) != 0) goto loc_192530c;
            loc_19252ac: // loop header
            if (((this->u8_60) & 1) != 0) {
                loc_19252b4: // loop header
                operator_delete@plt(this->ptr_70);
            }
            loc_19252bc: // loop header
            this->ptr_8 = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
            sub_5afb78((this + 56), this->ptr_40);
            sub_5afb78((this + 32), this->ptr_28);
            if (this->ptr_18 != 0) {
                std_shared_weak_count_release_weak@plt();
            }
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->ptr_a0);
        if (((this->u8_78) & 1) == 0) goto loc_19252ac;
        loc_192530c:
        operator_delete@plt(this->ptr_88);
        if (((this->u8_60) & 1) != 0) goto loc_19252b4;
        goto loc_19252bc;
        // 0x192526c..0x1925320: 45 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[15] @ 0x190c62c (920 bytes, 230 instructions)
    // strings: ["com.ea.nimble.cpp.nexus.eaaccount","lnglv_token"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_15(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_70 = 0, local_8 = 0, local_9 = 0;
        EA_Nimble_Base_PersistenceService_getComponent@plt(this, /* sret_x8= */ &local_8);
        auto call_0_2 = operator_new@plt(48);
        local_30 = (int64_t)(call_0_2);
        *(uint8_t*)((char*)(call_0_2) + 0x20) = 116;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_0_2) = *(__int128*)("com.ea.nimble.cpp.nexus.eaaccount");
        *(__int128*)((char*)(call_0_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.nexus.eaaccount") + 0x10);
        *(uint8_t*)((char*)(call_0_2) + 0x21) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 0, /* sret_x8= */ &local_38);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_8 = "lnglv_token";
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_38, &sso_8, /* sret_x8= */ &local_20);
        x21 = (int64_t)((this + 0x78));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(this->ptr_88) = 0;
            this->ptr_80 = 0;
            if (((this->u8_78) & 1) != 0) {
                operator_delete@plt(this->ptr_88);
                this->ptr_78 = 0;
            }
        }
        *(int64_t*)((char*)(x21) + 0x10) = local_30;
        *(__int128*)(x21) = *(__int128*)(&local_20);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 12;
        local_9 = 0x72657375;
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_38, &local_8, /* sret_x8= */ &local_20);
        x21 = (int64_t)((this + 0x90));
        if ((((int32_t)(*(uint8_t*)(x21))) & 1) == 0) {
            *(uint16_t*)(x21) = 0;
        } else {
            *(uint8_t*)(this->ptr_a0) = 0;
            this->ptr_98 = 0;
            if (((this->u8_90) & 1) != 0) {
                operator_delete@plt(this->ptr_a0);
                this->ptr_90 = 0;
            }
        }
        *(int64_t*)((char*)(x21) + 0x10) = local_30;
        *(__int128*)(x21) = *(__int128*)(&local_20);
        local_28 = 0;
        local_30 = 0;
        local_20 = 0;
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 16;
        local_9 = 0x6e49646567676f6c;
        EA_Nimble_Base_Persistence_getStringValue@plt(&local_38, &local_8, /* sret_x8= */ &local_20);
        x8 = (int64_t)(local_20);
        if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_28) == 4) {
            this->u8_58 = ((int32_t)((((int32_t)(*(int32_t*)((((((int32_t)x8) & 1) == 0) ? (&local_20 | 1) : local_30)))) == 0x65757274)));
            if ((((int32_t)x8) & 1) != 0) goto loc_190c868;
            goto loc_190c870;
        }
        this->u8_58 = 0;
        if ((((int32_t)x8) & 1) != 0) {
            loc_190c868:
            operator_delete@plt(local_30);
        }
        loc_190c870:
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        auto v21_1 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_restore_19_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_restore_19_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const;
        local_50 = (int64_t)(v21_1);
        sub_190c9c4(this, &local_50);
        x0 = (int64_t)(local_70);
        if (&local_50 != x0) {
            if (x0 == 0) goto loc_190c8c8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190c8c4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190c8c4:
        ((auto(*)(...))(x8))(x0);
        loc_190c8c8:
        *(int64_t*)(local_40) = (*(int64_t*)(local_40) - 1);
        x0 = (int64_t)(local_40);
        if ((*(int64_t*)(x0) - 1) == 0) {
            x8 = (int64_t)(local_48);
            if (x8 != 0) {
                ((auto(*)(...))(x8))(local_38);
                x0 = (int64_t)(local_40);
            }
            if (x0 != 0) {
                auto call_30_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_30_1);
            }
        }
        return x0;
        // 0x190c62c..0x190c9c4: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 51 basic blocks (6 unwind)
    }

    // vtable[16] @ 0x190c57c (48 bytes, 12 instructions)
    // strings: ["mobile_ea_account"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_16(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 34;
        *(uint8_t*)((char*)(sret_x8) + 0x11) = 116;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("mobile_ea_account");
        *(uint8_t*)((char*)(sret_x8) + 0x12) = 0;
        return;
        // 0x190c57c..0x190c5ac: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[17] @ 0x190c5dc (40 bytes, 10 instructions)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_17(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x5355454c43554e;
        return;
        // 0x190c5dc..0x190c604: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[18] @ 0x190c50c (56 bytes, 14 instructions)
    // strings: ["NexusEAAuth"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_18(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 104;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 29813;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("NexusEAAuth");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        return;
        // 0x190c50c..0x190c544: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[19] @ 0x19120f0 (1380 bytes, 345 instructions)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::requestAuthCode(EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::AuthCodeCallback)","lnglv_token","No loggedin user."]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_19(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_58 = 0, local_60 = 0, local_80 = 0;
        this->vfunc_18(/* sret_x8= */ &local_48) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_48, "%s [Line %d] called...", "virtual void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::requestAuthCode(EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase::AuthCodeCallback)", 556);
        x19 = (int64_t)(this);
        x20 = (int64_t)(arg1);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        x8 = (int64_t)(*(uint8_t*)((this + 0x60)));
        x22 = (int64_t)((this + 0x60));
        if (((x8) & 1) == 0) {
            x21 = (int64_t)((this + 120));
            if (((uint64_t)(x8) >> 1) == 0) goto loc_19121e8;
            loc_1912178: // loop header
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_48);
            x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
            if (x0 == 0) goto loc_19124c8;
            auto vcall_5_1 = x0->vfunc_6(x22, x21, &local_48);
            local_48 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_5_1);
            if (arg1 != 0) {
                x8 = (int64_t)((arg1 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                    x9 = (int64_t)(excl_7_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_191234c;
            }
            if ((((int32_t)(*(uint8_t*)(x22))) & 1) != 0) goto loc_191236c;
            loc_19121d4: // loop header
            *(uint16_t*)(x22) = 0;
            goto loc_1912498;
        }
        x21 = (int64_t)((this + 120));
        if (this->ptr_68 != 0) goto loc_1912178;
        loc_19121e8:
        x8 = (int64_t)(*(uint8_t*)(x21));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_191229c;
            loc_19121f8: // loop header
            std::string sso_48 = "lnglv_token";
            auto call_14_1 = sub_5dc6b8((this + 56), &local_30, &sso_48);
            x22 = (int64_t)((this + 56));
            x23 = (int64_t)(*(int64_t*)(call_14_1));
            x24 = (int64_t)(call_14_1);
            if (x23 != 0) goto loc_1912394;
            auto call_15_1 = operator_new@plt(80);
            local_48 = 0;
            *(int64_t*)((char*)(call_15_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x48) = 0;
            *(int64_t*)(call_15_1) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x8) = 0;
            *(__int128*)((char*)(call_15_1) + 0x20) = *(__int128*)(&local_48);
            *(int64_t*)((char*)(call_15_1) + 0x30) = local_58;
            *(int64_t*)((char*)(call_15_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_15_1) + 0x10) = local_30;
            *(int64_t*)(x24) = call_15_1;
            x8 = (int64_t)(*(int64_t*)(*(int64_t*)(x22)));
            x23 = (int64_t)(call_15_1);
            if (x8 == 0) goto loc_191237c;
            *(int64_t*)(x22) = x8;
            goto loc_1912380;
        }
        if (this->ptr_80 != 0) goto loc_19121f8;
        loc_191229c:
        local_0 = 0;
        local_0 = 34;
        local_48 = 0;
        local_58 = 0;
        local_30 = 0;
        local_40 = 0;
        std::string sso_0 = "No loggedin user.";
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_18, 100, sp);
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            auto vcall_19_1 = x0->vfunc_6(&local_48, &local_30, &local_18);
            local_18 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x0 = (int64_t)(vcall_19_1);
            if (this != 0) {
                x8 = (int64_t)((this + 8));
                do {
                    uint64_t excl_21_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_21_1 - 1);
                    x9 = (int64_t)(excl_21_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_1912450;
            }
            if (((local_0) & 1) == 0) {
                loc_1912338: // loop header
                if (((local_30) & 1) != 0) goto loc_1912480;
                loc_1912340: // loop header
                if (((local_48) & 1) != 0) goto loc_1912490;
                goto loc_1912498;
            }
            loc_1912470:
            auto call_46_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_46_1);
            if (((local_30) & 1) == 0) goto loc_1912340;
            loc_1912480:
            auto call_47_1 = operator_delete@plt(local_40);
            x0 = (int64_t)(call_47_1);
            if (((local_48) & 1) != 0) {
                loc_1912490:
                auto call_48_1 = operator_delete@plt(local_58);
                x0 = (int64_t)(call_48_1);
            }
            loc_1912498:
            return x0;
        }
        auto call_53_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_53_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_53_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_191234c:
        arg1->vfunc_2();
        auto call_27_2 = std_shared_weak_count_release_weak@plt(arg1);
        x0 = (int64_t)(call_27_2);
        if ((((int32_t)(*(uint8_t*)(x22))) & 1) == 0) goto loc_19121d4;
        loc_191236c:
        *(uint8_t*)(this->ptr_70) = 0;
        this->ptr_68 = 0;
        goto loc_1912498;
        loc_191237c:
        loc_1912380:
        sub_5ad004(this->ptr_40);
        this->ptr_48 = (this->ptr_48 + 1);
        loc_1912394:
        x0 = (int64_t)((x23 + 56));
        if (x0 != x21) {
            sub_5afa28(x0, ((((this->u8_78) & 1) != 0) ? this->ptr_88 : (x21 + 1)), ((((this->u8_78) & 1) == 0) ? ((uint64_t)(this->u8_78) >> 1) : this->ptr_80));
        }
        x19 = (int64_t)((this + 8));
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_19123fc;
            auto vcall_37_1 = x0->vfunc_2();
            local_80 = (int64_t)(vcall_37_1);
            goto loc_1912414;
        }
        local_80 = 0;
        loc_1912414:
        sub_18f4908(x19, &local_60);
        x0 = (int64_t)(local_80);
        if (&local_60 != x0) {
            if (x0 == 0) goto loc_1912498;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1912448;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1912448:
        auto vcall_44_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_44_1);
        goto loc_1912498;
        loc_19123fc:
        local_80 = (int64_t)(&local_60);
        x0->vfunc_3(&local_60);
        goto loc_1912414;
        loc_1912450:
        this->vfunc_2() /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_2 */;
        auto call_45_2 = std_shared_weak_count_release_weak@plt(this);
        x0 = (int64_t)(call_45_2);
        if (((local_0) & 1) == 0) goto loc_1912338;
        goto loc_1912470;
        loc_19124c8:
        auto call_52_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_52_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_52_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x19120f0..0x1912654: 345 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 16 stack-frame save/restore/adjust; 79 basic blocks (4 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x18ea6b8 (300 bytes, 75 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18ea6b8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0;
        int64_t local_20 = 0;
        EA_Nimble_Base_SynergyEnvironment_getComponent@plt();
        std::string sso_8 = "nexus.connect";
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
        auto call_7_1 = sub_60fb50(sret_x8, "/probe", 6);
        x0 = (int64_t)(call_7_1);
        return x0;
        // 0x18ea6b8..0x18ea7e4: 75 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (2 unwind)
    }

    // helper @ 0x18ea910 (300 bytes, 75 instructions, role=helper_d2, classCallers=6)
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

    // helper @ 0x18eab44 (260 bytes, 65 instructions, role=helper_d2, classCallers=12)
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

    // helper @ 0x18eac48 (916 bytes, 229 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_18eac48(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0;
        int64_t local_10 = 0, local_30 = 0, local_40 = 0, local_m20 = 0, local_m30 = 0, local_m38 = 0, local_m40 = 0, local_m50 = 0, local_m70 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x20) != 0) {
            EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_40);
            sub_18ea6b8(/* sret_x8= */ &local_m40);
            sub_5afa28(&local_40, ((((local_m40) & 1) == 0) ? (&local_m40 | 1) : local_m30), ((((local_m40) & 1) == 0) ? ((uint64_t)(local_m40) >> 1) : local_m38));
            x19 = (int64_t)(x0);
            if (((local_m40) & 1) != 0) {
                operator_delete@plt(local_m30);
            }
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if (x0 != 0) {
                if (x19 == x0) goto loc_18ead0c;
                auto vcall_5_1 = x0->vfunc_2();
                local_30 = (int64_t)(vcall_5_1);
                x0 = (int64_t)(vcall_5_1);
                if (x0 == 0) goto loc_18ead04;
                loc_18eace4: // loop header
                if (&local_10 == x0) goto loc_18ead30;
                local_m50 = (int64_t)(x0);
                local_30 = 0;
                goto loc_18ead48;
            }
            local_30 = 0;
            if (x0 != 0) goto loc_18eace4;
            loc_18ead04: // loop header
            local_m50 = 0;
            loc_18ead48:
            local_m20 = 0;
            auto call_13_1 = operator_new@plt(64);
            auto v13_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEnvironment_getGmtTime_std_function_void_std_string_const_0_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEnvironment_getGmtTime_std_function_void_std_string_const_0_void_EA_Nimble_Base_NimbleCppHttpClient;
            *(int64_t*)(call_13_1) = v13_2;
            x0 = (int64_t)(local_m50);
            x1 = (int64_t)((call_13_1 + 0x10));
            x19 = (int64_t)(call_13_1);
            if (x0 != 0) {
                if (&local_m70 == x0) goto loc_18ead90;
                *(int64_t*)((char*)(x19) + 0x30) = x0;
                local_m50 = 0;
                goto loc_18eada0;
            }
            *(int64_t*)((char*)(x19) + 0x30) = 0;
            loc_18eada0:
            local_m20 = (int64_t)(x19);
            sub_1927414(&local_m40, ((char*)(&local_40) + 320), /* sret_x8= */ &local_40);
            x0 = (int64_t)(local_m20);
            x19 = (int64_t)(&local_m40);
            if (x19 != x0) {
                if (x0 == 0) goto loc_18eade0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_18eaddc;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_18eaddc:
            ((auto(*)(...))(x8))(x0);
            loc_18eade0:
            x0 = (int64_t)(local_m50);
            if (&local_m70 != x0) {
                if (x0 == 0) goto loc_18eae0c;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_18eae08;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_18eae08:
            ((auto(*)(...))(x8))(x0);
            loc_18eae0c:
            x0 = (int64_t)(local_30);
            if (&local_10 != x0) {
                if (x0 == 0) goto loc_18eae38;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_18eae34;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_18eae34:
            ((auto(*)(...))(x8))(x0);
            loc_18eae38:
            EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m40);
            local_m40->vfunc_3(&local_40, /* sret_x8= */ sp);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_35_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_35_1 - 1);
                    x9 = (int64_t)(excl_35_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            x19 = (int64_t)(local_m38);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_40_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_40_1 - 1);
                    x9 = (int64_t)(excl_40_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            auto call_43_1 = sub_16808d4(&local_40);
            x0 = (int64_t)(call_43_1);
        }
        return x0;
        loc_18ead0c:
        local_30 = (int64_t)(&local_10);
        x0->vfunc_3(&local_10);
        x0 = (int64_t)(local_30);
        if (x0 != 0) goto loc_18eace4;
        goto loc_18ead04;
        loc_18ead30:
        local_m50 = (int64_t)(&local_m70);
        x0->vfunc_3(&local_m70);
        goto loc_18ead48;
        loc_18ead90:
        *(int64_t*)((char*)(x19) + 0x30) = x1;
        x0->vfunc_3();
        goto loc_18eada0;
        // 0x18eac48..0x18eafdc: 229 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 66 basic blocks (4 unwind)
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

    // helper @ 0x18f515c (416 bytes, 104 instructions, role=helper_d2, classCallers=3)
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

    // helper @ 0x190c9c4 (1340 bytes, 335 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190c9c4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x24 = 0;
        int64_t local_10 = 0, local_20 = 0, local_30 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_m20 = 0, local_m40 = 0, local_m50 = 0, local_m70 = 0, local_m78 = 0, local_m80 = 0;
        x8 = (int64_t)(*(uint8_t*)((arg0 + 0x78)));
        x19 = (int64_t)(arg0);
        x24 = (int64_t)((arg0 + 0x78));
        if (((x8) & 1) == 0) {
            if (((uint64_t)(x8) >> 1) == 0) goto loc_190ca48;
            loc_190ca08: // loop header
            EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_60);
            sub_18ea7e4(/* sret_x8= */ &local_20);
            sub_66f5bc(&local_20, "/tokeninfo", /* sret_x8= */ &local_m80);
            if (((local_60) & 1) != 0) goto loc_190ca5c;
            local_60 = 0;
            goto loc_190ca7c;
        }
        if (*(int64_t*)((char*)(arg0) + 0x80) != 0) goto loc_190ca08;
        loc_190ca48:
        auto vcall_5_1 = arg0->vfunc_5();
        x0 = (int64_t)(vcall_5_1);
        loc_190cdc8:
        return x0;
        loc_190ca5c:
        *(uint8_t*)(local_70) = 0;
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
            local_60 = 0;
        }
        loc_190ca7c:
        local_m80 = 0;
        local_m78 = 0;
        local_70 = (int64_t)(local_m70);
        *(__int128*)(&local_60) = *(__int128*)(&local_m80);
        local_m70 = 0;
        x21 = (int64_t)(&local_m80);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_m80 = 0;
        local_m78 = 0;
        local_m70 = 0;
        local_m80 = 24;
        *(int32_t*)((char*)(x21) + 0x9) = 0x6e656b6f;
        *(int64_t*)((char*)(x21) + 0x1) = *(int64_t*)("access_token");
        auto call_10_1 = sub_5dc6b8(((char*)(&local_60) + 56), &local_20, &local_m80);
        x21 = (int64_t)(*(int64_t*)(call_10_1));
        x22 = (int64_t)(call_10_1);
        if (x21 == 0) {
            auto call_11_1 = operator_new@plt(80);
            local_m78 = 0;
            local_m70 = 0;
            local_m80 = 0;
            *(int64_t*)((char*)(call_11_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x48) = 0;
            *(int64_t*)(call_11_1) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x8) = 0;
            *(__int128*)((char*)(call_11_1) + 0x20) = *(__int128*)(&local_m80);
            *(int64_t*)((char*)(call_11_1) + 0x30) = local_m70;
            *(int64_t*)((char*)(call_11_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_11_1) + 0x10) = local_20;
            *(int64_t*)(x22) = call_11_1;
            x8 = (int64_t)(*(int64_t*)(local_98));
            x21 = (int64_t)(call_11_1);
            if (x8 != 0) {
                local_98 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_a0);
            local_a8 = (int64_t)((local_a8 + 1));
        }
        x0 = (int64_t)((x21 + 56));
        if (x0 != arg0) {
            auto v16_1 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) != 0) ? *(int64_t*)((char*)(arg0) + 0x88) : (arg0 + 1));
            auto v16_2 = (((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x78))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)((char*)(arg0) + 0x78)) >> 1) : *(int64_t*)((char*)(arg0) + 0x80));
            sub_5afa28(x0, v16_1, v16_2);
        }
        if (((local_m80) & 1) != 0) {
            operator_delete@plt(local_m70);
        }
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_190cbc8;
            auto vcall_21_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_21_1);
            x0 = (int64_t)(vcall_21_1);
            goto loc_190cbe4;
        }
        local_50 = 0;
        loc_190cbe4:
        local_m80 = (int64_t)(local_20);
        if (x0 != 0) {
            if (((char*)(&local_20) + 16) == x0) goto loc_190cc14;
            local_m50 = (int64_t)(x0);
            local_50 = 0;
            goto loc_190cc2c;
        }
        local_m50 = 0;
        loc_190cc2c:
        local_m20 = 0;
        auto call_29_1 = operator_new@plt(80);
        auto v29_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_validateLogin_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_20_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_validateLogin_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_20_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_29_1) = v29_2;
        *(int64_t*)((char*)(call_29_1) + 0x10) = local_m80;
        x0 = (int64_t)(local_m50);
        x19 = (int64_t)(call_29_1);
        if (x0 != 0) {
            if (((char*)(&local_m80) + 16) == x0) goto loc_190cc7c;
            *(int64_t*)((char*)(x19) + 0x40) = x0;
            local_m50 = 0;
            goto loc_190cc90;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_190cc90:
        local_m20 = (int64_t)(x19);
        sub_1927414(&local_m40, ((char*)(&local_60) + 320), /* sret_x8= */ &local_60);
        x0 = (int64_t)(local_m20);
        x19 = (int64_t)(&local_m40);
        if (x19 != x0) {
            if (x0 == 0) goto loc_190ccd0;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190cccc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190cccc:
        ((auto(*)(...))(x8))(x0);
        loc_190ccd0:
        x0 = (int64_t)(local_m50);
        if (((char*)(&local_m80) + 16) != x0) {
            if (x0 == 0) goto loc_190cd00;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190ccfc;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190ccfc:
        ((auto(*)(...))(x8))(x0);
        loc_190cd00:
        x0 = (int64_t)(local_50);
        if (((char*)(&local_20) + 16) != x0) {
            if (x0 == 0) goto loc_190cd30;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190cd2c;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190cd2c:
        ((auto(*)(...))(x8))(x0);
        loc_190cd30:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m80);
        local_m80->vfunc_3(&local_60, /* sret_x8= */ &local_10);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_51_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_51_1 - 1);
                x9 = (int64_t)(excl_51_1);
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
                uint64_t excl_56_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_56_1 - 1);
                x9 = (int64_t)(excl_56_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        auto call_59_1 = sub_16808d4(&local_60);
        x0 = (int64_t)(call_59_1);
        goto loc_190cdc8;
        loc_190cbc8:
        local_50 = (int64_t)(((char*)(&local_20) + 16));
        x0->vfunc_3(((char*)(&local_20) + 16));
        x0 = (int64_t)(local_50);
        goto loc_190cbe4;
        loc_190cc14:
        local_m50 = (int64_t)(((char*)(&local_m80) + 16));
        x0->vfunc_3(((char*)(&local_m80) + 16));
        goto loc_190cc2c;
        loc_190cc7c:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_190cc90;
        // 0x190c9c4..0x190cf00: 335 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 85 basic blocks (6 unwind)
    }

    // helper @ 0x190d0bc (4444 bytes, 1111 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto sub_190d0bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x10 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_10 = 0, local_100 = 0, local_118 = 0, local_128 = 0, local_150 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_68 = 0, local_8 = 0, local_80 = 0, local_9 = 0, local_90 = 0, local_98 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c8 = 0, local_d0 = 0, local_e0 = 0, local_e8 = 0, local_f0 = 0, local_m20 = 0, local_m40 = 0;
        local_28 = (int64_t)(arg3);
        this->vfunc_18(/* sret_x8= */ &local_98) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_98, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::login(EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::UserIdType, const nimstl::string &, const nimstl::string &, const nimstl::string &, nimstl::shared_ptr<bool>, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)", 155);
        x19 = (int64_t)(arg7);
        x20 = (int64_t)(__tp_idr_el0());
        x22 = (int64_t)(arg4);
        x23 = (int64_t)(((int32_t)(arg1)));
        x24 = (int64_t)(arg2);
        x25 = (int64_t)(this);
        x26 = (int64_t)(arg6);
        x28 = (int64_t)(arg5);
        if (((local_98) & 1) != 0) {
            operator_delete@plt(local_a8);
        }
        if (((int32_t)x23) != 1) {
            if (((int32_t)x23) != 2) goto loc_190d440;
            local_90 = 0;
            local_80 = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_190d1a0;
            local_90 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_80) = *(__int128*)(arg2);
            goto loc_190d250;
        }
        local_40 = 0;
        local_30 = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(arg2);
        } else {
            x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_190ddac;
            x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x27) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((((int32_t)x27) << 1))));
                x21 = (int64_t)((&local_30 | 1));
                if (x27 != 0) goto loc_190d404;
                goto loc_190d414;
            }
            auto call_33_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
            x19 = (int64_t)(arg7);
            x21 = (int64_t)(call_33_1);
            x26 = (int64_t)(arg7);
            loc_190d404:
            memcpy@plt(x21, x28, x27);
            loc_190d414:
            *(uint8_t*)((char*)(x21) + x27) = 0;
        }
        auto call_36_1 = sub_190ec08(this, &local_30);
        x21 = (int64_t)(((int32_t)(call_36_1)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if ((((int32_t)x21) & 1) != 0) {
            loc_190d440:
            auto v39_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            x20 = (int64_t)(*(uint8_t*)(arg4));
            x27 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x8));
            if (v39_1 != 0) {
                if (((int32_t)(this->u8_58)) == 0) goto loc_190d6d0;
                EA_Nimble_Json_Value_Value_ctor@plt(&local_98, g_data_0x1c7dc30);
                local_50 = 0;
                local_60 = 0;
                auto call_41_2 = operator_new@plt(80);
                double fv41_3 = *(__int128*)((char*)("Active logged in user. Please logout current user before atempting to login.") + 0x20);
                double fv41_4 = *(__int128*)((char*)("Active logged in user. Please logout current user before atempting to login.") + 0x30);
                double fv41_5 = *(__int128*)((char*)("Active logged in user. Please logout current user before atempting to login.") + 0x3c);
                *(__int128*)(&local_50) = *(__int128*)(&"Q") /* rodata 0x1c924e0: i32x4={81, 0, 76, 0} */;
                double fv41_6 = *(__int128*)((char*)("Active logged in user. Please logout current user before atempting to login.") + 0x10);
                local_60 = (int64_t)(call_41_2);
                *(__int128*)((char*)(call_41_2) + 0x3c) = fv41_5;
                *(__int128*)((char*)(call_41_2) + 0x20) = fv41_3;
                *(__int128*)((char*)(call_41_2) + 0x30) = fv41_4;
                *(__int128*)(call_41_2) = *(__int128*)("Active logged in user. Please logout current user before atempting to login.");
                *(__int128*)((char*)(call_41_2) + 0x10) = fv41_6;
                *(uint8_t*)((char*)(call_41_2) + 0x4c) = 0;
                EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_68, 0, g_data_0x26102f0, 103, &local_50);
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                if (x0 == 0) goto loc_190dd4c;
                x0->vfunc_6(&local_98, &local_68);
                local_68 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                if (x19 == 0) goto loc_190d664;
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_44_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_44_1 - 1);
                    x9 = (int64_t)(excl_44_1);
                } while (0 != 0);
                goto loc_190d660;
            }
            EA_Nimble_Json_Value_Value_ctor@plt(&local_98, g_data_0x1c7dc30);
            std::string sso_50 = "Invalid credential.";
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_68, 0, g_data_0x26102f0, 301, &sso_50);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if (x0 == 0) goto loc_190dd78;
            x0->vfunc_6(&local_98, &local_68);
            local_68 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x19 == 0) goto loc_190d664;
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_49_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_49_1 - 1);
                x9 = (int64_t)(excl_49_1);
            } while (0 != 0);
            goto loc_190d660;
        }
        EA_Nimble_Json_Value_Value_ctor@plt(&local_98, g_data_0x1c7dc30);
        sso_50 = "Invalid email format.";
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_68, 0, g_data_0x26102f0, 303, &sso_50);
        x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_98, &local_68);
            local_68 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_54_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_54_1 - 1);
                    x9 = (int64_t)(excl_54_1);
                } while (0 != 0);
                loc_190d660:
                if (x9 == 0) goto loc_190d6ac;
            }
            loc_190d664:
            loc_190d674: // loop header
            auto call_58_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_98);
            x0 = (int64_t)(call_58_1);
            loc_190d67c: // loop header
            return x0;
        }
        auto call_177_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_177_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_177_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_190d1a0:
        x27 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x27) < (uint64_t)(-16)) {
            x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x27) < (uint64_t)(23)) {
                local_80 = (int64_t)(((int32_t)((((int32_t)x27) << 1))));
                x21 = (int64_t)((&local_80 | 1));
                if (x27 != 0) goto loc_190d238;
                goto loc_190d248;
            }
            auto call_16_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
            local_80 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
            x19 = (int64_t)(arg7);
            x21 = (int64_t)(call_16_1);
            x26 = (int64_t)(arg7);
            loc_190d238:
            memcpy@plt(x21, x28, x27);
            loc_190d248:
            *(uint8_t*)((char*)(x21) + x27) = 0;
            loc_190d250:
            auto call_19_1 = sub_190e9a0(this, &local_80);
            x21 = (int64_t)(((int32_t)(call_19_1)));
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if ((((int32_t)x21) & 1) != 0) {
                auto v22_1 = (((((int32_t)(*(uint8_t*)(local_28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(local_28)) >> 1) : *(int64_t*)((char*)(local_28) + 0x8));
                if (v22_1 != 0) goto loc_190d440;
                EA_Nimble_Json_Value_Value_ctor@plt(&local_98, g_data_0x1c7dc30);
                sso_50 = "Empty regional code.";
                EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_68, 0, g_data_0x26102f0, 301, &sso_50);
                x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
                if (x0 == 0) goto loc_190de3c;
                x0->vfunc_6(&local_98, &local_68);
                local_68 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                if (x19 == 0) goto loc_190d664;
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_26_1 - 1);
                    x9 = (int64_t)(excl_26_1);
                } while (0 != 0);
                goto loc_190d660;
            }
            EA_Nimble_Json_Value_Value_ctor@plt(&local_98, g_data_0x1c7dc30);
            sso_50 = "Invalid phone number.";
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_68, 0, g_data_0x26102f0, 308, &sso_50);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if (x0 == 0) goto loc_190ddb4;
            x0->vfunc_6(&local_98, &local_68);
            local_68 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                    x9 = (int64_t)(excl_31_1);
                } while (0 != 0);
                goto loc_190d660;
            }
            goto loc_190d664;
        }
        throw_length_error_0x5ac64c(&local_80);
        loc_190d6ac:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (((local_50) & 1) == 0) goto loc_190d674;
        goto loc_190d66c;
        loc_190d6d0:
        local_c8 = 0;
        local_10 = (int64_t)((&local_b0 | 8));
        x0 = (int64_t)((&local_b0 | 8));
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(arg2) + 0x10);
            *(__int128*)(x0) = *(__int128*)(arg2);
        } else {
            x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_190ddb0;
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                local_b8 = (int64_t)(((int32_t)((((int32_t)x28) << 1))));
                x21 = (int64_t)((x0 + 1));
                if (x28 != 0) goto loc_190d75c;
                goto loc_190d76c;
            }
            auto call_69_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            local_b8 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
            x21 = (int64_t)(call_69_1);
            x25 = (int64_t)(x26);
            loc_190d75c:
            memcpy@plt(x21, x24, x28);
            loc_190d76c:
            *(uint8_t*)((char*)(x21) + x28) = 0;
        }
        local_e0 = 0;
        local_d0 = 0;
        local_8 = (int64_t)(((char*)(&local_b0) + 32));
        x0 = (int64_t)(((char*)(&local_b0) + 32));
        x10 = (int64_t)(local_28);
        if ((((int32_t)(*(uint8_t*)(x10))) & 1) == 0) {
            *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x10) + 0x10);
            *(__int128*)(x0) = *(__int128*)(x10);
        } else {
            x28 = (int64_t)(*(int64_t*)((char*)(x10) + 0x8));
            if ((uint64_t)(x28) >= (uint64_t)(-16)) goto loc_190de0c;
            x25 = (int64_t)(x26);
            x26 = (int64_t)(*(int64_t*)((char*)(x10) + 0x10));
            if ((uint64_t)(x28) < (uint64_t)(23)) {
                local_d0 = (int64_t)(((int32_t)((((int32_t)x28) << 1))));
                x24 = (int64_t)((x0 + 1));
                if (x28 != 0) goto loc_190d7f8;
                goto loc_190d808;
            }
            auto call_78_1 = operator_new@plt(((x28 + 16) & 0xfffffffffffffff0));
            local_d0 = (int64_t)((((x28 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_78_1);
            loc_190d7f8:
            memcpy@plt(x24, x26, x28);
            loc_190d808:
            *(uint8_t*)((char*)(x24) + x28) = 0;
            x26 = (int64_t)(x25);
        }
        local_e8 = (int64_t)(((int32_t)x23));
        local_100 = 0;
        local_f0 = 0;
        x23 = (int64_t)(((char*)(&local_b0) + 64));
        if ((((int32_t)x20) & 1) == 0) {
            *(int64_t*)((char*)(x23) + 0x10) = *(int64_t*)((char*)(arg4) + 0x10);
            *(__int128*)(x23) = *(__int128*)(arg4);
        } else {
            if ((uint64_t)(x27) >= (uint64_t)(-16)) goto loc_190de10;
            x22 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x10));
            if ((uint64_t)(x27) < (uint64_t)(23)) {
                local_f0 = (int64_t)(((int32_t)((((int32_t)x27) << 1))));
                x24 = (int64_t)((x23 + 1));
                if (x27 != 0) goto loc_190d888;
                goto loc_190d898;
            }
            auto call_87_1 = operator_new@plt(((x27 + 16) & 0xfffffffffffffff0));
            local_f0 = (int64_t)((((x27 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_87_1);
            loc_190d888:
            memcpy@plt(x24, x22, x27);
            loc_190d898:
            *(uint8_t*)((char*)(x24) + x27) = 0;
        }
        bool cond_90 = (*(int64_t*)((char*)(x28) + 0x8) == 0);
        x8 = (int64_t)(*(int64_t*)((char*)(x28) + 0x8));
        x28 = (int64_t)(&local_b0);
        if (!cond_90) {
            x8 = (int64_t)((x8 + 8));
            do {
                uint64_t excl_92_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_92_1 + 1);
            } while (0 != 0);
        }
        local_128 = 0;
        local_118 = 0;
        x21 = (int64_t)((x28 + 104));
        if ((((int32_t)(*(uint8_t*)(x26))) & 1) == 0) {
            *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x26) + 0x10);
            *(__int128*)(x21) = *(__int128*)(x26);
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if (x0 == 0) goto loc_190d978;
            loc_190d8f4: // loop header
            if (x19 == x0) goto loc_190d980;
            auto vcall_96_1 = x0->vfunc_2();
            local_150 = (int64_t)(vcall_96_1);
            goto loc_190d998;
        }
        x22 = (int64_t)(*(int64_t*)((char*)(x26) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x20 = (int64_t)(*(int64_t*)((char*)(x26) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_118 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x24 = (int64_t)((x21 + 1));
                if (x22 != 0) goto loc_190d95c;
                goto loc_190d96c;
            }
            auto call_101_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_118 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_101_1);
            loc_190d95c:
            memcpy@plt(x24, x20, x22);
            loc_190d96c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x20));
            if (x0 != 0) goto loc_190d8f4;
            loc_190d978:
            local_150 = 0;
            loc_190d998:
            local_m20 = 0;
            auto call_106_1 = operator_new@plt(192);
            auto v106_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_login_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_string_const_std_string_const_std_string_const_std_shared_ptr_bool_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_21_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_login_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_string_const_std_string_const_std_string_const_std_shared_ptr_bool_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_21_void_std_string_const;
            *(int64_t*)(call_106_1) = v106_2;
            *(int64_t*)((call_106_1 + 0x18)) = 0;
            *(int64_t*)((char*)((call_106_1 + 0x18)) - 0x8) = local_b0;
            *(int64_t*)((char*)((call_106_1 + 0x18)) + 0x8) = 0;
            *(int64_t*)((char*)((call_106_1 + 0x18)) + 0x10) = 0;
            x20 = (int64_t)(call_106_1);
            x22 = (int64_t)((call_106_1 + 0x18));
            if (((local_b8) & 1) == 0) {
                *(int64_t*)((char*)(x22) + 0x10) = *(int64_t*)((char*)(local_10) + 0x10);
                *(__int128*)(x22) = *(__int128*)(local_10);
            } else {
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_190de20;
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x20) + 0x18) = ((int32_t)((((int32_t)x19) << 1)));
                    x24 = (int64_t)((x20 + 25));
                    if (x19 != 0) goto loc_190da34;
                    goto loc_190da44;
                }
                auto call_112_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x20) = x19;
                *(int64_t*)((char*)(x20) + 0x28) = call_112_1;
                *(int64_t*)((char*)(x20) + 0x18) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
                x24 = (int64_t)(call_112_1);
                loc_190da34:
                memcpy@plt(x24, x25, x19);
                loc_190da44:
                *(uint8_t*)((char*)(x24) + x19) = 0;
            }
            *(int64_t*)((x20 + 0x30)) = 0;
            *(int64_t*)((char*)((x20 + 0x30)) + 0x8) = 0;
            *(int64_t*)((char*)((x20 + 0x30)) + 0x10) = 0;
            x25 = (int64_t)((x20 + 0x30));
            if (((local_d0) & 1) == 0) {
                *(int64_t*)((char*)(x25) + 0x10) = *(int64_t*)((char*)(local_8) + 0x10);
                *(__int128*)(x25) = *(__int128*)(local_8);
            } else {
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_190de28;
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x20) + 0x30) = ((int32_t)((((int32_t)x19) << 1)));
                    x26 = (int64_t)((x20 + 49));
                    if (x19 != 0) goto loc_190dac0;
                    goto loc_190dad0;
                }
                auto call_121_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x38) = x19;
                *(int64_t*)((char*)(x20) + 0x40) = call_121_1;
                *(int64_t*)((char*)(x20) + 0x30) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
                x26 = (int64_t)(call_121_1);
                loc_190dac0:
                memcpy@plt(x26, x24, x19);
                loc_190dad0:
                *(uint8_t*)((char*)(x26) + x19) = 0;
            }
            *(int64_t*)((x20 + 0x50)) = 0;
            *(int32_t*)((char*)((x20 + 0x50)) - 0x8) = ((int32_t)(local_e8));
            *(int64_t*)((char*)((x20 + 0x50)) + 0x8) = 0;
            *(int64_t*)((char*)((x20 + 0x50)) + 0x10) = 0;
            x24 = (int64_t)((x20 + 0x50));
            if (((local_f0) & 1) == 0) {
                *(int64_t*)((char*)(x24) + 0x10) = *(int64_t*)((char*)(x23) + 0x10);
                *(__int128*)(x24) = *(__int128*)(x23);
            } else {
                if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_190de30;
                if ((uint64_t)(x19) < (uint64_t)(23)) {
                    *(uint8_t*)((char*)(x20) + 0x50) = ((int32_t)((((int32_t)x19) << 1)));
                    x26 = (int64_t)((x20 + 81));
                    if (x19 != 0) goto loc_190db50;
                    goto loc_190db60;
                }
                auto call_130_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
                *(int64_t*)((char*)(x20) + 0x58) = x19;
                *(int64_t*)((char*)(x20) + 0x60) = call_130_1;
                *(int64_t*)((char*)(x20) + 0x50) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
                x26 = (int64_t)(call_130_1);
                loc_190db50:
                memcpy@plt(x26, x23, x19);
                loc_190db60:
                *(uint8_t*)((char*)(x26) + x19) = 0;
            }
            *(int64_t*)((x28 + 88)) = 0;
            *(int64_t*)((char*)((x28 + 88)) + 0x8) = 0;
            *(__int128*)((char*)(x20) + 0x68) = *(__int128*)((char*)(&local_9) + 0xff);
            *(int64_t*)((x20 + 0x78)) = 0;
            *(int64_t*)((char*)((x20 + 0x78)) + 0x8) = 0;
            *(int64_t*)((char*)((x20 + 0x78)) + 0x10) = 0;
            x0 = (int64_t)((x20 + 0x78));
            if (((local_118) & 1) == 0) {
                *(int64_t*)((char*)(x0) + 0x10) = *(int64_t*)((char*)(x21) + 0x10);
                *(__int128*)(x0) = *(__int128*)(x21);
                x0 = (int64_t)(local_150);
                if (x0 == 0) goto loc_190dc28;
                loc_190dba4: // loop header
                if (((char*)(&local_b0) + 128) == x0) goto loc_190dc30;
                *(int64_t*)((char*)(x20) + 0xb0) = x0;
                local_150 = 0;
                goto loc_190dc44;
            }
            if ((uint64_t)(x19) >= (uint64_t)(-16)) goto loc_190de38;
            if ((uint64_t)(x19) < (uint64_t)(23)) {
                *(uint8_t*)((char*)(x20) + 0x78) = ((int32_t)((((int32_t)x19) << 1)));
                x23 = (int64_t)((x20 + 121));
                if (x19 != 0) goto loc_190dc0c;
                goto loc_190dc1c;
            }
            auto call_141_1 = operator_new@plt(((x19 + 16) & 0xfffffffffffffff0));
            *(int64_t*)((char*)(x20) + 0x80) = x19;
            *(int64_t*)((char*)(x20) + 0x88) = call_141_1;
            *(int64_t*)((char*)(x20) + 0x78) = (((x19 + 16) & 0xfffffffffffffff0) | 1);
            x23 = (int64_t)(call_141_1);
            loc_190dc0c:
            memcpy@plt(x23, x21, x19);
            loc_190dc1c:
            *(uint8_t*)((char*)(x23) + x19) = 0;
            x0 = (int64_t)(local_150);
            if (x0 != 0) goto loc_190dba4;
            loc_190dc28:
            *(int64_t*)((char*)(x20) + 0xb0) = 0;
            loc_190dc44:
            local_m20 = (int64_t)(x20);
            sub_18eac48(&local_m40);
            x0 = (int64_t)(local_m20);
            x19 = (int64_t)(&local_m40);
            if (x19 != x0) {
                if (x0 == 0) goto loc_190dc80;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_190dc7c;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_190dc7c:
            ((auto(*)(...))(x8))(x0);
            loc_190dc80:
            x0 = (int64_t)(local_150);
            if (((char*)(&local_b0) + 128) != x0) {
                if (x0 == 0) goto loc_190dcb0;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_190dcac;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_190dcac:
            auto vcall_155_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_155_1);
            loc_190dcb0:
            if (((local_118) & 1) != 0) {
                auto call_157_1 = operator_delete@plt(local_128);
                x0 = (int64_t)(call_157_1);
            }
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_160_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_160_1 - 1);
                    x9 = (int64_t)(excl_160_1);
                } while (0 != 0);
                if (x9 == 0) goto loc_190dcfc;
            }
            if (((local_f0) & 1) == 0) {
                loc_190dce8: // loop header
                if (((local_d0) & 1) != 0) goto loc_190dd2c;
                loc_190dcf0: // loop header
                if (((local_b8) & 1) == 0) goto loc_190d67c;
                goto loc_190dd3c;
            }
            loc_190dd1c:
            auto call_167_1 = operator_delete@plt(local_100);
            x0 = (int64_t)(call_167_1);
            if (((local_d0) & 1) == 0) goto loc_190dcf0;
            loc_190dd2c:
            auto call_168_1 = operator_delete@plt(local_e0);
            x0 = (int64_t)(call_168_1);
            if (((local_b8) & 1) == 0) goto loc_190d67c;
            loc_190dd3c:
            auto call_169_1 = operator_delete@plt(local_c8);
            x0 = (int64_t)(call_169_1);
            goto loc_190d67c;
        }
        throw_length_error_0x5ac64c(x21);
        loc_190d980:
        local_150 = (int64_t)(((char*)(&local_b0) + 128));
        x0->vfunc_3(((char*)(&local_b0) + 128));
        goto loc_190d998;
        loc_190dc30:
        *(int64_t*)((char*)(x20) + 0xb0) = (x20 + 144);
        x0->vfunc_3((x20 + 144));
        goto loc_190dc44;
        loc_190dcfc:
        x19->vfunc_2();
        auto call_166_2 = std_shared_weak_count_release_weak@plt(x19);
        x0 = (int64_t)(call_166_2);
        if (((local_f0) & 1) == 0) goto loc_190dce8;
        goto loc_190dd1c;
        loc_190dd4c:
        auto call_171_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_171_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_171_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_190dd78:
        auto call_172_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_172_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_172_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_190ddac:
        loc_190ddb0:
        throw_length_error_0x5ac64c();
        loc_190ddb4:
        auto call_176_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_176_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_176_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_190de0c:
        throw_length_error_0x5ac64c();
        loc_190de10:
        throw_length_error_0x5ac64c(x23);
        loc_190de20:
        throw_length_error_0x5ac64c(x22);
        loc_190de28:
        throw_length_error_0x5ac64c(x25);
        loc_190de30:
        throw_length_error_0x5ac64c(x24);
        loc_190de38:
        throw_length_error_0x5ac64c();
        loc_190de3c:
        auto call_185_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_185_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_185_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x190d0bc..0x190e218: 1111 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 58 stack-frame save/restore/adjust; 279 basic blocks (22 unwind)
    }

    // helper @ 0x190e9a0 (616 bytes, 154 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190e9a0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_48 = 0, local_50 = 0, local_58 = 0, local_8 = 0, local_a0 = 0;
        arg0->vfunc_18(/* sret_x8= */ &local_48);
        EA_Nimble_Base_Log_write2@plt(0, &local_48, "%s [Line %d] called...", "bool EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::validatePhone(nimstl::string)", 643);
        x19 = (int64_t)(arg1);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        std_locale_locale_ctor@plt(&local_8);
        auto call_2_2 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        auto call_2_3 = std_locale_use_facet@plt(&local_8, std_collate_char_id);
        sub_19286a4(&local_8, "[[:digit:]]{9,20}", ("[[:digit:]]{9,20}" + 17));
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            x19 = (int64_t)((arg1 + 1));
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        auto call_5_1 = strlen@plt(x19);
        local_a0 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 0;
        auto call_5_2 = sub_193154c(&local_8, x19, (x19 + call_5_1), &local_48, 4160);
        if (((call_5_2) & 1) != 0) {
            if (((int32_t)(local_a0)) == 0) goto loc_190eb4c;
            local_50 = (int64_t)(local_48);
            x0 = (int64_t)(local_48);
            x19 = 0;
            if (x0 != 0) goto loc_190eadc;
            goto loc_190eae4;
        }
        x0 = (int64_t)(local_48);
        x19 = 0;
        if (x0 != 0) {
            loc_190eadc: // loop header
            local_50 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_190eae4: // loop header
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
        std_locale_locale_dtor@plt(&local_8);
        return ((int32_t)x19);
        loc_190eb4c:
        x0 = (int64_t)(local_48);
        x19 = 1;
        if (x0 != 0) goto loc_190eadc;
        goto loc_190eae4;
        // 0x190e9a0..0x190ec08: 154 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0x190ec08 (636 bytes, 159 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190ec08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        int64_t local_48 = 0, local_50 = 0, local_58 = 0, local_8 = 0, local_a0 = 0;
        arg0->vfunc_18(/* sret_x8= */ &local_48);
        EA_Nimble_Base_Log_write2@plt(0, &local_48, "%s [Line %d] called...", "bool EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::validateEmail(nimstl::string)", 634);
        x19 = (int64_t)(arg1);
        if (((local_48) & 1) != 0) {
            operator_delete@plt(local_58);
        }
        std_locale_locale_ctor@plt(&local_8);
        auto call_2_2 = std_locale_use_facet@plt(&local_8, std_ctype_char_id);
        auto call_2_3 = std_locale_use_facet@plt(&local_8, std_collate_char_id);
        auto v2_4 = ("^[a-z0-9]+[a-z0-9!#$%&'*+/=?^_`{|}~-]*(?:\\.[a-z0-9!#$%&'*+/=?^_`{|}~-]+)*@(?:[a-z0-9](?:[a-z0-9-]*[a-z0-9])?\\.)+[a-z0-9](?:[a-z0-9-]*[a-z0-9])?$" + 144);
        sub_19286a4(&local_8, "^[a-z0-9]+[a-z0-9!#$%&'*+/=?^_`{|}~-]*(?:\\.[a-z0-9!#$%&'*+/=?^_`{|}~-]+)*@(?:[a-z0-9](?:[a-z0-9-]*[a-z0-9])?\\.)+[a-z0-9](?:[a-z0-9-]*[a-z0-9])?$", v2_4);
        if ((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) {
            x19 = (int64_t)((arg1 + 1));
        } else {
            x19 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x10));
        }
        auto call_5_1 = strlen@plt(x19);
        local_a0 = 0;
        local_50 = 0;
        local_58 = 0;
        local_48 = 0;
        auto call_5_2 = sub_193154c(&local_8, x19, (x19 + call_5_1), &local_48, 4160);
        if (((call_5_2) & 1) != 0) {
            if (((int32_t)(local_a0)) == 0) goto loc_190edc8;
            local_50 = (int64_t)(local_48);
            x0 = (int64_t)(local_48);
            x19 = 0;
            if (x0 != 0) goto loc_190ed58;
            goto loc_190ed60;
        }
        x0 = (int64_t)(local_48);
        x19 = 0;
        if (x0 != 0) {
            loc_190ed58: // loop header
            local_50 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_190ed60: // loop header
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
        std_locale_locale_dtor@plt(&local_8);
        return ((int32_t)x19);
        loc_190edc8:
        x0 = (int64_t)(local_48);
        x19 = 1;
        if (x0 != 0) goto loc_190ed58;
        goto loc_190ed60;
        // 0x190ec08..0x190ee84: 159 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 12 stack-frame save/restore/adjust; 35 basic blocks (3 unwind)
    }

    // helper @ 0x190efec (776 bytes, 194 instructions, role=helper_d1, classCallers=2)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    static auto sub_190efec(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_18 = 0, local_20 = 0, local_21 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_8 = 0;
        arg0->vfunc_18(/* sret_x8= */ &local_40);
        EA_Nimble_Base_Log_write2@plt(0, &local_40, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::savePersistance()", 297);
        if (((local_40) & 1) != 0) {
            operator_delete@plt(local_50);
        }
        EA_Nimble_Base_PersistenceService_getComponent@plt(/* sret_x8= */ &local_8);
        auto call_2_2 = operator_new@plt(48);
        local_30 = (int64_t)(call_2_2);
        *(uint8_t*)((char*)(call_2_2) + 0x20) = 116;
        *(__int128*)(&local_20) = *(__int128*)(&"1") /* rodata 0x1b8cac0: i32x4={49, 0, 33, 0} */;
        *(__int128*)(call_2_2) = *(__int128*)("com.ea.nimble.cpp.nexus.eaaccount");
        *(__int128*)((char*)(call_2_2) + 0x10) = *(__int128*)((char*)("com.ea.nimble.cpp.nexus.eaaccount") + 0x10);
        *(uint8_t*)((char*)(call_2_2) + 0x21) = 0;
        EA_Nimble_Base_PersistenceService_getPersistenceForNimbleComponent@plt(&local_20, 0, /* sret_x8= */ &local_40);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        EA_Nimble_Base_Persistence_setEncryption@plt(&local_40, 1);
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 16;
        local_21 = 0x6e49646567676f6c;
        local_8 = 0;
        local_8 = (int64_t)(((int32_t)((((int32_t)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) != 0) ? 4 : (4 + 1)))) << 1))));
        local_18 = 0;
        memcpy@plt((&local_8 | 1), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) == 0) ? "false" : "true"), ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) != 0) ? 4 : (4 + 1)), /* sret_x8= */ &local_8);
        *(uint8_t*)((char*)((&local_8 | 1)) + ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x58))) != 0) ? 4 : (4 + 1))) = 0;
        EA_Nimble_Base_Persistence_setValue@plt(&local_40, &local_20, &local_8);
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        std::string sso_20 = "lnglv_token";
        EA_Nimble_Base_Persistence_setValue@plt(&local_40, &sso_20, (arg0 + 120));
        local_28 = 0;
        local_30 = 0;
        local_20 = 12;
        local_21 = 0x72657375;
        EA_Nimble_Base_Persistence_setValue@plt(&local_40, &local_20, (arg0 + 144));
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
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
                auto call_16_1 = operator_delete@plt(x0);
                x0 = (int64_t)(call_16_1);
            }
        }
        return x0;
        // 0x190efec..0x190f2f4: 194 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 37 basic blocks (5 unwind)
    }

    // helper @ 0x190f4c0 (5888 bytes, 1472 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto sub_190f4c0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x27 = 0, x28 = 0;
        int64_t local_100 = 0, local_108 = 0, local_109 = 0, local_10d = 0, local_110 = 0, local_118 = 0, local_138 = 0, local_14 = 0, local_140 = 0, local_148 = 0, local_158 = 0, local_18 = 0, local_28 = 0, local_38 = 0, local_40 = 0, local_48 = 0, local_50 = 0, local_58 = 0, local_68 = 0, local_70 = 0, local_78 = 0, local_8 = 0, local_80 = 0, local_90 = 0, local_a0 = 0, local_b0 = 0, local_c0 = 0, local_c8 = 0, local_d0 = 0, local_d6 = 0, local_f0 = 0, local_m30 = 0, local_m50 = 0, local_m60 = 0, local_m80 = 0, local_m83 = 0, local_m88 = 0, local_m8b = 0, local_m90 = 0;
        local_8 = (int64_t)(arg6);
        local_18 = (int64_t)(arg5);
        this->vfunc_18(/* sret_x8= */ &local_100) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(0, &local_100, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::registerUser(EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::UserIdType, const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)", 320);
        x19 = (int64_t)(((int32_t)(arg1)));
        x20 = (int64_t)(this);
        x21 = (int64_t)(arg4);
        x23 = (int64_t)(__tp_idr_el0());
        x25 = (int64_t)(arg7);
        x28 = (int64_t)(arg3);
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        local_14 = (int64_t)(((int32_t)x19));
        x24 = (int64_t)(&local_c0);
        if (((int32_t)x19) == 2) {
            local_b0 = 0;
            local_a0 = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_190f5ac;
            local_b0 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_a0) = *(__int128*)(arg2);
            goto loc_190f670;
        }
        if (((int32_t)x19) == 1) {
            local_90 = 0;
            local_80 = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
                local_90 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                *(__int128*)(&local_80) = *(__int128*)(arg2);
            } else {
                x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
                if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_19106f4;
                x27 = (int64_t)(arg3);
                x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
                if ((uint64_t)(x22) < (uint64_t)(23)) {
                    local_80 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                    x19 = (int64_t)((&local_80 | 1));
                    if (x22 != 0) goto loc_190f830;
                    goto loc_190f840;
                }
                auto call_33_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
                local_80 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
                x19 = (int64_t)(call_33_1);
                x20 = (int64_t)(this);
                x21 = (int64_t)(arg4);
                x24 = (int64_t)(&local_c0);
                x25 = (int64_t)(arg7);
                loc_190f830:
                memcpy@plt(x19, x28, x22);
                loc_190f840:
                *(uint8_t*)((char*)(x19) + x22) = 0;
                x28 = (int64_t)(x27);
            }
            auto call_36_1 = sub_190ec08(x20, &local_80);
            x19 = (int64_t)(((int32_t)(call_36_1)));
            if (((local_80) & 1) != 0) {
                operator_delete@plt(local_90);
            }
            if ((((int32_t)x19) & 1) == 0) goto loc_190fabc;
        }
        loc_190f86c:
        std_locale_locale_ctor@plt(&local_m90);
        auto call_39_2 = std_locale_use_facet@plt(&local_m90, std_ctype_char_id);
        local_m88 = (int64_t)(call_39_2);
        auto call_39_3 = std_locale_use_facet@plt(&local_m90, std_collate_char_id);
        local_m80 = (int64_t)(call_39_3);
        local_m60 = 0;
        sub_19286a4(&local_m90, "[[:digit:]]{4}-[[:digit:]]{2}-[[:digit:]]{2}", ("[[:digit:]]{4}-[[:digit:]]{2}-[[:digit:]]{2}" + 44));
        auto call_39_5 = strlen@plt((((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)));
        auto v39_6 = ((((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)) + call_39_5);
        local_138 = 0;
        local_140 = 0;
        local_148 = 0;
        local_158 = 0;
        local_118 = 0;
        local_108 = 0;
        local_110 = 0;
        local_100 = 0;
        auto call_39_7 = sub_193154c(&local_m90, (((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) ? *(int64_t*)((char*)(x21) + 0x10) : (x21 + 1)), v39_6, &local_100, 4160);
        if (((call_39_7) & 1) != 0) {
            if (((int32_t)(local_158)) == 0) goto loc_190fbc8;
            local_108 = (int64_t)(local_100);
            x0 = (int64_t)(local_100);
            x22 = 0;
            if (x0 != 0) goto loc_190f940;
            goto loc_190f948;
        }
        x0 = (int64_t)(local_100);
        x22 = 0;
        if (x0 != 0) {
            loc_190f940: // loop header
            local_108 = (int64_t)(x0);
            operator_delete@plt(x0);
        }
        loc_190f948: // loop header
        x19 = (int64_t)(local_m60);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_47_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_47_1 - 1);
                x9 = (int64_t)(excl_47_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        std_locale_locale_dtor@plt(&local_m90);
        if ((((int32_t)x22) & 1) != 0) {
            EA_Nimble_Base_ApplicationEnvironment_getComponent@plt();
            local_100 = 0;
            local_108 = 0;
            local_110 = 0;
            local_100 = 16;
            *(int64_t*)((char*)(x24) + 0x41) = 0x6d726f6674616c70;
            local_109 = 0;
            EA_Nimble_Base_ApplicationEnvironment_getParameter@plt(&local_m90, &local_100, /* sret_x8= */ &local_68);
            x19 = 0x6d726f6674616c70;
            if (((local_100) & 1) != 0) {
                operator_delete@plt(local_110);
            }
            x8 = (int64_t)(local_68);
            x9 = (int64_t)(((((local_68) & 1) == 0) ? ((uint64_t)(local_68) >> 1) : local_70));
            if (((((x8) & 1) == 0) ? ((uint64_t)(x8) >> 1) : local_70) == 3) goto loc_190fc00;
            if (x9 == 2) goto loc_190fbd8;
            if (x9 != 0) goto loc_190fc3c;
            sub_5afa28(&local_68, "others", 6);
            goto loc_190fc3c;
        }
        EA_Nimble_Json_Value_Value_ctor@plt(&local_100, g_data_0x1c7dc30);
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 40;
        *(int32_t*)((char*)(x24) + 0x11) = 0x2e74616d;
        *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("Invalid date format.");
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m90, 0, g_data_0x26102f0, 302, &local_c0);
        x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_100, &local_m90);
            local_m90 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x19 = (int64_t)(local_m80);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_60_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_60_1 - 1);
                    x9 = (int64_t)(excl_60_1);
                } while (0 != 0);
                loc_190fb58:
                if (x9 == 0) goto loc_190fba4;
            }
            loc_190fb5c:
            if (((local_c0) & 1) != 0) {
                loc_190fb64: // loop header
                operator_delete@plt(local_d0);
            }
            loc_190fb6c: // loop header
            auto call_69_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_100);
            x0 = (int64_t)(call_69_1);
            loc_190fb74: // loop header
            return x0;
        }
        auto call_195_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_195_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_195_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_190f5ac:
        x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x22) < (uint64_t)(-16)) {
            x27 = (int64_t)(arg3);
            x28 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_a0 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x19 = (int64_t)((&local_a0 | 1));
                if (x22 != 0) goto loc_190f658;
                goto loc_190f668;
            }
            auto call_16_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_a0 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x19 = (int64_t)(call_16_1);
            x20 = (int64_t)(this);
            x21 = (int64_t)(arg4);
            x24 = (int64_t)(&local_c0);
            x25 = (int64_t)(arg7);
            loc_190f658:
            memcpy@plt(x19, x28, x22);
            loc_190f668:
            *(uint8_t*)((char*)(x19) + x22) = 0;
            x28 = (int64_t)(x27);
            loc_190f670:
            auto call_19_1 = sub_190e9a0(x20, &local_a0);
            x19 = (int64_t)(((int32_t)(call_19_1)));
            if (((local_a0) & 1) != 0) {
                operator_delete@plt(local_b0);
            }
            if ((((int32_t)x19) & 1) != 0) {
                auto v22_1 = (((((int32_t)(*(uint8_t*)(x28))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(x28)) >> 1) : *(int64_t*)((char*)(x28) + 0x8));
                if (v22_1 != 0) goto loc_190f86c;
                EA_Nimble_Json_Value_Value_ctor@plt(&local_100, g_data_0x1c7dc30);
                local_c0 = 0;
                local_c8 = 0;
                local_d0 = 0;
                local_c0 = 36;
                *(uint16_t*)((char*)(x24) + 0x11) = 11877;
                *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("Empty region code.");
                EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m90, 0, g_data_0x26102f0, 301, &local_c0);
                x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
                if (x0 == 0) goto loc_1910728;
                x0->vfunc_6(&local_100, &local_m90);
                local_m90 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
                x19 = (int64_t)(local_m80);
                if (x19 == 0) goto loc_190fb5c;
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_26_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_26_1 - 1);
                    x9 = (int64_t)(excl_26_1);
                } while (0 != 0);
                goto loc_190fb58;
            }
            EA_Nimble_Json_Value_Value_ctor@plt(&local_100, g_data_0x1c7dc30);
            local_c0 = 0;
            local_c8 = 0;
            local_d0 = 0;
            local_c0 = 42;
            *(int64_t*)((char*)(x24) + 0xe) = *(int64_t*)((char*)("Invalid phone number.") + 0xd);
            *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("Invalid phone number.");
            local_d6 = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m90, 0, g_data_0x26102f0, 308, &local_c0);
            x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
            if (x0 == 0) goto loc_19106c8;
            x0->vfunc_6(&local_100, &local_m90);
            local_m90 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x19 = (int64_t)(local_m80);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_31_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_31_1 - 1);
                    x9 = (int64_t)(excl_31_1);
                } while (0 != 0);
                goto loc_190fb58;
            }
            goto loc_190fb5c;
        }
        throw_length_error_0x5ac64c(&local_a0);
        loc_190fabc:
        EA_Nimble_Json_Value_Value_ctor@plt(&local_100, g_data_0x1c7dc30);
        local_c0 = 0;
        local_c8 = 0;
        local_d0 = 0;
        local_c0 = 42;
        *(int64_t*)((char*)(x24) + 0xe) = *(int64_t*)((char*)("Invalid email format.") + 0xd);
        *(__int128*)((char*)(x24) + 0x1) = *(__int128*)("Invalid email format.");
        local_d6 = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m90, 0, g_data_0x26102f0, 303, &local_c0);
        x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_100, &local_m90);
            local_m90 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x19 = (int64_t)(local_m80);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_65_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_65_1 - 1);
                    x9 = (int64_t)(excl_65_1);
                } while (0 != 0);
                goto loc_190fb58;
            }
            goto loc_190fb5c;
        }
        auto call_199_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_199_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_199_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_190fba4:
        x19->vfunc_2();
        std_shared_weak_count_release_weak@plt(x19);
        if (((local_c0) & 1) == 0) goto loc_190fb6c;
        goto loc_190fb64;
        loc_190fbc8:
        x0 = (int64_t)(local_100);
        x22 = 1;
        if (x0 != 0) goto loc_190f940;
        goto loc_190f948;
        loc_190fbd8:
        if (((int32_t)(*(uint16_t*)((((((int32_t)x8) & 1) == 0) ? (&local_68 | 1) : local_78)))) == 25456) {
            loc_190fc28:
            sub_5afa28(&local_68, "windows", 7);
        }
        loc_190fc3c:
        local_100 = 0;
        local_108 = 0;
        local_100 = 18;
        local_58 = 0;
        local_110 = 0;
        *(uint16_t*)((char*)(x24) + 0x49) = 100;
        *(int64_t*)((char*)(x24) + 0x41) = *(int64_t*)("client_id");
        sub_18ea384(/* sret_x8= */ &local_m90);
        sub_18f2028(&local_50, &local_100, &local_m90);
        x27 = (int64_t)(((char*)(&local_50) + 8));
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        x22 = (int64_t)(&local_m90);
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        local_100 = 0;
        local_108 = 0;
        local_100 = 26;
        local_m90 = 0;
        local_m88 = 0;
        local_m90 = 8;
        local_m80 = 0;
        *(int32_t*)((char*)(x22) + 0x1) = 0x65646f63;
        local_110 = 0;
        local_m8b = 0;
        *(int64_t*)((char*)(x24) + 0x46) = *(int64_t*)((char*)("response_type") + 0x5);
        *(int64_t*)((char*)(x24) + 0x41) = *(int64_t*)("response_type");
        sub_18f2028(&local_50, &local_100, &local_m90);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        local_100 = 0;
        local_108 = 0;
        local_100 = 16;
        local_110 = 0;
        *(int64_t*)((char*)(x24) + 0x41) = 0x6765725f676f7270;
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        local_109 = 0;
        local_m90 = 8;
        *(int32_t*)((char*)(x22) + 0x1) = 0x65757274;
        local_m8b = 0;
        sub_18f2028(&local_50, &local_100, &local_m90);
        x23 = 0x65757274;
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        if (((int32_t)(local_14)) == 2) {
            local_100 = 0;
            local_108 = 0;
            local_110 = 0;
            local_100 = 24;
            *(int32_t*)((char*)(x24) + 0x49) = 0x7265626d;
            *(int64_t*)((char*)(x24) + 0x41) = *(int64_t*)("phone_number");
            local_10d = 0;
            sub_18f2028(&local_50, &local_100, arg2);
            if (((local_100) & 1) != 0) {
                operator_delete@plt(local_110);
            }
            local_100 = 0;
            local_108 = 0;
            local_100 = 22;
            local_110 = 0;
            *(int32_t*)((char*)(x24) + 0x49) = 0x65646f;
            *(int64_t*)((char*)(x24) + 0x41) = *(int64_t*)("region_code");
            sub_18f2028(&local_50, &local_100, x28);
            goto loc_190feec;
        }
        local_100 = 0;
        local_108 = 0;
        local_110 = 0;
        local_100 = 10;
        *(int32_t*)((char*)(x24) + 0x41) = 0x69616d65;
        *(uint16_t*)((char*)(x24) + 0x45) = 108;
        sub_18f2028(&local_50, &local_100, arg2);
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        local_100 = 0;
        local_108 = 0;
        local_100 = 22;
        local_110 = 0;
        *(int32_t*)((char*)(x24) + 0x49) = 0x6e6974;
        local_m90 = 0;
        local_m88 = 0;
        local_m90 = 8;
        local_m80 = 0;
        *(int32_t*)((char*)(x22) + 0x1) = ((int32_t)x23);
        local_m8b = 0;
        *(int64_t*)((char*)(x24) + 0x41) = *(int64_t*)("globalOptin");
        sub_18f2028(&local_50, &local_100, &local_m90);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        loc_190feec:
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        auto v102_1 = (((((int32_t)(*(uint8_t*)(local_18))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(local_18)) >> 1) : *(int64_t*)((char*)(local_18) + 0x8));
        x8 = 0x65676175676e616c;
        if (v102_1 != 0) {
            local_100 = 0;
            local_108 = 0;
            local_110 = 0;
            local_100 = 16;
            *(int64_t*)((char*)(x24) + 0x41) = x8;
            local_109 = 0;
            sub_18f2028(&local_50, &local_100);
        } else {
            local_100 = 0;
            local_108 = 0;
            local_110 = 0;
            local_100 = 16;
            *(int64_t*)((char*)(x24) + 0x41) = x8;
            local_109 = 0;
            EA_Nimble_Base_ApplicationEnvironment_getComponent@plt();
            EA_Nimble_Base_ApplicationEnvironment_getShortApplicationLanguageCode@plt(&local_c0, /* sret_x8= */ &local_m90);
            sub_18f2028(&local_50, &local_100, &local_m90);
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
        }
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        auto v108_1 = (((((int32_t)(*(uint8_t*)(local_8))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(local_8)) >> 1) : *(int64_t*)((char*)(local_8) + 0x8));
        if (v108_1 != 0) {
            local_100 = 0;
            local_108 = 0;
            local_110 = 0;
            local_100 = 14;
            *(int64_t*)((char*)(x24) + 0x41) = 0x7972746e756f63;
            sub_18f2028(&local_50, &local_100);
        } else {
            local_100 = 0;
            local_108 = 0;
            local_110 = 0;
            local_100 = 14;
            *(int64_t*)((char*)(x24) + 0x41) = 0x7972746e756f63;
            EA_Nimble_Base_ApplicationEnvironment_getComponent@plt();
            local_c0 = 0;
            local_c8 = 0;
            local_c0 = 22;
            local_d0 = 0;
            *(int32_t*)((char*)(x24) + 0x9) = 0x65646f;
            *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("countryCode");
            EA_Nimble_Base_ApplicationEnvironment_getParameter@plt(&local_m50, &local_c0, /* sret_x8= */ &local_m90);
            sub_18f2028(&local_50, &local_100, &local_m90);
            if (((local_m90) & 1) != 0) {
                operator_delete@plt(local_m80);
            }
            if (((local_c0) & 1) != 0) {
                operator_delete@plt(local_d0);
            }
        }
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        local_100 = 0;
        local_108 = 0;
        local_110 = 0;
        local_100 = 6;
        *(int32_t*)((char*)(x24) + 0x41) = 0x626f64;
        sub_18f2028(&local_50, &local_100, x21);
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        local_100 = 0;
        local_108 = 0;
        local_110 = 0;
        local_100 = 16;
        *(int64_t*)((char*)(x24) + 0x41) = x19;
        local_109 = 0;
        sub_18f2028(&local_50, &local_100, &local_68);
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        local_100 = 0;
        local_108 = 0;
        local_m90 = 0;
        local_m88 = 0;
        local_100 = 24;
        local_m90 = 24;
        local_110 = 0;
        *(int32_t*)((char*)(x24) + 0x49) = 0x6972755f;
        local_m80 = 0;
        *(int32_t*)((char*)(x22) + 0x9) = 0x74736572;
        *(int64_t*)((char*)(x24) + 0x41) = *(int64_t*)("redirect_uri");
        local_10d = 0;
        *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("nucleus:rest");
        local_m83 = 0;
        sub_18f2028(&local_50, &local_100, &local_m90);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        local_100 = 0;
        local_108 = 0;
        local_110 = 0;
        local_100 = 24;
        *(int32_t*)((char*)(x24) + 0x49) = 0x65707974;
        *(int64_t*)((char*)(x24) + 0x41) = *(int64_t*)("release_type");
        local_10d = 0;
        sub_18eab44(/* sret_x8= */ &local_m90);
        sub_18f2028(&local_50, &local_100, &local_m90);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        if (((local_100) & 1) != 0) {
            operator_delete@plt(local_110);
        }
        EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_100);
        local_118 = 0;
        sub_18ea7e4(/* sret_x8= */ &local_c0);
        sub_66f5bc(&local_c0, "/auth", /* sret_x8= */ &local_m90);
        if (((local_100) & 1) == 0) {
            local_100 = 0;
        } else {
            *(uint8_t*)(local_110) = 0;
            local_108 = 0;
            if (((local_100) & 1) != 0) {
                operator_delete@plt(local_110);
                local_100 = 0;
            }
        }
        local_m90 = 0;
        local_m88 = 0;
        local_110 = (int64_t)(local_m80);
        *(__int128*)((char*)(x24) + 0x40) = *(__int128*)(x22);
        local_m80 = 0;
        if (((local_c0) & 1) != 0) {
            operator_delete@plt(local_d0);
        }
        auto call_134_1 = operator_new@plt(32);
        local_m80 = (int64_t)(call_134_1);
        *(__int128*)(x22) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_134_1) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
        *(__int128*)(call_134_1) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
        *(uint8_t*)((char*)(call_134_1) + 0x1e) = 0;
        sub_18f515c(&local_m90, /* sret_x8= */ &local_c0);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        local_c0->vfunc_2(/* sret_x8= */ &local_38);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_138_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_138_1 - 1);
                x9 = (int64_t)(excl_138_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        local_m90 = 24;
        *(int32_t*)((char*)(x22) + 0x9) = 0x6e656b6f;
        *(int64_t*)((char*)(x22) + 0x1) = *(int64_t*)("access_token");
        local_m83 = 0;
        auto call_141_1 = sub_5dc6b8(((char*)(&local_100) + 56), &local_c0, &local_m90);
        x21 = (int64_t)(*(int64_t*)(call_141_1));
        x23 = (int64_t)(call_141_1);
        if (x21 == 0) {
            auto call_142_1 = operator_new@plt(80);
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 0;
            *(int64_t*)((char*)(call_142_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_142_1) + 0x48) = 0;
            *(int64_t*)(call_142_1) = 0;
            *(int64_t*)((char*)(call_142_1) + 0x8) = 0;
            *(__int128*)((char*)(call_142_1) + 0x20) = *(__int128*)(x22);
            *(int64_t*)((char*)(call_142_1) + 0x30) = local_m80;
            *(int64_t*)((char*)(call_142_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_142_1) + 0x10) = local_c0;
            *(int64_t*)(x23) = call_142_1;
            x8 = (int64_t)(*(int64_t*)(local_138));
            x21 = (int64_t)(call_142_1);
            if (x8 != 0) {
                local_138 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_140);
            local_148 = (int64_t)((local_148 + 1));
        }
        x0 = (int64_t)((x21 + 56));
        x8 = (int64_t)(&local_38);
        if (x0 != x8) {
            sub_5afa28(x0, ((((local_38) & 1) == 0) ? (x8 | 1) : local_48), ((((local_38) & 1) == 0) ? ((uint64_t)(local_38) >> 1) : local_40));
        }
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        sub_1926cac(((char*)(&local_100) + 32), local_50, x27, /* sret_x8= */ &local_100);
        x0 = (int64_t)(*(int64_t*)((char*)(x25) + 0x20));
        if (x0 != 0) {
            if (x25 == x0) goto loc_1910460;
            auto vcall_152_1 = x0->vfunc_2();
            local_f0 = (int64_t)(vcall_152_1);
            x0 = (int64_t)(vcall_152_1);
            goto loc_191047c;
        }
        local_f0 = 0;
        loc_191047c:
        local_m90 = (int64_t)(local_c0);
        if (x0 != 0) {
            if (((char*)(&local_c0) + 16) == x0) goto loc_19104ac;
            local_m60 = (int64_t)(x0);
            local_f0 = 0;
            goto loc_19104c4;
        }
        local_m60 = 0;
        loc_19104c4:
        local_m30 = 0;
        auto call_160_1 = operator_new@plt(80);
        auto v160_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_registerUser_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_string_const_std_string_const_std_string_const_std_string_const_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_22_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_registerUser_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_string_const_std_string_const_std_string_const_std_string_const_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_22_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_160_1) = v160_2;
        *(int64_t*)((char*)(call_160_1) + 0x10) = local_m90;
        x0 = (int64_t)(local_m60);
        x19 = (int64_t)(call_160_1);
        if (x0 != 0) {
            if (((char*)(&local_m90) + 16) == x0) goto loc_1910514;
            *(int64_t*)((char*)(x19) + 0x40) = x0;
            local_m60 = 0;
            goto loc_1910528;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_1910528:
        local_m30 = (int64_t)(x19);
        sub_1927414(&local_m50, ((char*)(&local_100) + 320), /* sret_x8= */ &local_100);
        x0 = (int64_t)(local_m30);
        x19 = (int64_t)(&local_m50);
        if (x19 != x0) {
            if (x0 == 0) goto loc_1910568;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1910564;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1910564:
        ((auto(*)(...))(x8))(x0);
        loc_1910568:
        x0 = (int64_t)(local_m60);
        if (((char*)(&local_m90) + 16) != x0) {
            if (x0 == 0) goto loc_1910598;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1910594;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1910594:
        ((auto(*)(...))(x8))(x0);
        loc_1910598:
        x0 = (int64_t)(local_f0);
        if (((char*)(&local_c0) + 16) != x0) {
            if (x0 == 0) goto loc_19105c8;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19105c4;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19105c4:
        ((auto(*)(...))(x8))(x0);
        loc_19105c8:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m90);
        local_m90->vfunc_3(&local_100, /* sret_x8= */ &local_28);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_182_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_182_1 - 1);
                x9 = (int64_t)(excl_182_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        x19 = (int64_t)(local_m88);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_187_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_187_1 - 1);
                x9 = (int64_t)(excl_187_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        if (((local_38) & 1) != 0) {
            operator_delete@plt(local_48);
        }
        sub_16808d4(&local_100);
        auto call_192_2 = sub_5afb78(&local_50, local_58);
        x0 = (int64_t)(call_192_2);
        if (((local_68) & 1) == 0) goto loc_190fb74;
        auto call_193_1 = operator_delete@plt(local_78);
        x0 = (int64_t)(call_193_1);
        goto loc_190fb74;
        loc_190fc00:
        auto call_78_1 = memcmp@plt((((((int32_t)x8) & 1) == 0) ? (&local_68 | 1) : local_78), "win", 3);
        if (((int32_t)(call_78_1)) != 0) goto loc_190fc3c;
        goto loc_190fc28;
        loc_1910460:
        local_f0 = (int64_t)(((char*)(&local_c0) + 16));
        x0->vfunc_3(((char*)(&local_c0) + 16));
        x0 = (int64_t)(local_f0);
        goto loc_191047c;
        loc_19104ac:
        local_m60 = (int64_t)(((char*)(&local_m90) + 16));
        x0->vfunc_3(((char*)(&local_m90) + 16));
        goto loc_19104c4;
        loc_1910514:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_1910528;
        loc_19106c8:
        auto call_197_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_197_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_197_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_19106f4:
        throw_length_error_0x5ac64c(&local_80);
        loc_1910728:
        auto call_200_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_200_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_200_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x190f4c0..0x1910bc0: 1472 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 24 stack-frame save/restore/adjust; 320 basic blocks (40 unwind)
    }

    // helper @ 0x1910f00 (4036 bytes, 1009 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto sub_1910f00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x28 = 0;
        int64_t local_10 = 0, local_108 = 0, local_110 = 0, local_118 = 0, local_120 = 0, local_130 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a6 = 0, local_c0 = 0, local_d0 = 0, local_e0 = 0, local_m30 = 0, local_m40 = 0, local_m50 = 0, local_m60 = 0, local_m80 = 0, local_m88 = 0, local_m90 = 0;
        this->vfunc_18(/* sret_x8= */ &local_d0) /* EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::vfunc_18 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_d0, "%s [Line %d] called...", "void EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::resendRegistrationCode(EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator::UserIdType, const nimstl::string &, const nimstl::string &, EA::Nimble::Nexus::NimbleCppNexusEAAccountService::RequestCallback)", 471);
        x19 = (int64_t)(arg4);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg3);
        x23 = (int64_t)(((int32_t)(arg1)));
        if (((local_d0) & 1) != 0) {
            operator_delete@plt(local_e0);
        }
        EA_Nimble_Json_Value_Value_ctor@plt(&local_70, 0);
        x28 = (int64_t)(&local_90);
        if (((int32_t)x23) != 1) {
            if (((int32_t)x23) != 2) goto loc_1911290;
            local_60 = 0;
            local_50 = 0;
            if ((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) goto loc_1910fe8;
            local_60 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(arg2);
            goto loc_191107c;
        }
        local_40 = 0;
        local_30 = 0;
        if ((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) {
            local_40 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            *(__int128*)(&local_30) = *(__int128*)(arg2);
        } else {
            x22 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
            if ((uint64_t)(x22) >= (uint64_t)(-16)) goto loc_1911ae4;
            x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x22) < (uint64_t)(23)) {
                local_30 = (int64_t)(((int32_t)((((int32_t)x22) << 1))));
                x24 = (int64_t)((&local_30 | 1));
                if (x22 != 0) goto loc_19111fc;
                goto loc_191120c;
            }
            auto call_29_1 = operator_new@plt(((x22 + 16) & 0xfffffffffffffff0));
            local_30 = (int64_t)((((x22 + 16) & 0xfffffffffffffff0) | 1));
            x24 = (int64_t)(call_29_1);
            loc_19111fc:
            memcpy@plt(x24, x23, x22);
            loc_191120c:
            *(uint8_t*)((char*)(x24) + x22) = 0;
        }
        auto call_32_1 = sub_190ec08(this, &local_30);
        x22 = (int64_t)(((int32_t)(call_32_1)));
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        if ((((int32_t)x22) & 1) != 0) {
            EA_Nimble_Json_Value_Value_ctor@plt(&local_d0, arg2);
            auto call_35_2 = EA_Nimble_Json_Value_operator@plt(&local_70, "email");
            EA_Nimble_Json_Value_operator@plt(call_35_2, &local_d0);
            EA_Nimble_Json_Value_Value_dtor@plt(&local_d0);
            EA_Nimble_Json_Value_Value_ctor@plt(&local_d0, "EMAIL");
            auto call_35_6 = EA_Nimble_Json_Value_operator@plt(&local_70, "codeType");
            EA_Nimble_Json_Value_operator@plt(call_35_6, &local_d0);
            loc_1911288:
            EA_Nimble_Json_Value_Value_dtor@plt(&local_d0);
            loc_1911290:
            EA_Nimble_Base_NimbleCppHttpRequest_NimbleCppHttpRequest_ctor@plt(&local_d0);
            sub_18ea910(/* sret_x8= */ &local_90);
            sub_66f5bc(&local_90, "/identity/progreg/code", /* sret_x8= */ &local_m90);
            if (((local_d0) & 1) == 0) {
                local_d0 = 0;
            } else {
                *(uint8_t*)(local_e0) = 0;
                if (((local_d0) & 1) != 0) {
                    operator_delete@plt(local_e0);
                    local_d0 = 0;
                }
            }
            local_m90 = 0;
            local_m88 = 0;
            local_e0 = (int64_t)(local_m80);
            *(__int128*)(&local_d0) = *(__int128*)(&local_m90);
            local_m80 = 0;
            x24 = (int64_t)(&local_m90);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            local_m90 = 0;
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 24;
            *(int32_t*)((char*)(x24) + 0x9) = 0x65707954;
            *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("Content-Type");
            auto call_43_1 = sub_5dc6b8(((char*)(&local_d0) + 56), &local_90, &local_m90, /* sret_x8= */ &local_d0);
            x21 = (int64_t)(((char*)(&local_d0) + 56));
            x22 = (int64_t)(*(int64_t*)(call_43_1));
            x23 = (int64_t)(call_43_1);
            if (x22 != 0) goto loc_1911474;
            auto call_44_1 = operator_new@plt(80);
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 0;
            *(int64_t*)((char*)(call_44_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x48) = 0;
            *(int64_t*)(call_44_1) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x8) = 0;
            *(__int128*)((char*)(call_44_1) + 0x20) = *(__int128*)(&local_m90);
            *(int64_t*)((char*)(call_44_1) + 0x30) = local_m80;
            *(int64_t*)((char*)(call_44_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_44_1) + 0x10) = local_90;
            *(int64_t*)(x23) = call_44_1;
            x8 = (int64_t)(*(int64_t*)(local_108));
            x22 = (int64_t)(call_44_1);
            if (x8 == 0) goto loc_191145c;
            local_108 = (int64_t)(x8);
            goto loc_1911460;
        }
        EA_Nimble_Json_Value_Value_ctor@plt(&local_d0, g_data_0x1c7dc30);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 42;
        *(int64_t*)((char*)(x28) + 0xe) = *(int64_t*)((char*)("Invalid email format.") + 0xd);
        *(__int128*)((char*)(x28) + 0x1) = *(__int128*)("Invalid email format.");
        local_a6 = 0;
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m90, 0, g_data_0x26102f0, 303, &local_90);
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_d0, &local_m90);
            local_m90 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x19 = (int64_t)(local_m80);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_49_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_49_1 - 1);
                    x9 = (int64_t)(excl_49_1);
                } while (0 != 0);
                loc_1911a6c:
                if (x9 == 0) {
                    x19->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x19);
                }
            }
            loc_1911a88:
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
            EA_Nimble_Json_Value_Value_dtor@plt(&local_d0);
            loc_1911aa0:
            auto call_137_1 = EA_Nimble_Json_Value_Value_dtor@plt(&local_70);
            x0 = (int64_t)(call_137_1);
            return x0;
        }
        auto call_143_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_143_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_143_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1910fe8:
        x23 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x8));
        if ((uint64_t)(x23) < (uint64_t)(-16)) {
            x24 = (int64_t)(*(int64_t*)((char*)(arg2) + 0x10));
            if ((uint64_t)(x23) < (uint64_t)(23)) {
                local_50 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                x25 = (int64_t)((&local_50 | 1));
                if (x23 != 0) goto loc_1911068;
                goto loc_1911078;
            }
            auto call_16_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
            local_50 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
            x25 = (int64_t)(call_16_1);
            loc_1911068:
            memcpy@plt(x25, x24, x23);
            loc_1911078:
            *(uint8_t*)((char*)(x25) + x23) = 0;
            loc_191107c:
            auto call_19_1 = sub_190e9a0(this, &local_50);
            x23 = (int64_t)(((int32_t)(call_19_1)));
            if (((local_50) & 1) != 0) {
                operator_delete@plt(local_60);
            }
            if ((((int32_t)x23) & 1) != 0) {
                auto v22_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
                if (v22_1 == 0) goto loc_19119d0;
                EA_Nimble_Json_Value_Value_ctor@plt(&local_d0, arg2);
                auto call_23_2 = EA_Nimble_Json_Value_operator@plt(&local_70, "phoneNumber");
                EA_Nimble_Json_Value_operator@plt(call_23_2, &local_d0);
                EA_Nimble_Json_Value_Value_dtor@plt(&local_d0);
                EA_Nimble_Json_Value_Value_ctor@plt(&local_d0, arg3);
                auto call_23_6 = EA_Nimble_Json_Value_operator@plt(&local_70, "regionCode");
                EA_Nimble_Json_Value_operator@plt(call_23_6, &local_d0);
                EA_Nimble_Json_Value_Value_dtor@plt(&local_d0);
                EA_Nimble_Json_Value_Value_ctor@plt(&local_d0, "SMS");
                auto call_23_10 = EA_Nimble_Json_Value_operator@plt(&local_70, "codeType");
                EA_Nimble_Json_Value_operator@plt(call_23_10, &local_d0);
                goto loc_1911288;
            }
            EA_Nimble_Json_Value_Value_ctor@plt(&local_d0, g_data_0x1c7dc30);
            local_90 = 0;
            local_98 = 0;
            local_a0 = 0;
            local_90 = 42;
            *(int64_t*)((char*)(x28) + 0xe) = *(int64_t*)((char*)("Invalid phone number.") + 0xd);
            *(__int128*)((char*)(x28) + 0x1) = *(__int128*)("Invalid phone number.");
            local_a6 = 0;
            EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m90, 0, g_data_0x26102f0, 308, &local_90);
            x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
            if (x0 == 0) goto loc_1911aec;
            x0->vfunc_6(&local_d0, &local_m90);
            local_m90 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x19 = (int64_t)(local_m80);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_27_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_27_1 - 1);
                    x9 = (int64_t)(excl_27_1);
                } while (0 != 0);
                goto loc_1911a6c;
            }
            goto loc_1911a88;
        }
        throw_length_error_0x5ac64c(&local_50);
        loc_191145c:
        loc_1911460:
        sub_5ad004(local_110);
        local_118 = (int64_t)((local_118 + 1));
        loc_1911474:
        sub_5afa28((x22 + 56), "text/plain;charset=UTF-8", 24);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        auto call_55_1 = operator_new@plt(32);
        local_m80 = (int64_t)(call_55_1);
        *(__int128*)(&local_m90) = *(__int128*)(&"!") /* rodata 0x1b8ce60: i32x4={33, 0, 30, 0} */;
        *(__int128*)((char*)(call_55_1) + 0xe) = *(__int128*)((char*)("com.ea.nimble.cpp.nexusservice") + 0xe);
        *(__int128*)(call_55_1) = *(__int128*)("com.ea.nimble.cpp.nexusservice");
        *(uint8_t*)((char*)(call_55_1) + 0x1e) = 0;
        sub_18f515c(&local_m90, /* sret_x8= */ &local_20);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        local_20->vfunc_2(/* sret_x8= */ &local_m50);
        sub_695840("Bearer ", &local_m50, /* sret_x8= */ &local_90);
        local_m90 = 0;
        local_m88 = 0;
        local_m80 = 0;
        local_m90 = 26;
        *(int64_t*)((char*)(x24) + 0x6) = *(int64_t*)((char*)("Authorization") + 0x5);
        *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("Authorization");
        auto call_57_3 = sub_5dc6b8(x21, &local_88, &local_m90);
        x22 = (int64_t)(*(int64_t*)(call_57_3));
        x23 = (int64_t)(call_57_3);
        if (x22 == 0) {
            auto call_58_1 = operator_new@plt(80);
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 0;
            *(int64_t*)((char*)(call_58_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_58_1) + 0x48) = 0;
            *(int64_t*)(call_58_1) = 0;
            *(int64_t*)((char*)(call_58_1) + 0x8) = 0;
            *(__int128*)((char*)(call_58_1) + 0x20) = *(__int128*)(&local_m90);
            *(int64_t*)((char*)(call_58_1) + 0x30) = local_m80;
            *(int64_t*)((char*)(call_58_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_58_1) + 0x10) = local_88;
            *(int64_t*)(x23) = call_58_1;
            x8 = (int64_t)(*(int64_t*)(local_108));
            x22 = (int64_t)(call_58_1);
            if (x8 != 0) {
                local_108 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_110);
            local_118 = (int64_t)((local_118 + 1));
        }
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
        *(int64_t*)((char*)(x23) + 0x10) = local_a0;
        *(__int128*)(x23) = *(__int128*)(&local_90);
        local_98 = 0;
        local_a0 = 0;
        local_90 = 0;
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
            if (((local_90) & 1) != 0) {
                operator_delete@plt(local_a0);
            }
        }
        if (((local_m50) & 1) != 0) {
            operator_delete@plt(local_m40);
        }
        if (x22 != 0) {
            x8 = (int64_t)((x22 + 8));
            do {
                uint64_t excl_73_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_73_1 - 1);
                x9 = (int64_t)(excl_73_1);
            } while (0 != 0);
            if (x9 == 0) {
                x22->vfunc_2();
                std_shared_weak_count_release_weak@plt(x22);
            }
        }
        local_m90 = 0;
        local_m88 = 0;
        local_m90 = 22;
        local_m80 = 0;
        *(int32_t*)((char*)(x24) + 0x9) = 0x45444f;
        *(int64_t*)((char*)(x24) + 0x1) = *(int64_t*)("X-SEND-CODE");
        auto call_76_1 = sub_5dc6b8(x21, &local_90, &local_m90);
        x21 = (int64_t)(*(int64_t*)(call_76_1));
        x22 = (int64_t)(call_76_1);
        if (x21 == 0) {
            auto call_77_1 = operator_new@plt(80);
            local_m88 = 0;
            local_m80 = 0;
            local_m90 = 0;
            *(int64_t*)((char*)(call_77_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_77_1) + 0x48) = 0;
            *(int64_t*)(call_77_1) = 0;
            *(int64_t*)((char*)(call_77_1) + 0x8) = 0;
            *(__int128*)((char*)(call_77_1) + 0x20) = *(__int128*)(&local_m90);
            *(int64_t*)((char*)(call_77_1) + 0x30) = local_m80;
            *(int64_t*)((char*)(call_77_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_77_1) + 0x10) = local_90;
            *(int64_t*)(x22) = call_77_1;
            x8 = (int64_t)(*(int64_t*)(local_108));
            x21 = (int64_t)(call_77_1);
            if (x8 != 0) {
                local_108 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_110);
            local_118 = (int64_t)((local_118 + 1));
        }
        sub_5afa28((x21 + 56), "true", 4);
        if (((local_m90) & 1) != 0) {
            operator_delete@plt(local_m80);
        }
        EA_Nimble_Json_Value_toStyledString@plt(&local_70, /* sret_x8= */ &local_m90);
        x21 = (int64_t)(((char*)(&local_d0) + 80));
        if (((local_120) & 1) == 0) {
            local_120 = 0;
        } else {
            *(uint8_t*)(local_130) = 0;
            if (((local_120) & 1) != 0) {
                operator_delete@plt(local_130);
                local_120 = 0;
            }
        }
        *(int64_t*)((char*)(x21) + 0x10) = local_m80;
        *(__int128*)(x21) = *(__int128*)(&local_m90);
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        if (x0 != 0) {
            if (arg4 == x0) goto loc_19117cc;
            auto vcall_89_1 = x0->vfunc_2();
            local_c0 = (int64_t)(vcall_89_1);
            x0 = (int64_t)(vcall_89_1);
            goto loc_19117e8;
        }
        local_c0 = 0;
        loc_19117e8:
        local_m90 = (int64_t)(local_90);
        if (x0 != 0) {
            if (((char*)(&local_90) + 16) == x0) goto loc_1911818;
            local_m60 = (int64_t)(x0);
            local_c0 = 0;
            goto loc_1911830;
        }
        local_m60 = 0;
        loc_1911830:
        local_m30 = 0;
        auto call_97_1 = operator_new@plt(80);
        auto v97_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_resendRegistrationCode_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_string_const_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_23_std_allocator_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_resendRegistrationCode_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_UserIdType_std_string_const_std_string_const_std_function_void_EA_Nimble_Json_Value_const_EA_Nimble_Base_NimbleCppError_const_23_void_EA_Nimble_Base_NimbleCppHttpClient;
        *(int64_t*)(call_97_1) = v97_2;
        *(int64_t*)((char*)(call_97_1) + 0x10) = local_m90;
        x0 = (int64_t)(local_m60);
        x19 = (int64_t)(call_97_1);
        if (x0 != 0) {
            if (((char*)(&local_m90) + 16) == x0) goto loc_1911880;
            *(int64_t*)((char*)(x19) + 0x40) = x0;
            local_m60 = 0;
            goto loc_1911894;
        }
        *(int64_t*)((char*)(x19) + 0x40) = 0;
        loc_1911894:
        local_m30 = (int64_t)(x19);
        sub_1927414(&local_m50, ((char*)(&local_d0) + 320), /* sret_x8= */ &local_d0);
        x0 = (int64_t)(local_m30);
        x19 = (int64_t)(&local_m50);
        if (x19 != x0) {
            if (x0 == 0) goto loc_19118d4;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_19118d0;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_19118d0:
        ((auto(*)(...))(x8))(x0);
        loc_19118d4:
        x0 = (int64_t)(local_m60);
        if (((char*)(&local_m90) + 16) != x0) {
            if (x0 == 0) goto loc_1911904;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1911900;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1911900:
        ((auto(*)(...))(x8))(x0);
        loc_1911904:
        x0 = (int64_t)(local_c0);
        if (((char*)(&local_90) + 16) != x0) {
            if (x0 == 0) goto loc_1911934;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_1911930;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_1911930:
        ((auto(*)(...))(x8))(x0);
        loc_1911934:
        EA_Nimble_Base_NimbleCppNetworkService_getService@plt(/* sret_x8= */ &local_m90);
        local_m90->vfunc_3(&local_d0, /* sret_x8= */ &local_10);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_119_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_119_1 - 1);
                x9 = (int64_t)(excl_119_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        x19 = (int64_t)(local_m88);
        if (x19 != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_124_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_124_1 - 1);
                x9 = (int64_t)(excl_124_1);
            } while (0 != 0);
            if (x9 == 0) {
                x19->vfunc_2();
                std_shared_weak_count_release_weak@plt(x19);
            }
        }
        sub_16808d4(&local_d0);
        goto loc_1911aa0;
        loc_19117cc:
        local_c0 = (int64_t)(((char*)(&local_90) + 16));
        x0->vfunc_3(((char*)(&local_90) + 16));
        x0 = (int64_t)(local_c0);
        goto loc_19117e8;
        loc_1911818:
        local_m60 = (int64_t)(((char*)(&local_m90) + 16));
        x0->vfunc_3(((char*)(&local_m90) + 16));
        goto loc_1911830;
        loc_1911880:
        *(int64_t*)((char*)(x19) + 0x40) = (x19 + 32);
        x0->vfunc_3((x19 + 32));
        goto loc_1911894;
        loc_19119d0:
        EA_Nimble_Json_Value_Value_ctor@plt(&local_d0, g_data_0x1c7dc30);
        local_90 = 0;
        local_98 = 0;
        local_a0 = 0;
        local_90 = 36;
        *(uint16_t*)((char*)(x28) + 0x11) = 11877;
        *(__int128*)((char*)(x28) + 0x1) = *(__int128*)("Empty region code.");
        EA_Nimble_Base_NimbleCppError_NimbleCppError_ctor@plt(&local_m90, 0, g_data_0x26102f0, 301, &local_90);
        x0 = (int64_t)(*(int64_t*)((char*)(arg4) + 0x20));
        if (x0 != 0) {
            x0->vfunc_6(&local_d0, &local_m90);
            local_m90 = (int64_t)(&vtable_EA_Nimble_Base_NimbleCppError);
            x19 = (int64_t)(local_m80);
            if (x19 != 0) {
                x8 = (int64_t)((x19 + 8));
                do {
                    uint64_t excl_131_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_131_1 - 1);
                    x9 = (int64_t)(excl_131_1);
                } while (0 != 0);
                goto loc_1911a6c;
            }
            goto loc_1911a88;
        }
        auto call_144_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_144_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_144_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        loc_1911ae4:
        throw_length_error_0x5ac64c(&local_30);
        loc_1911aec:
        auto call_142_1 = __cxa_allocate_exception@plt(8);
        *(int64_t*)(call_142_1) = (vtable_for_std_bad_function_call + 16);
        __cxa_throw@plt(call_142_1, typeinfo_for_std_bad_function_call, std_exception_exception_dtor);
        // 0x1910f00..0x1911ec4: 1009 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 229 basic blocks (35 unwind)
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

    // --- Complete Virtual Slot Table (20 slots of 0x24f58f8) ---
    //   [0] 0x190cf08  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator; deleting destructor (calls operator delete)
    //   [1] 0x190e218  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator; deleting destructor (calls operator delete)
    //   [2] 0x190e3c8  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator; deleting destructor (calls operator delete)
    //   [3] 0x190e57c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator; deleting destructor (calls operator delete)
    //   [4] 0x190e7f0  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [5] 0x190ee84  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [6] 0x190f2fc  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [7] 0x1910bc0  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [8] 0x1910d64  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [9] 0x1911ec4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [10] 0x191265c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [11] 0x1925104  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [12] 0x1912048  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [13] 0x19251b4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [14] 0x192526c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [15] 0x190c62c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [16] 0x190c57c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [17] 0x190c5dc  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [18] 0x190c50c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
    //   [19] 0x19120f0  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusEAAuthenticator
};
