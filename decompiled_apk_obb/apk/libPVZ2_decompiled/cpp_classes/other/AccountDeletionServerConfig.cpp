// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: AccountDeletionServerConfig | VTable: 0x237f568 (7 virtual slots) | type_info 0x237f5a0 | sizeof: 0x38 (56 bytes)
// C++ name: AccountDeletionServerConfig
// Inheritance (RTTI primary bases): AccountDeletionServerConfig -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class AccountDeletionServerConfig : public Sexy_RtObject {
public:
    // Member Fields (4 RtClass / accessed offsets):
    void* webURL; // +0x8 (AccountDeletionServerConfig :: std::string, default="")
    char* webURL_data; // +0x18 (AccountDeletionServerConfig::webURL.__data_ :: char*)
    void* gameURL; // +0x20 (AccountDeletionServerConfig :: std::string, default="")
    char* gameURL_data; // +0x30 (AccountDeletionServerConfig::gameURL.__data_ :: char*)

    // vtable[0] @ 0x62b2d0 (104 bytes, 26 instructions)
    // strings: ["AccountDeletionServerConfig"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b140));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b140) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("AccountDeletionServerConfig", call_1_2, &AccountDeletionServerConfig_construct_0x62b338);
            AccountDeletionServerConfig_registerClass_0x62b394();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b140));
        }
        return x0;
        // 0x62b2d0..0x62b338: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x62b474 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x62b474..0x62b47c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x62be34 (80 bytes, 20 instructions) - deleting destructor (calls operator delete)
    // strings: ["вb"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AccountDeletionServerConfig;
        if (((this->gameURL) & 1) != 0) {
            operator_delete@plt(this->gameURL_data);
        }
        if (((this->webURL) & 1) != 0) {
            operator_delete@plt(this->webURL_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x62be34..0x62be84: 20 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x62be84 (88 bytes, 22 instructions) - deleting destructor (calls operator delete)
    // strings: ["вb"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_AccountDeletionServerConfig;
        if (((this->gameURL) & 1) != 0) {
            operator_delete@plt(this->gameURL_data);
        }
        if (((this->webURL) & 1) != 0) {
            operator_delete@plt(this->webURL_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x62be84..0x62bedc: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 5 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62b268 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto AccountDeletionServerConfig_getRtClass_0x62b268(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b140));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b140) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("AccountDeletionServerConfig", call_1_2, &AccountDeletionServerConfig_construct_0x62b338);
            AccountDeletionServerConfig_registerClass_0x62b394();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b140));
        }
        return x0;
        // 0x62b268..0x62b2d0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x62b338 (92 bytes, 23 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto AccountDeletionServerConfig_construct_0x62b338(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x30) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_AccountDeletionServerConfig;
        return call_0_1;
        // 0x62b338..0x62b394: 23 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x62b394 (224 bytes, 56 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto AccountDeletionServerConfig_registerClass_0x62b394(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            x19 = (int64_t)(call_1_1);
            if (x0 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_2_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_2_1) + 0xb) = *(__int128*)((char*)("AccountDeletionServerConfig") + 0xb);
                *(__int128*)(call_2_1) = *(__int128*)("AccountDeletionServerConfig");
                *(uint8_t*)((char*)(call_2_1) + 0x1b) = 0;
                auto vcall_2_2 = x19->vfunc_5(sp, &AccountDeletionServerConfig_buildSymbols_0x62b47c, 56, 0);
                x0 = (int64_t)(vcall_2_2);
                if (((local_0) & 1) != 0) {
                    auto call_3_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_3_1);
                }
            }
        }
        return x0;
        // 0x62b394..0x62b474: 56 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x62b47c (532 bytes, 133 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto AccountDeletionServerConfig_buildSymbols_0x62b47c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b140));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x140) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("AccountDeletionServerConfig", call_1_2, &AccountDeletionServerConfig_construct_0x62b338);
            AccountDeletionServerConfig_registerClass_0x62b394();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x140));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x140));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x140) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("AccountDeletionServerConfig", call_3_2, &AccountDeletionServerConfig_construct_0x62b338);
            AccountDeletionServerConfig_registerClass_0x62b394();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x140));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        local_1 = 0x55626577;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 14;
        local_1 = 0x4c5255656d6167;
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        auto vcall_6_3 = arg0->vfunc_13(arg1, sp, 32, vcall_6_2);
        x0 = (int64_t)(vcall_6_3);
        if (((local_0) & 1) != 0) {
            auto call_7_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_7_1);
        }
        return x0;
        // 0x62b47c..0x62b690: 133 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 14 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x237f568) ---
    //   [0] 0x62b2d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x62b474  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x62be34  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x62be84  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
