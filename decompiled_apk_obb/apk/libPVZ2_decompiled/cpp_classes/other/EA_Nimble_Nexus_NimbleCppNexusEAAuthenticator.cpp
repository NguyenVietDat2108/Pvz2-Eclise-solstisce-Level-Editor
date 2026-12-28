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

    // helper @ 0x18ea910 (300 bytes, 75 instructions, role=helper_d2, classCallers=7)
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

    // helper @ 0x190c544 (56 bytes, 14 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_0x50_vfunc_2_0x190c544(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 22;
        *(uint8_t*)((char*)(sret_x8) + 0xb) = 104;
        *(uint16_t*)((char*)(sret_x8) + 0x9) = 29813;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("NexusEAAuth");
        *(uint8_t*)((char*)(sret_x8) + 0xc) = 0;
        return;
        // 0x190c544..0x190c57c: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x190c5ac (48 bytes, 12 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_0x8_vfunc_8_0x190c5ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 34;
        *(uint8_t*)((char*)(sret_x8) + 0x11) = 116;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("mobile_ea_account");
        *(uint8_t*)((char*)(sret_x8) + 0x12) = 0;
        return;
        // 0x190c5ac..0x190c5dc: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x190c604 (40 bytes, 10 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_0x8_vfunc_9_0x190c604(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 14;
        *(int64_t*)((char*)(sret_x8) + 0x1) = 0x5355454c43554e;
        return;
        // 0x190c604..0x190c62c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x190cf00 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_0x8_vfunc_3_0x190cf00(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_vfunc_15_0x190c62c((this - 8));
        // 0x190cf00..0x190cf08: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x190f2f4 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_0x8_vfunc_12_0x190f2f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_vfunc_5_0x190ee84((this - 8));
        // 0x190f2f4..0x190f2fc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x1912654 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_0x8_vfunc_10_0x1912654(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_vfunc_19_0x19120f0((this - 8));
        // 0x1912654..0x191265c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1925320 (184 bytes, 46 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_0x8_vfunc_0_0x1925320(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator), 1, (&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator + 176));
        *(__int128*)((this - 0x8)) = fv0_1;
        *(int64_t*)((char*)((this - 0x8)) + 0x50) = (&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator + 296);
        x19 = (int64_t)((this - 0x8));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x90))) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_19253b8;
            loc_1925360: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) {
                loc_1925368: // loop header
                operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
            }
            loc_1925370: // loop header
            *(int64_t*)((char*)(x19) + 0x8) = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
            sub_5afb78((x19 + 56), *(int64_t*)((char*)(x19) + 0x40));
            sub_5afb78((x19 + 32), *(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            if (x0 == 0) {
                return x0;
            }
            return std_shared_weak_count_release_weak@plt();
        }
        operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_1925360;
        loc_19253b8:
        operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_1925368;
        goto loc_1925370;
        // 0x1925320..0x19253d8: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x19253d8 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_0x8_vfunc_1_0x19253d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_vfunc_14_0x192526c((this - 8));
        // 0x19253d8..0x19253e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19253e0 (184 bytes, 46 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_0x50_vfunc_0_0x19253e0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator), 1, (&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator + 176));
        *(__int128*)((this - 0x50)) = fv0_1;
        this->vtable = (&vtable_EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator + 296);
        x19 = (int64_t)((this - 0x50));
        if (((this->u8_40) & 1) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) != 0) goto loc_1925478;
            loc_1925420: // loop header
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) {
                loc_1925428: // loop header
                operator_delete@plt(*(int64_t*)((char*)(x19) + 0x70));
            }
            loc_1925430: // loop header
            *(int64_t*)((char*)(x19) + 0x8) = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
            sub_5afb78((x19 + 56), *(int64_t*)((char*)(x19) + 0x40));
            sub_5afb78((x19 + 32), *(int64_t*)((char*)(x19) + 0x28));
            x0 = (int64_t)(*(int64_t*)((char*)(x19) + 0x18));
            if (x0 == 0) {
                return x0;
            }
            return std_shared_weak_count_release_weak@plt();
        }
        operator_delete@plt(*(int64_t*)((char*)(x19) + 0xa0));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x78))) & 1) == 0) goto loc_1925420;
        loc_1925478:
        operator_delete@plt(*(int64_t*)((char*)(x19) + 0x88));
        if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x60))) & 1) != 0) goto loc_1925428;
        goto loc_1925430;
        // 0x19253e0..0x1925498: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x1925498 (8 bytes, 2 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    auto EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_0x50_vfunc_1_0x1925498(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_Nexus_NimbleCppNexusEAAuthenticator_vfunc_14_0x192526c((this - 80));
        // 0x1925498..0x19254a0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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
