// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: ServerConfig | VTable: 0x237f2c8 (7 virtual slots) | type_info 0x237f300 | sizeof: 0x50 (80 bytes)
// C++ name: ServerConfig
// Inheritance (RTTI primary bases): ServerConfig -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class ServerConfig : public Sexy_RtObject {
public:
    // Member Fields (6 RtClass / accessed offsets):
    void* ip; // +0x8 (ServerConfig :: std::string, default="")
    char* ip_data; // +0x18 (ServerConfig::ip.__data_ :: char*)
    void* fb_app_id; // +0x20 (ServerConfig :: std::string, default="")
    char* fb_app_id_data; // +0x30 (ServerConfig::fb_app_id.__data_ :: char*)
    void* fb_permissions; // +0x38 (ServerConfig :: std::string, default="")
    char* fb_permissions_data; // +0x48 (ServerConfig::fb_permissions.__data_ :: char*)

    // vtable[0] @ 0x629444 (104 bytes, 26 instructions)
    // strings: ["ServerConfig"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b108));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b108) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("ServerConfig", call_1_2, &ServerConfig_construct_0x6294ac);
            ServerConfig_registerClass_0x62950c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b108));
        }
        return x0;
        // 0x629444..0x6294ac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x6295d8 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x6295d8..0x6295e0: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x62b904 (116 bytes, 29 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ServerConfig;
        if (((this->fb_permissions) & 1) == 0) {
            if (((this->fb_app_id) & 1) != 0) goto loc_62b964;
            loc_62b934: // loop header
            if (((this->ip) & 1) != 0) {
                loc_62b93c: // loop header
                operator_delete@plt(this->ip_data);
            }
            loc_62b944: // loop header
            return Sexy_RtObject_vfunc_2_0x163b344(this);
        }
        operator_delete@plt(this->fb_permissions_data);
        if (((this->fb_app_id) & 1) == 0) goto loc_62b934;
        loc_62b964:
        operator_delete@plt(this->fb_app_id_data);
        if (((this->ip) & 1) != 0) goto loc_62b93c;
        goto loc_62b944;
        // 0x62b904..0x62b978: 29 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x62b978 (124 bytes, 31 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_ServerConfig;
        if (((this->fb_permissions) & 1) == 0) {
            if (((this->fb_app_id) & 1) != 0) goto loc_62b9e0;
            loc_62b9a8: // loop header
            if (((this->ip) & 1) != 0) {
                loc_62b9b0: // loop header
                operator_delete@plt(this->ip_data);
            }
            loc_62b9b8: // loop header
            Sexy_RtObject_vfunc_2_0x163b344(this);
            return operator_delete@plt(this);
        }
        operator_delete@plt(this->fb_permissions_data);
        if (((this->fb_app_id) & 1) == 0) goto loc_62b9a8;
        loc_62b9e0:
        operator_delete@plt(this->fb_app_id_data);
        if (((this->ip) & 1) != 0) goto loc_62b9b0;
        goto loc_62b9b8;
        // 0x62b978..0x62b9f4: 31 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 8 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x6293dc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto ServerConfig_getRtClass_0x6293dc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b108));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b108) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("ServerConfig", call_1_2, &ServerConfig_construct_0x6294ac);
            ServerConfig_registerClass_0x62950c();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b108));
        }
        return x0;
        // 0x6293dc..0x629444: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x6294ac (96 bytes, 24 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto ServerConfig_construct_0x6294ac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(80);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)(call_0_1) = &vtable_ServerConfig;
        memset@plt((call_0_1 + 0x8), 0, 72);
        return call_0_1;
        // 0x6294ac..0x62950c: 24 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x62950c (204 bytes, 51 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto ServerConfig_registerClass_0x62950c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "ServerConfig";
                auto vcall_2_1 = x0->vfunc_5(sp, &ServerConfig_buildSymbols_0x6295e0, 80, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x62950c..0x6295d8: 51 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x6295e0 (664 bytes, 166 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto ServerConfig_buildSymbols_0x6295e0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b108));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x108) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("ServerConfig", call_1_2, &ServerConfig_construct_0x6294ac);
            ServerConfig_registerClass_0x62950c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x108));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x108));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x108) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("ServerConfig", call_3_2, &ServerConfig_construct_0x6294ac);
            ServerConfig_registerClass_0x62950c();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x108));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        local_0 = 0;
        local_10 = 0;
        local_0 = 4;
        auto vcall_4_1 = arg0->vfunc_7(4, 1);
        auto vcall_4_2 = arg0->vfunc_10(0, vcall_4_1, 0);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_2);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        std::string sso_0 = "fb_app_id";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, sp, 32, vcall_6_2);
        sso_0 = "fb_permissions";
        auto vcall_8_1 = arg0->vfunc_7(4, 1);
        auto vcall_8_2 = arg0->vfunc_10(0, vcall_8_1, 0);
        auto vcall_8_3 = arg0->vfunc_13(arg1, sp, 56, vcall_8_2);
        x0 = (int64_t)(vcall_8_3);
        return x0;
        // 0x6295e0..0x629878: 166 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 17 basic blocks (1 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x237f2c8) ---
    //   [0] 0x629444  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x6295d8  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x62b904  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x62b978  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
