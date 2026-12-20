// Decompiled from Solstice_64Bit.apk -> lib/arm64-v8a/libPVZ2.so
// Class: TimeLineReflectionExposer | VTable: 0x241f5c0 (7 virtual slots) | type_info 0x241f600
// C++ name: TimeLineReflectionExposer
// Inheritance (RTTI primary bases): TimeLineReflectionExposer -> Sexy::RtObject
// Output group: other
#pragma once
#include "../../arm64_intrinsics.h"

class TimeLineReflectionExposer : public Sexy_RtObject {
public:
    // vtable[0] @ 0xc7b150 (104 bytes, 26 instructions)
    // strings: ["TimeLineReflectionExposer"]
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_0(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0;
        x0 = (int64_t)(*(int64_t*)(&g_data_0x2582718));
        if (x0 == 0) {
            auto call_1_1 = sub_163a068();
            *(int64_t*)(&g_data_0x2582718) = call_1_1;
            auto call_1_2 = sub_1639f80();
            call_1_1->vfunc_8("TimeLineReflectionExposer", call_1_2, g_data_0xc7b1b8);
            sub_c7b208();
            x0 = (int64_t)(*(int64_t*)(&g_data_0x2582718));
        }
        return x0;
        // 0xc7b150..0xc7b1b8: 26 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 7 stack-frame save/restore/adjust; 3 basic blocks (0 unwind)
    }

