// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::SocialConnector::NimbleCppGameCenterConnector | VTable: 0x24fac70 (5 virtual slots) | type_info 0x24faf50
// C++ name: EA::Nimble::SocialConnector::NimbleCppGameCenterConnector
// Inheritance (RTTI primary bases): EA::Nimble::SocialConnector::NimbleCppGameCenterConnector -> EA::Nimble::SocialConnector::NimbleCppGameCenterConnectorService -> EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
// Output group: other
// All direct bases: EA::Nimble::SocialConnector::NimbleCppGameCenterConnectorService@+0x0, EA::Nimble::SocialConnector::NimbleCppConnectorBase@+0x8, EA::Nimble::BaseInternal::NimbleCppComponent@+0x30, EA::Nimble::Base::LogSource@+0x38
// Secondary vtable 0x24facb0 (offset_to_top -8, 6 slots): 0x19b9a9c, 0x19b9fc4, 0x19ba0cc, 0x19ba250, 0x19be1f4, 0x19be250
// Secondary vtable 0x24facf0 (offset_to_top -48, 8 slots): 0x19be2b8, 0x19be314, 0x1924ae4, 0x1924ba8, 0x1924ae8, 0x1924aec, 0x1924bac, 0x1924af0
// Secondary vtable 0x24fad40 (offset_to_top -56, 3 slots): 0x19be37c, 0x19be3d8, 0x19babb8
// Secondary vtable 0x24fad90 (offset_to_top -64, 6 slots): 0x19be440, 0x19be4a4, 0x19b9fb4, 0x19ba0bc, 0x19ba184, 0x19ba308
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_SocialConnector_NimbleCppGameCenterConnector : public EA_Nimble_SocialConnector_NimbleCppGameCenterConnectorService {
public:
    // Member Fields (9 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_10; // +0x10
    int64_t ptr_18; // +0x18
    int64_t ptr_20; // +0x20
    int64_t ptr_38; // +0x38
    int64_t ptr_40; // +0x40
    int64_t ptr_48; // +0x48
    int64_t ptr_70; // +0x70
    int64_t ptr_78; // +0x78

    // vtable[0] @ 0x19babf0 (364 bytes, 91 instructions) - deleting destructor (calls operator delete)
    // strings: ["NimbleCppGameCenterConnector","%s [Line %d] called...","virtual void EA::Nimble::SocialConnector::NimbleCppGameCenterConnector::connect(const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &)"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xc) = *(__int128*)((char*)("NimbleCppGameCenterConnector") + 0xc);
        *(__int128*)(call_0_1) = *(__int128*)("NimbleCppGameCenterConnector");
        *(uint8_t*)((char*)(call_0_1) + 0x1c) = 0;
        EA_Nimble_Base_Log_write2@plt(100, &local_20, "%s [Line %d] called...", "virtual void EA::Nimble::SocialConnector::NimbleCppGameCenterConnector::connect(const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &)", 18);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_20 = 0;
        local_30 = 0;
        local_18 = 0;
        local_8 = 0;
        auto vcall_2_1 = this->vfunc_1(arg1, arg2, arg3, arg4, arg5) /* EA::Nimble::SocialConnector::NimbleCppGameCenterConnector::vfunc_1 */;
        x0 = (int64_t)(vcall_2_1);
        if (((local_8) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_3_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_5_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_5_1);
        }
        return x0;
        // 0x19babf0..0x19bad5c: 91 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x19bad5c (1724 bytes, 431 instructions) - deleting destructor (calls operator delete)
    // strings: ["NimbleCppGameCenterConnector","%s [Line %d] called...","virtual void EA::Nimble::SocialConnector::NimbleCppGameCenterConnector::connect(const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &)","signature","public_key_url","timestamp"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0, x27 = 0, x28 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_40 = 0, local_8 = 0, local_9 = 0, local_d = 0, local_f = 0;
        local_0 = (int64_t)(arg7);
        auto call_0_1 = operator_new@plt(32);
        local_30 = (int64_t)(call_0_1);
        *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
        *(__int128*)((char*)(call_0_1) + 0xc) = *(__int128*)((char*)("NimbleCppGameCenterConnector") + 0xc);
        *(__int128*)(call_0_1) = *(__int128*)("NimbleCppGameCenterConnector");
        *(uint8_t*)((char*)(call_0_1) + 0x1c) = 0;
        EA_Nimble_Base_Log_write2@plt(100, &local_20, "%s [Line %d] called...", "virtual void EA::Nimble::SocialConnector::NimbleCppGameCenterConnector::connect(const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &, const nimstl::string &)", 24);
        x23 = (int64_t)(arg4);
        x24 = (int64_t)(arg5);
        x25 = (int64_t)(arg3);
        x26 = (int64_t)(arg2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        local_28 = 0;
        local_30 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 12;
        local_d = 25705;
        local_9 = 0x705f6367;
        local_20 = (int64_t)(((char*)(&local_20) + 8));
        local_f = 0;
        auto call_2_1 = sub_5dc6b8(&local_20, &local_40, &local_8, /* sret_x8= */ ((char*)(&local_20) + 8));
        x27 = (int64_t)(*(int64_t*)(call_2_1));
        x28 = (int64_t)(call_2_1);
        if (x27 == 0) {
            auto call_3_1 = operator_new@plt(80);
            local_10 = 0;
            local_18 = 0;
            local_8 = 0;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x48) = 0;
            *(int64_t*)(call_3_1) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x8) = 0;
            *(__int128*)((char*)(call_3_1) + 0x20) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(call_3_1) + 0x30) = local_18;
            *(int64_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = local_40;
            *(int64_t*)(x28) = call_3_1;
            x8 = (int64_t)(*(int64_t*)(local_20));
            x27 = (int64_t)(call_3_1);
            if (x8 != 0) {
                local_20 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_28);
            local_30 = (int64_t)((local_30 + 1));
        }
        x0 = (int64_t)((x27 + 56));
        if (x0 != arg1) {
            auto v8_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v8_1);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_8 = 0;
        local_10 = 0;
        local_18 = 0;
        local_8 = 8;
        local_9 = 0x746c6173;
        local_d = 0;
        auto call_11_1 = sub_5dc6b8(&local_20, &local_40, &local_8);
        x27 = (int64_t)(*(int64_t*)(call_11_1));
        x28 = (int64_t)(call_11_1);
        if (x27 == 0) {
            auto call_12_1 = operator_new@plt(80);
            local_10 = 0;
            local_18 = 0;
            local_8 = 0;
            *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x48) = 0;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(__int128*)((char*)(call_12_1) + 0x20) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(call_12_1) + 0x30) = local_18;
            *(int64_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = local_40;
            *(int64_t*)(x28) = call_12_1;
            x8 = (int64_t)(*(int64_t*)(local_20));
            x27 = (int64_t)(call_12_1);
            if (x8 != 0) {
                local_20 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_28);
            local_30 = (int64_t)((local_30 + 1));
        }
        x0 = (int64_t)((x27 + 56));
        if (x0 != arg2) {
            auto v17_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v17_1);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        std::string sso_8 = "signature";
        auto call_20_1 = sub_5dc6b8(&local_20, &local_40, &sso_8);
        x26 = (int64_t)(*(int64_t*)(call_20_1));
        x27 = (int64_t)(call_20_1);
        if (x26 == 0) {
            auto call_21_1 = operator_new@plt(80);
            local_8 = 0;
            *(int64_t*)((char*)(call_21_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x48) = 0;
            *(int64_t*)(call_21_1) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x8) = 0;
            *(__int128*)((char*)(call_21_1) + 0x20) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(call_21_1) + 0x30) = local_18;
            *(int64_t*)((char*)(call_21_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x10) = local_40;
            *(int64_t*)(x27) = call_21_1;
            x8 = (int64_t)(*(int64_t*)(local_20));
            x26 = (int64_t)(call_21_1);
            if (x8 != 0) {
                local_20 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_28);
            local_30 = (int64_t)((local_30 + 1));
        }
        x0 = (int64_t)((x26 + 56));
        if (x0 != arg3) {
            auto v26_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v26_1);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_8 = "public_key_url";
        auto call_29_1 = sub_5dc6b8(&local_20, &local_40, &sso_8);
        x25 = (int64_t)(*(int64_t*)(call_29_1));
        x26 = (int64_t)(call_29_1);
        if (x25 == 0) {
            auto call_30_1 = operator_new@plt(80);
            local_8 = 0;
            *(int64_t*)((char*)(call_30_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x48) = 0;
            *(int64_t*)(call_30_1) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x8) = 0;
            *(__int128*)((char*)(call_30_1) + 0x20) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(call_30_1) + 0x30) = local_18;
            *(int64_t*)((char*)(call_30_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_30_1) + 0x10) = local_40;
            *(int64_t*)(x26) = call_30_1;
            x8 = (int64_t)(*(int64_t*)(local_20));
            x25 = (int64_t)(call_30_1);
            if (x8 != 0) {
                local_20 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_28);
            local_30 = (int64_t)((local_30 + 1));
        }
        x0 = (int64_t)((x25 + 56));
        if (x0 != arg5) {
            auto v35_1 = (((((int32_t)(*(uint8_t*)(arg5))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg5)) >> 1) : *(int64_t*)((char*)(arg5) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg5))) & 1) != 0) ? *(int64_t*)((char*)(arg5) + 0x10) : (arg5 + 1)), v35_1);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        sso_8 = "timestamp";
        auto call_38_1 = sub_5dc6b8(&local_20, &local_40, &sso_8);
        x24 = (int64_t)(*(int64_t*)(call_38_1));
        x25 = (int64_t)(call_38_1);
        if (x24 == 0) {
            auto call_39_1 = operator_new@plt(80);
            local_8 = 0;
            *(int64_t*)((char*)(call_39_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x48) = 0;
            *(int64_t*)(call_39_1) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x8) = 0;
            *(__int128*)((char*)(call_39_1) + 0x20) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(call_39_1) + 0x30) = local_18;
            *(int64_t*)((char*)(call_39_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_39_1) + 0x10) = local_40;
            *(int64_t*)(x25) = call_39_1;
            x8 = (int64_t)(*(int64_t*)(local_20));
            x24 = (int64_t)(call_39_1);
            if (x8 != 0) {
                local_20 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_28);
            local_30 = (int64_t)((local_30 + 1));
        }
        x0 = (int64_t)((x24 + 56));
        if (x0 != arg4) {
            auto v44_1 = (((((int32_t)(*(uint8_t*)(arg4))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg4)) >> 1) : *(int64_t*)((char*)(arg4) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg4))) & 1) != 0) ? *(int64_t*)((char*)(arg4) + 0x10) : (arg4 + 1)), v44_1);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        local_10 = 0;
        local_18 = 0;
        local_8 = 12;
        local_d = 25705;
        local_9 = 0x705f6367;
        local_f = 0;
        auto call_47_1 = sub_5dc6b8(&local_20, &local_40, &local_8);
        x23 = (int64_t)(*(int64_t*)(call_47_1));
        x24 = (int64_t)(call_47_1);
        if (x23 == 0) {
            auto call_48_1 = operator_new@plt(80);
            local_10 = 0;
            local_18 = 0;
            local_8 = 0;
            *(int64_t*)((char*)(call_48_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_48_1) + 0x48) = 0;
            *(int64_t*)(call_48_1) = 0;
            *(int64_t*)((char*)(call_48_1) + 0x8) = 0;
            *(__int128*)((char*)(call_48_1) + 0x20) = *(__int128*)(&local_8);
            *(int64_t*)((char*)(call_48_1) + 0x30) = local_18;
            *(int64_t*)((char*)(call_48_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_48_1) + 0x10) = local_40;
            *(int64_t*)(x24) = call_48_1;
            x8 = (int64_t)(*(int64_t*)(local_20));
            x23 = (int64_t)(call_48_1);
            if (x8 != 0) {
                local_20 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_28);
            local_30 = (int64_t)((local_30 + 1));
        }
        x0 = (int64_t)((x23 + 56));
        if (x0 != arg1) {
            auto v53_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v53_1);
        }
        if (((local_8) & 1) != 0) {
            operator_delete@plt(local_18);
        }
        EA_Nimble_SocialConnector_NimbleCppConnectorBase_vfunc_0_0x19b9a9c((this + 8), &local_20, arg6, local_0);
        auto call_56_2 = sub_5afb78(&local_20, local_28);
        x0 = (int64_t)(call_56_2);
        return x0;
        // 0x19bad5c..0x19bb418: 431 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 69 basic blocks (5 unwind)
    }

    // vtable[2] @ 0x19be12c (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8;
        this->ptr_40 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8 + 104);
        sub_5afb78((this + 24), this->ptr_20);
        this->ptr_40 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 112), this->ptr_78);
        return std_mutex_mutex_dtor@plt((this + 72));
        // 0x19be12c..0x19be18c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x19be18c (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8;
        this->ptr_40 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8 + 104);
        sub_5afb78((this + 24), this->ptr_20);
        this->ptr_40 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 112), this->ptr_78);
        std_mutex_mutex_dtor@plt((this + 72));
        return operator_delete@plt(this);
        // 0x19be18c..0x19be1f4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19bab80 (56 bytes, 14 instructions)
    // strings: ["GameCenterConnector"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 38;
        *(uint8_t*)((char*)(sret_x8) + 0x13) = 114;
        *(uint16_t*)((char*)(sret_x8) + 0x11) = 28532;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("GameCenterConnector");
        *(uint8_t*)((char*)(sret_x8) + 0x14) = 0;
        return;
        // 0x19bab80..0x19babb8: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x19b9fb4 (16 bytes, 4 instructions, role=secondary_vtable, classCallers=9)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x28_vfunc_2_0x19b9fb4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_SocialConnector_NimbleCppConnectorBase_vfunc_0_0x19b9a9c((this + *(int64_t*)((char*)(this->vtable) - 0x20)));
        // 0x19b9fb4..0x19b9fc4: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19ba0bc (16 bytes, 4 instructions, role=secondary_vtable, classCallers=8)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x28_vfunc_3_0x19ba0bc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return EA_Nimble_SocialConnector_NimbleCppConnectorBase_vfunc_1_0x19b9fc4((this + *(int64_t*)((char*)(this->vtable) - 0x28)));
        // 0x19ba0bc..0x19ba0cc: 4 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19ba184 (204 bytes, 51 instructions, role=secondary_vtable, classCallers=9)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x28_vfunc_4_0x19ba184(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        std::string sso_0 = "NimbleCppConnectorBase";
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual NimbleCppConnectorBase::State EA::Nimble::SocialConnector::NimbleCppConnectorBase::getState()", 57);
        x19 = (int64_t)((this + *(int64_t*)((char*)(this->vtable) - 0x30)));
        x0 = (int64_t)(*(int32_t*)((char*)(x19) + 0x8));
        return x0;
        // 0x19ba184..0x19ba250: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x19ba308 (204 bytes, 51 instructions, role=secondary_vtable, classCallers=9)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x28_vfunc_5_0x19ba308(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x21 = 0;
        std::string sso_0 = "NimbleCppConnectorBase";
        EA_Nimble_Base_Log_write2@plt(100, sp, "%s [Line %d] called...", "virtual const nimstl::map<nimstl::string, nimstl::string> &EA::Nimble::SocialConnector::NimbleCppConnectorBase::getParameters()", 63);
        x21 = (int64_t)(*(int64_t*)((char*)(this->vtable) - 0x38));
        return ((this + x21) + 16);
        // 0x19ba308..0x19ba3d4: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 7 basic blocks (1 unwind)
    }

    // helper @ 0x19babb8 (56 bytes, 14 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppGameCenterConnector_0x38_vfunc_2_0x19babb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 38;
        *(uint8_t*)((char*)(sret_x8) + 0x13) = 114;
        *(uint16_t*)((char*)(sret_x8) + 0x11) = 28532;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("GameCenterConnector");
        *(uint8_t*)((char*)(sret_x8) + 0x14) = 0;
        return;
        // 0x19babb8..0x19babf0: 14 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19be1f4 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppGameCenterConnector_0x8_vfunc_4_0x19be1f4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8;
        this->ptr_38 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8 + 104);
        sub_5afb78((this + 16), this->ptr_18);
        this->ptr_38 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 104), this->ptr_70);
        return std_mutex_mutex_dtor@plt((this + 64));
        // 0x19be1f4..0x19be250: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19be250 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppGameCenterConnector_0x8_vfunc_5_0x19be250(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8;
        this->ptr_38 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8 + 104);
        sub_5afb78((this + 16), this->ptr_18);
        this->ptr_38 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 104), this->ptr_70);
        std_mutex_mutex_dtor@plt((this + 64));
        return operator_delete@plt((this - 8));
        // 0x19be250..0x19be2b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19be2b8 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppGameCenterConnector_0x30_vfunc_0_0x19be2b8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this) - 0x28) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8;
        this->ptr_10 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8 + 104);
        sub_5afb78((this - 24), *(int64_t*)((char*)(this) - 0x10));
        this->ptr_10 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 64), this->ptr_48);
        return std_mutex_mutex_dtor@plt((this + 24));
        // 0x19be2b8..0x19be314: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19be314 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppGameCenterConnector_0x30_vfunc_1_0x19be314(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this) - 0x28) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8;
        this->ptr_10 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8 + 104);
        sub_5afb78((this - 24), *(int64_t*)((char*)(this) - 0x10));
        this->ptr_10 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 64), this->ptr_48);
        std_mutex_mutex_dtor@plt((this + 24));
        return operator_delete@plt((this - 48));
        // 0x19be314..0x19be37c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19be37c (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppGameCenterConnector_0x38_vfunc_0_0x19be37c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this) - 0x30) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8;
        this->ptr_8 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8 + 104);
        sub_5afb78((this - 32), *(int64_t*)((char*)(this) - 0x18));
        this->ptr_8 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 56), this->ptr_40);
        return std_mutex_mutex_dtor@plt((this + 16));
        // 0x19be37c..0x19be3d8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19be3d8 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppGameCenterConnector_0x38_vfunc_1_0x19be3d8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this) - 0x30) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8;
        this->ptr_8 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8 + 104);
        sub_5afb78((this - 32), *(int64_t*)((char*)(this) - 0x18));
        this->ptr_8 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 56), this->ptr_40);
        std_mutex_mutex_dtor@plt((this + 16));
        return operator_delete@plt((this - 56));
        // 0x19be3d8..0x19be440: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19be440 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppGameCenterConnector_0x40_vfunc_0_0x19be440(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x8) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8;
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x40) = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8 + 104);
        sub_5afb78(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 24), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x20));
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x40) = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 112), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x78));
        return std_mutex_mutex_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 72));
        // 0x19be440..0x19be4a4: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19be4a4 (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppGameCenterConnector_0x40_vfunc_1_0x19be4a4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x8) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8;
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x40) = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24faeb8 + 104);
        sub_5afb78(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 24), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x20));
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x40) = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 112), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x78));
        std_mutex_mutex_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 72));
        return operator_delete@plt((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        // 0x19be4a4..0x19be510: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24fac70) ---
    //   [0] 0x19babf0  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppGameCenterConnectorService; deleting destructor (calls operator delete)
    //   [1] 0x19bad5c  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppGameCenterConnectorService; deleting destructor (calls operator delete)
    //   [2] 0x19be12c  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppGameCenterConnectorService
    //   [3] 0x19be18c  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppGameCenterConnectorService; deleting destructor (calls operator delete)
    //   [4] 0x19bab80  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppGameCenterConnector
};
