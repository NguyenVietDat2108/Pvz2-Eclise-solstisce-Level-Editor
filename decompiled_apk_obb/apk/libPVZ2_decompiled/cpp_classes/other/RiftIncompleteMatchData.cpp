// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: RiftIncompleteMatchData | VTable: 0x237f5d0 (7 virtual slots) | type_info 0x237f610 | sizeof: 0x38 (56 bytes)
// C++ name: RiftIncompleteMatchData
// Inheritance (RTTI primary bases): RiftIncompleteMatchData -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class RiftIncompleteMatchData : public Sexy_RtObject {
public:
    // Member Fields (5 RtClass / accessed offsets):
    int32_t ZombossAttempt; // +0x8 (RiftIncompleteMatchData :: long)
    uint64_t RiftEventID; // +0x10 (RiftIncompleteMatchData :: unsigned __int64)
    void* LevelName; // +0x18 (RiftIncompleteMatchData :: std::string, default="")
    char* LevelName_data; // +0x28 (RiftIncompleteMatchData::LevelName.__data_ :: char*)
    int32_t LevelType; // +0x30 (RiftIncompleteMatchData :: RiftIncompleteLevelType)

    // vtable[0] @ 0x62bf44 (104 bytes, 26 instructions)
    // strings: ["RiftIncompleteMatchData"]
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b198));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b198) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("RiftIncompleteMatchData", call_1_2, &RiftIncompleteMatchData_construct_0x62bfac);
            RiftIncompleteMatchData_registerClass_0x62c004();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b198));
        }
        return x0;
        // 0x62bf44..0x62bfac: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0x62c264 (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0x62c264..0x62c26c: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[2] @ 0x635438 (64 bytes, 16 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_2(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_RiftIncompleteMatchData;
        if (((this->LevelName) & 1) != 0) {
            operator_delete@plt(this->LevelName_data);
        }
        return Sexy_RtObject_vfunc_2_0x163b344(this);
        // 0x635438..0x635478: 16 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[3] @ 0x6354bc (72 bytes, 18 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0632ff4-066dab0.asm | functions_cpp/libPVZ2_0632ff4-066dab0.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        this->vtable = &vtable_RiftIncompleteMatchData;
        if (((this->LevelName) & 1) != 0) {
            operator_delete@plt(this->LevelName_data);
        }
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0x6354bc..0x635504: 18 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0x62bedc (104 bytes, 26 instructions, role=getRtClass, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto RiftIncompleteMatchData_getRtClass_0x62bedc(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x256b198));
        if (x0 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)(&g_data_0x256b198) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("RiftIncompleteMatchData", call_1_2, &RiftIncompleteMatchData_construct_0x62bfac);
            RiftIncompleteMatchData_registerClass_0x62c004();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x256b198));
        }
        return x0;
        // 0x62bedc..0x62bf44: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // helper @ 0x62bfac (88 bytes, 22 instructions, role=construct, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    auto RiftIncompleteMatchData_construct_0x62bfac(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        auto call_0_1 = operator_new@plt(56);
        Sexy_RtObject_InitVtable_0x1639f68();
        *(int64_t*)((char*)(call_0_1) + 0x20) = 0;
        *(int64_t*)((char*)(call_0_1) + 0x28) = 0;
        *(int64_t*)(call_0_1) = &vtable_RiftIncompleteMatchData;
        *(int64_t*)((char*)(call_0_1) + 0x18) = 0;
        return call_0_1;
        // 0x62bfac..0x62c004: 22 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 2 basic blocks (1 unwind)
    }

    // helper @ 0x62c004 (608 bytes, 152 instructions, role=register, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto RiftIncompleteMatchData_registerClass_0x62c004(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x19 = 0, x21 = 0;
        int64_t local_10 = 0, local_20 = 0, local_28 = 0, local_30 = 0, local_8 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x19 = (int64_t)(call_1_1);
            if (x19 != 0) {
                auto call_2_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_2_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_2_1) + 0xf) = *(int64_t*)((char*)("RiftIncompleteMatchData") + 0xf);
                *(__int128*)(call_2_1) = *(__int128*)("RiftIncompleteMatchData");
                *(uint8_t*)((char*)(call_2_1) + 0x17) = 0;
                x19->vfunc_5(&local_20, &RiftIncompleteMatchData_buildSymbols_0x62c26c, 56, 0);
                if (((local_20) & 1) != 0) {
                    operator_delete@plt(local_30);
                }
            }
        }
        local_8 = 0;
        local_10 = 0;
        local_20 = 0;
        local_28 = 0;
        local_30 = 0;
        local_20 = 14;
        sub_5baa34(&local_8, &local_20);
        if (((local_20) & 1) != 0) {
            operator_delete@plt(local_30);
        }
        auto call_6_1 = sub_1624024();
        x0 = (int64_t)(call_6_1);
        if (x0 != 0) {
            auto call_7_1 = sub_162413c();
            x0 = (int64_t)(call_7_1);
            x19 = (int64_t)(call_7_1);
            if (x0 != 0) {
                local_20 = 0;
                local_28 = 0;
                local_30 = 0;
                auto call_8_1 = operator_new@plt(32);
                local_30 = (int64_t)(call_8_1);
                *(__int128*)(&local_20) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
                *(int64_t*)((char*)(call_8_1) + 0xf) = *(int64_t*)((char*)("RiftIncompleteLevelType") + 0xf);
                *(__int128*)(call_8_1) = *(__int128*)("RiftIncompleteLevelType");
                *(uint8_t*)((char*)(call_8_1) + 0x17) = 0;
                auto vcall_8_2 = x19->vfunc_6(&local_20, &local_8, 0);
                x0 = (int64_t)(vcall_8_2);
                if (((local_20) & 1) != 0) {
                    auto call_9_1 = operator_delete@plt(local_30);
                    x0 = (int64_t)(call_9_1);
                }
            }
        }
        if (x19 != 0) {
            x8 = (int64_t)(local_10);
            if (x8 != x19) {
                x21 = (int64_t)(x8);
                do {
                    x21 = (int64_t)((x21 - 0x20));
                    if ((((int32_t)(*(uint8_t*)(x21))) & 1) != 0) {
                        operator_delete@plt(*(int64_t*)((char*)(x8) - 0x10));
                    }
                    x8 = (int64_t)(x21);
                } while (x19 != x8);
                x0 = (int64_t)(local_8);
                goto loc_62c1a4;
            }
            x0 = (int64_t)(x19);
            loc_62c1a4:
            auto call_18_1 = operator_delete@plt(x0);
            x0 = (int64_t)(call_18_1);
        }
        return x0;
        // 0x62c004..0x62c264: 152 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 14 stack-frame save/restore/adjust; 40 basic blocks (3 unwind)
    }

    // helper @ 0x62c26c (856 bytes, 214 instructions, role=buildSymbols, classCallers=1)
    // listing: functions_asm/libPVZ2_05f852c-0632ff4.asm | functions_cpp/libPVZ2_05f852c-0632ff4.cpp
    static auto RiftIncompleteMatchData_buildSymbols_0x62c26c(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x8 = 0, x23 = 0;
        int64_t local_0 = 0, local_10 = 0;
        x8 = (int64_t)(*(int64_t*)(&g_data_0x256b198));
        if (x8 == 0) {
            auto call_1_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x198) = call_1_1;
            auto call_1_2 = RtObject_getRtClass_0x1639f80();
            call_1_1->vfunc_8("RiftIncompleteMatchData", call_1_2, &RiftIncompleteMatchData_construct_0x62bfac);
            RiftIncompleteMatchData_registerClass_0x62c004();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x198));
        }
        sub_163b0dc(x8, arg1);
        x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x198));
        if (x8 == 0) {
            auto call_3_1 = RtClass_construct_0x163a068();
            *(int64_t*)((char*)(x23) + 0x198) = call_3_1;
            auto call_3_2 = RtObject_getRtClass_0x1639f80();
            call_3_1->vfunc_8("RiftIncompleteMatchData", call_3_2, &RiftIncompleteMatchData_construct_0x62bfac);
            RiftIncompleteMatchData_registerClass_0x62c004();
            x8 = (int64_t)(*(int64_t*)((char*)(x23) + 0x198));
        }
        *(int64_t*)((char*)(arg1) + 0x88) = x8;
        std::string sso_20 = "ZombossAttempt";
        auto vcall_4_1 = arg0->vfunc_7(6, 4);
        arg0->vfunc_13(arg1, &sso_20, 8, vcall_4_1);
        sso_20 = "LevelName";
        auto vcall_6_1 = arg0->vfunc_7(4, 1);
        auto vcall_6_2 = arg0->vfunc_10(0, vcall_6_1, 0);
        arg0->vfunc_13(arg1, &sso_20, 24, vcall_6_2);
        sso_20 = "RiftEventID";
        auto vcall_8_1 = arg0->vfunc_7(7, 8);
        arg0->vfunc_13(arg1, &sso_20, 16, vcall_8_1);
        sso_20 = "LevelType";
        local_0 = 0;
        local_10 = 0;
        auto call_10_1 = operator_new@plt(32);
        local_10 = (int64_t)(call_10_1);
        *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da90: i32x4={33, 0, 23, 0} */;
        *(int64_t*)((char*)(call_10_1) + 0xf) = *(int64_t*)((char*)("RiftIncompleteLevelType") + 0xf);
        *(__int128*)(call_10_1) = *(__int128*)("RiftIncompleteLevelType");
        *(uint8_t*)((char*)(call_10_1) + 0x17) = 0;
        auto call_10_2 = sub_161b22c(arg0, sp);
        auto vcall_10_3 = arg0->vfunc_13(arg1, &sso_20, 48, call_10_2);
        x0 = (int64_t)(vcall_10_3);
        if (((local_0) & 1) != 0) {
            auto call_11_1 = operator_delete@plt(local_10);
            x0 = (int64_t)(call_11_1);
        }
        return x0;
        // 0x62c26c..0x62c5c4: 214 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 11 stack-frame save/restore/adjust; 27 basic blocks (4 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x237f5d0) ---
    //   [0] 0x62bf44  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0x62c264  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x635438  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [3] 0x6354bc  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
