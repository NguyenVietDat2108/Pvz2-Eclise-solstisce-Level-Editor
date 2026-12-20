// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: EA::Nimble::SocialConnector::NimbleCppKakaoConnector | VTable: 0x24fbd20 (5 virtual slots) | type_info 0x24fc000
// C++ name: EA::Nimble::SocialConnector::NimbleCppKakaoConnector
// Inheritance (RTTI primary bases): EA::Nimble::SocialConnector::NimbleCppKakaoConnector -> EA::Nimble::SocialConnector::NimbleCppKakaoConnectorService -> EA::Nimble::SocialConnector::NimbleCppConnectorBaseService
// Output group: other
// All direct bases: EA::Nimble::SocialConnector::NimbleCppKakaoConnectorService@+0x0, EA::Nimble::SocialConnector::NimbleCppConnectorBase@+0x8, EA::Nimble::BaseInternal::NimbleCppComponent@+0x30, EA::Nimble::Base::LogSource@+0x38
// Secondary vtable 0x24fbd60 (offset_to_top -8, 6 slots): 0x19b9a9c, 0x19b9fc4, 0x19ba0cc, 0x19ba250, 0x19bf978, 0x19bf9d4
// Secondary vtable 0x24fbda0 (offset_to_top -48, 8 slots): 0x19bfa3c, 0x19bfa98, 0x1924ae4, 0x1924ba8, 0x1924ae8, 0x1924aec, 0x1924bac, 0x1924af0
// Secondary vtable 0x24fbdf0 (offset_to_top -56, 3 slots): 0x19bfb00, 0x19bfb5c, 0x19bd448
// Secondary vtable 0x24fbe40 (offset_to_top -64, 6 slots): 0x19bfbc4, 0x19bfc28, 0x19b9fb4, 0x19ba0bc, 0x19ba184, 0x19ba308
#pragma once
#include "../../arm64_intrinsics.h"

class EA_Nimble_SocialConnector_NimbleCppKakaoConnector : public EA_Nimble_SocialConnector_NimbleCppKakaoConnectorService {
public:
    // Member Fields (4 RtClass / accessed offsets):
    int64_t ptr_8; // +0x8
    int64_t ptr_20; // +0x20
    int64_t ptr_40; // +0x40
    int64_t ptr_78; // +0x78

    // vtable[0] @ 0x19bd474 (192 bytes, 48 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        int64_t local_18 = 0, local_20 = 0, local_30 = 0, local_8 = 0;
        local_20 = 0;
        local_30 = 0;
        local_18 = 0;
        local_8 = 0;
        auto vcall_0_1 = this->vfunc_1(arg1, &local_20, &local_8) /* EA::Nimble::SocialConnector::NimbleCppKakaoConnector::vfunc_1 */;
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
        // 0x19bd474..0x19bd534: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 11 basic blocks (1 unwind)
    }

    // vtable[1] @ 0x19bd534 (428 bytes, 107 instructions) - deleting destructor (calls operator delete)
    // strings: ["kakao_token"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0, x24 = 0;
        int64_t local_0 = 0, local_10 = 0, local_18 = 0, local_20 = 0, local_28 = 0, local_30 = 0;
        local_0 = 0;
        local_0 = 22;
        local_10 = 0;
        local_18 = (int64_t)(((char*)(&local_18) + 8));
        local_20 = 0;
        local_28 = 0;
        std::string sso_0 = "kakao_token";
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
        // 0x19bd534..0x19bd6e0: 107 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 13 stack-frame save/restore/adjust; 15 basic blocks (1 unwind)
    }

    // vtable[2] @ 0x19bf8b0 (96 bytes, 24 instructions)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fbf68;
        this->ptr_40 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fbf68 + 104);
        sub_5afb78((this + 24), this->ptr_20);
        this->ptr_40 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 112), this->ptr_78);
        return std_mutex_mutex_dtor@plt((this + 72));
        // 0x19bf8b0..0x19bf910: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x19bf910 (104 bytes, 26 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->ptr_8 = &vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fbf68;
        this->ptr_40 = (&vtable_EA_Nimble_SocialConnector_NimbleCppConnectorBase_0x24fbf68 + 104);
        sub_5afb78((this + 24), this->ptr_20);
        this->ptr_40 = (vtable_for_EA_Nimble_SocialConnector_NimbleCppConnectorBaseService + 16);
        sub_19c00c8((this + 112), this->ptr_78);
        std_mutex_mutex_dtor@plt((this + 72));
        return operator_delete@plt(this);
        // 0x19bf910..0x19bf978: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[4] @ 0x19bd41c (44 bytes, 11 instructions)
    // strings: ["KakaoConnector"]
    // listing: functions_asm/libPVZ2_198f134-19c9b28.asm | functions_cpp/libPVZ2_198f134-19c9b28.cpp
    virtual auto vfunc_4(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr, void* sret_x8 = nullptr) {
        *(int64_t*)((char*)(sret_x8) + 0x10) = 0;
        *(uint8_t*)(sret_x8) = 28;
        *(int64_t*)((char*)(sret_x8) + 0x7) = *(int64_t*)((char*)("KakaoConnector") + 0x6);
        *(int64_t*)((char*)(sret_x8) + 0x1) = *(int64_t*)("KakaoConnector");
        *(uint8_t*)((char*)(sret_x8) + 0xf) = 0;
        return;
        // 0x19bd41c..0x19bd448: 11 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Complete Virtual Slot Table (5 slots of 0x24fbd20) ---
    //   [0] 0x19bd474  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppKakaoConnectorService; deleting destructor (calls operator delete)
    //   [1] 0x19bd534  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppKakaoConnectorService; deleting destructor (calls operator delete)
    //   [2] 0x19bf8b0  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppKakaoConnectorService
    //   [3] 0x19bf910  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppKakaoConnectorService; deleting destructor (calls operator delete)
    //   [4] 0x19bd41c  own implementation (rendered above); introduced by EA::Nimble::SocialConnector::NimbleCppKakaoConnector
};
