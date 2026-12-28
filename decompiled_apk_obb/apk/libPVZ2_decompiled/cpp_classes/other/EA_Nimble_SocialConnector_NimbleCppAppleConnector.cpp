// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::SocialConnector::NimbleCppAppleConnector | VTable: 0x24fc070 (5 virtual slots) | type_info 0x24fc350
// C++ name: EA::Nimble::SocialConnector::NimbleCppAppleConnector
// Inheritance (RTTI primary bases): EA::Nimble::SocialConnector::NimbleCppAppleConnector -> EA::Nimble::SocialConnector::NimbleCppAppleConnectorService -> EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
// Output group: other
// All direct bases: EA::Nimble::SocialConnector::NimbleCppAppleConnectorService@+0x0, EA::Nimble::SocialConnector::NimbleCppConnectorBase@+0x8, EA::Nimble::BaseInternal::NimbleCppComponent@+0x30, EA::Nimble::Base::LogSource@+0x38
// Secondary vtable 0x24fc0b0 (offset_to_top -8, 6 slots): 0x19b9a9c, 0x19b9fc4, 0x19ba0cc, 0x19ba250, 0x19bfd6c, 0x19bfdc8
// Secondary vtable 0x24fc0f0 (offset_to_top -48, 8 slots): 0x19bfe30, 0x19bfe8c, 0x1924ae4, 0x1924ba8, 0x1924ae8, 0x1924aec, 0x1924bac, 0x1924af0
// Secondary vtable 0x24fc140 (offset_to_top -56, 3 slots): 0x19bfef4, 0x19bff50, 0x19bd70c
// Secondary vtable 0x24fc190 (offset_to_top -64, 6 slots): 0x19bffb8, 0x19c001c, 0x19b9fb4, 0x19ba0bc, 0x19ba184, 0x19ba308
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_SocialConnector_NimbleCppAppleConnector : public EA_Nimble_SocialConnector_NimbleCppAppleConnectorService {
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

    // vtable[0] @ 0x19bd738 (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        local_18 = 0;
        local_8 = 0;
        auto vcall_0_1 = this->vfunc_1(arg1, arg2, arg3, &local_20, &local_8) /* EA::Nimble::SocialConnector::NimbleCppAppleConnector::vfunc_1 */;
        x0 = (int64_t)(vcall_0_1);
        if (((local_8) & 1) != 0) {
            auto call_1_1 = operator_delete@plt(local_18);
            x0 = (int64_t)(call_1_1);
        }
        if (((local_20) & 1) != 0) {
            auto call_3_1 = operator_delete@plt(local_30);
            x0 = (int64_t)(call_3_1);
        }
        return x0;
        // 0x19bd738..0x19bd7f8: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x19bd7f8 (920 bytes, 230 instructions) - deleting destructor (calls operator delete)
    // strings: ["apple_auth_code","apple_identity_token","apple_user_id"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0, x25 = 0, x26 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_10 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        local_0 = 0;
        local_0 = 30;
        local_20 = 0;
        local_28 = 0;
        std::string sso_0 = "apple_auth_code";
        auto call_0_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x23 = (int64_t)(arg3);
        x24 = (int64_t)(arg2);
        x25 = (int64_t)(*(int64_t*)(call_0_1));
        x26 = (int64_t)(call_0_1);
        if (x25 == 0) {
            auto call_1_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_1_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x48) = 0;
            *(int64_t*)(call_1_1) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x8) = 0;
            *(__int128*)((char*)(call_1_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_1_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_1_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_1_1) + 0x10) = local_30;
            *(int64_t*)(x26) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x25 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        x0 = (int64_t)((x25 + 56));
        if (x0 != arg2) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v6_1);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "apple_identity_token";
        auto call_9_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x24 = (int64_t)(*(int64_t*)(call_9_1));
        x25 = (int64_t)(call_9_1);
        if (x24 == 0) {
            auto call_10_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_10_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x48) = 0;
            *(int64_t*)(call_10_1) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x8) = 0;
            *(__int128*)((char*)(call_10_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_10_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_10_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_10_1) + 0x10) = local_30;
            *(int64_t*)(x25) = call_10_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x24 = (int64_t)(call_10_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        x0 = (int64_t)((x24 + 56));
        if (x0 != arg3) {
            auto v15_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v15_1);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "apple_user_id";
        auto call_18_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x23 = (int64_t)(*(int64_t*)(call_18_1));
        x24 = (int64_t)(call_18_1);
        if (x23 == 0) {
            auto call_19_1 = operator_new@plt(80);
            local_0 = 0;
            *(int64_t*)((char*)(call_19_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x48) = 0;
            *(int64_t*)(call_19_1) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x8) = 0;
            *(__int128*)((char*)(call_19_1) + 0x20) = *(__int128*)(&local_0);
            *(int64_t*)((char*)(call_19_1) + 0x30) = local_10;
            *(int64_t*)((char*)(call_19_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_19_1) + 0x10) = local_30;
            *(int64_t*)(x24) = call_19_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x23 = (int64_t)(call_19_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        x0 = (int64_t)((x23 + 56));
        if (x0 != arg1) {
            auto v24_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v24_1);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        EA_Nimble_SocialConnector_NimbleCppConnectorBase_vfunc_0_0x19b9a9c((this + 8), &local_18, arg4, arg5);
        auto call_27_2 = sub_5afb78(&local_18, local_20);
        x0 = (int64_t)(call_27_2);
        return x0;
        // 0x19bd7f8..0x19bdb90: 230 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 15 stack-frame save/restore/adjust; 35 basic blocks (2 unwind)
    }

    // vtable[2] @ 0x19bfca4 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8;
        this->ptr_40 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8 + 104);
        sub_5afb78((this + 24), this->ptr_20);
        this->ptr_40 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 112), this->ptr_78);
        return std_mutex_mutex_dtor@plt((this + 72));
        // 0x19bfca4..0x19bfd04: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x19bfd04 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8;
        this->ptr_40 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8 + 104);
        sub_5afb78((this + 24), this->ptr_20);
        this->ptr_40 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 112), this->ptr_78);
        std_mutex_mutex_dtor@plt((this + 72));
        return operator_delete@plt(this);
        // 0x19bfd04..0x19bfd6c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19bd6e0 (44 bytes, 11 instructions)
    // strings: ["AppleConnector"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 28;
        *(int64_t*)((char*)(sret_x8) + 0x7) = *(int64_t*)((char*)("AppleConnector") + 0x6);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("AppleConnector");
        *(uint8_t*)((char*)(sret_x8) + 0xf) = 0;
        return;
        // 0x19bd6e0..0x19bd70c: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x19bd70c (44 bytes, 11 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppAppleConnector_0x38_vfunc_2_0x19bd70c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 28;
        *(int64_t*)((char*)(sret_x8) + 0x7) = *(int64_t*)((char*)("AppleConnector") + 0x6);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("AppleConnector");
        *(uint8_t*)((char*)(sret_x8) + 0xf) = 0;
        return;
        // 0x19bd70c..0x19bd738: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19bfd6c (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppAppleConnector_0x8_vfunc_4_0x19bfd6c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8;
        this->ptr_38 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8 + 104);
        sub_5afb78((this + 16), this->ptr_18);
        this->ptr_38 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 104), this->ptr_70);
        return std_mutex_mutex_dtor@plt((this + 64));
        // 0x19bfd6c..0x19bfdc8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19bfdc8 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppAppleConnector_0x8_vfunc_5_0x19bfdc8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8;
        this->ptr_38 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8 + 104);
        sub_5afb78((this + 16), this->ptr_18);
        this->ptr_38 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 104), this->ptr_70);
        std_mutex_mutex_dtor@plt((this + 64));
        return operator_delete@plt((this - 8));
        // 0x19bfdc8..0x19bfe30: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19bfe30 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppAppleConnector_0x30_vfunc_0_0x19bfe30(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this) - 0x28) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8;
        this->ptr_10 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8 + 104);
        sub_5afb78((this - 24), *(int64_t*)((char*)(this) - 0x10));
        this->ptr_10 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 64), this->ptr_48);
        return std_mutex_mutex_dtor@plt((this + 24));
        // 0x19bfe30..0x19bfe8c: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19bfe8c (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppAppleConnector_0x30_vfunc_1_0x19bfe8c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this) - 0x28) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8;
        this->ptr_10 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8 + 104);
        sub_5afb78((this - 24), *(int64_t*)((char*)(this) - 0x10));
        this->ptr_10 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 64), this->ptr_48);
        std_mutex_mutex_dtor@plt((this + 24));
        return operator_delete@plt((this - 48));
        // 0x19bfe8c..0x19bfef4: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19bfef4 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppAppleConnector_0x38_vfunc_0_0x19bfef4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this) - 0x30) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8;
        this->ptr_8 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8 + 104);
        sub_5afb78((this - 32), *(int64_t*)((char*)(this) - 0x18));
        this->ptr_8 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 56), this->ptr_40);
        return std_mutex_mutex_dtor@plt((this + 16));
        // 0x19bfef4..0x19bff50: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19bff50 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppAppleConnector_0x38_vfunc_1_0x19bff50(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this) - 0x30) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8;
        this->ptr_8 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8 + 104);
        sub_5afb78((this - 32), *(int64_t*)((char*)(this) - 0x18));
        this->ptr_8 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 56), this->ptr_40);
        std_mutex_mutex_dtor@plt((this + 16));
        return operator_delete@plt((this - 56));
        // 0x19bff50..0x19bffb8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19bffb8 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppAppleConnector_0x40_vfunc_0_0x19bffb8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x8) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8;
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x40) = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8 + 104);
        sub_5afb78(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 24), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x20));
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x40) = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 112), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x78));
        return std_mutex_mutex_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 72));
        // 0x19bffb8..0x19c001c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19c001c (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppAppleConnector_0x40_vfunc_1_0x19c001c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x8) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8;
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x40) = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fc2b8 + 104);
        sub_5afb78(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 24), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x20));
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x40) = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 112), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x78));
        std_mutex_mutex_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 72));
        return operator_delete@plt((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        // 0x19c001c..0x19c0088: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24fc070) ---
    //   [0] 0x19bd738  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppAppleConnectorService; deleting destructor (calls operator delete)
    //   [1] 0x19bd7f8  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppAppleConnectorService; deleting destructor (calls operator delete)
    //   [2] 0x19bfca4  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppAppleConnectorService
    //   [3] 0x19bfd04  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppAppleConnectorService; deleting destructor (calls operator delete)
    //   [4] 0x19bd6e0  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppAppleConnector
};
