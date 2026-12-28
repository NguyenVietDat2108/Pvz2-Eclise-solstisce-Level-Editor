// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: MetricsServerConfig | VTable: 0x237f448 (7 virtual slots) | type_info 0x237f480 | sizeof: 0x80 (128 bytes)
// C++ name: MetricsServerConfig
// Inheritance (RTTI primary bases): MetricsServerConfig -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class MetricsServerConfig : public Sexy_RtObject {
public:
    // Member Fields (10 RtClass / accessed offsets):
    void* CopernicusURL; // +0x8 (MetricsServerConfig :: std::string, default="")
    char* CopernicusURL_data; // +0x18 (MetricsServerConfig::CopernicusURL.__data_ :: char*)
    void* Environment; // +0x20 (MetricsServerConfig :: std::string, default="")
    char* Environment_data; // +0x30 (MetricsServerConfig::Environment.__data_ :: char*)
    void* GATSURL; // +0x38 (MetricsServerConfig :: std::string, default="")
    char* GATSURL_data; // +0x48 (MetricsServerConfig::GATSURL.__data_ :: char*)
    void* GATSEnvironment; // +0x50 (MetricsServerConfig :: std::string, default="")
    char* GATSEnvironment_data; // +0x60 (MetricsServerConfig::GATSEnvironment.__data_ :: char*)
    int64_t GATSConditions; // +0x68 (MetricsServerConfig :: std::vector<std::string>, default=[])
    int64_t GATSConditions_end; // +0x70 (MetricsServerConfig::GATSConditions.__end_ :: int64_t)

    // vtable[0] @ 0x62a540 (104 bytes, 26 instructions)
    // strings: ["MetricsServerConfig"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b128));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b128) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("MetricsServerConfig", call_1_2, &MetricsServerConfig_construct_0x62a5a8);
            MetricsServerConfig_registerClass_0x62a608();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b128));
        }
        return x0;
        // 0x62a540..0x62a5a8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x62a6d0 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x62a6d0..0x62a6d8: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x62bc24 (220 bytes, 55 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x20 = 0, x21 = 0;
        this->vtable = &vtable_MetricsServerConfig;
        x20 = (int64_t)(this->GATSConditions);
        if (x20 != 0) {
            x8 = (int64_t)(this->GATSConditions_end);
            if (x8 != x20) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x18));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x8));
                    }
                    x8 = (int64_t)(x21);
                } while (x20 != x8);
                x0 = (int64_t)(this->GATSConditions);
                goto loc_62bc88;
            }
            x0 = (int64_t)(x20);
            loc_62bc88:
            this->GATSConditions_end = x20;
            operator_delete@plt(x0);
        }
        if (((this->GATSEnvironment) & 1) == 0) {
            if (((this->GATSURL) & 1) != 0) goto loc_62bcdc;
            loc_62bca0: // loop header
            if (((this->Environment) & 1) != 0) goto loc_62bcec;
            loc_62bca8: // loop header
            if (((this->CopernicusURL) & 1) != 0) {
                loc_62bcb0: // loop header
                operator_delete@plt(this->CopernicusURL_data);
            }
            loc_62bcb8: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->GATSEnvironment_data);
        if (((this->GATSURL) & 1) == 0) goto loc_62bca0;
        loc_62bcdc:
        operator_delete@plt(this->GATSURL_data);
        if (((this->Environment) & 1) == 0) goto loc_62bca8;
        loc_62bcec:
        operator_delete@plt(this->Environment_data);
        if (((this->CopernicusURL) & 1) != 0) goto loc_62bcb0;
        goto loc_62bcb8;
        // 0x62bc24..0x62bd00: 55 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 19 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x62bd00 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        MetricsServerConfig_vfunc_2_0x62bc24(this);
        return operator_delete@plt(this);
        // 0x62bd00..0x62bd24: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62a4d8 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto MetricsServerConfig_getRtClass_0x62a4d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b128));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b128) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("MetricsServerConfig", call_1_2, &MetricsServerConfig_construct_0x62a5a8);
            MetricsServerConfig_registerClass_0x62a608();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b128));
        }
        return x0;
        // 0x62a4d8..0x62a540: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x62a5a8 (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto MetricsServerConfig_construct_0x62a5a8(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(128);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_MetricsServerConfig;
        memset@plt((call_0_1 + 0x8), 0, 120);
        return call_0_1;
        // 0x62a5a8..0x62a608: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x62a608 (200 bytes, 50 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto MetricsServerConfig_registerClass_0x62a608(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "MetricsServerConfig";
                auto vcall_2_1 = x0->vfunc_5(sp, &MetricsServerConfig_buildSymbols_0x62a6d8, 128, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x62a608..0x62a6d0: 50 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x62a6d8 (1040 bytes, 260 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto MetricsServerConfig_buildSymbols_0x62a6d8(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0, local_20 = 0, local_30 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b128));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x128) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("MetricsServerConfig", call_1_2, &MetricsServerConfig_construct_0x62a5a8);
            MetricsServerConfig_registerClass_0x62a608();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x128));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x128));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x128) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("MetricsServerConfig", call_3_2, &MetricsServerConfig_construct_0x62a5a8);
            MetricsServerConfig_registerClass_0x62a608();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x128));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "CopernicusURL";
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 8, vcall_4_2);
        sso_20 = "Environment";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 32, vcall_6_2);
        local_20 = 0;
        local_30 = 0;
        local_20 = 14;
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        arg0->vfunc_13(arg1, &local_20, 56, vcall_8_2);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        sso_20 = "GATSEnvironment";
        auto vcall_10_1 = arg0->vfunc_7(4, 1);
        auto vcall_10_2 = arg0->vfunc_10(0, vcall_10_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 80, vcall_10_2);
        sso_20 = "GATSConditions";
        local_0 = 0;
        local_10 = 0;
        auto call_12_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_12_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
        *(int64_t*)((char*)(call_12_1) + 0x10) = *(int64_t*)((char*)("std::vector<std::string>") + 0x10);
        *(__int128*)(call_12_1) = *(__int128*)("std::vector<std::string>");
        *(uint8_t*)((char*)(call_12_1) + 0x18) = 0;
        auto call_12_2 = sub_5c2ba8(arg0, sp);
        auto vcall_12_3 = arg0->vfunc_13(arg1, &sso_20, 104, call_12_2);
        x0 = (int64_t)(vcall_12_3);
        if (((local_0) & 1) != 0) {
            auto call_13_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_13_1);
        }
        return x0;
        // 0x62a6d8..0x62aae8: 260 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 30 basic blocks (5 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x237f448) ---
    //   [0] 0x62a540  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x62a6d0  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x62bc24  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x62bd00  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
