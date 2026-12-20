// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::Base::NimbleCppNetworkClientManager | VTable: 0x24f9288 (9 virtual slots) | type_info 0x24f9540
// C++ name: EA::Nimble::Base::NimbleCppNetworkClientManager
// Inheritance (RTTI primary bases): EA::Nimble::Base::NimbleCppNetworkClientManager -> EA::Nimble::BaseInternal::NimbleCppComponent
// Output group: other
// All direct bases: EA::Nimble::BaseInternal::NimbleCppComponent@+0x0, EA::Nimble::Base::LogSource@+0x8
// Secondary vtable 0x24f92e0 (offset_to_top -8, 3 slots): 0x1952f8c, 0x1952fb8, 0x1953014
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_Base_NimbleCppNetworkClientManager : public EA_Nimble_BaseInternal_NimbleCppComponent {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_38; // +0x38
    int64_t ptr_50; // +0x50
    int64_t ptr_68; // +0x68
    int64_t ptr_70; // +0x70
    int64_t ptr_d0; // +0xd0
    int64_t ptr_d8; // +0xd8

    // vtable[0] @ 0x1952e6c (288 bytes, 72 instructions) - destructor (called by the deleting destructor in slot 1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x9 = 0, x20 = 0;
        double fv0_1 = simd_insert_u64(std::bit_cast<double>(&vtable_EA_Nimble_Base_NimbleCppNetworkClientManager), 1, (&vtable_EA_Nimble_Base_NimbleCppNetworkClientManager + 88));
        this->vtable = fv0_1;
        if (this->ptr_10 != 0) {
            sub_19c7340();
        }
        sub_19c2d44();
        x20 = (int64_t)(this->ptr_d8);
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
        std_condition_variable_condition_variable_dtor@plt((this + 160));
        std_recursive_mutex_recursive_mutex_dtor@plt((this + 120));
        x20 = (int64_t)(this->ptr_70);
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
        sub_1963384((this + 72), this->ptr_50);
        sub_1963384((this + 48), this->ptr_38);
        return sub_19633fc((this + 24), this->ptr_20);
        // 0x1952e6c..0x1952f8c: 72 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x1952f94 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        EA_Nimble_Base_NimbleCppNetworkClientManager_vfunc_0_0x1952e6c(this);
        return operator_delete@plt(this);
        // 0x1952f94..0x1952fb8: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x1924ae4 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1924ae4..0x1924ae8: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x1953048 (5928 bytes, 1482 instructions) - deleting destructor (calls operator delete)
    // strings: ["*IPV6","KERBEROS4","*SSL","*LIBZ","NTLM","GSSNEGOTIATE","DEBUG*","*ASYNCH DNS","SPNEGO","LARGEFILE","IDN","SSPI","CONV","CURLDEBUG","TLSAUTH_SRP","NTLM_WB","HTTP2","GSSAPI","KERBEROS5","UNIX_SOCKETS","PSL","\n        ","1","0","0"," ","\nCURL Version:%s\nSSL:%s\nzlib:%s\nProtocols:%s\nFeatures:%x%s"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_38 = 0, local_48 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_78 = 0, local_80 = 0, local_88 = 0, local_90 = 0, local_98 = 0, local_a0 = 0, local_a8 = 0, local_b0 = 0, local_b8 = 0, local_c0 = 0, local_d0 = 0, local_d8 = 0, local_e0 = 0, local_e8 = 0;
        sub_19c2c08(7);
        auto call_0_2 = sub_19c0f84(4);
        local_e0 = 0;
        local_e8 = 0;
        local_d8 = (int64_t)(((char*)(&local_d8) + 8));
        x21 = 0;
        x24 = (int64_t)(((char*)(&local_d8) + 8));
        x26 = (int64_t)(call_0_2);
        if (0 == 0) {
            auto call_1_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_1_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x28) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = x24;
            local_d8 = (int64_t)(call_1_1);
            local_e0 = (int64_t)(call_1_1);
            *(int32_t*)((char*)(call_1_1) + 0x20) = 1;
            sub_5ad004(call_1_1, call_1_1);
            local_e8 = (int64_t)((local_e8 + 1));
            x21 = (int64_t)(call_1_1);
        }
        sub_5afa28((x21 + 40), "*IPV6", 5);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_195310c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
            if (((int32_t)(x8)) >= 3) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_1953104;
                goto loc_1953190;
            }
            if (((int32_t)x8) == 2) goto loc_1953148;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_1953148;
            x19 = (int64_t)(x8);
            goto loc_195310c;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_1953148:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_1953150: // loop header
            auto call_13_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_13_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x28) = 0;
            *(int64_t*)(call_13_1) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_13_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_13_1) + 0x20) = 2;
            *(int64_t*)(x20) = call_13_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_13_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_19531b8:
        sub_5afa28((x21 + 40), "KERBEROS4", 9);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_19531e4: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
            if (((int32_t)(x8)) >= 5) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_19531dc;
                goto loc_1953268;
            }
            if (((int32_t)x8) == 4) goto loc_1953220;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_1953220;
            x19 = (int64_t)(x8);
            goto loc_19531e4;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_1953220:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_1953228: // loop header
            auto call_30_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_30_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x28) = 0;
            *(int64_t*)(call_30_1) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_30_1) + 0x20) = 4;
            *(int64_t*)(x20) = call_30_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_30_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_1953290:
        sub_5afa28((x21 + 40), "*SSL", 4);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_19532bc: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
            if (((int32_t)(x8)) >= 9) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_19532b4;
                goto loc_1953340;
            }
            if (((int32_t)x8) == 8) goto loc_19532f8;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_19532f8;
            x19 = (int64_t)(x8);
            goto loc_19532bc;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_19532f8:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_1953300: // loop header
            auto call_47_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_47_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x28) = 0;
            *(int64_t*)(call_47_1) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_47_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_47_1) + 0x20) = 8;
            *(int64_t*)(x20) = call_47_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_47_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_1953368:
        sub_5afa28((x21 + 40), "*LIBZ", 5);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_1953394: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
            if (((int32_t)(x8)) >= 17) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_195338c;
                goto loc_1953418;
            }
            if (((int32_t)x8) == 16) goto loc_19533d0;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_19533d0;
            x19 = (int64_t)(x8);
            goto loc_1953394;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_19533d0:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_19533d8: // loop header
            auto call_64_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_64_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x28) = 0;
            *(int64_t*)(call_64_1) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_64_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_64_1) + 0x20) = 16;
            *(int64_t*)(x20) = call_64_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_64_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_1953440:
        sub_5afa28((x21 + 40), "NTLM", 4);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_195346c: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
            if (((int32_t)(x8)) >= 33) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_1953464;
                goto loc_19534f0;
            }
            if (((int32_t)x8) == 32) goto loc_19534a8;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_19534a8;
            x19 = (int64_t)(x8);
            goto loc_195346c;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_19534a8:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_19534b0: // loop header
            auto call_81_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_81_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x28) = 0;
            *(int64_t*)(call_81_1) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_81_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_81_1) + 0x20) = 32;
            *(int64_t*)(x20) = call_81_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_81_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_1953518:
        sub_5afa28((x21 + 40), "GSSNEGOTIATE", 12);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_1953544: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
            if (((int32_t)(x8)) >= 65) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_195353c;
                goto loc_1953584;
            }
            if (((int32_t)x8) == 64) goto loc_1953588;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_1953588;
            x19 = (int64_t)(x8);
            goto loc_1953544;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_1953588:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            auto call_99_1 = operator_new@plt(64);
            *(int32_t*)((char*)(call_99_1) + 0x20) = 64;
            *(int64_t*)((char*)(call_99_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x28) = 0;
            *(int64_t*)(call_99_1) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_99_1) + 0x10) = x19;
            *(int64_t*)(x20) = call_99_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_99_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        sub_5afa28((x21 + 40), "DEBUG*", 6);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_1953618: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
            if (((int32_t)(x8)) >= 129) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_1953610;
                goto loc_195369c;
            }
            if (((int32_t)x8) == 128) goto loc_1953654;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_1953654;
            x19 = (int64_t)(x8);
            goto loc_1953618;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_1953654:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_195365c: // loop header
            auto call_114_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_114_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_114_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_114_1) + 0x28) = 0;
            *(int64_t*)(call_114_1) = 0;
            *(int64_t*)((char*)(call_114_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_114_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_114_1) + 0x20) = 128;
            *(int64_t*)(x20) = call_114_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_114_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_19536c4:
        sub_5afa28((x21 + 40), "*ASYNCH DNS", 11);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_19536f0: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
            if (((int32_t)(x8)) >= 257) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_19536e8;
                goto loc_1953774;
            }
            if (((int32_t)x8) == 256) goto loc_195372c;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_195372c;
            x19 = (int64_t)(x8);
            goto loc_19536f0;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_195372c:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_1953734: // loop header
            auto call_131_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_131_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_131_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_131_1) + 0x28) = 0;
            *(int64_t*)(call_131_1) = 0;
            *(int64_t*)((char*)(call_131_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_131_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_131_1) + 0x20) = 0x100;
            *(int64_t*)(x20) = call_131_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_131_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_195379c:
        sub_5afa28((x21 + 40), "SPNEGO", 6);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_19537c8: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
            if (((int32_t)(x8)) >= 513) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_19537c0;
                goto loc_195384c;
            }
            if (((int32_t)x8) == 512) goto loc_1953804;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_1953804;
            x19 = (int64_t)(x8);
            goto loc_19537c8;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_1953804:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_195380c: // loop header
            auto call_148_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_148_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x28) = 0;
            *(int64_t*)(call_148_1) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_148_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_148_1) + 0x20) = 0x200;
            *(int64_t*)(x20) = call_148_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_148_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_1953874:
        sub_5afa28((x21 + 40), "LARGEFILE", 9);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_19538a0: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
            if (((int32_t)(x8)) >= 1025) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_1953898;
                goto loc_1953924;
            }
            if (((int32_t)x8) == 1024) goto loc_19538dc;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_19538dc;
            x19 = (int64_t)(x8);
            goto loc_19538a0;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_19538dc:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_19538e4: // loop header
            auto call_165_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_165_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_165_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_165_1) + 0x28) = 0;
            *(int64_t*)(call_165_1) = 0;
            *(int64_t*)((char*)(call_165_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_165_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_165_1) + 0x20) = 0x400;
            *(int64_t*)(x20) = call_165_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_165_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_195394c:
        sub_5afa28((x21 + 40), "IDN", 3);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_1953978: // loop header
            x8 = (int64_t)(*(int32_t*)((char*)(x19) + 0x20));
            if (((int32_t)(x8)) >= 2049) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_1953970;
                goto loc_19539fc;
            }
            if (((int32_t)x8) == 2048) goto loc_19539b4;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_19539b4;
            x19 = (int64_t)(x8);
            goto loc_1953978;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_19539b4:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_19539bc: // loop header
            auto call_182_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_182_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x28) = 0;
            *(int64_t*)(call_182_1) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_182_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_182_1) + 0x20) = 0x800;
            *(int64_t*)(x20) = call_182_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_182_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_1953a24:
        sub_5afa28((x21 + 40), "SSPI", 4);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_1953a50: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) > 4096) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_1953a48;
                goto loc_1953ad0;
            }
            if ((nzcv & 4u) != 0u) goto loc_1953a88;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_1953a88;
            x19 = (int64_t)(x8);
            goto loc_1953a50;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_1953a88:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_1953a90: // loop header
            auto call_199_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_199_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_199_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_199_1) + 0x28) = 0;
            *(int64_t*)(call_199_1) = 0;
            *(int64_t*)((char*)(call_199_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_199_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_199_1) + 0x20) = 0x1000;
            *(int64_t*)(x20) = call_199_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_199_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_1953af8:
        sub_5afa28((x21 + 40), "CONV", 4);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_1953b24: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) > 8192) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_1953b1c;
                goto loc_1953ba4;
            }
            if ((nzcv & 4u) != 0u) goto loc_1953b5c;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_1953b5c;
            x19 = (int64_t)(x8);
            goto loc_1953b24;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_1953b5c:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_1953b64: // loop header
            auto call_216_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_216_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_216_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_216_1) + 0x28) = 0;
            *(int64_t*)(call_216_1) = 0;
            *(int64_t*)((char*)(call_216_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_216_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_216_1) + 0x20) = 0x2000;
            *(int64_t*)(x20) = call_216_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_216_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_1953bcc:
        sub_5afa28((x21 + 40), "CURLDEBUG", 9);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_1953bf8: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) > 16384) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_1953bf0;
                goto loc_1953c78;
            }
            if ((nzcv & 4u) != 0u) goto loc_1953c30;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_1953c30;
            x19 = (int64_t)(x8);
            goto loc_1953bf8;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_1953c30:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_1953c38: // loop header
            auto call_233_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_233_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_233_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_233_1) + 0x28) = 0;
            *(int64_t*)(call_233_1) = 0;
            *(int64_t*)((char*)(call_233_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_233_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_233_1) + 0x20) = 0x4000;
            *(int64_t*)(x20) = call_233_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_233_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_1953ca0:
        sub_5afa28((x21 + 40), "TLSAUTH_SRP", 11);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_1953ccc: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) > 32768) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_1953cc4;
                goto loc_1953d4c;
            }
            if ((nzcv & 4u) != 0u) goto loc_1953d04;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_1953d04;
            x19 = (int64_t)(x8);
            goto loc_1953ccc;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_1953d04:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_1953d0c: // loop header
            auto call_250_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_250_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_250_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_250_1) + 0x28) = 0;
            *(int64_t*)(call_250_1) = 0;
            *(int64_t*)((char*)(call_250_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_250_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_250_1) + 0x20) = 0x8000;
            *(int64_t*)(x20) = call_250_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_250_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_1953d74:
        sub_5afa28((x21 + 40), "NTLM_WB", 7);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_1953da0: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) > 65536) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_1953d98;
                goto loc_1953e20;
            }
            if ((nzcv & 4u) != 0u) goto loc_1953dd8;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_1953dd8;
            x19 = (int64_t)(x8);
            goto loc_1953da0;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_1953dd8:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_1953de0: // loop header
            auto call_267_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_267_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x28) = 0;
            *(int64_t*)(call_267_1) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_267_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_267_1) + 0x20) = 0x10000;
            *(int64_t*)(x20) = call_267_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_267_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_1953e48:
        sub_5afa28((x21 + 40), "HTTP2", 5);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_1953e74: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) > 131072) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_1953e6c;
                goto loc_1953ef4;
            }
            if ((nzcv & 4u) != 0u) goto loc_1953eac;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_1953eac;
            x19 = (int64_t)(x8);
            goto loc_1953e74;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_1953eac:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_1953eb4: // loop header
            auto call_284_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_284_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_284_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_284_1) + 0x28) = 0;
            *(int64_t*)(call_284_1) = 0;
            *(int64_t*)((char*)(call_284_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_284_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_284_1) + 0x20) = 0x20000;
            *(int64_t*)(x20) = call_284_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_284_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_1953f1c:
        sub_5afa28((x21 + 40), "GSSAPI", 6);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_1953f48: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) > 262144) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_1953f40;
                goto loc_1953fc8;
            }
            if ((nzcv & 4u) != 0u) goto loc_1953f80;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_1953f80;
            x19 = (int64_t)(x8);
            goto loc_1953f48;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_1953f80:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_1953f88: // loop header
            auto call_301_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_301_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_301_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_301_1) + 0x28) = 0;
            *(int64_t*)(call_301_1) = 0;
            *(int64_t*)((char*)(call_301_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_301_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_301_1) + 0x20) = 0x40000;
            *(int64_t*)(x20) = call_301_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_301_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_1953ff0:
        sub_5afa28((x21 + 40), "KERBEROS5", 9);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_195401c: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) > 524288) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_1954014;
                goto loc_195409c;
            }
            if ((nzcv & 4u) != 0u) goto loc_1954054;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_1954054;
            x19 = (int64_t)(x8);
            goto loc_195401c;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_1954054:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_195405c: // loop header
            auto call_318_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_318_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_318_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_318_1) + 0x28) = 0;
            *(int64_t*)(call_318_1) = 0;
            *(int64_t*)((char*)(call_318_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_318_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_318_1) + 0x20) = 0x80000;
            *(int64_t*)(x20) = call_318_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_318_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_19540c4:
        sub_5afa28((x21 + 40), "UNIX_SOCKETS", 12);
        x19 = (int64_t)(local_e0);
        if (x19 != 0) {
            x20 = (int64_t)(x24);
            loc_19540f0: // loop header
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x20))) > 1048576) {
                x8 = (int64_t)(*(int64_t*)(x19));
                if (x8 != 0) goto loc_19540e8;
                goto loc_1954170;
            }
            if ((nzcv & 4u) != 0u) goto loc_1954128;
            x8 = (int64_t)(*(int64_t*)((x19 + 0x8)));
            x20 = (int64_t)((x19 + 0x8));
            if (x8 == 0) goto loc_1954128;
            x19 = (int64_t)(x8);
            goto loc_19540f0;
        }
        x19 = (int64_t)(x24);
        x20 = (int64_t)(x24);
        loc_1954128:
        x21 = (int64_t)(*(int64_t*)(x20));
        if (x21 == 0) {
            loc_1954130: // loop header
            auto call_335_1 = operator_new@plt(64);
            *(int64_t*)((char*)(call_335_1) + 0x30) = 0;
            *(int64_t*)((char*)(call_335_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_335_1) + 0x28) = 0;
            *(int64_t*)(call_335_1) = 0;
            *(int64_t*)((char*)(call_335_1) + 0x8) = 0;
            *(int64_t*)((char*)(call_335_1) + 0x10) = x19;
            *(int32_t*)((char*)(call_335_1) + 0x20) = 0x100000;
            *(int64_t*)(x20) = call_335_1;
            x8 = (int64_t)(*(int64_t*)(local_d8));
            x21 = (int64_t)(call_335_1);
            if (x8 != 0) {
                local_d8 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_e0);
            local_e8 = (int64_t)((local_e8 + 1));
        }
        loc_1954198:
        sub_5afa28((x21 + 40), "PSL", 3);
        local_a8 = 0;
        local_b0 = 0;
        local_a8 = 6;
        local_c0 = 0;
        local_d0 = 0;
        local_b8 = 0;
        x27 = (int64_t)(local_d8);
        if (x27 != x24) {
            x19 = (int64_t)((&local_70 | 1));
            x20 = (int64_t)("1");
            x21 = (int64_t)(((char*)(&local_88) + 8));
            x22 = (int64_t)("\n        ");
            x23 = (int64_t)("0");
            x28 = (int64_t)((&local_a8 | 1));
            loc_1954218: // loop header
            local_88 = (int64_t)(((int32_t)(*(int32_t*)((char*)(x27) + 0x20))));
            *(int64_t*)((char*)(x21) + 0x8) = 0;
            *(int64_t*)((char*)(x21) + 0x10) = 0;
            *(int64_t*)(x21) = 0;
            x8 = (int64_t)((x27 + 0x28));
            if ((((int32_t)(*(uint8_t*)(x8))) & 1) == 0) {
                *(int64_t*)((char*)(x21) + 0x10) = *(int64_t*)((char*)(x8) + 0x10);
                *(__int128*)(x21) = *(__int128*)(x8);
            } else {
                x23 = (int64_t)(*(int64_t*)((char*)(x27) + 0x30));
                if ((uint64_t)(x23) >= (uint64_t)(-16)) goto loc_195459c;
                x1 = (int64_t)(*(int64_t*)((char*)(x27) + 0x38));
                if ((uint64_t)(x23) < (uint64_t)(23)) {
                    local_90 = (int64_t)(((int32_t)((((int32_t)x23) << 1))));
                    if (x23 != 0) goto loc_19542c8;
                    goto loc_19542d4;
                }
                auto call_349_1 = operator_new@plt(((x23 + 16) & 0xfffffffffffffff0));
                local_90 = (int64_t)((((x23 + 16) & 0xfffffffffffffff0) | 1));
                x21 = (int64_t)(x1);
                x24 = (int64_t)(x19);
                x25 = (int64_t)(call_349_1);
                loc_19542c8:
                memcpy@plt(x25, x1, x23);
                loc_19542d4:
                *(uint8_t*)((char*)(x25) + x23) = 0;
                x23 = (int64_t)("0");
            }
            sub_695840(x22, x21, /* sret_x8= */ &local_38);
            auto call_352_2 = sub_60fb50(&local_38, ((((local_a8) & 1) == 0) ? x28 : local_b8), ((((local_a8) & 1) == 0) ? ((uint64_t)(local_a8) >> 1) : local_b0));
            local_60 = (int64_t)(*(int64_t*)((char*)(call_352_2) + 0x10));
            *(__int128*)(&local_50) = *(__int128*)(call_352_2);
            *(int64_t*)((char*)(call_352_2) + 0x8) = 0;
            *(int64_t*)((char*)(call_352_2) + 0x10) = 0;
            *(int64_t*)(call_352_2) = 0;
            auto call_352_3 = sub_60fb50(&local_50, (((((int32_t)(local_88)) & ((int32_t)(*(int32_t*)((char*)(x26) + 0x20)))) == 0) ? x23 : x20), 1);
            local_80 = (int64_t)(*(int64_t*)((char*)(call_352_3) + 0x10));
            *(__int128*)(&local_70) = *(__int128*)(call_352_3);
            *(int64_t*)((char*)(call_352_3) + 0x8) = 0;
            *(int64_t*)((char*)(call_352_3) + 0x10) = 0;
            *(int64_t*)(call_352_3) = 0;
            sub_60fb50(&local_c0, ((((local_70) & 1) == 0) ? x19 : *(int64_t*)((char*)(call_352_3) + 0x10)), ((((local_70) & 1) == 0) ? ((uint64_t)(local_70) >> 1) : local_78));
            if (((local_70) & 1) == 0) {
                if (((local_50) & 1) != 0) goto loc_19543bc;
                loc_1954390: // loop header
                if (((local_38) & 1) != 0) goto loc_19543cc;
                loc_1954398: // loop header
                if (((local_90) & 1) != 0) goto loc_19543dc;
                loc_19543a0: // loop header
                x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
                if (x8 != 0) goto loc_19543ec;
                goto loc_19543fc;
            }
            operator_delete@plt(local_80);
            if (((local_50) & 1) == 0) goto loc_1954390;
            loc_19543bc:
            operator_delete@plt(local_60);
            if (((local_38) & 1) == 0) goto loc_1954398;
            loc_19543cc:
            operator_delete@plt(local_48);
            if (((local_90) & 1) == 0) goto loc_19543a0;
            loc_19543dc:
            operator_delete@plt(local_a0);
            x8 = (int64_t)(*(int64_t*)((char*)(x27) + 0x8));
            if (x8 != 0) {
                loc_19543ec: // loop header
                int64_t prev_x8_362 = x8;
                x8 = (int64_t)(*(int64_t*)(x8));
                x27 = (int64_t)(prev_x8_362);
                if (x27 != 0) goto loc_19543ec;
                goto loc_1954428;
            }
            loc_19543fc:
            x8 = (int64_t)((x27 + 0x10));
            x9 = (int64_t)(*(int64_t*)((x27 + 0x10)));
            if (*(int64_t*)(*(int64_t*)(x8)) != x27) {
                do {
                    bool cond_365 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x8) + 0x10))) != *(int64_t*)(x8));
                    int64_t prev_x8_365 = x8;
                    x8 = (int64_t)((*(int64_t*)(x8) + 0x10));
                    x27 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x8_365) + 0x10)));
                } while (cond_365);
                loc_1954428:
                if (x27 != x24) goto loc_1954218;
                goto loc_1954440;
            }
            x27 = (int64_t)(x9);
            if (x27 != x24) goto loc_1954218;
        }
        loc_1954440:
        local_90 = 0;
        local_98 = 0;
        local_88 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(x26) + 0x40));
        x22 = (int64_t)(*(int64_t*)(*(int64_t*)((char*)(x26) + 0x40)));
        if (*(int64_t*)(x8) != 0) {
            x19 = (int64_t)((x8 + 8));
            x21 = (int64_t)(" ");
            do {
                auto call_371_1 = strlen@plt(x22);
                sub_60fb50(&local_88, x22, call_371_1);
                sub_60fb50(&local_88, x21, 1);
                bool cond_371 = (*(int64_t*)(x19) != 0);
                int64_t prev_x19_371 = x19;
                x19 = (int64_t)((x19 + 0x8));
                x22 = (int64_t)(*(int64_t*)(prev_x19_371));
            } while (cond_371);
        }
        x20->vfunc_8(/* sret_x8= */ &local_70);
        EA_Nimble_Base_Log_write2@plt(200, &local_70, "\nCURL Version:%s\nSSL:%s\nzlib:%s\nProtocols:%s\nFeatures:%x%s", *(int64_t*)((char*)(x26) + 0x8), *(int64_t*)((char*)(x26) + 0x28), *(int64_t*)((char*)(x26) + 0x38), ((((local_88) & 1) == 0) ? (&local_88 | 1) : local_98));
        if (((local_70) & 1) != 0) {
            operator_delete@plt(local_80);
        }
        sub_1954770(x20);
        if (((local_88) & 1) == 0) {
            if (((local_a8) & 1) != 0) goto loc_1954588;
            loc_195452c: // loop header
            if (((local_c0) & 1) != 0) {
                loc_1954534: // loop header
                operator_delete@plt(local_d0);
            }
            loc_195453c: // loop header
            auto call_378_1 = sub_1963474(&local_d8, local_e0);
            x0 = (int64_t)(call_378_1);
            return x0;
        }
        operator_delete@plt(local_98);
        if (((local_a8) & 1) == 0) goto loc_195452c;
        loc_1954588:
        operator_delete@plt(local_b8);
        if (((local_c0) & 1) != 0) goto loc_1954534;
        goto loc_195453c;
        loc_1953104: // loop header
        int64_t prev_x19_4 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_4);
        goto loc_195310c;
        loc_1953190:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_1953150;
        }
        goto loc_19531b8;
        loc_19531dc: // loop header
        int64_t prev_x19_21 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_21);
        goto loc_19531e4;
        loc_1953268:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_1953228;
        }
        goto loc_1953290;
        loc_19532b4: // loop header
        int64_t prev_x19_38 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_38);
        goto loc_19532bc;
        loc_1953340:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_1953300;
        }
        goto loc_1953368;
        loc_195338c: // loop header
        int64_t prev_x19_55 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_55);
        goto loc_1953394;
        loc_1953418:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_19533d8;
        }
        goto loc_1953440;
        loc_1953464: // loop header
        int64_t prev_x19_72 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_72);
        goto loc_195346c;
        loc_19534f0:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_19534b0;
        }
        goto loc_1953518;
        loc_195353c: // loop header
        int64_t prev_x19_89 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_89);
        goto loc_1953544;
        loc_1953584:
        x20 = (int64_t)(x19);
        goto loc_1953588;
        loc_1953610: // loop header
        int64_t prev_x19_105 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_105);
        goto loc_1953618;
        loc_195369c:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_195365c;
        }
        goto loc_19536c4;
        loc_19536e8: // loop header
        int64_t prev_x19_122 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_122);
        goto loc_19536f0;
        loc_1953774:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_1953734;
        }
        goto loc_195379c;
        loc_19537c0: // loop header
        int64_t prev_x19_139 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_139);
        goto loc_19537c8;
        loc_195384c:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_195380c;
        }
        goto loc_1953874;
        loc_1953898: // loop header
        int64_t prev_x19_156 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_156);
        goto loc_19538a0;
        loc_1953924:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_19538e4;
        }
        goto loc_195394c;
        loc_1953970: // loop header
        int64_t prev_x19_173 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_173);
        goto loc_1953978;
        loc_19539fc:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_19539bc;
        }
        goto loc_1953a24;
        loc_1953a48: // loop header
        int64_t prev_x19_190 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_190);
        goto loc_1953a50;
        loc_1953ad0:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_1953a90;
        }
        goto loc_1953af8;
        loc_1953b1c: // loop header
        int64_t prev_x19_207 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_207);
        goto loc_1953b24;
        loc_1953ba4:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_1953b64;
        }
        goto loc_1953bcc;
        loc_1953bf0: // loop header
        int64_t prev_x19_224 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_224);
        goto loc_1953bf8;
        loc_1953c78:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_1953c38;
        }
        goto loc_1953ca0;
        loc_1953cc4: // loop header
        int64_t prev_x19_241 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_241);
        goto loc_1953ccc;
        loc_1953d4c:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_1953d0c;
        }
        goto loc_1953d74;
        loc_1953d98: // loop header
        int64_t prev_x19_258 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_258);
        goto loc_1953da0;
        loc_1953e20:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_1953de0;
        }
        goto loc_1953e48;
        loc_1953e6c: // loop header
        int64_t prev_x19_275 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_275);
        goto loc_1953e74;
        loc_1953ef4:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_1953eb4;
        }
        goto loc_1953f1c;
        loc_1953f40: // loop header
        int64_t prev_x19_292 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_292);
        goto loc_1953f48;
        loc_1953fc8:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_1953f88;
        }
        goto loc_1953ff0;
        loc_1954014: // loop header
        int64_t prev_x19_309 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_309);
        goto loc_195401c;
        loc_195409c:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_195405c;
        }
        goto loc_19540c4;
        loc_19540e8: // loop header
        int64_t prev_x19_326 = x19;
        x19 = (int64_t)(x8);
        x20 = (int64_t)(prev_x19_326);
        goto loc_19540f0;
        loc_1954170:
        x20 = (int64_t)(x19);
        x21 = (int64_t)(*(int64_t*)(x19));
        if (*(int64_t*)(x20) == 0) {
            goto loc_1954130;
        }
        goto loc_1954198;
        loc_195459c:
        throw_length_error_0x5ac64c(x21);
        // 0x1953048..0x1954770: 1482 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 23 stack-frame save/restore/adjust; 438 basic blocks (29 unwind)
    }

    // vtable[4] @ 0x195498c (316 bytes, 79 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0;
        std_recursive_mutex_lock@plt((this + 120));
        x8 = (int64_t)(this->ptr_18);
        x19 = (int64_t)((this + 120));
        x21 = (int64_t)((this + 32));
        if (x21 != x8) {
            do {
                x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
                if (x9 != 0) {
                    do {
                        int64_t prev_x9_2 = x9;
                        x9 = (int64_t)(*(int64_t*)(x9));
                        x22 = (int64_t)(prev_x9_2);
                    } while (x22 != 0);
                    goto loc_1954a00;
                }
                x9 = (int64_t)((x8 + 0x10));
                x22 = (int64_t)(*(int64_t*)((x8 + 0x10)));
                if (*(int64_t*)(*(int64_t*)(x9)) != x8) {
                    do {
                        bool cond_5 = (*(int64_t*)(*(int64_t*)((*(int64_t*)(x9) + 0x10))) != *(int64_t*)(x9));
                        int64_t prev_x9_5 = x9;
                        x9 = (int64_t)((*(int64_t*)(x9) + 0x10));
                        x22 = (int64_t)(*(int64_t*)((*(int64_t*)(prev_x9_5) + 0x10)));
                    } while (cond_5);
                }
                loc_1954a00:
                x0 = (int64_t)(*(int64_t*)((char*)(x8) + 0x28));
                x20 = (int64_t)(*(int64_t*)((char*)(x8) + 0x30));
                if (x20 != 0) {
                    x8 = (int64_t)((x20 + 8));
                    do {
                        uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                        *(volatile uint64_t*)(x8) = (excl_8_1 + 1);
                    } while (0 != 0);
                }
                if (x0 != 0) {
                    x0->vfunc_4();
                }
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
                x8 = (int64_t)(x22);
            } while (x21 != x8);
        }
        return std_recursive_mutex_unlock@plt(x19);
        // 0x195498c..0x1954ac8: 79 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 24 basic blocks (1 unwind)
    }

    // vtable[5] @ 0x1924aec (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_5(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1924aec..0x1924af0: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[6] @ 0x1954ac8 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    virtual auto vfunc_6(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1954acc(this);
        // 0x1954ac8..0x1954acc: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[7] @ 0x1924af0 (4 bytes, 1 instructions)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_7(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x1924af0..0x1924af4: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[8] @ 0x1952fe0 (52 bytes, 13 instructions)
    // strings: ["NetworkClientManager"]
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    virtual auto vfunc_8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 40;
        *(int32_t*)((char*)(sret_x8) + 0x11) = 0x72656761;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("NetworkClientManager");
        *(uint8_t*)((char*)(sret_x8) + 0x15) = 0;
        return;
        // 0x1952fe0..0x1953014: 13 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x1952e04 (88 bytes, 22 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1952e04(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x19 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (*(int64_t*)((char*)(x0) + 0x8) != 0) {
            x8 = (int64_t)((x19 + 8));
            do {
                uint64_t excl_2_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_2_1 - 1);
                x9 = (int64_t)(excl_2_1);
            } while (0 != 0);
            if (x9 == 0) goto loc_1952e3c;
        }
        return x0;
        loc_1952e3c:
        x19->vfunc_2();
        return std_shared_weak_count_release_weak@plt(x19);
        // 0x1952e04..0x1952e5c: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x1952e5c (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1952e5c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_1963384(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x1952e5c..0x1952e64: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1952e64 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1918aa8-1954770.asm | functions_cpp/libPVZ2_1918aa8-1954770.cpp
    static auto sub_1952e64(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_19633fc(arg0, *(int64_t*)((char*)(arg0) + 0x8));
        // 0x1952e64..0x1952e6c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x1954770 (540 bytes, 135 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1954770(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_40 = 0, local_8 = 0;
        arg0->vfunc_8(/* sret_x8= */ &local_8);
        auto call_0_2 = EA_Nimble_Base_Log_write2@plt(0, &local_8, "%s [Line %d] called...", "void EA::Nimble::Base::NimbleCppNetworkClientManager::startWorkThread()", 135);
        x0 = (int64_t)(call_0_2);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((int32_t)(__atomic_load_n((uint32_t*)((arg0 + 96)), __ATOMIC_ACQUIRE))) == 1) {
            arg0->vfunc_8(/* sret_x8= */ &local_8);
            EA_Nimble_Base_Log_write@plt(200, &local_8, "Starting work thread");
            if (((local_8) & 1) != 0) {
                operator_delete@plt(local_18);
            }
            auto v5_1 = &vtable_std_function_func_std_bind_void_EA_Nimble_Base_NimbleCppNetworkClientManager_EA_Nimble_Base_NimbleCppNetworkClientManager_std_allocator_std_bind_void_EA_Nimble_Base_NimbleCppNetworkClientManager_EA_Nimble_Base_NimbleCppNetworkClientManager_void;
            local_20 = (int64_t)(v5_1);
            *(__int128*)(&local_28) = simd_insert_u64(0.0, 0, g_data_0x1954de4);
            EA_Nimble_Base_NimbleCppThreadPool_execute@plt(&local_20, "NimbleCppNetworkClientManager::runLoop", /* sret_x8= */ &local_8);
            local_8 = 0;
            local_10 = 0;
            *(int64_t*)((char*)(arg0) + 0x68) = local_8;
            *(int64_t*)((char*)(arg0) + 0x70) = local_10;
            x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x70));
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_7_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_7_1 - 1);
                    x9 = (int64_t)(excl_7_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            if (x20 != 0) {
                x8 = (int64_t)((x20 + 8));
                do {
                    uint64_t excl_12_1 = *(volatile uint64_t*)(x8);
                    *(volatile uint64_t*)(x8) = (excl_12_1 - 1);
                    x9 = (int64_t)(excl_12_1);
                } while (0 != 0);
                if (x9 == 0) {
                    x20->vfunc_2();
                    std_shared_weak_count_release_weak@plt(x20);
                }
            }
            x0 = (int64_t)(local_40);
            if (&local_20 != x0) {
                if (x0 == 0) goto loc_1954900;
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x28));
                goto loc_19548fc;
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(x0)) + 0x20));
            loc_19548fc:
            auto vcall_19_1 = ((auto(*)(...))(x8))(x0);
            x0 = (int64_t)(vcall_19_1);
            loc_1954900:
            __atomic_store_n((uint32_t*)((arg0 + 96)), 32, __ATOMIC_RELEASE);
        }
        return x0;
        // 0x1954770..0x195498c: 135 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 31 basic blocks (2 unwind)
    }

    // helper @ 0x1954acc (452 bytes, 113 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    auto sub_1954acc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0, x20 = 0;
        int64_t local_0 = 0, local_10 = 0;
        this->vfunc_8(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppNetworkClientManager::vfunc_8 */;
        EA_Nimble_Base_Log_write2@plt(0, sp, "%s [Line %d] called...", "void EA::Nimble::Base::NimbleCppNetworkClientManager::stopWorkThread()", 146);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if ((((int32_t)(__atomic_load_n((uint32_t*)((this + 96)), __ATOMIC_ACQUIRE))) & (1ULL << 5)) != 0) {
            this->vfunc_8(/* sret_x8= */ sp) /* EA::Nimble::Base::NimbleCppNetworkClientManager::vfunc_8 */;
            EA_Nimble_Base_Log_write@plt(200, sp, "Stopping work thread");
            if (((local_0) & 1) != 0) {
                operator_delete@plt(local_10);
            }
            __atomic_store_n((uint32_t*)((this + 96)), 1, __ATOMIC_RELEASE);
        }
        std_mutex_lock@plt(this->ptr_d0);
        std_mutex_unlock@plt(this->ptr_d0);
        std_condition_variable_notify_all@plt((this + 160));
        x0 = (int64_t)(this->ptr_68);
        x20 = (int64_t)(this->ptr_70);
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_8_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_8_1 + 1);
            } while (0 != 0);
        }
        if (x0 != 0) {
            auto vcall_10_1 = x0->vfunc_0();
            x0 = (int64_t)(vcall_10_1);
        }
        if (x20 != 0) {
            x8 = (int64_t)((x20 + 8));
            do {
                uint64_t excl_13_1 = *(volatile uint64_t*)(x8);
                *(volatile uint64_t*)(x8) = (excl_13_1 - 1);
                x9 = (int64_t)(excl_13_1);
            } while (0 != 0);
            if (x9 == 0) {
                x20->vfunc_2();
                auto call_15_2 = std_shared_weak_count_release_weak@plt(x20);
                x0 = (int64_t)(call_15_2);
            }
        }
        return x0;
        // 0x1954acc..0x1954c90: 113 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 27 basic blocks (2 unwind)
    }

    // helper @ 0x1963384 (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1963384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            sub_1963384(x0, *(int64_t*)(x1));
            sub_1963384(x0, *(int64_t*)((char*)(x1) + 0x8));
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
        // 0x1963384..0x19633fc: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x19633fc (120 bytes, 30 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_19633fc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x19 = 0, x20 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            sub_19633fc(x0, *(int64_t*)(x1));
            sub_19633fc(x0, *(int64_t*)((char*)(x1) + 0x8));
            x19 = (int64_t)(x1);
            x20 = (int64_t)(*(int64_t*)((char*)(x1) + 0x30));
            if (*(int64_t*)((char*)(x19) + 0x30) != 0) {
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
        // 0x19633fc..0x1963474: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x1963474 (80 bytes, 20 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_1954770-198f134.asm | functions_cpp/libPVZ2_1954770-198f134.cpp
    static auto sub_1963474(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x19 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (x1 != 0) {
            sub_1963474(x0, *(int64_t*)(x1));
            sub_1963474(x0, *(int64_t*)((char*)(x1) + 0x8));
            x19 = (int64_t)(x1);
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0x28))) & 1) != 0) {
                operator_delete@plt(*(int64_t*)((char*)(x19) + 0x38));
            }
            return operator_delete@plt(x19);
        }
        return x0;
        // 0x1963474..0x19634c4: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 4 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19c0eb8 (20 bytes, 5 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c0eb8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        sub_19c0ecc();
        return sub_19c0f84();
        // 0x19c0eb8..0x19c0ecc: 5 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19c0f84 (156 bytes, 39 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c0f84(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2610a11))) & 1) == 0) {
            sub_19d6b34(g_data_0x2610a12, 80);
            *(int64_t*)((char*)(g_data_0x2564e20) + 0x28) = g_data_0x2610a12;
            auto v1_2 = (((((int32_t)(*(int32_t*)((char*)(*(int64_t*)(0x2564ed0)) + 0x10))) & 16) != 0) ? ((int32_t)((((int32_t)(*(int32_t*)((char*)(g_data_0x2564e20) + 0x20))) | 0x200000))) : ((int32_t)((((int32_t)(*(int32_t*)((char*)(g_data_0x2564e20) + 0x20))) & 0xffdfffff))));
            *(int32_t*)((char*)(g_data_0x2564e20) + 0x20) = ((int32_t)(v1_2));
            auto call_1_3 = zlibVersion@plt();
            *(int64_t*)((char*)(g_data_0x2564e20) + 0x38) = call_1_3;
            *(uint8_t*)(&g_data_0x2610a11) = 1;
        }
        return g_data_0x2564e20;
        // 0x19c0f84..0x19c1020: 39 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x19c1020 (320 bytes, 80 instructions, role=helper_d2, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c1020(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x2 = 0, x8 = 0, x19 = 0, x20 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x2 = (int64_t)(arg2);
        x19 = (int64_t)(arg1);
        if ((((int32_t)(x2)) & (1ULL << 31)) == 0) {
            if (((int32_t)x2) == 0) goto loc_19c1058;
            x20 = (int64_t)(((int32_t)(x2)));
            goto loc_19c1064;
        }
        x21 = 0;
        loc_19c1124:
        return x21;
        loc_19c1058:
        auto call_4_1 = strlen@plt(arg1);
        x20 = (int64_t)(call_4_1);
        loc_19c1064:
        auto vcall_5_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea0)))((x20 + 1));
        x0 = (int64_t)(vcall_5_1);
        x21 = (int64_t)(vcall_5_1);
        x22 = (int64_t)((x20 + 1));
        if (x0 != 0) {
            if (x20 != 0) {
                x23 = (int64_t)("%%%02X");
                x24 = (int64_t)(x22);
                x26 = 0;
                x27 = (int64_t)(g_data_0x1cac1d0);
            } else {
                x26 = 0;
                goto loc_19c1120;
            }
            loc_19c10ec: // loop header
            x8 = (int64_t)((((int32_t)(*(uint8_t*)(x19))) - 45));
            x25 = (int64_t)(*(uint8_t*)(x19));
            if ((uint64_t)(((int32_t)(x8))) > (uint64_t)(81)) goto loc_19c10ac;
            return ((auto(*)(...))((*(int32_t*)((char*)(x27) + (x8 << 2)) + x27)))(x0);
        }
        goto loc_19c1124;
        loc_19c10ac: // loop header
        x22 = (int64_t)((x22 + 2));
        if ((uint64_t)(x22) > (uint64_t)(x24)) {
            auto call_10_1 = sub_19c9430(x21, (x24 << 1));
            x21 = (int64_t)(call_10_1);
            x24 = (int64_t)((x24 << 1));
            if (x21 == 0) goto loc_19c1124;
        }
        auto call_11_1 = sub_19c25e8((x21 + x26), 4, x23, ((int32_t)x25));
        x0 = (int64_t)(call_11_1);
        x26 = (int64_t)((x26 + 3));
        loc_19c1114:
        x19 = (int64_t)((x19 + 1));
        x20 = (int64_t)((x20 - 1));
        if (x20 != 0) goto loc_19c10ec;
        loc_19c1120:
        *(uint8_t*)((char*)(x21) + x26) = 0;
        goto loc_19c1124;
        // 0x19c1020..0x19c1160: 80 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 19 basic blocks (2 unwind)
    }

    // helper @ 0x19c1160 (132 bytes, 33 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c1160(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0;
        int64_t local_18 = 0, local_8 = 0;
        local_18 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if ((((int32_t)(x2)) & (1ULL << 31)) == 0) {
            auto call_1_1 = sub_19c11e4(x0, x1, ((int32_t)(x2)), &local_18, &local_8, 0);
            if (((int32_t)(call_1_1)) == 0) goto loc_19c119c;
        }
        x0 = 0;
        loc_19c11d4:
        return x0;
        loc_19c119c:
        if (arg3 != 0) {
            if (((uint64_t)(local_8) >> 31) == 0) {
                auto call_5_1 = sub_19c9d58();
                *(int32_t*)(arg3) = ((int32_t)(call_5_1));
            } else {
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(local_18);
                local_18 = 0;
            }
        }
        x0 = (int64_t)(local_18);
        goto loc_19c11d4;
        // 0x19c1160..0x19c11e4: 33 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (0 unwind)
    }

    // helper @ 0x19c25e8 (116 bytes, 29 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c25e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t local_0 = 0, local_10 = 0, local_110 = 0, local_20 = 0, local_30 = 0, local_40 = 0, local_50 = 0, local_60 = 0, local_70 = 0, local_88 = 0, local_b0 = 0, local_c0 = 0;
        *(__int128*)(&local_0) = farg0;
        *(__int128*)(&local_10) = farg1;
        *(__int128*)(&local_60) = farg6;
        *(__int128*)(&local_70) = farg7;
        *(__int128*)(&local_40) = farg4;
        *(__int128*)(&local_50) = farg5;
        *(__int128*)(&local_20) = farg2;
        *(__int128*)(&local_30) = farg3;
        local_88 = (int64_t)(arg3);
        *(__int128*)(&local_b0) = &local_110;
        *(__int128*)(&local_c0) = (sp + 128);
        auto call_0_1 = sub_19c1354(arg0, arg1, arg2, &local_b0, /* sret_x8= */ ((char*)(&local_88) + 40));
        return call_0_1;
        // 0x19c25e8..0x19c265c: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19c2c08 (8 bytes, 2 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c2c08(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_19c2c10(arg0, 1);
        // 0x19c2c08..0x19c2c10: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19c2c10 (308 bytes, 77 instructions, role=helper_d2, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c2c10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0;
        loc_19c2c10: // loop header
        *(int32_t*)(&g_data_0x2610a68) = ((int32_t)((((int32_t)(*(int32_t*)(&g_data_0x2610a68))) + 1)));
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)(&g_data_0x2610a68))) != 0) {
            loc_19c2c34: // loop header
            x0 = 0;
        } else {
            if ((((int32_t)x1) & 1) != 0) {
                *(int64_t*)(&malloc) = malloc;
                *(int64_t*)(&free) = free;
                *(int64_t*)(&realloc) = realloc;
                *(int64_t*)(&strdup) = strdup;
                *(int64_t*)(&calloc) = calloc;
            }
            auto call_4_1 = sub_19d6178();
            if (((int32_t)(call_4_1)) != 0) {
                auto call_5_1 = sub_19ca9e0();
                if (((int32_t)(call_5_1)) == 0) goto loc_19c2cb0;
            }
            x0 = 2;
        }
        return x0;
        loc_19c2cb0:
        sub_19c8508();
        if ((((int32_t)(arg0)) & (1ULL << 2)) != 0) {
            *(int32_t*)(0x2610a78) = 1;
        }
        *(int64_t*)(&g_data_0x2610a70) = arg0;
        sub_19c0eb8();
        goto loc_19c2c34;
        // 0x19c2c10..0x19c2d44: 77 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // helper @ 0x19c2d44 (64 bytes, 16 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c2d44(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x9 = (int64_t)(*(int32_t*)(&g_data_0x2610a68));
        if (((int32_t)(x9)) != 0) {
            *(int32_t*)((char*)(x8) + 0xa68) = ((int32_t)((((int32_t)x9) - 1)));
            if (((int32_t)((((int32_t)x9) - 1))) == 0) {
                sub_19d7c2c();
                sub_19d61a4();
                auto call_3_3 = sub_19ca9e8();
                *(int64_t*)(&g_data_0x2610a70) = 0;
                return call_3_3;
            }
        }
        return x0;
        // 0x19c2d44..0x19c2d84: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x19c4a30 (80 bytes, 20 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c4a30(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(x1)) != 1) {
            if (((int32_t)x1) != 2) goto loc_19c4a64;
            x8 = (int64_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(x0) + 0x3e0)) + 0x84));
            if ((((int32_t)(x8)) & (1ULL << 9)) != 0) {
                loc_19c4a7c:
                return x0;
            }
            x8 = (int64_t)((((int32_t)((((uint32_t)(((int32_t)x8)) >> 9) & 0x1))) ^ 1));
            x9 = 1;
            goto loc_19c4a6c;
        }
        x8 = 1;
        loc_19c4a68:
        x9 = (int64_t)(((int32_t)x8));
        loc_19c4a6c:
        if (((int32_t)x9) != ((int32_t)(*(uint8_t*)((char*)(x0) + 0x399)))) {
            *(uint8_t*)((char*)(x0) + 0x399) = ((int32_t)x8);
        }
        goto loc_19c4a7c;
        loc_19c4a64:
        x8 = 0;
        goto loc_19c4a68;
        // 0x19c4a30..0x19c4a80: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x19c5288 (628 bytes, 157 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c5288(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        uint32_t nzcv = 0;
        int64_t x3 = 0, x8 = 0, x19 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0;
        x19 = (int64_t)(*(int64_t*)(*(int64_t*)(arg0)));
        x21 = (int64_t)(*(int64_t*)(arg0));
        x22 = (int64_t)(((int32_t)(arg2)));
        x24 = (int64_t)(((int32_t)(arg1)));
        x26 = (int64_t)((*(int64_t*)(*(int64_t*)(arg0)) + 20832));
        if (((int32_t)(*(uint8_t*)((x19 + 20832)))) != 0) {
            x23 = 0;
        } else {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(x19) + 0x48)))), (uint32_t)3U); // 0x19c52d8
            if ((nzcv & 4u) != 0u) {
                sub_19cab34(x21, 0);
            }
            sub_19e04bc(x19, x21);
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x19) + 0x1c8));
            *(int64_t*)((char*)(x19) + 0x1c8) = 0;
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(x19) + 0x1c0));
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x24)), (uint32_t)42U); // 0x19c531c
            *(int64_t*)((char*)(x19) + 0x1c0) = 0;
            x25 = 0x2564ea8;
            if ((nzcv & 6u) != 2u) {
                if (((1 << (((int32_t)x24) & 63)) & 0x40004800000) != 0) {
                    x22 = 1;
                }
            }
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x21) + 0x3e0)) + 0x18));
            if (x8 != 0) {
                auto vcall_8_1 = ((auto(*)(...))(x8))(x21, ((int32_t)x24), (((int32_t)x22) & 1));
                x24 = (int64_t)(((int32_t)(vcall_8_1)));
            }
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)x24)), (uint32_t)42U); // 0x19c5368
            x23 = 42;
            if ((nzcv & 4u) == 0u) {
                auto call_10_1 = sub_19d8804(x21);
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(call_10_1))), (uint32_t)0U); // 0x19c537c
                nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x24)), (uint32_t)(0U)) : 0x0u; // 0x19c5380
                x23 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)x23) : ((int32_t)x24)));
            }
            sub_19c7ffc(*(int64_t*)((char*)(x19) + 0xa8));
            if (*(int64_t*)((char*)(x21) + 0x470) == 0) {
                if (*(int64_t*)((char*)(x21) + 0x490) == 0) goto loc_19c53cc;
            }
            *(int64_t*)((char*)(x19) + 0x10) = 0;
            x23 = 0;
        }
        loc_19c53a8: // loop header
        return ((int32_t)x23);
        loc_19c53cc:
        *(uint8_t*)(x26) = 1;
        sub_19caa8c(x21);
        if (*(int64_t*)((char*)(x21) + 0x70) != 0) {
            sub_19d8384(x19);
            *(int64_t*)((char*)(x21) + 0x70) = 0;
        }
        sub_19d7cd0(x19);
        x24 = (int64_t)((x19 + 19808));
        if (((int32_t)(*(int32_t*)(x24))) != 0) {
            x26 = 0;
            x27 = 24;
            do {
                auto v19_1 = *(int64_t*)((char*)((x19 + ((uint64_t)(uint32_t)(((int32_t)x26)) * (uint64_t)(uint32_t)(((int32_t)x27))))) + 0x4d68);
                ((auto(*)(...))(*(int64_t*)(x25)))(v19_1);
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)((((int32_t)x26) + 1)))), (uint32_t)(((int32_t)(*(int32_t*)(x24))))); // 0x19c5428
                x26 = (int64_t)((((int32_t)x26) + 1));
            } while ((nzcv & 2u) == 0u);
        }
        *(int32_t*)(x24) = 0;
        if (((int32_t)(*(uint8_t*)((char*)(x19) + 0x7ea))) != 0) {
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x4c0)))), (uint32_t)2U); // 0x19c5440
            if ((nzcv & 4u) == 0u) {
                nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(int32_t*)((char*)(x21) + 0x4e0)))), (uint32_t)2U); // 0x19c544c
                if ((nzcv & 4u) == 0u) goto loc_19c545c;
            }
        }
        if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x399))) != 0) {
            loc_19c545c: // loop header
            auto call_24_1 = sub_19e0090(x21, (((int32_t)x22) & 1));
            nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(call_24_1))), (uint32_t)0U); // 0x19c5468
            nzcv = (((nzcv & 4u) == 0u)) ? arm64_sub_nzcv32((uint32_t)(((int32_t)x23)), (uint32_t)(0U)) : 0x0u; // 0x19c546c
            x23 = (int64_t)((((nzcv & 4u) != 0u) ? ((int32_t)(call_24_1)) : ((int32_t)x23)));
        } else {
            if ((((int32_t)x22) & 1) != 0) {
                if ((((int32_t)(*(uint8_t*)((char*)(*(int64_t*)((char*)(x21) + 0x3e0)) + 0x85))) & (1ULL << 1)) == 0) goto loc_19c545c;
            }
            x3 = (int64_t)(*(int64_t*)((char*)(x21) + 0x68));
            if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x39f))) != 0) {
                x8 = (int64_t)((x21 + 272));
            } else {
                if (((int32_t)(*(uint8_t*)((char*)(x21) + 0x39e))) != 0) {
                    x8 = (int64_t)((x21 + 336));
                } else {
                    nzcv = arm64_sub_nzcv32((uint32_t)(((int32_t)(*(uint8_t*)((char*)(x21) + 0x39b)))), (uint32_t)0U); // 0x19c54b8
                    x8 = (int64_t)((((nzcv & 4u) == 0u) ? (x21 + 240) : (x21 + 200)));
                }
            }
            sub_19c25e8(sp, 0x100, "Connection #%ld to host %s left intact", x3, *(int64_t*)((char*)(x8) + 0x18));
            auto call_32_2 = sub_19cb798(x21);
            nzcv = arm64_logic_nzcv32((uint32_t)((((int32_t)(call_32_2)) & 1))); // 0x19c54e0
            *(int64_t*)((char*)(x19) + 0xd08) = (((nzcv & 4u) == 0u) ? x21 : 0);
        }
        *(int64_t*)(arg0) = 0;
        sub_19dfdb0(x19);
        goto loc_19c53a8;
        // 0x19c5288..0x19c54fc: 157 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 34 basic blocks (0 unwind)
    }

    // helper @ 0x19c7340 (292 bytes, 73 instructions, role=helper_d1, classCallers=3)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c7340(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        if (arg0 != 0) {
            if (*(int64_t*)(arg0) == 764702) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x1e0))) == 0) goto loc_19c7390;
                x0 = 8;
                goto loc_19c7380;
            }
        }
        x0 = 1;
        loc_19c7380: // loop header
        return x0;
        loc_19c7390:
        *(int64_t*)(arg0) = 0;
        x20 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x8));
        if (x20 != 0) {
            x21 = 20832;
            do {
                x22 = (int64_t)(*(int64_t*)(x20));
                if (((int32_t)(*(uint8_t*)((char*)(x20) + x21))) == 0) {
                    x0 = (int64_t)((x20 + 0x10));
                    if (*(int64_t*)(x0) != 0) {
                        sub_19c5288(x0, 0, 1);
                    }
                }
                if (((int32_t)(*(int32_t*)((char*)(x20) + 0xa0))) == 2) {
                    sub_19d845c(x20, *(int64_t*)((char*)(x20) + 0x98));
                    *(int64_t*)((char*)(x20) + 0x98) = 0;
                    *(int32_t*)((char*)(x20) + 0xa0) = 0;
                }
                *(int64_t*)((char*)(x20) + 0xce8) = 0;
                *(int64_t*)((char*)(x20) + 0xa8) = 0;
                x20 = (int64_t)(x22);
            } while (x20 != 0);
        }
        sub_19cba28((arg0 + 248));
        sub_19e799c((arg0 + 184));
        sub_19cb264((arg0 + 248));
        sub_19e7560((arg0 + 32), 0);
        sub_19e7560((arg0 + 64), 0);
        sub_19e799c((arg0 + 128));
        sub_19cbd40(0, (arg0 + 384));
        sub_19cbec8(0, (arg0 + 416));
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(arg0);
        x0 = 0;
        goto loc_19c7380;
        // 0x19c7340..0x19c7464: 73 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x19c7ffc (120 bytes, 30 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c7ffc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0, x20 = 0, x21 = 0;
        x0 = (int64_t)(arg0);
        x20 = (int64_t)((arg0 + 0x40));
        x21 = (int64_t)(*(int64_t*)((arg0 + 0x40)));
        if (*(int64_t*)((x0 + 0x40)) != 0) {
            x19 = (int64_t)(*(int64_t*)(x21));
            if (((int32_t)(*(int32_t*)((char*)(x19) + 0x48))) != 2) {
                *(int32_t*)((char*)(x19) + 0x48) = 2;
                sub_19e6284(x19);
            }
            sub_19e74d0(arg0, x21, 0);
            return sub_19c4da4(x19, 0, 6);
        }
        return x0;
        // 0x19c7ffc..0x19c8074: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19c8508 (112 bytes, 28 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c8508(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        x8 = -1;
        if (x8 == x8) {
            auto call_1_1 = socket@plt(10, 2, 0);
            x8 = (int64_t)(((int32_t)(call_1_1)));
            if (((int32_t)(x8)) != -1) {
                *(int32_t*)(&g_data_0x2564ec8) = 1;
                sub_19c3fb8(0, ((int32_t)x8));
                x8 = -1;
            } else {
                *(int32_t*)(&g_data_0x2564ec8) = 0;
                x8 = 0;
            }
        }
        return (((int32_t)x8) > 0);
        // 0x19c8508..0x19c8578: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19c9430 (92 bytes, 23 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    static auto sub_19c9430(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0;
        auto vcall_0_1 = ((auto(*)(...))(*(int64_t*)(0x2564eb0)))(arg0);
        x20 = (int64_t)(vcall_0_1);
        if (arg1 != 0) {
            if (x20 == 0) {
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(arg0);
            }
        }
        return x20;
        // 0x19c9430..0x19c948c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x19ca9e0 (8 bytes, 2 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19ca9e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x19ca9e0..0x19ca9e8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19ca9e8 (4 bytes, 1 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19ca9e8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return;
        // 0x19ca9e8..0x19ca9ec: 1 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19caa8c (8 bytes, 2 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19caa8c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_19caa94((arg0 + 1560));
        // 0x19caa8c..0x19caa94: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19cab34 (208 bytes, 52 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cab34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0;
        auto call_0_1 = sub_19e9ca4(*(int64_t*)((char*)(arg0) + 0x638));
        x0 = (int64_t)(call_0_1);
        x20 = 0;
        if (arg1 != 0) {
            if (((int32_t)x0) != 0) {
                auto call_2_1 = sub_19c83fc(arg0, *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x638)) + 0x34), *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x638)) + 0x38));
                *(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x638)) + 0x38) = 0;
                x20 = (int64_t)(((int32_t)(call_2_1)));
            }
        }
        *(uint8_t*)((char*)(arg0) + 0x630) = 1;
        x22 = (int64_t)((arg0 + 1560));
        if (arg1 != 0) {
            *(int64_t*)(arg1) = *(int64_t*)((char*)(arg0) + 0x628);
        }
        if (*(int64_t*)((char*)(arg0) + 0x628) == 0) {
            sub_19df0b0(*(int64_t*)(arg0), "Could not resolve %s: %s", ((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x39e))) == 0) ? "host" : "proxy"), *(int64_t*)((char*)(arg0) + 0x618));
            x20 = (int64_t)(((((int32_t)(*(uint8_t*)((char*)(arg0) + 0x39e))) != 0) ? 5 : (5 + 1)));
        }
        sub_19caa94(x22);
        if (*(int64_t*)((char*)(arg0) + 0x628) == 0) {
            sub_19c4a30(arg0, 1);
        }
        return ((int32_t)x20);
        // 0x19cab34..0x19cac04: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x19cb264 (12 bytes, 3 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cb264(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            return sub_19e799c();
        }
        return x0;
        // 0x19cb264..0x19cb270: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19cb75c (60 bytes, 15 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cb75c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_8 = 0;
        sub_19e7b44(arg0, &local_8);
        loc_19cb770: // loop header
        auto call_1_1 = sub_19e7b54(&local_8);
        x0 = (int64_t)(call_1_1);
        if (x0 != 0) {
            x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(x0) + 0x18)) + 0x10));
            if (x8 == 0) goto loc_19cb770;
            x0 = (int64_t)(*(int64_t*)(x8));
        }
        return x0;
        // 0x19cb75c..0x19cb798: 15 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19cb798 (200 bytes, 50 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cb798(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0;
        x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xa8));
        x20 = (int64_t)(*(int64_t*)(arg0));
        x21 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xa8)) + 0x150));
        if ((*(int64_t*)((char*)(x8) + 0x150) & (1ULL << 63)) == 0) {
            if (x21 != 0) goto loc_19cb7d0;
            goto loc_19cb808;
        }
        x21 = (int64_t)((*(int32_t*)((char*)(x8) + 0x18) << 2));
        if (x21 != 0) {
            loc_19cb7d0:
            auto call_4_1 = sub_19cb288(x20);
            if ((uint64_t)(call_4_1) > (uint64_t)(x21)) {
                auto call_5_1 = sub_19cb860(x20);
                x21 = (int64_t)(call_5_1);
                if (x21 == 0) goto loc_19cb808;
                *(int64_t*)(x21) = x20;
                sub_19e0090(x21, 0);
                goto loc_19cb808;
            }
            x21 = 0;
        }
        loc_19cb808:
        if (*(int64_t*)((char*)(x20) + 0xb8) != 0) {
            sub_19e8cc0(x20, 5, 2);
            *(uint8_t*)((char*)(arg0) + 0x60) = 0;
            *(int64_t*)(arg0) = 0;
            if (*(int64_t*)((char*)(x20) + 0xb8) == 0) {
                loc_19cb848:
                return (x21 != arg0);
            }
            sub_19e8d10(x20, 5);
            goto loc_19cb848;
        }
        *(uint8_t*)((char*)(arg0) + 0x60) = 0;
        *(int64_t*)(arg0) = 0;
        goto loc_19cb848;
        // 0x19cb798..0x19cb860: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 13 basic blocks (0 unwind)
    }

    // helper @ 0x19cba28 (216 bytes, 54 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cba28(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0;
        int64_t local_28 = 0, local_8 = 0;
        auto call_0_1 = sub_19cb75c(arg0);
        x20 = (int64_t)(call_0_1);
        if (x20 != 0) {
            x21 = (int64_t)((arg0 + 80));
            do {
                *(int64_t*)(x20) = *(int64_t*)(x21);
                sub_19cbb00(*(int64_t*)(x21), &local_8);
                *(int64_t*)((char*)(*(int64_t*)(x20)) + 0x10) = 0;
                sub_19c4a30(x20, 1);
                sub_19e0090(x20, 0);
                if (((int32_t)(local_28)) == 0) {
                    sigaction@plt(13, &local_8, 0);
                }
                auto call_4_1 = sub_19cb75c(arg0);
                x20 = (int64_t)(call_4_1);
            } while (x20 != 0);
            goto loc_19cbab0;
        }
        x21 = (int64_t)((arg0 + 80));
        loc_19cbab0:
        x0 = (int64_t)(*(int64_t*)(x21));
        if (x0 != 0) {
            sub_19cbb00(x0, &local_8);
            sub_19d845c(*(int64_t*)(x21), *(int64_t*)((char*)(*(int64_t*)(x21)) + 0x98));
            auto call_8_3 = sub_19dfbc4(*(int64_t*)(x21));
            x0 = (int64_t)(call_8_3);
            if (((int32_t)(local_28)) == 0) {
                auto call_9_1 = sigaction@plt(13, &local_8, 0);
                x0 = (int64_t)(call_9_1);
            }
        }
        return x0;
        // 0x19cba28..0x19cbb00: 54 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x19cbb00 (120 bytes, 30 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cbb00(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_0 = 0, local_10 = 0;
        *(uint8_t*)((char*)(arg1) + 0x20) = ((int32_t)(*(uint8_t*)((char*)(arg0) + 0x7fc)));
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)((char*)(x0) + 0x7fc))) == 0) {
            *(__int128*)(arg1) = 0.0;
            *(__int128*)((char*)(arg1) + 0x10) = 0.0;
            sigaction@plt(13, 0, arg1);
            *(__int128*)(&local_0) = *(__int128*)(arg1);
            *(__int128*)(&local_10) = *(__int128*)((char*)(arg1) + 0x10);
            auto call_1_2 = sigaction@plt(13, sp, 0);
            x0 = (int64_t)(call_1_2);
        }
        return x0;
        // 0x19cbb00..0x19cbb78: 30 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (1 unwind)
    }

    // helper @ 0x19cbd40 (268 bytes, 67 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cbd40(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x22 = 0, x23 = 0;
        x20 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(arg1) + 0x18) != 0) {
            sub_19e7560(arg1, 0);
        }
        if (arg0 != 0) {
            sub_19e7458(arg1, g_data_0x19cbe38);
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 == 0) {
                loc_19cbe24:
                return x0;
            }
            x22 = (int64_t)((arg0 + 8));
            x23 = 0x2564ea0;
            do {
                auto call_5_1 = strlen@plt(x0);
                auto vcall_5_2 = ((auto(*)(...))(*(int64_t*)(x23)))((call_5_1 + 32));
                x20 = (int64_t)(vcall_5_2);
                if (x20 == 0) goto loc_19cbe14;
                strcpy@plt((x20 + 26), *(int64_t*)((char*)(x22) - 0x8));
                auto call_6_2 = strchr@plt((x20 + 26), 58);
                x0 = (int64_t)(call_6_2);
                if (x0 != 0) {
                    *(uint8_t*)(x0) = 0;
                    auto call_7_1 = strtol@plt((x0 + 0x1), 0, 10);
                    x0 = (int64_t)(call_7_1);
                } else {
                    x0 = 80;
                }
                *(uint16_t*)((char*)(x20) + 0x18) = ((int32_t)x0);
                sub_19e7464(arg1, *(int64_t*)((char*)(arg1) + 0x8), x20, x20);
                bool cond_9 = (*(int64_t*)(x22) != 0);
                x0 = (int64_t)(*(int64_t*)(x22));
                x22 = (int64_t)((x22 + 0x8));
            } while (cond_9);
            goto loc_19cbe24;
        }
        x0 = 0;
        goto loc_19cbe24;
        loc_19cbe14:
        sub_19e7560(arg1, 0);
        x0 = 3;
        goto loc_19cbe24;
        // 0x19cbd40..0x19cbe4c: 67 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // helper @ 0x19cbec8 (212 bytes, 53 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19cbec8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0, x21 = 0, x22 = 0;
        x20 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(arg1) + 0x18) != 0) {
            sub_19e7560(arg1, 0);
        }
        if (arg0 != 0) {
            sub_19e7458(arg1, g_data_0x19cbf88);
            x0 = (int64_t)(*(int64_t*)(arg0));
            if (x0 == 0) {
                loc_19cbf78:
                return x0;
            }
            x21 = (int64_t)((arg0 + 8));
            x22 = 0x2564ea0;
            do {
                auto call_5_1 = strlen@plt(x0);
                auto vcall_5_2 = ((auto(*)(...))(*(int64_t*)(x22)))((call_5_1 + 32));
                x20 = (int64_t)(vcall_5_2);
                if (x20 == 0) goto loc_19cbf68;
                strcpy@plt((x20 + 24), *(int64_t*)((char*)(x21) - 0x8));
                sub_19e7464(arg1, *(int64_t*)((char*)(arg1) + 0x8), x20, x20);
                bool cond_6 = (*(int64_t*)(x21) != 0);
                x0 = (int64_t)(*(int64_t*)(x21));
                x21 = (int64_t)((x21 + 0x8));
            } while (cond_6);
            goto loc_19cbf78;
        }
        x0 = 0;
        goto loc_19cbf78;
        loc_19cbf68:
        sub_19e7560(arg1, 0);
        x0 = 3;
        goto loc_19cbf78;
        // 0x19cbec8..0x19cbf9c: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (1 unwind)
    }

    // helper @ 0x19d6178 (44 bytes, 11 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6178(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0;
        if ((((int32_t)(*(uint8_t*)(&g_data_0x2610a80))) & 1) != 0) {
            return 1;
        }
        *(uint8_t*)((char*)(x8) + 0xa80) = 1;
        return ((RtObject*)(*(int64_t*)((char*)(0x24fcd70) + 0x20)))->vfunc_4();
        // 0x19d6178..0x19d61a4: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19d61a4 (208 bytes, 52 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d61a4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)(&g_data_0x2610a80))) == 1) {
            auto vcall_1_1 = x0->vfunc_5();
            *(uint8_t*)(&g_data_0x2610a80) = 0;
            x0 = (int64_t)(vcall_1_1);
        }
        return x0;
        // 0x19d61a4..0x19d6274: 52 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (1 unwind)
    }

    // helper @ 0x19d6274 (168 bytes, 42 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6274(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0, x10 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        if (((int32_t)(*(int32_t*)((char*)((x0 + ((int64_t)(int32_t)(((int32_t)(x1))) * (int64_t)(int32_t)(24)))) + 0x294))) == 2) {
            x9 = (int64_t)(((int32_t)(x1)));
            x10 = (int64_t)((x0 + (((int32_t)(x1)) * 24)));
            if (((int32_t)(*(uint8_t*)((char*)((x0 + (x9 * 24))) + 0x2c0))) == 0) goto loc_19d62a4;
        }
        return 0;
        loc_19d62a4:
        x8 = 0x24fcd70;
        if ((((int32_t)(*(uint8_t*)((char*)(x8) + 0x10))) & (1ULL << 4)) == 0) {
            return 4;
        }
        *(int64_t*)((char*)((x10 + 704)) + 0x10) = *(int64_t*)((char*)((x0 + (x9 * 24))) + 0x2a0);
        *(__int128*)((x10 + 704)) = *(__int128*)((char*)((x0 + (x9 * 24))) + 0x290);
        *(int64_t*)((char*)((x0 + (x9 * 24))) + 0x2a0) = 0;
        *(int64_t*)((char*)((x0 + (x9 * 24))) + 0x298) = 0;
        *(int64_t*)((char*)((x0 + (x9 * 24))) + 0x290) = 0;
        memset@plt(*(int64_t*)((char*)((x0 + (x9 * 24))) + 0x2d0), 0, *(int64_t*)((char*)(x8) + 0x18));
        *(int64_t*)((char*)((x0 + (x9 * 24))) + 0x2a0) = *(int64_t*)((char*)((x0 + (x9 * 24))) + 0x2d0);
        return 0;
        // 0x19d6274..0x19d631c: 42 instructions, 0 as __asm__ (0 UNLIFTED_REG), 1 hint/nop, 4 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19d631c (92 bytes, 23 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d631c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x5e8));
        if ((uint64_t)(*(int64_t*)((char*)(x0) + 0x5e8)) >= (uint64_t)(8)) {
            loc_19d6338: // loop header
            sub_19df0b0();
            x0 = 0;
            goto loc_19d6370;
        }
        x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x5f0));
        if ((x9 | 0x10000) != 65536) {
            if (((int64_t)(x9) >> 16) < x8) {
                goto loc_19d6338;
            }
        }
        x0 = 1;
        loc_19d6370:
        return x0;
        // 0x19d631c..0x19d6378: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 3 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x19d6b34 (16 bytes, 4 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d6b34(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return arg0->vfunc_6(arg1, *(int64_t*)((char*)(0x24fcd70) + 0x30));
        // 0x19d6b34..0x19d6b44: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19d7c2c (56 bytes, 14 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d7c2c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (((int32_t)(*(uint8_t*)(&g_data_0x2610b60))) == 1) {
            auto call_1_1 = sub_19e799c(g_data_0x2610b68);
            *(uint8_t*)(&g_data_0x2610b60) = 0;
            x0 = (int64_t)(call_1_1);
        }
        return x0;
        // 0x19d7c2c..0x19d7c64: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x19d7cd0 (140 bytes, 35 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d7cd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0;
        x0 = (int64_t)(arg0);
        if (*(int64_t*)((char*)(x0) + 0x788) != -1) {
            if (*(int64_t*)((char*)(arg0) + 0x98) != 0) {
                if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) {
                    sub_19e8cc0(arg0, 3, 2);
                }
                time@plt(&local_18);
                auto call_4_2 = sub_19e7a24(*(int64_t*)((char*)(arg0) + 0x98), sp, g_data_0x19d87e0);
                x0 = (int64_t)(call_4_2);
                if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) {
                    auto call_5_1 = sub_19e8d10(arg0, 3);
                    x0 = (int64_t)(call_5_1);
                }
            }
        }
        return x0;
        // 0x19d7cd0..0x19d7d5c: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19d8384 (184 bytes, 46 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d8384(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (x0 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) {
                auto call_2_1 = sub_19e8cc0(arg0, 3, 2);
                x0 = (int64_t)(call_2_1);
            }
            *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) - 1);
            if ((*(int64_t*)((char*)(arg1) + 0x10) - 1) == 0) {
                sub_19c948c(*(int64_t*)(arg1));
                auto vcall_4_2 = ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(arg1);
                x0 = (int64_t)(vcall_4_2);
            }
            if (*(int64_t*)((char*)(arg0) + 0xb8) == 0) {
                loc_19d840c:
                return x0;
            }
            return sub_19e8d10(arg0, 3);
        }
        *(int64_t*)((char*)(arg1) + 0x10) = (*(int64_t*)((char*)(arg1) + 0x10) - 1);
        if ((*(int64_t*)((char*)(arg1) + 0x10) - 1) == 0) goto loc_19d8418;
        goto loc_19d840c;
        loc_19d8418:
        sub_19c948c(*(int64_t*)(arg1));
        return ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(arg1, *(int64_t*)(0x2564ea8));
        // 0x19d8384..0x19d843c: 46 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // helper @ 0x19d845c (112 bytes, 28 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d845c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        if (arg0 != 0) {
            if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) {
                sub_19e8cc0(arg0, 3, 2);
            }
            auto call_3_1 = sub_19e7a18(arg1);
            x0 = (int64_t)(call_3_1);
            if (*(int64_t*)((char*)(arg0) + 0xb8) == 0) {
                return x0;
            }
            return sub_19e8d10(arg0, 3);
        }
        return sub_19e7a18(arg1);
        // 0x19d845c..0x19d84cc: 28 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (0 unwind)
    }

    // helper @ 0x19d8804 (80 bytes, 20 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d8804(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        *(int64_t*)((char*)(*(int64_t*)(arg0)) + 0xb50) = 0;
        auto call_0_1 = sub_19d8854(arg0);
        x0 = (int64_t)(call_0_1);
        x19 = (int64_t)(*(int64_t*)(arg0));
        if (((int32_t)(x0)) == 0) {
            if ((((int32_t)(*(uint8_t*)((char*)(x19) + 0xb88))) & (1ULL << 4)) == 0) {
                if (((int32_t)(*(uint8_t*)((char*)(x19) + 0xb80))) == 0) {
                    sub_19c2a30(*(int64_t*)((char*)(x19) + 0x1f0), "\n");
                }
            }
            *(int32_t*)((char*)(x19) + 0xce0) = 0;
            x0 = 0;
        }
        return x0;
        // 0x19d8804..0x19d8854: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19d8e18 (212 bytes, 53 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19d8e18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x20 = 0;
        auto call_0_1 = sub_19d765c(arg0);
        x0 = (int64_t)(call_0_1);
        x8 = (int64_t)((((int32_t)(((int32_t)(arg1)))) - 1));
        if ((uint64_t)(((int32_t)(x8))) <= (uint64_t)(9)) {
            switch (((uint32_t)(((int32_t)((*(int32_t*)((char*)(g_data_0x1cadee0) + (x8 << 2)) + g_data_0x1cadee0)))))) { // jump table @ 0x1cadee0
                case 0: goto loc_19d8e50;
                case 1: goto loc_19d8e5c;
                case 2: goto loc_19d8e6c;
                case 3: goto loc_19d8e74;
                case 4: goto loc_19d8e7c;
                case 5: goto loc_19d8e84;
                case 6: goto loc_19d8e8c;
                case 7: goto loc_19d8ec0;
                case 8: goto loc_19d8ecc;
                case 9: goto loc_19d8ed8;
                default: goto loc_19d8ec0;
            }
            loc_19d8e50:
            *(int64_t*)((char*)(arg0) + 0xbf8) = x0;
            *(int64_t*)((char*)(arg0) + 0xc00) = x1;
        }
        loc_19d8ec0: // loop header
        return x0;
        loc_19d8e5c:
        *(int64_t*)((char*)(arg0) + 0xbe8) = x0;
        *(int64_t*)((char*)(arg0) + 0xbf0) = x1;
        *(uint8_t*)((char*)(arg0) + 0xc18) = 0;
        goto loc_19d8ec0;
        loc_19d8e6c:
        x20 = (int64_t)((arg0 + 2984));
        loc_19d8ea0:
        auto call_10_1 = sub_19d7730(x0, x1, *(int64_t*)((char*)(arg0) + 0xbe8), *(int64_t*)((char*)(arg0) + 0xbf0));
        *(int64_t*)(x20) = (((call_10_1 > 1) ? call_10_1 : (0 + 1)) + *(int64_t*)(x20));
        x0 = (int64_t)(call_10_1);
        goto loc_19d8ec0;
        loc_19d8e74:
        x20 = (int64_t)((arg0 + 2992));
        goto loc_19d8ea0;
        loc_19d8e7c:
        x20 = (int64_t)((arg0 + 3000));
        goto loc_19d8ea0;
        loc_19d8e84:
        x20 = (int64_t)((arg0 + 3008));
        goto loc_19d8ea0;
        loc_19d8e8c:
        if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xc18))) == 0) {
            *(uint8_t*)((char*)(arg0) + 0xc18) = 1;
            x20 = (int64_t)((arg0 + 3016));
            goto loc_19d8ea0;
        }
        goto loc_19d8ec0;
        loc_19d8ecc:
        *(int64_t*)((char*)(arg0) + 0xc08) = x0;
        *(int64_t*)((char*)(arg0) + 0xc10) = x1;
        goto loc_19d8ec0;
        loc_19d8ed8:
        auto call_13_1 = sub_19d7730(x0, x1, *(int64_t*)((char*)(arg0) + 0xbd8), *(int64_t*)((char*)(arg0) + 0xbe0));
        *(int64_t*)((char*)(arg0) + 0xbd0) = call_13_1;
        x0 = (int64_t)(call_13_1);
        goto loc_19d8ec0;
        // 0x19d8e18..0x19d8eec: 53 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 14 basic blocks (0 unwind)
    }

    // helper @ 0x19dfbc4 (492 bytes, 123 instructions, role=helper_d3, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19dfbc4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x20 = 0;
        if (arg0 != 0) {
            sub_19c520c(arg0);
            x0 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xa8));
            if (x0 != 0) {
                sub_19c500c(x0, arg0);
            }
            if (*(int64_t*)((char*)(arg0) + 0xb0) != 0) {
                sub_19c7340();
            }
            sub_19e7560((arg0 + 20208), 0);
            *(int32_t*)((char*)(arg0) + 21200) = 0;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 20770))) != 0) {
                ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x5128));
            }
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x5110));
            *(__int128*)((char*)(arg0) + 0x5110) = 0.0;
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x1e8));
            *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x1c8));
            *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
            sub_19d693c(arg0);
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x4d40));
            *(int64_t*)((char*)(arg0) + 0x4d40) = 0;
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x4db0));
            *(int64_t*)((char*)(arg0) + 0x4db0) = 0;
            sub_19d6b64(arg0);
            ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x1c8));
            *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
            x20 = 0x2564ea8;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb30))) != 0) {
                ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0xb28));
                *(int64_t*)((char*)(arg0) + 0xb28) = 0;
                *(uint8_t*)((char*)(arg0) + 0xb30) = 0;
            }
            *(int64_t*)((char*)(arg0) + 0xb28) = 0;
            if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0xb20))) != 0) {
                ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0xb18));
                *(int64_t*)((char*)(arg0) + 0xb18) = 0;
                *(uint8_t*)((char*)(arg0) + 0xb20) = 0;
            }
            *(int64_t*)((char*)(arg0) + 0xb18) = 0;
            ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0xd20));
            *(int64_t*)((char*)(arg0) + 0xd20) = 0;
            ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0xd10));
            *(int64_t*)((char*)(arg0) + 0xd10) = 0;
            sub_19dabac(arg0, 1);
            sub_19c82a8(arg0);
            ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0x5220));
            *(int64_t*)((char*)(arg0) + 0x5220) = 0;
            ((auto(*)(...))(*(int64_t*)(x20)))(*(int64_t*)((char*)(arg0) + 0x5228));
            *(int64_t*)((char*)(arg0) + 0x5228) = 0;
            sub_19caa34(*(int64_t*)((char*)(arg0) + 0x4e98));
            if (*(int64_t*)((char*)(arg0) + 0xb8) != 0) {
                sub_19e8cc0(arg0, 1, 2);
                *(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x4) = ((int32_t)((((int32_t)(*(int32_t*)((char*)(*(int64_t*)((char*)(arg0) + 0xb8)) + 0x4))) - 1)));
                sub_19e8d10(arg0, 1);
            }
            sub_19e6fe4((arg0 + 20872));
            sub_19dfb30(arg0);
            ((auto(*)(...))(*(int64_t*)(x20)))(arg0);
        }
        return 0;
        // 0x19dfbc4..0x19dfdb0: 123 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 15 basic blocks (0 unwind)
    }

    // helper @ 0x19dfdb0 (68 bytes, 17 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19dfdb0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x1e8));
        *(int64_t*)((char*)(arg0) + 0x1e8) = 0;
        auto vcall_0_2 = ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)((char*)(arg0) + 0x1c8));
        *(int64_t*)((char*)(arg0) + 0x1c8) = 0;
        return vcall_0_2;
        // 0x19dfdb0..0x19dfdf4: 17 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19e0090 (204 bytes, 51 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e0090(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x8 = 0, x20 = 0, x21 = 0;
        x21 = (int64_t)(((int32_t)(arg1)));
        if (arg0 != 0) {
            x20 = (int64_t)(*(int64_t*)(arg0));
            if (x20 != 0) {
                if (((int32_t)(*(uint8_t*)((char*)(arg0) + 0x399))) == 0) {
                    if (*(int64_t*)((char*)(arg0) + 0x470) != (-*(int64_t*)((char*)(arg0) + 0x490))) {
                        loc_19e0148:
                        return 0;
                    }
                }
                if (*(int64_t*)((char*)(arg0) + 0x70) != 0) {
                    sub_19d8384(x20);
                    *(int64_t*)((char*)(arg0) + 0x70) = 0;
                }
                sub_19d7cd0(x20);
                sub_19e9df4(arg0);
                x8 = (int64_t)(*(int64_t*)((char*)(*(int64_t*)((char*)(arg0) + 0x3e0)) + 0x60));
                if (x8 != 0) {
                    ((auto(*)(...))(x8))(arg0, (((int32_t)x21) & 1));
                }
                sub_19cb548(arg0, 1);
                sub_19d6a20(arg0, 0);
                auto call_8_3 = sub_19c5810(*(int64_t*)((char*)(x20) + 0xa8), 3);
                if (((call_8_3) & 1) != 0) {
                    sub_19e015c((arg0 + 1112));
                    sub_19e015c((arg0 + 1144));
                }
                sub_19e01c4(arg0);
            }
        }
        goto loc_19e0148;
        // 0x19e0090..0x19e015c: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 12 basic blocks (0 unwind)
    }

    // helper @ 0x19e04bc (188 bytes, 47 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e04bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x21 = 0, x22 = 0;
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x450))) != 0) {
            auto call_1_1 = sub_19cbf9c(arg0, arg1);
            x21 = (int64_t)((((int32_t)(call_1_1)) ^ 1));
        } else {
            x21 = 1;
        }
        if (((int32_t)(*(uint8_t*)((char*)(arg1) + 0x451))) != 0) {
            auto call_4_1 = sub_19cbfbc(arg0, arg1);
            x22 = (int64_t)((((int32_t)(call_4_1)) ^ 1));
        } else {
            x22 = 1;
        }
        auto call_6_1 = sub_19e0470(arg0, (arg1 + 1144));
        if ((((int32_t)((((int32_t)x21) | ((int32_t)((((int32_t)(call_6_1)) == 0)))))) & 1) == 0) {
            sub_19cc05c(arg1);
        }
        auto call_8_1 = sub_19e0470(arg0, (arg1 + 1112));
        x0 = (int64_t)(call_8_1);
        if ((((int32_t)((((int32_t)x22) | ((int32_t)((((int32_t)(x0)) == 0)))))) & 1) != 0) {
            return x0;
        }
        return sub_19cbc50(arg1);
        // 0x19e04bc..0x19e0578: 47 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 10 stack-frame save/restore/adjust; 11 basic blocks (0 unwind)
    }

    // helper @ 0x19e7458 (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7458(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(arg0) + 0x10) = arg1;
        *(int64_t*)((char*)(arg0) + 0x18) = 0;
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x8) = 0;
        return;
        // 0x19e7458..0x19e7464: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19e7464 (108 bytes, 27 instructions, role=helper_d3, classCallers=2)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7464(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x3 = 0, x8 = 0, x9 = 0;
        *(int64_t*)(arg3) = arg2;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x3 = (int64_t)(arg3);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0x18));
        if (*(int64_t*)((char*)(x0) + 0x18) != 0) {
            *(int64_t*)((char*)(x3) + 0x8) = x1;
            *(int64_t*)((char*)(x3) + 0x10) = *(int64_t*)(((x1 != 0) ? (x1 + 16) : x0));
            x9 = (int64_t)((x1 + 16));
            if (x1 == 0) goto loc_19e74b4;
            *(int64_t*)(((*(int64_t*)(x9) == 0) ? (x0 + 8) : (*(int64_t*)(x9) + 8))) = x3;
            goto loc_19e74c0;
        }
        *(int64_t*)(x0) = x3;
        *(int64_t*)((char*)(x3) + 0x8) = 0;
        *(int64_t*)((char*)(x3) + 0x10) = 0;
        x9 = (int64_t)((x0 + 0x8));
        loc_19e74c0:
        *(int64_t*)(x9) = x3;
        *(int64_t*)((char*)(x0) + 0x18) = (x8 + 1);
        return x0;
        loc_19e74b4:
        *(int64_t*)((char*)(*(int64_t*)(x0)) + 0x8) = x3;
        x9 = (int64_t)(x0);
        goto loc_19e74c0;
        // 0x19e7464..0x19e74d0: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19e74d0 (144 bytes, 36 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e74d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x3 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        if (x1 != 0) {
            x9 = (int64_t)(*(int64_t*)((char*)(x0) + 0x18));
            if (x9 != 0) {
                if (*(int64_t*)(x0) != x1) {
                    *(int64_t*)(((*(int64_t*)((char*)(x1) + 0x8) == 0) ? x0 : (*(int64_t*)((char*)(x1) + 0x8) + 16))) = *(int64_t*)((char*)(x1) + 0x10);
                    *(int64_t*)(((*(int64_t*)((char*)(x1) + 0x10) == 0) ? (x0 + 8) : (*(int64_t*)((char*)(x1) + 0x10) + 8))) = *(int64_t*)((char*)(x1) + 0x8);
                } else {
                    *(int64_t*)(x0) = *(int64_t*)((char*)(x1) + 0x10);
                    *(int64_t*)(((*(int64_t*)((char*)(x1) + 0x10) == 0) ? (x0 + 0x8) : (*(int64_t*)((char*)(x1) + 0x10) + 8))) = 0;
                }
                *(int64_t*)(x1) = 0;
                *(int64_t*)((char*)(x1) + 0x8) = 0;
                *(int64_t*)((char*)(x1) + 0x10) = 0;
                *(int64_t*)((char*)(x0) + 0x18) = (x9 - 1);
                x3 = (int64_t)(*(int64_t*)((char*)(x0) + 0x10));
                x8 = (int64_t)(*(int64_t*)(x1));
                if (x3 != 0) {
                    return ((auto(*)(...))(x3))(x2, x8);
                }
            }
        }
        return x0;
        // 0x19e74d0..0x19e7560: 36 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // helper @ 0x19e7560 (64 bytes, 16 instructions, role=helper_d2, classCallers=3)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7560(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(arg0);
        if (x0 == 0) {
        } else {
            loc_19e758c:
            if (*(int64_t*)((char*)(arg0) + 0x18) != 0) goto loc_19e757c;
        }
        return x0;
        loc_19e757c: // loop header
        auto call_2_1 = sub_19e74d0(arg0, *(int64_t*)((char*)(arg0) + 0x8), arg1);
        x0 = (int64_t)(call_2_1);
        goto loc_19e758c;
        // 0x19e7560..0x19e75a0: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // helper @ 0x19e799c (124 bytes, 31 instructions, role=helper_d2, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e799c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x20 = 0, x21 = 0;
        if (((int32_t)(*(int32_t*)((char*)(arg0) + 0x20))) >= 1) {
            x20 = 0;
            x21 = 0;
            do {
                sub_19e7560((*(int64_t*)(arg0) + x20), arg0);
                x20 = (int64_t)((x20 + 32));
                x21 = (int64_t)((x21 + 1));
            } while (x21 < *(int32_t*)((char*)(arg0) + 0x20));
        }
        auto vcall_3_1 = ((auto(*)(...))(*(int64_t*)(0x2564ea8)))(*(int64_t*)(arg0));
        *(int64_t*)(arg0) = 0;
        *(int64_t*)((char*)(arg0) + 0x28) = 0;
        *(int32_t*)((char*)(arg0) + 0x20) = 0;
        return vcall_3_1;
        // 0x19e799c..0x19e7a18: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 4 basic blocks (0 unwind)
    }

    // helper @ 0x19e7a18 (12 bytes, 3 instructions, role=helper_d3, classCallers=1)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e7a18(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return sub_19e7a24(arg0, 0, 0);
        // 0x19e7a18..0x19e7a24: 3 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19e8cc0 (80 bytes, 20 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e8cc0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x2 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x2 = (int64_t)(arg2);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != 0) {
            if (((int32_t)((((int32_t)(*(int32_t*)(x8))) & ((int32_t)((1 << (((int32_t)x1) & 31))))))) == 0) {
                loc_19e8d08:
                return 0;
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x8));
            if (x9 == 0) goto loc_19e8d08;
            ((auto(*)(...))(x9))(x0, x1, x2, *(int64_t*)((char*)(x8) + 0x18));
            return 0;
        }
        return 3;
        // 0x19e8cc0..0x19e8d10: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // helper @ 0x19e8d10 (80 bytes, 20 instructions, role=helper_d3, classCallers=4)
    // listing: functions_asm/libPVZ2_19c9b28-1a044f8.asm | functions_cpp/libPVZ2_19c9b28-1a044f8.cpp
    static auto sub_19e8d10(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x1 = 0, x8 = 0, x9 = 0;
        x0 = (int64_t)(arg0);
        x1 = (int64_t)(arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(arg0) + 0xb8));
        if (*(int64_t*)((char*)(x0) + 0xb8) != 0) {
            if (((int32_t)((((int32_t)(*(int32_t*)(x8))) & ((int32_t)((1 << (((int32_t)x1) & 31))))))) == 0) {
                loc_19e8d58:
                return 0;
            }
            x9 = (int64_t)(*(int64_t*)((char*)(x8) + 0x10));
            if (x9 == 0) goto loc_19e8d58;
            ((auto(*)(...))(x9))(x0, x1, *(int64_t*)((char*)(x8) + 0x18));
            return 0;
        }
        return 3;
        // 0x19e8d10..0x19e8d60: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 2 stack-frame save/restore/adjust; 6 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (9 slots of 0x24f9288) ---
    //   [0] 0x1952e6c  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientManager; destructor (called by the deleting destructor in slot 1)
    //   [1] 0x1952f94  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientManager; deleting destructor (calls operator delete)
    //   [2] 0x1924ae4  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientManager
    //   [3] 0x1953048  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientManager; deleting destructor (calls operator delete)
    //   [4] 0x195498c  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientManager
    //   [5] 0x1924aec  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientManager
    //   [6] 0x1954ac8  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientManager
    //   [7] 0x1924af0  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientManager
    //   [8] 0x1952fe0  own implementation (rendered above); introduced by EA::Nimble::Base::NimbleCppNetworkClientManager
};