    // vtable[1] @ 0xc7ba1c (8 bytes, 2 instructions)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_1(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        return 0;
        // 0xc7ba1c..0xc7ba24: 2 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 0 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // vtable[3] @ 0xc7db00 (36 bytes, 9 instructions) - deleting destructor (calls operator delete)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    virtual auto vfunc_3(void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        Sexy_RtObject_vfunc_2_0x163b344(this);
        return operator_delete@plt(this);
        // 0xc7db00..0xc7db24: 9 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 5 stack-frame save/restore/adjust; 1 basic blocks (0 unwind)
    }

    // --- Non-Virtual Helper Methods & Constructors ---
    // helper @ 0xc7b208 (2068 bytes, 517 instructions, role=helper_d1, classCallers=1)
    // listing: functions_asm/libPVZ2_0c64004-0c9eb70.asm | functions_cpp/libPVZ2_0c64004-0c9eb70.cpp
    static auto sub_c7b208(void* arg0 = nullptr, void* arg1 = nullptr, void* arg2 = nullptr, void* arg3 = nullptr) {
        int64_t x0 = 0, x19 = 0;
        int64_t local_0 = 0, local_10 = 0;
        auto call_0_1 = sub_1624024();
        if (call_0_1 != 0) {
            auto call_1_1 = sub_162413c();
            x0 = (int64_t)(call_1_1);
            if (x0 != 0) {
                std::string sso_0 = "TimeLineKeyFrame_Int";
                x0->vfunc_5(sp, g_data_0xc7ba24, 12, 0);
            }
        }
        auto call_4_1 = sub_1624024();
        if (call_4_1 != 0) {
            auto call_5_1 = sub_162413c();
            x0 = (int64_t)(call_5_1);
            if (x0 != 0) {
                sso_0 = "TimeLineTrack_Int";
                x0->vfunc_5(sp, g_data_0xc7bbd0, 32, 0);
            }
        }
        auto call_8_1 = sub_1624024();
        if (call_8_1 != 0) {
            auto call_9_1 = sub_162413c();
            x0 = (int64_t)(call_9_1);
            if (x0 != 0) {
                sso_0 = "TimeLineKeyFrame_Float";
                x0->vfunc_5(sp, g_data_0xc7bd88, 12, 0);
            }
        }
        auto call_12_1 = sub_1624024();
        if (call_12_1 != 0) {
            auto call_13_1 = sub_162413c();
            x0 = (int64_t)(call_13_1);
            if (x0 != 0) {
                sso_0 = "TimeLineTrack_Float";
                x0->vfunc_5(sp, g_data_0xc7bf34, 32, 0);
            }
        }
        auto call_16_1 = sub_1624024();
        if (call_16_1 != 0) {
            auto call_17_1 = sub_162413c();
            x19 = (int64_t)(call_17_1);
            if (x19 != 0) {
                auto call_18_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_18_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8cbe0: i32x4={33, 0, 28, 0} */;
                *(__int128*)((char*)(call_18_1) + 0xc) = *(__int128*)((char*)("TimeLineKeyFrame_SexyVector3") + 0xc);
                *(__int128*)(call_18_1) = *(__int128*)("TimeLineKeyFrame_SexyVector3");
                *(uint8_t*)((char*)(call_18_1) + 0x1c) = 0;
                x19->vfunc_5(sp, g_data_0xc7c0f4, 20, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_20_1 = sub_1624024();
        if (call_20_1 != 0) {
            auto call_21_1 = sub_162413c();
            x19 = (int64_t)(call_21_1);
            if (x19 != 0) {
                auto call_22_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_22_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_22_1) + 0x9) = *(__int128*)((char*)("TimeLineTrack_SexyVector3") + 0x9);
                *(__int128*)(call_22_1) = *(__int128*)("TimeLineTrack_SexyVector3");
                *(uint8_t*)((char*)(call_22_1) + 0x19) = 0;
                x19->vfunc_5(sp, g_data_0xc7c2f0, 40, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_24_1 = sub_1624024();
        if (call_24_1 != 0) {
            auto call_25_1 = sub_162413c();
            x0 = (int64_t)(call_25_1);
            if (x0 != 0) {
                sso_0 = "CurveSegment_Float";
                x0->vfunc_5(sp, g_data_0xc7c4e0, 20, 0);
            }
        }
        auto call_28_1 = sub_1624024();
        if (call_28_1 != 0) {
            auto call_29_1 = sub_162413c();
            x0 = (int64_t)(call_29_1);
            if (x0 != 0) {
                sso_0 = "CurveSequence_Float";
                x0->vfunc_5(sp, g_data_0xc7c77c, 24, 0);
            }
        }
        auto call_32_1 = sub_1624024();
        if (call_32_1 != 0) {
            auto call_33_1 = sub_162413c();
            x0 = (int64_t)(call_33_1);
            if (x0 != 0) {
                sso_0 = "CurveCollection_Float";
                x0->vfunc_5(sp, g_data_0xc7c8cc, 48, 0);
            }
        }
        auto call_36_1 = sub_1624024();
        if (call_36_1 != 0) {
            auto call_37_1 = sub_162413c();
            x19 = (int64_t)(call_37_1);
            if (x19 != 0) {
                auto call_38_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_38_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da70: i32x4={33, 0, 24, 0} */;
                *(int64_t*)((char*)(call_38_1) + 0x10) = *(int64_t*)((char*)("CurveSegment_SexyVector3") + 0x10);
                *(__int128*)(call_38_1) = *(__int128*)("CurveSegment_SexyVector3");
                *(uint8_t*)((char*)(call_38_1) + 0x18) = 0;
                x19->vfunc_5(sp, g_data_0xc7cacc, 36, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_40_1 = sub_1624024();
        if (call_40_1 != 0) {
            auto call_41_1 = sub_162413c();
            x19 = (int64_t)(call_41_1);
            if (x19 != 0) {
                auto call_42_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_42_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8da80: i32x4={33, 0, 25, 0} */;
                *(__int128*)((char*)(call_42_1) + 0x9) = *(__int128*)((char*)("CurveSequence_SexyVector3") + 0x9);
                *(__int128*)(call_42_1) = *(__int128*)("CurveSequence_SexyVector3");
                *(uint8_t*)((char*)(call_42_1) + 0x19) = 0;
                x19->vfunc_5(sp, g_data_0xc7cde8, 24, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_44_1 = sub_1624024();
        if (call_44_1 != 0) {
            auto call_45_1 = sub_162413c();
            x19 = (int64_t)(call_45_1);
            if (x19 != 0) {
                auto call_46_1 = operator_new@plt(32);
                local_10 = (int64_t)(call_46_1);
                *(__int128*)(&local_0) = *(__int128*)(&"!") /* rodata 0x1b8ef90: i32x4={33, 0, 27, 0} */;
                *(__int128*)((char*)(call_46_1) + 0xb) = *(__int128*)((char*)("CurveCollection_SexyVector3") + 0xb);
                *(__int128*)(call_46_1) = *(__int128*)("CurveCollection_SexyVector3");
                *(uint8_t*)((char*)(call_46_1) + 0x1b) = 0;
                x19->vfunc_5(sp, g_data_0xc7cf38, 48, 0);
                if (((local_0) & 1) != 0) {
                    operator_delete@plt(local_10);
                }
            }
        }
        auto call_48_1 = sub_1624024();
        if (call_48_1 != 0) {
            auto call_49_1 = sub_162413c();
            x0 = (int64_t)(call_49_1);
            if (x0 != 0) {
                sso_0 = "CurveSegment_Color";
                x0->vfunc_5(sp, g_data_0xc7d140, 44, 0);
            }
        }
        auto call_52_1 = sub_1624024();
        if (call_52_1 != 0) {
            auto call_53_1 = sub_162413c();
            x0 = (int64_t)(call_53_1);
            if (x0 != 0) {
                sso_0 = "CurveSequence_Color";
                x0->vfunc_5(sp, g_data_0xc7d450, 24, 0);
            }
        }
        auto call_56_1 = sub_1624024();
        if (call_56_1 != 0) {
            auto call_57_1 = sub_162413c();
            x0 = (int64_t)(call_57_1);
            if (x0 != 0) {
                sso_0 = "CurveCollection_Color";
                x0->vfunc_5(sp, g_data_0xc7d5a0, 48, 0);
            }
        }
        auto call_60_1 = sub_1624024();
        if (call_60_1 != 0) {
            auto call_61_1 = sub_162413c();
            x0 = (int64_t)(call_61_1);
            if (x0 != 0) {
                sso_0 = "TimeLineEvent";
                x0->vfunc_5(sp, g_data_0xc7d7a0, 144, 0);
            }
        }
        auto call_64_1 = sub_1624024();
        x0 = (int64_t)(call_64_1);
        if (x0 != 0) {
            auto call_65_1 = sub_162413c();
            x0 = (int64_t)(call_65_1);
            if (x0 != 0) {
                local_0 = 0;
                local_0 = 16;
                local_10 = 0;
                auto vcall_66_1 = x0->vfunc_5(sp, g_data_0xc7d948, 64, 0);
                x0 = (int64_t)(vcall_66_1);
                if (((local_0) & 1) != 0) {
                    auto call_67_1 = operator_delete@plt(local_10);
                    x0 = (int64_t)(call_67_1);
                }
            }
        }
        return x0;
        // 0xc7b208..0xc7ba1c: 517 instructions, 0 as __asm__ (0 UNLIFTED_REG), 0 hint/nop, 9 stack-frame save/restore/adjust; 89 basic blocks (15 unwind)
    }

    // --- Complete Virtual Slot Table (7 slots of 0x241f5c0) ---
    //   [0] 0xc7b150  own implementation (rendered above); introduced by Sexy::RtObject
    //   [1] 0xc7ba1c  own implementation (rendered above); introduced by Sexy::RtObject
    //   [2] 0x163b344  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [3] 0xc7db00  own implementation (rendered above); introduced by Sexy::RtObject; deleting destructor (calls operator delete)
    //   [4] 0x163a0b8  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [5] 0x163a0ec  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
    //   [6] 0x163a0f4  inherited, implemented by Sexy::RtObject; introduced by Sexy::RtObject
};
