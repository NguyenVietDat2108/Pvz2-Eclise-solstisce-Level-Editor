// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Nexus::NimbleCppNexusAnonymousAuthenticator | VTable: 0x24f5868 (13 virtual slots) | type_info 0x24f58d0
// C++ name: EA::Nimble::Nexus::NimbleCppNexusAnonymousAuthenticator
// Inheritance (RTTI primary bases): EA::Nimble::Nexus::NimbleCppNexusAnonymousAuthenticator -> EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase -> NSt6__ndk123enable_shared_from_thisIN2EA6Nimble5Nexus31NimbleCppNexusAuthenticatorBaseEEE
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator : public EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase {
public:
    // Member Fields (3 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_20; // +0x20
    int64_t ptr_38; // +0x38

    // vtable[0] @ 0x1925040 (100 bytes, 25 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator;
        EA_Nimble_Json_Value_Value_dtor@plt((this + 0x48));
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
        sub_5afb78((this + 48), this->ptr_38);
        sub_5afb78((this + 24), this->ptr_20);
        x0 = (int64_t)(this->ptr_10);
        if (x0 != 0) {
            return std_shared_weak_count_release_weak@plt();
        }
        return x0;
        // 0x1925040..0x19250a4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x19250a4 (96 bytes, 24 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator;
        EA_Nimble_Json_Value_Value_dtor@plt((this + 0x48));
        this->vtable = &vtable_EA_Nimble_Nexus_NimbleCppNexusAuthenticatorBase;
        sub_5afb78((this + 48), this->ptr_38);
        sub_5afb78((this + 24), this->ptr_20);
        if (this->ptr_10 != 0) {
            std_shared_weak_count_release_weak@plt();
        }
        return operator_delete@plt(this);
        // 0x19250a4..0x1925104: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x190b2e4 (40 bytes, 10 instructions)
    // strings: ["mobile_anonymous"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 32;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("mobile_anonymous");
        *(uint8_t*)((char*)(sret_x8) + 0x11) = 0;
        return;
        // 0x190b2e4..0x190b30c: 10 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[9] @ 0x190b28c (88 bytes, 22 instructions)
    // strings: ["AUTHENTICATOR_ANONYMOUS"]
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_9(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        auto call_0_1 = operator_new@plt(32);
        *(int64_t*)((char*)(sret_x8) + 0x10) = call_0_1;
        *(__int128*)(sret_x8) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_0_1) + 0xf) = *(int64_t*)((char*)("AUTHENTICATOR_ANONYMOUS") + 0xf);
        *(__int128*)(call_0_1) = *(__int128*)("AUTHENTICATOR_ANONYMOUS");
        *(uint8_t*)((char*)(call_0_1) + 0x17) = 0;
        return call_0_1;
        // 0x190b28c..0x190b2e4: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[10] @ 0x190b314 (840 bytes, 210 instructions)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_10(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_18 = 0, local_20 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_8 = 0, local_80 = 0, local_a0 = 0;
        EA_Nimble_Json_Value_clear@plt((this + 72));
        EA_Nimble_Base_NimbleCppUtility_generateRandomUUID@plt(/* sret_x8= */ &local_8);
        EA_Nimble_Base_ApplicationEnvironment_getComponent@plt();
        x0 = (int64_t)(*(int64_t*)((char*)(arg1) + 0x20));
        x19 = (int64_t)(arg1);
        x20 = (int64_t)(((char*)(&local_20) + 16));
        if (x0 != 0) {
            if (arg1 == x0) goto loc_190b390;
            auto vcall_2_1 = x0->vfunc_2();
            local_50 = (int64_t)(vcall_2_1);
            goto loc_190b3a4;
        }
        local_50 = 0;
        loc_190b3a4:
        local_60 = 0;
        local_70 = 0;
        x19 = (int64_t)(((char*)(&local_20) + 64));
        if (((local_8) & 1) == 0) {
            *(int64_t*)((char*)(x19) + 0x10) = local_18;
            *(__int128*)(x19) = *(__int128*)(&local_8);
        } else {
            if ((uint64_t)(x21) >= (uint64_t)(-16)) goto loc_190b56c;
            if ((uint64_t)(x21) < (uint64_t)(23)) {
                local_60 = (int64_t)(((int32_t)((((int32_t)x21) << 1))));
                x23 = (int64_t)((x19 + 1));
                if (x21 != 0) goto loc_190b41c;
                goto loc_190b42c;
            }
            auto call_11_1 = operator_new@plt(((x21 + 16) & 0xfffffffffffffff0));
            local_60 = (int64_t)((((x21 + 16) & 0xfffffffffffffff0) | 1));
            x23 = (int64_t)(call_11_1);
            loc_190b41c:
            memcpy@plt(x23, x22, x21);
            loc_190b42c:
            *(uint8_t*)((char*)(x23) + x21) = 0;
        }
        local_a0 = 0;
        auto call_14_1 = operator_new@plt(112);
        auto v14_2 = &vtable_std_function_func_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_17_std_allocator_EA_Nimble_Nexus_NimbleCppNexusAnonymousAuthenticator_requestAuthCode_std_function_void_std_string_const_std_string_const_EA_Nimble_Base_NimbleCppError_const_17_void_std_string_const_EA_Nimble_Base_NimbleCppError_const;
        *(int64_t*)(call_14_1) = v14_2;
        *(int64_t*)((char*)(call_14_1) + 0x10) = local_20;
        x0 = (int64_t)(local_50);
        x20 = (int64_t)(call_14_1);
        if (x0 != 0) {
            if (((char*)(&local_20) + 16) == x0) goto loc_190b480;
            *(int64_t*)((char*)(x20) + 0x40) = x0;
            local_50 = 0;
            goto loc_190b494;
        }
        *(int64_t*)((char*)(x20) + 0x40) = 0;
        loc_190b494:
        *(int64_t*)((char*)(x19) + 0x8) = 0;
        *(int64_t*)((char*)(x19) + 0x10) = 0;
        *(int64_t*)(x19) = 0;
        *(__int128*)((char*)(x20) + 0x50) = *(__int128*)(x19);
        *(int64_t*)((char*)(x20) + 0x60) = *(int64_t*)((char*)(x19) + 0x10);
        EA_Nimble_Base_ApplicationEnvironment_requestSafetyNetAttestation@plt(sp, &local_8, &local_80);
        x0 = (int64_t)(local_a0);
        if (&local_80 != x0) {
            if (x0 == 0) goto loc_190b4ec;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190b4e8;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190b4e8:
        ((auto(*)(...))(x8))(x0);
        loc_190b4ec:
        if (((local_60) & 1) != 0) {
            operator_delete@plt(local_70);
        }
        x0 = (int64_t)(local_50);
        if (((char*)(&local_20) + 16) != x0) {
            if (x0 == 0) goto loc_190b52c;
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
            goto loc_190b528;
        }
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
        loc_190b528:
        auto vcall_30_1 = ((auto(*)(...))(x8))(x0);
        x0 = (int64_t)(vcall_30_1);
        loc_190b52c:
        if (((local_8) & 1) != 0) {
            auto call_32_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_32_1);
        }
        return x0;
        loc_190b390:
        x0->vfunc_3(x20);
        goto loc_190b3a4;
        loc_190b480:
        *(int64_t*)((char*)(x20) + 0x40) = (x20 + 32);
        x0->vfunc_3((x20 + 32));
        goto loc_190b494;
        loc_190b56c:
        throw_length_error_0x5ac64c(x19);
        // 0x190b314..0x190b65c: 210 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 19 stack-frame save/restore/adjust; 61 basic blocks (5 unwind)
    }

    // vtable[11] @ 0x190b30c (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_11(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x190b30c..0x190b310: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[12] @ 0x190b310 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_18de09c-1918aa8.asm | functions_cpp/libPVZ2_18de09c-1918aa8.cpp
    virtual auto vfunc_12(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x190b310..0x190b314: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (13 slots of 0x24f5868) ---
    //   [0] 0x1925040  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [1] 0x19250a4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; deleting destructor (calls operator delete)
    //   [2] 0x1924ae4  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [3] 0x1924ba8  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [4] 0x1924ae8  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [5] 0x1924aec  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [6] 0x1924bac  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [7] 0x1924af0  inherited, implemented by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase; introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [8] 0x190b2e4  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [9] 0x190b28c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [10] 0x190b314  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [11] 0x190b30c  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
    //   [12] 0x190b310  own implementation (rendered above); introduced by EA::Nimble::Nexus::NimbleCppNexusAuthenticatorBase
};
