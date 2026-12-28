// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: JoustServerConfig | VTable: 0x237f3e8 (7 virtual slots) | type_info 0x237f420 | sizeof: 0x68 (104 bytes)
// C++ name: JoustServerConfig
// Inheritance (RTTI primary bases): JoustServerConfig -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class JoustServerConfig : public Sexy_RtObject {
public:
    // Member Fields (8 RtClass / accessed offsets):
    void* dev; // +0x8 (JoustServerConfig :: std::string, default="")
    char* dev_data; // +0x18 (JoustServerConfig::dev.__data_ :: char*)
    void* live; // +0x20 (JoustServerConfig :: std::string, default="")
    char* live_data; // +0x30 (JoustServerConfig::live.__data_ :: char*)
    void* future; // +0x38 (JoustServerConfig :: std::string, default="")
    char* future_data; // +0x48 (JoustServerConfig::future.__data_ :: char*)
    void* test; // +0x50 (JoustServerConfig :: std::string, default="")
    char* test_data; // +0x60 (JoustServerConfig::test.__data_ :: char*)

    // vtable[0] @ 0x62a038 (104 bytes, 26 instructions)
    // strings: ["JoustServerConfig"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b120));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b120) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("JoustServerConfig", call_1_2, &JoustServerConfig_construct_0x62a0a0);
            JoustServerConfig_registerClass_0x62a100();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b120));
        }
        return x0;
        // 0x62a038..0x62a0a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x62a1c4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x62a1c4..0x62a1cc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x62bb04 (140 bytes, 35 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_JoustServerConfig;
        if (((this->test) & 1) == 0) {
            if (((this->future) & 1) != 0) goto loc_62bb6c;
            loc_62bb34: // loop header
            if (((this->live) & 1) != 0) goto loc_62bb7c;
            loc_62bb3c: // loop header
            if (((this->dev) & 1) != 0) {
                loc_62bb44: // loop header
                operator_delete@plt(this->dev_data);
            }
            loc_62bb4c: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->test_data);
        if (((this->future) & 1) == 0) goto loc_62bb34;
        loc_62bb6c:
        operator_delete@plt(this->future_data);
        if (((this->live) & 1) == 0) goto loc_62bb3c;
        loc_62bb7c:
        operator_delete@plt(this->live_data);
        if (((this->dev) & 1) != 0) goto loc_62bb44;
        goto loc_62bb4c;
        // 0x62bb04..0x62bb90: 35 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x62bb90 (148 bytes, 37 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_JoustServerConfig;
        if (((this->test) & 1) == 0) {
            if (((this->future) & 1) != 0) goto loc_62bc00;
            loc_62bbc0: // loop header
            if (((this->live) & 1) != 0) goto loc_62bc10;
            loc_62bbc8: // loop header
            if (((this->dev) & 1) != 0) {
                loc_62bbd0: // loop header
                operator_delete@plt(this->dev_data);
            }
            loc_62bbd8: // loop header
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->test_data);
        if (((this->future) & 1) == 0) goto loc_62bbc0;
        loc_62bc00:
        operator_delete@plt(this->future_data);
        if (((this->live) & 1) == 0) goto loc_62bbc8;
        loc_62bc10:
        operator_delete@plt(this->live_data);
        if (((this->dev) & 1) != 0) goto loc_62bbd0;
        goto loc_62bbd8;
        // 0x62bb90..0x62bc24: 37 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 10 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x629fd0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto JoustServerConfig_getRtClass_0x629fd0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b120));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b120) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("JoustServerConfig", call_1_2, &JoustServerConfig_construct_0x62a0a0);
            JoustServerConfig_registerClass_0x62a100();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b120));
        }
        return x0;
        // 0x629fd0..0x62a038: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x62a0a0 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto JoustServerConfig_construct_0x62a0a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(104);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_JoustServerConfig;
        memset@plt((call_0_1 + 0x8), 0, 96);
        return call_0_1;
        // 0x62a0a0..0x62a100: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x62a100 (196 bytes, 49 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto JoustServerConfig_registerClass_0x62a100(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "JoustServerConfig";
                auto vcall_2_1 = x0->vfunc_5(sp, &JoustServerConfig_buildSymbols_0x62a1cc, 104, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x62a100..0x62a1c4: 49 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x62a1cc (780 bytes, 195 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto JoustServerConfig_buildSymbols_0x62a1cc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_1 = 0, local_10 = 0, local_5 = 0, local_8 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b120));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x120) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("JoustServerConfig", call_1_2, &JoustServerConfig_construct_0x62a0a0);
            JoustServerConfig_registerClass_0x62a100();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x120));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x120));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x120) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("JoustServerConfig", call_3_2, &JoustServerConfig_construct_0x62a0a0);
            JoustServerConfig_registerClass_0x62a100();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x120));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 6;
        local_1 = 0x766564;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x6576696c;
        local_5 = 0;
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, sp, 32, vcall_6_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_8 = 0;
        local_10 = 0;
        local_0 = 12;
        local_5 = 25970;
        local_1 = 0x75747566;
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, sp, 56, vcall_8_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        local_0 = 0;
        local_8 = 0;
        local_10 = 0;
        local_0 = 8;
        local_1 = 0x74736574;
        local_5 = 0;
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        auto vcall_10_3 = arg0->vfunc_13(arg1, sp, 80, vcall_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x62a1cc..0x62a4d8: 195 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 20 basic blocks (2 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x237f3e8) ---
    //   [0] 0x62a038  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x62a1c4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x62bb04  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x62bb90  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
