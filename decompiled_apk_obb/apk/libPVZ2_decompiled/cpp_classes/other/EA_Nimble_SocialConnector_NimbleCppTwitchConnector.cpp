// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::SocialConnector::NimbleCppTwitchConnector | VTable: 0x24fb330 (5 virtual slots) | type_info 0x24fb610
// C++ name: EA::Nimble::SocialConnector::NimbleCppTwitchConnector
// Inheritance (RTTI primary bases): EA::Nimble::SocialConnector::NimbleCppTwitchConnector -> EA::Nimble::SocialConnector::NimbleCppTwitchConnectorService -> EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
// Output group: other
// All direct bases: EA::Nimble::SocialConnector::NimbleCppTwitchConnectorService@+0x0, EA::Nimble::SocialConnector::NimbleCppConnectorBase@+0x8, EA::Nimble::BaseInternal::NimbleCppComponent@+0x30, EA::Nimble::Base::LogSource@+0x38
// Secondary vtable 0x24fb370 (offset_to_top -8, 6 slots): 0x19b9a9c, 0x19b9fc4, 0x19ba0cc, 0x19ba250, 0x19bed9c, 0x19bedf8
// Secondary vtable 0x24fb3b0 (offset_to_top -48, 8 slots): 0x19bee60, 0x19beebc, 0x1924ae4, 0x1924ba8, 0x1924ae8, 0x1924aec, 0x1924bac, 0x1924af0
// Secondary vtable 0x24fb400 (offset_to_top -56, 3 slots): 0x19bef24, 0x19bef80, 0x19bcb04
// Secondary vtable 0x24fb450 (offset_to_top -64, 6 slots): 0x19befe8, 0x19bf04c, 0x19b9fb4, 0x19ba0bc, 0x19ba184, 0x19ba308
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_SocialConnector_NimbleCppTwitchConnector : public EA_Nimble_SocialConnector_NimbleCppTwitchConnectorService {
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

    // vtable[0] @ 0x19bcb30 (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        local_18 = 0;
        local_8 = 0;
        auto vcall_0_1 = this->vfunc_1(arg1, &local_20, &local_8) /* EA::Nimble::SocialConnector::NimbleCppTwitchConnector::vfunc_1 */;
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
        // 0x19bcb30..0x19bcbf0: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x19bcbf0 (432 bytes, 108 instructions) - deleting destructor (calls operator delete)
    // strings: ["twitch_token"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_0 = 0;
        local_0 = 24;
        local_10 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        local_20 = 0;
        local_28 = 0;
        std::string sso_0 = "twitch_token";
        auto call_0_1 = sub_5dc6b8(&local_18, &local_30, sp);
        x23 = (int64_t)(*(int64_t*)(call_0_1));
        x24 = (int64_t)(call_0_1);
        if (x23 == 0) {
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
            *(int64_t*)(x24) = call_1_1;
            x8 = (int64_t)(*(int64_t*)(local_18));
            x23 = (int64_t)(call_1_1);
            if (x8 != 0) {
                local_18 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_20);
            local_28 = (int64_t)((local_28 + 1));
        }
        x0 = (int64_t)((x23 + 56));
        if (x0 != arg1) {
            auto v6_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v6_1);
        }
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        EA_Nimble_SocialConnector_NimbleCppConnectorBase_vfunc_0_0x19b9a9c((this + 8), &local_18, arg2, arg3);
        auto call_9_2 = sub_5afb78(&local_18, local_20);
        x0 = (int64_t)(call_9_2);
        return x0;
        // 0x19bcbf0..0x19bcda0: 108 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x19becd4 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578;
        this->ptr_40 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578 + 104);
        sub_5afb78((this + 24), this->ptr_20);
        this->ptr_40 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 112), this->ptr_78);
        return std_mutex_mutex_dtor@plt((this + 72));
        // 0x19becd4..0x19bed34: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x19bed34 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578;
        this->ptr_40 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578 + 104);
        sub_5afb78((this + 24), this->ptr_20);
        this->ptr_40 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 112), this->ptr_78);
        std_mutex_mutex_dtor@plt((this + 72));
        return operator_delete@plt(this);
        // 0x19bed34..0x19bed9c: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19bcad8 (44 bytes, 11 instructions)
    // strings: ["TwitchConnector"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("TwitchConnector") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("TwitchConnector");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x19bcad8..0x19bcb04: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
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

    // helper @ 0x19bcb04 (44 bytes, 11 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppTwitchConnector_0x38_vfunc_2_0x19bcb04(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)(sret_x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(uint8_t*)(sret_x8) = 30;
        *(int64_t*)((char*)(sret_x8) + 0x8) = *(int64_t*)((char*)("TwitchConnector") + 0x7);
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("TwitchConnector");
        *(uint8_t*)((char*)(sret_x8) + 0x10) = 0;
        return;
        // 0x19bcb04..0x19bcb30: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19bed9c (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppTwitchConnector_0x8_vfunc_4_0x19bed9c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578;
        this->ptr_38 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578 + 104);
        sub_5afb78((this + 16), this->ptr_18);
        this->ptr_38 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 104), this->ptr_70);
        return std_mutex_mutex_dtor@plt((this + 64));
        // 0x19bed9c..0x19bedf8: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19bedf8 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppTwitchConnector_0x8_vfunc_5_0x19bedf8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578;
        this->ptr_38 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578 + 104);
        sub_5afb78((this + 16), this->ptr_18);
        this->ptr_38 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 104), this->ptr_70);
        std_mutex_mutex_dtor@plt((this + 64));
        return operator_delete@plt((this - 8));
        // 0x19bedf8..0x19bee60: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19bee60 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppTwitchConnector_0x30_vfunc_0_0x19bee60(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this) - 0x28) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578;
        this->ptr_10 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578 + 104);
        sub_5afb78((this - 24), *(int64_t*)((char*)(this) - 0x10));
        this->ptr_10 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 64), this->ptr_48);
        return std_mutex_mutex_dtor@plt((this + 24));
        // 0x19bee60..0x19beebc: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19beebc (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppTwitchConnector_0x30_vfunc_1_0x19beebc(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this) - 0x28) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578;
        this->ptr_10 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578 + 104);
        sub_5afb78((this - 24), *(int64_t*)((char*)(this) - 0x10));
        this->ptr_10 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 64), this->ptr_48);
        std_mutex_mutex_dtor@plt((this + 24));
        return operator_delete@plt((this - 48));
        // 0x19beebc..0x19bef24: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19bef24 (92 bytes, 23 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppTwitchConnector_0x38_vfunc_0_0x19bef24(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this) - 0x30) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578;
        this->ptr_8 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578 + 104);
        sub_5afb78((this - 32), *(int64_t*)((char*)(this) - 0x18));
        this->ptr_8 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 56), this->ptr_40);
        return std_mutex_mutex_dtor@plt((this + 16));
        // 0x19bef24..0x19bef80: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19bef80 (104 bytes, 26 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppTwitchConnector_0x38_vfunc_1_0x19bef80(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)(this) - 0x30) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578;
        this->ptr_8 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578 + 104);
        sub_5afb78((this - 32), *(int64_t*)((char*)(this) - 0x18));
        this->ptr_8 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 56), this->ptr_40);
        std_mutex_mutex_dtor@plt((this + 16));
        return operator_delete@plt((this - 56));
        // 0x19bef80..0x19befe8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19befe8 (100 bytes, 25 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppTwitchConnector_0x40_vfunc_0_0x19befe8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x8) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578;
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x40) = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578 + 104);
        sub_5afb78(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 24), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x20));
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x40) = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 112), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x78));
        return std_mutex_mutex_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 72));
        // 0x19befe8..0x19bf04c: 25 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // helper @ 0x19bf04c (108 bytes, 27 instructions, role=secondary_vtable, classCallers=1)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    auto EA_Nimble_SocialConnector_NimbleCppTwitchConnector_0x40_vfunc_1_0x19bf04c(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x8) = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578;
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x40) = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fb578 + 104);
        sub_5afb78(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 24), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x20));
        *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x40) = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 112), *(int64_t*)((char*)((this + *(int64_t*)((char*)(this->vtable) - 0x18))) + 0x78));
        std_mutex_mutex_dtor@plt(((this + *(int64_t*)((char*)(this->vtable) - 0x18)) + 72));
        return operator_delete@plt((this + *(int64_t*)((char*)(this->vtable) - 0x18)));
        // 0x19bf04c..0x19bf0b8: 27 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24fb330) ---
    //   [0] 0x19bcb30  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppTwitchConnectorService; deleting destructor (calls operator delete)
    //   [1] 0x19bcbf0  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppTwitchConnectorService; deleting destructor (calls operator delete)
    //   [2] 0x19becd4  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppTwitchConnectorService
    //   [3] 0x19bed34  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppTwitchConnectorService; deleting destructor (calls operator delete)
    //   [4] 0x19bcad8  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppTwitchConnector
};
