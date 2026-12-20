// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::SocialConnector::NimbleCppFacebookConnector | VTable: 0x24fa920 (5 virtual slots) | type_info 0x24fac00
// C++ name: EA::Nimble::SocialConnector::NimbleCppFacebookConnector
// Inheritance (RTTI primary bases): EA::Nimble::SocialConnector::NimbleCppFacebookConnector -> EA::Nimble::SocialConnector::NimbleCppFacebookConnectorService -> EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
// Output group: other
// All direct bases: EA::Nimble::SocialConnector::NimbleCppFacebookConnectorService@+0x0, EA::Nimble::SocialConnector::NimbleCppConnectorBase@+0x8, EA::Nimble::BaseInternal::NimbleCppComponent@+0x30, EA::Nimble::Base::LogSource@+0x38
// Secondary vtable 0x24fa960 (offset_to_top -8, 6 slots): 0x19b9a9c, 0x19b9fc4, 0x19ba0cc, 0x19ba250, 0x19bde00, 0x19bde5c
// Secondary vtable 0x24fa9a0 (offset_to_top -48, 8 slots): 0x19bdec4, 0x19bdf20, 0x1924ae4, 0x1924ba8, 0x1924ae8, 0x1924aec, 0x1924bac, 0x1924af0
// Secondary vtable 0x24fa9f0 (offset_to_top -56, 3 slots): 0x19bdf88, 0x19bdfe4, 0x19ba404
// Secondary vtable 0x24faa40 (offset_to_top -64, 6 slots): 0x19be04c, 0x19be0b0, 0x19b9fb4, 0x19ba0bc, 0x19ba184, 0x19ba308
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_SocialConnector_NimbleCppFacebookConnector : public EA_Nimble_SocialConnector_NimbleCppFacebookConnectorService {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_20; // +0x20
    int64_t ptr_40; // +0x40
    int64_t ptr_78; // +0x78

    // vtable[0] @ 0x19ba434 (808 bytes, 202 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::SocialConnector::NimbleCppFacebookConnector::connect(const nimstl::string &, const nimstl::string &)","fb_userid","fb_access_token"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        this->vfunc_4(/* sret_x8= */ &local_30) /* EA::Nimble::SocialConnector::NimbleCppFacebookConnector::vfunc_4 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_30, "%s [Line %d] called...", "virtual void EA::Nimble::SocialConnector::NimbleCppFacebookConnector::connect(const nimstl::string &, const nimstl::string &)", 18);
        x21 = (int64_t)(arg1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_28 = 0;
        local_30 = (int64_t)(((char*)(&local_30) + 8));
        local_38 = 0;
        local_40 = 0;
        std::string sso_18 = "fb_userid";
        auto call_2_1 = sub_5dc6b8(&local_30, sp, &sso_18);
        x22 = (int64_t)(*(int64_t*)(call_2_1));
        x23 = (int64_t)(call_2_1);
        if (x22 == 0) {
            auto call_3_1 = operator_new@plt(80);
            local_18 = 0;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x48) = 0;
            *(int64_t*)(call_3_1) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x8) = 0;
            *(__int128*)((char*)(call_3_1) + 0x20) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(call_3_1) + 0x30) = local_28;
            *(int64_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = local_0;
            *(int64_t*)(x23) = call_3_1;
            x8 = (int64_t)(*(int64_t*)(local_30));
            x22 = (int64_t)(call_3_1);
            if (x8 != 0) {
                local_30 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_38);
            local_40 = (int64_t)((local_40 + 1));
        }
        x0 = (int64_t)((x22 + 56));
        if (x0 != arg1) {
            auto v8_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v8_1);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_18 = "fb_access_token";
        auto call_11_1 = sub_5dc6b8(&local_30, sp, &sso_18);
        x21 = (int64_t)(*(int64_t*)(call_11_1));
        x22 = (int64_t)(call_11_1);
        if (x21 == 0) {
            auto call_12_1 = operator_new@plt(80);
            local_18 = 0;
            *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x48) = 0;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(__int128*)((char*)(call_12_1) + 0x20) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(call_12_1) + 0x30) = local_28;
            *(int64_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = local_0;
            *(int64_t*)(x22) = call_12_1;
            x8 = (int64_t)(*(int64_t*)(local_30));
            x21 = (int64_t)(call_12_1);
            if (x8 != 0) {
                local_30 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_38);
            local_40 = (int64_t)((local_40 + 1));
        }
        x0 = (int64_t)((x21 + 56));
        if (x0 != arg2) {
            auto v17_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v17_1);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_28 = 0;
        local_0 = 0;
        local_10 = 0;
        EA_Nimble_SocialConnector_NimbleCppConnectorBase_vfunc_0_0x19b9a9c((this + 8), &local_30, &local_18, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_24_1 = sub_5afb78(&local_30, local_38);
        x0 = (int64_t)(call_24_1);
        return x0;
        // 0x19ba434..0x19ba75c: 202 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 36 basic blocks (2 unwind)
    }

    // vtable[1] @ 0x19ba75c (1060 bytes, 265 instructions) - deleting destructor (calls operator delete)
    // strings: ["%s [Line %d] called...","virtual void EA::Nimble::SocialConnector::NimbleCppFacebookConnector::connect(const nimstl::string &, const nimstl::string &, const nimstl::string &)","fb_userid","fb_auth_token","fb_auth_token_nonce"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x21 = 0, x22 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_28 = 0, local_30 = 0, local_38 = 0, local_40 = 0;
        this->vfunc_4(/* sret_x8= */ &local_30) /* EA::Nimble::SocialConnector::NimbleCppFacebookConnector::vfunc_4 */;
        EA_Nimble_Base_Log_write2@plt(100, &local_30, "%s [Line %d] called...", "virtual void EA::Nimble::SocialConnector::NimbleCppFacebookConnector::connect(const nimstl::string &, const nimstl::string &, const nimstl::string &)", 28);
        x21 = (int64_t)(arg2);
        x22 = (int64_t)(arg1);
        if (((local_30) & 1) != 0) {
            operator_delete@plt(local_40);
        }
        local_28 = 0;
        local_30 = (int64_t)(((char*)(&local_30) + 8));
        local_38 = 0;
        local_40 = 0;
        std::string sso_18 = "fb_userid";
        auto call_2_1 = sub_5dc6b8(&local_30, sp, &sso_18);
        x23 = (int64_t)(*(int64_t*)(call_2_1));
        x24 = (int64_t)(call_2_1);
        if (x23 == 0) {
            auto call_3_1 = operator_new@plt(80);
            local_18 = 0;
            *(int64_t*)((char*)(call_3_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x48) = 0;
            *(int64_t*)(call_3_1) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x8) = 0;
            *(__int128*)((char*)(call_3_1) + 0x20) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(call_3_1) + 0x30) = local_28;
            *(int64_t*)((char*)(call_3_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_3_1) + 0x10) = local_0;
            *(int64_t*)(x24) = call_3_1;
            x8 = (int64_t)(*(int64_t*)(local_30));
            x23 = (int64_t)(call_3_1);
            if (x8 != 0) {
                local_30 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_38);
            local_40 = (int64_t)((local_40 + 1));
        }
        x0 = (int64_t)((x23 + 56));
        if (x0 != arg1) {
            auto v8_1 = (((((int32_t)(*(uint8_t*)(arg1))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg1)) >> 1) : *(int64_t*)((char*)(arg1) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg1))) & 1) != 0) ? *(int64_t*)((char*)(arg1) + 0x10) : (arg1 + 1)), v8_1);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_18 = "fb_auth_token";
        auto call_11_1 = sub_5dc6b8(&local_30, sp, &sso_18);
        x22 = (int64_t)(*(int64_t*)(call_11_1));
        x23 = (int64_t)(call_11_1);
        if (x22 == 0) {
            auto call_12_1 = operator_new@plt(80);
            local_18 = 0;
            *(int64_t*)((char*)(call_12_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x48) = 0;
            *(int64_t*)(call_12_1) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x8) = 0;
            *(__int128*)((char*)(call_12_1) + 0x20) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(call_12_1) + 0x30) = local_28;
            *(int64_t*)((char*)(call_12_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_12_1) + 0x10) = local_0;
            *(int64_t*)(x23) = call_12_1;
            x8 = (int64_t)(*(int64_t*)(local_30));
            x22 = (int64_t)(call_12_1);
            if (x8 != 0) {
                local_30 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_38);
            local_40 = (int64_t)((local_40 + 1));
        }
        x0 = (int64_t)((x22 + 56));
        if (x0 != arg2) {
            auto v17_1 = (((((int32_t)(*(uint8_t*)(arg2))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg2)) >> 1) : *(int64_t*)((char*)(arg2) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg2))) & 1) != 0) ? *(int64_t*)((char*)(arg2) + 0x10) : (arg2 + 1)), v17_1);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        sso_18 = "fb_auth_token_nonce";
        auto call_20_1 = sub_5dc6b8(&local_30, sp, &sso_18);
        x21 = (int64_t)(*(int64_t*)(call_20_1));
        x22 = (int64_t)(call_20_1);
        if (x21 == 0) {
            auto call_21_1 = operator_new@plt(80);
            local_18 = 0;
            *(int64_t*)((char*)(call_21_1) + 0x40) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x48) = 0;
            *(int64_t*)(call_21_1) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x8) = 0;
            *(__int128*)((char*)(call_21_1) + 0x20) = *(__int128*)(&local_18);
            *(int64_t*)((char*)(call_21_1) + 0x30) = local_28;
            *(int64_t*)((char*)(call_21_1) + 0x38) = 0;
            *(int64_t*)((char*)(call_21_1) + 0x10) = local_0;
            *(int64_t*)(x22) = call_21_1;
            x8 = (int64_t)(*(int64_t*)(local_30));
            x21 = (int64_t)(call_21_1);
            if (x8 != 0) {
                local_30 = (int64_t)(x8);
            } else {
            }
            sub_5ad004(local_38);
            local_40 = (int64_t)((local_40 + 1));
        }
        x0 = (int64_t)((x21 + 56));
        if (x0 != arg3) {
            auto v26_1 = (((((int32_t)(*(uint8_t*)(arg3))) & 1) == 0) ? ((uint64_t)(*(uint8_t*)(arg3)) >> 1) : *(int64_t*)((char*)(arg3) + 0x8));
            sub_5afa28(x0, (((((int32_t)(*(uint8_t*)(arg3))) & 1) != 0) ? *(int64_t*)((char*)(arg3) + 0x10) : (arg3 + 1)), v26_1);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        local_18 = 0;
        local_28 = 0;
        local_0 = 0;
        local_10 = 0;
        EA_Nimble_SocialConnector_NimbleCppConnectorBase_vfunc_0_0x19b9a9c((this + 8), &local_30, &local_18, sp);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        if (((local_18) & 1) != 0) {
            operator_delete@plt(local_28);
        }
        auto call_33_1 = sub_5afb78(&local_30, local_38);
        x0 = (int64_t)(call_33_1);
        return x0;
        // 0x19ba75c..0x19bab80: 265 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 46 basic blocks (3 unwind)
    }

    // vtable[2] @ 0x19bdd38 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fab68;
        this->ptr_40 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fab68 + 104);
        sub_5afb78((this + 24), this->ptr_20);
        this->ptr_40 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 112), this->ptr_78);
        return std_mutex_mutex_dtor@plt((this + 72));
        // 0x19bdd38..0x19bdd98: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x19bdd98 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fab68;
        this->ptr_40 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fab68 + 104);
        sub_5afb78((this + 24), this->ptr_20);
        this->ptr_40 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 112), this->ptr_78);
        std_mutex_mutex_dtor@plt((this + 72));
        return operator_delete@plt(this);
        // 0x19bdd98..0x19bde00: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19ba3d4 (48 bytes, 12 instructions)
    // strings: ["FacebookConnector"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x8) = 0;
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(int64_t*)(sret_x8) = 0;
        *(uint8_t*)(sret_x8) = 34;
        *(uint8_t*)((char*)(sret_x8) + 0x11) = 114;
        *(__int128*)((char*)(sret_x8) + 0x1) = *(__int128*)("FacebookConnector");
        *(uint8_t*)((char*)(sret_x8) + 0x12) = 0;
        return;
        // 0x19ba3d4..0x19ba404: 12 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24fa920) ---
    //   [0] 0x19ba434  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppFacebookConnectorService; deleting destructor (calls operator delete)
    //   [1] 0x19ba75c  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppFacebookConnectorService; deleting destructor (calls operator delete)
    //   [2] 0x19bdd38  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppFacebookConnectorService
    //   [3] 0x19bdd98  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppFacebookConnectorService; deleting destructor (calls operator delete)
    //   [4] 0x19ba3d4  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppFacebookConnector
};
