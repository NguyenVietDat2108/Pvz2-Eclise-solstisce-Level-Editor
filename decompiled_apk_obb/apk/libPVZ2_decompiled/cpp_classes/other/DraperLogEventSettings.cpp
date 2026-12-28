// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: DraperLogEventSettings | VTable: 0x23bb1d0 (7 virtual slots) | type_info 0x23bb210 | sizeof: 0x18 (24 bytes)
// C++ name: DraperLogEventSettings
// Inheritance (RTTI primary bases): DraperLogEventSettings -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class DraperLogEventSettings : public Sexy_RtObject {
public:
    // Member Fields (12 RtClass / accessed offsets):
    bool AdRequested; // +0x8 (DraperLogEventSettings :: bool, default=false)
    bool AdReceived; // +0x9 (DraperLogEventSettings :: bool, default=false)
    bool ImageRequested; // +0xa (DraperLogEventSettings :: bool, default=false)
    bool ImageReceived; // +0xb (DraperLogEventSettings :: bool, default=false)
    bool AdRequestCleanedUp; // +0xc (DraperLogEventSettings :: bool, default=false)
    bool AdDisplayed; // +0xd (DraperLogEventSettings :: bool, default=false)
    bool ActionTaken; // +0xe (DraperLogEventSettings :: bool, default=false)
    bool AdClosed; // +0xf (DraperLogEventSettings :: bool, default=false)
    bool EmptyAssetURL; // +0x10 (DraperLogEventSettings :: bool, default=false)
    bool FailedRequest; // +0x11 (DraperLogEventSettings :: bool, default=false)
    bool UnexpectedResponse; // +0x12 (DraperLogEventSettings :: bool, default=false)
    bool RequestTimedOut; // +0x13 (DraperLogEventSettings :: bool, default=false)

    // vtable[0] @ 0x9b9238 (104 bytes, 26 instructions)
    // strings: ["DraperLogEventSettings"]
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575c68));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575c68) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("DraperLogEventSettings", call_1_2, &DraperLogEventSettings_construct_0x9b92a0);
            DraperLogEventSettings_registerClass_0x9b92f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575c68));
        }
        return x0;
        // 0x9b9238..0x9b92a0: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x9b93b4 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x9b93b4..0x9b93bc: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x9b9a2c (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x9b9a2c..0x9b9a50: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x9b91d0 (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto DraperLogEventSettings_getRtClass_0x9b91d0(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2575c68));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575c68) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("DraperLogEventSettings", call_1_2, &DraperLogEventSettings_construct_0x9b92a0);
            DraperLogEventSettings_registerClass_0x9b92f4();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2575c68));
        }
        return x0;
        // 0x9b91d0..0x9b9238: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x9b92a0 (84 bytes, 21 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    auto DraperLogEventSettings_construct_0x9b92a0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(24);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int32_t*)((char*)(call_0_1) + 0x10) = 0;
        *(int64_t*)(call_0_1) = &vtable_DraperLogEventSettings;
        *(int64_t*)((char*)(call_0_1) + 0x8) = 0;
        return call_0_1;
        // 0x9b92a0..0x9b92f4: 21 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x9b92f4 (192 bytes, 48 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto DraperLogEventSettings_registerClass_0x9b92f4(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        auto call_0_1 = sub_1624024();
        x0 = (int64_t)(call_0_1);
        if (x0 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "DraperLogEventSettings";
                auto vcall_2_1 = x0->vfunc_5(sp, &DraperLogEventSettings_buildSymbols_0x9b93bc, 24, 0);
                x0 = (int64_t)(vcall_2_1);
            }
        }
        return x0;
        // 0x9b92f4..0x9b93b4: 48 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 9 basic blocks (1 unwind)
    }

    // helper @ 0x9b93bc (1648 bytes, 412 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_09a387c-09de50c.asm | functions_cpp/libPVZ2_09a387c-09de50c.cpp
    static auto DraperLogEventSettings_buildSymbols_0x9b93bc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575c68));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575c68) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("DraperLogEventSettings", call_1_2, &DraperLogEventSettings_construct_0x9b92a0);
            DraperLogEventSettings_registerClass_0x9b92f4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2575c68));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)(&g_data_0x2575c68));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x2575c68) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("DraperLogEventSettings", call_3_2, &DraperLogEventSettings_construct_0x9b92a0);
            DraperLogEventSettings_registerClass_0x9b92f4();
            x8 = (int64_t)(*(int64_t*)(&g_data_0x2575c68));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_0 = "AdRequested";
        auto vcall_4_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 8, vcall_4_1);
        sso_0 = "AdReceived";
        auto vcall_6_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 9, vcall_6_1);
        sso_0 = "ImageRequested";
        auto vcall_8_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 10, vcall_8_1);
        sso_0 = "ImageReceived";
        auto vcall_10_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 11, vcall_10_1);
        sso_0 = "AdRequestCleanedUp";
        auto vcall_12_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 12, vcall_12_1);
        sso_0 = "AdDisplayed";
        auto vcall_14_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 13, vcall_14_1);
        sso_0 = "ActionTaken";
        auto vcall_16_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 14, vcall_16_1);
        local_0 = 0;
        local_10 = 0;
        local_0 = 16;
        auto vcall_18_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 15, vcall_18_1);
        if (((local_0) & 1) != 0) {
            operator_delete@plt(local_10);
        }
        sso_0 = "EmptyAssetURL";
        auto vcall_20_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 16, vcall_20_1);
        sso_0 = "FailedRequest";
        auto vcall_22_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 17, vcall_22_1);
        sso_0 = "UnexpectedResponse";
        auto vcall_24_1 = arg0->vfunc_7(3, 1);
        arg0->vfunc_13(arg1, sp, 18, vcall_24_1);
        sso_0 = "RequestTimedOut";
        auto vcall_26_1 = arg0->vfunc_7(3, 1);
        auto vcall_26_2 = arg0->vfunc_13(arg1, sp, 19, vcall_26_1);
        x0 = (int64_t)(vcall_26_2);
        return x0;
        // 0x9b93bc..0x9b9a2c: 412 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 44 basic blocks (10 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x23bb1d0) ---
    //   [0] 0x9b9238  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x9b93b4  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0x9b9a2c  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
